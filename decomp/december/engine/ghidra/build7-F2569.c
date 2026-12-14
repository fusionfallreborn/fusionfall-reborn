
void unnamed_function_2569(int param1,double param2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  int *piVar7;
  int param1_00;
  double param3;
  
  param3 = param2;
  if (1.0 <= param2) {
    param3 = 1.0;
  }
  if (param3 <= 0.0) {
    param3 = 0.0;
  }
  if (0xffdfffffffffffff < (ulonglong)((longlong)param2 << 1)) {
    param3 = 0.0;
  }
  *(double *)(param1 + 0x20) = param3;
  *(double *)(param1 + 0x18) = param3;
  if (*(int *)(param1 + 0x1c4) != 0) {
    iVar3 = *(int *)(param1 + 0x1c4) << 3;
    piVar7 = *(int **)(param1 + 0x1c0);
    do {
      if ((piVar7[1] != 0) &&
         (piVar1 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(piVar7[1]),
         piVar1 != (int *)0x0)) {
        piVar2 = (int *)*piVar7;
        if ((piVar2 != (int *)0x0) && ((char)piVar2[6] == '\0')) {
          *(double *)(piVar2 + 4) = param3 / 0.10625;
          if (*piVar2 != 0) {
            import::h::audio_gain(*piVar2,0,(param3 / 0.10625) * *(double *)(piVar2 + 2),0.1);
          }
        }
        iVar4 = piVar1[1];
        piVar1[1] = iVar4 + -1;
        if (iVar4 == 0) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
          iVar4 = piVar1[2];
          if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
          }
        }
      }
      piVar7 = piVar7 + 2;
      iVar3 = iVar3 + -8;
    } while (iVar3 != 0);
  }
  if (*(int *)(param1 + 0x17c) != 0) {
    iVar3 = *(int *)(param1 + 0x178);
    iVar4 = iVar3 + *(int *)(param1 + 0x17c) * 0x14;
    do {
      pcVar5 = *(char **)(iVar3 + 0xc);
      if ((*pcVar5 == '\x01') && (*(int *)(pcVar5 + 8) != 0)) {
        iVar6 = *(int *)(pcVar5 + 8) << 3;
        piVar7 = *(int **)(pcVar5 + 4);
        do {
          if ((*(char *)(*piVar7 + 0x34) == '\x01') &&
             (param1_00 = *(int *)(*piVar7 + 0x30), param1_00 != 0)) {
            import::h::audio_gain(param1_00,1,param3,0.0);
          }
          piVar7 = piVar7 + 2;
          iVar6 = iVar6 + -8;
        } while (iVar6 != 0);
      }
      iVar3 = iVar3 + 0x14;
    } while (iVar3 != iVar4);
  }
  return;
}

