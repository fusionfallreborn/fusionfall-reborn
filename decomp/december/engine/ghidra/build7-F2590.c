
void unnamed_function_2590(int *param1,double param2,double param3)

{
  int *piVar1;
  
  piVar1 = (int *)*param1;
  if ((piVar1 != (int *)0x0) && ((char)piVar1[6] == '\0')) {
    *(double *)(piVar1 + 2) = param2;
    if (*piVar1 != 0) {
      import::h::audio_gain(*piVar1,0,param2 * *(double *)(piVar1 + 4),param3);
    }
  }
  return;
}

