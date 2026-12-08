GIT_VERSION:=$(shell git describe --tags --always --dirty 2>/dev/null || printf unknown)

CC=clang
CXX=clang++
# Redemption/Reborn's native wire contract.
PROTOCOL_VERSION?=1013

# If compiling with ASAN, invoke like this: $ LSAN_OPTIONS=suppressions=suppr.txt bin/fusion
CFLAGS=-O2 -Wall -Wextra -Wpedantic -Wformat=2 -fPIE -D_FORTIFY_SOURCE=2 -fstack-protector-strong -ffunction-sections -fdata-sections #-g3 -fsanitize=address
CXXFLAGS=$(CFLAGS) -std=c++17 -DPROTOCOL_VERSION=$(PROTOCOL_VERSION) -DREBORN=1 -DGIT_VERSION=\"$(GIT_VERSION)\" -I./src -I./vendor -I./vendor/sqlite
LDFLAGS=-lpthread -pie -Wl,-z,relro -Wl,-z,now -Wl,--gc-sections #-g3 -fsanitize=address
# specifies the name of our exectuable
SERVER=bin/fusion

# Windows-specific
WIN_CC=x86_64-w64-mingw32-gcc
WIN_CXX=x86_64-w64-mingw32-g++
WIN_CFLAGS=-O2 -D_WIN32_WINNT=0x0601 -Wall -Wextra -Wpedantic -Wformat=2 -D_FORTIFY_SOURCE=2 -fstack-protector-strong -ffunction-sections -fdata-sections
WIN_CXXFLAGS=$(WIN_CFLAGS) -std=c++17 -DPROTOCOL_VERSION=$(PROTOCOL_VERSION) -DREBORN=1 -DGIT_VERSION=\"$(GIT_VERSION)\" -I./src -I./vendor -I./vendor/sqlite
WIN_LDFLAGS=-static -lws2_32 -lwsock32 -Wl,--dynamicbase -Wl,--nxcompat -Wl,--high-entropy-va -Wl,--gc-sections
WIN_SERVER=bin/winfusion.exe

# C code; currently exclusively from vendored libraries
CSRC=\
	vendor/bcrypt/bcrypt.c\
	vendor/bcrypt/crypt_blowfish.c\
	vendor/bcrypt/crypt_gensalt.c\
	vendor/bcrypt/wrapper.c\
	vendor/sqlite/sqlite3.c\

CHDR=\
	vendor/bcrypt/bcrypt.h\
	vendor/bcrypt/crypt_blowfish.h\
	vendor/bcrypt/crypt_gensalt.h\
	vendor/bcrypt/ow-crypt.h\
	vendor/bcrypt/winbcrypt.h\
	vendor/sqlite/sqlite3.h\

CXXSRC=$(shell find src -name '*.cpp')
CXXHDR=$(shell find src vendor -type f \( -name '*.h' -o -name '*.hpp' \))

COBJ=$(CSRC:.c=.o)
CXXOBJ=$(CXXSRC:.cpp=.o)

OBJ=$(COBJ) $(CXXOBJ)

HDR=$(CHDR) $(CXXHDR)

all: $(SERVER)

windows: $(SERVER)
nosandbox: $(SERVER)
nolandlock: $(SERVER)

# assign Windows-specific values if targeting Windows
windows : CC=$(WIN_CC)
windows : CXX=$(WIN_CXX)
windows : CFLAGS=$(WIN_CFLAGS)
windows : CXXFLAGS=$(WIN_CXXFLAGS)
windows : LDFLAGS=$(WIN_LDFLAGS)
windows : SERVER=$(WIN_SERVER)

nosandbox : CFLAGS+=-DCONFIG_NOSANDBOX=1
nolandlock : CFLAGS+=-DCONFIG_NOLANDLOCK=1

.SUFFIXES: .o .c .cpp .h .hpp

.c.o:
	$(CC) -c $(CFLAGS) -o $@ $<

.cpp.o:
	$(CXX) -c $(CXXFLAGS) -o $@ $<

# header timestamps are a prerequisite for OF object files
$(CXXOBJ): $(HDR)

$(SERVER): $(OBJ) $(CHDR) $(CXXHDR)
	mkdir -p bin
	$(CXX) $(OBJ) $(LDFLAGS) $(LDLIBS) -o $(SERVER)

# compatibility with how cmake injects GIT_VERSION
version.h:
	touch version.h

src/main.o: version.h

.PHONY: all windows nosandbox nolandlock clean nuke

# only gets rid of OpenFusion objects, so we don't need to
# recompile the libs every time
clean:
	rm -f src/*.o src/*/*.o $(SERVER) $(WIN_SERVER) version.h

# gets rid of all compiled objects, including the libraries
nuke:
	rm -f $(OBJ) $(SERVER) $(WIN_SERVER) version.h
