
void unnamed_function_2589(undefined4 *param1,int *param2)

{
  int param1_00;
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  
  param1_00 = iRam001dd8e4;
  piVar2 = (int *)*param1;
  piVar3 = (int *)*piVar2;
  if ((char)piVar3[6] == '\0') {
    puVar4 = (undefined4 *)*param2;
    if (puVar4 == (undefined4 *)0x0) {
      *(undefined1 *)(piVar3 + 6) = 1;
      return;
    }
    iVar1 = iRam001dd8e4 + 1;
    *piVar3 = iRam001dd8e4;
    iRam001dd8e4 = iVar1;
    import::h::audio_start(param1_00,*puVar4,1,0.0,0.0,0.0,0.0,0.0,0.0,0.0);
    puVar4 = (undefined4 *)*piVar2;
    import::h::audio_gain
              (*puVar4,0,*(double *)(puVar4 + 2) * *(double *)(puVar4 + 4),*(double *)(piVar2 + 2));
  }
  return;
}

