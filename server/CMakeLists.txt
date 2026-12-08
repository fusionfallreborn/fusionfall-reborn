cmake_minimum_required(VERSION 3.13)
project(OpenFusion LANGUAGES C CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

execute_process(
	COMMAND git describe --tags --always --dirty
	OUTPUT_VARIABLE GIT_VERSION
	OUTPUT_STRIP_TRAILING_WHITESPACE
	ERROR_QUIET
	RESULT_VARIABLE GIT_DESCRIBE_RESULT
	WORKING_DIRECTORY ${CMAKE_SOURCE_DIR}
)
if (NOT GIT_DESCRIBE_RESULT EQUAL 0 OR GIT_VERSION STREQUAL "")
	set(GIT_VERSION "unknown")
endif()

# OpenFusion supports multiple packet/struct versions
# Redemption/Reborn uses protocol 1013. It can still be overridden explicitly.
# For example: cmake -B build -DPROTOCOL_VERSION=728
set(PROTOCOL_VERSION 1013 CACHE STRING "The packet version to build")
if (NOT PROTOCOL_VERSION MATCHES "^[0-9]+$")
	message(FATAL_ERROR "PROTOCOL_VERSION must be a decimal integer")
endif()

# Disallow in-source builds
if (${CMAKE_SOURCE_DIR} STREQUAL ${CMAKE_BINARY_DIR})
	message(FATAL_ERROR "In-source builds not allowed. Please refer to the wiki for more information. Please remove the CMakeFiles folder and the CMakeCache.txt file.")
endif()

# Output binaries to the bin folder in the source directory
set(CMAKE_RUNTIME_OUTPUT_DIRECTORY ${CMAKE_SOURCE_DIR}/bin)

# Put CMake targets (ALL_BUILD/ZERO_CHECK) into a folder
set_property(GLOBAL PROPERTY USE_FOLDERS ON)

# Set the OpenFusion project as the default startup project for VS
set_property(DIRECTORY ${CMAKE_CURRENT_SOURCE_DIR} PROPERTY VS_STARTUP_PROJECT openfusion)

if (WIN32)
	# Set the output binary name to winfusion to match the regular Makefile
	set(BIN_NAME winfusion)
else()
	set(BIN_NAME fusion)
endif()

include_directories(src vendor vendor/sqlite)

file(GLOB_RECURSE SOURCES CONFIGURE_DEPENDS
	"${CMAKE_CURRENT_SOURCE_DIR}/src/*.c"
	"${CMAKE_CURRENT_SOURCE_DIR}/src/*.cpp"
	"${CMAKE_CURRENT_SOURCE_DIR}/vendor/*.c"
	"${CMAKE_CURRENT_SOURCE_DIR}/vendor/*.cpp"
)

configure_file(version.h.in ${CMAKE_SOURCE_DIR}/version.h @ONLY)

add_executable(openfusion ${SOURCES})

target_compile_definitions(openfusion PRIVATE
	PROTOCOL_VERSION=${PROTOCOL_VERSION}
	REBORN=1
)

if (MSVC)
	target_compile_options(openfusion PRIVATE /W4 /GS)
elseif (CMAKE_CXX_COMPILER_ID MATCHES "Clang|GNU")
	target_compile_options(openfusion PRIVATE
		-Wall
		-Wextra
		-Wpedantic
		-Wformat=2
		-fstack-protector-strong
		-ffunction-sections
		-fdata-sections
	)
	target_compile_definitions(openfusion PRIVATE _FORTIFY_SOURCE=2)

	if (WIN32)
		target_link_options(openfusion PRIVATE
			-Wl,--dynamicbase
			-Wl,--nxcompat
			-Wl,--high-entropy-va
			-Wl,--gc-sections
		)
	else()
		target_compile_options(openfusion PRIVATE -fPIE)
		target_link_options(openfusion PRIVATE
			-pie
			-Wl,-z,relro
			-Wl,-z,now
			-Wl,--gc-sections
		)
	endif()
endif()

set_target_properties(openfusion PROPERTIES OUTPUT_NAME ${BIN_NAME})

# SQLite is vendored so all supported build paths use the same reviewed ABI and
# do not silently depend on whichever development package happens to be installed.

# Makes it so config, tdata, etc. get picked up when starting via the debugger in VS
set_property(TARGET openfusion PROPERTY VS_DEBUGGER_WORKING_DIRECTORY "${CMAKE_SOURCE_DIR}")

# Use pthreads if not generating a VS solution or MinGW makefile (because MinGW will prefer Win32 threads)
# Checking if the compiler ID is MSVC will allow us to open the project as a CMake project in VS.
# It's not something you should do, but it's there if you need it...
if (NOT CMAKE_GENERATOR MATCHES "Visual Studio" AND NOT CMAKE_CXX_COMPILER_ID STREQUAL "MSVC" AND NOT CMAKE_GENERATOR MATCHES "MinGW Makefiles")
	find_package(Threads REQUIRED)
	target_link_libraries(openfusion PRIVATE pthread)
endif()
