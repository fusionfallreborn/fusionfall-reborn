
/* F6800   WASM index 6800  Address 0x806fea33 */

undefined4 unnamed_function_6800(double *param1,double *param2)

{
  double *pdVar1;
  double *pdVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  double *pdVar7;
  int iVar8;
  int iVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  
  iVar9 = 0;
  iVar8 = 0;
  iVar3 = ((int)param2 - (int)param1) / 0x18;
  if ((iVar3 != 0) && (iVar3 != 1)) {
    if (iVar3 == 2) {
      dVar10 = param2[-3];
      dVar11 = *param1;
      if (dVar11 < dVar10) {
        *param1 = dVar10;
        param2[-3] = dVar11;
        uVar4 = *(undefined4 *)(param1 + 2);
        *(undefined4 *)(param1 + 2) = *(undefined4 *)(param2 + -1);
        dVar10 = param1[1];
        param1[1] = param2[-2];
        param2[-2] = dVar10;
        *(undefined4 *)(param2 + -1) = uVar4;
      }
    }
    else if (iVar3 == 3) {
      pdVar7 = param2 + -3;
      dVar10 = *pdVar7;
      dVar11 = param1[3];
      dVar12 = *param1;
      if (dVar11 <= dVar12) {
        if (dVar11 < dVar10) {
          param1[3] = dVar10;
          *pdVar7 = dVar11;
          uVar4 = *(undefined4 *)(param1 + 5);
          *(undefined4 *)(param1 + 5) = *(undefined4 *)(param2 + -1);
          dVar10 = param1[4];
          param1[4] = param2[-2];
          param2[-2] = dVar10;
          *(undefined4 *)(param2 + -1) = uVar4;
          dVar10 = param1[3];
          if (*param1 < dVar10) {
            param1[3] = *param1;
            *param1 = dVar10;
            dVar10 = param1[4];
            param1[4] = param1[1];
            param1[1] = dVar10;
            uVar4 = *(undefined4 *)(param1 + 5);
            *(undefined4 *)(param1 + 5) = *(undefined4 *)(param1 + 2);
            *(undefined4 *)(param1 + 2) = uVar4;
          }
        }
      }
      else {
        pdVar1 = param1 + 1;
        if (dVar11 < dVar10) {
          *param1 = dVar10;
          *pdVar7 = dVar12;
          uVar4 = *(undefined4 *)(param1 + 2);
          *(undefined4 *)(param1 + 2) = *(undefined4 *)(param2 + -1);
          dVar10 = *pdVar1;
          *pdVar1 = param2[-2];
          param2[-2] = dVar10;
          *(undefined4 *)(param2 + -1) = uVar4;
        }
        else {
          param1[3] = dVar12;
          *param1 = dVar11;
          dVar10 = param1[4];
          param1[4] = *pdVar1;
          *pdVar1 = dVar10;
          uVar4 = *(undefined4 *)(param1 + 5);
          *(undefined4 *)(param1 + 5) = *(undefined4 *)(param1 + 2);
          *(undefined4 *)(param1 + 2) = uVar4;
          if (dVar12 < *pdVar7) {
            param1[3] = *pdVar7;
            *pdVar7 = dVar12;
            uVar4 = *(undefined4 *)(param1 + 5);
            *(undefined4 *)(param1 + 5) = *(undefined4 *)(param2 + -1);
            dVar10 = param1[4];
            param1[4] = param2[-2];
            param2[-2] = dVar10;
            *(undefined4 *)(param2 + -1) = uVar4;
          }
        }
      }
    }
    else if (iVar3 == 4) {
      unnamed_function_6799(param1,param1 + 3,param1 + 6,param2 + -3);
    }
    else if (iVar3 == 5) {
      unnamed_function_6799(param1,param1 + 3,param1 + 6,param1 + 9);
      dVar10 = param2[-3];
      dVar11 = param1[9];
      if (dVar11 < dVar10) {
        param1[9] = dVar10;
        param2[-3] = dVar11;
        uVar4 = *(undefined4 *)(param1 + 0xb);
        *(undefined4 *)(param1 + 0xb) = *(undefined4 *)(param2 + -1);
        dVar10 = param1[10];
        param1[10] = param2[-2];
        param2[-2] = dVar10;
        *(undefined4 *)(param2 + -1) = uVar4;
        dVar10 = param1[9];
        if (param1[6] < dVar10) {
          param1[9] = param1[6];
          param1[6] = dVar10;
          dVar11 = param1[10];
          param1[10] = param1[7];
          param1[7] = dVar11;
          uVar4 = *(undefined4 *)(param1 + 0xb);
          *(undefined4 *)(param1 + 0xb) = *(undefined4 *)(param1 + 8);
          *(undefined4 *)(param1 + 8) = uVar4;
          if (param1[3] < dVar10) {
            param1[6] = param1[3];
            param1[3] = dVar10;
            dVar11 = param1[7];
            param1[7] = param1[4];
            param1[4] = dVar11;
            uVar4 = *(undefined4 *)(param1 + 8);
            *(undefined4 *)(param1 + 8) = *(undefined4 *)(param1 + 5);
            *(undefined4 *)(param1 + 5) = uVar4;
            if (*param1 < dVar10) {
              param1[3] = *param1;
              *param1 = dVar10;
              dVar10 = param1[4];
              param1[4] = param1[1];
              param1[1] = dVar10;
              uVar4 = *(undefined4 *)(param1 + 5);
              *(undefined4 *)(param1 + 5) = *(undefined4 *)(param1 + 2);
              *(undefined4 *)(param1 + 2) = uVar4;
            }
          }
        }
      }
    }
    else {
      dVar10 = param1[6];
      dVar11 = param1[3];
      dVar12 = *param1;
      if (dVar11 <= dVar12) {
        if (dVar11 < dVar10) {
          param1[6] = dVar11;
          param1[3] = dVar10;
          dVar11 = param1[7];
          param1[7] = param1[4];
          param1[4] = dVar11;
          uVar4 = *(undefined4 *)(param1 + 8);
          *(undefined4 *)(param1 + 8) = *(undefined4 *)(param1 + 5);
          *(undefined4 *)(param1 + 5) = uVar4;
          if (dVar12 < dVar10) {
            param1[3] = dVar12;
            *param1 = dVar10;
            dVar10 = param1[4];
            param1[4] = param1[1];
            param1[1] = dVar10;
            uVar4 = *(undefined4 *)(param1 + 5);
            *(undefined4 *)(param1 + 5) = *(undefined4 *)(param1 + 2);
            *(undefined4 *)(param1 + 2) = uVar4;
          }
        }
      }
      else {
        pdVar7 = param1 + 1;
        if (dVar11 < dVar10) {
          param1[6] = dVar12;
          *param1 = dVar10;
          dVar10 = param1[7];
          param1[7] = *pdVar7;
          *pdVar7 = dVar10;
          uVar4 = *(undefined4 *)(param1 + 8);
          *(undefined4 *)(param1 + 8) = *(undefined4 *)(param1 + 2);
          *(undefined4 *)(param1 + 2) = uVar4;
        }
        else {
          param1[3] = dVar12;
          *param1 = dVar11;
          dVar11 = param1[4];
          param1[4] = *pdVar7;
          *pdVar7 = dVar11;
          uVar4 = *(undefined4 *)(param1 + 5);
          *(undefined4 *)(param1 + 5) = *(undefined4 *)(param1 + 2);
          *(undefined4 *)(param1 + 2) = uVar4;
          if (dVar12 < dVar10) {
            param1[6] = dVar12;
            param1[3] = dVar10;
            dVar10 = param1[7];
            param1[7] = param1[4];
            param1[4] = dVar10;
            uVar4 = *(undefined4 *)(param1 + 8);
            *(undefined4 *)(param1 + 8) = *(undefined4 *)(param1 + 5);
            *(undefined4 *)(param1 + 5) = uVar4;
          }
        }
      }
      if (param1 + 9 != param2) {
        pdVar7 = param1 + 9;
        pdVar1 = param1 + 6;
        do {
          pdVar2 = pdVar7;
          dVar10 = *pdVar2;
          if (*pdVar1 < dVar10) {
            uVar4 = *(undefined4 *)((int)pdVar2 + 0xc);
            uVar5 = *(undefined4 *)(pdVar2 + 1);
            pdVar2[1] = 0.0;
            uVar6 = *(undefined4 *)(pdVar2 + 2);
            *(undefined4 *)(pdVar2 + 2) = 0;
            *pdVar2 = *pdVar1;
            pdVar2[1] = pdVar1[1];
            *(undefined4 *)(pdVar2 + 2) = *(undefined4 *)(pdVar1 + 2);
            *(undefined1 *)(pdVar1 + 1) = 0;
            *(undefined1 *)((int)pdVar1 + 0x13) = 0;
            iVar3 = iVar9;
            do {
              pdVar7 = (double *)((int)param1 + iVar3);
              if (dVar10 <= pdVar7[3]) {
                pdVar1 = pdVar7 + 6;
                goto code_r0x806ff07f;
              }
              pdVar7[6] = pdVar7[3];
              dVar11 = pdVar7[4];
              *(undefined1 *)(pdVar7 + 4) = 0;
              pdVar7[7] = dVar11;
              *(undefined1 *)((int)pdVar7 + 0x2b) = 0;
              *(undefined4 *)(pdVar7 + 8) = *(undefined4 *)(pdVar7 + 5);
              iVar3 = iVar3 + -0x18;
            } while (iVar3 != -0x30);
            pdVar7 = param1 + -6;
            pdVar1 = param1;
code_r0x806ff07f:
            *pdVar1 = dVar10;
            *(undefined4 *)(pdVar7 + 7) = uVar5;
            *(undefined4 *)(pdVar1 + 2) = uVar6;
            *(undefined4 *)((int)pdVar1 + 0xc) = uVar4;
            iVar8 = iVar8 + 1;
            if (iVar8 == 8) {
              return (uint)(pdVar2 + 3 == param2);
            }
          }
          iVar9 = iVar9 + 0x18;
          pdVar7 = pdVar2 + 3;
          pdVar1 = pdVar2;
        } while (param2 != pdVar2 + 3);
      }
    }
  }
  return 1;
}



/* F6801   WASM index 6801  Address 0x806ff0e0 */

undefined4 * unnamed_function_6801(undefined4 *param1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  
  *param1 = 0x197fec;
  iVar1 = param1[10];
  if (iVar1 != 0) {
    piVar2 = (int *)param1[9];
    uVar3 = iVar1 * 8 - 8;
    piVar4 = piVar2;
    if ((uVar3 & 8) == 0) {
      iVar5 = *piVar2;
      if ((iVar5 != 0) && (*(undefined4 **)(iVar5 + 0x20) == param1)) {
        *(undefined4 *)(iVar5 + 0x20) = 0;
      }
      piVar4 = piVar2 + 2;
    }
    if (uVar3 != 0) {
      do {
        iVar5 = *piVar4;
        if ((iVar5 != 0) && (*(undefined4 **)(iVar5 + 0x20) == param1)) {
          *(undefined4 *)(iVar5 + 0x20) = 0;
        }
        iVar5 = piVar4[2];
        if ((iVar5 != 0) && (*(undefined4 **)(iVar5 + 0x20) == param1)) {
          *(undefined4 *)(iVar5 + 0x20) = 0;
        }
        piVar4 = piVar4 + 4;
      } while (piVar4 != piVar2 + iVar1 * 2);
    }
  }
  if (*(uint *)(param1[0xdf] + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(param1[0xdf] + 4) * 4))(param1[0xdc]);
  }
  piVar4 = (int *)param1[0xdb];
  if ((piVar4 != (int *)0x0) && (iVar1 = piVar4[1], piVar4[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
    iVar1 = piVar4[2];
    if ((iVar1 == 0) || (piVar4[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  piVar4 = (int *)param1[0xcd];
  if ((piVar4 != (int *)0x0) && (iVar1 = piVar4[1], piVar4[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
    iVar1 = piVar4[2];
    if ((iVar1 == 0) || (piVar4[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  piVar4 = (int *)param1[0xcb];
  if ((piVar4 != (int *)0x0) && (iVar1 = piVar4[1], piVar4[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
    iVar1 = piVar4[2];
    if ((iVar1 == 0) || (piVar4[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  if (*(uint *)(param1[0x97] + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(param1[0x97] + 4) * 4))(param1[0x94]);
  }
  if (*(uint *)(param1[0x93] + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(param1[0x93] + 4) * 4))(param1[0x90]);
  }
  unnamed_function_154(param1 + 0x8b);
  unnamed_function_317(param1 + 0x86);
  piVar4 = (int *)param1[0x83];
  while (piVar4 != (int *)0x0) {
    iVar1 = *piVar4;
    if (*(char *)((int)piVar4 + 0x13) < '\0') {
      unnamed_function_14769(piVar4[2]);
    }
    unnamed_function_14769(piVar4);
    piVar4 = (int *)iVar1;
  }
  iVar1 = param1[0x81];
  param1[0x81] = 0;
  if (iVar1 != 0) {
    unnamed_function_14769(iVar1);
  }
  iVar1 = param1[9];
  if (iVar1 != 0) {
    iVar5 = iVar1;
    if (param1[10] != 0) {
      iVar5 = param1[10] << 3;
      do {
        piVar4 = *(int **)(iVar5 + iVar1 + -4);
        if ((piVar4 != (int *)0x0) && (iVar6 = piVar4[1], piVar4[1] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
          iVar6 = piVar4[2];
          if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
          }
        }
        iVar5 = iVar5 + -8;
      } while (iVar5 != 0);
      iVar5 = param1[9];
    }
    param1[10] = iVar1 - iVar5 >> 3;
    unnamed_function_14769(iVar5);
  }
  if (*(char *)((int)param1 + 0x1f) < '\0') {
    unnamed_function_14769(param1[5]);
  }
  piVar4 = (int *)param1[2];
  if ((piVar4 != (int *)0x0) &&
     ((iVar1 = piVar4[2], iVar1 == 0 || (piVar4[2] = iVar1 + -1, iVar1 == 0)))) {
    (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
  }
  return param1;
}



/* F6802   WASM index 6802  Address 0x806ff43f */

void unnamed_function_6802(int param1,undefined4 param2)

{
  uint uVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  undefined1 auStack_b8 [16];
  double dStack_a8;
  double dStack_a0;
  undefined1 auStack_98 [128];
  undefined1 auStack_18 [16];
  undefined8 uStack_8;
  
  unnamed_function_6803(param1,1,0);
  auStack_18 = *(undefined1 (*) [16])(param1 + 0x178);
  uStack_8 = *(undefined8 *)(param1 + 0x188);
  memory_copy(0,0,0x80,0x198078,auStack_98);
  uVar1 = (uint)*(byte *)(param1 + 0x10);
  if (((1 << (uVar1 & 0x1f) & 0x10c00U) == 0 || 0x10 < uVar1) && (uVar1 & 0xfc) != 0xc) {
    unnamed_function_4147(auStack_98,param2,auStack_18,param1 + 0x80);
  }
  else {
    unnamed_function_4147(auStack_98,auStack_18,param2,param1 + 0x80);
  }
  unnamed_function_4131(param1 + 0x48,auStack_98);
  if (*(int *)(param1 + 0x20) != 0) {
    unnamed_function_4150(auStack_98,*(int *)(param1 + 0x20) + 0x118);
    dStack_a8 = 0.0;
    auStack_b8 = ZEXT816(0);
    dStack_a0 = 1.0;
    unnamed_function_4131(auStack_b8,auStack_98);
    dVar2 = *(double *)(param1 + 0x58);
    dVar3 = *(double *)(param1 + 0x50);
    dVar4 = *(double *)(param1 + 0x60);
    dVar5 = *(double *)(param1 + 0x48);
    *(double *)(param1 + 0x60) =
         dStack_a8 * dVar2 +
         (double)auStack_b8._8_8_ * dVar3 + dStack_a0 * dVar4 + (double)auStack_b8._0_8_ * dVar5;
    *(double *)(param1 + 0x58) =
         (double)auStack_b8._8_8_ * dVar5 +
         ((dStack_a0 * dVar2 - dStack_a8 * dVar4) - (double)auStack_b8._0_8_ * dVar3);
    *(double *)(param1 + 0x50) =
         (double)auStack_b8._0_8_ * dVar2 +
         ((dStack_a0 * dVar3 - (double)auStack_b8._8_8_ * dVar4) - dStack_a8 * dVar5);
    *(double *)(param1 + 0x48) =
         dStack_a8 * dVar3 +
         ((dStack_a0 * dVar5 - (double)auStack_b8._0_8_ * dVar4) - (double)auStack_b8._8_8_ * dVar2)
    ;
  }
  return;
}



/* F6803   WASM index 6803  Address 0x806ff607 */

void unnamed_function_6803(int param1,int param2,int param3)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [16];
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [16];
  
  if ((param2 != 0) && (*(int *)(param1 + 0x20) != 0)) {
    unnamed_function_6803(*(int *)(param1 + 0x20),1,0);
  }
  if (*(char *)(param1 + 0x198) == '\x01') {
    auStack_70 = *(undefined1 (*) [16])(param1 + 0x40);
    auStack_80 = *(undefined1 (*) [16])(param1 + 0x30);
    auStack_50 = *(undefined1 (*) [16])(param1 + 0x60);
    auStack_60 = *(undefined1 (*) [16])(param1 + 0x50);
    auStack_40 = *(undefined1 (*) [16])(param1 + 0x70);
    if (*(char *)(param1 + 0x19b) == '\x01') {
      if ((((auStack_80._0_8_ == *(longlong *)(param1 + 0x1a0) &&
            auStack_70._0_8_ == *(longlong *)(param1 + 0x1b0)) &&
           (auStack_60._0_8_ == *(longlong *)(param1 + 0x1c0) &&
           auStack_50._0_8_ == *(longlong *)(param1 + 0x1d0))) &&
          auStack_40._0_8_ == *(longlong *)(param1 + 0x1e0)) &&
          (((auStack_80._8_8_ == *(longlong *)(param1 + 0x1a8) &&
            auStack_70._8_8_ == *(longlong *)(param1 + 0x1b8)) &&
           (auStack_60._8_8_ == *(longlong *)(param1 + 0x1c8) &&
           auStack_50._8_8_ == *(longlong *)(param1 + 0x1d8))) &&
          auStack_40._8_8_ == *(longlong *)(param1 + 0x1e8))) goto code_r0x806ff76e;
    }
    unnamed_function_4140(param1 + 0x98,param1 + 0x30,param1 + 0x48,param1 + 0x68);
    memory_copy(0,0,0x50,auStack_80,param1 + 0x1a0);
    *(undefined2 *)(param1 + 0x19a) = 0x101;
  }
code_r0x806ff76e:
  if (*(char *)(param1 + 0x199) == '\x01') {
    if (*(int *)(param1 + 0x20) == 0) {
      memory_copy(0,0,0x80,param1 + 0x98,param1 + 0x118);
    }
    else {
      unnamed_function_4139(auStack_80,*(int *)(param1 + 0x20) + 0x118,param1 + 0x98);
      memory_copy(0,0,0x80,auStack_80,param1 + 0x118);
    }
  }
  if ((param3 != 0) && (*(int *)(param1 + 0x28) != 0)) {
    iVar1 = 0;
    uVar2 = 0;
    do {
      unnamed_function_6803(*(undefined4 *)(*(int *)(param1 + 0x24) + iVar1),0,1);
      iVar1 = iVar1 + 8;
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(uint *)(param1 + 0x28));
  }
  unnamed_function_6804(param1);
  return;
}



/* F6804   WASM index 6804  Address 0x806ff80d */

void unnamed_function_6804(int param1)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 auStack_150 [128];
  undefined1 auStack_d0 [16];
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined1 auStack_b0 [16];
  double dStack_a0;
  undefined1 auStack_98 [16];
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  
  cVar1 = *(char *)(param1 + 0x10);
  if (cVar1 == '\x04') {
    if (*(char *)(param1 + 0x4b0) == '\x01') {
      memory_copy(0,0,0x80,param1 + 0x118,&uStack_80);
    }
    else {
      memory_copy(0,0,0x80,param1 + 0x3b0,&uStack_80);
    }
    uVar2 = unnamed_function_3199(&uStack_80);
    memory_copy(0,0,0x80,uVar2,auStack_150);
    memory_copy(0,0,0x80,auStack_150,param1 + 0x430);
  }
  else if (((((cVar1 != '\x05') && (cVar1 != '\x06')) && (cVar1 != '\a')) &&
           ((cVar1 != '\b' && (cVar1 != '\t')))) &&
          (((cVar1 == '\n' || (cVar1 == '\v')) ||
           ((((cVar1 != '\f' && (cVar1 != '\r')) && (cVar1 != '\x0e')) &&
            ((cVar1 != '\x0f' && (cVar1 == '\x10')))))))) {
    uStack_88 = 0;
    auStack_98 = ZEXT816(0);
    dStack_a0 = 0.0;
    auStack_b0 = ZEXT816(0);
    uStack_c0 = 0;
    auStack_d0 = ZEXT816(0);
    uStack_b8 = 0x3ff0000000000000;
    unnamed_function_4141(param1 + 0x118,auStack_98,auStack_d0,auStack_b0);
    if (((double)auStack_b0._0_8_ == 1.0) &&
       (((double)auStack_b0._8_8_ == 1.0 && (dStack_a0 == 1.0)))) {
      memory_copy(0,0,0x80,param1 + 0x118,&uStack_80);
      uVar2 = unnamed_function_3199(&uStack_80);
      memory_copy(0,0,0x80,uVar2,auStack_150);
      memory_copy(0,0,0x80,auStack_150,param1 + 0x380);
    }
    else {
      uStack_70 = 0x3ff0000000000000;
      uStack_78 = 0x3ff0000000000000;
      uStack_80 = 0x3ff0000000000000;
      unnamed_function_4140(param1 + 0x380,auStack_98,auStack_d0,&uStack_80);
      unnamed_function_3199(param1 + 0x380);
    }
  }
  return;
}



/* F6805   WASM index 6805  Address 0x806ff9ec */

void unnamed_function_6805(int param1,int *param2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iStack_1c;
  int *piStack_18;
  int *piStack_14;
  int **ppiStack_10;
  int *piStack_c;
  int iStack_8;
  
  iVar2 = *param2;
  iVar3 = iVar2;
  if (param1 == iVar2) {
    iVar3 = 0;
  }
  if (iVar3 == 0) {
    unnamed_function_7048(2,0x16942f,0);
  }
  else {
    piVar4 = (int *)param2[1];
    iVar3 = iVar2;
    if (piVar4 != (int *)0x0) {
      piVar4[1] = piVar4[1] + 1;
      iVar3 = *param2;
    }
    iStack_1c = iVar2;
    piStack_18 = piVar4;
    if (*(int *)(iVar3 + 0x20) != 0) {
      unnamed_function_6806(*(int *)(iVar3 + 0x20),iVar3);
      iVar3 = *param2;
    }
    *(undefined1 *)(iVar3 + 0x19a) = 1;
    *(int *)(iVar3 + 0x20) = param1;
    piStack_14 = (int *)(*(int *)(param1 + 0x24) + *(int *)(param1 + 0x28) * 8);
    iStack_8 = param1 + 0x24;
    piStack_c = &iStack_1c;
    ppiStack_10 = &piStack_14;
    if (*(int *)(param1 + 0x28) == *(int *)(param1 + 0x2c)) {
      unnamed_function_509(&ppiStack_10);
      piVar4 = piStack_14;
    }
    else {
      piStack_14[1] = (int)piVar4;
      *piStack_14 = iVar2;
      if (piVar4 != (int *)0x0) {
        piVar4[1] = piVar4[1] + 1;
      }
      piVar4 = piStack_14 + 2;
    }
    piVar1 = piStack_18;
    *(int *)(param1 + 0x28) = (int)piVar4 - *(int *)(param1 + 0x24) >> 3;
    if ((piStack_18 != (int *)0x0) &&
       (iVar3 = piStack_18[1], piStack_18[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_18 + 8) * 4))(piStack_18);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
  }
  return;
}



/* F6806   WASM index 6806  Address 0x806ffb58 */

void unnamed_function_6806(int param1,int param2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int *piVar8;
  int iVar9;
  
  iVar9 = 0;
  iVar3 = *(int *)(param1 + 0x28);
  if (iVar3 != 0) {
    iVar4 = *(int *)(param1 + 0x24);
    iVar2 = -1;
    do {
      if (param2 == *(int *)(iVar9 + iVar4)) {
        piVar5 = (int *)((int *)(iVar9 + iVar4))[1];
        if (piVar5 != (int *)0x0) {
          piVar5[1] = piVar5[1] + 1;
          iVar4 = *(int *)(param1 + 0x24);
          iVar3 = *(int *)(param1 + 0x28);
        }
        *(undefined4 *)(param2 + 0x20) = 0;
        if (iVar2 == -iVar3) {
          iVar2 = -iVar2;
          iVar3 = iVar9 + iVar4;
          iVar1 = iVar4;
        }
        else {
          iVar1 = 0;
          do {
            puVar6 = (undefined4 *)(iVar1 + iVar9 + iVar4);
            uVar7 = puVar6[2];
            puVar6[2] = 0;
            iVar2 = puVar6[3];
            puVar6[3] = 0;
            *puVar6 = uVar7;
            piVar8 = (int *)puVar6[1];
            puVar6[1] = iVar2;
            if ((piVar8 != (int *)0x0) && (iVar2 = piVar8[1], piVar8[1] = iVar2 + -1, iVar2 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
              iVar2 = piVar8[2];
              if ((iVar2 == 0) || (piVar8[2] = iVar2 + -1, iVar2 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
              }
            }
            iVar1 = iVar1 + 8;
          } while ((iVar3 * 8 - iVar9) + -8 != iVar1);
          iVar2 = *(int *)(param1 + 0x28);
          iVar3 = iVar1 + iVar9 + iVar4;
          iVar1 = *(int *)(param1 + 0x24);
        }
        iVar4 = iVar9 + iVar4 + ((iVar3 - iVar4) - iVar9);
        iVar9 = iVar1 + iVar2 * 8;
        if (iVar4 != iVar9) {
          do {
            piVar8 = *(int **)(iVar9 + -4);
            if ((piVar8 != (int *)0x0) && (iVar2 = piVar8[1], piVar8[1] = iVar2 + -1, iVar2 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
              iVar2 = piVar8[2];
              if ((iVar2 == 0) || (piVar8[2] = iVar2 + -1, iVar2 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
              }
            }
            iVar9 = iVar9 + -8;
          } while (iVar9 != iVar4);
          iVar1 = *(int *)(param1 + 0x24);
        }
        *(int *)(param1 + 0x28) = iVar3 - iVar1 >> 3;
        if (piVar5 == (int *)0x0) {
          return;
        }
        iVar3 = piVar5[1];
        piVar5[1] = iVar3 + -1;
        if (iVar3 != 0) {
          return;
        }
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
        iVar3 = piVar5[2];
        if ((iVar3 == 0) || (piVar5[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
        return;
      }
      iVar9 = iVar9 + 8;
      iVar2 = iVar2 + -1;
    } while (iVar3 + iVar2 != -1);
  }
  return;
}



/* F6807   WASM index 6807  Address 0x806ffda5 */

void unnamed_function_6807(int param1)

{
  if (*(int *)(param1 + 0x20) != 0) {
    unnamed_function_6806(*(int *)(param1 + 0x20),param1);
  }
  return;
}



/* F6808   WASM index 6808  Address 0x806ffdbb */

void unnamed_function_6808(undefined4 param1,undefined4 *param2)

{
  unnamed_function_6806(param1,*param2);
  return;
}



/* F6809   WASM index 6809  Address 0x806ffdc9 */

void unnamed_function_6809(int param1)

{
  int *param1_00;
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  
  param1_00 = *(int **)(param1 + 0x24);
  iVar1 = *(int *)(param1 + 0x28);
  *(undefined8 *)(param1 + 0x24) = 0;
  *(undefined4 *)(param1 + 0x2c) = 0;
  if (iVar1 == 0) {
    if (param1_00 == (int *)0x0) {
      return;
    }
  }
  else {
    iVar2 = iVar1 * 8;
    uVar3 = (iVar2 - 8U >> 3) + 1 & 3;
    piVar5 = param1_00;
    if (uVar3 != 0) {
      iVar4 = uVar3 << 3;
      do {
        if (*piVar5 != 0) {
          *(undefined4 *)(*piVar5 + 0x20) = 0;
        }
        piVar5 = piVar5 + 2;
        iVar4 = iVar4 + -8;
      } while (iVar4 != 0);
    }
    if (0x17 < iVar2 - 8U) {
      do {
        if (*piVar5 != 0) {
          *(undefined4 *)(*piVar5 + 0x20) = 0;
        }
        if (piVar5[2] != 0) {
          *(undefined4 *)(piVar5[2] + 0x20) = 0;
        }
        if (piVar5[4] != 0) {
          *(undefined4 *)(piVar5[4] + 0x20) = 0;
        }
        if (piVar5[6] != 0) {
          *(undefined4 *)(piVar5[6] + 0x20) = 0;
        }
        piVar5 = piVar5 + 8;
      } while (piVar5 != param1_00 + iVar1 * 2);
    }
    if (param1_00 == (int *)0x0) {
      return;
    }
    do {
      piVar5 = *(int **)((int)param1_00 + iVar2 + -4);
      if ((piVar5 != (int *)0x0) && (iVar1 = piVar5[1], piVar5[1] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
        iVar1 = piVar5[2];
        if ((iVar1 == 0) || (piVar5[2] = iVar1 + -1, iVar1 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
      iVar2 = iVar2 + -8;
    } while (iVar2 != 0);
  }
  unnamed_function_14769(param1_00);
  return;
}



/* F6810   WASM index 6810  Address 0x806fff2c */

void unnamed_function_6810(int param1)

{
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [16];
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [16];
  undefined1 auStack_10 [16];
  
  auStack_40 = *(undefined1 (*) [16])(param1 + 0x40);
  auStack_50 = *(undefined1 (*) [16])(param1 + 0x30);
  auStack_20 = *(undefined1 (*) [16])(param1 + 0x60);
  auStack_30 = *(undefined1 (*) [16])(param1 + 0x50);
  auStack_10 = *(undefined1 (*) [16])(param1 + 0x70);
  if (*(char *)(param1 + 0x19b) == '\x01') {
    if ((((auStack_50._0_8_ == *(longlong *)(param1 + 0x1a0) &&
          auStack_40._0_8_ == *(longlong *)(param1 + 0x1b0)) &&
         (auStack_30._0_8_ == *(longlong *)(param1 + 0x1c0) &&
         auStack_20._0_8_ == *(longlong *)(param1 + 0x1d0))) &&
        auStack_10._0_8_ == *(longlong *)(param1 + 0x1e0)) &&
        (((auStack_50._8_8_ == *(longlong *)(param1 + 0x1a8) &&
          auStack_40._8_8_ == *(longlong *)(param1 + 0x1b8)) &&
         (auStack_30._8_8_ == *(longlong *)(param1 + 0x1c8) &&
         auStack_20._8_8_ == *(longlong *)(param1 + 0x1d8))) &&
        auStack_10._8_8_ == *(longlong *)(param1 + 0x1e8))) {
      return;
    }
  }
  unnamed_function_4140(param1 + 0x98,param1 + 0x30,param1 + 0x48,param1 + 0x68);
  memory_copy(0,0,0x50,auStack_50,param1 + 0x1a0);
  *(undefined2 *)(param1 + 0x19a) = 0x101;
  return;
}



/* F6811   WASM index 6811  Address 0x80700075 */

void unnamed_function_6811(int param1,undefined4 param2)

{
  if (*(char *)(*(int *)(param1 + 0x37c) + 8) != '\0') {
    unnamed_function_6812(param1,param2);
    return;
  }
  (**(code **)((ulonglong)*(uint *)(param1 + 0x378) * 4))(param1 + 0x370,param1,param2);
  return;
}



/* F6812   WASM index 6812  Address 0x807000a1 */

void unnamed_function_6812(int param1,uint param2)

{
  uint uVar1;
  int param1_00;
  int iVar2;
  uint uVar3;
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [16];
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [16];
  
  uVar3 = 0;
  if (*(char *)(param1 + 0x198) == '\x01') {
    auStack_70 = *(undefined1 (*) [16])(param1 + 0x40);
    auStack_80 = *(undefined1 (*) [16])(param1 + 0x30);
    auStack_50 = *(undefined1 (*) [16])(param1 + 0x60);
    auStack_60 = *(undefined1 (*) [16])(param1 + 0x50);
    auStack_40 = *(undefined1 (*) [16])(param1 + 0x70);
    if (*(char *)(param1 + 0x19b) == '\x01') {
      if ((((auStack_80._0_8_ == *(longlong *)(param1 + 0x1a0) &&
            auStack_70._0_8_ == *(longlong *)(param1 + 0x1b0)) &&
           (auStack_60._0_8_ == *(longlong *)(param1 + 0x1c0) &&
           auStack_50._0_8_ == *(longlong *)(param1 + 0x1d0))) &&
          auStack_40._0_8_ == *(longlong *)(param1 + 0x1e0)) &&
          (((auStack_80._8_8_ == *(longlong *)(param1 + 0x1a8) &&
            auStack_70._8_8_ == *(longlong *)(param1 + 0x1b8)) &&
           (auStack_60._8_8_ == *(longlong *)(param1 + 0x1c8) &&
           auStack_50._8_8_ == *(longlong *)(param1 + 0x1d8))) &&
          auStack_40._8_8_ == *(longlong *)(param1 + 0x1e8))) goto code_r0x807001eb;
    }
    unnamed_function_4140(param1 + 0x98,param1 + 0x30,param1 + 0x48,param1 + 0x68);
    memory_copy(0,0,0x50,auStack_80,param1 + 0x1a0);
    *(undefined2 *)(param1 + 0x19a) = 0x101;
  }
code_r0x807001eb:
  uVar1 = param2 | *(byte *)(param1 + 0x19a);
  if ((uVar1 & 1) != 0) {
    if (*(char *)(param1 + 0x199) == '\x01') {
      if (*(int *)(param1 + 0x20) == 0) {
        memory_copy(0,0,0x80,param1 + 0x98,param1 + 0x118);
      }
      else {
        unnamed_function_4139(auStack_80,*(int *)(param1 + 0x20) + 0x118,param1 + 0x98);
        memory_copy(0,0,0x80,auStack_80,param1 + 0x118);
      }
    }
    *(undefined1 *)(param1 + 0x19a) = 0;
  }
  if (*(int *)(param1 + 0x28) != 0) {
    iVar2 = 0;
    uVar1 = uVar1 & 1;
    do {
      param1_00 = *(int *)(*(int *)(param1 + 0x24) + iVar2);
      if (*(char *)(*(int *)(param1_00 + 0x37c) + 8) == '\0') {
        (**(code **)((ulonglong)*(uint *)(param1_00 + 0x378) * 4))
                  (param1_00 + 0x370,param1_00,uVar1);
      }
      else {
        unnamed_function_6812(param1_00,uVar1);
      }
      iVar2 = iVar2 + 8;
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)(param1 + 0x28));
  }
  unnamed_function_6804(param1);
  return;
}



/* F6813   WASM index 6813  Address 0x807002c4 */

void unnamed_function_6813(undefined1 (*param1) [16],int param2)

{
  unnamed_function_6803(param2,1,0);
  *(undefined8 *)param1[1] = 0;
  *param1 = ZEXT816(0);
  *(undefined8 *)*param1 = *(undefined8 *)(param2 + 0x178);
  *(undefined8 *)(*param1 + 8) = *(undefined8 *)(param2 + 0x180);
  *(undefined8 *)param1[1] = *(undefined8 *)(param2 + 0x188);
  return;
}



/* F6814   WASM index 6814  Address 0x80700314 */

void unnamed_function_6814(double *param1,int param2)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  
  unnamed_function_6803(param2,1,0);
  dVar1 = *(double *)(param2 + 0x168);
  dVar4 = *(double *)(param2 + 0x158);
  dVar5 = *(double *)(param2 + 0x160);
  dVar3 = dVar1 * dVar1 + dVar4 * dVar4 + dVar5 * dVar5;
  dVar2 = 1.0 / SQRT(dVar3);
  if (dVar3 == 0.0) {
    dVar2 = 1.0;
  }
  param1[2] = dVar1 * dVar2;
  param1[1] = dVar5 * dVar2;
  *param1 = dVar4 * dVar2;
  if ((*(byte *)(param2 + 0x10) < 0x11) &&
     ((1 << (*(byte *)(param2 + 0x10) & 0x1f) & 0x10c00U) != 0)) {
    param1[2] = -(dVar1 * dVar2);
    param1[1] = -(dVar5 * dVar2);
    *param1 = -(dVar4 * dVar2);
  }
  return;
}



/* F6815   WASM index 6815  Address 0x807003c0 */

void unnamed_function_6815(undefined1 (*param1) [16],int param2,undefined1 (*param3) [16])

{
  undefined4 uVar1;
  undefined1 auStack_100 [128];
  undefined1 auStack_80 [128];
  
  *(undefined8 *)param1[1] = *(undefined8 *)param3[1];
  *param1 = *param3;
  memory_copy(0,0,0x80,param2 + 0x118,auStack_80);
  uVar1 = unnamed_function_3199(auStack_80);
  memory_copy(0,0,0x80,uVar1,auStack_100);
  unnamed_function_644(param1,auStack_100);
  return;
}



/* F6816   WASM index 6816  Address 0x80700418 */

void unnamed_function_6816(int param1,int param2)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = 0;
  uVar2 = 0;
  (**(code **)((ulonglong)*(uint *)(param2 + 8) * 4))(param2,param1);
  if (*(int *)(param1 + 0x28) != 0) {
    do {
      unnamed_function_6816(*(undefined4 *)(*(int *)(param1 + 0x24) + iVar1),param2);
      iVar1 = iVar1 + 8;
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(uint *)(param1 + 0x28));
  }
  return;
}



/* F6817   WASM index 6817  Address 0x8070045a */

void unnamed_function_6817(int param1,int param2)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = 0;
  uVar2 = 0;
  if ((*(char *)(param1 + 0x1f0) == '\x01') &&
     ((**(code **)((ulonglong)*(uint *)(param2 + 8) * 4))(param2,param1),
     *(int *)(param1 + 0x28) != 0)) {
    do {
      unnamed_function_6817(*(undefined4 *)(*(int *)(param1 + 0x24) + iVar1),param2);
      iVar1 = iVar1 + 8;
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(uint *)(param1 + 0x28));
  }
  return;
}



/* F6818   WASM index 6818  Address 0x807004ab */

int unnamed_function_6818(int param1,int *param2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int *param2_00;
  int iVar5;
  
  iVar4 = (int)*(char *)(param1 + 0x1f);
  iVar2 = *(int *)(param1 + 0x18);
  if (-1 < iVar4) {
    iVar2 = iVar4;
  }
  iVar5 = (int)*(char *)((int)param2 + 0xb);
  iVar1 = param2[1];
  if (-1 < iVar5) {
    iVar1 = iVar5;
  }
  if (iVar2 == iVar1) {
    iVar1 = *(int *)(param1 + 0x14);
    if (-1 < iVar4) {
      iVar1 = param1 + 0x14;
    }
    param2_00 = (int *)*param2;
    if (-1 < iVar5) {
      param2_00 = param2;
    }
    iVar2 = unnamed_function_14743(iVar1,param2_00,iVar2);
    if (iVar2 == 0) {
      return param1;
    }
  }
  if (*(int *)(param1 + 0x28) == 0) {
    return 0;
  }
  iVar2 = *(int *)(param1 + 0x28) << 3;
  puVar3 = *(undefined4 **)(param1 + 0x24);
  do {
    iVar4 = unnamed_function_6818(*puVar3,param2);
    if (iVar4 != 0) {
      return iVar4;
    }
    puVar3 = puVar3 + 2;
    iVar2 = iVar2 + -8;
  } while (iVar2 != 0);
  return 0;
}



/* F6819   WASM index 6819  Address 0x80700543 */

void unnamed_function_6819(int *param1,int *param2,undefined8 *param3)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined8 uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 uStack_90;
  int *piStack_8c;
  undefined4 **ppuStack_88;
  undefined4 *puStack_84;
  int *piStack_80;
  undefined4 *puStack_4;
  
  iVar6 = iRam001e4880 + 1;
  puVar2 = (undefined4 *)*param2;
  iVar3 = param2[1];
  iRam001e4880 = iVar6;
  param2[0] = 0;
  param2[1] = 0;
  param1[2] = iVar3;
  iVar3 = param2[2];
  param2[2] = 0;
  *param1 = iVar6;
  param1[1] = (int)puVar2;
  param1[3] = iVar3;
  uVar5 = *param3;
  *param3 = 0;
  *(undefined8 *)(param1 + 4) = uVar5;
  iVar3 = *(int *)(param3 + 1);
  *(undefined4 *)(param3 + 1) = 0;
  param1[7] = 0;
  param1[8] = 0;
  param1[6] = iVar3;
  *(undefined1 (*) [16])(param1 + 9) = ZEXT816(0);
  param1[0xd] = -1;
  param1[0xe] = 0;
  memory_copy(0,0,0x80,0x198078,param1 + 0x10);
  memory_copy(0,0,0x80,0x198078,param1 + 0x30);
  memory_copy(0,0,0x80,0x198078,param1 + 0x50);
  param1[0x72] = 0;
  param1[0x70] = 0;
  param1[0x71] = 0;
  iVar3 = 0;
  if (param1[2] != 0) {
    puVar4 = puVar2 + param1[2] * 2;
    do {
      uStack_90 = *puVar2;
      piStack_8c = (int *)puVar2[1];
      if (piStack_8c != (int *)0x0) {
        piStack_8c[1] = piStack_8c[1] + 1;
      }
      puStack_4 = (undefined4 *)(param1[0x70] + param1[0x71] * 8);
      ppuStack_88 = &puStack_4;
      puStack_84 = &uStack_90;
      piStack_80 = param1 + 0x70;
      if (param1[0x71] == param1[0x72]) {
        unnamed_function_379(&ppuStack_88);
        puVar7 = puStack_4;
      }
      else {
        puStack_4[1] = piStack_8c;
        *puStack_4 = uStack_90;
        piStack_8c = (int *)0x0;
        uStack_90 = 0;
        puVar7 = puStack_4 + 2;
      }
      piVar1 = piStack_8c;
      param1[0x71] = (int)puVar7 - param1[0x70] >> 3;
      if ((piStack_8c != (int *)0x0) &&
         (iVar3 = piStack_8c[1], piStack_8c[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(piStack_8c);
        iVar3 = piVar1[2];
        if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      puVar2 = puVar2 + 2;
    } while (puVar2 != puVar4);
    iVar3 = param1[0x71] << 4;
  }
  ppuStack_88 = (undefined4 **)0x0;
  unnamed_function_510(param1 + 7,iVar3,&ppuStack_88);
  if (param1[5] == 0) {
    unnamed_function_6820(param1);
  }
  else if (param1[0x71] != param1[5]) {
    unnamed_function_7048(2,0x168227,0);
    memory_copy(0,0,0x80,0x198078,&ppuStack_88);
    unnamed_function_1179(param1 + 4,param1[0x71],&ppuStack_88);
  }
  return;
}



/* F6820   WASM index 6820  Address 0x807007f9 */

void unnamed_function_6820(int param1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int aiStack_180 [32];
  undefined1 auStack_100 [128];
  int *piStack_80;
  undefined1 *puStack_7c;
  int iStack_78;
  
  iVar5 = 0;
  iVar3 = 0;
  uVar4 = 0;
  *(undefined4 *)(param1 + 0x14) = 0;
  if (*(int *)(param1 + 0x1c4) != 0) {
    do {
      memory_copy(0,0,0x80,0x198078,auStack_100);
      iVar2 = *(int *)(*(int *)(param1 + 0x1c0) + iVar3);
      if (iVar2 != 0) {
        memory_copy(0,0,0x80,iVar2 + 0x118,&piStack_80);
        uVar1 = unnamed_function_3199(&piStack_80);
        memory_copy(0,0,0x80,uVar1,aiStack_180);
        memory_copy(0,0,0x80,aiStack_180,auStack_100);
        iVar5 = *(int *)(param1 + 0x14);
      }
      aiStack_180[0] = *(int *)(param1 + 0x10) + iVar5 * 0x80;
      puStack_7c = auStack_100;
      piStack_80 = aiStack_180;
      iStack_78 = param1 + 0x10;
      if (iVar5 == *(int *)(param1 + 0x18)) {
        unnamed_function_565(&piStack_80);
        iVar5 = aiStack_180[0];
      }
      else {
        memory_copy(0,0,0x80,puStack_7c,aiStack_180[0]);
        iVar5 = aiStack_180[0] + 0x80;
      }
      iVar5 = iVar5 - *(int *)(param1 + 0x10) >> 7;
      *(int *)(param1 + 0x14) = iVar5;
      iVar3 = iVar3 + 8;
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(uint *)(param1 + 0x1c4));
  }
  return;
}



/* F6821   WASM index 6821  Address 0x8070090f */

void unnamed_function_6821(int param1)

{
  undefined4 uVar1;
  uint uVar2;
  int *piVar3;
  undefined8 *puVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  float *pfVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  undefined1 unaff_s0o [16];
  undefined1 auVar18 [12];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  uint uVar19;
  int iVar20;
  double dVar21;
  double dVar22;
  undefined1 auStack_180 [128];
  undefined1 auStack_100 [32];
  double dStack_e0;
  double dStack_d8;
  double dStack_d0;
  double dStack_c0;
  double dStack_b8;
  double dStack_b0;
  double dStack_80;
  double dStack_78;
  double dStack_70;
  double dStack_68;
  double dStack_60;
  double dStack_58;
  double dStack_50;
  double dStack_48;
  double dStack_40;
  double dStack_38;
  double dStack_30;
  double dStack_28;
  double dStack_20;
  double dStack_18;
  double dStack_10;
  double dStack_8;
  
  iVar10 = 0;
  uVar5 = 0;
  auVar18 = unaff_s0o._4_12_;
  *(undefined4 *)(param1 + 0x38) = 0;
  uVar2 = *(uint *)(param1 + 0x1c4);
  if (uVar2 != 0) {
    do {
      if (1 < iVar10) goto code_r0x80700afa;
      piVar3 = *(int **)(param1 + 0x1c0);
      iVar11 = piVar3[uVar5 * 2];
      if ((iVar11 != 0) && (iVar6 = *(int *)(iVar11 + 0x368), iVar6 != 0)) {
        uVar19 = 0;
        do {
          auVar15._8_8_ = auVar18._4_8_;
          auVar15._0_8_ = (double)(int)uVar19;
          if (*(int *)(iVar11 + 0x20) == *piVar3) {
            auVar16._8_8_ = auVar15._8_8_;
            auVar16._0_8_ = auVar15._0_8_;
            goto code_r0x807009ac;
          }
          auVar18 = auVar15._4_12_;
          piVar3 = piVar3 + 2;
          uVar19 = uVar19 + 1;
        } while (uVar2 != uVar19);
        auVar16._8_8_ = auVar15._8_8_;
        auVar16._0_8_ = 0xbff0000000000000;
code_r0x807009ac:
        auVar18 = auVar16._4_12_;
        if (iVar10 == 0) {
          memory_copy(0,0,0x80,0x198078,param1 + 0x140);
        }
        unnamed_function_4139(auStack_180,iVar11 + 0x118,iVar6);
        memory_copy(0,0,0x80,auStack_180,&dStack_80);
        uVar1 = unnamed_function_3199(&dStack_80);
        memory_copy(0,0,0x80,uVar1,auStack_100);
        memory_copy(0,0,0x80,auStack_100,param1 + 0x40 + *(int *)(param1 + 0x38) * 0x80);
        iVar10 = *(int *)(param1 + 0x38);
        puVar4 = (undefined8 *)(param1 + 0x140 + iVar10 * 0x40);
        *puVar4 = *(undefined8 *)(iVar6 + 0x80);
        puVar4[1] = *(undefined8 *)(iVar6 + 0x88);
        puVar4[2] = *(undefined8 *)(iVar6 + 0x90);
        puVar4[3] = *(undefined8 *)(iVar6 + 0x98);
        puVar4[4] = *(undefined8 *)(iVar6 + 0xa0);
        puVar4[5] = auVar16._0_8_;
        puVar4[6] = (double)uVar5;
        iVar10 = iVar10 + 1;
        *(int *)(param1 + 0x38) = iVar10;
        puVar4[7] = *(undefined8 *)(iVar6 + 0xa8);
        uVar2 = *(uint *)(param1 + 0x1c4);
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < uVar2);
    if (iVar10 == 1) {
      *(undefined1 (*) [16])(param1 + 0x1b0) = ZEXT816(0);
      *(undefined1 (*) [16])(param1 + 0x1a0) = ZEXT816(0);
      *(undefined1 (*) [16])(param1 + 400) = ZEXT816(0);
      *(undefined1 (*) [16])(param1 + 0x180) = ZEXT816(0);
    }
    if (uVar2 != 0) {
code_r0x80700afa:
      iVar6 = *(int *)(param1 + 0x1c0);
      iVar9 = 0;
      iVar10 = 0;
      iVar11 = 0;
      uVar2 = 0;
      do {
        auVar17._8_8_ = auVar18._4_8_;
        iVar20 = *(int *)(iVar11 + iVar6) + 0x118;
        if (*(int *)(iVar11 + iVar6) == 0) {
          iVar20 = 0x197ff8;
        }
        unnamed_function_4139(&dStack_80,iVar20,*(int *)(param1 + 0x10) + iVar10);
        iVar6 = *(int *)(param1 + 0x1c0);
        iVar7 = *(int *)(iVar6 + iVar11);
        if (iVar7 == 0) {
code_r0x80700c0a:
          auVar17._0_8_ = dStack_20;
        }
        else {
          if (*(double *)(iVar7 + 0x360) != 1.0) {
            memory_copy(0,0,0x80,iVar20,auStack_100);
            dVar12 = *(double *)(*(int *)(iVar6 + iVar11) + 0x360);
            dStack_e0 = dVar12 * dStack_e0;
            dStack_c0 = dVar12 * dStack_c0;
            dStack_d8 = dVar12 * dStack_d8;
            dStack_b8 = dVar12 * dStack_b8;
            dStack_d0 = dVar12 * dStack_d0;
            dStack_b0 = dVar12 * dStack_b0;
            unnamed_function_4139(auStack_180,auStack_100,*(int *)(param1 + 0x10) + iVar10);
            memory_copy(0,0,0x80,auStack_180,&dStack_80);
            iVar6 = *(int *)(param1 + 0x1c0);
            iVar7 = *(int *)(iVar6 + iVar11);
            if (iVar7 == 0) goto code_r0x80700c0a;
          }
          iVar20 = *(int *)(iVar7 + 0x33c);
          if (iVar20 == 0) {
            auVar17._0_8_ = dStack_20;
          }
          else {
            dVar21 = *(double *)(iVar7 + 0x340);
            dStack_60 = dVar21 * dStack_60;
            dStack_70 = dVar21 * dStack_70;
            dStack_78 = dVar21 * dStack_78;
            dStack_80 = dVar21 * dStack_80;
            dStack_58 = dVar21 * dStack_58;
            dStack_50 = dVar21 * dStack_50;
            dStack_40 = dVar21 * dStack_40;
            dStack_38 = dVar21 * dStack_38;
            dVar12 = *(double *)(iVar7 + 0x358);
            dVar13 = *(double *)(iVar7 + 0x348);
            dVar14 = *(double *)(iVar7 + 0x350);
            dStack_30 = dVar21 * dStack_30;
            dVar22 = 1.0 - dVar21;
            dStack_20 = dVar21 * dStack_20 +
                        dVar22 * (SUB168(*(undefined1 (*) [16])(iVar20 + 0x158),0) * dVar12 +
                                  SUB168(*(undefined1 (*) [16])(iVar20 + 0x118),0) * dVar13 +
                                  SUB168(*(undefined1 (*) [16])(iVar20 + 0x138),0) * dVar14 +
                                 SUB168(*(undefined1 (*) [16])(iVar20 + 0x178),0));
            dStack_18 = dVar21 * dStack_18 +
                        dVar22 * (SUB168(*(undefined1 (*) [16])(iVar20 + 0x158),8) * dVar12 +
                                  SUB168(*(undefined1 (*) [16])(iVar20 + 0x118),8) * dVar13 +
                                  SUB168(*(undefined1 (*) [16])(iVar20 + 0x138),8) * dVar14 +
                                 SUB168(*(undefined1 (*) [16])(iVar20 + 0x178),8));
            dStack_10 = dVar21 * dStack_10 +
                        dVar22 * (*(double *)(iVar20 + 0x188) +
                                 *(double *)(iVar20 + 0x168) * dVar12 +
                                 *(double *)(iVar20 + 0x128) * dVar13 +
                                 *(double *)(iVar20 + 0x148) * dVar14);
            auVar17._8_8_ = dStack_18;
            auVar17._0_8_ = dStack_20;
          }
        }
        auVar18 = auVar17._4_12_;
        pfVar8 = (float *)(*(int *)(param1 + 0x1c) + iVar9);
        *pfVar8 = (float)dStack_80;
        pfVar8[2] = (float)dStack_70;
        pfVar8[1] = (float)dStack_78;
        pfVar8[4] = (float)dStack_60;
        pfVar8[3] = (float)dStack_68;
        pfVar8[8] = (float)dStack_40;
        pfVar8[7] = (float)dStack_48;
        pfVar8[0xc] = (float)auVar17._0_8_;
        pfVar8[0xb] = (float)dStack_28;
        *(ulonglong *)(pfVar8 + 5) = CONCAT44((float)dStack_50,(float)dStack_58);
        *(ulonglong *)(pfVar8 + 9) = CONCAT44((float)dStack_30,(float)dStack_38);
        *(ulonglong *)(pfVar8 + 0xd) = CONCAT44((float)dStack_10,(float)dStack_18);
        pfVar8[0xf] = (float)dStack_8;
        iVar9 = iVar9 + 0x40;
        iVar10 = iVar10 + 0x80;
        iVar11 = iVar11 + 8;
        uVar2 = uVar2 + 1;
      } while (uVar2 < *(uint *)(param1 + 0x1c4));
    }
  }
  iVar10 = *(int *)(param1 + 0x28);
  if (iVar10 != 0) {
    uVar2 = *(int *)(param1 + 0x20) << 2;
    if (*(uint *)(iVar10 + 0x18) <= uVar2) {
      uVar2 = *(uint *)(iVar10 + 0x18);
    }
    if (uVar2 != 0) {
      memory_copy(0,0,uVar2,*(undefined4 *)(param1 + 0x1c),*(undefined4 *)(iVar10 + 0x14));
    }
    iVar11 = *(int *)(param1 + 0x28);
    *(int *)(iVar11 + 0xfc) = *(int *)(iVar11 + 0xfc) + 1;
    iVar10 = *(int *)(iVar11 + 0x154);
    if (*(int *)(iVar11 + 0x154) == 0) {
      iVar10 = iVar11;
    }
    if (*(char *)(iVar10 + 0x174) == '\0') {
      *(int *)(iVar10 + 0x15c) = *(int *)(iVar10 + 0x15c) + 1;
    }
  }
  return;
}



/* F6822   WASM index 6822  Address 0x80700f5a */

void unnamed_function_6822(int param1)

{
  undefined4 uVar1;
  int param3;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iStack_14;
  int iStack_10;
  int iStack_c;
  undefined8 uStack_8;
  
  iVar7 = 0;
  uVar1 = 0;
  iVar6 = (int)CEIL(SQRT((double)*(uint *)(param1 + 0x1c4) * 4.0) * 0.25) << 2;
  param3 = 4;
  if (4 < iVar6) {
    param3 = iVar6;
  }
  uVar2 = param3 * param3 * 4;
  if (uVar2 == 0) {
    uVar3 = 0;
  }
  else {
    if (0x3fffffff < uVar2) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    iVar6 = param3 * param3 * 0x10;
    uVar1 = export::_Znwm(iVar6);
    if (iVar6 != 0) {
      memory_fill(0,iVar6,0,uVar1);
    }
    uVar3 = iVar6 >> 2;
  }
  uVar4 = uVar3;
  if (*(uint *)(param1 + 0x20) <= uVar3) {
    uVar4 = *(uint *)(param1 + 0x20);
  }
  if (uVar4 << 2 != 0) {
    memory_copy(0,0,uVar4 << 2,*(undefined4 *)(param1 + 0x1c),uVar1);
  }
  iVar6 = uVar3 << 2;
  if (uVar3 != 0) {
    if ((int)uVar3 < 0) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    iVar7 = export::_Znwm(iVar6);
    if (iVar6 != 0) {
      memory_fill(0,iVar6,0,iVar7);
    }
  }
  if (iVar6 != 0) {
    memory_copy(0,0,iVar6,uVar1,iVar7);
  }
  iStack_14 = iVar7;
  iStack_10 = iVar6;
  iStack_c = iVar6;
  unnamed_function_6946(&uStack_8,&iStack_14,param3,param3,0x3ff,0x3f7);
  piVar5 = *(int **)(param1 + 0x2c);
  *(undefined8 *)(param1 + 0x28) = uStack_8;
  uStack_8 = 0;
  if ((piVar5 != (int *)0x0) && (iVar7 = piVar5[1], piVar5[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
    iVar7 = piVar5[2];
    if ((iVar7 == 0) || (piVar5[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  piVar5 = uStack_8._4_4_;
  if ((uStack_8._4_4_ != (int *)0x0) &&
     (iVar7 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uStack_8._4_4_);
    iVar7 = piVar5[2];
    if ((iVar7 == 0) || (piVar5[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  if (iStack_14 != 0) {
    iStack_10 = 0;
    unnamed_function_14769(iStack_14);
  }
  iVar6 = *(int *)(param1 + 0x28);
  *(int *)(iVar6 + 0xfc) = *(int *)(iVar6 + 0xfc) + 1;
  iVar7 = *(int *)(iVar6 + 0x154);
  if (*(int *)(iVar6 + 0x154) == 0) {
    iVar7 = iVar6;
  }
  if (*(char *)(iVar7 + 0x174) == '\0') {
    *(int *)(iVar7 + 0x15c) = *(int *)(iVar7 + 0x15c) + 1;
  }
  if (*(int *)(param1 + 0x1c) != 0) {
    *(undefined4 *)(param1 + 0x20) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x1c));
  }
  *(int *)(param1 + 0x30) = param3;
  *(uint *)(param1 + 0x24) = uVar2;
  *(uint *)(param1 + 0x20) = uVar3;
  *(undefined4 *)(param1 + 0x1c) = uVar1;
  return;
}



/* F6823   WASM index 6823  Address 0x807011bc */

void unnamed_function_6823(int param1,undefined8 *param2,int param3)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined1 auStack_180 [128];
  undefined1 auStack_100 [128];
  undefined1 auStack_80 [128];
  
  piVar2 = *(int **)(param1 + 0x3a8);
  *(undefined8 *)(param1 + 0x3a4) = *param2;
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  if (param3 == 0) {
    if (*(char *)(*(int *)(param1 + 0x37c) + 8) == '\0') {
      (**(code **)((ulonglong)*(uint *)(param1 + 0x378) * 4))(param1 + 0x370,param1,1);
    }
    else {
      unnamed_function_6812(param1,1);
    }
    unnamed_function_6820(*(undefined4 *)(param1 + 0x3a4));
    param3 = param1 + 0x118;
  }
  memory_copy(0,0,0x80,param3,auStack_100);
  memory_copy(0,0,0x80,auStack_100,param1 + 0x3b0);
  memory_copy(0,0,0x80,auStack_100,auStack_80);
  uVar1 = unnamed_function_3199(auStack_80);
  memory_copy(0,0,0x80,uVar1,auStack_180);
  memory_copy(0,0,0x80,auStack_180,param1 + 0x430);
  return;
}



/* F6824   WASM index 6824  Address 0x807012c6 */

void unnamed_function_6824(undefined1 (*param1) [16],int param2,undefined4 param3,double *param4)

{
  double dVar1;
  double dVar2;
  undefined1 auVar3 [16];
  int iVar4;
  undefined1 auVar5 [16];
  double dVar6;
  double dVar7;
  double dVar8;
  undefined1 auVar9 [16];
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dStack_90;
  undefined1 uStack_88;
  undefined1 uStack_87;
  undefined1 uStack_86;
  char cStack_85;
  undefined1 auStack_84 [12];
  double dStack_70;
  undefined1 auStack_68 [16];
  double dStack_50;
  undefined1 auStack_48 [16];
  double dStack_30;
  undefined1 auStack_28 [16];
  undefined4 uStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  int *piStack_4;
  
  auVar5 = (undefined1  [16])0x0;
  cStack_85 = '\t';
  uStack_87 = 0;
  dStack_90 = dRam0012f547;
  uStack_88 = uRam0012f54f;
  unnamed_function_6757(&uStack_8,*(undefined4 *)(param2 + 0x380),&dStack_90);
  if (cStack_85 < '\0') {
    unnamed_function_14769(dStack_90._0_4_);
  }
  uStack_86 = 0;
  cStack_85 = '\n';
  dStack_90 = dRam00132d21;
  uStack_88 = (undefined1)uRam00132d29;
  uStack_87 = (undefined1)((ushort)uRam00132d29 >> 8);
  unnamed_function_6757(&uStack_10,*(undefined4 *)(param2 + 0x380),&dStack_90);
  if (cStack_85 < '\0') {
    unnamed_function_14769(dStack_90._0_4_);
  }
  dVar1 = *(double *)(param2 + 0x428);
  dVar7 = *(double *)(param2 + 0x408);
  dVar10 = *(double *)(param2 + 0x3c8);
  dVar11 = *(double *)(param2 + 1000);
  dVar12 = *(double *)(param2 + 0x420);
  dVar13 = *(double *)(param2 + 0x400);
  dVar14 = *(double *)(param2 + 0x3c0);
  dVar15 = *(double *)(param2 + 0x3e0);
  dVar16 = *(double *)(param2 + 0x410);
  dVar17 = *(double *)(param2 + 0x3f0);
  dVar8 = *(double *)(param2 + 0x3b0);
  dVar6 = *(double *)(param2 + 0x3d0);
  dVar2 = *(double *)(param2 + 0x418);
  dVar18 = *(double *)(param2 + 0x3f8);
  dVar19 = param4[2];
  dVar20 = *(double *)(param2 + 0x3b8);
  dVar21 = *param4;
  dVar22 = *(double *)(param2 + 0x3d8);
  dVar23 = param4[1];
  *(undefined8 *)param1[1] = 0;
  *param1 = ZEXT816(0);
  dVar2 = dVar2 + dVar18 * dVar19 + dVar20 * dVar21 + dVar23 * dVar22;
  dVar16 = dVar16 + dVar17 * dVar19 + dVar8 * dVar21 + dVar23 * dVar6;
  dVar12 = dVar12 + dVar13 * dVar19 + dVar14 * dVar21 + dVar23 * dVar15;
  dVar1 = dVar1 + dVar7 * dVar19 + dVar10 * dVar21 + dVar23 * dVar11;
  iVar4 = 0;
  dVar8 = 0.0;
  do {
    dVar6 = unnamed_function_6749(uStack_10,param3,iVar4);
    if (dVar6 != 0.0) {
      dVar7 = unnamed_function_6749(uStack_8,param3,iVar4);
      unnamed_function_4139
                (&dStack_90,
                 *(int *)(*(int *)(*(int *)(param2 + 0x3a4) + 0x1c0) + (int)dVar7 * 8) + 0x118,
                 *(int *)(*(int *)(param2 + 0x3a4) + 0x10) + (int)dVar7 * 0x80);
      dVar8 = (dStack_30 * dVar1 + dStack_50 * dVar12 + dStack_90 * dVar16 + dVar2 * dStack_70) *
              dVar6 + dVar8;
      *(double *)*param1 = dVar8;
      auVar3[1] = uStack_87;
      auVar3[0] = uStack_88;
      auVar3[2] = uStack_86;
      auVar3[3] = cStack_85;
      auVar3._4_12_ = auStack_84;
      auVar9._0_8_ = (auStack_28._0_8_ * dVar1 +
                     auStack_48._0_8_ * dVar12 + auVar3._0_8_ * dVar16 + dVar2 * auStack_68._0_8_) *
                     dVar6 + auVar5._0_8_;
      auVar9._8_8_ = (auStack_28._8_8_ * dVar1 +
                     auStack_48._8_8_ * dVar12 +
                     auStack_84._4_8_ * dVar16 + dVar2 * auStack_68._8_8_) * dVar6 + auVar5._8_8_;
      *(undefined1 (*) [16])(*param1 + 8) = auVar9;
      auVar5 = auVar9;
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 != 4);
  unnamed_function_644(param1,param2 + 0x430);
  if ((piStack_c != (int *)0x0) && (iVar4 = piStack_c[1], piStack_c[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar4 = piStack_c[2];
    if ((iVar4 == 0) || (piStack_c[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(piStack_c);
    }
  }
  if ((piStack_4 != (int *)0x0) && (iVar4 = piStack_4[1], piStack_4[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar4 = piStack_4[2];
    if ((iVar4 == 0) || (piStack_4[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  return;
}



/* F6825   WASM index 6825  Address 0x8070162b */

void unnamed_function_6825(undefined4 param1,int param2,undefined4 param3)

{
  double dVar1;
  double dVar2;
  int iVar3;
  double dStack_48;
  double dStack_40;
  double dStack_38;
  double dStack_30;
  double dStack_28;
  double dStack_20;
  undefined8 uStack_18;
  undefined1 uStack_10;
  char cStack_d;
  undefined4 uStack_8;
  int *piStack_4;
  
  uStack_10 = 0;
  uStack_18 = 0x6e6f697469736f70;
  cStack_d = '\b';
  unnamed_function_6757(&uStack_8,*(undefined4 *)(param2 + 0x380),&uStack_18);
  if (cStack_d < '\0') {
    unnamed_function_14769((undefined4)uStack_18);
  }
  dVar1 = unnamed_function_6749(uStack_8,param3,0);
  dVar2 = unnamed_function_6749(uStack_8,param3,1);
  dStack_38 = unnamed_function_6749(uStack_8,param3,2);
  dStack_48 = dVar1;
  dStack_40 = dVar2;
  dStack_30 = dVar1;
  dStack_28 = dVar2;
  dStack_20 = dStack_38;
  unnamed_function_6824(param1,param2,param3,&dStack_48);
  if ((piStack_4 != (int *)0x0) && (iVar3 = piStack_4[1], piStack_4[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar3 = piStack_4[2];
    if ((iVar3 == 0) || (piStack_4[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  return;
}



/* F6826   WASM index 6826  Address 0x80701749 */

void unnamed_function_6826(int param1)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  uint param3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  uint uVar12;
  double dVar13;
  double dStack_20;
  undefined1 uStack_18;
  undefined2 uStack_17;
  char cStack_15;
  undefined4 uStack_14;
  double dStack_10;
  int iStack_8;
  int *piStack_4;
  
  param3 = 0;
  auVar1._8_8_ = 0xfff0000000000000;
  auVar1._0_8_ = 0xfff0000000000000;
  *(undefined1 (*) [16])(param1 + 0x4d8) = auVar1;
  auVar2._8_8_ = 0xfff0000000000000;
  auVar2._0_8_ = 0x7ff0000000000000;
  *(undefined1 (*) [16])(param1 + 0x4c8) = auVar2;
  auVar3._8_8_ = 0x7ff0000000000000;
  auVar3._0_8_ = 0x7ff0000000000000;
  *(undefined1 (*) [16])(param1 + 0x4b8) = auVar3;
  *(undefined1 *)(param1 + 0x4b1) = 1;
  uStack_18 = 0;
  dStack_20 = 9.083672166914754e+223;
  cStack_15 = '\b';
  unnamed_function_6757(&iStack_8,*(undefined4 *)(param1 + 0x380),&dStack_20);
  if (cStack_15 < '\0') {
    unnamed_function_14769(dStack_20._0_4_);
  }
  while (iStack_8 != 0) {
    uVar12 = *(byte *)(iStack_8 + 0x10) - 1 & 0xff;
    if (uVar12 < 4) {
      uVar12 = (uint)*(byte *)(uVar12 + 0x198140);
    }
    else {
      uVar12 = 2;
    }
    if ((*(uint *)(iStack_8 + 8) >> (uVar12 & 0x1f)) / *(uint *)(iStack_8 + 0x14) <= param3) break;
    unnamed_function_6825(&dStack_20,param1,param3);
    uVar4 = SUB84(dStack_20,0);
    uVar8 = (undefined4)((ulonglong)dStack_20 >> 0x20);
    dVar13 = *(double *)(param1 + 0x4b8);
    uVar5 = uVar4;
    uVar9 = uVar8;
    if (dVar13 <= dStack_20) {
      uVar5 = SUB84(dVar13,0);
      uVar9 = (undefined4)((ulonglong)dVar13 >> 0x20);
    }
    *(ulonglong *)(param1 + 0x4b8) = CONCAT44(uVar9,uVar5);
    uVar5 = CONCAT13(cStack_15,CONCAT21(uStack_17,uStack_18));
    dVar13 = *(double *)(param1 + 0x4c0);
    uVar9 = uVar5;
    uVar10 = uStack_14;
    if (dVar13 <= (double)CONCAT44(uStack_14,uVar5)) {
      uVar9 = SUB84(dVar13,0);
      uVar10 = (undefined4)((ulonglong)dVar13 >> 0x20);
    }
    *(ulonglong *)(param1 + 0x4c0) = CONCAT44(uVar10,uVar9);
    uVar6 = SUB84(dStack_10,0);
    uVar11 = (undefined4)((ulonglong)dStack_10 >> 0x20);
    dVar13 = *(double *)(param1 + 0x4c8);
    uVar9 = uVar6;
    uVar10 = uVar11;
    if (dVar13 <= dStack_10) {
      uVar9 = SUB84(dVar13,0);
      uVar10 = (undefined4)((ulonglong)dVar13 >> 0x20);
    }
    *(ulonglong *)(param1 + 0x4c8) = CONCAT44(uVar10,uVar9);
    dVar13 = *(double *)(param1 + 0x4d0);
    if (dStack_20 <= dVar13) {
      uVar4 = SUB84(dVar13,0);
      uVar8 = (undefined4)((ulonglong)dVar13 >> 0x20);
    }
    *(ulonglong *)(param1 + 0x4d0) = CONCAT44(uVar8,uVar4);
    dVar13 = *(double *)(param1 + 0x4d8);
    uVar9 = uStack_14;
    if ((double)CONCAT44(uStack_14,uVar5) <= dVar13) {
      uVar5 = SUB84(dVar13,0);
      uVar9 = (undefined4)((ulonglong)dVar13 >> 0x20);
    }
    *(ulonglong *)(param1 + 0x4d8) = CONCAT44(uVar9,uVar5);
    dVar13 = *(double *)(param1 + 0x4e0);
    if (dStack_10 <= dVar13) {
      uVar6 = SUB84(dVar13,0);
      uVar11 = (undefined4)((ulonglong)dVar13 >> 0x20);
    }
    *(ulonglong *)(param1 + 0x4e0) = CONCAT44(uVar11,uVar6);
    param3 = param3 + 1;
  }
  if ((piStack_4 != (int *)0x0) && (iVar7 = piStack_4[1], piStack_4[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar7 = piStack_4[2];
    if ((iVar7 == 0) || (piStack_4[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  return;
}



/* F6827   WASM index 6827  Address 0x8070193f */

void unnamed_function_6827(int param1)

{
  double dVar1;
  double dVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  uint param3;
  int iVar5;
  uint uVar6;
  double dVar7;
  double dVar9;
  undefined1 auVar8 [16];
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined1 uStack_18;
  undefined2 uStack_17;
  char cStack_15;
  undefined4 uStack_14;
  double dStack_10;
  int iStack_8;
  int *piStack_4;
  
  param3 = 0;
  *(undefined8 *)(param1 + 0x4e8) = 0;
  *(undefined1 *)(param1 + 0x4b2) = 1;
  *(undefined1 (*) [16])(param1 + 0x4f0) = ZEXT816(0);
  *(undefined8 *)(param1 + 0x500) = 0xbff0000000000000;
  uStack_18 = 0;
  uStack_20 = 0x69736f70;
  uStack_1c = 0x6e6f6974;
  cStack_15 = '\b';
  unnamed_function_6757(&iStack_8,*(undefined4 *)(param1 + 0x380),&uStack_20);
  if (cStack_15 < '\0') {
    unnamed_function_14769(uStack_20);
  }
  if (iStack_8 != 0) {
    do {
      uVar6 = *(byte *)(iStack_8 + 0x10) - 1 & 0xff;
      if (uVar6 < 4) {
        uVar6 = (uint)*(byte *)(uVar6 + 0x198140);
      }
      else {
        uVar6 = 2;
      }
      if ((*(uint *)(iStack_8 + 8) >> (uVar6 & 0x1f)) / *(uint *)(iStack_8 + 0x14) <= param3) break;
      unnamed_function_6825(&uStack_20,param1,param3);
      dVar1 = *(double *)(param1 + 0x500);
      if (dVar1 < 0.0) {
        *(double *)(param1 + 0x4f8) = dStack_10;
        auVar3._4_4_ = uStack_1c;
        auVar3._0_4_ = uStack_20;
        auVar3[8] = uStack_18;
        auVar3._9_2_ = uStack_17;
        auVar3[0xb] = cStack_15;
        auVar3._12_4_ = uStack_14;
        *(undefined1 (*) [16])(param1 + 0x4e8) = auVar3;
        dVar1 = 0.0;
code_r0x80701ae4:
        *(double *)(param1 + 0x500) = dVar1;
      }
      else {
        dVar2 = dStack_10 - *(double *)(param1 + 0x4f8);
        auVar4[8] = uStack_18;
        auVar4._0_8_ = CONCAT44(uStack_1c,uStack_20);
        auVar4._9_2_ = uStack_17;
        auVar4[0xb] = cStack_15;
        auVar4._12_4_ = uStack_14;
        dVar10 = SUB168(*(undefined1 (*) [16])(param1 + 0x4e8),0);
        dVar7 = (double)CONCAT44(uStack_1c,uStack_20) - dVar10;
        dVar11 = SUB168(*(undefined1 (*) [16])(param1 + 0x4e8),8);
        dVar9 = auVar4._8_8_ - dVar11;
        dVar12 = dVar2 * dVar2 + dVar7 * dVar7 + dVar9 * dVar9;
        if (dVar1 * dVar1 < dVar12) {
          dVar12 = SQRT(dVar12);
          dVar13 = (dVar12 - dVar1) * 0.5;
          dVar12 = dVar13 / dVar12;
          *(double *)(param1 + 0x4f8) = *(double *)(param1 + 0x4f8) + dVar2 * dVar12;
          auVar8._0_8_ = dVar10 + dVar7 * dVar12;
          auVar8._8_8_ = dVar11 + dVar9 * dVar12;
          *(undefined1 (*) [16])(param1 + 0x4e8) = auVar8;
          dVar1 = dVar1 + dVar13;
          goto code_r0x80701ae4;
        }
      }
      param3 = param3 + 1;
    } while (iStack_8 != 0);
  }
  if ((piStack_4 != (int *)0x0) && (iVar5 = piStack_4[1], piStack_4[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar5 = piStack_4[2];
    if ((iVar5 == 0) || (piStack_4[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  return;
}



/* F6828   WASM index 6828  Address 0x80701b5a */

void unnamed_function_6828(int param1,int param2,undefined1 (*param3) [16])

{
  undefined1 (*pauVar1) [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  
  pauVar1 = (undefined1 (*) [16])(*(int *)(*(int *)(param1 + 0x3a4) + 4) + param2 * 0x40);
  auVar2._0_4_ = (float)SUB168(*param3,0);
  auVar2._4_4_ = (float)SUB168(*param3,8);
  auVar2._8_4_ = (float)SUB168(param3[1],0);
  auVar2._12_4_ = (float)SUB168(param3[1],8);
  *pauVar1 = auVar2;
  auVar3._0_4_ = (float)SUB168(param3[2],0);
  auVar3._4_4_ = (float)SUB168(param3[2],8);
  auVar3._8_4_ = (float)SUB168(param3[3],0);
  auVar3._12_4_ = (float)SUB168(param3[3],8);
  pauVar1[1] = auVar3;
  auVar4._0_4_ = (float)SUB168(param3[4],0);
  auVar4._4_4_ = (float)SUB168(param3[4],8);
  auVar4._8_4_ = (float)SUB168(param3[5],0);
  auVar4._12_4_ = (float)SUB168(param3[5],8);
  pauVar1[2] = auVar4;
  auVar5._0_4_ = (float)SUB168(param3[6],0);
  auVar5._4_4_ = (float)SUB168(param3[6],8);
  auVar5._8_4_ = (float)SUB168(param3[7],0);
  auVar5._12_4_ = (float)SUB168(param3[7],8);
  pauVar1[3] = auVar5;
  return;
}



/* F6829   WASM index 6829  Address 0x80701c43 */

void unnamed_function_6829(undefined1 (*param1) [16],int param2,int param3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined8 *puVar9;
  
  puVar9 = (undefined8 *)(*(int *)(*(int *)(param2 + 0x3a4) + 4) + param3 * 0x40);
  auVar1._8_8_ = (double)(float)((ulonglong)*puVar9 >> 0x20);
  auVar1._0_8_ = (double)(float)*puVar9;
  *param1 = auVar1;
  auVar2._8_8_ = (double)(float)((ulonglong)puVar9[1] >> 0x20);
  auVar2._0_8_ = (double)(float)puVar9[1];
  param1[1] = auVar2;
  auVar3._8_8_ = (double)(float)((ulonglong)puVar9[2] >> 0x20);
  auVar3._0_8_ = (double)(float)puVar9[2];
  param1[2] = auVar3;
  auVar4._8_8_ = (double)(float)((ulonglong)puVar9[3] >> 0x20);
  auVar4._0_8_ = (double)(float)puVar9[3];
  param1[3] = auVar4;
  auVar5._8_8_ = (double)(float)((ulonglong)puVar9[4] >> 0x20);
  auVar5._0_8_ = (double)(float)puVar9[4];
  param1[4] = auVar5;
  auVar6._8_8_ = (double)(float)((ulonglong)puVar9[5] >> 0x20);
  auVar6._0_8_ = (double)(float)puVar9[5];
  param1[5] = auVar6;
  auVar7._8_8_ = (double)(float)((ulonglong)puVar9[6] >> 0x20);
  auVar7._0_8_ = (double)(float)puVar9[6];
  param1[6] = auVar7;
  auVar8._8_8_ = (double)(float)((ulonglong)puVar9[7] >> 0x20);
  auVar8._0_8_ = (double)(float)puVar9[7];
  param1[7] = auVar8;
  return;
}



/* F6830   WASM index 6830  Address 0x80701cdb */

void unnamed_function_6830(int param1)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  undefined1 (*pauVar5) [16];
  int iVar6;
  int iVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  undefined8 *puVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [16];
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [16];
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [16];
  undefined1 auStack_10 [16];
  
  iVar6 = 0;
  iVar7 = 0;
  *(undefined1 *)(param1 + 0x3b8) = 1;
  if (*(char *)(*(int *)(param1 + 0x380) + 0x39) == '\0') {
    unnamed_function_6762(*(int *)(param1 + 0x380));
  }
  *(undefined8 *)(param1 + 0x3d0) = 0;
  *(undefined1 (*) [16])(param1 + 0x3c0) = ZEXT816(0);
  *(undefined8 *)(param1 + 0x3d8) = 0xbff0000000000000;
  if (0 < *(int *)(param1 + 0x3b4)) {
    pauVar5 = (undefined1 (*) [16])(param1 + 0x3c0);
    do {
      auStack_20 = *(undefined1 (*) [16])(*(int *)(param1 + 0x380) + 0x70);
      auStack_10 = *(undefined1 (*) [16])(*(int *)(param1 + 0x380) + 0x80);
      puVar13 = (undefined8 *)(*(int *)(*(int *)(param1 + 0x3a4) + 4) + iVar6);
      auStack_a0._8_8_ = (double)(float)((ulonglong)*puVar13 >> 0x20);
      auStack_a0._0_8_ = (double)(float)*puVar13;
      auStack_90._8_8_ = (double)(float)((ulonglong)puVar13[1] >> 0x20);
      auStack_90._0_8_ = (double)(float)puVar13[1];
      auStack_80._8_8_ = (double)(float)((ulonglong)puVar13[2] >> 0x20);
      auStack_80._0_8_ = (double)(float)puVar13[2];
      auStack_70._8_8_ = (double)(float)((ulonglong)puVar13[3] >> 0x20);
      auStack_70._0_8_ = (double)(float)puVar13[3];
      auStack_60._8_8_ = (double)(float)((ulonglong)puVar13[4] >> 0x20);
      auStack_60._0_8_ = (double)(float)puVar13[4];
      auStack_50._8_8_ = (double)(float)((ulonglong)puVar13[5] >> 0x20);
      auStack_50._0_8_ = (double)(float)puVar13[5];
      auStack_40._8_8_ = (double)(float)((ulonglong)puVar13[6] >> 0x20);
      auStack_40._0_8_ = (double)(float)puVar13[6];
      auStack_30._8_8_ = (double)(float)((ulonglong)puVar13[7] >> 0x20);
      auStack_30._0_8_ = (double)(float)puVar13[7];
      unnamed_function_644(auStack_20,auStack_a0);
      dVar4 = unnamed_function_4149(auStack_a0);
      dVar4 = dVar4 * (double)auStack_10._8_8_;
      auStack_10._8_8_ = dVar4;
      dVar1 = 0.0;
      dVar2 = 0.0;
      dVar3 = 0.0;
      if (0.0 <= dVar4) {
        dVar8 = *(double *)(param1 + 0x3d8);
        if (dVar8 < 0.0) {
          *(undefined1 (*) [16])(param1 + 0x3d0) = auStack_10;
          *pauVar5 = auStack_20;
        }
        else {
          dVar9 = *(double *)*pauVar5;
          if (dVar9 == (double)auStack_20._0_8_) {
            dVar10 = *(double *)(param1 + 0x3c8);
            if ((dVar10 == (double)auStack_20._8_8_) &&
               (*(double *)(param1 + 0x3d0) == (double)auStack_10._0_8_)) {
              if (dVar4 <= dVar8) {
                dVar4 = dVar8;
              }
              *(double *)(param1 + 0x3d8) = dVar4;
              goto code_r0x80702084;
            }
          }
          else {
            dVar10 = *(double *)(param1 + 0x3c8);
          }
          dVar14 = *(double *)(param1 + 0x3d0);
          dVar11 = (double)auStack_10._0_8_ - dVar14;
          dVar15 = (double)auStack_20._0_8_ - dVar9;
          dVar16 = (double)auStack_20._8_8_ - dVar10;
          dVar12 = dVar11 * dVar11 + dVar15 * dVar15 + dVar16 * dVar16;
          if (dVar12 != 0.0) {
            dVar4 = dVar4 / SQRT(dVar12);
            dVar3 = dVar11 * dVar4;
            dVar1 = dVar15 * dVar4;
            dVar2 = dVar16 * dVar4;
          }
          dVar4 = ((double)auStack_10._0_8_ + dVar3) - dVar14;
          dVar12 = ((double)auStack_20._0_8_ + dVar1) - dVar9;
          dVar15 = ((double)auStack_20._8_8_ + dVar2) - dVar10;
          dVar11 = dVar4 * dVar4 + dVar12 * dVar12 + dVar15 * dVar15;
          if (dVar8 * dVar8 < dVar11) {
            dVar11 = SQRT(dVar11);
            dVar16 = (dVar11 - dVar8) * 0.5;
            dVar11 = dVar16 / dVar11;
            dVar14 = dVar14 + dVar4 * dVar11;
            *(double *)(param1 + 0x3d0) = dVar14;
            dVar10 = dVar10 + dVar15 * dVar11;
            *(double *)(param1 + 0x3c8) = dVar10;
            dVar9 = dVar9 + dVar12 * dVar11;
            *(double *)*pauVar5 = dVar9;
            dVar8 = dVar8 + dVar16;
            *(double *)(param1 + 0x3d8) = dVar8;
          }
          dVar4 = 0.0;
          if (dVar8 < 0.0) {
            *(double *)(param1 + 0x3d0) = (double)auStack_10._0_8_ - dVar3;
            *(double *)(param1 + 0x3c8) = (double)auStack_20._8_8_ - dVar2;
            *(double *)*pauVar5 = (double)auStack_20._0_8_ - dVar1;
          }
          else {
            dVar3 = ((double)auStack_10._0_8_ - dVar3) - dVar14;
            dVar11 = ((double)auStack_20._0_8_ - dVar1) - dVar9;
            dVar2 = ((double)auStack_20._8_8_ - dVar2) - dVar10;
            dVar1 = dVar3 * dVar3 + dVar11 * dVar11 + dVar2 * dVar2;
            if (dVar1 <= dVar8 * dVar8) goto code_r0x80702084;
            dVar1 = SQRT(dVar1);
            dVar4 = (dVar1 - dVar8) * 0.5;
            dVar1 = dVar4 / dVar1;
            *(double *)(param1 + 0x3d0) = dVar14 + dVar3 * dVar1;
            *(double *)(param1 + 0x3c8) = dVar10 + dVar2 * dVar1;
            *(double *)*pauVar5 = dVar9 + dVar11 * dVar1;
            dVar4 = dVar8 + dVar4;
          }
          *(double *)(param1 + 0x3d8) = dVar4;
        }
      }
code_r0x80702084:
      iVar6 = iVar6 + 0x40;
      iVar7 = iVar7 + 1;
    } while (iVar7 < *(int *)(param1 + 0x3b4));
  }
  return;
}



/* F6831   WASM index 6831  Address 0x807020a8 */

void unnamed_function_6831(undefined8 *param1,undefined4 *param2)

{
  byte bVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined1 *puVar6;
  undefined4 ******ppppppuVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int iVar11;
  int iVar12;
  byte *pbVar13;
  uint uVar14;
  undefined8 *puVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  uint uVar19;
  undefined4 *****apppppuStack_40 [2];
  undefined8 uStack_38;
  undefined4 *****pppppuStack_30;
  uint uStack_2c;
  undefined4 uStack_28;
  undefined4 *****pppppuStack_24;
  uint uStack_20;
  char cStack_19;
  undefined4 *****pppppuStack_18;
  uint uStack_14;
  uint uStack_10;
  undefined4 *****pppppuStack_c;
  uint uStack_8;
  undefined4 uStack_4;
  
  *(undefined4 *)(param1 + 1) = 0;
  *param1 = 0;
  uVar8 = param2[1];
  if (-1 < *(char *)((int)param2 + 0xb)) {
    uVar8 = (int)*(char *)((int)param2 + 0xb);
  }
  if (0x7fffffee < uVar8) {
code_r0x807025d9:
    unnamed_function_209();
    do {
      halt_trap();
    } while( true );
  }
  if (uVar8 < 0xb) {
    if (uVar8 == 0) {
      return;
    }
  }
  else {
    puVar6 = (undefined1 *)export::_Znwm((uVar8 & 0x7ffffff0) + 0x10);
    *(uint *)(param1 + 1) = (uVar8 & 0x7ffffff0) + 0x80000010;
    *(undefined4 *)((int)param1 + 4) = 0;
    *puVar6 = *(undefined1 *)param1;
    *(undefined1 **)param1 = puVar6;
  }
  uVar4 = 0;
  bVar2 = true;
code_r0x80702143:
  if (bVar2) {
    uVar3 = uVar4;
    if (uVar4 < uVar8) {
      uVar14 = uVar4;
      puVar10 = (undefined4 *)*param2;
      if (-1 < *(char *)((int)param2 + 0xb)) {
        puVar10 = param2;
      }
      do {
        if (*(char *)(uVar14 + (int)puVar10) != ' ') {
          puVar9 = (undefined4 *)*param2;
          if (-1 < *(char *)((int)param2 + 0xb)) {
            puVar9 = param2;
          }
          uVar3 = uVar14;
          if (*(char *)((int)puVar9 + uVar14) != '\t') break;
        }
        uVar14 = uVar14 + 1;
        uVar3 = uVar8;
      } while (uVar8 != uVar14);
    }
    uVar16 = (uint)*(char *)((int)param2 + 0xb);
    uVar14 = param2[1];
    if (-1 < (int)uVar16) {
      uVar14 = uVar16;
    }
    if (uVar14 < uVar3) {
code_r0x80702592:
      unnamed_function_655();
      do {
        halt_trap();
      } while( true );
    }
    puVar10 = (undefined4 *)*param2;
    if (-1 < (int)uVar16) {
      puVar10 = param2;
    }
    uVar19 = uVar14 - uVar3;
    uVar16 = uVar19;
    if (7 < uVar19) {
      uVar16 = 8;
    }
    iVar18 = unnamed_function_14743((int)puVar10 + uVar3,0x145015,uVar16);
    if (((7 < uVar19) && (iVar18 == 0)) && (uVar3 + 8 < uVar8)) {
      iVar18 = 0;
      do {
        iVar11 = iVar18 + (int)puVar10 + uVar3;
        if (*(char *)(iVar11 + 8) != ' ') {
          if ((iVar18 != 0) && (*(char *)(iVar11 + 8) == '<')) {
            iVar12 = uVar3 + iVar18;
            uVar16 = iVar12 + 9;
            if (uVar16 < uVar8) {
              uVar5 = 0;
              goto code_r0x80702264;
            }
          }
          break;
        }
        iVar18 = iVar18 + 1;
      } while ((uVar8 - 8) - uVar3 != iVar18);
    }
  }
  goto code_r0x80702597;
  while (uVar5 = uVar5 + 1, uVar16 + uVar5 < uVar8) {
code_r0x80702264:
    pbVar13 = (byte *)((int)puVar10 + uVar5 + uVar16);
    bVar1 = *pbVar13;
    if (((bVar1 != 0x5f) && (9 < (byte)(bVar1 - 0x30))) &&
       ((0x19 < (byte)((bVar1 & 0xdf) + 0xbf) &&
        ((bVar1 = *pbVar13, bVar1 != 0x2e && (bVar1 != 0x2f)))))) {
      uVar17 = uVar5 + iVar12 + 9;
      if ((uVar16 < uVar17) && (*(char *)(uVar5 + iVar11 + 9) == '>')) {
        if (uVar14 <= iVar12 + 8U) goto code_r0x80702592;
        uVar14 = (uVar19 - iVar18) - 9;
        if (uVar5 <= uVar14) {
          uVar14 = uVar5;
        }
        if (0x7fffffee < uVar14) goto code_r0x807025d9;
        if (uVar14 < 0xb) {
          uStack_4 = CONCAT13((char)uVar14,(undefined3)uStack_4);
          ppppppuVar7 = &pppppuStack_c;
        }
        else {
          ppppppuVar7 = (undefined4 ******)export::_Znwm((uVar14 & 0x7ffffff0) + 0x10);
          uStack_4 = (uVar14 & 0x7ffffff0) + 0x80000010;
          pppppuStack_c = ppppppuVar7;
          uStack_8 = uVar14;
        }
        if (uVar14 != 0) {
          memory_copy(0,0,uVar14,iVar11 + 9,ppppppuVar7);
        }
        *(undefined1 *)(uVar14 + (int)ppppppuVar7) = 0;
        pppppuStack_18 = pppppuStack_c;
        uStack_14 = uStack_8;
        if (-1 < uStack_4._3_1_) {
          pppppuStack_18 = &pppppuStack_c;
          uStack_14 = (int)uStack_4._3_1_;
        }
        uStack_10 = 0;
        uStack_38 = CONCAT44(uStack_14,pppppuStack_18);
        iVar11 = unnamed_function_6785(&uStack_38,&uStack_10);
        uVar14 = uStack_10;
        if (iVar11 == 0) {
          apppppuStack_40[0] = pppppuStack_c;
          if (-1 < uStack_4) {
            apppppuStack_40[0] = &pppppuStack_c;
          }
          unnamed_function_7048(2,0x1558db,apppppuStack_40);
          export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6appendERKS5_mm
                    (param1,param2,uVar4,(uVar3 - uVar4) + iVar18 + uVar5 + 10);
        }
        else {
          if (0x7fffffee < uStack_10) goto code_r0x807025d9;
          if (uStack_10 < 0xb) {
            uStack_28 = CONCAT13((char)uStack_10,(undefined3)uStack_28);
            ppppppuVar7 = &pppppuStack_30;
          }
          else {
            uVar4 = uStack_10 & 0x7ffffff0;
            ppppppuVar7 = (undefined4 ******)export::_Znwm(uVar4 + 0x10);
            uStack_28 = uVar4 + 0x80000010;
            uStack_2c = uVar14;
            pppppuStack_30 = ppppppuVar7;
          }
          if (uVar14 != 0) {
            memory_copy(0,0,uVar14,iVar11,ppppppuVar7);
          }
          *(undefined1 *)(uVar14 + (int)ppppppuVar7) = 0;
          unnamed_function_6831((undefined8 *)&pppppuStack_24,&pppppuStack_30);
          uVar4 = uStack_20;
          ppppppuVar7 = (undefined4 ******)pppppuStack_24;
          if (-1 < cStack_19) {
            uVar4 = (int)cStack_19;
            ppppppuVar7 = &pppppuStack_24;
          }
          iVar18 = (*(uint *)(param1 + 1) & 0x7fffffff) - 1;
          bVar2 = -1 < *(char *)((int)param1 + 0xb);
          if (bVar2) {
            iVar18 = 10;
          }
          iVar11 = *(int *)((int)param1 + 4);
          if (bVar2) {
            iVar11 = (int)*(char *)((int)param1 + 0xb);
          }
          if ((uint)(iVar18 - iVar11) < uVar4) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                      (param1,iVar18,(uVar4 + iVar11) - iVar18,iVar11,iVar11,0,uVar4,ppppppuVar7);
          }
          else if (uVar4 != 0) {
            puVar15 = *(undefined8 **)param1;
            if (bVar2) {
              puVar15 = param1;
            }
            if (uVar4 != 0) {
              memory_copy(0,0,uVar4,ppppppuVar7,iVar11 + (int)puVar15);
            }
            iVar11 = uVar4 + iVar11;
            if (*(char *)((int)param1 + 0xb) < '\0') {
              *(int *)((int)param1 + 4) = iVar11;
            }
            else {
              *(byte *)((int)param1 + 0xb) = (byte)iVar11 & 0x7f;
            }
            *(undefined1 *)(iVar11 + (int)puVar15) = 0;
          }
          if (cStack_19 < '\0') {
            unnamed_function_14769(pppppuStack_24);
          }
          if (uStack_28 < 0) {
            unnamed_function_14769(pppppuStack_30);
          }
        }
        if (uStack_4 < 0) {
          unnamed_function_14769(pppppuStack_c);
        }
        bVar2 = false;
        goto code_r0x807025c0;
      }
      break;
    }
  }
code_r0x80702597:
  puVar10 = (undefined4 *)*param2;
  if (-1 < *(char *)((int)param2 + 0xb)) {
    puVar10 = param2;
  }
  iVar18 = (int)*(char *)((int)puVar10 + uVar4);
  export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE9push_backEc(param1,iVar18)
  ;
  bVar2 = iVar18 == 10 || iVar18 == 0xd;
  uVar17 = uVar4;
code_r0x807025c0:
  uVar4 = uVar17 + 1;
  if (uVar8 <= uVar4) {
    return;
  }
  goto code_r0x80702143;
}



/* F6832   WASM index 6832  Address 0x807025e0 */

void unnamed_function_6832(undefined8 *param1,undefined8 *param2)

{
  bool bVar1;
  undefined1 auVar2 [16];
  undefined1 *puVar3;
  undefined1 (*pauVar4) [16];
  undefined1 (*param2_00) [16];
  undefined1 *param3;
  int iVar5;
  int iVar6;
  undefined8 *puVar7;
  undefined1 (*pauVar8) [16];
  undefined1 (*pauVar9) [16];
  undefined8 *puVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  undefined8 *puVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  undefined8 uVar19;
  undefined1 (*pauVar20) [16];
  uint uVar21;
  undefined1 (*pauVar22) [16];
  uint uVar23;
  undefined8 *apuStack_64 [2];
  char cStack_59;
  undefined8 uStack_58;
  undefined4 uStack_50;
  undefined1 (*pauStack_48) [16];
  uint uStack_44;
  undefined4 uStack_40;
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined8 uStack_28;
  undefined4 uStack_20;
  int iStack_18;
  int iStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  param3 = (undefined1 *)0x0;
  uStack_8 = 0;
  uStack_10 = 0;
  iVar5 = unnamed_function_2836(param2,0x131124,0);
  iStack_14 = 0;
  iStack_18 = 0;
  uStack_20 = 0;
  uStack_28 = 0;
  do {
    while( true ) {
      if (iVar5 == -1) {
        if (param3 == (undefined1 *)0x0) {
          if (*(char *)((int)param2 + 0xb) < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (param1,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
          }
          else {
            *(undefined4 *)(param1 + 1) = *(undefined4 *)(param2 + 1);
            *param1 = *param2;
          }
          if ((int)uStack_8 < 0) {
            unnamed_function_14769((undefined8 *)uStack_10);
          }
        }
        else {
          export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6appendERKS5_mm
                    (&uStack_10,param2,param3,0xffffffff);
          *(uint *)(param1 + 1) = uStack_8;
          *param1 = uStack_10;
        }
        return;
      }
      pauVar20 = (undefined1 (*) [16])(int)*(char *)((int)param2 + 0xb);
      pauVar8 = *(undefined1 (**) [16])((int)param2 + 4);
      if (-1 < (int)pauVar20) {
        pauVar8 = pauVar20;
      }
      uStack_38 = CONCAT44(param2,&pauStack_48);
      pauVar9 = (undefined1 (*) [16])(iVar5 + 0x19);
      apuStack_64[0] = param2;
      pauStack_48 = pauVar8;
      if (pauVar9 < pauVar8) break;
code_r0x80702d6e:
      iVar5 = unnamed_function_2836(param2,0x131124,iVar5 + 1);
    }
    pauVar22 = pauVar9;
    puVar10 = *(undefined8 **)param2;
    if (-1 < (int)pauVar20) {
      puVar10 = param2;
    }
    do {
      pauVar20 = pauVar22;
      if (4 < (byte)(*pauVar20)[(int)puVar10] - 9 && (byte)(*pauVar20)[(int)puVar10] != 0x20) break;
      puVar3 = *pauVar20;
      pauVar20 = pauVar8;
      pauVar22 = (undefined1 (*) [16])(puVar3 + 1);
    } while (pauVar8 != (undefined1 (*) [16])(puVar3 + 1));
    if (pauVar20 <= pauVar9) goto code_r0x80702d6e;
    if (pauVar8 < pauVar20) goto code_r0x80703323;
    uVar21 = (int)pauVar8 - (int)pauVar20;
    bVar1 = 2 < uVar21;
    if (bVar1) {
      uVar21 = 3;
    }
    iVar6 = unnamed_function_14743(*pauVar20 + (int)puVar10,0x137627,uVar21);
    if ((!bVar1) || (iVar6 != 0)) goto code_r0x80702d6e;
    pauVar20 = (undefined1 (*) [16])(*pauVar20 + 3);
    if (pauVar20 < pauVar8) {
      do {
        if (4 < (byte)(*pauVar20)[(int)puVar10] - 9 && (byte)(*pauVar20)[(int)puVar10] != 0x20)
        goto code_r0x80702725;
        pauVar20 = (undefined1 (*) [16])(*pauVar20 + 1);
        pauVar9 = pauVar8;
      } while (pauVar8 != pauVar20);
    }
    else {
code_r0x80702725:
      pauVar9 = pauVar20;
      if (pauVar8 < pauVar20) goto code_r0x80703323;
    }
    iVar6 = unnamed_function_14743(*pauVar9 + (int)puVar10,0x16d539,(uint)(pauVar9 != pauVar8));
    if ((pauVar9 == pauVar8) || (iVar6 != 0)) goto code_r0x80702d6e;
    pauVar20 = (undefined1 (*) [16])(*pauVar9 + 1);
    if (pauVar20 < pauVar8) {
      do {
        if (4 < (byte)(*pauVar20)[(int)puVar10] - 9 && (byte)(*pauVar20)[(int)puVar10] != 0x20)
        goto code_r0x80702786;
        pauVar20 = (undefined1 (*) [16])(*pauVar20 + 1);
        pauVar9 = pauVar8;
      } while (pauVar8 != pauVar20);
    }
    else {
code_r0x80702786:
      pauVar9 = pauVar20;
      if (pauVar8 < pauVar20) goto code_r0x80703323;
    }
    uVar21 = (int)pauVar8 - (int)pauVar9;
    bVar1 = 2 < uVar21;
    if (bVar1) {
      uVar21 = 3;
    }
    iVar6 = unnamed_function_14743(*pauVar9 + (int)puVar10,0x131d46,uVar21);
    if (((!bVar1) || (iVar6 != 0)) ||
       (pauVar9 = (undefined1 (*) [16])(*pauVar9 + 3), pauVar20 = pauVar9, pauVar8 <= pauVar9))
    goto code_r0x80702d6e;
    do {
      pauVar22 = pauVar20;
      if (4 < (byte)(*pauVar22)[(int)puVar10] - 9 && (byte)(*pauVar22)[(int)puVar10] != 0x20) break;
      puVar3 = *pauVar22;
      pauVar22 = pauVar8;
      pauVar20 = (undefined1 (*) [16])(puVar3 + 1);
    } while (pauVar8 != (undefined1 (*) [16])(puVar3 + 1));
    if (pauVar22 <= pauVar9) goto code_r0x80702d6e;
    if (pauVar8 < pauVar22) {
code_r0x80703323:
      unnamed_function_655();
      do {
        halt_trap();
      } while( true );
    }
    iVar6 = unnamed_function_14743(*pauVar22 + (int)puVar10,0x13d233,(uint)(pauVar22 != pauVar8));
    if ((pauVar22 == pauVar8) || (iVar6 != 0)) goto code_r0x80702d6e;
    pauVar20 = (undefined1 (*) [16])(*pauVar22 + 1);
    pauVar9 = pauVar20;
    if (pauVar20 < pauVar8) {
      do {
        pauVar20 = pauVar9;
        if (4 < (byte)(*pauVar20)[(int)puVar10] - 9 && (byte)(*pauVar20)[(int)puVar10] != 0x20)
        break;
        puVar3 = *pauVar20;
        pauVar20 = pauVar8;
        pauVar9 = (undefined1 (*) [16])(puVar3 + 1);
      } while (pauVar8 != (undefined1 (*) [16])(puVar3 + 1));
    }
    if (pauVar8 < pauVar20) goto code_r0x80703323;
    iVar6 = unnamed_function_14743(*pauVar20 + (int)puVar10,0x155a02,(uint)(pauVar20 != pauVar8));
    if ((pauVar20 == pauVar8) || (iVar6 != 0)) goto code_r0x80702d6e;
    pauVar9 = (undefined1 (*) [16])(*pauVar20 + 1);
    pauVar20 = pauVar9;
    if (pauVar9 < pauVar8) {
      do {
        pauVar20 = pauVar9;
        if (4 < (byte)(*pauVar9)[(int)puVar10] - 9 && (byte)(*pauVar9)[(int)puVar10] != 0x20) break;
        pauVar9 = (undefined1 (*) [16])(*pauVar9 + 1);
        pauVar20 = pauVar8;
      } while (pauVar8 != pauVar9);
    }
    uStack_58 = CONCAT44(uStack_58._4_4_,pauVar20);
    iVar6 = unnamed_function_6833(&uStack_38,&uStack_58,&iStack_14);
    pauVar8 = pauStack_48;
    if (iVar6 == 0) goto code_r0x80702d6e;
    pauVar20 = (undefined1 (*) [16])uStack_58;
    if ((undefined1 (*) [16])uStack_58 < pauStack_48) {
      pauVar9 = (undefined1 (*) [16])uStack_58;
      puVar10 = *(undefined8 **)param2;
      if (-1 < *(char *)((int)param2 + 0xb)) {
        puVar10 = param2;
      }
      do {
        pauVar20 = pauVar9;
        if (4 < (byte)(*pauVar20)[(int)puVar10] - 9 && (byte)(*pauVar20)[(int)puVar10] != 0x20)
        break;
        puVar3 = *pauVar20;
        pauVar20 = pauStack_48;
        pauVar9 = (undefined1 (*) [16])(puVar3 + 1);
      } while (pauStack_48 != (undefined1 (*) [16])(puVar3 + 1));
    }
    pauVar22 = (undefined1 (*) [16])(int)*(char *)((int)param2 + 0xb);
    pauVar9 = *(undefined1 (**) [16])((int)param2 + 4);
    if (-1 < (int)pauVar22) {
      pauVar9 = pauVar22;
    }
    if (pauVar9 < pauVar20) goto code_r0x80703323;
    puVar10 = *(undefined8 **)param2;
    if (-1 < (int)pauVar22) {
      puVar10 = param2;
    }
    iVar6 = unnamed_function_14743
                      ((undefined1 *)((int)puVar10 + (int)pauVar20),0x165b0e,
                       (uint)(pauVar20 != pauVar9));
    if ((pauVar20 == pauVar9) || (iVar6 != 0)) goto code_r0x80702d6e;
    pauVar20 = (undefined1 (*) [16])(*pauVar20 + 1);
    pauVar22 = pauVar20;
    if (pauVar20 < pauVar8) {
      do {
        pauVar20 = pauVar22;
        if (4 < (byte)(*pauVar20)[(int)puVar10] - 9 && (byte)(*pauVar20)[(int)puVar10] != 0x20)
        break;
        puVar3 = *pauVar20;
        pauVar20 = pauVar8;
        pauVar22 = (undefined1 (*) [16])(puVar3 + 1);
      } while (pauVar8 != (undefined1 (*) [16])(puVar3 + 1));
    }
    if (pauVar9 < pauVar20) goto code_r0x80703323;
    iVar6 = unnamed_function_14743(*pauVar20 + (int)puVar10,0x13d233,(uint)(pauVar20 != pauVar9));
    if ((pauVar20 == pauVar9) || (iVar6 != 0)) goto code_r0x80702d6e;
    pauVar20 = (undefined1 (*) [16])(*pauVar20 + 1);
    pauVar22 = pauVar20;
    if (pauVar20 < pauVar8) {
      do {
        pauVar20 = pauVar22;
        if (4 < (byte)(*pauVar20)[(int)puVar10] - 9 && (byte)(*pauVar20)[(int)puVar10] != 0x20)
        break;
        puVar3 = *pauVar20;
        pauVar20 = pauVar8;
        pauVar22 = (undefined1 (*) [16])(puVar3 + 1);
      } while (pauVar8 != (undefined1 (*) [16])(puVar3 + 1));
    }
    if (pauVar9 < pauVar20) goto code_r0x80703323;
    iVar6 = unnamed_function_14743(*pauVar20 + (int)puVar10,0x155a10,(uint)(pauVar20 != pauVar9));
    if ((pauVar20 == pauVar9) || (iVar6 != 0)) goto code_r0x80702d6e;
    pauVar9 = (undefined1 (*) [16])(*pauVar20 + 1);
    pauVar20 = pauVar9;
    if (pauVar9 < pauVar8) {
      do {
        pauVar20 = pauVar9;
        if (4 < (byte)(*pauVar9)[(int)puVar10] - 9 && (byte)(*pauVar9)[(int)puVar10] != 0x20) break;
        pauVar9 = (undefined1 (*) [16])(*pauVar9 + 1);
        pauVar20 = pauVar8;
      } while (pauVar8 != pauVar9);
    }
    uStack_58 = CONCAT44(uStack_58._4_4_,pauVar20);
    iVar6 = unnamed_function_6833(&uStack_38,&uStack_58,&iStack_18);
    pauVar8 = pauStack_48;
    if (iVar6 == 0) goto code_r0x80702d6e;
    pauVar20 = (undefined1 (*) [16])uStack_58;
    if ((undefined1 (*) [16])uStack_58 < pauStack_48) {
      pauVar9 = (undefined1 (*) [16])uStack_58;
      puVar10 = *(undefined8 **)param2;
      if (-1 < *(char *)((int)param2 + 0xb)) {
        puVar10 = param2;
      }
      do {
        pauVar20 = pauVar9;
        if (4 < (byte)(*pauVar20)[(int)puVar10] - 9 && (byte)(*pauVar20)[(int)puVar10] != 0x20)
        break;
        puVar3 = *pauVar20;
        pauVar20 = pauStack_48;
        pauVar9 = (undefined1 (*) [16])(puVar3 + 1);
      } while (pauStack_48 != (undefined1 (*) [16])(puVar3 + 1));
    }
    pauVar22 = (undefined1 (*) [16])(int)*(char *)((int)param2 + 0xb);
    pauVar9 = *(undefined1 (**) [16])((int)param2 + 4);
    if (-1 < (int)pauVar22) {
      pauVar9 = pauVar22;
    }
    if (pauVar9 < pauVar20) goto code_r0x80703323;
    puVar10 = *(undefined8 **)param2;
    if (-1 < (int)pauVar22) {
      puVar10 = param2;
    }
    iVar6 = unnamed_function_14743
                      ((undefined1 *)((int)puVar10 + (int)pauVar20),0x165b0e,
                       (uint)(pauVar20 != pauVar9));
    if ((pauVar20 == pauVar9) || (iVar6 != 0)) goto code_r0x80702d6e;
    pauVar9 = (undefined1 (*) [16])(*pauVar20 + 1);
    pauVar20 = pauVar9;
    if (pauVar9 < pauVar8) {
      do {
        pauVar20 = pauVar9;
        if (4 < (byte)(*pauVar9)[(int)puVar10] - 9 && (byte)(*pauVar9)[(int)puVar10] != 0x20) break;
        pauVar9 = (undefined1 (*) [16])(*pauVar9 + 1);
        pauVar20 = pauVar8;
      } while (pauVar8 != pauVar9);
    }
    uStack_58 = CONCAT44(uStack_58._4_4_,pauVar20);
    iVar6 = unnamed_function_6834(apuStack_64,&uStack_58,0x13d233);
    if (iVar6 == 0) goto code_r0x80702d6e;
    if ((undefined1 (*) [16])uStack_58 < pauStack_48) {
      pauVar8 = (undefined1 (*) [16])uStack_58;
      puVar10 = *(undefined8 **)param2;
      if (-1 < *(char *)((int)param2 + 0xb)) {
        puVar10 = param2;
      }
      do {
        pauVar20 = pauVar8;
        if (4 < (byte)(*pauVar20)[(int)puVar10] - 9 && (byte)(*pauVar20)[(int)puVar10] != 0x20)
        break;
        puVar3 = *pauVar20;
        pauVar20 = pauStack_48;
        pauVar8 = (undefined1 (*) [16])(puVar3 + 1);
      } while (pauStack_48 != (undefined1 (*) [16])(puVar3 + 1));
      uStack_58 = CONCAT44(uStack_58._4_4_,pauVar20);
    }
    iVar6 = unnamed_function_6834(apuStack_64,&uStack_58,0x16b4b2);
    if (iVar6 == 0) goto code_r0x80702d6e;
    if ((undefined1 (*) [16])uStack_58 < pauStack_48) {
      pauVar8 = (undefined1 (*) [16])uStack_58;
      puVar10 = *(undefined8 **)param2;
      if (-1 < *(char *)((int)param2 + 0xb)) {
        puVar10 = param2;
      }
      do {
        pauVar20 = pauVar8;
        if (4 < (byte)(*pauVar20)[(int)puVar10] - 9 && (byte)(*pauVar20)[(int)puVar10] != 0x20)
        break;
        puVar3 = *pauVar20;
        pauVar20 = pauStack_48;
        pauVar8 = (undefined1 (*) [16])(puVar3 + 1);
      } while (pauStack_48 != (undefined1 (*) [16])(puVar3 + 1));
      uStack_58 = CONCAT44(uStack_58._4_4_,pauVar20);
    }
    iVar6 = unnamed_function_6834(apuStack_64,&uStack_58,0x16d3cb);
    if (iVar6 == 0) goto code_r0x80702d6e;
    if ((undefined1 (*) [16])uStack_58 < pauStack_48) {
      pauVar8 = (undefined1 (*) [16])uStack_58;
      puVar10 = *(undefined8 **)param2;
      if (-1 < *(char *)((int)param2 + 0xb)) {
        puVar10 = param2;
      }
      do {
        pauVar20 = pauVar8;
        if (4 < (byte)(*pauVar20)[(int)puVar10] - 9 && (byte)(*pauVar20)[(int)puVar10] != 0x20)
        break;
        puVar3 = *pauVar20;
        pauVar20 = pauStack_48;
        pauVar8 = (undefined1 (*) [16])(puVar3 + 1);
      } while (pauStack_48 != (undefined1 (*) [16])(puVar3 + 1));
      uStack_58 = CONCAT44(uStack_58._4_4_,pauVar20);
    }
    iVar6 = unnamed_function_6834(apuStack_64,&uStack_58,0x12e166);
    if (iVar6 == 0) goto code_r0x80702d6e;
    pauVar8 = (undefined1 (*) [16])uStack_58;
    pauVar20 = pauStack_48;
    pauVar9 = (undefined1 (*) [16])(*(undefined1 (*) [16])uStack_58 + 1);
    pauVar22 = (undefined1 (*) [16])uStack_58;
    if (pauStack_48 <= (undefined1 (*) [16])(*(undefined1 (*) [16])uStack_58 + 1))
    goto code_r0x80702d6e;
code_r0x80702cd1:
    pauVar4 = pauVar9;
    bVar1 = -1 < *(char *)((int)param2 + 0xb);
    puVar10 = *(undefined8 **)param2;
    if (bVar1) {
      puVar10 = param2;
    }
    if (((*pauVar4)[(int)puVar10] != '}') ||
       (pauVar9 = (undefined1 (*) [16])(*pauVar22 + 2), pauVar20 <= pauVar9)) {
code_r0x80702d60:
      pauVar9 = (undefined1 (*) [16])(*pauVar4 + 1);
      pauVar22 = pauVar4;
      if (pauVar20 <= (undefined1 (*) [16])(*pauVar4 + 1)) goto code_r0x80702d6e;
      goto code_r0x80702cd1;
    }
    pauVar22 = pauVar9;
    puVar10 = *(undefined8 **)param2;
    if (bVar1) {
      puVar10 = param2;
    }
    do {
      param2_00 = pauVar22;
      if (4 < (byte)(*param2_00)[(int)puVar10] - 9 && (byte)(*param2_00)[(int)puVar10] != 0x20)
      break;
      puVar3 = *param2_00;
      param2_00 = pauVar20;
      pauVar22 = (undefined1 (*) [16])(puVar3 + 1);
    } while ((undefined1 (*) [16])(puVar3 + 1) < pauVar20);
    if ((param2_00 <= pauVar9) ||
       (iVar6 = export::
                _ZNKSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE7compareEmmPKc
                          (param2,param2_00,0x17,0x14623e), pauVar20 = pauStack_48, iVar6 != 0))
    goto code_r0x80702d60;
    unnamed_function_2476(&uStack_28,param2,pauVar8,(int)pauVar4 - (int)pauVar8);
    export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6appendERKS5_mm
              (&uStack_10,param2,param3,iVar5 - (int)param3);
    iVar5 = iStack_18;
    uVar21 = (uint)uStack_20._3_1_;
    if (iStack_14 < iStack_18) {
      uVar11 = uStack_28._4_4_;
      if (-1 < (int)uVar21) {
        uVar11 = uVar21;
      }
      iVar6 = iStack_14;
      puVar10 = (undefined8 *)uStack_28;
      if (-1 < (int)uVar21) {
        puVar10 = &uStack_28;
      }
      do {
        uStack_30 = 0;
        uStack_38 = 0;
        if (uVar11 != 0) {
          uVar23 = 0;
code_r0x80702dfd:
          uVar12 = uVar23 + 1;
          if ((*(char *)(uVar23 + (int)puVar10) == '[') && (uVar17 = uVar12, uVar12 < uVar11)) {
            do {
              uVar13 = (uint)*(byte *)(uVar17 + (int)puVar10);
              if (4 < uVar13 - 9 && uVar13 != 0x20) {
                if (*(byte *)(uVar17 + (int)puVar10) == 0x69) goto joined_r0x80702e65;
                break;
              }
              uVar17 = uVar17 + 1;
            } while (uVar11 != uVar17);
          }
          goto code_r0x807030c5;
        }
code_r0x807030de:
        pauVar8 = (undefined1 (*) [16])export::_Znwm(0x20);
        pauVar8[1][3] = 0;
        auVar2[0xf] = (undefined1)uRam00150307;
        auVar2._0_15_ = auRam001502f8;
        *pauVar8 = auVar2;
        *(undefined4 *)(*pauVar8 + 0xf) = uRam00150307;
        uStack_44 = 0x13;
        uStack_40 = 0x80000020;
        pauStack_48 = pauVar8;
        export::_ZNSt3__29to_stringEi(&uStack_58,iVar6);
        unnamed_function_6835(&uStack_38,&pauStack_48,&uStack_58);
        if ((int)uStack_50 < 0) {
          unnamed_function_14769((undefined1 (*) [16])uStack_58);
        }
        unnamed_function_14769(pauVar8);
        uVar23 = (uint)uStack_30._3_1_;
        puVar7 = (undefined8 *)uStack_38;
        if (-1 < (int)uVar23) {
          puVar7 = &uStack_38;
        }
        uVar12 = uStack_38._4_4_;
        if (-1 < (int)uVar23) {
          uVar12 = uVar23;
        }
        iVar18 = (uStack_8 & 0x7fffffff) - 1;
        bVar1 = -1 < uStack_8._3_1_;
        if (bVar1) {
          iVar18 = 10;
        }
        iVar16 = uStack_10._4_4_;
        if (bVar1) {
          iVar16 = (int)uStack_8._3_1_;
        }
        if ((uint)(iVar18 - iVar16) < uVar12) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                    (&uStack_10,iVar18,(uVar12 + iVar16) - iVar18,iVar16,iVar16,0,uVar12,puVar7);
        }
        else if (uVar12 != 0) {
          puVar15 = (undefined8 *)uStack_10;
          if (bVar1) {
            puVar15 = &uStack_10;
          }
          if (uVar12 != 0) {
            memory_copy(0,0,uVar12,puVar7,iVar16 + (int)puVar15);
          }
          iVar16 = uVar12 + iVar16;
          if ((int)uStack_8 < 0) {
            uStack_10 = CONCAT44(iVar16,(undefined8 *)uStack_10);
          }
          else {
            uStack_8 = CONCAT13((char)iVar16,(undefined3)uStack_8) & 0x7fffffff;
          }
          *(undefined1 *)(iVar16 + (int)puVar15) = 0;
        }
        if ((int)uStack_30 < 0) {
          unnamed_function_14769((undefined8 *)uStack_38);
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 != iVar5);
    }
    if ((int)uVar21 < 0) {
      unnamed_function_14769((undefined8 *)uStack_28);
    }
    param3 = param2_00[1] + 7;
    iVar5 = unnamed_function_2836(param2,0x131124,param3);
    iStack_14 = 0;
    iStack_18 = 0;
    uStack_20 = 0;
    uStack_28 = 0;
  } while( true );
  while (uVar14 = (uint)*(byte *)(uVar17 + (int)puVar10), uVar14 - 9 < 5 || uVar14 == 0x20) {
joined_r0x80702e65:
    uVar13 = uVar17;
    uVar17 = uVar13 + 1;
    if (uVar11 <= uVar17) goto code_r0x807030c5;
  }
  if (*(byte *)(uVar17 + (int)puVar10) == 0x5d) {
    export::_ZNSt3__29to_stringEi(apuStack_64,iVar6);
    puVar7 = (undefined8 *)
             export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                       (apuStack_64,0,0x16dfdd,2);
    uVar23 = *(uint *)(puVar7 + 1);
    uVar19 = *puVar7;
    *puVar7 = 0;
    *(undefined4 *)(puVar7 + 1) = 0;
    iVar18 = (uVar23 & 0x7fffffff) - 1;
    uStack_50._3_1_ = (char)(uVar23 >> 0x18);
    bVar1 = -1 < uStack_50._3_1_;
    if (bVar1) {
      iVar18 = 10;
    }
    uStack_58._4_4_ = (int)((ulonglong)uVar19 >> 0x20);
    iVar16 = uStack_58._4_4_;
    if (bVar1) {
      iVar16 = (int)uStack_50._3_1_;
    }
    uStack_58 = uVar19;
    uStack_50 = uVar23;
    if ((uint)(iVar18 - iVar16) < 2) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&uStack_58,iVar18,(iVar16 - iVar18) + 2,iVar16,iVar16,0,2,0x14fd66);
    }
    else {
      uStack_58._0_4_ = (undefined1 (*) [16])uVar19;
      puVar7 = (undefined8 *)(undefined1 (*) [16])uStack_58;
      if (bVar1) {
        puVar7 = &uStack_58;
      }
      *(undefined2 *)((int)puVar7 + iVar16) = 0x5d20;
      iVar16 = iVar16 + 2;
      if ((int)uStack_50 < 0) {
        uStack_58 = CONCAT44(iVar16,(undefined1 (*) [16])uStack_58);
      }
      else {
        uStack_50 = CONCAT13((char)iVar16,(undefined3)uStack_50) & 0x7fffffff;
      }
      *(undefined1 *)((int)puVar7 + iVar16) = 0;
    }
    uVar23 = uStack_50;
    uStack_40 = uStack_50;
    pauStack_48 = (undefined1 (*) [16])uStack_58;
    uStack_44 = (uint)((ulonglong)uStack_58 >> 0x20);
    uStack_58 = 0;
    uStack_50 = 0;
    uStack_40._3_1_ = (char)(uVar23 >> 0x18);
    uVar12 = uStack_44;
    pauVar8 = pauStack_48;
    if (-1 < uStack_40._3_1_) {
      uVar12 = (int)uStack_40._3_1_;
      pauVar8 = (undefined1 (*) [16])&pauStack_48;
    }
    iVar18 = (uStack_30 & 0x7fffffff) - 1;
    bVar1 = -1 < uStack_30._3_1_;
    if (bVar1) {
      iVar18 = 10;
    }
    iVar16 = uStack_38._4_4_;
    if (bVar1) {
      iVar16 = (int)uStack_30._3_1_;
    }
    uStack_40 = uVar23;
    if ((uint)(iVar18 - iVar16) < uVar12) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&uStack_38,iVar18,(iVar16 + uVar12) - iVar18,iVar16,iVar16,0,uVar12,pauVar8);
    }
    else if (uVar12 != 0) {
      puVar7 = (undefined8 *)uStack_38;
      if (bVar1) {
        puVar7 = &uStack_38;
      }
      if (uVar12 != 0) {
        memory_copy(0,0,uVar12,pauVar8,iVar16 + (int)puVar7);
      }
      iVar16 = iVar16 + uVar12;
      if ((int)uStack_30 < 0) {
        uStack_38 = CONCAT44(iVar16,(undefined8 *)uStack_38);
      }
      else {
        uStack_30 = CONCAT13((char)iVar16,(undefined3)uStack_30) & 0x7fffffff;
      }
      *(undefined1 *)(iVar16 + (int)puVar7) = 0;
    }
    if ((int)uStack_40 < 0) {
      unnamed_function_14769(pauStack_48);
    }
    if ((int)uStack_50 < 0) {
      unnamed_function_14769((undefined1 (*) [16])uStack_58);
    }
    if (cStack_59 < '\0') {
      unnamed_function_14769(apuStack_64[0]);
    }
    uVar23 = uVar13 + 2;
  }
  else {
code_r0x807030c5:
    export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE9push_backEc
              (&uStack_38,(int)*(char *)(uVar23 + (int)puVar10));
    uVar23 = uVar12;
  }
  if (uVar11 <= uVar23) goto code_r0x807030de;
  goto code_r0x80702dfd;
}



/* F6833   WASM index 6833  Address 0x8070332a */

undefined4 unnamed_function_6833(undefined4 *param1,uint *param2,undefined4 *param3)

{
  bool bVar1;
  undefined4 ***param1_00;
  int iVar2;
  undefined4 ****ppppuVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint *puVar12;
  undefined4 ***pppuStack_c;
  uint uStack_8;
  undefined4 uStack_4;
  
  uVar9 = *param2;
  puVar12 = (uint *)*param1;
  if (uVar9 < *puVar12) {
    puVar5 = (undefined4 *)param1[1];
    uVar10 = uVar9;
    do {
      bVar1 = -1 < *(char *)((int)puVar5 + 0xb);
      puVar8 = (undefined4 *)*puVar5;
      if (bVar1) {
        puVar8 = puVar5;
      }
      if (*(char *)((int)puVar8 + uVar10) < '0') break;
      puVar8 = (undefined4 *)*puVar5;
      if (bVar1) {
        puVar8 = puVar5;
      }
      if ('9' < *(char *)((int)puVar8 + uVar10)) break;
      uVar10 = uVar10 + 1;
      *param2 = uVar10;
    } while (uVar10 < *puVar12);
    if (uVar10 == uVar9) {
      uVar4 = 0;
    }
    else {
      puVar5 = (undefined4 *)param1[1];
      uVar11 = (uint)*(char *)((int)puVar5 + 0xb);
      uVar6 = puVar5[1];
      if (-1 < (int)uVar11) {
        uVar6 = uVar11;
      }
      if (uVar6 < uVar9) {
        unnamed_function_655();
        do {
          halt_trap();
        } while( true );
      }
      uVar7 = uVar6 - uVar9;
      if (uVar10 - uVar9 <= uVar6 - uVar9) {
        uVar7 = uVar10 - uVar9;
      }
      if (0x7fffffee < uVar7) {
        unnamed_function_209();
        do {
          halt_trap();
        } while( true );
      }
      puVar8 = (undefined4 *)*puVar5;
      if (uVar7 < 0xb) {
        uStack_4 = CONCAT13((char)uVar7,(undefined3)uStack_4);
        ppppuVar3 = &pppuStack_c;
      }
      else {
        ppppuVar3 = (undefined4 ****)export::_Znwm((uVar7 & 0x7ffffff0) + 0x10);
        uStack_4 = (uVar7 & 0x7ffffff0) + 0x80000010;
        pppuStack_c = ppppuVar3;
        uStack_8 = uVar7;
      }
      if (uVar7 != 0) {
        if (-1 < (int)uVar11) {
          puVar8 = puVar5;
        }
        memory_copy(0,0,uVar7,(int)puVar8 + uVar9,ppppuVar3);
      }
      *(undefined1 *)((int)ppppuVar3 + uVar7) = 0;
      iVar2 = uStack_4;
      param1_00 = pppuStack_c;
      ppppuVar3 = (undefined4 ****)pppuStack_c;
      if (-1 < uStack_4) {
        ppppuVar3 = &pppuStack_c;
      }
      uVar4 = unnamed_function_14730(ppppuVar3);
      *param3 = uVar4;
      if (iVar2 < 0) {
        unnamed_function_14769(param1_00);
      }
      uVar4 = 1;
    }
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}



/* F6834   WASM index 6834  Address 0x807034b0 */

uint unnamed_function_6834(int *param1,uint *param2,undefined4 param3)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  
  uVar1 = unnamed_function_14745(param3);
  if (uVar1 != 0xffffffff) {
    puVar3 = (undefined4 *)*param1;
    uVar4 = (uint)*(char *)((int)puVar3 + 0xb);
    uVar6 = puVar3[1];
    if (-1 < (int)uVar4) {
      uVar6 = uVar4;
    }
    uVar5 = *param2;
    if (uVar5 <= uVar6) {
      uVar6 = uVar6 - uVar5;
      puVar7 = (undefined4 *)*puVar3;
      if (-1 < (int)uVar4) {
        puVar7 = puVar3;
      }
      uVar4 = uVar6;
      if (uVar1 <= uVar6) {
        uVar4 = uVar1;
      }
      iVar2 = unnamed_function_14743((int)puVar7 + uVar5,param3,uVar4);
      uVar6 = (uint)(uVar1 <= uVar6 && iVar2 == 0);
      if (uVar6 != 0) {
        *param2 = uVar1 + uVar5;
      }
      return uVar6;
    }
  }
  unnamed_function_655();
  do {
    halt_trap();
  } while( true );
}



/* F6835   WASM index 6835  Address 0x80703528 */

void unnamed_function_6835(ulonglong *param1,char *param2,int *param3)

{
  char cVar1;
  bool bVar2;
  ulonglong uVar3;
  uint uVar4;
  ulonglong *puVar5;
  char *param2_00;
  undefined1 *puVar6;
  int iVar7;
  int *param8;
  undefined8 *puVar8;
  ulonglong uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  undefined8 uStack_20;
  undefined4 uStack_18;
  
  iVar10 = (int)param2[0xb];
  iVar12 = *(int *)(param2 + 4);
  if (-1 < iVar10) {
    iVar12 = iVar10;
  }
  if (iVar12 != 0) {
    uStack_20 = 0;
    uStack_18 = 0;
    uVar11 = (uint)*(char *)((int)param1 + 0xb);
    uVar13 = *(uint *)((int)param1 + 4);
    if (-1 < (int)uVar11) {
      uVar13 = uVar11;
    }
    if (0x7fffffee < uVar13) {
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
    if (10 < uVar13) {
      puVar6 = (undefined1 *)export::_Znwm((uVar13 & 0x7ffffff0) + 0x10);
      *puVar6 = (undefined1)uStack_20;
      uStack_18 = (uVar13 & 0x7ffffff0) + 0x80000010;
      uStack_20 = ZEXT48(puVar6);
    }
    puVar5 = *(ulonglong **)param1;
    if (-1 < (int)uVar11) {
      puVar5 = param1;
    }
    param2_00 = *(char **)param2;
    if (-1 < iVar10) {
      param2_00 = param2;
    }
    uVar11 = 0;
    do {
      uVar4 = uVar11;
      if (iVar12 != 0) {
        iVar10 = uVar13 - uVar11;
        if (iVar12 <= iVar10) {
          iVar7 = uVar11 + (int)puVar5;
          cVar1 = *param2_00;
          while( true ) {
            iVar7 = unnamed_function_14742(iVar7,(int)cVar1,iVar10 + (1 - iVar12));
            if (iVar7 == 0) goto code_r0x80703787;
            iVar10 = unnamed_function_14743(iVar7,param2_00,iVar12);
            if (iVar10 == 0) break;
            iVar7 = iVar7 + 1;
            iVar10 = (uVar13 + (int)puVar5) - iVar7;
            if (iVar10 < iVar12) goto code_r0x80703787;
          }
          if (iVar7 != uVar13 + (int)puVar5) {
            uVar4 = iVar7 - (int)puVar5;
            goto code_r0x80703655;
          }
        }
code_r0x80703787:
        if (uVar11 == 0) goto code_r0x807037ca;
        break;
      }
code_r0x80703655:
      if (uVar4 == 0xffffffff) goto code_r0x80703787;
      export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6appendERKS5_mm
                (&uStack_20,param1,uVar11,uVar4 - uVar11);
      uVar13 = (uint)*(char *)((int)param3 + 0xb);
      param8 = (int *)*param3;
      if (-1 < (int)uVar13) {
        param8 = param3;
      }
      uVar11 = param3[1];
      if (-1 < (int)uVar13) {
        uVar11 = uVar13;
      }
      iVar12 = (uStack_18 & 0x7fffffff) - 1;
      bVar2 = -1 < uStack_18._3_1_;
      if (bVar2) {
        iVar12 = 10;
      }
      iVar10 = uStack_20._4_4_;
      if (bVar2) {
        iVar10 = (int)uStack_18._3_1_;
      }
      if ((uint)(iVar12 - iVar10) < uVar11) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                  (&uStack_20,iVar12,(uVar11 + iVar10) - iVar12,iVar10,iVar10,0,uVar11,param8);
      }
      else if (uVar11 != 0) {
        puVar8 = (undefined8 *)uStack_20;
        if (bVar2) {
          puVar8 = &uStack_20;
        }
        if (uVar11 != 0) {
          memory_copy(0,0,uVar11,param8,iVar10 + (int)puVar8);
        }
        iVar10 = uVar11 + iVar10;
        if ((int)uStack_18 < 0) {
          uStack_20 = CONCAT44(iVar10,(undefined8 *)uStack_20);
        }
        else {
          uStack_18 = CONCAT13((char)iVar10,(undefined3)uStack_18) & 0x7fffffff;
        }
        *(undefined1 *)(iVar10 + (int)puVar8) = 0;
      }
      uVar14 = (uint)*(char *)((int)param1 + 0xb);
      puVar5 = *(ulonglong **)param1;
      if (-1 < (int)uVar14) {
        puVar5 = param1;
      }
      iVar10 = (int)param2[0xb];
      param2_00 = *(char **)param2;
      if (-1 < iVar10) {
        param2_00 = param2;
      }
      iVar12 = *(int *)(param2 + 4);
      if (-1 < iVar10) {
        iVar12 = iVar10;
      }
      uVar11 = iVar12 + uVar4;
      uVar13 = *(uint *)((int)param1 + 4);
      if (-1 < (int)uVar14) {
        uVar13 = uVar14;
      }
    } while (uVar11 <= uVar13);
    export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6appendERKS5_mm
              (&uStack_20,param1,uVar11,0xffffffff);
    uVar9 = *param1;
    *param1 = uStack_20;
    uVar3 = param1[1];
    *(uint *)(param1 + 1) = uStack_18;
    uStack_20 = uVar9;
    uStack_18 = (uint)uVar3;
code_r0x807037ca:
    if ((int)uStack_18 < 0) {
      unnamed_function_14769((undefined8 *)uStack_20);
    }
  }
  return;
}



/* F6836   WASM index 6836  Address 0x807037ed */

void unnamed_function_6836(undefined8 *param1,undefined4 *param2)

{
  bool bVar1;
  int *param8;
  int iVar2;
  int *piVar3;
  uint param7;
  uint uVar4;
  undefined8 *puVar5;
  int iVar6;
  uint uVar7;
  int param2_00;
  
  *(undefined4 *)(param1 + 1) = 0;
  *param1 = 0;
  if (param2[1] != 0) {
    iVar2 = param2[1] * 0xc;
    piVar3 = (int *)*param2;
    bVar1 = true;
    do {
      param7 = piVar3[1];
      uVar7 = (uint)(char)*(byte *)((int)piVar3 + 0xb);
      uVar4 = param7;
      if (-1 < (int)uVar7) {
        uVar4 = uVar7;
      }
      if (uVar4 != 0) {
        if (!bVar1) {
          export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE9push_backEc
                    (param1,10);
          param7 = piVar3[1];
          uVar7 = (uint)*(byte *)((int)piVar3 + 0xb);
        }
        param8 = (int *)*piVar3;
        if (-1 < (char)uVar7) {
          param7 = uVar7;
          param8 = piVar3;
        }
        param2_00 = (*(uint *)(param1 + 1) & 0x7fffffff) - 1;
        bVar1 = -1 < *(char *)((int)param1 + 0xb);
        if (bVar1) {
          param2_00 = 10;
        }
        iVar6 = *(int *)((int)param1 + 4);
        if (bVar1) {
          iVar6 = (int)*(char *)((int)param1 + 0xb);
        }
        if ((uint)(param2_00 - iVar6) < param7) {
          bVar1 = false;
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                    (param1,param2_00,(param7 + iVar6) - param2_00,iVar6,iVar6,0,param7,param8);
        }
        else if (param7 == 0) {
          bVar1 = false;
        }
        else {
          puVar5 = *(undefined8 **)param1;
          if (bVar1) {
            puVar5 = param1;
          }
          if (param7 != 0) {
            memory_copy(0,0,param7,param8,iVar6 + (int)puVar5);
          }
          iVar6 = param7 + iVar6;
          if (*(char *)((int)param1 + 0xb) < '\0') {
            *(int *)((int)param1 + 4) = iVar6;
          }
          else {
            *(byte *)((int)param1 + 0xb) = (byte)iVar6 & 0x7f;
          }
          bVar1 = false;
          *(undefined1 *)(iVar6 + (int)puVar5) = 0;
        }
      }
      piVar3 = piVar3 + 3;
      iVar2 = iVar2 + -0xc;
    } while (iVar2 != 0);
  }
  return;
}



/* F6837   WASM index 6837  Address 0x8070393b */

void unnamed_function_6837(int *param1,int param2)

{
  bool bVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  uint uVar5;
  int *piVar6;
  undefined1 (*param1_00) [16];
  int *piVar7;
  undefined8 *puVar8;
  int iVar9;
  int iVar10;
  undefined1 (*pauStack_c) [16];
  undefined8 uStack_8;
  
  uVar5 = unnamed_function_14745(0x198aa0);
  if (uVar5 < 0x7fffffef) {
    if (uVar5 < 0xb) {
      *(char *)((int)param1 + 0xb) = (char)uVar5;
      piVar6 = param1;
    }
    else {
      piVar6 = (int *)export::_Znwm((uVar5 & 0x7ffffff0) + 0x10);
      param1[2] = (uVar5 & 0x7ffffff0) + 0x80000010;
      param1[1] = uVar5;
      *param1 = (int)piVar6;
    }
    if (uVar5 != 0) {
      memory_copy(0,0,uVar5,0x198aa0,piVar6);
    }
    *(undefined1 *)(uVar5 + (int)piVar6) = 0;
    param1_00 = (undefined1 (*) [16])export::_Znwm(0x20);
    param1_00[1][7] = 0;
    auVar2[0xf] = uRam0011524f;
    auVar2._0_15_ = auRam00115240;
    *param1_00 = auVar2;
    *(ulonglong *)(*param1_00 + 0xf) = CONCAT71(uRam00115250,uRam0011524f);
    uStack_8 = 0x8000002000000017;
    piVar6 = (int *)(param2 + 0x58);
    pauStack_c = param1_00;
    unnamed_function_6835(param1,&pauStack_c,piVar6);
    unnamed_function_14769(param1_00);
    bVar1 = -1 < *(char *)(param2 + 99);
    iVar9 = *(int *)(param2 + 0x5c);
    if (bVar1) {
      iVar9 = (int)*(char *)(param2 + 99);
    }
    if (iVar9 == 4) {
      piVar7 = (int *)*piVar6;
      if (bVar1) {
        piVar7 = piVar6;
      }
      if (*piVar7 == 0x70776f6c) {
        uVar5 = param1[2];
        iVar9 = (uVar5 & 0x7fffffff) - 1;
        bVar1 = -1 < *(char *)((int)param1 + 0xb);
        if (bVar1) {
          iVar9 = 10;
        }
        iVar10 = param1[1];
        if (bVar1) {
          iVar10 = (int)*(char *)((int)param1 + 0xb);
        }
        if ((uint)(iVar9 - iVar10) < 0x16) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                    (param1,iVar9,(iVar10 - iVar9) + 0x16,iVar10,iVar10,0,0x16,0x151cb3);
        }
        else {
          piVar6 = (int *)*param1;
          if (bVar1) {
            piVar6 = param1;
          }
          auVar3._14_2_ = uRam00151cc1;
          auVar3._0_14_ = auRam00151cb3;
          *(undefined1 (*) [16])((int)piVar6 + iVar10) = auVar3;
          *(ulonglong *)(*(undefined1 (*) [16])((int)piVar6 + iVar10) + 0xe) =
               CONCAT62(uRam00151cc3,uRam00151cc1);
          iVar10 = iVar10 + 0x16;
          if ((int)uVar5 < 0) {
            param1[1] = iVar10;
          }
          else {
            *(byte *)((int)param1 + 0xb) = (byte)iVar10 & 0x7f;
          }
          *(undefined1 *)(iVar10 + (int)piVar6) = 0;
        }
      }
    }
    else if (iVar9 == 5) {
      piVar7 = (int *)*piVar6;
      if (bVar1) {
        piVar7 = piVar6;
      }
      if (*piVar7 == 0x68676968 && (char)piVar7[1] == 'p') {
        uVar5 = param1[2];
        iVar9 = (uVar5 & 0x7fffffff) - 1;
        bVar1 = -1 < *(char *)((int)param1 + 0xb);
        if (bVar1) {
          iVar9 = 10;
        }
        iVar10 = param1[1];
        if (bVar1) {
          iVar10 = (int)*(char *)((int)param1 + 0xb);
        }
        if ((uint)(iVar9 - iVar10) < 0x17) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                    (param1,iVar9,(iVar10 - iVar9) + 0x17,iVar10,iVar10,0,0x17,0x151ce4);
        }
        else {
          piVar6 = (int *)*param1;
          if (bVar1) {
            piVar6 = param1;
          }
          auVar4[0xf] = uRam00151cf3;
          auVar4._0_15_ = auRam00151ce4;
          *(undefined1 (*) [16])((int)piVar6 + iVar10) = auVar4;
          *(ulonglong *)(*(undefined1 (*) [16])((int)piVar6 + iVar10) + 0xf) =
               CONCAT71(uRam00151cf4,uRam00151cf3);
          iVar10 = iVar10 + 0x17;
          if ((int)uVar5 < 0) {
            param1[1] = iVar10;
          }
          else {
            *(byte *)((int)param1 + 0xb) = (byte)iVar10 & 0x7f;
          }
          *(undefined1 *)(iVar10 + (int)piVar6) = 0;
        }
      }
    }
    else if ((iVar9 != 6) && (iVar9 == 7)) {
      piVar7 = (int *)*piVar6;
      if (bVar1) {
        piVar7 = piVar6;
      }
      if (*piVar7 == 0x6964656d && *(int *)((int)piVar7 + 3) == 0x706d7569) {
        uVar5 = param1[2];
        iVar9 = (uVar5 & 0x7fffffff) - 1;
        bVar1 = -1 < *(char *)((int)param1 + 0xb);
        if (bVar1) {
          iVar9 = 10;
        }
        iVar10 = param1[1];
        if (bVar1) {
          iVar10 = (int)*(char *)((int)param1 + 0xb);
        }
        if ((uint)(iVar9 - iVar10) < 0x19) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                    (param1,iVar9,(iVar10 - iVar9) + 0x19,iVar10,iVar10,0,0x19,0x151cca);
        }
        else {
          piVar6 = (int *)*param1;
          if (bVar1) {
            piVar6 = param1;
          }
          puVar8 = (undefined8 *)((int)piVar6 + iVar10);
          *(undefined1 (*) [16])(puVar8 + 1) = auRam00151cd2;
          *(undefined1 *)(puVar8 + 3) = uRam00151ce2;
          *puVar8 = uRam00151cca;
          iVar10 = iVar10 + 0x19;
          if ((int)uVar5 < 0) {
            param1[1] = iVar10;
          }
          else {
            *(byte *)((int)param1 + 0xb) = (byte)iVar10 & 0x7f;
          }
          *(undefined1 *)(iVar10 + (int)piVar6) = 0;
        }
      }
    }
    return;
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F6838   WASM index 6838  Address 0x80703ccb */

void unnamed_function_6838(undefined8 *param1,undefined8 *param2,int param3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 (*pauVar6) [16];
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 auStack_18 [2];
  char cStack_d;
  undefined1 (*pauStack_c) [16];
  undefined8 uStack_8;
  
  iVar7 = *(int *)(param3 + 0x120);
  iVar8 = *(int *)(param3 + 0x108);
  iVar9 = *(int *)(param3 + 0x11c);
  pauVar6 = (undefined1 (*) [16])export::_Znwm(0x10);
  (*pauVar6)[0xe] = 0;
  *(ulonglong *)*pauVar6 = CONCAT26(uRam00150dc1,uRam00150dbb);
  *(ulonglong *)(*pauVar6 + 6) = CONCAT62(uRam00150dc3,uRam00150dc1);
  uStack_8 = 0x800000100000000e;
  pauStack_c = pauVar6;
  export::_ZNSt3__29to_stringEi(auStack_18,*(undefined4 *)(param3 + 0xfc));
  unnamed_function_6835(param2,&pauStack_c,auStack_18);
  if (cStack_d < '\0') {
    unnamed_function_14769(auStack_18[0]);
  }
  unnamed_function_14769(pauVar6);
  pauVar6 = (undefined1 (*) [16])export::_Znwm(0x10);
  (*pauVar6)[0xf] = 0;
  *(ulonglong *)*pauVar6 = CONCAT17(uRam00150da1,uRam00150d9a);
  *(ulonglong *)(*pauVar6 + 7) = CONCAT71(uRam00150da2,uRam00150da1);
  uStack_8 = 0x800000100000000f;
  pauStack_c = pauVar6;
  export::_ZNSt3__29to_stringEi(auStack_18,*(undefined4 *)(param3 + 0x104));
  unnamed_function_6835(param2,&pauStack_c,auStack_18);
  if (cStack_d < '\0') {
    unnamed_function_14769(auStack_18[0]);
  }
  unnamed_function_14769(pauVar6);
  pauVar6 = (undefined1 (*) [16])export::_Znwm(0x20);
  pauVar6[1][3] = 0;
  auVar4[0xf] = (undefined1)uRam00150e76;
  auVar4._0_15_ = auRam00150e67;
  *pauVar6 = auVar4;
  *(undefined4 *)(*pauVar6 + 0xf) = uRam00150e76;
  uStack_8 = 0x8000002000000013;
  pauStack_c = pauVar6;
  export::_ZNSt3__29to_stringEi(auStack_18,*(undefined4 *)(param3 + 0x108));
  unnamed_function_6835(param2,&pauStack_c,auStack_18);
  if (cStack_d < '\0') {
    unnamed_function_14769(auStack_18[0]);
  }
  unnamed_function_14769(pauVar6);
  pauVar6 = (undefined1 (*) [16])export::_Znwm(0x20);
  pauVar6[1][5] = 0;
  auVar5._13_3_ = uRam00151053;
  auVar5._0_13_ = auRam00151046;
  *pauVar6 = auVar5;
  *(ulonglong *)(*pauVar6 + 0xd) = CONCAT53(uRam00151056,uRam00151053);
  uStack_8 = 0x8000002000000015;
  pauStack_c = pauVar6;
  export::_ZNSt3__29to_stringEi(auStack_18,(iVar8 + iVar9) - iVar7);
  unnamed_function_6835(param2,&pauStack_c,auStack_18);
  if (cStack_d < '\0') {
    unnamed_function_14769(auStack_18[0]);
  }
  unnamed_function_14769(pauVar6);
  pauVar6 = (undefined1 (*) [16])export::_Znwm(0x20);
  pauVar6[1][4] = 0;
  *pauVar6 = auRam00150dda;
  *(undefined4 *)pauVar6[1] = uRam00150dea;
  uStack_8 = 0x8000002000000014;
  pauStack_c = pauVar6;
  export::_ZNSt3__29to_stringEi(auStack_18,*(undefined4 *)(param3 + 0x10c));
  unnamed_function_6835(param2,&pauStack_c,auStack_18);
  if (cStack_d < '\0') {
    unnamed_function_14769(auStack_18[0]);
  }
  unnamed_function_14769(pauVar6);
  pauVar6 = (undefined1 (*) [16])export::_Znwm(0x20);
  pauVar6[1][0] = 0;
  *pauVar6 = auRam00150daa;
  uStack_8 = 0x8000002000000010;
  pauStack_c = pauVar6;
  export::_ZNSt3__29to_stringEi(auStack_18,*(undefined4 *)(param3 + 0x100));
  unnamed_function_6835(param2,&pauStack_c,auStack_18);
  if (cStack_d < '\0') {
    unnamed_function_14769(auStack_18[0]);
  }
  unnamed_function_14769(pauVar6);
  pauVar6 = (undefined1 (*) [16])export::_Znwm(0x10);
  (*pauVar6)[0xf] = 0;
  *(ulonglong *)*pauVar6 = CONCAT17(uRam00150dd1,uRam00150dca);
  *(ulonglong *)(*pauVar6 + 7) = CONCAT71(uRam00150dd2,uRam00150dd1);
  uStack_8 = 0x800000100000000f;
  pauStack_c = pauVar6;
  export::_ZNSt3__29to_stringEi(auStack_18,*(undefined4 *)(param3 + 0x110));
  unnamed_function_6835(param2,&pauStack_c,auStack_18);
  if (cStack_d < '\0') {
    unnamed_function_14769(auStack_18[0]);
  }
  unnamed_function_14769(pauVar6);
  pauVar6 = (undefined1 (*) [16])export::_Znwm(0x20);
  pauVar6[1][5] = 0;
  auVar3._13_3_ = uRam00150c7d;
  auVar3._0_13_ = auRam00150c70;
  *pauVar6 = auVar3;
  *(ulonglong *)(*pauVar6 + 0xd) = CONCAT53(uRam00150c80,uRam00150c7d);
  uStack_8 = 0x8000002000000015;
  pauStack_c = pauVar6;
  export::_ZNSt3__29to_stringEi(auStack_18,*(undefined4 *)(param3 + 0x114));
  unnamed_function_6835(param2,&pauStack_c,auStack_18);
  if (cStack_d < '\0') {
    unnamed_function_14769(auStack_18[0]);
  }
  unnamed_function_14769(pauVar6);
  pauVar6 = (undefined1 (*) [16])export::_Znwm(0x30);
  pauVar6[2][0] = 0;
  *pauVar6 = auRam00150e7b;
  pauVar6[1] = auRam00150e8b;
  uStack_8 = 0x8000003000000020;
  pauStack_c = pauVar6;
  export::_ZNSt3__29to_stringEi(auStack_18,*(undefined4 *)(param3 + 0x120));
  unnamed_function_6835(param2,&pauStack_c,auStack_18);
  if (cStack_d < '\0') {
    unnamed_function_14769(auStack_18[0]);
  }
  unnamed_function_14769(pauVar6);
  pauVar6 = (undefined1 (*) [16])export::_Znwm(0x20);
  pauVar6[1][6] = 0;
  auVar1._14_2_ = uRam00150c4f;
  auVar1._0_14_ = auRam00150c41;
  *pauVar6 = auVar1;
  *(ulonglong *)(*pauVar6 + 0xe) = CONCAT62(uRam00150c51,uRam00150c4f);
  uStack_8 = 0x8000002000000016;
  pauStack_c = pauVar6;
  export::_ZNSt3__29to_stringEi(auStack_18,*(undefined4 *)(param3 + 0x11c));
  unnamed_function_6835(param2,&pauStack_c,auStack_18);
  if (cStack_d < '\0') {
    unnamed_function_14769(auStack_18[0]);
  }
  unnamed_function_14769(pauVar6);
  pauVar6 = (undefined1 (*) [16])export::_Znwm(0x20);
  pauVar6[1][7] = 0;
  auVar2[0xf] = uRam00150c67;
  auVar2._0_15_ = auRam00150c58;
  *pauVar6 = auVar2;
  *(ulonglong *)(*pauVar6 + 0xf) = CONCAT71(uRam00150c68,uRam00150c67);
  uStack_8 = 0x8000002000000017;
  pauStack_c = pauVar6;
  export::_ZNSt3__29to_stringEi(auStack_18,*(undefined4 *)(param3 + 0x118));
  unnamed_function_6835(param2,&pauStack_c,auStack_18);
  if (cStack_d < '\0') {
    unnamed_function_14769(auStack_18[0]);
  }
  unnamed_function_14769(pauVar6);
  *(undefined4 *)(param1 + 1) = *(undefined4 *)(param2 + 1);
  *param1 = *param2;
  *param2 = 0;
  *(undefined4 *)(param2 + 1) = 0;
  return;
}



/* F6839   WASM index 6839  Address 0x8070423f */

void unnamed_function_6839(undefined8 *param1,undefined8 *param2,int param3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 (*pauVar3) [16];
  undefined4 auStack_18 [2];
  char cStack_d;
  undefined1 (*pauStack_c) [16];
  undefined8 uStack_8;
  
  pauVar3 = (undefined1 (*) [16])export::_Znwm(0x20);
  pauVar3[1][3] = 0;
  auVar2[0xf] = (undefined1)uRam00150fd1;
  auVar2._0_15_ = auRam00150fc2;
  *pauVar3 = auVar2;
  *(undefined4 *)(*pauVar3 + 0xf) = uRam00150fd1;
  uStack_8 = 0x8000002000000013;
  pauStack_c = pauVar3;
  export::_ZNSt3__29to_stringEi(auStack_18,*(undefined4 *)(param3 + 300));
  unnamed_function_6835(param2,&pauStack_c,auStack_18);
  if (cStack_d < '\0') {
    unnamed_function_14769(auStack_18[0]);
  }
  unnamed_function_14769(pauVar3);
  pauVar3 = (undefined1 (*) [16])export::_Znwm(0x20);
  pauVar3[1][5] = 0;
  auVar1._13_3_ = uRam00150fb9;
  auVar1._0_13_ = auRam00150fac;
  *pauVar3 = auVar1;
  *(ulonglong *)(*pauVar3 + 0xd) = CONCAT53(uRam00150fbc,uRam00150fb9);
  uStack_8 = 0x8000002000000015;
  pauStack_c = pauVar3;
  export::_ZNSt3__29to_stringEi(auStack_18,*(int *)(param3 + 300) - *(int *)(param3 + 0x130));
  unnamed_function_6835(param2,&pauStack_c,auStack_18);
  if (cStack_d < '\0') {
    unnamed_function_14769(auStack_18[0]);
  }
  unnamed_function_14769(pauVar3);
  *(undefined4 *)(param1 + 1) = *(undefined4 *)(param2 + 1);
  *param1 = *param2;
  *param2 = 0;
  *(undefined4 *)(param2 + 1) = 0;
  return;
}



/* F6840   WASM index 6840  Address 0x80704370 */

void unnamed_function_6840(undefined8 *param1,int *param2)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  undefined8 *puVar7;
  int iVar8;
  int param2_00;
  uint uVar9;
  
  *(undefined4 *)(param1 + 1) = 0;
  *param1 = 0;
  uVar3 = param2[1];
  if (uVar3 != 0) {
    piVar4 = (int *)*param2;
    uVar9 = (uint)*(char *)((int)piVar4 + 0xb);
    piVar5 = (int *)*piVar4;
    if (-1 < (int)uVar9) {
      piVar5 = piVar4;
    }
    uVar6 = piVar4[1];
    if (-1 < (int)uVar9) {
      uVar6 = uVar9;
    }
    if (uVar6 < 0xb) {
      if (uVar6 != 0) {
        if (uVar6 != 0) {
          memory_copy(0,0,uVar6,piVar5,param1);
        }
        if (*(char *)((int)param1 + 0xb) < '\0') {
          *(uint *)((int)param1 + 4) = uVar6;
        }
        else {
          *(char *)((int)param1 + 0xb) = (char)uVar6;
        }
        *(undefined1 *)((int)param1 + uVar6) = 0;
      }
    }
    else {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (param1,10,uVar6 - 10,0,0,0,uVar6,piVar5);
      uVar3 = param2[1];
    }
    if (1 < uVar3) {
      iVar2 = 0xc;
      uVar3 = 1;
      do {
        export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE9push_backEc
                  (param1,10);
        piVar4 = (int *)(*param2 + iVar2);
        uVar9 = (uint)*(char *)((int)piVar4 + 0xb);
        piVar5 = (int *)*piVar4;
        if (-1 < (int)uVar9) {
          piVar5 = piVar4;
        }
        uVar6 = piVar4[1];
        if (-1 < (int)uVar9) {
          uVar6 = uVar9;
        }
        param2_00 = (*(uint *)(param1 + 1) & 0x7fffffff) - 1;
        bVar1 = -1 < *(char *)((int)param1 + 0xb);
        if (bVar1) {
          param2_00 = 10;
        }
        iVar8 = *(int *)((int)param1 + 4);
        if (bVar1) {
          iVar8 = (int)*(char *)((int)param1 + 0xb);
        }
        if ((uint)(param2_00 - iVar8) < uVar6) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                    (param1,param2_00,(uVar6 + iVar8) - param2_00,iVar8,iVar8,0,uVar6,piVar5);
        }
        else if (uVar6 != 0) {
          puVar7 = *(undefined8 **)param1;
          if (bVar1) {
            puVar7 = param1;
          }
          if (uVar6 != 0) {
            memory_copy(0,0,uVar6,piVar5,iVar8 + (int)puVar7);
          }
          iVar8 = uVar6 + iVar8;
          if (*(char *)((int)param1 + 0xb) < '\0') {
            *(int *)((int)param1 + 4) = iVar8;
          }
          else {
            *(byte *)((int)param1 + 0xb) = (byte)iVar8 & 0x7f;
          }
          *(undefined1 *)(iVar8 + (int)puVar7) = 0;
        }
        iVar2 = iVar2 + 0xc;
        uVar3 = uVar3 + 1;
      } while (uVar3 < (uint)param2[1]);
    }
  }
  return;
}



/* F6841   WASM index 6841  Address 0x80704520 */

void unnamed_function_6841
               (undefined4 *param1,int *param2,int *param3,undefined8 *param4,undefined8 *param5)

{
  uint uVar1;
  int *piVar2;
  undefined1 uVar3;
  int param2_00;
  int *param1_00;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int *param1_01;
  uint uVar11;
  
  uVar8 = 0;
  iVar9 = (int)*(char *)((int)param3 + 0xb);
  piVar7 = (int *)*param3;
  if (-1 < iVar9) {
    piVar7 = param3;
  }
  param2_00 = param3[1];
  if (-1 < iVar9) {
    param2_00 = iVar9;
  }
  uVar1 = export::_ZNSt3__213__hash_memoryEPKvm(piVar7,param2_00);
  param1_00 = (int *)*param2;
  uVar4 = param1_00[1];
  if (uVar4 != 0) {
    uVar8 = uVar4 - 1 & uVar1;
    uVar5 = popcnt(uVar4);
    if ((1 < uVar5) && (uVar8 = uVar1, uVar4 <= uVar1)) {
      uVar8 = uVar1 % uVar4;
    }
    puVar6 = *(undefined4 **)(*param1_00 + uVar8 * 4);
    if ((puVar6 != (undefined4 *)0x0) && (piVar2 = (int *)*puVar6, piVar2 != (int *)0x0)) {
      do {
        uVar11 = piVar2[1];
        if (uVar1 == uVar11) {
          iVar10 = (int)*(char *)((int)piVar2 + 0x13);
          iVar9 = piVar2[3];
          if (-1 < iVar10) {
            iVar9 = iVar10;
          }
          if (iVar9 == param2_00) {
            param1_01 = (int *)piVar2[2];
            if (-1 < iVar10) {
              param1_01 = piVar2 + 2;
            }
            iVar9 = unnamed_function_14743(param1_01,piVar7,param2_00);
            if (iVar9 == 0) {
              uVar3 = 0;
              goto code_r0x80704831;
            }
          }
        }
        else {
          if (uVar5 < 2) {
            uVar11 = uVar11 & uVar4 - 1;
          }
          else if (uVar4 <= uVar11) {
            uVar11 = uVar11 % uVar4;
          }
          if (uVar11 != uVar8) break;
        }
        piVar2 = (int *)*piVar2;
      } while (piVar2 != (int *)0x0);
    }
  }
  piVar2 = (int *)export::_Znwm(0x20);
  piVar2[1] = uVar1;
  *piVar2 = 0;
  if (*(char *)((int)param4 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (piVar2 + 2,*(undefined4 *)param4,*(undefined4 *)((int)param4 + 4));
  }
  else {
    piVar2[4] = *(int *)(param4 + 1);
    *(undefined8 *)(piVar2 + 2) = *param4;
  }
  piVar2[7] = *(int *)(param5 + 1);
  *(undefined8 *)(piVar2 + 5) = *param5;
  if ((float)(param1_00[3] + 1) <= (float)param1_00[4] * (float)uVar4) goto code_r0x80704794;
  uVar8 = (uint)((uVar4 & uVar4 - 1) != 0 || uVar4 < 3) | uVar4 << 1;
  uVar4 = (uint)CEIL((float)(param1_00[3] + 1) / (float)param1_00[4]);
  if (uVar8 <= uVar4) {
    uVar8 = uVar4;
  }
  if (uVar8 == 1) {
    uVar8 = 2;
  }
  else if ((uVar8 & uVar8 - 1) != 0) {
    uVar8 = export::_ZNSt3__212__next_primeEm(uVar8);
  }
  uVar4 = param1_00[1];
  if (uVar4 < uVar8) {
code_r0x80704758:
    unnamed_function_207(param1_00,uVar8);
  }
  else if (uVar8 < uVar4) {
    uVar5 = (uint)CEIL((float)(uint)param1_00[3] / (float)param1_00[4]);
    if ((uVar4 < 3) || (uVar11 = popcnt(uVar4), 1 < uVar11)) {
      uVar5 = export::_ZNSt3__212__next_primeEm(uVar5);
    }
    else {
      iVar9 = clz(uVar5 - 1);
      if (1 < uVar5) {
        uVar5 = 1 << (0x20U - iVar9 & 0x1f);
      }
    }
    if (uVar8 <= uVar5) {
      uVar8 = uVar5;
    }
    if (uVar8 < uVar4) goto code_r0x80704758;
  }
  uVar4 = param1_00[1];
  if ((uVar4 & uVar4 - 1) == 0) {
    uVar8 = uVar4 - 1 & uVar1;
  }
  else {
    uVar8 = uVar1;
    if (uVar4 <= uVar1) {
      uVar8 = uVar1 % uVar4;
    }
  }
code_r0x80704794:
  iVar9 = *param1_00;
  puVar6 = (undefined4 *)(iVar9 + uVar8 * 4);
  piVar7 = (int *)*puVar6;
  if (piVar7 == (int *)0x0) {
    *piVar2 = param1_00[2];
    param1_00[2] = (int)piVar2;
    *puVar6 = param1_00 + 2;
    if (*piVar2 != 0) {
      uVar8 = *(uint *)(*piVar2 + 4);
      if ((uVar4 & uVar4 - 1) == 0) {
        uVar8 = uVar8 & uVar4 - 1;
      }
      else if (uVar4 <= uVar8) {
        uVar8 = uVar8 % uVar4;
      }
      *(int **)(iVar9 + uVar8 * 4) = piVar2;
    }
  }
  else {
    *piVar2 = *piVar7;
    *piVar7 = (int)piVar2;
  }
  param1_00[3] = param1_00[3] + 1;
  uVar3 = 1;
code_r0x80704831:
  *(undefined1 *)(param1 + 1) = uVar3;
  *param1 = piVar2;
  return;
}



/* F6842   WASM index 6842  Address 0x8070483e */

undefined8 * unnamed_function_6842(int *param1,undefined8 *param2,undefined8 *param3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined8 *param1_00;
  uint uVar4;
  
  iVar1 = param1[1];
  uVar2 = iVar1 + 1;
  if (0xaaaaaaa < uVar2) {
    unnamed_function_201();
    do {
      halt_trap();
    } while( true );
  }
  uVar4 = param1[2] << 1;
  if (uVar4 <= uVar2) {
    uVar4 = uVar2;
  }
  uVar2 = 0xaaaaaaa;
  if ((uint)param1[2] < 0x5555555) {
    uVar2 = uVar4;
  }
  if (uVar2 == 0) {
    iVar3 = 0;
  }
  else {
    if (0xaaaaaaa < uVar2) {
      unnamed_function_197();
      do {
        halt_trap();
      } while( true );
    }
    iVar3 = export::_Znwm(uVar2 * 0x18);
  }
  param1_00 = (undefined8 *)(iVar3 + iVar1 * 0x18);
  if (*(char *)((int)param2 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (param1_00,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
  }
  else {
    *(undefined4 *)(param1_00 + 1) = *(undefined4 *)(param2 + 1);
    *param1_00 = *param2;
  }
  if (*(char *)((int)param3 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              ((undefined8 *)((int)param1_00 + 0xc),*(undefined4 *)param3,
               *(undefined4 *)((int)param3 + 4));
  }
  else {
    *(undefined4 *)((int)param1_00 + 0x14) = *(undefined4 *)(param3 + 1);
    *(undefined8 *)((int)param1_00 + 0xc) = *param3;
  }
  iVar3 = param1[1];
  iVar1 = *param1;
  if (iVar3 * 0x18 != 0) {
    memory_copy(0,0,iVar3 * 0x18,iVar1,param1_00 + iVar3 * -3);
  }
  param1[1] = (iVar3 * 0x18 + 0x18) / 0x18;
  *param1 = (int)(param1_00 + iVar3 * -3);
  param1[2] = uVar2;
  if (iVar1 != 0) {
    unnamed_function_14769(iVar1);
  }
  return param1_00 + 3;
}



/* F6843   WASM index 6843  Address 0x80704975 */

int unnamed_function_6843(int param1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param1 + 0xc0);
  if (iVar1 != 0) {
    iVar2 = iVar1;
    if (*(int *)(param1 + 0xc4) != 0) {
      iVar2 = *(int *)(param1 + 0xc4) * 0x18;
      do {
        if (*(char *)(iVar2 + iVar1 + -0xd) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar2 + iVar1 + -0x18));
        }
        iVar2 = iVar2 + -0x18;
      } while (iVar2 != 0);
      iVar2 = *(int *)(param1 + 0xc0);
    }
    *(int *)(param1 + 0xc4) = (iVar1 - iVar2) / 0x18;
    unnamed_function_14769(iVar2);
  }
  if (*(int *)(param1 + 0xa4) != 0) {
    *(undefined4 *)(param1 + 0xa8) = 0;
    unnamed_function_14769(*(int *)(param1 + 0xa4));
  }
  unnamed_function_6847(param1 + 0x54);
  if (*(char *)(param1 + 0x4f) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x44));
  }
  if (*(char *)(param1 + 0x43) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x38));
  }
  if (*(char *)(param1 + 0x37) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x2c));
  }
  if (*(char *)(param1 + 0x2b) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x20));
  }
  if (*(char *)(param1 + 0xf) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 4));
  }
  return param1;
}



/* F6844   WASM index 6844  Address 0x80704a97 */

void unnamed_function_6844(int *param1,int param2)

{
  bool bVar1;
  undefined1 auVar2 [16];
  int *piVar3;
  undefined4 uVar4;
  double dVar5;
  int *piVar6;
  int *piVar7;
  undefined4 *puVar8;
  int *piVar9;
  int iVar10;
  int param1_00;
  int iVar11;
  int *piVar12;
  undefined1 (*pauVar13) [16];
  uint uVar14;
  int aiStack_3c [2];
  char cStack_34;
  int iStack_28;
  undefined4 uStack_24;
  double dStack_20;
  undefined1 (*pauStack_14) [16];
  undefined1 (**ppauStack_10) [16];
  int *piStack_c;
  int *piStack_8;
  
  iVar11 = *(int *)(param2 + 0x10) + -1;
  *(int *)(param2 + 0x10) = iVar11;
  if (iVar11 == 0) {
    dVar5 = import::h::now();
    pauStack_14 = (undefined1 (*) [16])(param1[0x181] + param1[0x182] * 0x10);
    piVar12 = param1 + 0x181;
    piStack_c = &iStack_28;
    ppauStack_10 = &pauStack_14;
    iStack_28 = param2;
    dStack_20 = dVar5;
    piStack_8 = piVar12;
    if (param1[0x182] == param1[0x183]) {
      unnamed_function_319(&ppauStack_10);
      pauVar13 = pauStack_14;
    }
    else {
      auVar2._4_4_ = uStack_24;
      auVar2._0_4_ = param2;
      auVar2._8_8_ = dVar5;
      *pauStack_14 = auVar2;
      pauVar13 = pauStack_14 + 1;
    }
    uVar14 = (int)pauVar13 - param1[0x181] >> 4;
    param1[0x182] = uVar14;
    if (pauVar13 != (undefined1 (*) [16])param1[0x181]) {
      do {
        piVar6 = (int *)*piVar12;
        if ((uVar14 < 0x61) && (dVar5 - *(double *)(piVar6 + 2) <= 180000.0)) {
          return;
        }
        piVar7 = (int *)*piVar6;
        iVar11 = uVar14 * 0x10 + -0x10;
        if (iVar11 != 0) {
          memory_copy(0,0,iVar11,piVar6 + 4,piVar6);
        }
        param1[0x182] = (int)piVar6 + (iVar11 - param1[0x181]) >> 4;
        iVar11 = unnamed_function_169(param1 + 0x17b,piVar7 + 1);
        if (iVar11 != 0) {
          unnamed_function_170(aiStack_3c,param1 + 0x17b,iVar11);
          iVar11 = aiStack_3c[0];
          aiStack_3c[0] = 0;
          if (iVar11 != 0) {
            if ((cStack_34 == '\x01') && (*(char *)(iVar11 + 0x13) < '\0')) {
              unnamed_function_14769(*(undefined4 *)(iVar11 + 8));
            }
            unnamed_function_14769(iVar11);
          }
        }
        piVar6 = (int *)param1[0x15d];
        if (piVar6 != param1 + 0x15e) {
          do {
            if (piVar6[6] == *piVar7) {
              puVar8 = (undefined4 *)piVar6[8];
              if (puVar8 == (undefined4 *)param1[0x170]) {
                param1[0x170] = (int)(param1 + 0x160);
              }
              import::g::dvao(*puVar8);
              piVar6 = (int *)unnamed_function_6743(param1 + 0x15d,piVar6);
            }
            else {
              piVar9 = piVar6;
              piVar3 = (int *)piVar6[1];
              if ((int *)piVar6[1] == (int *)0x0) {
                do {
                  piVar6 = (int *)piVar9[2];
                  bVar1 = piVar9 != (int *)*piVar6;
                  piVar9 = piVar6;
                } while (bVar1);
              }
              else {
                do {
                  piVar6 = piVar3;
                  piVar3 = (int *)*piVar6;
                } while ((int *)*piVar6 != (int *)0x0);
              }
            }
          } while (piVar6 != param1 + 0x15e);
        }
        import::g::dprog(piVar7[5]);
        iVar11 = param1[0x179];
        if (iVar11 == 0) {
          iVar11 = 0;
        }
        else {
          piVar9 = (int *)param1[0x178];
          iVar10 = iVar11;
          piVar6 = piVar9;
          do {
            if (piVar7 == (int *)*piVar6) {
              iVar10 = piVar9[iVar11 + -1];
              piVar9[iVar11 + -1] = 0;
              param1_00 = *piVar6;
              *piVar6 = iVar10;
              if (param1_00 != 0) {
                uVar4 = unnamed_function_6843(param1_00);
                unnamed_function_14769(uVar4);
                piVar9 = (int *)param1[0x178];
                iVar11 = param1[0x179];
              }
              piVar6 = piVar9 + iVar11 + -1;
              iVar11 = *piVar6;
              *piVar6 = 0;
              if (iVar11 != 0) {
                uVar4 = unnamed_function_6843(iVar11);
                unnamed_function_14769(uVar4);
                piVar9 = (int *)param1[0x178];
              }
              iVar11 = (int)piVar6 - (int)piVar9 >> 2;
              param1[0x179] = iVar11;
              break;
            }
            piVar6 = piVar6 + 1;
            iVar10 = iVar10 + -1;
          } while (iVar10 != 0);
        }
        *(int *)(*param1 + 0x24) = iVar11;
        uVar14 = param1[0x182];
      } while (uVar14 != 0);
    }
  }
  return;
}



/* F6845   WASM index 6845  Address 0x80704da3 */

uint unnamed_function_6845(int param1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = 1;
  if (*(char *)(param1 + 0x51) == '\0') {
    iVar2 = import::g::gprog(*(undefined4 *)(param1 + 0x14),0x91b1);
    uVar1 = (uint)(iVar2 != 0);
    *(bool *)(param1 + 0x51) = iVar2 != 0;
  }
  return uVar1;
}



/* F6846   WASM index 6846  Address 0x80704dcd */

void unnamed_function_6846(int *param1,int param2)

{
  byte bVar1;
  bool bVar2;
  undefined4 ****param2_00;
  undefined1 (*pauVar3) [16];
  undefined8 *puVar4;
  char cVar5;
  undefined1 (*pauVar6) [16];
  undefined4 uVar7;
  undefined1 (*pauVar8) [16];
  uint uVar9;
  undefined4 uVar10;
  undefined4 *****pppppuVar11;
  undefined4 uVar12;
  int iVar13;
  undefined4 *****pppppuVar14;
  byte *pbVar15;
  byte *pbVar16;
  undefined1 (*pauVar17) [16];
  undefined4 *puVar18;
  uint uVar19;
  undefined1 (*pauVar20) [16];
  undefined4 *****pppppuVar21;
  undefined1 (*pauVar22) [16];
  undefined4 *****pppppuVar23;
  uint uVar24;
  undefined1 (*pauVar25) [16];
  undefined1 (*pauVar26) [16];
  undefined1 (*pauVar27) [16];
  int iVar28;
  undefined8 *puVar29;
  uint uVar30;
  undefined1 (**ppauStack_b0) [16];
  undefined1 (**ppauStack_ac) [16];
  uint *puStack_a8;
  uint *puStack_a0;
  undefined4 *puStack_9c;
  uint *puStack_98;
  int iStack_90;
  int iStack_8c;
  undefined4 ****ppppuStack_88;
  undefined4 ****ppppuStack_7c;
  undefined1 (*pauStack_78) [16];
  undefined4 uStack_74;
  undefined4 ****ppppuStack_70;
  undefined1 (*pauStack_6c) [16];
  undefined4 uStack_68;
  undefined1 (*pauStack_64) [16];
  undefined1 (*pauStack_60) [16];
  undefined4 ***pppuStack_5c;
  undefined4 ****ppppuStack_54;
  uint uStack_50;
  undefined4 uStack_4c;
  undefined4 ****ppppuStack_48;
  undefined8 uStack_44;
  uint uStack_3c;
  undefined4 uStack_38;
  uint uStack_34;
  undefined8 uStack_30;
  undefined4 uStack_28;
  undefined4 ****ppppuStack_24;
  undefined8 uStack_20;
  undefined1 (*pauStack_18) [16];
  undefined1 (*pauStack_14) [16];
  undefined4 ****ppppuStack_10;
  undefined1 (*pauStack_c) [16];
  undefined4 uStack_8;
  
  if (*(char *)(param2 + 0x50) == '\0') {
    *(undefined1 *)(param2 + 0x50) = 1;
    if ((*(char *)(*param1 + 0x84) == '\x01') &&
       (iVar13 = import::g::lstat(*(undefined4 *)(param2 + 0x14)), iVar13 == 0)) {
      ppppuStack_70 = (undefined4 ****)export::_Znwm(0x2010);
      pauStack_6c = (undefined1 (*) [16])0x2000;
      uStack_68 = &_function_ram_80000cd0.function_4911;
      memory_fill(0,0x2001,0,ppppuStack_70);
      pauVar8 = (undefined1 (*) [16])
                import::g::plog(*(undefined4 *)(param2 + 0x14),*(undefined4 *)(param2 + 0x18),
                                *(undefined4 *)(param2 + 0x1c),ppppuStack_70,0x2000);
      pauVar26 = (undefined1 (*) [16])(int)uStack_68._3_1_;
      pauVar20 = pauStack_6c;
      if (-1 < (int)pauVar26) {
        pauVar20 = pauVar26;
      }
      if (pauVar8 <= pauVar20) {
        pauVar20 = pauVar8;
      }
      pppppuVar21 = (undefined4 *****)ppppuStack_70;
      pauVar8 = pauVar20;
      if (-1 < (int)pauVar26) {
        uStack_68 = (byte *)(CONCAT13((char)pauVar20,(undefined3)uStack_68) & 0x7fffffff);
        pppppuVar21 = &ppppuStack_70;
        pauVar8 = pauStack_6c;
      }
      pauStack_6c = pauVar8;
      *(undefined1 *)((int)pppppuVar21 + (int)pauVar20) = 0;
      iStack_90 = *(int *)(param2 + 0x20);
      if (-1 < *(char *)(param2 + 0x2b)) {
        iStack_90 = param2 + 0x20;
      }
      iStack_8c = *(int *)(param2 + 0x2c);
      if (-1 < *(char *)(param2 + 0x37)) {
        iStack_8c = param2 + 0x2c;
      }
      ppppuStack_88 = ppppuStack_70;
      if (-1 < (int)uStack_68) {
        ppppuStack_88 = &ppppuStack_70;
      }
      unnamed_function_7048(2,0x136e7d,&iStack_90);
      if ((int)uStack_68 < 0) {
        unnamed_function_14769(ppppuStack_70);
      }
    }
    import::g::dsh(*(undefined4 *)(param2 + 0x18));
    import::g::dsh(*(undefined4 *)(param2 + 0x1c));
    ppppuStack_24 = (undefined4 ****)export::_Znwm(0x10010);
    uStack_20 = 0x8001001000010000;
    memory_fill(0,0x10001,0,ppppuStack_24);
    uVar9 = import::g::nunifx(*(undefined4 *)(param2 + 0x14),ppppuStack_24,0x10000);
    uVar30 = (uint)(char)uStack_20._7_1_;
    uVar24 = (uint)uStack_20;
    if (-1 < (int)uVar30) {
      uVar24 = uVar30;
    }
    if (uVar24 < uVar9) {
      export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6assignEmc
                (&ppppuStack_24,uVar9,0);
      iVar13 = (int)(char)uStack_20._7_1_;
      pppppuVar21 = (undefined4 *****)ppppuStack_24;
      if (-1 < iVar13) {
        pppppuVar21 = &ppppuStack_24;
      }
      iVar28 = (uint)uStack_20;
      if (-1 < iVar13) {
        iVar28 = iVar13;
      }
      uVar9 = import::g::nunifx(*(undefined4 *)(param2 + 0x14),pppppuVar21,iVar28);
      uVar30 = (uint)uStack_20._7_1_;
    }
    uVar24 = (uint)uStack_20;
    if (-1 < (char)uVar30) {
      uVar24 = uVar30;
    }
    if (uVar9 <= uVar24) {
      uVar24 = uVar9;
    }
    if ((char)uVar30 < '\0') {
      uStack_20 = CONCAT44(uStack_20._4_4_,uVar24);
      pppppuVar21 = (undefined4 *****)ppppuStack_24;
    }
    else {
      uStack_20 = CONCAT17((char)uVar24,(undefined7)uStack_20) & 0x7fffffffffffffff;
      pppppuVar21 = &ppppuStack_24;
    }
    *(undefined1 *)((int)pppppuVar21 + uVar24) = 0;
    uVar24 = (uint)(char)uStack_20._7_1_;
    uVar30 = (uint)uStack_20;
    if (-1 < (int)uVar24) {
      uVar30 = uVar24;
    }
    if (uVar30 != 0) {
      pbVar15 = (byte *)(param2 + 0xa4);
      pauVar20 = (undefined1 (*) [16])(param2 + 0x54);
      uVar9 = 0;
      do {
        uVar19 = uVar30 - uVar9;
        pppppuVar21 = (undefined4 *****)ppppuStack_24;
        if (-1 < (int)uVar24) {
          pppppuVar21 = &ppppuStack_24;
        }
        iVar13 = unnamed_function_14742((int)pppppuVar21 + uVar9,10,uVar19);
        uVar24 = uVar30;
        if (iVar13 - (int)pppppuVar21 != 0xffffffff) {
          uVar24 = iVar13 - (int)pppppuVar21;
        }
        if (iVar13 == 0) {
          uVar24 = uVar30;
        }
        if (uVar24 - uVar9 <= uVar19) {
          uVar19 = uVar24 - uVar9;
        }
        if (0x7fffffee < uVar19) goto code_r0x80706496;
        if (uVar19 < 0xb) {
          uStack_28 = CONCAT13((char)uVar19,(undefined3)uStack_28);
          puVar29 = &uStack_30;
        }
        else {
          puVar29 = (undefined8 *)export::_Znwm((uVar19 & 0x7ffffff0) + 0x10);
          uStack_28 = (uVar19 & 0x7ffffff0) + 0x80000010;
          uStack_30 = CONCAT44(uVar19,puVar29);
        }
        if (uVar19 != 0) {
          memory_copy(0,0,uVar19,(int)pppppuVar21 + uVar9,puVar29);
        }
        *(undefined1 *)(uVar19 + (int)puVar29) = 0;
        cVar5 = uStack_28._3_1_;
        uVar9 = (uint)uStack_28._3_1_;
        uVar30 = uStack_30._4_4_;
        if (-1 < (int)uVar9) {
          uVar30 = uVar9;
        }
        if (uVar30 != 0) {
          uStack_34 = 0;
          uStack_38 = 0;
          uStack_3c = 0;
          puStack_a0 = &uStack_34;
          puStack_9c = &uStack_38;
          puStack_98 = &uStack_3c;
          puVar29 = (undefined8 *)uStack_30;
          if (-1 < (int)uVar9) {
            puVar29 = &uStack_30;
          }
          iVar13 = unnamed_function_14719(puVar29,0x13ad02,&puStack_a0);
          uVar9 = uStack_3c;
          if (1 < iVar13) {
            if (uVar30 < uStack_3c) goto code_r0x80706491;
            uVar30 = uVar30 - uStack_3c;
            if (0x7fffffee < uVar30) goto code_r0x80706496;
            if (uVar30 < 0xb) {
              uStack_44 = CONCAT17((char)uVar30,(undefined7)uStack_44);
              pppppuVar21 = &ppppuStack_48;
            }
            else {
              pppppuVar21 = (undefined4 *****)export::_Znwm((uVar30 & 0x7ffffff0) + 0x10);
              uStack_44 = CONCAT44((uVar30 & 0x7ffffff0) + 0x80000010,uVar30);
              ppppuStack_48 = pppppuVar21;
            }
            if (uVar30 != 0) {
              memory_copy(0,0,uVar30,uVar9 + (int)puVar29,pppppuVar21);
            }
            *(undefined1 *)(uVar30 + (int)pppppuVar21) = 0;
            iVar13 = (int)uStack_44._7_1_;
            pppppuVar21 = (undefined4 *****)ppppuStack_48;
            if (-1 < iVar13) {
              pppppuVar21 = &ppppuStack_48;
            }
            iVar28 = (int)(undefined1 (*) [16])uStack_44;
            if (-1 < iVar13) {
              iVar28 = iVar13;
            }
            uVar10 = import::g::uloc(*(undefined4 *)(param2 + 0x14),pppppuVar21,iVar28);
            uVar30 = uStack_34;
            uVar12 = uStack_38;
            pauVar8 = (undefined1 (*) [16])uStack_44;
            if (-1 < uStack_44._7_1_) {
              pauVar8 = (undefined1 (*) [16])(int)uStack_44._7_1_;
            }
            if (pauVar8 != (undefined1 (*) [16])0x0) {
              pauVar3 = (undefined1 (*) [16])0x0;
              pauVar26 = pauVar20;
              do {
                pppppuVar21 = (undefined4 *****)ppppuStack_48;
                pauVar22 = (undefined1 (*) [16])(int)uStack_44._7_1_;
                bVar2 = -1 < (int)pauVar22;
                pppppuVar14 = (undefined4 *****)ppppuStack_48;
                if (bVar2) {
                  pppppuVar14 = &ppppuStack_48;
                }
                while( true ) {
                  pbVar16 = *pauVar3 + (int)pppppuVar14;
                  bVar1 = *pbVar16;
                  if (((bVar1 == 0x5f) || ((byte)(bVar1 - 0x30) < 10)) ||
                     ((byte)((bVar1 & 0xdf) + 0xbf) < 0x1a)) break;
                  pauVar3 = (undefined1 (*) [16])(*pauVar3 + 1);
                  if (pauVar8 <= pauVar3) goto code_r0x80705aa0;
                }
                pauVar27 = pauVar3;
                if (pauVar3 < pauVar8) {
                  pauVar6 = (undefined1 (*) [16])0x0;
                  pppppuVar11 = (undefined4 *****)ppppuStack_48;
                  if (-1 < (int)pauVar22) {
                    pppppuVar11 = &ppppuStack_48;
                  }
                  do {
                    bVar1 = (*pauVar6)[(int)pppppuVar11 + (int)pauVar3];
                    if (((bVar1 != 0x5f) && (9 < (byte)(bVar1 - 0x30))) &&
                       (0x19 < (byte)((bVar1 & 0xdf) + 0xbf))) {
                      pauVar27 = (undefined1 (*) [16])uStack_44;
                      if (bVar2) {
                        pauVar27 = pauVar22;
                      }
                      if (pauVar27 < pauVar3) goto code_r0x80706491;
                      pauVar25 = (undefined1 (*) [16])((int)pauVar27 - (int)pauVar3);
                      if (pauVar6 <= (undefined1 (*) [16])((int)pauVar27 - (int)pauVar3)) {
                        pauVar25 = pauVar6;
                      }
                      if ((undefined1 (*) [16])0x7fffffee < pauVar25) goto code_r0x80706496;
                      if (pauVar25 < (undefined1 (*) [16])0xb) {
                        uStack_8 = (byte *)CONCAT13((char)pauVar25,(undefined3)uStack_8);
                        pppppuVar11 = &ppppuStack_10;
                      }
                      else {
                        pppppuVar11 = (undefined4 *****)
                                      export::_Znwm(((uint)pauVar25 & 0x7ffffff0) + 0x10);
                        uStack_8 = _type_ram_80000008.type_0.param_types +
                                   ((uint)pauVar25 & 0x7ffffff0) + 1;
                        pauStack_c = pauVar25;
                        ppppuStack_10 = pppppuVar11;
                      }
                      if (pauVar25 != (undefined1 (*) [16])0x0) {
                        memory_copy(0,0,pauVar25,pbVar16,pppppuVar11);
                      }
                      (*pauVar25)[(int)pppppuVar11] = 0;
                      uVar9 = (uint)(pbVar16[(int)*pauVar6] == 0x5d);
                      pauVar27 = (undefined1 (*) [16])(*pauVar3 + uVar9 + (int)pauVar6);
                      goto code_r0x80705481;
                    }
                    pauVar6 = (undefined1 (*) [16])(*pauVar6 + 1);
                    pauVar27 = pauVar8;
                  } while ((undefined1 (*) [16])(*pauVar6 + (int)*pauVar3) < pauVar8);
                }
                pauVar6 = (undefined1 (*) [16])uStack_44;
                if (bVar2) {
                  pauVar6 = pauVar22;
                }
                if (pauVar6 < pauVar3) goto code_r0x80706491;
                pauVar25 = (undefined1 (*) [16])((int)pauVar8 - (int)pauVar3);
                if (pauVar8 < pauVar25) {
                  pauVar25 = (undefined1 (*) [16])0x0;
                }
                pauVar17 = (undefined1 (*) [16])((int)pauVar6 - (int)pauVar3);
                if (pauVar25 <= (undefined1 (*) [16])((int)pauVar6 - (int)pauVar3)) {
                  pauVar17 = pauVar25;
                }
                if ((undefined1 (*) [16])0x7fffffee < pauVar17) goto code_r0x80706496;
                if (pauVar17 < (undefined1 (*) [16])0xb) {
                  uStack_8 = (byte *)CONCAT13((char)pauVar17,(undefined3)uStack_8);
                  pppppuVar11 = &ppppuStack_10;
                }
                else {
                  pppppuVar11 = (undefined4 *****)
                                export::_Znwm(((uint)pauVar17 & 0x7ffffff0) + 0x10);
                  uStack_8 = _type_ram_80000008.type_0.param_types +
                             ((uint)pauVar17 & 0x7ffffff0) + 1;
                  pauStack_c = pauVar17;
                  ppppuStack_10 = pppppuVar11;
                }
                uVar9 = 0;
                if (pauVar17 != (undefined1 (*) [16])0x0) {
                  pppppuVar23 = pppppuVar21;
                  if (-1 < (int)pauVar22) {
                    pppppuVar23 = &ppppuStack_48;
                  }
                  memory_copy(0,0,pauVar17,(int)pppppuVar23 + (int)pauVar3,pppppuVar11);
                }
                (*pauVar17)[(int)pppppuVar11] = 0;
code_r0x80705481:
                cVar5 = '\0';
                pauVar3 = pauVar27;
                if (pauVar27 < pauVar8) {
                  if ((*pauVar27)[(int)pppppuVar14] != '[') {
                    if (-1 < (int)pauVar22) {
                      pppppuVar21 = &ppppuStack_48;
                    }
                    if (*(char *)((int)pppppuVar21 + (int)pauVar27) != '.') goto code_r0x807054cf;
                  }
                  cVar5 = (*pauVar27)[(int)pppppuVar14];
                  pauVar3 = (undefined1 (*) [16])(*pauVar27 + (cVar5 != '\0'));
                }
code_r0x807054cf:
                if (uVar9 != 0) {
                  pppppuVar21 = (undefined4 *****)ppppuStack_10;
                  if (-1 < (int)uStack_8) {
                    pppppuVar21 = &ppppuStack_10;
                  }
                  uVar7 = unnamed_function_14730(pppppuVar21);
                  export::_ZNSt3__29to_stringEi(&ppppuStack_70,uVar7);
                  if ((int)uStack_8 < 0) {
                    unnamed_function_14769(ppppuStack_10);
                  }
                  uStack_8 = uStack_68;
                  ppppuStack_10 = ppppuStack_70;
                  pauStack_c = pauStack_6c;
                }
                if ((cVar5 == '\0') ||
                   ((cVar5 == '[' && ((undefined1 (*) [16])(*pauVar3 + 2) == pauVar8)))) {
                  pauStack_14 = (undefined1 (*) [16])export::_Znwm(0x50);
                  *pauStack_14 = ZEXT816(0);
                  pauStack_14[1] = ZEXT816(0);
                  *(undefined8 *)(pauStack_14[2] + 4) = 0;
                  *(undefined4 *)pauStack_14[2] = 1;
                  *(undefined1 (*) [16])(pauStack_14[2] + 0xc) = ZEXT816(0);
                  *(undefined1 (*) [16])(pauStack_14[3] + 0xc) = ZEXT816(0);
                  *(undefined4 *)(pauStack_14[4] + 0xc) = 0x3f800000;
                  (*pauStack_14)[0] = cVar5 != '\0';
                  if ((int)uStack_8 < 0) {
                    export::
                    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                              (*pauStack_14 + 4,ppppuStack_10,pauStack_c);
                  }
                  else {
                    *(byte **)(*pauStack_14 + 0xc) = uStack_8;
                    *(ulonglong *)(*pauStack_14 + 4) = CONCAT44(pauStack_c,ppppuStack_10);
                  }
                  pauVar8 = pauStack_14;
                  pauStack_14[1][0] = (char)uVar9;
                  uVar7 = 0;
                  if (uVar9 != 0) {
                    pppppuVar21 = (undefined4 *****)ppppuStack_10;
                    if (-1 < (int)uStack_8) {
                      pppppuVar21 = &ppppuStack_10;
                    }
                    uVar7 = unnamed_function_14730(pppppuVar21);
                  }
                  *(undefined4 *)pauVar8[2] = uVar12;
                  *(uint *)(pauVar8[1] + 0xc) = uVar30;
                  *(undefined4 *)(pauVar8[1] + 8) = uVar10;
                  *(undefined4 *)(pauVar8[1] + 4) = uVar7;
                  ppppuStack_54 =
                       (undefined4 ****)(*(int *)pauVar26[3] + *(int *)(pauVar26[3] + 4) * 4);
                  uStack_68 = (byte *)(pauVar26 + 3);
                  pauStack_6c = (undefined1 (*) [16])&pauStack_14;
                  ppppuStack_70 = &ppppuStack_54;
                  pauStack_18 = pauVar8;
                  if (*(int *)(pauVar26[3] + 4) == *(int *)(pauVar26[3] + 8)) {
                    unnamed_function_1841(&ppppuStack_70);
                  }
                  else {
                    pauStack_14 = (undefined1 (*) [16])0x0;
                    *ppppuStack_54 = (undefined4 ***)pauVar8;
                    ppppuStack_54 = ppppuStack_54 + 1;
                  }
                  *(int *)(pauVar26[3] + 4) = (int)ppppuStack_54 - *(int *)pauVar26[3] >> 2;
                  ppppuStack_7c = (undefined4 ****)(*pauVar8 + 4);
                  ppppuStack_54 = (undefined4 ****)(pauVar26[3] + 0xc);
                  unnamed_function_167(&ppppuStack_70,&ppppuStack_54,ppppuStack_7c,&ppppuStack_7c);
                  ppppuStack_70[5] = (undefined4 ***)pauVar8;
                  if (pauVar26 == pauVar20) {
                    ppppuStack_54 =
                         (undefined4 ****)(*(int *)(param2 + 0xa4) + *(int *)(param2 + 0xa8) * 4);
                    pauStack_6c = (undefined1 (*) [16])&pauStack_18;
                    ppppuStack_70 = &ppppuStack_54;
                    if (*(int *)(param2 + 0xa8) == *(int *)(param2 + 0xac)) {
                      uStack_68 = pbVar15;
                      unnamed_function_350(&ppppuStack_70);
                      pppppuVar21 = (undefined4 *****)ppppuStack_54;
                    }
                    else {
                      *ppppuStack_54 = (undefined4 ***)pauVar8;
                      pppppuVar21 = (undefined4 *****)ppppuStack_54 + 1;
                      uStack_68 = pbVar15;
                    }
                    *(int *)(param2 + 0xa8) = (int)pppppuVar21 - *(int *)(param2 + 0xa4) >> 2;
                  }
                  pauVar8 = pauStack_14;
                  pauStack_14 = (undefined1 (*) [16])0x0;
                  if (pauVar8 != (undefined1 (*) [16])0x0) {
                    uVar12 = unnamed_function_6847(pauVar8);
                    unnamed_function_14769(uVar12);
                  }
                  if ((int)uStack_8 < 0) {
                    unnamed_function_14769(ppppuStack_10);
                  }
                  break;
                }
                iVar13 = unnamed_function_169(pauVar26[3] + 0xc,&ppppuStack_10);
                if (iVar13 == 0) {
                  pauStack_14 = (undefined1 (*) [16])0x0;
code_r0x8070580a:
                  pauStack_18 = (undefined1 (*) [16])export::_Znwm(0x50);
                  *pauStack_18 = ZEXT816(0);
                  pauStack_18[1] = ZEXT816(0);
                  *(undefined8 *)(pauStack_18[2] + 4) = 0;
                  *(undefined4 *)pauStack_18[2] = 1;
                  *(undefined1 (*) [16])(pauStack_18[2] + 0xc) = ZEXT816(0);
                  *(undefined1 (*) [16])(pauStack_18[3] + 0xc) = ZEXT816(0);
                  *(undefined4 *)(pauStack_18[4] + 0xc) = 0x3f800000;
                  (*pauStack_18)[0] = 2;
                  if ((int)uStack_8 < 0) {
                    export::
                    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                              (*pauStack_18 + 4,ppppuStack_10,pauStack_c);
                  }
                  else {
                    *(byte **)(*pauStack_18 + 0xc) = uStack_8;
                    *(ulonglong *)(*pauStack_18 + 4) = CONCAT44(pauStack_c,ppppuStack_10);
                  }
                  pauVar22 = pauStack_18;
                  pauStack_18[1][0] = (char)uVar9;
                  if (uVar9 == 0) {
                    uVar7 = 0;
                  }
                  else {
                    pppppuVar21 = (undefined4 *****)ppppuStack_10;
                    if (-1 < (int)uStack_8) {
                      pppppuVar21 = &ppppuStack_10;
                    }
                    uVar7 = unnamed_function_14730(pppppuVar21);
                  }
                  *(undefined4 *)(pauVar22[1] + 4) = uVar7;
                  ppppuStack_54 =
                       (undefined4 ****)(*(int *)pauVar26[3] + *(int *)(pauVar26[3] + 4) * 4);
                  uStack_68 = (byte *)(pauVar26 + 3);
                  pauStack_6c = (undefined1 (*) [16])&pauStack_18;
                  ppppuStack_70 = &ppppuStack_54;
                  pauStack_14 = pauVar22;
                  if (*(int *)(pauVar26[3] + 4) == *(int *)(pauVar26[3] + 8)) {
                    unnamed_function_1841(&ppppuStack_70);
                  }
                  else {
                    pauStack_18 = (undefined1 (*) [16])0x0;
                    *ppppuStack_54 = (undefined4 ***)pauVar22;
                    ppppuStack_54 = ppppuStack_54 + 1;
                  }
                  pauVar22 = pauStack_14;
                  *(int *)(pauVar26[3] + 4) = (int)ppppuStack_54 - *(int *)pauVar26[3] >> 2;
                  ppppuStack_7c = (undefined4 ****)(*pauStack_14 + 4);
                  ppppuStack_54 = (undefined4 ****)(pauVar26[3] + 0xc);
                  unnamed_function_167(&ppppuStack_70,&ppppuStack_54,ppppuStack_7c,&ppppuStack_7c);
                  ppppuStack_70[5] = (undefined4 ***)pauVar22;
                  if (pauVar26 == pauVar20) {
                    ppppuStack_54 =
                         (undefined4 ****)(*(int *)(param2 + 0xa4) + *(int *)(param2 + 0xa8) * 4);
                    pauStack_6c = (undefined1 (*) [16])&pauStack_14;
                    ppppuStack_70 = &ppppuStack_54;
                    if (*(int *)(param2 + 0xa8) == *(int *)(param2 + 0xac)) {
                      uStack_68 = pbVar15;
                      unnamed_function_350(&ppppuStack_70);
                      pppppuVar21 = (undefined4 *****)ppppuStack_54;
                    }
                    else {
                      *ppppuStack_54 = (undefined4 ***)pauStack_14;
                      pppppuVar21 = (undefined4 *****)ppppuStack_54 + 1;
                      uStack_68 = pbVar15;
                    }
                    *(int *)(param2 + 0xa8) = (int)pppppuVar21 - *(int *)(param2 + 0xa4) >> 2;
                  }
                  pauVar26 = pauStack_18;
                  pauStack_18 = (undefined1 (*) [16])0x0;
                  if (pauVar26 != (undefined1 (*) [16])0x0) {
                    uVar7 = unnamed_function_6847(pauVar26);
                    unnamed_function_14769(uVar7);
                  }
                }
                else {
                  pauStack_14 = *(undefined1 (**) [16])(iVar13 + 0x14);
                  if (*(undefined1 (**) [16])(iVar13 + 0x14) == (undefined1 (*) [16])0x0)
                  goto code_r0x8070580a;
                }
                pauVar26 = pauStack_14;
                if ((int)uStack_8 < 0) {
                  unnamed_function_14769(ppppuStack_10);
                }
              } while (pauVar3 < pauVar8);
            }
code_r0x80705aa0:
            if ((longlong)uStack_44 < 0) {
              unnamed_function_14769(ppppuStack_48);
            }
            cVar5 = uStack_28._3_1_;
          }
        }
        uVar9 = uVar24 + 1;
        if (cVar5 < '\0') {
          unnamed_function_14769((undefined8 *)uStack_30);
        }
        uVar24 = (uint)(char)uStack_20._7_1_;
        uVar30 = (uint)uStack_20;
        if (-1 < (int)uVar24) {
          uVar30 = uVar24;
        }
      } while (uVar9 < uVar30);
    }
    uStack_8 = (byte *)0x0;
    ppppuStack_10 = (undefined4 *****)0x0;
    pauStack_c = (undefined1 (*) [16])0x0;
    uStack_28 = 0;
    uStack_30 = 0;
    if (*(int *)(param2 + 0xa8) != 0) {
      iVar13 = *(int *)(param2 + 0xa8) << 2;
      puVar18 = *(undefined4 **)(param2 + 0xa4);
      do {
        ppppuStack_54 = (undefined4 ****)*puVar18;
        if (((undefined4 *****)ppppuStack_54)[7] + -0x2371 < (undefined4 ****)0x2 ||
            ((undefined4 *****)ppppuStack_54)[7] == (undefined4 ****)0x8b62) {
          ppppuStack_48 = ppppuStack_10 + (int)pauStack_c;
          uStack_68 = (byte *)&ppppuStack_10;
          pauStack_6c = (undefined1 (*) [16])&ppppuStack_54;
          ppppuStack_70 = &ppppuStack_48;
          if (pauStack_c == (undefined1 (*) [16])uStack_8) {
            unnamed_function_350(&ppppuStack_70);
            pppppuVar21 = (undefined4 *****)ppppuStack_48;
          }
          else {
            *ppppuStack_48 = ppppuStack_54;
            pppppuVar21 = (undefined4 *****)ppppuStack_48 + 1;
          }
          pauStack_c = (undefined1 (*) [16])((int)pppppuVar21 - (int)ppppuStack_10 >> 2);
        }
        else {
          ppppuStack_48 = (undefined4 ****)((int)(undefined8 *)uStack_30 + uStack_30._4_4_ * 4);
          uStack_68 = (byte *)&uStack_30;
          pauStack_6c = (undefined1 (*) [16])&ppppuStack_54;
          ppppuStack_70 = &ppppuStack_48;
          if (uStack_30._4_4_ == uStack_28) {
            unnamed_function_350(&ppppuStack_70);
            pppppuVar21 = (undefined4 *****)ppppuStack_48;
          }
          else {
            *ppppuStack_48 = ppppuStack_54;
            pppppuVar21 = (undefined4 *****)ppppuStack_48 + 1;
          }
          uStack_30 = CONCAT44((int)pppppuVar21 - (int)(undefined8 *)uStack_30 >> 2,
                               (undefined8 *)uStack_30);
        }
        puVar18 = puVar18 + 1;
        iVar13 = iVar13 + -4;
      } while (iVar13 != 0);
      if (pauStack_c != (undefined1 (*) [16])0x0) {
        unnamed_function_1163
                  (&ppppuStack_10,ppppuStack_10 + (int)pauStack_c,(undefined8 *)uStack_30,
                   (int)(undefined8 *)uStack_30 + uStack_30._4_4_ * 4,uStack_30._4_4_);
        if (*(int *)(param2 + 0xa4) != 0) {
          *(undefined4 *)(param2 + 0xa8) = 0;
          unnamed_function_14769(*(int *)(param2 + 0xa4));
        }
        *(undefined4 *****)(param2 + 0xa4) = ppppuStack_10;
        *(ulonglong *)(param2 + 0xa8) = CONCAT44(uStack_8,pauStack_c);
        uStack_8 = (byte *)0x0;
        ppppuStack_10 = (undefined4 *****)0x0;
        pauStack_c = (undefined1 (*) [16])0x0;
      }
    }
    ppppuStack_48 = (undefined4 ****)export::_Znwm(0x4010);
    uStack_44 = 0x8000401000004000;
    memory_fill(0,0x4001,0,ppppuStack_48);
    uVar30 = import::g::nattrx(*(undefined4 *)(param2 + 0x14),ppppuStack_48,0x4000);
    uVar9 = (uint)uStack_44._7_1_;
    uVar24 = (uint)(undefined1 (*) [16])uStack_44;
    if ((int)uVar9 >= 0) {
      uVar24 = uVar9;
    }
    if (uVar30 <= uVar24) {
      uVar24 = uVar30;
    }
    if ((int)uVar9 < 0) {
      uStack_44 = CONCAT44(uStack_44._4_4_,uVar24);
      pppppuVar21 = (undefined4 *****)ppppuStack_48;
    }
    else {
      uStack_44 = CONCAT17((char)uVar24,(undefined7)uStack_44) & 0x7fffffffffffffff;
      pppppuVar21 = &ppppuStack_48;
    }
    *(undefined1 *)((int)pppppuVar21 + uVar24) = 0;
    uVar9 = (uint)uStack_44._7_1_;
    uVar30 = uVar9 >> 0x1f;
    uVar24 = (uint)(undefined1 (*) [16])uStack_44;
    if (-1 < (int)uVar9) {
      uVar24 = uVar9;
    }
    if (uVar24 != 0) {
      puVar18 = (undefined4 *)(param2 + 0xc0);
      uVar9 = 0;
      do {
        uVar19 = uVar24 - uVar9;
        pppppuVar21 = (undefined4 *****)ppppuStack_48;
        if (uVar30 == 0) {
          pppppuVar21 = &ppppuStack_48;
        }
        iVar13 = unnamed_function_14742((int)pppppuVar21 + uVar9,10,uVar19);
        uVar30 = uVar24;
        if (iVar13 - (int)pppppuVar21 != 0xffffffff) {
          uVar30 = iVar13 - (int)pppppuVar21;
        }
        if (iVar13 == 0) {
          uVar30 = uVar24;
        }
        if (uVar30 - uVar9 <= uVar19) {
          uVar19 = uVar30 - uVar9;
        }
        if (0x7fffffee < uVar19) goto code_r0x80706496;
        if (uVar19 < 0xb) {
          uStack_4c = CONCAT13((char)uVar19,(undefined3)uStack_4c);
          pppppuVar14 = &ppppuStack_54;
        }
        else {
          pppppuVar14 = (undefined4 *****)export::_Znwm((uVar19 & 0x7ffffff0) + 0x10);
          uStack_4c = (uVar19 & 0x7ffffff0) + 0x80000010;
          ppppuStack_54 = pppppuVar14;
          uStack_50 = uVar19;
        }
        if (uVar19 != 0) {
          memory_copy(0,0,uVar19,(int)pppppuVar21 + uVar9,pppppuVar14);
        }
        *(undefined1 *)(uVar19 + (int)pppppuVar14) = 0;
        uVar19 = (uint)uStack_4c._3_1_;
        uVar24 = uStack_50;
        if (-1 < (int)uVar19) {
          uVar24 = uVar19;
        }
        if (uVar24 != 0) {
          pauStack_14 = (undefined1 (*) [16])0x0;
          pauStack_18 = (undefined1 (*) [16])0xffffffff;
          uStack_34 = 0;
          ppauStack_b0 = &pauStack_14;
          ppauStack_ac = &pauStack_18;
          puStack_a8 = &uStack_34;
          pppppuVar21 = (undefined4 *****)ppppuStack_54;
          if (-1 < (int)uVar19) {
            pppppuVar21 = &ppppuStack_54;
          }
          iVar13 = unnamed_function_14719(pppppuVar21,0x13ad02,&ppauStack_b0);
          uVar9 = uStack_34;
          if (1 < iVar13) {
            ppppuStack_70 = (undefined4 *****)0x0;
            pauStack_6c = (undefined1 (*) [16])0x0;
            uStack_68 = (byte *)0x0;
            pauStack_64 = (undefined1 (*) [16])0x0;
            pauStack_60 = (undefined1 (*) [16])0xffffffff;
            pppuStack_5c = (undefined4 ****)0x1;
            if (uVar24 < uStack_34) {
code_r0x80706491:
              unnamed_function_655();
              do {
                halt_trap();
              } while( true );
            }
            pauVar20 = (undefined1 (*) [16])(uVar24 - uStack_34);
            if ((undefined1 (*) [16])0x7fffffee < pauVar20) {
code_r0x80706496:
              unnamed_function_209();
              do {
                halt_trap();
              } while( true );
            }
            if (pauVar20 < (undefined1 (*) [16])0xb) {
              uStack_74 = (byte *)CONCAT13((char)pauVar20,(undefined3)uStack_74);
              pppppuVar14 = &ppppuStack_7c;
            }
            else {
              pppppuVar14 = (undefined4 *****)export::_Znwm(((uint)pauVar20 & 0x7ffffff0) + 0x10);
              uStack_74 = _type_ram_80000008.type_0.param_types + ((uint)pauVar20 & 0x7ffffff0) + 1;
              ppppuStack_7c = pppppuVar14;
              pauStack_78 = pauVar20;
            }
            if (pauVar20 != (undefined1 (*) [16])0x0) {
              memory_copy(0,0,pauVar20,uVar9 + (int)pppppuVar21,pppppuVar14);
            }
            (*pauVar20)[(int)pppppuVar14] = 0;
            ppppuStack_70 = ppppuStack_7c;
            pauStack_6c = pauStack_78;
            uStack_68 = uStack_74;
            pauStack_64 = pauStack_14;
            pauStack_60 = pauStack_18;
            if (pauStack_14[-0x8b6] + 6 < (undefined1 *)0x3) {
              pppuStack_5c = (undefined4 ***)(pauStack_14[-0x8b6] + 8);
            }
            pppppuVar21 = *(undefined4 ******)(param2 + 0xc0);
            if (*(int *)(param2 + 0xc4) != 0) {
              pppppuVar14 = pppppuVar21 + *(int *)(param2 + 0xc4) * 6;
              bVar2 = false;
code_r0x80705fed:
              pauVar8 = pauStack_6c;
              param2_00 = ppppuStack_70;
              pauVar26 = (undefined1 (*) [16])(int)uStack_68._3_1_;
              pauVar20 = pauStack_6c;
              pppppuVar11 = (undefined4 *****)ppppuStack_70;
              if (-1 < (int)pauVar26) {
                pauVar20 = pauVar26;
                pppppuVar11 = &ppppuStack_70;
              }
              do {
                pauVar22 = (undefined1 (*) [16])pppppuVar21[1];
                pauVar27 = (undefined1 (*) [16])(int)*(char *)((int)pppppuVar21 + 0xb);
                pauVar3 = pauVar22;
                if (-1 < (int)pauVar27) {
                  pauVar3 = pauVar27;
                }
                if (pauVar3 == pauVar20) {
                  pppppuVar23 = (undefined4 *****)*pppppuVar21;
                  if (-1 < (int)pauVar27) {
                    pppppuVar23 = pppppuVar21;
                  }
                  iVar13 = unnamed_function_14743(pppppuVar23,pppppuVar11,pauVar3);
                  if (iVar13 == 0) goto code_r0x80706054;
                }
                pppppuVar21 = pppppuVar21 + 6;
                if (pppppuVar21 == pppppuVar14) {
                  if (bVar2) goto code_r0x807063c2;
                  iVar13 = *(int *)(param2 + 0xc4);
                  pppppuVar21 = *(undefined4 ******)(param2 + 0xc0);
                  goto code_r0x807060ed;
                }
              } while( true );
            }
            iVar13 = 0;
code_r0x807060ed:
            if (*(int *)(param2 + 200) == iVar13) {
              iVar13 = *(int *)(param2 + 0xc4);
              uVar24 = iVar13 + 1;
              if (0xaaaaaaa < uVar24) {
                unnamed_function_201();
                do {
                  halt_trap();
                } while( true );
              }
              uVar9 = *(uint *)(param2 + 200) << 1;
              if (uVar9 <= uVar24) {
                uVar9 = uVar24;
              }
              uVar24 = 0xaaaaaaa;
              if (*(uint *)(param2 + 200) < 0x5555555) {
                uVar24 = uVar9;
              }
              if (uVar24 == 0) {
                iVar28 = 0;
              }
              else {
                if (0xaaaaaaa < uVar24) {
                  unnamed_function_197();
                  do {
                    halt_trap();
                  } while( true );
                }
                iVar28 = export::_Znwm(uVar24 * 0x18);
              }
              pppppuVar21 = (undefined4 *****)(iVar28 + iVar13 * 0x18);
              if ((int)uStack_68 < 0) {
                export::
                _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                          (pppppuVar21,ppppuStack_70,pauStack_6c);
                iVar13 = *(int *)(param2 + 0xc4);
              }
              else {
                pppppuVar21[2] = (undefined4 ****)uStack_68;
                *(ulonglong *)pppppuVar21 = CONCAT44(pauStack_6c,ppppuStack_70);
              }
              pppppuVar21[5] = (undefined4 ****)pppuStack_5c;
              *(ulonglong *)(pppppuVar21 + 3) = CONCAT44(pauStack_60,pauStack_64);
              puVar29 = (undefined8 *)*puVar18;
              pppppuVar14 = pppppuVar21 + iVar13 * -6;
              if (iVar13 != 0) {
                iVar28 = iVar13 * 0x18;
                puVar4 = puVar29;
                pppppuVar11 = pppppuVar14;
                if (((iVar28 - 0x18U) / 0x18 & 1) == 0) {
                  pppppuVar14[2] = *(undefined4 *****)(puVar29 + 1);
                  *(undefined8 *)pppppuVar14 = *puVar29;
                  *puVar29 = 0;
                  *(undefined4 *)(puVar29 + 1) = 0;
                  pppppuVar14[5] = *(undefined4 *****)((int)puVar29 + 0x14);
                  *(undefined8 *)(pppppuVar14 + 3) = *(undefined8 *)((int)puVar29 + 0xc);
                  puVar4 = puVar29 + 3;
                  pppppuVar11 = pppppuVar14 + 6;
                }
                if (0x17 < iVar28 - 0x18U) {
                  do {
                    pppppuVar11[2] = *(undefined4 *****)(puVar4 + 1);
                    *(undefined8 *)pppppuVar11 = *puVar4;
                    *(undefined4 *)(puVar4 + 1) = 0;
                    *puVar4 = 0;
                    pppppuVar11[5] = *(undefined4 *****)((int)puVar4 + 0x14);
                    *(undefined8 *)(pppppuVar11 + 3) = *(undefined8 *)((int)puVar4 + 0xc);
                    pppppuVar11[8] = *(undefined4 *****)(puVar4 + 4);
                    *(undefined8 *)(pppppuVar11 + 6) = puVar4[3];
                    *(undefined4 *)(puVar4 + 4) = 0;
                    puVar4[3] = 0;
                    pppppuVar11[0xb] = *(undefined4 *****)((int)puVar4 + 0x2c);
                    *(undefined8 *)(pppppuVar11 + 9) = *(undefined8 *)((int)puVar4 + 0x24);
                    pppppuVar11 = pppppuVar11 + 0xc;
                    puVar4 = puVar4 + 6;
                  } while (puVar4 != puVar29 + iVar13 * 3);
                }
                do {
                  if (*(char *)((int)puVar29 + 0xb) < '\0') {
                    unnamed_function_14769(*(undefined4 *)puVar29);
                  }
                  puVar29 = puVar29 + 3;
                  iVar28 = iVar28 + -0x18;
                } while (iVar28 != 0);
                puVar29 = (undefined8 *)*puVar18;
              }
              *puVar18 = pppppuVar14;
              *(uint *)(param2 + 200) = uVar24;
              *(int *)(param2 + 0xc4) = (iVar13 * 0x18 + 0x18) / 0x18;
              if (puVar29 != (undefined8 *)0x0) {
                unnamed_function_14769(puVar29);
              }
            }
            else {
              pppppuVar21 = pppppuVar21 + iVar13 * 6;
              if ((int)uStack_68 < 0) {
                export::
                _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                          (pppppuVar21,ppppuStack_70,pauStack_6c);
              }
              else {
                pppppuVar21[2] = (undefined4 ****)uStack_68;
                *(ulonglong *)pppppuVar21 = CONCAT44(pauStack_6c,ppppuStack_70);
              }
              pppppuVar21[5] = (undefined4 ****)pppuStack_5c;
              *(ulonglong *)(pppppuVar21 + 3) = CONCAT44(pauStack_60,pauStack_64);
            }
            *(int *)(param2 + 0xc4) = ((int)pppppuVar21 + (0x18 - *(int *)(param2 + 0xc0))) / 0x18;
code_r0x807063c2:
            if ((int)uStack_68 < 0) {
              unnamed_function_14769(ppppuStack_70);
            }
          }
        }
        uVar9 = uVar30 + 1;
        if ((int)uVar19 < 0) {
          unnamed_function_14769(ppppuStack_54);
        }
        uVar19 = (uint)uStack_44._7_1_;
        uVar30 = uVar19 >> 0x1f;
        uVar24 = (uint)(undefined1 (*) [16])uStack_44;
        if (-1 < (int)uVar19) {
          uVar24 = uVar19;
        }
      } while (uVar9 < uVar24);
    }
    if (uVar30 != 0) {
      unnamed_function_14769(ppppuStack_48);
    }
    iVar13 = (int)(undefined8 *)uStack_30;
    if ((undefined8 *)uStack_30 != (undefined8 *)0x0) {
      uStack_30 = uStack_30 & 0xffffffff;
      unnamed_function_14769(iVar13);
    }
    if ((undefined4 *****)ppppuStack_10 != (undefined4 *****)0x0) {
      pauStack_c = (undefined1 (*) [16])0x0;
      unnamed_function_14769(ppppuStack_10);
    }
    if ((longlong)uStack_20 < 0) {
      unnamed_function_14769(ppppuStack_24);
    }
  }
  return;
code_r0x80706054:
  if (pppppuVar21 != &ppppuStack_70) {
    if ((int)pauVar27 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                (pppppuVar21,pppppuVar11,pauVar22);
    }
    else if ((int)pauVar26 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                (pppppuVar21,param2_00,pauVar8);
    }
    else {
      pppppuVar21[2] = (undefined4 ****)uStack_68;
      *(ulonglong *)pppppuVar21 = CONCAT44(pauStack_6c,ppppuStack_70);
    }
  }
  pppppuVar21[5] = (undefined4 ****)pppuStack_5c;
  *(ulonglong *)(pppppuVar21 + 3) = CONCAT44(pauStack_60,pauStack_64);
  bVar2 = true;
  pppppuVar21 = pppppuVar21 + 6;
  if (pppppuVar21 == pppppuVar14) goto code_r0x807063c2;
  goto code_r0x80705fed;
}



/* F6847   WASM index 6847  Address 0x8070649d */

int unnamed_function_6847(int param1)

{
  undefined4 param1_00;
  int iVar1;
  int iVar2;
  int *piVar3;
  int param1_01;
  
  piVar3 = (int *)*(int *)(param1 + 0x44);
  while (piVar3 != (int *)0x0) {
    iVar1 = *piVar3;
    if (*(char *)((int)piVar3 + 0x13) < '\0') {
      unnamed_function_14769(piVar3[2]);
    }
    unnamed_function_14769(piVar3);
    piVar3 = (int *)iVar1;
  }
  iVar1 = *(int *)(param1 + 0x3c);
  *(undefined4 *)(param1 + 0x3c) = 0;
  if (iVar1 != 0) {
    unnamed_function_14769(iVar1);
  }
  iVar1 = *(int *)(param1 + 0x30);
  if (iVar1 != 0) {
    iVar2 = iVar1;
    if (*(int *)(param1 + 0x34) != 0) {
      iVar2 = *(int *)(param1 + 0x34) << 2;
      do {
        piVar3 = (int *)(iVar2 + iVar1 + -4);
        param1_01 = *piVar3;
        *piVar3 = 0;
        if (param1_01 != 0) {
          param1_00 = unnamed_function_6847(param1_01);
          unnamed_function_14769(param1_00);
        }
        iVar2 = iVar2 + -4;
      } while (iVar2 != 0);
      iVar2 = *(int *)(param1 + 0x30);
    }
    *(int *)(param1 + 0x34) = iVar1 - iVar2 >> 2;
    unnamed_function_14769(iVar2);
  }
  if (*(int *)(param1 + 0x24) != 0) {
    *(undefined4 *)(param1 + 0x28) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x24));
  }
  if (*(char *)(param1 + 0xf) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 4));
  }
  return param1;
}



/* F6848   WASM index 6848  Address 0x80706599 */

void unnamed_function_6848(int param1,int param2,int *param3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  double dVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  int param2_00;
  uint uVar9;
  undefined1 auStack_120 [128];
  undefined1 auStack_a0 [128];
  undefined1 auStack_20 [16];
  undefined1 auStack_10 [16];
  
  iVar1 = 0;
  if ((((*(uint *)(param2 + 0x40) & *(uint *)(param1 + 0x200)) != 0) &&
      ((*(byte *)(param1 + 0x338) & 1) == 0)) && ((byte)(*(char *)(param1 + 0x10) - 3U) < 3)) {
    if (*(char *)(param1 + 0x10) == '\x05') {
      if ((*(int *)(param1 + 0x38c) != 0) && (*(int *)(param1 + 0x380) != 0)) {
        if (*(char *)(param1 + 0x3b8) == '\0') {
          unnamed_function_6830(param1);
        }
        auStack_10 = *(undefined1 (*) [16])(param1 + 0x3d0);
        auStack_20 = *(undefined1 (*) [16])(param1 + 0x3c0);
        param2_00 = param1 + 0x118;
        unnamed_function_644(auStack_20,param2_00);
        dVar4 = unnamed_function_4149(param2_00);
        auStack_10._8_8_ = dVar4 * (double)auStack_10._8_8_;
        iVar3 = unnamed_function_4154(param2,auStack_20,0);
        if ((iVar3 != 0) && (0 < *(int *)(param1 + 0x3b4))) {
          do {
            unnamed_function_6829(auStack_120,param1,iVar1);
            unnamed_function_4139(auStack_a0,param2_00,auStack_120);
            uVar2 = param3[1];
            unnamed_function_6849(param1,auStack_a0,param2,param3);
            uVar9 = param3[1];
            if (uVar2 < uVar9) {
              iVar3 = *param3;
              uVar5 = uVar9 - uVar2 & 3;
              uVar6 = uVar2;
              if (uVar5 != 0) {
                uVar6 = uVar2 + uVar5;
                piVar7 = (int *)(iVar3 + uVar2 * 0x30 + 0x20);
                do {
                  *piVar7 = param1;
                  piVar7[2] = iVar1;
                  piVar7 = piVar7 + 0xc;
                  uVar5 = uVar5 - 1;
                } while (uVar5 != 0);
              }
              if (uVar2 - uVar9 < 0xfffffffd) {
                iVar8 = uVar9 - uVar6;
                iVar3 = iVar3 + uVar6 * 0x30;
                do {
                  *(int *)(iVar3 + 0x58) = iVar1;
                  *(int *)(iVar3 + 0x20) = param1;
                  *(int *)(iVar3 + 0x28) = iVar1;
                  *(int *)(iVar3 + 0x88) = iVar1;
                  *(int *)(iVar3 + 0x50) = param1;
                  *(int *)(iVar3 + 0xb8) = iVar1;
                  *(int *)(iVar3 + 0x80) = param1;
                  *(int *)(iVar3 + 0xb0) = param1;
                  iVar3 = iVar3 + 0xc0;
                  iVar8 = iVar8 + -4;
                } while (iVar8 != 0);
              }
            }
            iVar1 = iVar1 + 1;
          } while (iVar1 < *(int *)(param1 + 0x3b4));
        }
      }
    }
    else {
      unnamed_function_6849(param1,param1 + 0x118,param2,param3);
    }
  }
  if (*(int *)(param1 + 0x28) != 0) {
    iVar1 = 0;
    uVar2 = 0;
    do {
      unnamed_function_6848(*(undefined4 *)(*(int *)(param1 + 0x24) + iVar1),param2,param3);
      iVar1 = iVar1 + 8;
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(uint *)(param1 + 0x28));
  }
  return;
}



/* F6849   WASM index 6849  Address 0x807067d0 */

void unnamed_function_6849(int param1,undefined4 param2,undefined1 (*param3) [16],undefined4 param4)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  uint uVar3;
  undefined4 uVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  int iVar9;
  int iVar10;
  uint *puVar11;
  uint *puVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  int *piVar16;
  uint uVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  int iStack_180;
  int *piStack_17c;
  double dStack_100;
  undefined1 auStack_f8 [16];
  undefined1 auStack_e8 [16];
  double dStack_d8;
  double dStack_d0;
  double dStack_c8;
  undefined1 auStack_c0 [16];
  undefined1 auStack_b0 [16];
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [8];
  undefined8 uStack_78;
  undefined8 uStack_70;
  
  if (*(int *)(param1 + 0x38c) == 0) {
    return;
  }
  iVar9 = *(int *)(param1 + 0x380);
  if (iVar9 == 0) {
    return;
  }
  if (*(char *)(iVar9 + 0x39) == '\0') {
    unnamed_function_6762(iVar9);
  }
  auStack_90 = *(undefined1 (*) [16])(iVar9 + 0x80);
  auStack_a0 = *(undefined1 (*) [16])(iVar9 + 0x70);
  unnamed_function_644(auStack_a0,param2);
  dVar5 = unnamed_function_4149(param2);
  dVar5 = dVar5 * (double)auStack_90._8_8_;
  auStack_90._8_8_ = dVar5;
  auStack_b0 = param3[2];
  dVar18 = *(double *)param3[3];
  auStack_c0._0_8_ = dVar18 * *(double *)(param3[2] + 8) + *(double *)param3[1];
  auStack_c0._8_8_ = SUB168(param3[1],8);
  dStack_d0 = dVar18 * *(double *)(param3[1] + 8) + *(double *)*param3;
  dStack_c8 = dVar18 * *(double *)param3[2] + *(double *)(*param3 + 8);
  dVar18 = (double)auStack_c0._0_8_ - (double)auStack_90._0_8_;
  if (dVar5 * dVar5 <
      dVar18 * dVar18 +
      (dStack_d0 - (double)auStack_a0._0_8_) * (dStack_d0 - (double)auStack_a0._0_8_) +
      (dStack_c8 - (double)auStack_a0._8_8_) * (dStack_c8 - (double)auStack_a0._8_8_)) {
    uStack_70 = 0.0;
    _auStack_80 = ZEXT816(0);
    iVar10 = unnamed_function_4154(&dStack_d0,auStack_a0,auStack_80);
    if (iVar10 == 0) {
      return;
    }
    dVar5 = *(double *)(param3[3] + 8) - *(double *)param3[3];
    if (dVar5 * dVar5 <
        ((double)auStack_c0._0_8_ - uStack_70) * ((double)auStack_c0._0_8_ - uStack_70) +
        (dStack_d0 - (double)auStack_80) * (dStack_d0 - (double)auStack_80) +
        (dStack_c8 - uStack_78) * (dStack_c8 - uStack_78)) {
      return;
    }
  }
  memory_copy(0,0,0x80,param2,auStack_80);
  uVar4 = unnamed_function_3199(auStack_80);
  memory_copy(0,0,0x80,uVar4,&iStack_180);
  dStack_d8 = -1.0;
  auStack_e8 = ZEXT816(0);
  dStack_100 = *(double *)*param3;
  auStack_f8 = *(undefined1 (*) [16])(*param3 + 8);
  unnamed_function_644(&dStack_100,&iStack_180);
  uStack_70 = *(double *)(param3[2] + 8) + *(double *)param3[1];
  auStack_80 = (undefined1  [8])
               (SUB168(*(undefined1 (*) [16])(param3[1] + 8),0) + SUB168(*param3,0));
  uStack_78 = SUB168(*(undefined1 (*) [16])(param3[1] + 8),8) + SUB168(*param3,8);
  unnamed_function_644(auStack_80,&iStack_180);
  dStack_d8 = uStack_70 - (double)auStack_f8._8_8_;
  dVar20 = (double)auStack_80 - dStack_100;
  dVar21 = uStack_78 - (double)auStack_f8._0_8_;
  dVar18 = dStack_d8 * dStack_d8 + dVar20 * dVar20 + dVar21 * dVar21;
  dVar5 = 1.0 / SQRT(dVar18);
  if (dVar18 == 0.0) {
    dVar5 = 1.0;
  }
  dStack_d8 = dStack_d8 * dVar5;
  auStack_e8._8_8_ = dVar21 * dVar5;
  auStack_e8._0_8_ = dVar20 * dVar5;
  if ((*(char *)(iVar9 + 0x38) != '\x01') ||
     (iVar9 = unnamed_function_4153(&dStack_100,iVar9 + 0x40), iVar9 != 0)) {
    auVar1 = _auStack_80;
    iVar9 = *(int *)(param1 + 0x380);
    uStack_78._0_1_ = 0;
    auStack_80 = (undefined1  [8])0x6e6f697469736f70;
    auVar2 = _auStack_80;
    uStack_78._4_4_ = auVar1._12_4_;
    _auStack_80 = auVar2._0_11_;
    uStack_78._3_1_ = 8;
    unnamed_function_6757(&iStack_180,iVar9,auStack_80);
    if (uStack_78._3_1_ < '\0') {
      unnamed_function_14769(auStack_80._0_4_);
    }
    if (iStack_180 != 0) {
      iVar10 = *(int *)(iVar9 + 0x1c);
      uStack_70 = (double)CONCAT44(param4,param2);
      auStack_80._4_4_ = param3;
      auStack_80._0_4_ = param1;
      uStack_78._0_4_ = &dStack_100;
      uStack_78._4_4_ = &iStack_180;
      dVar5 = (double)*(uint *)(iVar9 + 0x30);
      dVar18 = INFINITY;
      if (*(uint *)(iVar9 + 0x34) != 0xffffffff) {
        dVar18 = dVar5 + (double)*(uint *)(iVar9 + 0x34);
      }
      if (iVar10 == 0) {
        uVar17 = *(byte *)(iStack_180 + 0x10) - 1 & 0xff;
        if (uVar17 < 4) {
          uVar17 = (uint)*(byte *)(uVar17 + 0x198150);
        }
        else {
          uVar17 = 2;
        }
        uVar17 = *(uint *)(iStack_180 + 8) >> (uVar17 & 0x1f);
      }
      else {
        uVar17 = *(byte *)(iVar10 + 0x10) - 1 & 0xff;
        if (uVar17 < 4) {
          uVar17 = (uint)*(byte *)(uVar17 + 0x198150);
        }
        else {
          uVar17 = 2;
        }
        uVar17 = *(uint *)(iVar10 + 8) >> (uVar17 & 0x1f);
        iStack_180 = iVar10;
      }
      uVar17 = uVar17 / *(uint *)(iStack_180 + 0x14);
      dVar20 = (double)uVar17;
      if ((*(char *)(param1 + 0x3a0) == '\0') && (*(uint *)(param1 + 0x38c) < 2)) {
        if (*(uint *)(param1 + 0x38c) != 0) {
          iVar9 = **(int **)(param1 + 0x388);
          piVar16 = (int *)(*(int **)(param1 + 0x388))[1];
          if ((piVar16 != (int *)0x0) && (piVar16[1] == -1)) {
            (**(code **)((ulonglong)*(uint *)(*piVar16 + 8) * 4))(piVar16);
            iVar15 = piVar16[2];
            if ((iVar15 == 0) || (piVar16[2] = iVar15 + -1, iVar15 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
            }
          }
          if (iVar9 != 0) {
            if (dVar20 <= dVar18) {
              dVar18 = dVar20;
            }
            for (; dVar5 < dVar18; dVar5 = dVar5 + 3.0) {
              uVar14 = (uint)dVar5;
              uVar13 = uVar14 + 2;
              if (uVar17 <= uVar13) break;
              if (iVar10 == 0) {
                iVar15 = uVar14 + 1;
                uVar3 = uVar14;
              }
              else {
                dVar20 = unnamed_function_6749(iVar10,uVar14,0);
                dVar21 = unnamed_function_6749(iVar10,uVar14 + 1,0);
                dVar19 = unnamed_function_6749(iVar10,uVar13,0);
                uVar13 = (uint)dVar19;
                iVar15 = (int)dVar21;
                uVar3 = (int)dVar20;
              }
              unnamed_function_6851(auStack_80,iVar9,uVar3,iVar15,uVar13,uVar14 / 3);
            }
          }
        }
      }
      else if (*(int *)(iVar9 + 0x28) != 0) {
        puVar11 = *(uint **)(iVar9 + 0x24);
        puVar12 = puVar11 + *(int *)(iVar9 + 0x28) * 3;
        do {
          uVar13 = puVar11[2];
          if (((-1 < (int)uVar13) && ((int)uVar13 < *(int *)(param1 + 0x38c))) &&
             (iVar9 = *(int *)(*(int *)(param1 + 0x388) + uVar13 * 8), iVar9 != 0)) {
            dVar19 = (double)*puVar11;
            dVar21 = dVar5;
            if (dVar5 <= dVar19) {
              dVar21 = dVar19;
            }
            dVar6 = dVar18;
            if (dVar19 + (double)puVar11[1] <= dVar18) {
              dVar6 = dVar19 + (double)puVar11[1];
            }
            dVar19 = dVar20;
            if (dVar6 <= dVar20) {
              dVar19 = dVar6;
            }
            for (; dVar21 < dVar19; dVar21 = dVar21 + 3.0) {
              uVar14 = (uint)dVar21;
              uVar13 = uVar14 + 2;
              if (uVar17 <= uVar13) break;
              if (iVar10 == 0) {
                iVar15 = uVar14 + 1;
                uVar3 = uVar14;
              }
              else {
                dVar6 = unnamed_function_6749(iVar10,uVar14,0);
                dVar7 = unnamed_function_6749(iVar10,uVar14 + 1,0);
                dVar8 = unnamed_function_6749(iVar10,uVar13,0);
                uVar13 = (uint)dVar8;
                iVar15 = (int)dVar7;
                uVar3 = (int)dVar6;
              }
              unnamed_function_6851(auStack_80,iVar9,uVar3,iVar15,uVar13,uVar14 / 3);
            }
          }
          puVar11 = puVar11 + 3;
        } while (puVar11 != puVar12);
      }
    }
    if ((piStack_17c != (int *)0x0) &&
       (iVar9 = piStack_17c[1], piStack_17c[1] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_17c + 8) * 4))(piStack_17c);
      iVar9 = piStack_17c[2];
      if ((iVar9 == 0) || (piStack_17c[2] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_17c + 0x10) * 4))(piStack_17c);
      }
    }
  }
  return;
}



/* F6850   WASM index 6850  Address 0x80706e25 */

void unnamed_function_6850
               (undefined1 (*param1) [16],undefined1 (*param2) [16],uint param3,
               undefined1 (*param4) [16],int param5)

{
  undefined1 (*pauVar1) [16];
  undefined1 (*pauVar2) [16];
  int iVar3;
  int iVar4;
  undefined1 (*pauVar5) [16];
  double dVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  uint param3_00;
  undefined1 (*pauVar10) [16];
  undefined8 uVar11;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  iVar4 = 0;
  if ((param3 != 0) && (param3 != 1)) {
    if (param3 == 2) {
      pauVar1 = param2 + -3;
      if (*(double *)*pauVar1 < *(double *)*param1) {
        auVar7 = param1[2];
        *(undefined4 *)(param1[2] + 8) = *(undefined4 *)(param2[-1] + 8);
        auVar8 = param1[1];
        *(undefined1 (*) [16])(param1[1] + 8) = *(undefined1 (*) [16])(param2[-2] + 8);
        auVar9 = *param1;
        *(undefined1 (*) [16])(*param1 + 8) = *(undefined1 (*) [16])(param2[-3] + 8);
        *(undefined8 *)*param1 = *(undefined8 *)*pauVar1;
        uStack_8 = auVar7._8_4_;
        *(undefined4 *)(param2[-1] + 8) = uStack_8;
        uStack_10 = auVar7._0_8_;
        *(undefined8 *)param2[-1] = uStack_10;
        uStack_18 = auVar8._8_8_;
        *(undefined8 *)(param2[-2] + 8) = uStack_18;
        uStack_20 = auVar8._0_8_;
        *(undefined8 *)param2[-2] = uStack_20;
        uStack_28 = auVar9._8_8_;
        *(undefined8 *)(param2[-3] + 8) = uStack_28;
        uStack_30 = auVar9._0_8_;
        *(undefined8 *)*pauVar1 = uStack_30;
      }
    }
    else if ((int)param3 < 0x81) {
      pauVar1 = param1;
      if (param1 != param2) {
        while (pauVar5 = pauVar1 + 3, pauVar5 != param2) {
          dVar6 = *(double *)pauVar1[3];
          if (dVar6 < *(double *)*pauVar1) {
            uVar11 = *(undefined8 *)(pauVar1[5] + 8);
            auVar7 = *(undefined1 (*) [16])(pauVar1[4] + 8);
            auVar8 = *(undefined1 (*) [16])(pauVar1[3] + 8);
            *(undefined8 *)*pauVar5 = *(undefined8 *)*pauVar1;
            *(undefined1 (*) [16])(*pauVar5 + 8) = *(undefined1 (*) [16])(*pauVar1 + 8);
            *(undefined1 (*) [16])(pauVar5[1] + 8) = *(undefined1 (*) [16])(pauVar1[1] + 8);
            *(undefined4 *)(pauVar5[2] + 8) = *(undefined4 *)(pauVar1[2] + 8);
            pauVar2 = param1;
            iVar3 = iVar4;
            if (pauVar1 != param1) {
              do {
                pauVar2 = (undefined1 (*) [16])(*param1 + iVar3);
                if (*(double *)pauVar2[-3] <= dVar6) break;
                *(undefined4 *)(pauVar2[2] + 8) = *(undefined4 *)(pauVar2[-1] + 8);
                *(undefined8 *)pauVar2[2] = *(undefined8 *)pauVar2[-1];
                pauVar2[1] = pauVar2[-2];
                *pauVar2 = pauVar2[-3];
                iVar3 = iVar3 + -0x30;
                pauVar2 = param1;
              } while (iVar3 != 0);
            }
            *(double *)*pauVar2 = dVar6;
            *(undefined1 (*) [16])(*pauVar2 + 8) = auVar8;
            *(undefined1 (*) [16])(pauVar2[1] + 8) = auVar7;
            uStack_10._0_4_ = (undefined4)uVar11;
            *(undefined4 *)(pauVar2[2] + 8) = (undefined4)uStack_10;
          }
          iVar4 = iVar4 + 0x30;
          pauVar1 = pauVar5;
        }
      }
    }
    else {
      param3_00 = param3 >> 1;
      iVar4 = param3 - param3_00;
      pauVar1 = param1 + param3_00 * 3;
      if (param5 < (int)param3) {
        unnamed_function_6850(param1,pauVar1,param3_00,param4,param5);
        unnamed_function_6850(pauVar1,param2,iVar4,param4,param5);
        unnamed_function_6853(param1,pauVar1,param2,param3_00,iVar4,param4,param5);
      }
      else {
        unnamed_function_6852(param1,pauVar1,param3_00,param4);
        pauVar2 = param4 + param3_00 * 3;
        unnamed_function_6852(pauVar1,param2,iVar4,pauVar2);
        pauVar5 = param4 + param3 * 3;
        pauVar1 = pauVar2;
        do {
          if (pauVar1 == pauVar5) {
            if (pauVar2 == param4) {
              return;
            }
            iVar4 = 0;
            do {
              pauVar1 = (undefined1 (*) [16])(*param1 + iVar4);
              pauVar5 = (undefined1 (*) [16])(*param4 + iVar4);
              *(undefined4 *)(pauVar1[2] + 8) = *(undefined4 *)(pauVar5[2] + 8);
              *(undefined8 *)pauVar1[2] = *(undefined8 *)pauVar5[2];
              pauVar1[1] = pauVar5[1];
              *pauVar1 = *pauVar5;
              pauVar1 = (undefined1 (*) [16])(param4[3] + iVar4);
              iVar4 = iVar4 + 0x30;
            } while (pauVar1 != pauVar2);
            return;
          }
          if (*(double *)*pauVar1 < *(double *)*param4) {
            *(undefined4 *)(param1[2] + 8) = *(undefined4 *)(pauVar1[2] + 8);
            *(undefined8 *)param1[2] = *(undefined8 *)pauVar1[2];
            param1[1] = pauVar1[1];
            *param1 = *pauVar1;
            pauVar1 = pauVar1 + 3;
          }
          else {
            *(undefined4 *)(param1[2] + 8) = *(undefined4 *)(param4[2] + 8);
            *(undefined8 *)param1[2] = *(undefined8 *)param4[2];
            param1[1] = param4[1];
            *param1 = *param4;
            param4 = param4 + 3;
          }
          param1 = param1 + 3;
        } while (pauVar2 != param4);
        if (pauVar1 != pauVar5) {
          iVar4 = 0;
          do {
            pauVar2 = (undefined1 (*) [16])(*param1 + iVar4);
            pauVar10 = (undefined1 (*) [16])(*pauVar1 + iVar4);
            *(undefined4 *)(pauVar2[2] + 8) = *(undefined4 *)(pauVar10[2] + 8);
            *(undefined8 *)pauVar2[2] = *(undefined8 *)pauVar10[2];
            pauVar2[1] = pauVar10[1];
            *pauVar2 = *pauVar10;
            pauVar2 = (undefined1 (*) [16])(pauVar1[3] + iVar4);
            iVar4 = iVar4 + 0x30;
          } while (pauVar2 != pauVar5);
        }
      }
    }
  }
  return;
}



/* F6851   WASM index 6851  Address 0x807071d8 */

void unnamed_function_6851
               (int *param1,int param2,undefined4 param3,undefined4 param4,undefined4 param5,
               undefined4 param6)

{
  undefined1 auVar1 [16];
  double dVar2;
  double dVar3;
  double *pdVar4;
  int iVar5;
  undefined4 uVar6;
  int param2_00;
  int iVar7;
  int *piVar8;
  undefined1 (*pauVar9) [16];
  double dStack_90;
  double dStack_88;
  double dStack_80;
  double dStack_78;
  double dStack_70;
  double dStack_68;
  double dStack_60;
  double dStack_58;
  double dStack_50;
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [16];
  int iStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  double *pdStack_18;
  undefined1 *puStack_14;
  int *piStack_10;
  undefined4 uStack_c;
  double dStack_8;
  
  auStack_38 = ZEXT816(0);
  auStack_48 = ZEXT816(0);
  uStack_20 = 0xffffffff;
  iStack_28 = 0;
  uStack_24 = 0xffffffff;
  pdVar4 = (double *)param1[1];
  iVar5 = param1[2];
  uVar6 = *(undefined4 *)param1[3];
  param2_00 = *param1;
  if ((*(char *)(param2_00 + 0x10) == '\x04') && (*(int *)(param2_00 + 0x3a4) != 0)) {
    unnamed_function_6825(&dStack_60,param2_00,param3);
  }
  else {
    dVar2 = unnamed_function_6749(uVar6,param3,0);
    dVar3 = unnamed_function_6749(uVar6,param3,1);
    dStack_50 = unnamed_function_6749(uVar6,param3,2);
    dStack_60 = dVar2;
    dStack_58 = dVar3;
  }
  uVar6 = *(undefined4 *)param1[3];
  iVar7 = *param1;
  if ((*(char *)(iVar7 + 0x10) == '\x04') && (*(int *)(iVar7 + 0x3a4) != 0)) {
    unnamed_function_6825(&dStack_78,iVar7,param4);
  }
  else {
    dVar2 = unnamed_function_6749(uVar6,param4,0);
    dVar3 = unnamed_function_6749(uVar6,param4,1);
    dStack_68 = unnamed_function_6749(uVar6,param4,2);
    dStack_78 = dVar2;
    dStack_70 = dVar3;
  }
  uVar6 = *(undefined4 *)param1[3];
  iVar7 = *param1;
  if ((*(char *)(iVar7 + 0x10) == '\x04') && (*(int *)(iVar7 + 0x3a4) != 0)) {
    unnamed_function_6825(&dStack_90,iVar7,param5);
  }
  else {
    dVar2 = unnamed_function_6749(uVar6,param5,0);
    dVar3 = unnamed_function_6749(uVar6,param5,1);
    dStack_80 = unnamed_function_6749(uVar6,param5,2);
    dStack_90 = dVar2;
    dStack_88 = dVar3;
  }
  iVar7 = param1[4];
  dStack_8 = 0.0;
  pdStack_18 = (double *)0x0;
  puStack_14 = (undefined1 *)0x0;
  piStack_10 = (int *)0x0;
  uStack_c = 0;
  if (*(int *)(param2 + 0x18) == 1) {
    iVar5 = unnamed_function_4155(iVar5,&dStack_90,&dStack_78,&dStack_60,1,&pdStack_18);
  }
  else {
    iVar5 = unnamed_function_4155
                      (iVar5,&dStack_60,&dStack_78,&dStack_90,(uint)(*(int *)(param2 + 0x18) == 0),
                       &pdStack_18);
  }
  if (iVar5 != 0) {
    unnamed_function_644(&pdStack_18,iVar7);
    dVar2 = *pdVar4 - (double)CONCAT44(puStack_14,pdStack_18);
    dVar3 = pdVar4[1] - (double)CONCAT44(uStack_c,piStack_10);
    auStack_48._0_8_ =
         SQRT((pdVar4[2] - dStack_8) * (pdVar4[2] - dStack_8) + dVar2 * dVar2 + dVar3 * dVar3);
    if ((pdVar4[6] <= (double)auStack_48._0_8_) && ((double)auStack_48._0_8_ <= pdVar4[7])) {
      auStack_48._12_4_ = puStack_14;
      auStack_48._8_4_ = pdStack_18;
      auStack_38._4_4_ = uStack_c;
      auStack_38._0_4_ = piStack_10;
      auStack_38._8_8_ = dStack_8;
      piVar8 = (int *)param1[5];
      pauVar9 = (undefined1 (*) [16])(*piVar8 + piVar8[1] * 0x30);
      dStack_60 = (double)CONCAT44(dStack_60._4_4_,pauVar9);
      puStack_14 = auStack_48;
      pdStack_18 = &dStack_60;
      if (piVar8[1] == piVar8[2]) {
        iStack_28 = param2_00;
        uStack_24 = param6;
        piStack_10 = piVar8;
        unnamed_function_1192(&pdStack_18);
      }
      else {
        auVar1._4_4_ = param6;
        auVar1._0_4_ = param2_00;
        auVar1._8_4_ = uStack_20;
        auVar1._12_4_ = uStack_1c;
        pauVar9[2] = auVar1;
        pauVar9[1] = auStack_38;
        *pauVar9 = auStack_48;
        dStack_60._0_4_ = pauVar9 + 3;
      }
      piVar8[1] = ((int)dStack_60._0_4_ - *piVar8) / 0x30;
    }
  }
  return;
}



/* F6852   WASM index 6852  Address 0x807074fe */

void unnamed_function_6852
               (undefined1 (*param1) [16],undefined1 (*param2) [16],uint param3,
               undefined1 (*param4) [16])

{
  undefined1 (*pauVar1) [16];
  undefined1 (*pauVar2) [16];
  undefined1 (*pauVar3) [16];
  int iVar4;
  int iVar5;
  uint param3_00;
  
  iVar5 = 0;
  if (param3 != 0) {
    if (param3 == 1) {
      param4[2] = param1[2];
      param4[1] = param1[1];
      *param4 = *param1;
    }
    else {
      if (param3 == 2) {
        pauVar2 = param2 + -3;
        if (*(double *)*pauVar2 < *(double *)*param1) {
          param4[2] = param2[-1];
          param4[1] = param2[-2];
          *param4 = *pauVar2;
          param4[4] = param1[1];
          param4[3] = *param1;
          param4[5] = param1[2];
          return;
        }
        param4[2] = param1[2];
        param4[1] = param1[1];
        *param4 = *param1;
        param4[4] = param2[-2];
        param4[3] = *pauVar2;
        param4[5] = param2[-1];
        return;
      }
      if ((int)param3 < 9) {
        if (param1 != param2) {
          param4[2] = param1[2];
          param4[1] = param1[1];
          *param4 = *param1;
          pauVar2 = param4;
          while (param1 = param1 + 3, param1 != param2) {
            pauVar3 = pauVar2 + 3;
            if (*(double *)*param1 < *(double *)*pauVar2) {
              pauVar2[5] = pauVar2[2];
              pauVar2[4] = pauVar2[1];
              *pauVar3 = *pauVar2;
              pauVar1 = param4;
              iVar4 = iVar5;
              if (param4 != pauVar2) {
                do {
                  pauVar1 = (undefined1 (*) [16])(*param4 + iVar4);
                  if (*(double *)pauVar1[-3] <= *(double *)*param1) break;
                  *(undefined4 *)(pauVar1[2] + 8) = *(undefined4 *)(pauVar1[-1] + 8);
                  *(undefined8 *)pauVar1[2] = *(undefined8 *)pauVar1[-1];
                  pauVar1[1] = pauVar1[-2];
                  *pauVar1 = pauVar1[-3];
                  iVar4 = iVar4 + -0x30;
                  pauVar1 = param4;
                } while (iVar4 != 0);
              }
              *(undefined4 *)(pauVar1[2] + 8) = *(undefined4 *)(param1[2] + 8);
              *(undefined8 *)pauVar1[2] = *(undefined8 *)param1[2];
              pauVar1[1] = param1[1];
              *pauVar1 = *param1;
            }
            else {
              pauVar2[5] = param1[2];
              pauVar2[4] = param1[1];
              *pauVar3 = *param1;
            }
            iVar5 = iVar5 + 0x30;
            pauVar2 = pauVar3;
          }
        }
      }
      else {
        param3_00 = param3 >> 1;
        pauVar3 = param1 + param3_00 * 3;
        unnamed_function_6850(param1,pauVar3,param3_00,param4,param3_00);
        unnamed_function_6850
                  (pauVar3,param2,param3 - param3_00,param4 + param3_00 * 3,param3 - param3_00);
        pauVar2 = pauVar3;
        do {
          if (param2 == pauVar2) {
            if (param1 == pauVar3) {
              return;
            }
            iVar5 = 0;
            do {
              pauVar2 = (undefined1 (*) [16])(*param4 + iVar5);
              pauVar1 = (undefined1 (*) [16])(*param1 + iVar5);
              pauVar2[2] = pauVar1[2];
              pauVar2[1] = pauVar1[1];
              *pauVar2 = *pauVar1;
              pauVar2 = (undefined1 (*) [16])(param1[3] + iVar5);
              iVar5 = iVar5 + 0x30;
            } while (pauVar2 != pauVar3);
            return;
          }
          if (*(double *)*pauVar2 < *(double *)*param1) {
            param4[2] = pauVar2[2];
            param4[1] = pauVar2[1];
            *param4 = *pauVar2;
            pauVar2 = pauVar2 + 3;
          }
          else {
            param4[2] = param1[2];
            param4[1] = param1[1];
            *param4 = *param1;
            param1 = param1 + 3;
          }
          param4 = param4 + 3;
        } while (param1 != pauVar3);
        if (param2 != pauVar2) {
          iVar5 = 0;
          do {
            pauVar3 = (undefined1 (*) [16])(*param4 + iVar5);
            pauVar1 = (undefined1 (*) [16])(*pauVar2 + iVar5);
            pauVar3[2] = pauVar1[2];
            pauVar3[1] = pauVar1[1];
            *pauVar3 = *pauVar1;
            pauVar3 = (undefined1 (*) [16])(pauVar2[3] + iVar5);
            iVar5 = iVar5 + 0x30;
          } while (pauVar3 != param2);
        }
      }
    }
  }
  return;
}



/* F6853   WASM index 6853  Address 0x8070788f */

void unnamed_function_6853
               (undefined1 (*param1) [16],undefined1 (*param2) [16],undefined1 (*param3) [16],
               int param4,int param5,undefined1 (*param6) [16],int param7)

{
  bool bVar1;
  undefined1 (*pauVar2) [16];
  undefined1 (*pauVar3) [16];
  undefined1 (*pauVar4) [16];
  undefined1 (*pauVar5) [16];
  undefined1 (*pauVar6) [16];
  undefined1 (*pauVar7) [16];
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  undefined1 (*pauVar12) [16];
  uint uVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined1 auStack_30 [8];
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  if (param5 != 0) {
    while ((param7 < param5 && (param7 < param4))) {
      if (param4 == 0) {
        return;
      }
      pauVar4 = param1;
      while (*(double *)*pauVar4 <= *(double *)*param2) {
        param1 = param1 + 3;
        pauVar4 = pauVar4 + 3;
        param4 = param4 + -1;
        if (param4 == 0) {
          return;
        }
      }
      if (param4 < param5) {
        iVar9 = param5 / 2;
        pauVar5 = param2 + iVar9 * 3;
        pauVar6 = pauVar4;
        pauVar7 = param1;
        if (param2 != pauVar4) {
          uVar10 = ((int)param2 - (int)param1) / 0x30;
          do {
            uVar15 = uVar10 >> 1;
            bVar1 = *(double *)pauVar6[uVar15 * 3] <= *(double *)*pauVar5;
            if (bVar1) {
              pauVar6 = pauVar6 + uVar15 * 3 + 3;
            }
            uVar13 = uVar10 + (uVar15 ^ 0xffffffff);
            uVar10 = uVar15;
            if (bVar1) {
              uVar10 = uVar13;
            }
            pauVar7 = pauVar6;
          } while (uVar10 != 0);
        }
        iVar14 = ((int)pauVar7 - (int)param1) / 0x30;
      }
      else {
        if (param4 == 1) {
          auVar17 = pauVar4[2];
          auVar18 = pauVar4[1];
          auVar19 = *pauVar4;
          *(undefined4 *)(pauVar4[2] + 8) = *(undefined4 *)(param2[2] + 8);
          *(undefined8 *)pauVar4[2] = *(undefined8 *)param2[2];
          *(undefined8 *)(pauVar4[1] + 8) = *(undefined8 *)(param2[1] + 8);
          *(undefined8 *)pauVar4[1] = *(undefined8 *)param2[1];
          *(undefined8 *)(*pauVar4 + 8) = *(undefined8 *)(*param2 + 8);
          *(undefined8 *)*pauVar4 = *(undefined8 *)*param2;
          uStack_8 = auVar17._8_4_;
          *(undefined4 *)(param2[2] + 8) = uStack_8;
          uStack_10 = auVar17._0_8_;
          *(undefined8 *)param2[2] = uStack_10;
          uStack_18 = auVar18._8_8_;
          *(undefined8 *)(param2[1] + 8) = uStack_18;
          uStack_20 = auVar18._0_8_;
          *(undefined8 *)param2[1] = uStack_20;
          uStack_28 = auVar19._8_8_;
          *(undefined8 *)(*param2 + 8) = uStack_28;
          auStack_30 = auVar19._0_8_;
          *(undefined1 (*) [8])*param2 = auStack_30;
          return;
        }
        iVar14 = param4 / 2;
        pauVar6 = pauVar4 + iVar14 * 3;
        pauVar5 = param2;
        if (param2 != param3) {
          uVar10 = ((int)param3 - (int)param2) / 0x30;
          do {
            uVar15 = uVar10 >> 1;
            bVar1 = *(double *)*pauVar6 <= *(double *)pauVar5[uVar15 * 3];
            pauVar7 = pauVar5 + uVar15 * 3 + 3;
            if (bVar1) {
              pauVar7 = pauVar5;
            }
            pauVar5 = pauVar7;
            uVar10 = uVar10 + (uVar15 ^ 0xffffffff);
            if (bVar1) {
              uVar10 = uVar15;
            }
          } while (uVar10 != 0);
        }
        iVar9 = ((int)pauVar5 - (int)param2) / 0x30;
      }
      if (param2 == pauVar6) {
        auStack_30._4_4_ = pauVar5;
        auStack_30._0_4_ = pauVar5;
      }
      else if (param2 == pauVar5) {
        auStack_30._4_4_ = param2;
        auStack_30._0_4_ = pauVar6;
      }
      else {
        if (param2 == pauVar6 + 3) {
          auVar17 = pauVar6[2];
          auVar18 = pauVar6[1];
          auVar19 = *pauVar6;
          iVar11 = ((int)pauVar5 - (int)param2) + -4;
          if (iVar11 != 0) {
            memory_copy(0,0,iVar11,pauVar6 + 3,pauVar6);
          }
          auStack_30._0_4_ = ((int)pauVar5 - (int)param2) + (int)pauVar6;
          uStack_38 = auVar17._8_4_;
          *(undefined4 *)(*(undefined1 (*) [16])(auStack_30._0_4_ + 0x20) + 8) = uStack_38;
          uStack_40 = auVar17._0_8_;
          *(undefined8 *)*(undefined1 (*) [16])(auStack_30._0_4_ + 0x20) = uStack_40;
          *(undefined1 (*) [16])(auStack_30._0_4_ + 0x10) = auVar18;
          *(undefined1 (*) [16])auStack_30._0_4_ = auVar19;
        }
        else if (pauVar5 == param2 + 3) {
          pauVar7 = pauVar5 + -3;
          auVar17 = pauVar5[-1];
          auVar18 = pauVar5[-2];
          auVar19 = *pauVar7;
          auStack_30._0_4_ = pauVar5 + (((int)pauVar7 - (int)pauVar6) / -0x30) * 3;
          if ((pauVar7 != pauVar6) && (iVar11 = ((int)pauVar7 - (int)pauVar6) + -4, iVar11 != 0)) {
            memory_copy(0,0,iVar11,pauVar6,auStack_30._0_4_);
          }
          uStack_38 = auVar17._8_4_;
          *(undefined4 *)(pauVar6[2] + 8) = uStack_38;
          uStack_40 = auVar17._0_8_;
          *(undefined8 *)pauVar6[2] = uStack_40;
          pauVar6[1] = auVar18;
          *pauVar6 = auVar19;
        }
        else {
          iVar11 = ((int)pauVar5 - (int)param2) / 0x30;
          iVar16 = ((int)param2 - (int)pauVar6) / 0x30;
          pauVar7 = pauVar6;
          iVar8 = iVar11;
          if (iVar16 <= iVar11) {
            iVar8 = iVar16;
          }
          while (0 < iVar8) {
            if (iVar11 < iVar16) {
              uVar10 = iVar11 * 0x30 - 0x30;
              iVar8 = iVar16;
              do {
                iVar16 = iVar8 - iVar11;
                if (iVar11 != 0) {
                  pauVar12 = pauVar7 + iVar8 * 3;
                  pauVar3 = pauVar7 + iVar16 * 3;
                  pauVar2 = pauVar12;
                  if ((uVar10 / 0x30 & 1) == 0) {
                    auVar17 = pauVar3[2];
                    auVar18 = pauVar3[1];
                    auVar19 = *pauVar3;
                    *(undefined4 *)(pauVar3[2] + 8) = *(undefined4 *)(pauVar12[2] + 8);
                    *(undefined8 *)pauVar3[2] = *(undefined8 *)pauVar12[2];
                    *(undefined8 *)(pauVar3[1] + 8) = *(undefined8 *)(pauVar12[1] + 8);
                    *(undefined8 *)pauVar3[1] = *(undefined8 *)pauVar12[1];
                    *(undefined8 *)(*pauVar3 + 8) = *(undefined8 *)(*pauVar12 + 8);
                    *(undefined8 *)*pauVar3 = *(undefined8 *)*pauVar12;
                    uStack_38 = auVar17._8_4_;
                    *(undefined4 *)(pauVar12[2] + 8) = uStack_38;
                    uStack_40 = auVar17._0_8_;
                    *(undefined8 *)pauVar12[2] = uStack_40;
                    uStack_48 = auVar18._8_8_;
                    *(undefined8 *)(pauVar12[1] + 8) = uStack_48;
                    uStack_50 = auVar18._0_8_;
                    *(undefined8 *)pauVar12[1] = uStack_50;
                    uStack_58 = auVar19._8_8_;
                    *(undefined8 *)(*pauVar12 + 8) = uStack_58;
                    uStack_60 = auVar19._0_8_;
                    *(undefined8 *)*pauVar12 = uStack_60;
                    pauVar3 = pauVar3 + 3;
                    pauVar2 = pauVar12 + 3;
                  }
                  if (0x2f < uVar10) {
                    do {
                      auVar17 = pauVar3[2];
                      auVar18 = pauVar3[1];
                      auVar19 = *pauVar3;
                      *(undefined4 *)(pauVar3[2] + 8) = *(undefined4 *)(pauVar2[2] + 8);
                      *(undefined8 *)pauVar3[2] = *(undefined8 *)pauVar2[2];
                      *(undefined8 *)(pauVar3[1] + 8) = *(undefined8 *)(pauVar2[1] + 8);
                      *(undefined8 *)pauVar3[1] = *(undefined8 *)pauVar2[1];
                      *(undefined8 *)(*pauVar3 + 8) = *(undefined8 *)(*pauVar2 + 8);
                      *(undefined8 *)*pauVar3 = *(undefined8 *)*pauVar2;
                      uStack_38 = auVar17._8_4_;
                      *(undefined4 *)(pauVar2[2] + 8) = uStack_38;
                      uStack_40 = auVar17._0_8_;
                      *(undefined8 *)pauVar2[2] = uStack_40;
                      uStack_48 = auVar18._8_8_;
                      *(undefined8 *)(pauVar2[1] + 8) = uStack_48;
                      uStack_50 = auVar18._0_8_;
                      *(undefined8 *)pauVar2[1] = uStack_50;
                      uStack_58 = auVar19._8_8_;
                      *(undefined8 *)(*pauVar2 + 8) = uStack_58;
                      uStack_60 = auVar19._0_8_;
                      *(undefined8 *)*pauVar2 = uStack_60;
                      auVar17 = pauVar3[5];
                      auVar18 = pauVar3[4];
                      auVar19 = pauVar3[3];
                      *(undefined8 *)pauVar3[3] = *(undefined8 *)pauVar2[3];
                      *(undefined8 *)(pauVar3[3] + 8) = *(undefined8 *)(pauVar2[3] + 8);
                      *(undefined8 *)pauVar3[4] = *(undefined8 *)pauVar2[4];
                      *(undefined8 *)(pauVar3[4] + 8) = *(undefined8 *)(pauVar2[4] + 8);
                      *(undefined8 *)pauVar3[5] = *(undefined8 *)pauVar2[5];
                      *(undefined4 *)(pauVar3[5] + 8) = *(undefined4 *)(pauVar2[5] + 8);
                      uStack_58 = auVar19._8_8_;
                      *(undefined8 *)(pauVar2[3] + 8) = uStack_58;
                      uStack_50 = auVar18._0_8_;
                      *(undefined8 *)pauVar2[4] = uStack_50;
                      uStack_48 = auVar18._8_8_;
                      *(undefined8 *)(pauVar2[4] + 8) = uStack_48;
                      uStack_40 = auVar17._0_8_;
                      *(undefined8 *)pauVar2[5] = uStack_40;
                      uStack_38 = auVar17._8_4_;
                      *(undefined4 *)(pauVar2[5] + 8) = uStack_38;
                      uStack_60 = auVar19._0_8_;
                      *(undefined8 *)pauVar2[3] = uStack_60;
                      pauVar2 = pauVar2 + 6;
                      pauVar3 = pauVar3 + 6;
                    } while (pauVar3 != pauVar12);
                  }
                }
                iVar8 = iVar16;
              } while (iVar11 < iVar16);
            }
            else {
              uVar10 = iVar16 * 0x30 - 0x30;
              pauVar2 = pauVar7;
              do {
                pauVar7 = pauVar2 + iVar16 * 3;
                if (iVar16 != 0) {
                  pauVar3 = pauVar7;
                  if ((uVar10 / 0x30 & 1) == 0) {
                    auVar17 = pauVar2[2];
                    auVar18 = pauVar2[1];
                    auVar19 = *pauVar2;
                    *(undefined4 *)(pauVar2[2] + 8) = *(undefined4 *)(pauVar7[2] + 8);
                    *(undefined8 *)pauVar2[2] = *(undefined8 *)pauVar7[2];
                    *(undefined8 *)(pauVar2[1] + 8) = *(undefined8 *)(pauVar7[1] + 8);
                    *(undefined8 *)pauVar2[1] = *(undefined8 *)pauVar7[1];
                    *(undefined8 *)(*pauVar2 + 8) = *(undefined8 *)(*pauVar7 + 8);
                    *(undefined8 *)*pauVar2 = *(undefined8 *)*pauVar7;
                    uStack_38 = auVar17._8_4_;
                    *(undefined4 *)(pauVar7[2] + 8) = uStack_38;
                    uStack_40 = auVar17._0_8_;
                    *(undefined8 *)pauVar7[2] = uStack_40;
                    uStack_48 = auVar18._8_8_;
                    *(undefined8 *)(pauVar7[1] + 8) = uStack_48;
                    uStack_50 = auVar18._0_8_;
                    *(undefined8 *)pauVar7[1] = uStack_50;
                    uStack_58 = auVar19._8_8_;
                    *(undefined8 *)(*pauVar7 + 8) = uStack_58;
                    uStack_60 = auVar19._0_8_;
                    *(undefined8 *)*pauVar7 = uStack_60;
                    pauVar2 = pauVar2 + 3;
                    pauVar3 = pauVar7 + 3;
                  }
                  if (0x2f < uVar10) {
                    do {
                      auVar17 = pauVar2[2];
                      auVar18 = pauVar2[1];
                      auVar19 = *pauVar2;
                      *(undefined4 *)(pauVar2[2] + 8) = *(undefined4 *)(pauVar3[2] + 8);
                      *(undefined8 *)pauVar2[2] = *(undefined8 *)pauVar3[2];
                      *(undefined8 *)(pauVar2[1] + 8) = *(undefined8 *)(pauVar3[1] + 8);
                      *(undefined8 *)pauVar2[1] = *(undefined8 *)pauVar3[1];
                      *(undefined8 *)(*pauVar2 + 8) = *(undefined8 *)(*pauVar3 + 8);
                      *(undefined8 *)*pauVar2 = *(undefined8 *)*pauVar3;
                      uStack_38 = auVar17._8_4_;
                      *(undefined4 *)(pauVar3[2] + 8) = uStack_38;
                      uStack_40 = auVar17._0_8_;
                      *(undefined8 *)pauVar3[2] = uStack_40;
                      uStack_48 = auVar18._8_8_;
                      *(undefined8 *)(pauVar3[1] + 8) = uStack_48;
                      uStack_50 = auVar18._0_8_;
                      *(undefined8 *)pauVar3[1] = uStack_50;
                      uStack_58 = auVar19._8_8_;
                      *(undefined8 *)(*pauVar3 + 8) = uStack_58;
                      uStack_60 = auVar19._0_8_;
                      *(undefined8 *)*pauVar3 = uStack_60;
                      auVar17 = pauVar2[5];
                      auVar18 = pauVar2[4];
                      auVar19 = pauVar2[3];
                      *(undefined8 *)pauVar2[3] = *(undefined8 *)pauVar3[3];
                      *(undefined8 *)(pauVar2[3] + 8) = *(undefined8 *)(pauVar3[3] + 8);
                      *(undefined8 *)pauVar2[4] = *(undefined8 *)pauVar3[4];
                      *(undefined8 *)(pauVar2[4] + 8) = *(undefined8 *)(pauVar3[4] + 8);
                      *(undefined8 *)pauVar2[5] = *(undefined8 *)pauVar3[5];
                      *(undefined4 *)(pauVar2[5] + 8) = *(undefined4 *)(pauVar3[5] + 8);
                      uStack_58 = auVar19._8_8_;
                      *(undefined8 *)(pauVar3[3] + 8) = uStack_58;
                      uStack_50 = auVar18._0_8_;
                      *(undefined8 *)pauVar3[4] = uStack_50;
                      uStack_48 = auVar18._8_8_;
                      *(undefined8 *)(pauVar3[4] + 8) = uStack_48;
                      uStack_40 = auVar17._0_8_;
                      *(undefined8 *)pauVar3[5] = uStack_40;
                      uStack_38 = auVar17._8_4_;
                      *(undefined4 *)(pauVar3[5] + 8) = uStack_38;
                      uStack_60 = auVar19._0_8_;
                      *(undefined8 *)pauVar3[3] = uStack_60;
                      pauVar3 = pauVar3 + 6;
                      pauVar2 = pauVar2 + 6;
                    } while (pauVar2 != pauVar7);
                  }
                }
                iVar11 = iVar11 - iVar16;
                pauVar2 = pauVar7;
                iVar8 = iVar11;
              } while (iVar16 <= iVar11);
            }
          }
          auStack_30._0_4_ = (int)pauVar6 + ((int)pauVar5 - (int)param2);
        }
        auStack_30._4_4_ = pauVar5;
      }
      iVar11 = (param5 - (iVar14 + iVar9)) + param4;
      param5 = param5 - iVar9;
      param4 = param4 - iVar14;
      if (iVar14 + iVar9 < iVar11) {
        unnamed_function_6853
                  (pauVar4,pauVar6,(undefined1 (*) [16])auStack_30._0_4_,iVar14,iVar9,param6,param7)
        ;
        param1 = (undefined1 (*) [16])auStack_30._0_4_;
        param2 = pauVar5;
      }
      else {
        unnamed_function_6853
                  ((undefined1 (*) [16])auStack_30._0_4_,pauVar5,param3,param4,param5,param6,param7)
        ;
        param1 = pauVar4;
        param3 = (undefined1 (*) [16])auStack_30._0_4_;
        param4 = iVar14;
        param5 = iVar9;
        param2 = pauVar6;
      }
      if (param5 == 0) {
        return;
      }
    }
    if (param5 < param4) {
      if (param2 == param3) {
        return;
      }
      iVar9 = 0;
      do {
        iVar14 = iVar9;
        pauVar4 = (undefined1 (*) [16])(*param6 + iVar14);
        pauVar5 = (undefined1 (*) [16])(*param2 + iVar14);
        pauVar4[2] = pauVar5[2];
        pauVar4[1] = pauVar5[1];
        *pauVar4 = *pauVar5;
        iVar9 = iVar14 + 0x30;
      } while ((undefined1 (*) [16])(param2[3] + iVar14) != param3);
      pauVar4 = (undefined1 (*) [16])(param6[3] + iVar14);
      do {
        pauVar5 = param3 + -3;
        if (param1 == param2) {
          iVar9 = 0;
          do {
            pauVar6 = (undefined1 (*) [16])(*pauVar5 + iVar9);
            pauVar7 = (undefined1 (*) [16])(pauVar4[-3] + iVar9);
            *(undefined4 *)(pauVar6[2] + 8) = *(undefined4 *)(pauVar7[2] + 8);
            *(undefined8 *)pauVar6[2] = *(undefined8 *)pauVar7[2];
            pauVar6[1] = pauVar7[1];
            *pauVar6 = *pauVar7;
            iVar9 = iVar9 + -0x30;
          } while (pauVar7 != param6);
          return;
        }
        pauVar7 = param2 + -3;
        pauVar2 = pauVar4 + -3;
        bVar1 = *(double *)*pauVar7 <= *(double *)*pauVar2;
        pauVar6 = pauVar7;
        if (bVar1) {
          pauVar6 = pauVar2;
        }
        *(undefined4 *)(param3[-1] + 8) = *(undefined4 *)(pauVar6[2] + 8);
        *(undefined8 *)param3[-1] = *(undefined8 *)pauVar6[2];
        param3[-2] = pauVar6[1];
        *pauVar5 = *pauVar6;
        if (bVar1) {
          pauVar4 = pauVar2;
          pauVar7 = param2;
        }
        param2 = pauVar7;
        param3 = pauVar5;
      } while (param6 != pauVar4);
      return;
    }
    if (param1 == param2) {
      return;
    }
    iVar9 = 0;
    do {
      iVar14 = iVar9;
      pauVar4 = (undefined1 (*) [16])(*param6 + iVar14);
      pauVar5 = (undefined1 (*) [16])(*param1 + iVar14);
      pauVar4[2] = pauVar5[2];
      pauVar4[1] = pauVar5[1];
      *pauVar4 = *pauVar5;
      iVar9 = iVar14 + 0x30;
    } while ((undefined1 (*) [16])(param1[3] + iVar14) != param2);
    pauVar4 = param6;
    do {
      if (param2 == param3) {
        iVar9 = (int)param6 + ((iVar14 + 0x30) - (int)pauVar4) + -4;
        if (iVar9 == 0) {
          return;
        }
        memory_copy(0,0,iVar9,pauVar4,param1);
        return;
      }
      if (*(double *)*param2 < *(double *)*pauVar4) {
        *(undefined4 *)(param1[2] + 8) = *(undefined4 *)(param2[2] + 8);
        *(undefined8 *)param1[2] = *(undefined8 *)param2[2];
        param1[1] = param2[1];
        *param1 = *param2;
        param2 = param2 + 3;
      }
      else {
        *(undefined4 *)(param1[2] + 8) = *(undefined4 *)(pauVar4[2] + 8);
        *(undefined8 *)param1[2] = *(undefined8 *)pauVar4[2];
        param1[1] = pauVar4[1];
        *param1 = *pauVar4;
        pauVar4 = pauVar4 + 3;
      }
      param1 = param1 + 3;
    } while (pauVar4 != (undefined1 (*) [16])(param6[3] + iVar14));
  }
  return;
}



/* F6854   WASM index 6854  Address 0x807083d1 */

void unnamed_function_6854
               (int *param1,int param2,undefined4 param3,int param4,double param5,double param6,
               undefined4 param7)

{
  undefined1 (*pauVar1) [16];
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 (*pauStack_38) [16];
  undefined4 *puStack_34;
  undefined4 **ppuStack_30;
  undefined1 (**ppauStack_2c) [16];
  int *piStack_28;
  undefined4 *puStack_18;
  int *piStack_14;
  int **ppiStack_10;
  undefined4 **ppuStack_c;
  int *piStack_8;
  
  uVar2 = param1[3];
  uVar3 = param1[1];
  if (uVar3 <= uVar2) {
    pauVar1 = (undefined1 (*) [16])export::_Znwm(0x38);
    *(undefined8 *)pauVar1[3] = 0;
    pauVar1[2] = ZEXT816(0);
    pauVar1[1] = ZEXT816(0);
    *pauVar1 = ZEXT816(0);
    puStack_34 = (undefined4 *)(*param1 + uVar3 * 4);
    ppauStack_2c = &pauStack_38;
    ppuStack_30 = &puStack_34;
    piStack_28 = param1;
    if (uVar3 == param1[2]) {
      pauStack_38 = pauVar1;
      unnamed_function_1841(&ppuStack_30);
      puVar4 = puStack_34;
    }
    else {
      pauStack_38 = (undefined1 (*) [16])0x0;
      *puStack_34 = pauVar1;
      puVar4 = puStack_34 + 1;
    }
    pauVar1 = pauStack_38;
    param1[1] = (int)puVar4 - *param1 >> 2;
    pauStack_38 = (undefined1 (*) [16])0x0;
    if (pauVar1 != (undefined1 (*) [16])0x0) {
      unnamed_function_14769(pauVar1);
    }
    uVar2 = param1[3];
  }
  param1[3] = uVar2 + 1;
  puStack_18 = *(undefined4 **)(*param1 + uVar2 * 4);
  puStack_18[3] = param4;
  puStack_18[2] = param3;
  puStack_18[1] = param2;
  *puStack_18 = *(undefined4 *)(param2 + 0xc);
  *(double *)(puStack_18 + 6) = param5;
  puStack_18[0xc] = param7;
  *(double *)(puStack_18 + 10) = param6;
  *(undefined8 *)(puStack_18 + 8) = *(undefined8 *)(param2 + 0x1f8);
  uVar6 = 2;
  if (*(char *)(param2 + 0x10) != '\x05') {
    uVar6 = 0;
  }
  uVar5 = 1;
  if (*(char *)(param2 + 0x10) != '\x04') {
    uVar5 = uVar6;
  }
  puStack_18[4] = uVar5;
  if (*(char *)(param4 + 0x20) == '\x01') {
    piStack_14 = (int *)(param1[10] + param1[0xb] * 4);
    piStack_8 = param1 + 10;
    ppuStack_c = &puStack_18;
    ppiStack_10 = &piStack_14;
    if (param1[0xb] == param1[0xc]) {
      unnamed_function_350(&ppiStack_10);
    }
    else {
      *piStack_14 = (int)puStack_18;
      piStack_14 = piStack_14 + 1;
    }
    param1[0xb] = (int)piStack_14 - param1[10] >> 2;
  }
  else {
    piStack_14 = (int *)(param1[4] + param1[5] * 4);
    piStack_8 = param1 + 4;
    ppuStack_c = &puStack_18;
    ppiStack_10 = &piStack_14;
    if (param1[5] == param1[6]) {
      unnamed_function_350(&ppiStack_10);
    }
    else {
      *piStack_14 = (int)puStack_18;
      piStack_14 = piStack_14 + 1;
    }
    param1[5] = (int)piStack_14 - param1[4] >> 2;
  }
  return;
}



/* F6855   WASM index 6855  Address 0x8070865e */

double unnamed_function_6855(uint *param1,uint *param2)

{
  double dVar1;
  double dVar2;
  
  dVar1 = *(double *)(param1 + 6);
  dVar2 = *(double *)(param2 + 6);
  if (dVar1 == dVar2) {
    dVar1 = *(double *)(param1 + 8);
    dVar2 = *(double *)(param2 + 8);
    if (dVar1 == dVar2) {
      if (*(uint *)(param1[3] + 4) != *(uint *)(param2[3] + 4)) {
        return (double)*(uint *)(param1[3] + 4) - (double)*(uint *)(param2[3] + 4);
      }
      if (param1[4] != param2[4]) {
        return (double)(int)(param1[4] - param2[4]);
      }
      dVar1 = *(double *)(param1 + 10);
      dVar2 = *(double *)(param2 + 10);
      if (dVar1 == dVar2) {
        return (double)*param1 - (double)*param2;
      }
    }
  }
  return dVar1 - dVar2;
}



/* F6856   WASM index 6856  Address 0x807086e8 */

void unnamed_function_6856(int *param1,int param2,undefined4 param3)

{
  int iVar1;
  uint param4;
  int param1_00;
  int param2_00;
  uint uVar2;
  undefined4 uStack_c;
  int iStack_8;
  undefined4 *puStack_4;
  
  param4 = param1[1];
  if (1 < param4) {
    param1_00 = *param1;
    param2_00 = param1_00 + param4 * 4;
    uStack_c = param3;
    if (*(char *)(*(int *)(param2 + 0xc) + 8) == '\0') {
      uVar2 = param4;
      iStack_8 = param2;
      if (0x80 < (int)param4) {
        do {
          iVar1 = export::_ZnwmRKSt9nothrow_t(uVar2 << 2,0x1d7f6e);
          if (iVar1 != 0) {
            unnamed_function_6858(param1_00,param2_00,&iStack_8,param4,iVar1,uVar2);
            unnamed_function_14769(iVar1);
            return;
          }
          uVar2 = uVar2 >> 1;
        } while (uVar2 != 0);
      }
      unnamed_function_6858(param1_00,param2_00,&iStack_8,param4,0,0);
    }
    else {
      puStack_4 = &uStack_c;
      uVar2 = param4;
      if (0x80 < (int)param4) {
        do {
          iVar1 = export::_ZnwmRKSt9nothrow_t(uVar2 << 2,0x1d7f6e);
          if (iVar1 != 0) {
            unnamed_function_6859(param1_00,param2_00,&puStack_4,param4,iVar1,uVar2);
            unnamed_function_14769(iVar1);
            return;
          }
          uVar2 = uVar2 >> 1;
        } while (uVar2 != 0);
      }
      unnamed_function_6859(param1_00,param2_00,&puStack_4,param4,0,0);
    }
  }
  return;
}



/* F6857   WASM index 6857  Address 0x807087f1 */

double unnamed_function_6857(uint *param1,uint *param2)

{
  if (*(double *)(param1 + 6) != *(double *)(param2 + 6)) {
    return *(double *)(param1 + 6) - *(double *)(param2 + 6);
  }
  if (*(double *)(param1 + 8) == *(double *)(param2 + 8)) {
    if (*(double *)(param1 + 10) == *(double *)(param2 + 10)) {
      return (double)*param1 - (double)*param2;
    }
    return *(double *)(param2 + 10) - *(double *)(param1 + 10);
  }
  return *(double *)(param1 + 8) - *(double *)(param2 + 8);
}



/* F6858   WASM index 6858  Address 0x8070884c */

void unnamed_function_6858
               (undefined4 *param1,undefined4 *param2,int *param3,uint param4,undefined4 *param5,
               int param6)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  double dVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  uint uVar10;
  undefined4 *puVar11;
  uint uVar12;
  uint uVar13;
  undefined4 *param5_00;
  
  if ((param4 != 0) && (param4 != 1)) {
    if (param4 == 2) {
      puVar11 = param2 + -1;
      dVar4 = (double)(**(code **)((ulonglong)*(uint *)(*param3 + 8) * 4))(*param3,*puVar11,*param1)
      ;
      if (dVar4 < 0.0) {
        uVar5 = *param1;
        *param1 = *puVar11;
        *puVar11 = uVar5;
        return;
      }
    }
    else if ((int)param4 < 0x81) {
      if ((param1 != param2) && (param1 + 1 != param2)) {
        iVar6 = 0;
        puVar11 = param1 + 1;
        puVar8 = param1;
        do {
          puVar3 = puVar11;
          dVar4 = (double)(**(code **)((ulonglong)*(uint *)(*param3 + 8) * 4))
                                    (*param3,puVar8[1],*puVar8);
          if (dVar4 < 0.0) {
            uVar5 = puVar8[1];
            puVar8[1] = *puVar8;
            iVar9 = iVar6;
            puVar11 = param1;
            if (param1 != puVar8) {
              do {
                puVar11 = (undefined4 *)((int)param1 + iVar9);
                dVar4 = (double)(**(code **)((ulonglong)*(uint *)(*param3 + 8) * 4))
                                          (*param3,uVar5,puVar11[-1]);
                if (0.0 <= dVar4) break;
                *puVar11 = puVar11[-1];
                iVar9 = iVar9 + -4;
                puVar11 = param1;
              } while (iVar9 != 0);
            }
            *puVar11 = uVar5;
          }
          iVar6 = iVar6 + 4;
          puVar11 = puVar3 + 1;
          puVar8 = puVar3;
        } while (puVar11 != param2);
      }
    }
    else {
      uVar10 = param4 >> 1;
      iVar6 = param4 - uVar10;
      puVar11 = param1 + uVar10;
      if (param6 < (int)param4) {
        unnamed_function_6858(param1,puVar11,param3,uVar10,param5,param6);
        unnamed_function_6858(puVar11,param2,param3,iVar6,param5,param6);
        unnamed_function_6913(param1,puVar11,param2,param3,uVar10,iVar6,param5,param6);
        return;
      }
      unnamed_function_6912(param1,puVar11,param3,uVar10,param5);
      param5_00 = param5 + uVar10;
      unnamed_function_6912(puVar11,param2,param3,iVar6,param5_00);
      puVar7 = param5 + param4;
      puVar11 = param5;
      puVar8 = param5_00;
      puVar3 = param1;
      while (puVar2 = puVar8, puVar7 != puVar2) {
        dVar4 = (double)(**(code **)((ulonglong)*(uint *)(*param3 + 8) * 4))
                                  (*param3,*puVar2,*puVar11);
        bVar1 = 0.0 <= dVar4;
        puVar8 = puVar2;
        if (bVar1) {
          puVar8 = puVar11;
        }
        *param1 = *puVar8;
        iVar6 = 4;
        if (bVar1) {
          iVar6 = 0;
        }
        puVar8 = (undefined4 *)((int)puVar2 + iVar6);
        puVar3 = puVar3 + 1;
        param1 = param1 + 1;
        iVar9 = 0;
        if (bVar1) {
          iVar9 = 4;
        }
        puVar11 = (undefined4 *)((int)puVar11 + iVar9);
        if (param5_00 == puVar11) {
          if (puVar8 == puVar7) {
            return;
          }
          iVar6 = (int)puVar2 + iVar6;
          uVar10 = (int)param5 + (param4 * 4 - iVar6) + -4;
          if ((0x2b < uVar10) && ((uint)(iVar6 - (int)puVar3) < 0xfffffff1)) {
            uVar12 = (uVar10 >> 2) + 1;
            uVar13 = uVar12 & 0x7ffffffc;
            puVar8 = puVar8 + uVar13;
            iVar9 = 0;
            uVar10 = uVar13;
            do {
              *(undefined1 (*) [16])((int)param1 + iVar9) = *(undefined1 (*) [16])(iVar6 + iVar9);
              iVar9 = iVar9 + 0x10;
              uVar10 = uVar10 - 4;
            } while (uVar10 != 0);
            param1 = param1 + uVar13;
            if (uVar13 == uVar12) {
              return;
            }
          }
          do {
            *param1 = *puVar8;
            param1 = param1 + 1;
            puVar8 = puVar8 + 1;
          } while (puVar8 != puVar7);
          return;
        }
      }
      if (param5_00 == puVar11) {
        return;
      }
      uVar10 = (int)param5 + (uVar10 * 4 - (int)puVar11) + -4;
      if ((0x2b < uVar10) && ((uint)((int)puVar11 - (int)puVar3) < 0xfffffff1)) {
        uVar12 = (uVar10 >> 2) + 1;
        uVar13 = uVar12 & 0x7ffffffc;
        iVar6 = 0;
        uVar10 = uVar13;
        do {
          *(undefined1 (*) [16])((int)param1 + iVar6) = *(undefined1 (*) [16])(iVar6 + (int)puVar11)
          ;
          iVar6 = iVar6 + 0x10;
          uVar10 = uVar10 - 4;
        } while (uVar10 != 0);
        param1 = param1 + uVar13;
        puVar11 = puVar11 + uVar13;
        if (uVar13 == uVar12) {
          return;
        }
      }
      do {
        *param1 = *puVar11;
        param1 = param1 + 1;
        puVar11 = puVar11 + 1;
      } while (puVar11 != param5_00);
    }
  }
  return;
}



/* F6859   WASM index 6859  Address 0x80708bd5 */

void unnamed_function_6859
               (undefined4 *param1,undefined4 *param2,undefined4 *param3,uint param4,
               undefined4 *param5,int param6)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  double dVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  uint uVar10;
  undefined4 *puVar11;
  uint uVar12;
  uint uVar13;
  undefined4 *param5_00;
  
  iVar6 = 0;
  if ((param4 != 0) && (param4 != 1)) {
    if (param4 == 2) {
      puVar11 = param2 + -1;
      dVar4 = (double)(**(code **)((ulonglong)*(uint *)*param3 * 4))(*puVar11,*param1);
      if (dVar4 < 0.0) {
        uVar5 = *param1;
        *param1 = *puVar11;
        *puVar11 = uVar5;
        return;
      }
    }
    else if ((int)param4 < 0x81) {
      puVar11 = param1;
      if (param1 != param2) {
        while (puVar11 + 1 != param2) {
          dVar4 = (double)(**(code **)((ulonglong)*(uint *)*param3 * 4))(puVar11[1],*puVar11);
          if (dVar4 < 0.0) {
            uVar5 = puVar11[1];
            puVar11[1] = *puVar11;
            puVar8 = param1;
            iVar9 = iVar6;
            if (param1 != puVar11) {
              do {
                puVar8 = (undefined4 *)((int)param1 + iVar9);
                dVar4 = (double)(**(code **)((ulonglong)*(uint *)*param3 * 4))(uVar5,puVar8[-1]);
                if (0.0 <= dVar4) break;
                *puVar8 = puVar8[-1];
                iVar9 = iVar9 + -4;
                puVar8 = param1;
              } while (iVar9 != 0);
            }
            *puVar8 = uVar5;
          }
          iVar6 = iVar6 + 4;
          puVar11 = puVar11 + 1;
        }
      }
    }
    else {
      uVar10 = param4 >> 1;
      iVar6 = param4 - uVar10;
      puVar11 = param1 + uVar10;
      if (param6 < (int)param4) {
        unnamed_function_6859(param1,puVar11,param3,uVar10,param5,param6);
        unnamed_function_6859(puVar11,param2,param3,iVar6,param5,param6);
        unnamed_function_6915(param1,puVar11,param2,param3,uVar10,iVar6,param5,param6);
        return;
      }
      unnamed_function_6914(param1,puVar11,param3,uVar10,param5);
      param5_00 = param5 + uVar10;
      unnamed_function_6914(puVar11,param2,param3,iVar6,param5_00);
      puVar7 = param5 + param4;
      puVar11 = param5;
      puVar8 = param5_00;
      puVar3 = param1;
      while (puVar2 = puVar8, puVar7 != puVar2) {
        dVar4 = (double)(**(code **)((ulonglong)*(uint *)*param3 * 4))(*puVar2,*puVar11);
        bVar1 = 0.0 <= dVar4;
        puVar8 = puVar2;
        if (bVar1) {
          puVar8 = puVar11;
        }
        *param1 = *puVar8;
        iVar6 = 4;
        if (bVar1) {
          iVar6 = 0;
        }
        puVar8 = (undefined4 *)((int)puVar2 + iVar6);
        puVar3 = puVar3 + 1;
        param1 = param1 + 1;
        iVar9 = 0;
        if (bVar1) {
          iVar9 = 4;
        }
        puVar11 = (undefined4 *)((int)puVar11 + iVar9);
        if (param5_00 == puVar11) {
          if (puVar8 == puVar7) {
            return;
          }
          iVar6 = (int)puVar2 + iVar6;
          uVar10 = (int)param5 + (param4 * 4 - iVar6) + -4;
          if ((0x2b < uVar10) && ((uint)(iVar6 - (int)puVar3) < 0xfffffff1)) {
            uVar12 = (uVar10 >> 2) + 1;
            uVar13 = uVar12 & 0x7ffffffc;
            puVar8 = puVar8 + uVar13;
            iVar9 = 0;
            uVar10 = uVar13;
            do {
              *(undefined1 (*) [16])((int)param1 + iVar9) = *(undefined1 (*) [16])(iVar6 + iVar9);
              iVar9 = iVar9 + 0x10;
              uVar10 = uVar10 - 4;
            } while (uVar10 != 0);
            param1 = param1 + uVar13;
            if (uVar13 == uVar12) {
              return;
            }
          }
          do {
            *param1 = *puVar8;
            param1 = param1 + 1;
            puVar8 = puVar8 + 1;
          } while (puVar8 != puVar7);
          return;
        }
      }
      if (param5_00 == puVar11) {
        return;
      }
      uVar10 = (int)param5 + (uVar10 * 4 - (int)puVar11) + -4;
      if ((0x2b < uVar10) && ((uint)((int)puVar11 - (int)puVar3) < 0xfffffff1)) {
        uVar12 = (uVar10 >> 2) + 1;
        uVar13 = uVar12 & 0x7ffffffc;
        iVar6 = 0;
        uVar10 = uVar13;
        do {
          *(undefined1 (*) [16])((int)param1 + iVar6) = *(undefined1 (*) [16])(iVar6 + (int)puVar11)
          ;
          iVar6 = iVar6 + 0x10;
          uVar10 = uVar10 - 4;
        } while (uVar10 != 0);
        puVar11 = puVar11 + uVar13;
        param1 = param1 + uVar13;
        if (uVar13 == uVar12) {
          return;
        }
      }
      do {
        *param1 = *puVar11;
        param1 = param1 + 1;
        puVar11 = puVar11 + 1;
      } while (puVar11 != param5_00);
    }
  }
  return;
}



/* F6860   WASM index 6860  Address 0x80708f4a */

void unnamed_function_6860(int *param1)

{
  undefined1 auVar1 [16];
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int *param1_00;
  int *piVar5;
  undefined1 auVar6 [16];
  int *piVar7;
  undefined1 auVar8 [16];
  undefined4 uStack_44;
  undefined1 aauStack_40 [2] [16];
  undefined4 *puStack_20;
  int aiStack_1c [2];
  int *apiStack_14 [3];
  undefined8 uStack_8;
  
  param1_00 = param1 + 2;
  if (param1[5] != 0) {
    piVar5 = (int *)param1[4];
    while (piVar5 != (int *)0x0) {
      iVar2 = *piVar5;
      if (*(char *)((int)piVar5 + 0x13) < '\0') {
        unnamed_function_14769(piVar5[2]);
      }
      unnamed_function_14769(piVar5);
      piVar5 = (int *)iVar2;
    }
    param1[4] = 0;
    if ((param1[3] != 0) && (iVar2 = param1[3] << 2, iVar2 != 0)) {
      memory_fill(0,iVar2,0,*param1_00);
    }
    param1[5] = 0;
  }
  unnamed_function_6924(param1_00,0x133ba7);
  unnamed_function_6924(param1_00,0x145714);
  unnamed_function_6924(param1_00,0x1381cf);
  unnamed_function_6924(param1_00,0x133bbe);
  unnamed_function_6924(param1_00,0x14277c);
  unnamed_function_6924(param1_00,0x131e68);
  iVar2 = import::g::sprec(0x8b31,0x8df2);
  if ((iVar2 < 1) || (iVar2 = import::g::sprec(0x8b30,0x8df2), iVar2 < 1)) {
    iVar2 = import::g::sprec(0x8b31,0x8df1);
    if (iVar2 < 1) {
      uVar3 = 0x138513;
    }
    else {
      uVar3 = 0x138a71;
      iVar2 = import::g::sprec(0x8b30,0x8df1);
      if (iVar2 < 1) {
        uVar3 = 0x138513;
      }
    }
  }
  else {
    uVar3 = 0x138cc7;
  }
  export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_externalEPKc
            (param1 + 7,uVar3);
  iVar2 = import::g::gpar(0x8872);
  param1[10] = iVar2;
  iVar2 = import::g::gpar(0x8b4c);
  param1[0xb] = iVar2;
  iVar2 = import::g::gpar(0xd33);
  param1[0xc] = iVar2;
  iVar2 = import::g::gpar(0x851c);
  param1[0xd] = iVar2;
  iVar2 = import::g::gpar(0x8869);
  param1[0xe] = iVar2;
  iVar2 = import::g::gpar(0x8dfb);
  param1[0xf] = iVar2;
  iVar2 = import::g::gpar(0x8dfc);
  param1[0x10] = iVar2;
  iVar2 = import::g::gpar(0x8dfd);
  param1[0x11] = iVar2;
  iVar2 = import::g::gpar(0x8d57);
  param1[0x12] = iVar2;
  iVar2 = import::g::gpar(0x80a9);
  param1[0x14] = -1;
  param1[0x13] = iVar2;
  piVar5 = param1 + 0x16;
  param1[0x28] = (int)piVar5;
  param1[0x20] = (int)piVar5;
  iVar2 = import::g::gpar(0x8b4d);
  param1[0x6c] = iVar2;
  aauStack_40[0] = ZEXT816(0);
  import::g::gparv(0xc10,aauStack_40,4);
  *(double *)(param1 + 0x7a) = (double)(int)aauStack_40[0]._12_4_;
  *(double *)(param1 + 0x78) = (double)(int)aauStack_40[0]._8_4_;
  *(double *)(param1 + 0x76) = (double)(int)aauStack_40[0]._4_4_;
  *(double *)(param1 + 0x74) = (double)(int)aauStack_40[0]._0_4_;
  import::g::gparv(0xba2,aauStack_40,4);
  *(double *)(param1 + 0x82) = (double)(int)aauStack_40[0]._12_4_;
  *(double *)(param1 + 0x80) = (double)(int)aauStack_40[0]._8_4_;
  *(double *)(param1 + 0x7e) = (double)(int)aauStack_40[0]._4_4_;
  *(double *)(param1 + 0x7c) = (double)(int)aauStack_40[0]._0_4_;
  uVar3 = import::g::ctex();
  import::g::btex(0xde1,uVar3);
  import::g::tpi(0xde1,0x2801,0x2600);
  import::g::tpi(0xde1,0x2800,0x2600);
  import::g::ti2(0xde1,0,0x1908,1,1,0x1908,0x1401,0x1c0a9c,4);
  uStack_44 = 0xde1;
  piVar7 = param1 + 0x84;
  puStack_20 = &uStack_44;
  apiStack_14[0] = piVar7;
  unnamed_function_1321(aiStack_1c,apiStack_14,&uStack_44,&puStack_20);
  *(undefined4 *)(aiStack_1c[0] + 0xc) = uVar3;
  uVar3 = import::g::ctex();
  import::g::btex(0x8513,uVar3);
  import::g::tpi(0x8513,0x2801,0x2600);
  import::g::tpi(0x8513,0x2800,0x2600);
  import::g::ti2(0x8515,0,0x1908,1,1,0x1908,0x1401,0x1c0a9c,4);
  import::g::ti2(0x8516,0,0x1908,1,1,0x1908,0x1401,0x1c0a9c,4);
  import::g::ti2(0x8517,0,0x1908,1,1,0x1908,0x1401,0x1c0a9c,4);
  import::g::ti2(0x8518,0,0x1908,1,1,0x1908,0x1401,0x1c0a9c,4);
  import::g::ti2(0x8519,0,0x1908,1,1,0x1908,0x1401,0x1c0a9c,4);
  import::g::ti2(0x851a,0,0x1908,1,1,0x1908,0x1401,0x1c0a9c,4);
  uStack_44 = 0x8513;
  puStack_20 = &uStack_44;
  apiStack_14[0] = piVar7;
  unnamed_function_1321(aiStack_1c,apiStack_14,&uStack_44,&puStack_20);
  *(undefined4 *)(aiStack_1c[0] + 0xc) = uVar3;
  uVar3 = import::g::ctex();
  import::g::btex(0x8c1a,uVar3);
  import::g::tpi(0x8c1a,0x2801,0x2600);
  import::g::tpi(0x8c1a,0x2800,0x2600);
  import::g::ti3(0x8c1a,0,0x1908,1,1,1,0x1908,0x1401,0x1c0a9c,4);
  uStack_44 = 0x8c1a;
  puStack_20 = &uStack_44;
  apiStack_14[0] = piVar7;
  unnamed_function_1321(aiStack_1c,apiStack_14,&uStack_44,&puStack_20);
  *(undefined4 *)(aiStack_1c[0] + 0xc) = uVar3;
  uVar3 = import::g::ctex();
  import::g::btex(0x806f,uVar3);
  import::g::tpi(0x806f,0x2801,0x2600);
  import::g::tpi(0x806f,0x2800,0x2600);
  import::g::ti3(0x806f,0,0x1908,1,1,1,0x1908,0x1401,0x1c0a9c,4);
  uStack_44 = 0x806f;
  puStack_20 = &uStack_44;
  apiStack_14[0] = piVar7;
  unnamed_function_1321(aiStack_1c,apiStack_14,&uStack_44,&puStack_20);
  *(undefined4 *)(aiStack_1c[0] + 0xc) = uVar3;
  auVar6 = f64x2_ne(ZEXT816(0),*(undefined1 (*) [16])(param1 + 0x18));
  auVar8 = f64x2_ne(ZEXT816(0x3ff0000000000000) << 0x40,*(undefined1 (*) [16])(param1 + 0x1c));
  auVar1[4] = auVar6[8];
  auVar1._0_4_ = auVar6._0_4_;
  auVar1[5] = auVar6[9];
  auVar1[6] = auVar6[10];
  auVar1[7] = auVar6[0xb];
  auVar1[8] = auVar8[0];
  auVar1[9] = auVar8[1];
  auVar1[10] = auVar8[2];
  auVar1[0xb] = auVar8[3];
  auVar1[0xc] = auVar8[8];
  auVar1[0xd] = auVar8[9];
  auVar1[0xe] = auVar8[10];
  auVar1[0xf] = auVar8[0xb];
  if (auVar1 != (undefined1  [16])0x0) {
    import::g::ccol(0.0,0.0,0.0,1.0);
    param1[0x1c] = 0;
    param1[0x1d] = 0;
    *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
    param1[0x1e] = 0;
    param1[0x1f] = 0x3ff00000;
  }
  if (((char)param1[0x26] != '\x01') || (*(double *)(param1 + 0x24) != 1.0)) {
    *(undefined1 *)(param1 + 0x26) = 1;
    param1[0x24] = 0;
    param1[0x25] = 0x3ff00000;
    import::g::cdep(1.0);
  }
  if (*(longlong *)(param1 + 0x38) != 0) {
    import::g::cst(0);
    param1[0x38] = 0;
    param1[0x39] = 0;
  }
  unnamed_function_6929(piVar5,0xb71);
  if (param1[0x23] != 3) {
    import::g::dfn(0x203);
    param1[0x23] = 3;
  }
  if (param1[99] != 0) {
    import::g::fface(0x901);
    param1[99] = 0;
  }
  unnamed_function_6929(piVar5,0xb44);
  if (param1[100] != 1) {
    import::g::cface(0x405);
  }
  param1[100] = 1;
  unnamed_function_6929(piVar5,0xb44);
  if ((char)param1[0x52] == '\x01') {
    unnamed_function_6930(piVar5,0xbe2);
    *(undefined1 *)(param1 + 0x52) = 0;
  }
  iVar2 = import::g::cfb();
  param1[0x11a] = iVar2;
  iVar2 = import::g::cfb();
  param1[0x11b] = iVar2;
  iVar2 = import::g::cfb();
  param1[0x11c] = iVar2;
  param1[0x160] = 0;
  iVar2 = 0x10;
  if (0 < param1[0xe]) {
    iVar2 = param1[0xe];
  }
  param1[0x172] = iVar2;
  uStack_8 = uStack_8 & 0xffffffffffffff00;
  unnamed_function_1114(param1 + 0x161,iVar2,&uStack_8);
  uStack_8 = uStack_8 & 0xffffffffffffff00;
  unnamed_function_1114(param1 + 0x164,param1[0x172],&uStack_8);
  uStack_8 = uStack_8 & 0xffffffff00000000;
  unnamed_function_1119(param1 + 0x167,param1[0x172],&uStack_8);
  param1[0x170] = (int)(param1 + 0x160);
  puVar4 = (undefined4 *)export::_Znwm(0x260);
  *puVar4 = 0x179d78;
  *(undefined8 *)(puVar4 + 1) = 0;
  unnamed_function_6779(puVar4 + 4);
  uStack_8 = CONCAT44(puVar4,puVar4 + 4);
  puVar4[0x8b] = 0xc80;
  *(undefined1 *)((int)puVar4 + 0xb1) = 0;
  *(undefined1 *)(puVar4 + 6) = 6;
  piVar5 = (int *)param1[0x191];
  *(ulonglong *)(param1 + 400) = uStack_8;
  uStack_8 = 0;
  if ((piVar5 != (int *)0x0) && (iVar2 = piVar5[1], piVar5[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
    iVar2 = piVar5[2];
    if ((iVar2 == 0) || (piVar5[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  piVar5 = uStack_8._4_4_;
  if ((uStack_8._4_4_ != (int *)0x0) &&
     (iVar2 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uStack_8._4_4_);
    iVar2 = piVar5[2];
    if ((iVar2 == 0) || (piVar5[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  puVar4 = (undefined4 *)export::_Znwm(0x260);
  *puVar4 = 0x179d78;
  *(undefined8 *)(puVar4 + 1) = 0;
  unnamed_function_6779(puVar4 + 4);
  uStack_8 = CONCAT44(puVar4,puVar4 + 4);
  *(undefined1 *)((int)puVar4 + 0xb1) = 0;
  *(undefined1 *)(puVar4 + 6) = 7;
  piVar5 = (int *)param1[0x193];
  *(ulonglong *)(param1 + 0x192) = uStack_8;
  uStack_8 = 0;
  if ((piVar5 != (int *)0x0) && (iVar2 = piVar5[1], piVar5[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
    iVar2 = piVar5[2];
    if ((iVar2 == 0) || (piVar5[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  piVar5 = uStack_8._4_4_;
  if ((uStack_8._4_4_ != (int *)0x0) &&
     (iVar2 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uStack_8._4_4_);
    iVar2 = piVar5[2];
    if ((iVar2 == 0) || (piVar5[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  puVar4 = (undefined4 *)export::_Znwm(0x188);
  *puVar4 = 0x198200;
  *(undefined8 *)(puVar4 + 1) = 0;
  memory_fill(0,0x178,0,puVar4 + 4);
  iVar2 = unnamed_function_6861(puVar4 + 4);
  param1[0x1c8] = iVar2;
  piVar5 = (int *)param1[0x1c9];
  param1[0x1c9] = (int)puVar4;
  if ((piVar5 != (int *)0x0) && (iVar2 = piVar5[1], piVar5[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
    iVar2 = piVar5[2];
    if ((iVar2 == 0) || (piVar5[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  unnamed_function_6950(&uStack_8,1,1);
  piVar5 = (int *)param1[0x1cb];
  *(ulonglong *)(param1 + 0x1ca) = uStack_8;
  uStack_8 = 0;
  if ((piVar5 != (int *)0x0) && (iVar2 = piVar5[1], piVar5[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
    iVar2 = piVar5[2];
    if ((iVar2 == 0) || (piVar5[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  piVar5 = uStack_8._4_4_;
  if ((uStack_8._4_4_ != (int *)0x0) &&
     (iVar2 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uStack_8._4_4_);
    iVar2 = piVar5[2];
    if ((iVar2 == 0) || (piVar5[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  *(undefined4 *)(param1[0x1ca] + 0xf8) = 0x203;
  uStack_8 = 0x100000001;
  import::g::cdim(&uStack_8);
  *(ulonglong *)(param1 + 0x117) = uStack_8;
  iVar2 = *param1;
  *(int *)(iVar2 + 0x48) = param1[0xc];
  *(undefined8 *)(iVar2 + 0x4c) = *(undefined8 *)(param1 + 10);
  *(int *)(iVar2 + 0x54) = param1[0xf];
  *(undefined8 *)(iVar2 + 0x58) = *(undefined8 *)(param1 + 0x11);
  uVar3 = unnamed_function_6924(param1_00,0x1300f7);
  *(char *)(iVar2 + 0x60) = (char)uVar3;
  uVar3 = unnamed_function_6924(param1_00,0x147b30);
  *(char *)(iVar2 + 0x61) = (char)uVar3;
  uVar3 = unnamed_function_6924(param1_00,0x1666b9);
  *(char *)(iVar2 + 0x62) = (char)uVar3;
  uVar3 = unnamed_function_6925(param1 + 7,param1_00);
  *(undefined1 *)(param1 + 1) = 1;
  *(undefined4 *)(iVar2 + 100) = uVar3;
  return;
}



/* F6861   WASM index 6861  Address 0x80709a04 */

int * unnamed_function_6861(int *param1)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  int iVar3;
  int *piStack_10;
  undefined1 auStack_c [8];
  undefined4 uStack_4;
  
  if ((bRam001e4860 & 1) == 0) {
    auRam001e484c = ZEXT216(0);
    uRam001e485c = 0x3f800000;
    unnamed_function_14685(0x208e);
    bRam001e4860 = 1;
  }
  uStack_4 = 0x1e484c;
  piStack_10 = param1;
  unnamed_function_776(auStack_c,&uStack_4,&piStack_10,&piStack_10);
  iVar3 = iRam001e4880 + 1;
  iRam001e4880 = iVar3;
  param1[1] = 0;
  param1[2] = 0;
  *param1 = iVar3;
  *(undefined8 *)((int)param1 + 9) = 0;
  *(undefined1 (*) [16])(param1 + 5) = ZEXT216(0);
  param1[9] = 0;
  param1[10] = 1;
  *(undefined1 (*) [16])(param1 + 0xb) = ZEXT216(0);
  *(undefined1 (*) [16])(param1 + 0x1c) = ZEXT216(0);
  *(undefined1 *)(param1 + 0x1a) = 1;
  param1[0x19] = 4;
  *(undefined1 *)((int)param1 + 0x62) = 0;
  *(undefined2 *)(param1 + 0x18) = 1;
  param1[0x17] = 1;
  auVar1._8_8_ = 0x3f1;
  auVar1._0_8_ = 0x3ff000003f0;
  *(undefined1 (*) [16])(param1 + 0x13) = auVar1;
  auVar2._8_8_ = 0x3ee000003e9;
  auVar2._0_8_ = 0x3e9000003e9;
  *(undefined1 (*) [16])(param1 + 0xf) = auVar2;
  param1[0x20] = 0;
  param1[0x21] = 0x3ff00000;
  param1[0x22] = 0;
  param1[0x23] = 0x3ff00000;
  param1[0x28] = 0;
  param1[0x29] = 0;
  *(undefined1 (*) [16])(param1 + 0x24) = ZEXT216(0);
  *(undefined1 *)(param1 + 0x2a) = 1;
  memory_copy(0,0,0x48,0x198218,param1 + 0x2c);
  *(undefined1 (*) [16])(param1 + 0x42) = ZEXT216(0);
  *(undefined1 (*) [16])(param1 + 0x3e) = ZEXT216(0);
  param1[0x46] = 0x3f800000;
  *(undefined1 (*) [16])(param1 + 0x47) = ZEXT216(0);
  param1[0x4b] = 0x3f800000;
  *(undefined1 (*) [16])(param1 + 0x4c) = ZEXT216(0);
  param1[0x54] = 0x1743cc;
  param1[0x53] = 0x208f;
  param1[0x50] = 0x3f800000;
  *(undefined1 (*) [16])(param1 + 0x55) = ZEXT216(0);
  *(undefined2 *)(param1 + 0x59) = 0x100;
  *(undefined8 *)((int)param1 + 0x16d) = 0;
  param1[0x5a] = 0;
  param1[0x5b] = 0;
  return param1;
}



/* F6862   WASM index 6862  Address 0x80709c81 */

undefined4 unnamed_function_6862(undefined4 param1,int param2)

{
  undefined4 uVar1;
  double dVar2;
  undefined1 (*pauVar3) [16];
  int param1_00;
  undefined1 auStack_20 [16];
  undefined1 auStack_10 [16];
  
  if (*(char *)(param2 + 0x10) == '\x04') {
    if (*(char *)(param2 + 0x4b2) == '\0') {
      unnamed_function_6827(param2);
    }
    pauVar3 = (undefined1 (*) [16])(param2 + 0x4e8);
  }
  else if (*(char *)(param2 + 0x10) == '\x05') {
    if (*(char *)(param2 + 0x3b8) == '\0') {
      unnamed_function_6830(param2);
    }
    pauVar3 = (undefined1 (*) [16])(param2 + 0x3c0);
  }
  else {
    param1_00 = *(int *)(param2 + 0x380);
    if (*(char *)(param1_00 + 0x39) == '\0') {
      unnamed_function_6762(param1_00);
    }
    pauVar3 = (undefined1 (*) [16])(param1_00 + 0x70);
  }
  auStack_10 = pauVar3[1];
  auStack_20 = *pauVar3;
  unnamed_function_644(auStack_20,param2 + 0x118);
  dVar2 = unnamed_function_4149(param2 + 0x118);
  auStack_10._8_8_ = dVar2 * (double)auStack_10._8_8_;
  uVar1 = unnamed_function_2438(param1,auStack_20);
  return uVar1;
}



/* F6863   WASM index 6863  Address 0x80709d35 */

void unnamed_function_6863(int param1,int param2,int param3,double param4,int param5)

{
  byte bVar1;
  double *pdVar2;
  double *pdVar3;
  double *pdVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  int *piVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  int iStack_18;
  int *piStack_14;
  undefined8 uStack_10;
  int *piStack_8;
  
  dVar12 = 0.0;
  if (*(char *)(param2 + 0x1f0) == '\x01') {
    if ((*(uint *)(param3 + 0x200) & *(uint *)(param2 + 0x200)) != 0) {
      bVar1 = *(byte *)(param2 + 0x10);
      if (bVar1 == 1) {
        param4 = *(double *)(param2 + 0x1f8);
      }
      else if ((bVar1 & 0xfc) == 0xc) {
        piVar11 = *(int **)(param1 + 0x490);
        piStack_14 = (int *)(*piVar11 + piVar11[1] * 4);
        uStack_10 = CONCAT44(&iStack_18,&piStack_14);
        iStack_18 = param2;
        piStack_8 = piVar11;
        if (piVar11[1] == piVar11[2]) {
          unnamed_function_350(&uStack_10);
          piVar10 = piStack_14;
        }
        else {
          *piStack_14 = param2;
          piVar10 = piStack_14 + 1;
        }
        piVar11[1] = (int)piVar10 - *piVar11 >> 2;
        if (*(char *)(param2 + 0x1f1) == '\x01') {
          iVar8 = *(int *)(param1 + 0x490);
          piStack_14 = (int *)(*(int *)(iVar8 + 0xc) + *(int *)(iVar8 + 0x10) * 4);
          piStack_8 = (int *)(iVar8 + 0xc);
          uStack_10 = CONCAT44(&iStack_18,&piStack_14);
          if (*(int *)(iVar8 + 0x10) == *(int *)(iVar8 + 0x14)) {
            iStack_18 = param2;
            unnamed_function_350(&uStack_10);
            piVar11 = piStack_14;
          }
          else {
            *piStack_14 = param2;
            piVar11 = piStack_14 + 1;
            iStack_18 = param2;
          }
          *(int *)(iVar8 + 0x10) = (int)piVar11 - *(int *)(iVar8 + 0xc) >> 2;
        }
      }
      else if ((((byte)(bVar1 - 3) < 6) && (*(int *)(param2 + 0x380) != 0)) &&
              ((*(char *)(param2 + 499) != '\x01' ||
               (iVar8 = unnamed_function_6862(param1 + 0x2d8,param2), iVar8 != 0)))) {
        iVar8 = unnamed_function_6742(param1,param2);
        if (param5 != 0) {
          if (*(char *)(param2 + 0x10) == '\x04') {
            if (*(char *)(param2 + 0x4b2) == '\0') {
              unnamed_function_6827(param2);
            }
            pdVar2 = (double *)(param2 + 0x4f8);
            pdVar3 = (double *)(param2 + 0x4e8);
            pdVar4 = (double *)(param2 + 0x4f0);
          }
          else if (*(char *)(param2 + 0x10) == '\x05') {
            if (*(char *)(param2 + 0x3b8) == '\0') {
              unnamed_function_6830(param2);
            }
            pdVar2 = (double *)(param2 + 0x3d0);
            pdVar3 = (double *)(param2 + 0x3c0);
            pdVar4 = (double *)(param2 + 0x3c8);
          }
          else {
            if (*(char *)(iVar8 + 0x39) == '\0') {
              unnamed_function_6762(iVar8);
            }
            pdVar2 = (double *)(iVar8 + 0x80);
            pdVar3 = (double *)(iVar8 + 0x70);
            pdVar4 = (double *)(iVar8 + 0x78);
          }
          dVar12 = *pdVar2;
          dVar13 = *pdVar3;
          dVar14 = *pdVar4;
          dVar12 = *(double *)(param1 + 0x408) *
                   (*(double *)(param2 + 400) +
                   *(double *)(param2 + 0x170) * dVar12 +
                   *(double *)(param2 + 0x130) * dVar13 + dVar14 * *(double *)(param2 + 0x150)) +
                   *(double *)(param1 + 1000) *
                   (*(double *)(param2 + 0x188) +
                   *(double *)(param2 + 0x168) * dVar12 +
                   *(double *)(param2 + 0x128) * dVar13 + dVar14 * *(double *)(param2 + 0x148)) +
                   *(double *)(param1 + 0x3a8) *
                   (*(double *)(param2 + 0x178) +
                   *(double *)(param2 + 0x158) * dVar12 +
                   *(double *)(param2 + 0x118) * dVar13 + dVar14 * *(double *)(param2 + 0x138)) +
                   (*(double *)(param2 + 0x180) +
                   *(double *)(param2 + 0x160) * dVar12 +
                   *(double *)(param2 + 0x120) * dVar13 + dVar14 * *(double *)(param2 + 0x140)) *
                   *(double *)(param1 + 0x3c8);
        }
        if ((*(char *)(param2 + 0x3a0) == '\0') && (*(uint *)(param2 + 0x38c) < 2)) {
          if (*(uint *)(param2 + 0x38c) == 0) {
            uStack_10 = 0;
            unnamed_function_523(&uStack_10);
          }
          else {
            piVar11 = *(int **)(param2 + 0x388);
            iVar6 = *piVar11;
            iVar5 = piVar11[1];
            uStack_10 = *(undefined8 *)piVar11;
            if (iVar5 != 0) {
              *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
            }
            unnamed_function_523(&uStack_10);
            if ((iVar6 != 0) && (*(char *)(iVar6 + 0xa2) == '\x01')) {
              unnamed_function_6854
                        (*(undefined4 *)(param1 + 0x48c),param2,iVar8,iVar6,param4,dVar12,0);
            }
          }
        }
        else if (*(int *)(iVar8 + 0x28) != 0) {
          iVar5 = *(int *)(iVar8 + 0x28) * 0xc;
          iVar6 = *(int *)(iVar8 + 0x24);
          do {
            iVar7 = *(int *)(iVar6 + 8);
            if ((((-1 < iVar7) && (iVar7 < *(int *)(param2 + 0x38c))) &&
                (iVar7 = *(int *)(*(int *)(param2 + 0x388) + iVar7 * 8), iVar7 != 0)) &&
               (*(char *)(iVar7 + 0xa2) == '\x01')) {
              unnamed_function_6854
                        (*(undefined4 *)(param1 + 0x48c),param2,iVar8,iVar7,param4,dVar12,iVar6);
            }
            iVar6 = iVar6 + 0xc;
            iVar5 = iVar5 + -0xc;
          } while (iVar5 != 0);
        }
      }
    }
    if (*(int *)(param2 + 0x28) != 0) {
      iVar8 = 0;
      uVar9 = 0;
      do {
        unnamed_function_6863
                  (param1,*(undefined4 *)(*(int *)(param2 + 0x24) + iVar8),param3,param4,param5);
        iVar8 = iVar8 + 8;
        uVar9 = uVar9 + 1;
      } while (uVar9 < *(uint *)(param2 + 0x28));
    }
  }
  return;
}



/* F6864   WASM index 6864  Address 0x8070a170 */

/* WARNING: Removing unreachable block (ram,0x8070a260) */
/* WARNING: Removing unreachable block (ram,0x8070a277) */
/* WARNING: Removing unreachable block (ram,0x8070a288) */
/* WARNING: Removing unreachable block (ram,0x8070a286) */
/* WARNING: Removing unreachable block (ram,0x8070a29b) */
/* WARNING: Removing unreachable block (ram,0x8070a2a4) */
/* WARNING: Removing unreachable block (ram,0x8070a2a2) */
/* WARNING: Removing unreachable block (ram,0x8070a2b7) */
/* WARNING: Removing unreachable block (ram,0x8070a275) */
/* WARNING: Removing unreachable block (ram,0x8070a2bd) */
/* WARNING: Removing unreachable block (ram,0x8070a2c5) */
/* WARNING: Removing unreachable block (ram,0x8070a2c2) */

void unnamed_function_6864(undefined4 *param1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 uVar7;
  int param1_00;
  uint uVar8;
  
  iVar1 = 0;
  piVar2 = (int *)param1[2];
  iVar3 = piVar2[1];
  uVar4 = iVar3 + 1;
  if (0x3fffffff < uVar4) {
    unnamed_function_201();
    do {
      halt_trap();
    } while( true );
  }
  puVar5 = (undefined4 *)param1[1];
  uVar8 = piVar2[2] << 1;
  if (uVar8 <= uVar4) {
    uVar8 = uVar4;
  }
  uVar6 = 0x3fffffff;
  if ((uint)piVar2[2] < 0x1fffffff) {
    uVar6 = uVar8;
  }
  if (uVar6 != 0) {
    if (0x3fffffff < uVar6) {
      unnamed_function_197();
      do {
        halt_trap();
      } while( true );
    }
    iVar1 = export::_Znwm(uVar6 << 2);
  }
  uVar7 = *puVar5;
  *puVar5 = 0;
  iVar3 = iVar3 * 4;
  *(undefined4 *)(iVar1 + iVar3) = uVar7;
  param1_00 = *piVar2;
  if (iVar3 != 0) {
    memory_copy(0,0,iVar3,param1_00,iVar1);
  }
  piVar2[1] = uVar4;
  *piVar2 = iVar1;
  piVar2[2] = uVar6;
  if (param1_00 != 0) {
    unnamed_function_14769(param1_00);
  }
  *(undefined4 **)*param1 = (undefined4 *)(iVar1 + iVar3) + 1;
  return;
}



/* F6865   WASM index 6865  Address 0x8070a30c */

void unnamed_function_6865(int param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)*(int *)(param1 + 0x1ec);
  while (piVar1 != (int *)0x0) {
    iVar2 = *piVar1;
    unnamed_function_14769(piVar1);
    piVar1 = (int *)iVar2;
  }
  iVar2 = *(int *)(param1 + 0x1e4);
  *(undefined4 *)(param1 + 0x1e4) = 0;
  if (iVar2 != 0) {
    unnamed_function_14769(iVar2);
  }
  piVar1 = (int *)*(int *)(param1 + 0x1d8);
  while (piVar1 != (int *)0x0) {
    iVar2 = *piVar1;
    unnamed_function_14769(piVar1);
    piVar1 = (int *)iVar2;
  }
  iVar2 = *(int *)(param1 + 0x1d0);
  *(undefined4 *)(param1 + 0x1d0) = 0;
  if (iVar2 != 0) {
    unnamed_function_14769(iVar2);
  }
  piVar1 = (int *)*(int *)(param1 + 0x1c4);
  while (piVar1 != (int *)0x0) {
    iVar2 = *piVar1;
    unnamed_function_14769(piVar1);
    piVar1 = (int *)iVar2;
  }
  iVar2 = *(int *)(param1 + 0x1bc);
  *(undefined4 *)(param1 + 0x1bc) = 0;
  if (iVar2 != 0) {
    unnamed_function_14769(iVar2);
  }
  piVar1 = (int *)*(int *)(param1 + 0x1b0);
  while (piVar1 != (int *)0x0) {
    iVar2 = *piVar1;
    unnamed_function_14769(piVar1);
    piVar1 = (int *)iVar2;
  }
  iVar2 = *(int *)(param1 + 0x1a8);
  *(undefined4 *)(param1 + 0x1a8) = 0;
  if (iVar2 != 0) {
    unnamed_function_14769(iVar2);
  }
  if (*(int *)(param1 + 0x180) != 0) {
    *(undefined4 *)(param1 + 0x184) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x180));
  }
  if (*(int *)(param1 + 0x174) != 0) {
    *(undefined4 *)(param1 + 0x178) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x174));
  }
  if (*(int *)(param1 + 0x168) != 0) {
    *(undefined4 *)(param1 + 0x16c) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x168));
  }
  if (*(int *)(param1 + 0x15c) != 0) {
    *(undefined4 *)(param1 + 0x160) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x15c));
  }
  if (*(int *)(param1 + 0x150) != 0) {
    *(undefined4 *)(param1 + 0x154) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x150));
  }
  if (*(int *)(param1 + 0x144) != 0) {
    *(undefined4 *)(param1 + 0x148) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x144));
  }
  if (*(int *)(param1 + 0x138) != 0) {
    *(undefined4 *)(param1 + 0x13c) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x138));
  }
  if (*(int *)(param1 + 300) != 0) {
    *(undefined4 *)(param1 + 0x130) = 0;
    unnamed_function_14769(*(int *)(param1 + 300));
  }
  if (*(int *)(param1 + 0x120) != 0) {
    *(undefined4 *)(param1 + 0x124) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x120));
  }
  return;
}



/* F6866   WASM index 6866  Address 0x8070a51d */

int * unnamed_function_6866(int *param1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int param1_00;
  
  if (param1[10] != 0) {
    param1[0xb] = 0;
    unnamed_function_14769(param1[10]);
  }
  if (param1[7] != 0) {
    param1[8] = 0;
    unnamed_function_14769(param1[7]);
  }
  if (param1[4] != 0) {
    param1[5] = 0;
    unnamed_function_14769(param1[4]);
  }
  iVar1 = *param1;
  if (iVar1 != 0) {
    iVar2 = iVar1;
    if (param1[1] != 0) {
      iVar2 = param1[1] << 2;
      do {
        piVar3 = (int *)(iVar2 + iVar1 + -4);
        param1_00 = *piVar3;
        *piVar3 = 0;
        if (param1_00 != 0) {
          unnamed_function_14769(param1_00);
        }
        iVar2 = iVar2 + -4;
      } while (iVar2 != 0);
      iVar2 = *param1;
    }
    param1[1] = iVar1 - iVar2 >> 2;
    unnamed_function_14769(iVar2);
  }
  return param1;
}



/* F6867   WASM index 6867  Address 0x8070a5e3 */

void unnamed_function_6867
               (undefined4 *param1,int param2,undefined4 param3,int param4,undefined4 param5,
               int param6,undefined4 param7)

{
  undefined1 auStack_80 [128];
  
  if (*(char *)(*(int *)(param2 + 0x24c) + 8) == '\0') {
    (**(code **)((ulonglong)*(uint *)(param2 + 0x248) * 4))
              (param2 + 0x240,*param1,param3,param4,param5,param6);
  }
  unnamed_function_4139(auStack_80,param4 + 0x380,param2 + 0x118);
  memory_copy(0,0,0x80,auStack_80,param2 + 0x260);
  unnamed_function_4138(param2 + 0x2e0,param2 + 0x260);
  if (*(char *)(*(int *)(param6 + 0x248) + 8) == '\0') {
    (**(code **)((ulonglong)*(uint *)(param6 + 0x244) * 4))
              (param6 + 0x23c,*param1,param3,param4,param5,param2);
  }
  if (((*(char *)(param6 + 0x20) == '\x01') && (*(int *)(param6 + 0x18) == 2)) &&
     (*(char *)(param6 + 0xa6) == '\0')) {
    *(undefined4 *)(param6 + 0x18) = 1;
    *(int *)(param6 + 0xd0) = *(int *)(param6 + 0xd0) + 1;
    unnamed_function_6868(param1,param4,param3,param5,param6,param2,param7);
    *(undefined4 *)(param6 + 0x18) = 0;
    *(int *)(param6 + 0xd0) = *(int *)(param6 + 0xd0) + 1;
    unnamed_function_6868(param1,param4,param3,param5,param6,param2,param7);
    *(undefined4 *)(param6 + 0x18) = 2;
  }
  else {
    unnamed_function_6868(param1,param4,param3,param5,param6,param2,param7);
  }
  if (*(char *)(*(int *)(param2 + 0x25c) + 8) == '\0') {
    (**(code **)((ulonglong)*(uint *)(param2 + 600) * 4))
              (param2 + 0x250,*param1,param3,param4,param5,param6);
  }
  return;
}



/* F6868_Draw_dispatch_verify_branches_against_WASM   WASM index 6868  Address 0x8070a72e */

/* WARNING: Removing unreachable block (ram,0x8070d2a7) */
/* WARNING: Removing unreachable block (ram,0x8070d2cb) */
/* WARNING: Removing unreachable block (ram,0x8070d2c9) */
/* WARNING: Removing unreachable block (ram,0x8070d2df) */
/* WARNING: Removing unreachable block (ram,0x8070d2f5) */
/* WARNING: Removing unreachable block (ram,0x8070d2fd) */
/* WARNING: Removing unreachable block (ram,0x8070d2fe) */
/* WARNING: Removing unreachable block (ram,0x8070d2f3) */
/* WARNING: Removing unreachable block (ram,0x8070d309) */
/* WARNING: Removing unreachable block (ram,0x8070d32d) */
/* WARNING: Removing unreachable block (ram,0x8070d32b) */
/* WARNING: Removing unreachable block (ram,0x8070d341) */
/* WARNING: Removing unreachable block (ram,0x8070d343) */
/* WARNING: Removing unreachable block (ram,0x8070d358) */
/* WARNING: Removing unreachable block (ram,0x8070d35a) */
/* WARNING: Removing unreachable block (ram,0x8070d360) */
/* WARNING: Removing unreachable block (ram,0x8070d3a5) */
/* WARNING: Removing unreachable block (ram,0x8070d3b0) */
/* WARNING: Removing unreachable block (ram,0x8070d3ae) */
/* WARNING: Removing unreachable block (ram,0x8070d3bc) */
/* WARNING: Removing unreachable block (ram,0x8070d3be) */
/* WARNING: Removing unreachable block (ram,0x8070d3c9) */
/* WARNING: Removing unreachable block (ram,0x8070d3c7) */
/* WARNING: Removing unreachable block (ram,0x8070d362) */
/* WARNING: Removing unreachable block (ram,0x8070d37b) */
/* WARNING: Removing unreachable block (ram,0x8070d379) */
/* WARNING: Removing unreachable block (ram,0x8070d394) */
/* WARNING: Removing unreachable block (ram,0x8070d395) */
/* WARNING: Removing unreachable block (ram,0x8070d39f) */
/* WARNING: Removing unreachable block (ram,0x8070d3a0) */
/* WARNING: Removing unreachable block (ram,0x8070d3dc) */
/* WARNING: Removing unreachable block (ram,0x8070d409) */
/* WARNING: Removing unreachable block (ram,0x8070d418) */
/* WARNING: Removing unreachable block (ram,0x8070d41f) */
/* WARNING: Removing unreachable block (ram,0x8070d41d) */
/* WARNING: Removing unreachable block (ram,0x8070d42e) */
/* WARNING: Removing unreachable block (ram,0x8070d416) */
/* WARNING: Removing unreachable block (ram,0x8070d438) */
/* WARNING: Removing unreachable block (ram,0x8070d44b) */
/* WARNING: Removing unreachable block (ram,0x8070d449) */
/* WARNING: Removing unreachable block (ram,0x8070d461) */
/* WARNING: Removing unreachable block (ram,0x8070d470) */
/* WARNING: Removing unreachable block (ram,0x8070d47a) */
/* WARNING: Removing unreachable block (ram,0x8070d478) */
/* WARNING: Removing unreachable block (ram,0x8070d46e) */
/* WARNING: Removing unreachable block (ram,0x8070d488) */
/* WARNING: Removing unreachable block (ram,0x8070d497) */
/* WARNING: Removing unreachable block (ram,0x8070d4a1) */
/* WARNING: Removing unreachable block (ram,0x8070d49f) */
/* WARNING: Removing unreachable block (ram,0x8070d495) */
/* WARNING: Removing unreachable block (ram,0x8070d4b5) */
/* WARNING: Removing unreachable block (ram,0x8070d4bc) */
/* WARNING: Removing unreachable block (ram,0x8070d4ce) */
/* WARNING: Removing unreachable block (ram,0x8070d4cc) */
/* WARNING: Removing unreachable block (ram,0x8070d4ba) */
/* WARNING: Removing unreachable block (ram,0x8070d4e4) */
/* WARNING: Removing unreachable block (ram,0x8070d4f1) */
/* WARNING: Removing unreachable block (ram,0x8070d504) */
/* WARNING: Removing unreachable block (ram,0x8070d50e) */
/* WARNING: Removing unreachable block (ram,0x8070d50c) */
/* WARNING: Removing unreachable block (ram,0x8070d502) */
/* WARNING: Removing unreachable block (ram,0x8070d51a) */
/* WARNING: Removing unreachable block (ram,0x8070d541) */
/* WARNING: Removing unreachable block (ram,0x8070d53f) */
/* WARNING: Removing unreachable block (ram,0x8070d554) */
/* WARNING: Removing unreachable block (ram,0x8070d556) */
/* WARNING: Removing unreachable block (ram,0x8070d562) */
/* WARNING: Removing unreachable block (ram,0x8070d55f) */
/* WARNING: Removing unreachable block (ram,0x8070d581) */
/* WARNING: Removing unreachable block (ram,0x8070d5a6) */
/* WARNING: Removing unreachable block (ram,0x8070d5a4) */
/* WARNING: Removing unreachable block (ram,0x8070d5bb) */
/* WARNING: Removing unreachable block (ram,0x8070d5c5) */
/* WARNING: Removing unreachable block (ram,0x8070d5b9) */
/* WARNING: Removing unreachable block (ram,0x8070d5c8) */
/* WARNING: Removing unreachable block (ram,0x8070d4ed) */
/* WARNING: Removing unreachable block (ram,0x8070d5ea) */
/* WARNING: Removing unreachable block (ram,0x8070d5f5) */
/* WARNING: Removing unreachable block (ram,0x8070d619) */
/* WARNING: Removing unreachable block (ram,0x8070d622) */
/* WARNING: Removing unreachable block (ram,0x8070d617) */
/* WARNING: Removing unreachable block (ram,0x8070d625) */
/* WARNING: Removing unreachable block (ram,0x8070d5f3) */
/* WARNING: Removing unreachable block (ram,0x8070d64c) */
/* WARNING: Removing unreachable block (ram,0x8070d657) */
/* WARNING: Removing unreachable block (ram,0x8070d655) */
/* WARNING: Removing unreachable block (ram,0x8070d66f) */
/* WARNING: Removing unreachable block (ram,0x8070d67a) */
/* WARNING: Removing unreachable block (ram,0x8070d678) */
/* WARNING: Removing unreachable block (ram,0x8070d6ac) */
/* WARNING: Removing unreachable block (ram,0x8070d6b5) */
/* WARNING: Removing unreachable block (ram,0x8070d6d5) */
/* WARNING: Removing unreachable block (ram,0x8070d6df) */
/* WARNING: Removing unreachable block (ram,0x8070d6dc) */
/* WARNING: Removing unreachable block (ram,0x8070d6d2) */
/* WARNING: Removing unreachable block (ram,0x8070d6e5) */
/* WARNING: Removing unreachable block (ram,0x8070d6f3) */
/* WARNING: Removing unreachable block (ram,0x8070d6fd) */
/* WARNING: Removing unreachable block (ram,0x8070d711) */
/* WARNING: Removing unreachable block (ram,0x8070d71f) */
/* WARNING: Removing unreachable block (ram,0x8070d724) */
/* WARNING: Removing unreachable block (ram,0x8070d722) */
/* WARNING: Removing unreachable block (ram,0x8070d735) */
/* WARNING: Removing unreachable block (ram,0x8070d733) */
/* WARNING: Removing unreachable block (ram,0x8070d73d) */
/* WARNING: Removing unreachable block (ram,0x8070d744) */
/* WARNING: Removing unreachable block (ram,0x8070d742) */
/* WARNING: Removing unreachable block (ram,0x8070d71b) */
/* WARNING: Removing unreachable block (ram,0x8070d74f) */
/* WARNING: Removing unreachable block (ram,0x8070d76e) */
/* WARNING: Removing unreachable block (ram,0x8070d770) */
/* WARNING: Removing unreachable block (ram,0x8070d77b) */
/* WARNING: Removing unreachable block (ram,0x8070d752) */
/* WARNING: Removing unreachable block (ram,0x8070d75b) */
/* WARNING: Removing unreachable block (ram,0x8070d759) */
/* WARNING: Removing unreachable block (ram,0x8070d6fb) */
/* WARNING: Removing unreachable block (ram,0x8070d6f1) */
/* WARNING: Removing unreachable block (ram,0x8070d6b3) */
/* WARNING: Removing unreachable block (ram,0x8070d6aa) */
/* WARNING: Removing unreachable block (ram,0x8070d780) */
/* WARNING: Removing unreachable block (ram,0x8070d7dc) */
/* WARNING: Removing unreachable block (ram,0x8070d7da) */
/* WARNING: Removing unreachable block (ram,0x8070d7f1) */
/* WARNING: Removing unreachable block (ram,0x8070d7fb) */
/* WARNING: Removing unreachable block (ram,0x8070d817) */
/* WARNING: Removing unreachable block (ram,0x8070d836) */
/* WARNING: Removing unreachable block (ram,0x8070d834) */
/* WARNING: Removing unreachable block (ram,0x8070d841) */
/* WARNING: Removing unreachable block (ram,0x8070d849) */
/* WARNING: Removing unreachable block (ram,0x8070d852) */
/* WARNING: Removing unreachable block (ram,0x8070d8fe) */
/* WARNING: Removing unreachable block (ram,0x8070d8fb) */
/* WARNING: Removing unreachable block (ram,0x8070d847) */
/* WARNING: Removing unreachable block (ram,0x8070d815) */
/* WARNING: Removing unreachable block (ram,0x8070d920) */
/* WARNING: Removing unreachable block (ram,0x8070d91e) */
/* WARNING: Removing unreachable block (ram,0x8070d92b) */
/* WARNING: Removing unreachable block (ram,0x8070d93a) */
/* WARNING: Removing unreachable block (ram,0x8070d943) */
/* WARNING: Removing unreachable block (ram,0x8070d9aa) */
/* WARNING: Removing unreachable block (ram,0x8070d938) */
/* WARNING: Removing unreachable block (ram,0x8070d9b0) */
/* WARNING: Removing unreachable block (ram,0x8070d9cd) */
/* WARNING: Removing unreachable block (ram,0x8070d9cb) */
/* WARNING: Removing unreachable block (ram,0x8070d9d8) */
/* WARNING: Removing unreachable block (ram,0x8070d9e6) */
/* WARNING: Removing unreachable block (ram,0x8070d9fd) */
/* WARNING: Removing unreachable block (ram,0x8070da06) */
/* WARNING: Removing unreachable block (ram,0x8070de2f) */
/* WARNING: Removing unreachable block (ram,0x8070da08) */
/* WARNING: Removing unreachable block (ram,0x8070da2d) */
/* WARNING: Removing unreachable block (ram,0x8070da2b) */
/* WARNING: Removing unreachable block (ram,0x8070da38) */
/* WARNING: Removing unreachable block (ram,0x8070d9fb) */
/* WARNING: Removing unreachable block (ram,0x8070da40) */
/* WARNING: Removing unreachable block (ram,0x8070da6c) */
/* WARNING: Removing unreachable block (ram,0x8070da6a) */
/* WARNING: Removing unreachable block (ram,0x8070d9e4) */
/* WARNING: Removing unreachable block (ram,0x8070da98) */
/* WARNING: Removing unreachable block (ram,0x8070da9d) */
/* WARNING: Removing unreachable block (ram,0x8070de34) */
/* WARNING: Removing unreachable block (ram,0x8070da9f) */
/* WARNING: Removing unreachable block (ram,0x8070dad9) */
/* WARNING: Removing unreachable block (ram,0x8070db0c) */
/* WARNING: Removing unreachable block (ram,0x8070db55) */
/* WARNING: Removing unreachable block (ram,0x8070db5a) */
/* WARNING: Removing unreachable block (ram,0x8070db52) */
/* WARNING: Removing unreachable block (ram,0x8070dad7) */
/* WARNING: Removing unreachable block (ram,0x8070db5d) */
/* WARNING: Removing unreachable block (ram,0x8070db66) */
/* WARNING: Removing unreachable block (ram,0x8070db85) */
/* WARNING: Removing unreachable block (ram,0x8070db81) */
/* WARNING: Removing unreachable block (ram,0x8070da96) */
/* WARNING: Removing unreachable block (ram,0x8070db93) */
/* WARNING: Removing unreachable block (ram,0x8070dbbe) */
/* WARNING: Removing unreachable block (ram,0x8070dbbc) */
/* WARNING: Removing unreachable block (ram,0x8070dbd1) */
/* WARNING: Removing unreachable block (ram,0x8070dbf4) */
/* WARNING: Removing unreachable block (ram,0x8070dbfd) */
/* WARNING: Removing unreachable block (ram,0x8070dc1c) */
/* WARNING: Removing unreachable block (ram,0x8070dc26) */
/* WARNING: Removing unreachable block (ram,0x8070dc23) */
/* WARNING: Removing unreachable block (ram,0x8070dc19) */
/* WARNING: Removing unreachable block (ram,0x8070dc2c) */
/* WARNING: Removing unreachable block (ram,0x8070dc3a) */
/* WARNING: Removing unreachable block (ram,0x8070dc44) */
/* WARNING: Removing unreachable block (ram,0x8070dc58) */
/* WARNING: Removing unreachable block (ram,0x8070dc66) */
/* WARNING: Removing unreachable block (ram,0x8070dc6b) */
/* WARNING: Removing unreachable block (ram,0x8070dc69) */
/* WARNING: Removing unreachable block (ram,0x8070dc7c) */
/* WARNING: Removing unreachable block (ram,0x8070dc7a) */
/* WARNING: Removing unreachable block (ram,0x8070dc84) */
/* WARNING: Removing unreachable block (ram,0x8070dc8b) */
/* WARNING: Removing unreachable block (ram,0x8070dc89) */
/* WARNING: Removing unreachable block (ram,0x8070dc62) */
/* WARNING: Removing unreachable block (ram,0x8070dc96) */
/* WARNING: Removing unreachable block (ram,0x8070dc99) */
/* WARNING: Removing unreachable block (ram,0x8070dca2) */
/* WARNING: Removing unreachable block (ram,0x8070dca0) */
/* WARNING: Removing unreachable block (ram,0x8070dc42) */
/* WARNING: Removing unreachable block (ram,0x8070dc38) */
/* WARNING: Removing unreachable block (ram,0x8070dbfb) */
/* WARNING: Removing unreachable block (ram,0x8070dbf2) */
/* WARNING: Removing unreachable block (ram,0x8070dcbb) */
/* WARNING: Removing unreachable block (ram,0x8070dcea) */
/* WARNING: Removing unreachable block (ram,0x8070dce8) */
/* WARNING: Removing unreachable block (ram,0x8070dcf8) */
/* WARNING: Removing unreachable block (ram,0x8070dd14) */
/* WARNING: Removing unreachable block (ram,0x8070dd27) */
/* WARNING: Removing unreachable block (ram,0x8070dd3f) */
/* WARNING: Removing unreachable block (ram,0x8070dd4b) */
/* WARNING: Removing unreachable block (ram,0x8070dd3d) */
/* WARNING: Removing unreachable block (ram,0x8070dd4e) */
/* WARNING: Removing unreachable block (ram,0x8070dd25) */
/* WARNING: Removing unreachable block (ram,0x8070dd12) */
/* WARNING: Removing unreachable block (ram,0x8070dd5f) */
/* WARNING: Removing unreachable block (ram,0x8070dd64) */
/* WARNING: Removing unreachable block (ram,0x8070dd77) */
/* WARNING: Removing unreachable block (ram,0x8070dd8f) */
/* WARNING: Removing unreachable block (ram,0x8070dd9b) */
/* WARNING: Removing unreachable block (ram,0x8070dd8d) */
/* WARNING: Removing unreachable block (ram,0x8070dd9e) */
/* WARNING: Removing unreachable block (ram,0x8070dd75) */
/* WARNING: Removing unreachable block (ram,0x8070dd62) */
/* WARNING: Removing unreachable block (ram,0x8070ddad) */
/* WARNING: Removing unreachable block (ram,0x8070ddb7) */
/* WARNING: Removing unreachable block (ram,0x8070ddb5) */
/* WARNING: Removing unreachable block (ram,0x8070d7f9) */
/* WARNING: Removing unreachable block (ram,0x8070ddcc) */
/* WARNING: Removing unreachable block (ram,0x8070ddd6) */
/* WARNING: Removing unreachable block (ram,0x8070dde9) */
/* WARNING: Removing unreachable block (ram,0x8070de01) */
/* WARNING: Removing unreachable block (ram,0x8070de0d) */
/* WARNING: Removing unreachable block (ram,0x8070ddff) */
/* WARNING: Removing unreachable block (ram,0x8070de10) */
/* WARNING: Removing unreachable block (ram,0x8070dde7) */
/* WARNING: Removing unreachable block (ram,0x8070ddd4) */
/* WARNING: Removing unreachable block (ram,0x8070de1f) */
/* WARNING: Removing unreachable block (ram,0x8070de39) */
/* WARNING: Removing unreachable block (ram,0x8070de45) */
/* WARNING: Removing unreachable block (ram,0x8070de47) */
/* WARNING: Removing unreachable block (ram,0x8070de4a) */
/* WARNING: Removing unreachable block (ram,0x8070de83) */
/* WARNING: Removing unreachable block (ram,0x8070de81) */
/* WARNING: Removing unreachable block (ram,0x8070de92) */
/* WARNING: Removing unreachable block (ram,0x8070dea6) */
/* WARNING: Removing unreachable block (ram,0x8070dea4) */
/* WARNING: Removing unreachable block (ram,0x8070debc) */
/* WARNING: Removing unreachable block (ram,0x8070dec7) */
/* WARNING: Removing unreachable block (ram,0x8070dedb) */
/* WARNING: Removing unreachable block (ram,0x8070dedc) */
/* WARNING: Removing unreachable block (ram,0x8070def5) */
/* WARNING: Removing unreachable block (ram,0x8070def6) */
/* WARNING: Removing unreachable block (ram,0x8070dec5) */
/* WARNING: Removing unreachable block (ram,0x8070defd) */
/* WARNING: Removing unreachable block (ram,0x8070df01) */
/* WARNING: Removing unreachable block (ram,0x8070df11) */
/* WARNING: Removing unreachable block (ram,0x8070df18) */
/* WARNING: Removing unreachable block (ram,0x8070df0f) */
/* WARNING: Removing unreachable block (ram,0x8070df1b) */
/* WARNING: Removing unreachable block (ram,0x8070df30) */
/* WARNING: Removing unreachable block (ram,0x8070df2e) */
/* WARNING: Removing unreachable block (ram,0x8070df3b) */
/* WARNING: Removing unreachable block (ram,0x8070deff) */
/* WARNING: Removing unreachable block (ram,0x8070df4f) */
/* WARNING: Removing unreachable block (ram,0x8070df5f) */
/* WARNING: Removing unreachable block (ram,0x8070df60) */
/* WARNING: Removing unreachable block (ram,0x8070df62) */
/* WARNING: Removing unreachable block (ram,0x8070df77) */
/* WARNING: Removing unreachable block (ram,0x8070df75) */
/* WARNING: Removing unreachable block (ram,0x8070df82) */
/* WARNING: Removing unreachable block (ram,0x8070df86) */
/* WARNING: Removing unreachable block (ram,0x8070df98) */
/* WARNING: Removing unreachable block (ram,0x8070df99) */
/* WARNING: Removing unreachable block (ram,0x8070df4d) */
/* WARNING: Removing unreachable block (ram,0x8070df9e) */
/* WARNING: Removing unreachable block (ram,0x8070dff9) */
/* WARNING: Removing unreachable block (ram,0x8070e03c) */
/* WARNING: Removing unreachable block (ram,0x8070e03d) */
/* WARNING: Removing unreachable block (ram,0x8070e053) */
/* WARNING: Removing unreachable block (ram,0x8070e063) */
/* WARNING: Removing unreachable block (ram,0x8070e06f) */
/* WARNING: Removing unreachable block (ram,0x8070e074) */
/* WARNING: Removing unreachable block (ram,0x8070e076) */
/* WARNING: Removing unreachable block (ram,0x8070e07b) */
/* WARNING: Removing unreachable block (ram,0x8070e07d) */
/* WARNING: Removing unreachable block (ram,0x8070e06d) */
/* WARNING: Removing unreachable block (ram,0x8070e08e) */
/* WARNING: Removing unreachable block (ram,0x8070e0b4) */
/* WARNING: Removing unreachable block (ram,0x8070e0b2) */
/* WARNING: Removing unreachable block (ram,0x8070e0d2) */
/* WARNING: Removing unreachable block (ram,0x8070e090) */
/* WARNING: Removing unreachable block (ram,0x8070e09c) */
/* WARNING: Removing unreachable block (ram,0x8070e0a1) */
/* WARNING: Removing unreachable block (ram,0x8070e0a3) */
/* WARNING: Removing unreachable block (ram,0x8070e0aa) */
/* WARNING: Removing unreachable block (ram,0x8070e0a8) */
/* WARNING: Removing unreachable block (ram,0x8070e09a) */
/* WARNING: Removing unreachable block (ram,0x8070e0c3) */
/* WARNING: Removing unreachable block (ram,0x8070e0c8) */
/* WARNING: Removing unreachable block (ram,0x8070e0ee) */
/* WARNING: Removing unreachable block (ram,0x8070e0f3) */
/* WARNING: Removing unreachable block (ram,0x8070e0f5) */
/* WARNING: Removing unreachable block (ram,0x8070e0ca) */
/* WARNING: Removing unreachable block (ram,0x8070e0d5) */
/* WARNING: Removing unreachable block (ram,0x8070e0de) */
/* WARNING: Removing unreachable block (ram,0x8070e0dc) */
/* WARNING: Removing unreachable block (ram,0x8070e0c1) */
/* WARNING: Removing unreachable block (ram,0x8070e0e1) */
/* WARNING: Removing unreachable block (ram,0x8070e0ea) */
/* WARNING: Removing unreachable block (ram,0x8070e0e8) */
/* WARNING: Removing unreachable block (ram,0x8070e051) */
/* WARNING: Removing unreachable block (ram,0x8070e0ff) */
/* WARNING: Removing unreachable block (ram,0x8070e1d6) */
/* WARNING: Removing unreachable block (ram,0x8070e206) */
/* WARNING: Removing unreachable block (ram,0x8070e214) */
/* WARNING: Removing unreachable block (ram,0x8070e219) */
/* WARNING: Removing unreachable block (ram,0x8070e21b) */
/* WARNING: Removing unreachable block (ram,0x8070e220) */
/* WARNING: Removing unreachable block (ram,0x8070e222) */
/* WARNING: Removing unreachable block (ram,0x8070e212) */
/* WARNING: Removing unreachable block (ram,0x8070e233) */
/* WARNING: Removing unreachable block (ram,0x8070e259) */
/* WARNING: Removing unreachable block (ram,0x8070e257) */
/* WARNING: Removing unreachable block (ram,0x8070e277) */
/* WARNING: Removing unreachable block (ram,0x8070e235) */
/* WARNING: Removing unreachable block (ram,0x8070e241) */
/* WARNING: Removing unreachable block (ram,0x8070e246) */
/* WARNING: Removing unreachable block (ram,0x8070e248) */
/* WARNING: Removing unreachable block (ram,0x8070e24f) */
/* WARNING: Removing unreachable block (ram,0x8070e24d) */
/* WARNING: Removing unreachable block (ram,0x8070e23f) */
/* WARNING: Removing unreachable block (ram,0x8070e268) */
/* WARNING: Removing unreachable block (ram,0x8070e26d) */
/* WARNING: Removing unreachable block (ram,0x8070e2fd) */
/* WARNING: Removing unreachable block (ram,0x8070e26f) */
/* WARNING: Removing unreachable block (ram,0x8070e27a) */
/* WARNING: Removing unreachable block (ram,0x8070e281) */
/* WARNING: Removing unreachable block (ram,0x8070e283) */
/* WARNING: Removing unreachable block (ram,0x8070e266) */
/* WARNING: Removing unreachable block (ram,0x8070e28d) */
/* WARNING: Removing unreachable block (ram,0x8070e296) */
/* WARNING: Removing unreachable block (ram,0x8070e1d8) */
/* WARNING: Removing unreachable block (ram,0x8070e29a) */
/* WARNING: Removing unreachable block (ram,0x8070e2d9) */
/* WARNING: Removing unreachable block (ram,0x8070e2d7) */
/* WARNING: Removing unreachable block (ram,0x8070e2e1) */
/* WARNING: Removing unreachable block (ram,0x8070e304) */
/* WARNING: Removing unreachable block (ram,0x8070e326) */
/* WARNING: Removing unreachable block (ram,0x8070e324) */
/* WARNING: Removing unreachable block (ram,0x8070e32f) */
/* WARNING: Removing unreachable block (ram,0x8070e341) */
/* WARNING: Removing unreachable block (ram,0x8070e33f) */
/* WARNING: Removing unreachable block (ram,0x8070e351) */
/* WARNING: Removing unreachable block (ram,0x8070e365) */
/* WARNING: Removing unreachable block (ram,0x8070e377) */
/* WARNING: Removing unreachable block (ram,0x8070e37f) */
/* WARNING: Removing unreachable block (ram,0x8070e381) */
/* WARNING: Removing unreachable block (ram,0x8070e39a) */
/* WARNING: Removing unreachable block (ram,0x8070e3bb) */
/* WARNING: Removing unreachable block (ram,0x8070e3bc) */
/* WARNING: Removing unreachable block (ram,0x8070e3c2) */
/* WARNING: Removing unreachable block (ram,0x8070e3dd) */
/* WARNING: Removing unreachable block (ram,0x8070e3de) */
/* WARNING: Removing unreachable block (ram,0x8070e3e1) */
/* WARNING: Removing unreachable block (ram,0x8070e3ea) */
/* WARNING: Removing unreachable block (ram,0x8070e3eb) */
/* WARNING: Removing unreachable block (ram,0x8070e3f4) */
/* WARNING: Removing unreachable block (ram,0x8070e3f5) */
/* WARNING: Removing unreachable block (ram,0x8070e3fb) */
/* WARNING: Removing unreachable block (ram,0x8070e420) */
/* WARNING: Removing unreachable block (ram,0x8070e41e) */
/* WARNING: Removing unreachable block (ram,0x8070e429) */
/* WARNING: Removing unreachable block (ram,0x8070e42c) */
/* WARNING: Removing unreachable block (ram,0x8070e42e) */
/* WARNING: Removing unreachable block (ram,0x8070e436) */
/* WARNING: Removing unreachable block (ram,0x8070e443) */
/* WARNING: Removing unreachable block (ram,0x8070e440) */
/* WARNING: Removing unreachable block (ram,0x8070e3df) */
/* WARNING: Removing unreachable block (ram,0x8070e3fe) */
/* WARNING: Removing unreachable block (ram,0x8070e40e) */
/* WARNING: Removing unreachable block (ram,0x8070e40c) */
/* WARNING: Removing unreachable block (ram,0x8070e398) */
/* WARNING: Removing unreachable block (ram,0x8070e363) */
/* WARNING: Removing unreachable block (ram,0x8070e44c) */
/* WARNING: Removing unreachable block (ram,0x8070e45a) */
/* WARNING: Removing unreachable block (ram,0x8070e464) */
/* WARNING: Removing unreachable block (ram,0x8070e46f) */
/* WARNING: Removing unreachable block (ram,0x8070e46d) */
/* WARNING: Removing unreachable block (ram,0x8070e478) */
/* WARNING: Removing unreachable block (ram,0x8070e462) */
/* WARNING: Removing unreachable block (ram,0x8070e458) */
/* WARNING: Removing unreachable block (ram,0x8070e47e) */
/* WARNING: Removing unreachable block (ram,0x8070e482) */
/* WARNING: Removing unreachable block (ram,0x8070e4ae) */
/* WARNING: Removing unreachable block (ram,0x8070e4ac) */
/* WARNING: Removing unreachable block (ram,0x8070e4ca) */
/* WARNING: Removing unreachable block (ram,0x8070e4d7) */
/* WARNING: Removing unreachable block (ram,0x8070e4e6) */
/* WARNING: Removing unreachable block (ram,0x8070e4e4) */
/* WARNING: Removing unreachable block (ram,0x8070e4ef) */
/* WARNING: Removing unreachable block (ram,0x8070e507) */
/* WARNING: Removing unreachable block (ram,0x8070e523) */
/* WARNING: Removing unreachable block (ram,0x8070e521) */
/* WARNING: Removing unreachable block (ram,0x8070e554) */
/* WARNING: Removing unreachable block (ram,0x8070e505) */
/* WARNING: Removing unreachable block (ram,0x8070e57f) */
/* WARNING: Removing unreachable block (ram,0x8070e663) */
/* WARNING: Removing unreachable block (ram,0x8070e581) */
/* WARNING: Removing unreachable block (ram,0x8070e59a) */
/* WARNING: Removing unreachable block (ram,0x8070e59b) */
/* WARNING: Removing unreachable block (ram,0x8070e5a3) */
/* WARNING: Removing unreachable block (ram,0x8070e5a4) */
/* WARNING: Removing unreachable block (ram,0x8070e5a8) */
/* WARNING: Removing unreachable block (ram,0x8070e5b1) */
/* WARNING: Removing unreachable block (ram,0x8070e668) */
/* WARNING: Removing unreachable block (ram,0x8070e5b3) */
/* WARNING: Removing unreachable block (ram,0x8070e5a6) */
/* WARNING: Removing unreachable block (ram,0x8070e5bf) */
/* WARNING: Removing unreachable block (ram,0x8070e5d3) */
/* WARNING: Removing unreachable block (ram,0x8070e5d1) */
/* WARNING: Removing unreachable block (ram,0x8070e607) */
/* WARNING: Removing unreachable block (ram,0x8070e628) */
/* WARNING: Removing unreachable block (ram,0x8070e626) */
/* WARNING: Removing unreachable block (ram,0x8070e633) */
/* WARNING: Removing unreachable block (ram,0x8070e652) */
/* WARNING: Removing unreachable block (ram,0x8070e650) */
/* WARNING: Removing unreachable block (ram,0x8070e658) */
/* WARNING: Removing unreachable block (ram,0x8070e66b) */
/* WARNING: Removing unreachable block (ram,0x8070e4d5) */
/* WARNING: Removing unreachable block (ram,0x8070e683) */
/* WARNING: Removing unreachable block (ram,0x8070e695) */
/* WARNING: Removing unreachable block (ram,0x8070e6a8) */
/* WARNING: Removing unreachable block (ram,0x8070e6b7) */
/* WARNING: Removing unreachable block (ram,0x8070e6c0) */
/* WARNING: Removing unreachable block (ram,0x8070e6d2) */
/* WARNING: Removing unreachable block (ram,0x8070e6d0) */
/* WARNING: Removing unreachable block (ram,0x8070e6e7) */
/* WARNING: Removing unreachable block (ram,0x8070e6f1) */
/* WARNING: Removing unreachable block (ram,0x8070e6ee) */
/* WARNING: Removing unreachable block (ram,0x8070e6b5) */
/* WARNING: Removing unreachable block (ram,0x8070e6f9) */
/* WARNING: Removing unreachable block (ram,0x8070e6a6) */
/* WARNING: Removing unreachable block (ram,0x8070e724) */
/* WARNING: Removing unreachable block (ram,0x8070e747) */
/* WARNING: Removing unreachable block (ram,0x8070e745) */
/* WARNING: Removing unreachable block (ram,0x8070e750) */
/* WARNING: Removing unreachable block (ram,0x8070e691) */
/* WARNING: Removing unreachable block (ram,0x8070e480) */
/* WARNING: Removing unreachable block (ram,0x8070e768) */
/* WARNING: Removing unreachable block (ram,0x8070e76c) */
/* WARNING: Removing unreachable block (ram,0x8070e76a) */
/* WARNING: Removing unreachable block (ram,0x8070e77a) */
/* WARNING: Removing unreachable block (ram,0x8070e77f) */
/* WARNING: Removing unreachable block (ram,0x8070e788) */
/* WARNING: Removing unreachable block (ram,0x8070e77d) */
/* WARNING: Removing unreachable block (ram,0x8070e78b) */
/* WARNING: Removing unreachable block (ram,0x8070e7a5) */
/* WARNING: Removing unreachable block (ram,0x8070e7a3) */
/* WARNING: Removing unreachable block (ram,0x8070e7b2) */
/* WARNING: Removing unreachable block (ram,0x8070e7bc) */
/* WARNING: Removing unreachable block (ram,0x8070e7d8) */
/* WARNING: Removing unreachable block (ram,0x8070e7e2) */
/* WARNING: Removing unreachable block (ram,0x8070e7ef) */
/* WARNING: Removing unreachable block (ram,0x8070e7fa) */
/* WARNING: Removing unreachable block (ram,0x8070e803) */
/* WARNING: Removing unreachable block (ram,0x8070e832) */
/* WARNING: Removing unreachable block (ram,0x8070e83c) */
/* WARNING: Removing unreachable block (ram,0x8070e839) */
/* WARNING: Removing unreachable block (ram,0x8070e82f) */
/* WARNING: Removing unreachable block (ram,0x8070e842) */
/* WARNING: Removing unreachable block (ram,0x8070e850) */
/* WARNING: Removing unreachable block (ram,0x8070e85a) */
/* WARNING: Removing unreachable block (ram,0x8070e867) */
/* WARNING: Removing unreachable block (ram,0x8070e875) */
/* WARNING: Removing unreachable block (ram,0x8070e87a) */
/* WARNING: Removing unreachable block (ram,0x8070e878) */
/* WARNING: Removing unreachable block (ram,0x8070e88b) */
/* WARNING: Removing unreachable block (ram,0x8070e889) */
/* WARNING: Removing unreachable block (ram,0x8070e893) */
/* WARNING: Removing unreachable block (ram,0x8070e89a) */
/* WARNING: Removing unreachable block (ram,0x8070e898) */
/* WARNING: Removing unreachable block (ram,0x8070e871) */
/* WARNING: Removing unreachable block (ram,0x8070e8a8) */
/* WARNING: Removing unreachable block (ram,0x8070e8af) */
/* WARNING: Removing unreachable block (ram,0x8070e8b1) */
/* WARNING: Removing unreachable block (ram,0x8070e8a5) */
/* WARNING: Removing unreachable block (ram,0x8070e8d6) */
/* WARNING: Removing unreachable block (ram,0x8070e8dd) */
/* WARNING: Removing unreachable block (ram,0x8070e8e5) */
/* WARNING: Removing unreachable block (ram,0x8070e8f6) */
/* WARNING: Removing unreachable block (ram,0x8070e900) */
/* WARNING: Removing unreachable block (ram,0x8070e921) */
/* WARNING: Removing unreachable block (ram,0x8070e91f) */
/* WARNING: Removing unreachable block (ram,0x8070e936) */
/* WARNING: Removing unreachable block (ram,0x8070e949) */
/* WARNING: Removing unreachable block (ram,0x8070e947) */
/* WARNING: Removing unreachable block (ram,0x8070e8fe) */
/* WARNING: Removing unreachable block (ram,0x8070e8f4) */
/* WARNING: Removing unreachable block (ram,0x8070e95d) */
/* WARNING: Removing unreachable block (ram,0x8070e96d) */
/* WARNING: Removing unreachable block (ram,0x8070e96a) */
/* WARNING: Removing unreachable block (ram,0x8070e8db) */
/* WARNING: Removing unreachable block (ram,0x8070e8d4) */
/* WARNING: Removing unreachable block (ram,0x8070e977) */
/* WARNING: Removing unreachable block (ram,0x8070e97f) */
/* WARNING: Removing unreachable block (ram,0x8070e990) */
/* WARNING: Removing unreachable block (ram,0x8070e99a) */
/* WARNING: Removing unreachable block (ram,0x8070e9c2) */
/* WARNING: Removing unreachable block (ram,0x8070e9c0) */
/* WARNING: Removing unreachable block (ram,0x8070e9d7) */
/* WARNING: Removing unreachable block (ram,0x8070e9ec) */
/* WARNING: Removing unreachable block (ram,0x8070e9ea) */
/* WARNING: Removing unreachable block (ram,0x8070e998) */
/* WARNING: Removing unreachable block (ram,0x8070e98e) */
/* WARNING: Removing unreachable block (ram,0x8070ea00) */
/* WARNING: Removing unreachable block (ram,0x8070ea0d) */
/* WARNING: Removing unreachable block (ram,0x8070e975) */
/* WARNING: Removing unreachable block (ram,0x8070ea11) */
/* WARNING: Removing unreachable block (ram,0x8070ea1b) */
/* WARNING: Removing unreachable block (ram,0x8070ea26) */
/* WARNING: Removing unreachable block (ram,0x8070ea45) */
/* WARNING: Removing unreachable block (ram,0x8070ea43) */
/* WARNING: Removing unreachable block (ram,0x8070ea50) */
/* WARNING: Removing unreachable block (ram,0x8070ea24) */
/* WARNING: Removing unreachable block (ram,0x8070ea19) */
/* WARNING: Removing unreachable block (ram,0x8070ea5d) */
/* WARNING: Removing unreachable block (ram,0x8070ea7b) */
/* WARNING: Removing unreachable block (ram,0x8070ea9e) */
/* WARNING: Removing unreachable block (ram,0x8070eaaf) */
/* WARNING: Removing unreachable block (ram,0x8070eaad) */
/* WARNING: Removing unreachable block (ram,0x8070eacd) */
/* WARNING: Removing unreachable block (ram,0x8070eae4) */
/* WARNING: Removing unreachable block (ram,0x8070eae1) */
/* WARNING: Removing unreachable block (ram,0x8070ea79) */
/* WARNING: Removing unreachable block (ram,0x8070e858) */
/* WARNING: Removing unreachable block (ram,0x8070e84e) */
/* WARNING: Removing unreachable block (ram,0x8070e801) */
/* WARNING: Removing unreachable block (ram,0x8070e7f8) */
/* WARNING: Removing unreachable block (ram,0x8070e7ed) */
/* WARNING: Removing unreachable block (ram,0x8070eaf0) */
/* WARNING: Removing unreachable block (ram,0x8070eafa) */
/* WARNING: Removing unreachable block (ram,0x8070eb0d) */
/* WARNING: Removing unreachable block (ram,0x8070eb0e) */
/* WARNING: Removing unreachable block (ram,0x8070eb19) */
/* WARNING: Removing unreachable block (ram,0x8070eb1a) */
/* WARNING: Removing unreachable block (ram,0x8070eb24) */
/* WARNING: Removing unreachable block (ram,0x8070eb3c) */
/* WARNING: Removing unreachable block (ram,0x8070eb3d) */
/* WARNING: Removing unreachable block (ram,0x8070eb46) */
/* WARNING: Removing unreachable block (ram,0x8070eb47) */
/* WARNING: Removing unreachable block (ram,0x8070eb50) */
/* WARNING: Removing unreachable block (ram,0x8070eb51) */
/* WARNING: Removing unreachable block (ram,0x8070eb57) */
/* WARNING: Removing unreachable block (ram,0x8070eb6f) */
/* WARNING: Removing unreachable block (ram,0x8070eb59) */
/* WARNING: Removing unreachable block (ram,0x8070eb5e) */
/* WARNING: Removing unreachable block (ram,0x8070eb85) */
/* WARNING: Removing unreachable block (ram,0x8070eb83) */
/* WARNING: Removing unreachable block (ram,0x8070eb60) */
/* WARNING: Removing unreachable block (ram,0x8070eb65) */
/* WARNING: Removing unreachable block (ram,0x8070eb72) */
/* WARNING: Removing unreachable block (ram,0x8070eb7b) */
/* WARNING: Removing unreachable block (ram,0x8070eb79) */
/* WARNING: Removing unreachable block (ram,0x8070eb67) */
/* WARNING: Removing unreachable block (ram,0x8070eb99) */
/* WARNING: Removing unreachable block (ram,0x8070eba0) */
/* WARNING: Removing unreachable block (ram,0x8070eaf8) */
/* WARNING: Removing unreachable block (ram,0x8070eaee) */
/* WARNING: Removing unreachable block (ram,0x8070e7e0) */
/* WARNING: Removing unreachable block (ram,0x8070eba4) */
/* WARNING: Removing unreachable block (ram,0x8070ebae) */
/* WARNING: Removing unreachable block (ram,0x8070e7ba) */
/* WARNING: Removing unreachable block (ram,0x8070ebb2) */
/* WARNING: Removing unreachable block (ram,0x8070ebbb) */
/* WARNING: Removing unreachable block (ram,0x8070ebc1) */
/* WARNING: Removing unreachable block (ram,0x8070ebda) */
/* WARNING: Removing unreachable block (ram,0x8070ebd8) */
/* WARNING: Removing unreachable block (ram,0x8070ebf3) */
/* WARNING: Removing unreachable block (ram,0x8070ebfd) */
/* WARNING: Removing unreachable block (ram,0x8070ebb9) */
/* WARNING: Removing unreachable block (ram,0x8070ec01) */
/* WARNING: Removing unreachable block (ram,0x8070ec06) */
/* WARNING: Removing unreachable block (ram,0x8070ec23) */
/* WARNING: Removing unreachable block (ram,0x8070ec21) */
/* WARNING: Removing unreachable block (ram,0x8070ec38) */
/* WARNING: Removing unreachable block (ram,0x8070ec35) */
/* WARNING: Removing unreachable block (ram,0x8070ec3e) */
/* WARNING: Removing unreachable block (ram,0x8070ec49) */
/* WARNING: Removing unreachable block (ram,0x8070ec56) */
/* WARNING: Removing unreachable block (ram,0x8070ec58) */
/* WARNING: Removing unreachable block (ram,0x8070ec63) */
/* WARNING: Removing unreachable block (ram,0x8070ec60) */
/* WARNING: Removing unreachable block (ram,0x8070ec04) */
/* WARNING: Removing unreachable block (ram,0x8070ec6f) */
/* WARNING: Removing unreachable block (ram,0x8070ec73) */
/* WARNING: Removing unreachable block (ram,0x8070ec84) */
/* WARNING: Removing unreachable block (ram,0x8070ec8d) */
/* WARNING: Removing unreachable block (ram,0x8070ecad) */
/* WARNING: Removing unreachable block (ram,0x8070ecb7) */
/* WARNING: Removing unreachable block (ram,0x8070ecb4) */
/* WARNING: Removing unreachable block (ram,0x8070ecaa) */
/* WARNING: Removing unreachable block (ram,0x8070ecbd) */
/* WARNING: Removing unreachable block (ram,0x8070eccb) */
/* WARNING: Removing unreachable block (ram,0x8070ecd5) */
/* WARNING: Removing unreachable block (ram,0x8070ece9) */
/* WARNING: Removing unreachable block (ram,0x8070ecf7) */
/* WARNING: Removing unreachable block (ram,0x8070ecfc) */
/* WARNING: Removing unreachable block (ram,0x8070ecfa) */
/* WARNING: Removing unreachable block (ram,0x8070ed0d) */
/* WARNING: Removing unreachable block (ram,0x8070ed0b) */
/* WARNING: Removing unreachable block (ram,0x8070ed15) */
/* WARNING: Removing unreachable block (ram,0x8070ed1c) */
/* WARNING: Removing unreachable block (ram,0x8070ed1a) */
/* WARNING: Removing unreachable block (ram,0x8070ecf3) */
/* WARNING: Removing unreachable block (ram,0x8070ed27) */
/* WARNING: Removing unreachable block (ram,0x8070ed2a) */
/* WARNING: Removing unreachable block (ram,0x8070ed33) */
/* WARNING: Removing unreachable block (ram,0x8070ed31) */
/* WARNING: Removing unreachable block (ram,0x8070ecd3) */
/* WARNING: Removing unreachable block (ram,0x8070ecc9) */
/* WARNING: Removing unreachable block (ram,0x8070ec8b) */
/* WARNING: Removing unreachable block (ram,0x8070ec82) */
/* WARNING: Removing unreachable block (ram,0x8070ed3f) */
/* WARNING: Removing unreachable block (ram,0x8070ec71) */
/* WARNING: Removing unreachable block (ram,0x8070ed4b) */
/* WARNING: Removing unreachable block (ram,0x8070ed5f) */
/* WARNING: Removing unreachable block (ram,0x8070ed5d) */
/* WARNING: Removing unreachable block (ram,0x8070ed6a) */
/* WARNING: Removing unreachable block (ram,0x8070ed8f) */
/* WARNING: Removing unreachable block (ram,0x8070ed9c) */
/* WARNING: Removing unreachable block (ram,0x8070ed9e) */
/* WARNING: Removing unreachable block (ram,0x8070ed8d) */
/* WARNING: Removing unreachable block (ram,0x8070edc8) */
/* WARNING: Removing unreachable block (ram,0x8070edc9) */
/* WARNING: Removing unreachable block (ram,0x8070edca) */
/* WARNING: Removing unreachable block (ram,0x8070edcc) */
/* WARNING: Removing unreachable block (ram,0x8070ede8) */
/* WARNING: Removing unreachable block (ram,0x8070ede9) */
/* WARNING: Removing unreachable block (ram,0x8070edef) */
/* WARNING: Removing unreachable block (ram,0x8070edf6) */
/* WARNING: Removing unreachable block (ram,0x8070ee01) */
/* WARNING: Removing unreachable block (ram,0x8070ee0c) */
/* WARNING: Removing unreachable block (ram,0x8070ee17) */
/* WARNING: Removing unreachable block (ram,0x8070ee15) */
/* WARNING: Removing unreachable block (ram,0x8070ee3c) */
/* WARNING: Removing unreachable block (ram,0x8070ee61) */
/* WARNING: Removing unreachable block (ram,0x8070ee62) */
/* WARNING: Removing unreachable block (ram,0x8070ee63) */
/* WARNING: Removing unreachable block (ram,0x8070ee64) */
/* WARNING: Removing unreachable block (ram,0x8070ee65) */
/* WARNING: Removing unreachable block (ram,0x8070ee60) */
/* WARNING: Removing unreachable block (ram,0x8070ee0a) */
/* WARNING: Removing unreachable block (ram,0x8070edff) */
/* WARNING: Removing unreachable block (ram,0x8070edc7) */
/* WARNING: Removing unreachable block (ram,0x8070eed8) */
/* WARNING: Removing unreachable block (ram,0x8070eee3) */
/* WARNING: Removing unreachable block (ram,0x8070eefa) */
/* WARNING: Removing unreachable block (ram,0x8070eefb) */
/* WARNING: Removing unreachable block (ram,0x8070ef00) */
/* WARNING: Removing unreachable block (ram,0x8070ef01) */
/* WARNING: Removing unreachable block (ram,0x8070ef06) */
/* WARNING: Removing unreachable block (ram,0x8070ef19) */
/* WARNING: Removing unreachable block (ram,0x8070ef17) */
/* WARNING: Removing unreachable block (ram,0x8070ef3e) */
/* WARNING: Removing unreachable block (ram,0x8070ef63) */
/* WARNING: Removing unreachable block (ram,0x8070ef64) */
/* WARNING: Removing unreachable block (ram,0x8070ef65) */
/* WARNING: Removing unreachable block (ram,0x8070ef66) */
/* WARNING: Removing unreachable block (ram,0x8070ef67) */
/* WARNING: Removing unreachable block (ram,0x8070ef62) */
/* WARNING: Removing unreachable block (ram,0x8070ef04) */
/* WARNING: Removing unreachable block (ram,0x8070eee1) */
/* WARNING: Removing unreachable block (ram,0x8070efe4) */
/* WARNING: Removing unreachable block (ram,0x8070efe2) */
/* WARNING: Removing unreachable block (ram,0x8070f005) */
/* WARNING: Removing unreachable block (ram,0x8070f02a) */
/* WARNING: Removing unreachable block (ram,0x8070f02b) */
/* WARNING: Removing unreachable block (ram,0x8070f02c) */
/* WARNING: Removing unreachable block (ram,0x8070f02d) */
/* WARNING: Removing unreachable block (ram,0x8070f02e) */
/* WARNING: Removing unreachable block (ram,0x8070f029) */
/* WARNING: Removing unreachable block (ram,0x8070dff7) */
/* WARNING: Removing unreachable block (ram,0x8070f087) */
/* WARNING: Removing unreachable block (ram,0x8070f091) */
/* WARNING: Removing unreachable block (ram,0x8070f0a4) */
/* WARNING: Removing unreachable block (ram,0x8070f0bc) */
/* WARNING: Removing unreachable block (ram,0x8070f0c8) */
/* WARNING: Removing unreachable block (ram,0x8070f0ba) */
/* WARNING: Removing unreachable block (ram,0x8070f0cb) */
/* WARNING: Removing unreachable block (ram,0x8070f0a2) */
/* WARNING: Removing unreachable block (ram,0x8070f08f) */
/* WARNING: Type propagation algorithm not settling */

void unnamed_function_6868
               (int *param1,int param2,int param3,undefined4 param4,int param5,int param6,
               undefined4 param7)

{
  byte bVar1;
  char cVar2;
  bool bVar3;
  undefined1 auVar4 [16];
  undefined4 uVar5;
  bool bVar6;
  bool bVar7;
  uint uVar8;
  undefined8 *******pppppppuVar9;
  undefined4 uVar10;
  char *pcVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int *piVar15;
  int *piVar16;
  int iVar17;
  int *piVar18;
  byte *pbVar19;
  int *piVar20;
  ulonglong uVar21;
  double dVar22;
  double dVar23;
  uint *param3_00;
  ulonglong uVar24;
  double dVar25;
  uint uVar26;
  undefined8 *******pppppppuStack_258;
  uint uStack_254;
  undefined4 uStack_250;
  undefined1 auStack_24c [12];
  undefined8 uStack_240;
  undefined1 auStack_238 [48];
  undefined1 auStack_208 [56];
  undefined1 auStack_1d0 [16];
  undefined8 uStack_1c0;
  undefined4 uStack_1b8;
  uint *apuStack_1b0 [32];
  int *apiStack_130 [33];
  int iStack_ac;
  int *piStack_a8;
  undefined1 auStack_a0 [16];
  undefined8 uStack_90;
  
  bVar6 = false;
  pcVar11 = (char *)0x0;
  bVar7 = false;
  if ((byte)(*(char *)(param6 + 0x10) - 3U) < 3) {
    unnamed_function_4142(param6 + 0x118);
  }
  param1[0x148] = 0;
  if (param3 != 0) {
    pcVar11 = *(char **)(param3 + 0x3a0);
  }
  auStack_a0[0xb] = 5;
  auVar4._10_6_ = 0;
  auVar4._0_10_ = auStack_a0._6_10_;
  auStack_a0 = auVar4 << 0x30;
  auStack_a0[4] = uRam0013728c;
  auStack_a0._0_4_ = uRam00137288;
  unnamed_function_6757(&iStack_ac,param4,auStack_a0);
  if (auStack_a0[0xb] < '\0') {
    unnamed_function_14769(auStack_a0._0_4_);
  }
  if ((*(char *)(param5 + 0xa0) == '\x01') && (iStack_ac != 0)) {
    bVar6 = *(int *)(iStack_ac + 0x14) == 4;
  }
  param3_00 = (uint *)(param5 + 4);
  apuStack_1b0[0] = param3_00;
  apiStack_130[0] = param1 + 0x12f;
  unnamed_function_6869(auStack_a0,apiStack_130,param3_00,apuStack_1b0);
  bVar3 = 0.0 < *(double *)(param5 + 0x80);
  iVar12 = param1[0x124];
  uVar8 = *(uint *)(param5 + 0xd0);
  if (((ulonglong)uVar8 == *(ulonglong *)(auStack_a0._0_4_ + 0x48)) &&
     ((bool)*(char *)(auStack_a0._0_4_ + 0x89) == bVar3)) {
    cVar2 = *(char *)(param6 + 0x10);
    if (cVar2 == '\x05') {
      bVar7 = *(int *)(param6 + 0x3ac) != 0;
    }
    if (((*(char *)(auStack_a0._0_4_ + 0x3c) == '\x01') &&
        (*(int *)(auStack_a0._0_4_ + 0x40) != *(int *)(iVar12 + 0x20))) ||
       (*(char *)(auStack_a0._0_4_ + 0x58) != '\0')) goto code_r0x8070a961;
    if (cVar2 == '\x05') {
      if ((((*(byte *)(auStack_a0._0_4_ + 0x55) & 1) != 0) &&
          (*(char *)(auStack_a0._0_4_ + 0x57) == '\0')) &&
         (bVar7 == (bool)*(char *)(auStack_a0._0_4_ + 0x56))) goto code_r0x8070a8ed;
      goto code_r0x8070a961;
    }
    if (((*(byte *)(auStack_a0._0_4_ + 0x55) & 1) != 0) ||
       (((*(byte *)(auStack_a0._0_4_ + 0x57) ^ cVar2 == '\x04') & 1) != 0)) goto code_r0x8070a961;
code_r0x8070a8ed:
    if ((((*(char *)(param5 + 0xa1) == '\x01') &&
         ((*(char **)(auStack_a0._0_4_ + 0x50) != pcVar11 ||
          ((pcVar11 != (char *)0x0 && (*(char *)(auStack_a0._0_4_ + 0x54) != *pcVar11)))))) ||
        ((-1 < *(int *)(auStack_a0._0_4_ + 0x5c) &&
         ((*(int *)(auStack_a0._0_4_ + 0x5c) != 0 || (*(int *)(auStack_a0._0_4_ + 0x60) != 0))))))
       || ((bVar6 != (bool)*(char *)(auStack_a0._0_4_ + 0x59) ||
           (((*(char *)(auStack_a0._0_4_ + 0x5a) != '\0' || (*(int *)(auStack_a0._0_4_ + 100) != 0))
            || (*(int *)(auStack_a0._0_4_ + 0x28) == 0)))))) goto code_r0x8070a961;
  }
  else {
    *(bool *)(auStack_a0._0_4_ + 0x89) = bVar3;
    *(ulonglong *)(auStack_a0._0_4_ + 0x48) = (ulonglong)uVar8;
code_r0x8070a961:
    unnamed_function_6870(param1,param5,param3,param6);
  }
  if (((*(char *)(*param1 + 0x85) == '\x01') && (cRam00000050 == '\0')) &&
     (iVar17 = unnamed_function_6845(0), iVar17 == 0)) goto code_r0x8070d240;
  apuStack_1b0[0] = param3_00;
  apiStack_130[0] = param1 + 0x12f;
  unnamed_function_6869(auStack_a0,apiStack_130,param3_00,apuStack_1b0);
  uVar5 = auStack_a0._0_4_;
  unnamed_function_6846(param1,0);
  iVar17 = iRam00000014;
  iVar13 = *(int *)(uVar5 + 0x38);
  iVar14 = param1[0x51];
  if (iVar14 != iRam00000014) {
    import::g::uprog(iRam00000014);
    param1[0x51] = iVar17;
  }
  bVar6 = iVar17 != iVar14;
  uVar21 = (ulonglong)*param3_00;
  uVar24 = *(ulonglong *)(param1 + 0x8e);
  if (uVar21 != uVar24) {
    *(ulonglong *)(param1 + 0x8e) = uVar21;
  }
  bVar7 = uVar21 != uVar24 || bVar6;
  if ((bVar6) || (param1[0x90] != param2)) {
    unnamed_function_6977(param1,0,0x12f1bc,param2 + 0x400);
    unnamed_function_6977(param1,0,0x12f185,param2 + 0x380);
    auStack_a0 = *(undefined1 (*) [16])(param2 + 0x178);
    uStack_90 = *(undefined8 *)(param2 + 0x188);
    uVar8 = unnamed_function_14745(0x139bcf);
    if (0x7fffffee < uVar8) {
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
    if (uVar8 < 0xb) {
      uStack_250 = CONCAT13((char)uVar8,(undefined3)uStack_250);
      pppppppuVar9 = (undefined8 *******)&pppppppuStack_258;
    }
    else {
      pppppppuVar9 = (undefined8 *******)export::_Znwm((uVar8 & 0x7ffffff0) + 0x10);
      uStack_250 = (uVar8 & 0x7ffffff0) + 0x80000010;
      pppppppuStack_258 = pppppppuVar9;
      uStack_254 = uVar8;
    }
    if (uVar8 != 0) {
      memory_copy(0,0,uVar8,0x139bcf,pppppppuVar9);
    }
    iVar17 = 0;
    *(undefined1 *)((int)pppppppuVar9 + uVar8) = 0;
    iVar14 = unnamed_function_172(0x90,&pppppppuStack_258);
    if (iVar14 != 0) {
      iVar17 = *(int *)(iVar14 + 0x14);
    }
    if (uStack_250 < 0) {
      unnamed_function_14769(pppppppuStack_258);
    }
    if (iVar17 != 0) {
      auStack_24c = auStack_a0._4_12_;
      memory_fill(0,0x84,0,auStack_238);
      auStack_1d0._0_4_ = 3;
      pppppppuStack_258 = (undefined8 *******)CONCAT31(pppppppuStack_258._1_3_,2);
      uStack_240 = uStack_90;
      uStack_250 = auStack_a0._0_4_;
      unnamed_function_6973(param1,iVar17,&pppppppuStack_258);
    }
    if (*(byte *)(param5 + 8) < 4) {
      dVar23 = 1.0;
      if (*(char *)(param2 + 0x10) != '\v') {
        dVar23 = 0.0;
      }
      unnamed_function_6978(param1,0,0x147e1e,dVar23);
    }
    if (param1[0x90] != param2) {
      param1[0x90] = param2;
      bVar7 = true;
      bVar6 = true;
    }
  }
  else {
    bVar6 = false;
  }
  if (*(char *)(uVar5 + 0x3c) == '\x01') {
    if (*(int *)(iVar12 + 0x15c) != 0) {
      unnamed_function_6979(param1,0,0x138e86,iVar12 + 0x158);
    }
    if (*(int *)(iVar12 + 0x18c) != 0) {
      unnamed_function_6979(param1,0,0x138e77,iVar12 + 0x188);
    }
  }
  if (*(char *)(param6 + 0x10) == '\x04') {
    unnamed_function_6977(param1,0,0x12f1f8,param6 + 0x3b0);
    unnamed_function_6977(param1,0,0x142161,param6 + 0x430);
    iVar12 = *(int *)(param6 + 0x3a4);
    if (iVar12 != 0) {
      iVar17 = *(int *)(iVar12 + 0x28);
      if (iVar17 == 0) {
        unnamed_function_6822(iVar12);
        iVar17 = *(int *)(*(int *)(param6 + 0x3a4) + 0x28);
      }
      uVar8 = unnamed_function_14745(0x14284a);
      if (0x7fffffee < uVar8) {
        unnamed_function_209();
        do {
          halt_trap();
        } while( true );
      }
      if (uVar8 < 0xb) {
        uStack_250 = CONCAT13((char)uVar8,(undefined3)uStack_250);
        pppppppuVar9 = (undefined8 *******)&pppppppuStack_258;
      }
      else {
        pppppppuVar9 = (undefined8 *******)export::_Znwm((uVar8 & 0x7ffffff0) + 0x10);
        uStack_250 = (uVar8 & 0x7ffffff0) + 0x80000010;
        pppppppuStack_258 = pppppppuVar9;
        uStack_254 = uVar8;
      }
      if (uVar8 != 0) {
        memory_copy(0,0,uVar8,0x14284a,pppppppuVar9);
      }
      iVar12 = 0;
      *(undefined1 *)((int)pppppppuVar9 + uVar8) = 0;
      iVar14 = unnamed_function_172(0x90,&pppppppuStack_258);
      if (iVar14 != 0) {
        iVar12 = *(int *)(iVar14 + 0x14);
      }
      if (uStack_250 < 0) {
        unnamed_function_14769(pppppppuStack_258);
      }
      if (iVar12 != 0) {
        memory_fill(0,0x9c,0,&uStack_250);
        uStack_1c0 = CONCAT44(iVar17,(undefined4)uStack_1c0);
        pppppppuStack_258 = (undefined8 *******)CONCAT31(pppppppuStack_258._1_3_,5);
        unnamed_function_6973(param1,iVar12,&pppppppuStack_258);
      }
      iVar12 = *(int *)(param6 + 0x3a4);
      if (iVar12 != 0) {
        iVar17 = 0;
        dVar23 = 1.0;
        iVar14 = *(int *)(iVar12 + 0x38);
        if (iVar14 < 1) {
          dVar23 = 0.0;
        }
        unnamed_function_6978(param1,0,0x13ac2e,dVar23);
        if (0 < iVar14) {
          unnamed_function_6977(param1,0,0x1514ce,iVar12 + 0x140);
          iVar12 = iVar12 + 0x40;
          do {
            unnamed_function_4139(apiStack_130,iVar12,param6 + 0x118);
            unnamed_function_6977(param1,0,*(undefined4 *)(iVar17 + 0x198154),apiStack_130);
            memory_copy(0,0,0x80,apiStack_130,auStack_a0);
            uVar10 = unnamed_function_3199(auStack_a0);
            memory_copy(0,0,0x80,uVar10,apuStack_1b0);
            unnamed_function_6977(param1,0,*(undefined4 *)(iVar17 + 0x19815c),apuStack_1b0);
            iVar17 = iVar17 + 4;
            iVar12 = iVar12 + 0x80;
            iVar14 = iVar14 + -1;
          } while (iVar14 != 0);
        }
        goto code_r0x8070ae82;
      }
    }
    unnamed_function_6978(param1,0,0x13ac2e,0.0);
  }
code_r0x8070ae82:
  iVar12 = uVar5 + 0x10;
  if (bVar7) {
    bVar1 = *(byte *)(param6 + 0x1f2);
    *(uint *)(uVar5 + 0x68) = (uint)bVar1;
    unnamed_function_6978(param1,0,0x12fbc5,(double)(uint)bVar1);
    unnamed_function_6978(param1,0,0x1428ca,1.0);
    if (*(char *)(uVar5 + 0x3c) == '\x01') {
      *(bool *)(uVar5 + 0x88) = bVar6;
    }
    if (((pcVar11 != (char *)0x0) && (*(char *)(param5 + 0xa1) == '\x01')) &&
       (piVar16 = *(int **)(iVar13 + 4), piVar16 != (int *)0x0)) {
      piVar15 = (int *)(iVar13 + 4);
      piVar18 = piVar16;
      do {
        while( true ) {
          uVar8 = (uint)*(char *)((int)piVar18 + 0x1b);
          piVar20 = (int *)piVar18[4];
          if (-1 < (int)uVar8) {
            piVar20 = piVar18 + 4;
          }
          uVar26 = piVar18[5];
          if (-1 < (int)uVar8) {
            uVar26 = uVar8;
          }
          uVar8 = uVar26;
          if (7 < uVar26) {
            uVar8 = 8;
          }
          iVar17 = unnamed_function_14743(piVar20,0x1374dd,uVar8);
          if (iVar17 != 0) break;
          if (uVar26 == 8) {
            if ((piVar18 != piVar15) && (iVar17 = piVar18[7], iVar17 != 0)) {
              *(undefined8 *)(iVar17 + 8) = *(undefined8 *)(pcVar11 + 8);
              *(undefined8 *)(iVar17 + 0x10) = *(undefined8 *)(pcVar11 + 0x10);
              *(undefined8 *)(iVar17 + 0x18) = *(undefined8 *)(pcVar11 + 0x18);
            }
            goto code_r0x8070afcc;
          }
          if (7 < uVar26) goto code_r0x8070af81;
code_r0x8070afbf:
          piVar18 = (int *)piVar18[1];
          if (piVar18 == (int *)0x0) goto code_r0x8070afcc;
        }
        if (iVar17 < 1) goto code_r0x8070afbf;
code_r0x8070af81:
        piVar18 = (int *)*piVar18;
      } while (piVar18 != (int *)0x0);
code_r0x8070afcc:
      piVar18 = piVar16;
      if (*pcVar11 == '\0') {
        do {
          while( true ) {
            uVar8 = (uint)*(char *)((int)piVar18 + 0x1b);
            piVar20 = (int *)piVar18[4];
            if (-1 < (int)uVar8) {
              piVar20 = piVar18 + 4;
            }
            uVar26 = piVar18[5];
            if (-1 < (int)uVar8) {
              uVar26 = uVar8;
            }
            uVar8 = uVar26;
            if (6 < uVar26) {
              uVar8 = 7;
            }
            iVar17 = unnamed_function_14743(piVar20,0x1382ea,uVar8);
            if (iVar17 != 0) break;
            if (uVar26 == 7) {
              if ((piVar18 != piVar15) && (pbVar19 = (byte *)piVar18[7], pbVar19 != (byte *)0x0)) {
                dVar23 = *(double *)(pcVar11 + 0x20);
                *(double *)(pbVar19 + 8) = dVar23;
                if ((*pbVar19 & 0xfe) == 2) {
                  *(int *)(pbVar19 + 0x88) = (int)dVar23;
                }
              }
              goto code_r0x8070b12a;
            }
            if (6 < uVar26) goto code_r0x8070b0d3;
code_r0x8070b117:
            piVar18 = (int *)piVar18[1];
            if (piVar18 == (int *)0x0) goto code_r0x8070b12a;
          }
          if (iVar17 < 1) goto code_r0x8070b117;
code_r0x8070b0d3:
          piVar18 = (int *)*piVar18;
        } while (piVar18 != (int *)0x0);
code_r0x8070b12a:
        do {
          uVar8 = (uint)*(char *)((int)piVar16 + 0x1b);
          piVar18 = (int *)piVar16[4];
          if (-1 < (int)uVar8) {
            piVar18 = piVar16 + 4;
          }
          uVar26 = piVar16[5];
          if (-1 < (int)uVar8) {
            uVar26 = uVar8;
          }
          uVar8 = uVar26;
          if (5 < uVar26) {
            uVar8 = 6;
          }
          iVar17 = unnamed_function_14743(piVar18,0x13842e,uVar8);
          if (iVar17 == 0) {
            if (uVar26 == 6) {
              if ((piVar16 != piVar15) && (pbVar19 = (byte *)piVar16[7], pbVar19 != (byte *)0x0)) {
                dVar23 = *(double *)(pcVar11 + 0x28);
                *(double *)(pbVar19 + 8) = dVar23;
                bVar1 = *pbVar19;
joined_r0x8070b061:
                if ((bVar1 & 0xfe) == 2) {
                  *(int *)(pbVar19 + 0x88) = (int)dVar23;
                }
              }
              break;
            }
            if (5 < uVar26) goto code_r0x8070b17b;
code_r0x8070b1b5:
            piVar16 = (int *)piVar16[1];
            if (piVar16 == (int *)0x0) break;
            goto code_r0x8070b12a;
          }
          if (iVar17 < 1) goto code_r0x8070b1b5;
code_r0x8070b17b:
          piVar16 = (int *)*piVar16;
        } while (piVar16 != (int *)0x0);
      }
      else {
        do {
          while( true ) {
            uVar8 = (uint)*(char *)((int)piVar16 + 0x1b);
            piVar18 = (int *)piVar16[4];
            if (-1 < (int)uVar8) {
              piVar18 = piVar16 + 4;
            }
            uVar26 = piVar16[5];
            if (-1 < (int)uVar8) {
              uVar26 = uVar8;
            }
            uVar8 = uVar26;
            if (9 < uVar26) {
              uVar8 = 10;
            }
            iVar17 = unnamed_function_14743(piVar18,0x12e3bb,uVar8);
            if (iVar17 != 0) break;
            if (uVar26 == 10) {
              if ((piVar16 != piVar15) && (pbVar19 = (byte *)piVar16[7], pbVar19 != (byte *)0x0)) {
                dVar23 = *(double *)(pcVar11 + 0x30);
                *(double *)(pbVar19 + 8) = dVar23;
                bVar1 = *pbVar19;
                goto joined_r0x8070b061;
              }
              goto code_r0x8070b1dc;
            }
            if (9 < uVar26) goto code_r0x8070b02c;
code_r0x8070b066:
            piVar16 = (int *)piVar16[1];
            if (piVar16 == (int *)0x0) goto code_r0x8070b1dc;
          }
          if (iVar17 < 1) goto code_r0x8070b066;
code_r0x8070b02c:
          piVar16 = (int *)*piVar16;
        } while (piVar16 != (int *)0x0);
      }
    }
code_r0x8070b1dc:
    cVar2 = *(char *)(param5 + 8);
    if ((cVar2 == '\0') || (cVar2 == '\x01')) {
code_r0x8070b1ed:
      piVar15 = (int *)(iVar13 + 4);
      piVar16 = *(int **)(iVar13 + 4);
      piVar18 = piVar16;
      if (piVar16 != (int *)0x0) {
        do {
          while( true ) {
            uVar8 = (uint)*(char *)((int)piVar18 + 0x1b);
            piVar20 = (int *)piVar18[4];
            if (-1 < (int)uVar8) {
              piVar20 = piVar18 + 4;
            }
            uVar26 = piVar18[5];
            if (-1 < (int)uVar8) {
              uVar26 = uVar8;
            }
            uVar8 = uVar26;
            if (6 < uVar26) {
              uVar8 = 7;
            }
            iVar17 = unnamed_function_14743(piVar20,0x12e523,uVar8);
            if (iVar17 != 0) break;
            if (uVar26 == 7) {
              if ((piVar15 != piVar18) && (pbVar19 = (byte *)piVar18[7], pbVar19 != (byte *)0x0)) {
                dVar23 = *(double *)(param5 + 0x28);
                *(double *)(pbVar19 + 8) = dVar23;
                if ((*pbVar19 & 0xfe) == 2) {
                  *(int *)(pbVar19 + 0x88) = (int)dVar23;
                }
              }
              goto code_r0x8070b2ae;
            }
            if (6 < uVar26) goto code_r0x8070b25f;
code_r0x8070b2a3:
            piVar18 = (int *)piVar18[1];
            if (piVar18 == (int *)0x0) goto code_r0x8070b2ae;
          }
          if (iVar17 < 1) goto code_r0x8070b2a3;
code_r0x8070b25f:
          piVar18 = (int *)*piVar18;
        } while (piVar18 != (int *)0x0);
code_r0x8070b2ae:
        bVar1 = *(byte *)(param5 + 8);
        piVar18 = piVar16;
        if (bVar1 < 2) {
          do {
            while( true ) {
              uVar8 = (uint)*(char *)((int)piVar18 + 0x1b);
              piVar20 = (int *)piVar18[4];
              if (-1 < (int)uVar8) {
                piVar20 = piVar18 + 4;
              }
              uVar26 = piVar18[5];
              if (-1 < (int)uVar8) {
                uVar26 = uVar8;
              }
              uVar8 = uVar26;
              if (6 < uVar26) {
                uVar8 = 7;
              }
              iVar17 = unnamed_function_14743(piVar20,0x142134,uVar8);
              if (iVar17 != 0) break;
              if (uVar26 == 7) {
                if ((piVar15 != piVar18) && (iVar17 = piVar18[7], iVar17 != 0)) {
                  *(undefined8 *)(iVar17 + 8) = *(undefined8 *)(param5 + 0x110);
                  *(undefined8 *)(iVar17 + 0x10) = *(undefined8 *)(param5 + 0x118);
                  *(undefined8 *)(iVar17 + 0x18) = *(undefined8 *)(param5 + 0x120);
                }
                goto code_r0x8070b365;
              }
              if (6 < uVar26) goto code_r0x8070b319;
code_r0x8070b35a:
              piVar18 = (int *)piVar18[1];
              if (piVar18 == (int *)0x0) goto code_r0x8070b365;
            }
            if (iVar17 < 1) goto code_r0x8070b35a;
code_r0x8070b319:
            piVar18 = (int *)*piVar18;
          } while (piVar18 != (int *)0x0);
code_r0x8070b365:
          piVar18 = piVar16;
          if (bVar1 == 1) {
            do {
              while( true ) {
                uVar8 = (uint)*(char *)((int)piVar18 + 0x1b);
                piVar20 = (int *)piVar18[4];
                if (-1 < (int)uVar8) {
                  piVar20 = piVar18 + 4;
                }
                uVar26 = piVar18[5];
                if (-1 < (int)uVar8) {
                  uVar26 = uVar8;
                }
                uVar8 = uVar26;
                if (7 < uVar26) {
                  uVar8 = 8;
                }
                iVar17 = unnamed_function_14743(piVar20,0x141223,uVar8);
                if (iVar17 != 0) break;
                if (uVar26 == 8) {
                  if ((piVar15 != piVar18) && (iVar17 = piVar18[7], iVar17 != 0)) {
                    dVar23 = *(double *)(param5 + 0x168);
                    dVar22 = *(double *)(param5 + 0x170);
                    dVar25 = *(double *)(param5 + 0x180);
                    *(double *)(iVar17 + 0x18) = dVar25 * *(double *)(param5 + 0x178);
                    *(double *)(iVar17 + 0x10) = dVar25 * dVar22;
                    *(double *)(iVar17 + 8) = dVar25 * dVar23;
                  }
                  goto code_r0x8070b42e;
                }
                if (7 < uVar26) goto code_r0x8070b3c9;
code_r0x8070b421:
                piVar18 = (int *)piVar18[1];
                if (piVar18 == (int *)0x0) goto code_r0x8070b42e;
              }
              if (iVar17 < 1) goto code_r0x8070b421;
code_r0x8070b3c9:
              piVar18 = (int *)*piVar18;
            } while (piVar18 != (int *)0x0);
          }
        }
      }
code_r0x8070b42e:
      iVar17 = *(int *)(param5 + 0x128);
      if (iVar17 != 0) {
joined_r0x8070b43e:
        if (piVar16 != (int *)0x0) {
          do {
            uVar8 = (uint)*(char *)((int)piVar16 + 0x1b);
            piVar18 = (int *)piVar16[4];
            if (-1 < (int)uVar8) {
              piVar18 = piVar16 + 4;
            }
            uVar26 = piVar16[5];
            if (-1 < (int)uVar8) {
              uVar26 = uVar8;
            }
            uVar8 = uVar26;
            if (2 < uVar26) {
              uVar8 = 3;
            }
            iVar13 = unnamed_function_14743(piVar18,0x138e2a,uVar8);
            if (iVar13 == 0) {
              if (uVar26 == 3) {
                if ((piVar16 != piVar15) && (iVar13 = piVar16[7], iVar13 != 0)) {
                  iVar14 = *(int *)(param5 + 300);
                  if (iVar14 != 0) {
                    *(int *)(iVar14 + 4) = *(int *)(iVar14 + 4) + 1;
                  }
                  *(int *)(iVar13 + 0x8c) = iVar17;
                  piVar16 = *(int **)(iVar13 + 0x90);
                  *(int *)(iVar13 + 0x90) = iVar14;
                  if ((piVar16 != (int *)0x0) &&
                     (iVar17 = piVar16[1], piVar16[1] = iVar17 + -1, iVar17 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar16 + 8) * 4))(piVar16);
                    iVar17 = piVar16[2];
                    if ((iVar17 == 0) || (piVar16[2] = iVar17 + -1, iVar17 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
                    }
                  }
                }
                break;
              }
              if (2 >= uVar26) goto code_r0x8070b536;
            }
            else if (iVar13 < 1) goto code_r0x8070b536;
            piVar16 = (int *)*piVar16;
            if (piVar16 == (int *)0x0) break;
          } while( true );
        }
        iVar17 = *(int *)(param5 + 0x128);
        piVar16 = (int *)*piVar15;
        if (piVar16 == (int *)0x0) {
          iVar13 = 0;
        }
        else {
          do {
            while( true ) {
              uVar8 = (uint)*(char *)((int)piVar16 + 0x1b);
              piVar18 = (int *)piVar16[4];
              if (-1 < (int)uVar8) {
                piVar18 = piVar16 + 4;
              }
              uVar26 = piVar16[5];
              if (-1 < (int)uVar8) {
                uVar26 = uVar8;
              }
              uVar8 = uVar26;
              if (0xb < uVar26) {
                uVar8 = 0xc;
              }
              iVar13 = unnamed_function_14743(piVar18,0x13af60,uVar8);
              if (iVar13 != 0) break;
              if (uVar26 == 0xc) {
                iVar13 = 0;
                if (piVar15 != piVar16) {
                  iVar13 = piVar16[7];
                }
                goto code_r0x8070b5de;
              }
              if (0xb < uVar26) goto code_r0x8070b5b1;
code_r0x8070b5d1:
              piVar16 = (int *)piVar16[1];
              if (piVar16 == (int *)0x0) {
                iVar13 = 0;
                goto code_r0x8070b5de;
              }
            }
            if (iVar13 < 1) goto code_r0x8070b5d1;
code_r0x8070b5b1:
            piVar16 = (int *)*piVar16;
          } while (piVar16 != (int *)0x0);
          iVar13 = 0;
        }
code_r0x8070b5de:
        if (*(char *)(iVar17 + 0xa8) == '\x01') {
          unnamed_function_6944(iVar17);
        }
        if (iVar13 != 0) {
          *(undefined8 *)(iVar13 + 8) = *(undefined8 *)(iVar17 + 0xb0);
          *(undefined8 *)(iVar13 + 0x10) = *(undefined8 *)(iVar17 + 0xb8);
          *(undefined8 *)(iVar13 + 0x18) = *(undefined8 *)(iVar17 + 0xc0);
          *(undefined8 *)(iVar13 + 0x20) = *(undefined8 *)(iVar17 + 200);
          *(undefined8 *)(iVar13 + 0x28) = *(undefined8 *)(iVar17 + 0xd0);
          *(undefined8 *)(iVar13 + 0x30) = *(undefined8 *)(iVar17 + 0xd8);
          *(undefined8 *)(iVar13 + 0x38) = *(undefined8 *)(iVar17 + 0xe0);
          *(undefined8 *)(iVar13 + 0x40) = *(undefined8 *)(iVar17 + 0xe8);
          *(undefined8 *)(iVar13 + 0x48) = *(undefined8 *)(iVar17 + 0xf0);
        }
      }
      iVar17 = *(int *)(param5 + 0x130);
      if (iVar17 != 0) {
        piVar16 = (int *)*piVar15;
        if (piVar16 == (int *)0x0) {
          iVar13 = 0;
        }
        else {
          do {
            while( true ) {
              uVar8 = (uint)*(char *)((int)piVar16 + 0x1b);
              piVar18 = (int *)piVar16[4];
              if (-1 < (int)uVar8) {
                piVar18 = piVar16 + 4;
              }
              uVar26 = piVar16[5];
              if (-1 < (int)uVar8) {
                uVar26 = uVar8;
              }
              uVar8 = uVar26;
              if (7 < uVar26) {
                uVar8 = 8;
              }
              iVar13 = unnamed_function_14743(piVar18,0x138f9e,uVar8);
              if (iVar13 != 0) break;
              if (uVar26 == 8) {
                if ((piVar15 != piVar16) && (iVar13 = piVar16[7], iVar13 != 0)) {
                  iVar14 = *(int *)(param5 + 0x134);
                  if (iVar14 != 0) {
                    *(int *)(iVar14 + 4) = *(int *)(iVar14 + 4) + 1;
                  }
                  *(int *)(iVar13 + 0x8c) = iVar17;
                  piVar16 = *(int **)(iVar13 + 0x90);
                  *(int *)(iVar13 + 0x90) = iVar14;
                  if ((piVar16 != (int *)0x0) &&
                     (iVar17 = piVar16[1], piVar16[1] = iVar17 + -1, iVar17 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar16 + 8) * 4))(piVar16);
                    iVar17 = piVar16[2];
                    if ((iVar17 == 0) || (piVar16[2] = iVar17 + -1, iVar17 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
                    }
                  }
                }
                goto code_r0x8070b779;
              }
              if (7 >= uVar26) goto code_r0x8070b76e;
code_r0x8070b6d1:
              piVar16 = (int *)*piVar16;
              if (piVar16 == (int *)0x0) goto code_r0x8070b779;
            }
            if (0 < iVar13) goto code_r0x8070b6d1;
code_r0x8070b76e:
            piVar16 = (int *)piVar16[1];
          } while (piVar16 != (int *)0x0);
code_r0x8070b779:
          iVar17 = *(int *)(param5 + 0x130);
          piVar16 = (int *)*piVar15;
          if (piVar16 == (int *)0x0) {
            iVar13 = 0;
          }
          else {
            do {
              while( true ) {
                uVar8 = (uint)*(char *)((int)piVar16 + 0x1b);
                piVar18 = (int *)piVar16[4];
                if (-1 < (int)uVar8) {
                  piVar18 = piVar16 + 4;
                }
                uVar26 = piVar16[5];
                if (-1 < (int)uVar8) {
                  uVar26 = uVar8;
                }
                uVar8 = uVar26;
                if (0x10 < uVar26) {
                  uVar8 = 0x11;
                }
                iVar13 = unnamed_function_14743(piVar18,0x13b021,uVar8);
                if (iVar13 != 0) break;
                if (uVar26 == 0x11) {
                  if (piVar15 == piVar16) {
                    iVar13 = 0;
                  }
                  else {
                    iVar13 = piVar16[7];
                  }
                  goto code_r0x8070b814;
                }
                if (0x10 < uVar26) goto code_r0x8070b7e7;
code_r0x8070b807:
                piVar16 = (int *)piVar16[1];
                if (piVar16 == (int *)0x0) {
                  iVar13 = 0;
                  goto code_r0x8070b814;
                }
              }
              if (iVar13 < 1) goto code_r0x8070b807;
code_r0x8070b7e7:
              piVar16 = (int *)*piVar16;
            } while (piVar16 != (int *)0x0);
            iVar13 = 0;
          }
        }
code_r0x8070b814:
        if (*(char *)(iVar17 + 0xa8) == '\x01') {
          unnamed_function_6944(iVar17);
        }
        if (iVar13 != 0) {
          *(undefined8 *)(iVar13 + 8) = *(undefined8 *)(iVar17 + 0xb0);
          *(undefined8 *)(iVar13 + 0x10) = *(undefined8 *)(iVar17 + 0xb8);
          *(undefined8 *)(iVar13 + 0x18) = *(undefined8 *)(iVar17 + 0xc0);
          *(undefined8 *)(iVar13 + 0x20) = *(undefined8 *)(iVar17 + 200);
          *(undefined8 *)(iVar13 + 0x28) = *(undefined8 *)(iVar17 + 0xd0);
          *(undefined8 *)(iVar13 + 0x30) = *(undefined8 *)(iVar17 + 0xd8);
          *(undefined8 *)(iVar13 + 0x38) = *(undefined8 *)(iVar17 + 0xe0);
          *(undefined8 *)(iVar13 + 0x40) = *(undefined8 *)(iVar17 + 0xe8);
          *(undefined8 *)(iVar13 + 0x48) = *(undefined8 *)(iVar17 + 0xf0);
        }
      }
      iVar17 = *(int *)(param5 + 0x148);
      if (iVar17 != 0) {
        piVar16 = (int *)*piVar15;
        if (piVar16 == (int *)0x0) {
          iVar13 = 0;
        }
        else {
          do {
            while( true ) {
              uVar8 = (uint)*(char *)((int)piVar16 + 0x1b);
              piVar18 = (int *)piVar16[4];
              if (-1 < (int)uVar8) {
                piVar18 = piVar16 + 4;
              }
              uVar26 = piVar16[5];
              if (-1 < (int)uVar8) {
                uVar26 = uVar8;
              }
              uVar8 = uVar26;
              if (10 < uVar26) {
                uVar8 = 0xb;
              }
              iVar13 = unnamed_function_14743(piVar18,0x138f6e,uVar8);
              if (iVar13 != 0) break;
              if (uVar26 == 0xb) {
                if ((piVar15 != piVar16) && (iVar13 = piVar16[7], iVar13 != 0)) {
                  iVar14 = *(int *)(param5 + 0x14c);
                  if (iVar14 != 0) {
                    *(int *)(iVar14 + 4) = *(int *)(iVar14 + 4) + 1;
                  }
                  *(int *)(iVar13 + 0x8c) = iVar17;
                  piVar16 = *(int **)(iVar13 + 0x90);
                  *(int *)(iVar13 + 0x90) = iVar14;
                  if ((piVar16 != (int *)0x0) &&
                     (iVar17 = piVar16[1], piVar16[1] = iVar17 + -1, iVar17 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar16 + 8) * 4))(piVar16);
                    iVar17 = piVar16[2];
                    if ((iVar17 == 0) || (piVar16[2] = iVar17 + -1, iVar17 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
                    }
                  }
                }
                goto code_r0x8070b9af;
              }
              if (10 >= uVar26) goto code_r0x8070b9a4;
code_r0x8070b907:
              piVar16 = (int *)*piVar16;
              if (piVar16 == (int *)0x0) goto code_r0x8070b9af;
            }
            if (0 < iVar13) goto code_r0x8070b907;
code_r0x8070b9a4:
            piVar16 = (int *)piVar16[1];
          } while (piVar16 != (int *)0x0);
code_r0x8070b9af:
          iVar17 = *(int *)(param5 + 0x148);
          piVar16 = (int *)*piVar15;
          if (piVar16 == (int *)0x0) {
            iVar13 = 0;
          }
          else {
            do {
              while( true ) {
                uVar8 = (uint)*(char *)((int)piVar16 + 0x1b);
                piVar18 = (int *)piVar16[4];
                if (-1 < (int)uVar8) {
                  piVar18 = piVar16 + 4;
                }
                uVar26 = piVar16[5];
                if (-1 < (int)uVar8) {
                  uVar26 = uVar8;
                }
                uVar8 = uVar26;
                if (0x13 < uVar26) {
                  uVar8 = 0x14;
                }
                iVar13 = unnamed_function_14743(piVar18,0x13b00c,uVar8);
                if (iVar13 != 0) break;
                if (uVar26 == 0x14) {
                  if (piVar15 == piVar16) {
                    iVar13 = 0;
                  }
                  else {
                    iVar13 = piVar16[7];
                  }
                  goto code_r0x8070ba4a;
                }
                if (0x13 < uVar26) goto code_r0x8070ba1d;
code_r0x8070ba3d:
                piVar16 = (int *)piVar16[1];
                if (piVar16 == (int *)0x0) {
                  iVar13 = 0;
                  goto code_r0x8070ba4a;
                }
              }
              if (iVar13 < 1) goto code_r0x8070ba3d;
code_r0x8070ba1d:
              piVar16 = (int *)*piVar16;
            } while (piVar16 != (int *)0x0);
            iVar13 = 0;
          }
        }
code_r0x8070ba4a:
        if (*(char *)(iVar17 + 0xa8) == '\x01') {
          unnamed_function_6944(iVar17);
        }
        if (iVar13 != 0) {
          *(undefined8 *)(iVar13 + 8) = *(undefined8 *)(iVar17 + 0xb0);
          *(undefined8 *)(iVar13 + 0x10) = *(undefined8 *)(iVar17 + 0xb8);
          *(undefined8 *)(iVar13 + 0x18) = *(undefined8 *)(iVar17 + 0xc0);
          *(undefined8 *)(iVar13 + 0x20) = *(undefined8 *)(iVar17 + 200);
          *(undefined8 *)(iVar13 + 0x28) = *(undefined8 *)(iVar17 + 0xd0);
          *(undefined8 *)(iVar13 + 0x30) = *(undefined8 *)(iVar17 + 0xd8);
          *(undefined8 *)(iVar13 + 0x38) = *(undefined8 *)(iVar17 + 0xe0);
          *(undefined8 *)(iVar13 + 0x40) = *(undefined8 *)(iVar17 + 0xe8);
          *(undefined8 *)(iVar13 + 0x48) = *(undefined8 *)(iVar17 + 0xf0);
        }
      }
      iVar17 = *(int *)(param5 + 0x150);
      if (iVar17 != 0) {
        piVar16 = (int *)*piVar15;
        if (piVar16 == (int *)0x0) {
          iVar13 = 0;
        }
        else {
          do {
            while( true ) {
              uVar8 = (uint)*(char *)((int)piVar16 + 0x1b);
              piVar18 = (int *)piVar16[4];
              if (-1 < (int)uVar8) {
                piVar18 = piVar16 + 4;
              }
              uVar26 = piVar16[5];
              if (-1 < (int)uVar8) {
                uVar26 = uVar8;
              }
              uVar8 = uVar26;
              if (10 < uVar26) {
                uVar8 = 0xb;
              }
              iVar13 = unnamed_function_14743(piVar18,0x138f31,uVar8);
              if (iVar13 != 0) break;
              if (uVar26 == 0xb) {
                if ((piVar15 != piVar16) && (iVar13 = piVar16[7], iVar13 != 0)) {
                  iVar14 = *(int *)(param5 + 0x154);
                  if (iVar14 != 0) {
                    *(int *)(iVar14 + 4) = *(int *)(iVar14 + 4) + 1;
                  }
                  *(int *)(iVar13 + 0x8c) = iVar17;
                  piVar16 = *(int **)(iVar13 + 0x90);
                  *(int *)(iVar13 + 0x90) = iVar14;
                  if ((piVar16 != (int *)0x0) &&
                     (iVar17 = piVar16[1], piVar16[1] = iVar17 + -1, iVar17 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar16 + 8) * 4))(piVar16);
                    iVar17 = piVar16[2];
                    if ((iVar17 == 0) || (piVar16[2] = iVar17 + -1, iVar17 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
                    }
                  }
                }
                goto code_r0x8070bbe5;
              }
              if (10 >= uVar26) goto code_r0x8070bbda;
code_r0x8070bb3d:
              piVar16 = (int *)*piVar16;
              if (piVar16 == (int *)0x0) goto code_r0x8070bbe5;
            }
            if (0 < iVar13) goto code_r0x8070bb3d;
code_r0x8070bbda:
            piVar16 = (int *)piVar16[1];
          } while (piVar16 != (int *)0x0);
code_r0x8070bbe5:
          iVar17 = *(int *)(param5 + 0x150);
          piVar16 = (int *)*piVar15;
          if (piVar16 == (int *)0x0) {
            iVar13 = 0;
          }
          else {
            do {
              while( true ) {
                uVar8 = (uint)*(char *)((int)piVar16 + 0x1b);
                piVar18 = (int *)piVar16[4];
                if (-1 < (int)uVar8) {
                  piVar18 = piVar16 + 4;
                }
                uVar26 = piVar16[5];
                if (-1 < (int)uVar8) {
                  uVar26 = uVar8;
                }
                uVar8 = uVar26;
                if (0x13 < uVar26) {
                  uVar8 = 0x14;
                }
                iVar13 = unnamed_function_14743(piVar18,0x13afc4,uVar8);
                if (iVar13 != 0) break;
                if (uVar26 == 0x14) {
                  if (piVar15 == piVar16) {
                    iVar13 = 0;
                  }
                  else {
                    iVar13 = piVar16[7];
                  }
                  goto code_r0x8070bc80;
                }
                if (0x13 < uVar26) goto code_r0x8070bc53;
code_r0x8070bc73:
                piVar16 = (int *)piVar16[1];
                if (piVar16 == (int *)0x0) {
                  iVar13 = 0;
                  goto code_r0x8070bc80;
                }
              }
              if (iVar13 < 1) goto code_r0x8070bc73;
code_r0x8070bc53:
              piVar16 = (int *)*piVar16;
            } while (piVar16 != (int *)0x0);
            iVar13 = 0;
          }
        }
code_r0x8070bc80:
        if (*(char *)(iVar17 + 0xa8) == '\x01') {
          unnamed_function_6944(iVar17);
        }
        if (iVar13 != 0) {
          *(undefined8 *)(iVar13 + 8) = *(undefined8 *)(iVar17 + 0xb0);
          *(undefined8 *)(iVar13 + 0x10) = *(undefined8 *)(iVar17 + 0xb8);
          *(undefined8 *)(iVar13 + 0x18) = *(undefined8 *)(iVar17 + 0xc0);
          *(undefined8 *)(iVar13 + 0x20) = *(undefined8 *)(iVar17 + 200);
          *(undefined8 *)(iVar13 + 0x28) = *(undefined8 *)(iVar17 + 0xd0);
          *(undefined8 *)(iVar13 + 0x30) = *(undefined8 *)(iVar17 + 0xd8);
          *(undefined8 *)(iVar13 + 0x38) = *(undefined8 *)(iVar17 + 0xe0);
          *(undefined8 *)(iVar13 + 0x40) = *(undefined8 *)(iVar17 + 0xe8);
          *(undefined8 *)(iVar13 + 0x48) = *(undefined8 *)(iVar17 + 0xf0);
        }
      }
      dVar23 = *(double *)(param5 + 0x80);
      if (0.0 < dVar23) {
        piVar16 = (int *)*piVar15;
joined_r0x8070bd1b:
        if (piVar16 != (int *)0x0) {
          do {
            uVar8 = (uint)*(char *)((int)piVar16 + 0x1b);
            piVar18 = (int *)piVar16[4];
            if (-1 < (int)uVar8) {
              piVar18 = piVar16 + 4;
            }
            uVar26 = piVar16[5];
            if (-1 < (int)uVar8) {
              uVar26 = uVar8;
            }
            uVar8 = uVar26;
            if (8 < uVar26) {
              uVar8 = 9;
            }
            iVar17 = unnamed_function_14743(piVar18,0x130e97,uVar8);
            if (iVar17 == 0) {
              if (uVar26 == 9) {
                if (((piVar15 != piVar16) && (pbVar19 = (byte *)piVar16[7], pbVar19 != (byte *)0x0))
                   && (*(double *)(pbVar19 + 8) = dVar23, (*pbVar19 & 0xfe) == 2)) {
                  *(int *)(pbVar19 + 0x88) = (int)dVar23;
                }
                break;
              }
              if (8 < uVar26) goto code_r0x8070bd76;
            }
            else if (0 < iVar17) goto code_r0x8070bd76;
            piVar16 = (int *)piVar16[1];
            if (piVar16 == (int *)0x0) break;
          } while( true );
        }
      }
      iVar17 = *(int *)(param5 + 0x138);
      if (iVar17 != 0) {
        piVar16 = (int *)*piVar15;
        if (piVar16 == (int *)0x0) {
          iVar13 = 0;
        }
        else {
          do {
            while( true ) {
              uVar8 = (uint)*(char *)((int)piVar16 + 0x1b);
              piVar18 = (int *)piVar16[4];
              if (-1 < (int)uVar8) {
                piVar18 = piVar16 + 4;
              }
              uVar26 = piVar16[5];
              if (-1 < (int)uVar8) {
                uVar26 = uVar8;
              }
              uVar8 = uVar26;
              if (7 < uVar26) {
                uVar8 = 8;
              }
              iVar13 = unnamed_function_14743(piVar18,0x138ecb,uVar8);
              if (iVar13 != 0) break;
              if (uVar26 == 8) {
                if ((piVar15 != piVar16) && (iVar13 = piVar16[7], iVar13 != 0)) {
                  iVar14 = *(int *)(param5 + 0x13c);
                  if (iVar14 != 0) {
                    *(int *)(iVar14 + 4) = *(int *)(iVar14 + 4) + 1;
                  }
                  *(int *)(iVar13 + 0x8c) = iVar17;
                  piVar16 = *(int **)(iVar13 + 0x90);
                  *(int *)(iVar13 + 0x90) = iVar14;
                  if ((piVar16 != (int *)0x0) &&
                     (iVar17 = piVar16[1], piVar16[1] = iVar17 + -1, iVar17 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar16 + 8) * 4))(piVar16);
                    iVar17 = piVar16[2];
                    if ((iVar17 == 0) || (piVar16[2] = iVar17 + -1, iVar17 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
                    }
                  }
                }
                goto code_r0x8070bedf;
              }
              if (7 >= uVar26) goto code_r0x8070bed4;
code_r0x8070be37:
              piVar16 = (int *)*piVar16;
              if (piVar16 == (int *)0x0) goto code_r0x8070bedf;
            }
            if (0 < iVar13) goto code_r0x8070be37;
code_r0x8070bed4:
            piVar16 = (int *)piVar16[1];
          } while (piVar16 != (int *)0x0);
code_r0x8070bedf:
          piVar18 = (int *)*piVar15;
          piVar16 = piVar18;
          if (piVar18 == (int *)0x0) {
            iVar17 = *(int *)(param5 + 0x138);
            iVar13 = 0;
          }
          else {
            do {
              while( true ) {
                uVar8 = (uint)*(char *)((int)piVar16 + 0x1b);
                piVar20 = (int *)piVar16[4];
                if (-1 < (int)uVar8) {
                  piVar20 = piVar16 + 4;
                }
                uVar26 = piVar16[5];
                if (-1 < (int)uVar8) {
                  uVar26 = uVar8;
                }
                uVar8 = uVar26;
                if (0x10 < uVar26) {
                  uVar8 = 0x11;
                }
                iVar17 = unnamed_function_14743(piVar20,0x12e2dc,uVar8);
                if (iVar17 != 0) break;
                if (uVar26 == 0x11) {
                  if ((piVar16 != piVar15) && (pbVar19 = (byte *)piVar16[7], pbVar19 != (byte *)0x0)
                     ) {
                    dVar23 = *(double *)(param5 + 0x158);
                    *(double *)(pbVar19 + 8) = dVar23;
                    if ((*pbVar19 & 0xfe) == 2) {
                      *(int *)(pbVar19 + 0x88) = (int)dVar23;
                    }
                  }
                  goto code_r0x8070bf97;
                }
                if (0x10 < uVar26) goto code_r0x8070bf47;
code_r0x8070bf8c:
                piVar16 = (int *)piVar16[1];
                if (piVar16 == (int *)0x0) goto code_r0x8070bf97;
              }
              if (iVar17 < 1) goto code_r0x8070bf8c;
code_r0x8070bf47:
              piVar16 = (int *)*piVar16;
            } while (piVar16 != (int *)0x0);
code_r0x8070bf97:
            iVar17 = *(int *)(param5 + 0x138);
            do {
              while( true ) {
                uVar8 = (uint)*(char *)((int)piVar18 + 0x1b);
                piVar16 = (int *)piVar18[4];
                if (-1 < (int)uVar8) {
                  piVar16 = piVar18 + 4;
                }
                uVar26 = piVar18[5];
                if (-1 < (int)uVar8) {
                  uVar26 = uVar8;
                }
                uVar8 = uVar26;
                if (0x10 < uVar26) {
                  uVar8 = 0x11;
                }
                iVar13 = unnamed_function_14743(piVar16,0x13af86,uVar8);
                if (iVar13 != 0) break;
                if (uVar26 == 0x11) {
                  if (piVar15 == piVar18) {
                    iVar13 = 0;
                  }
                  else {
                    iVar13 = piVar18[7];
                  }
                  goto code_r0x8070c032;
                }
                if (0x10 < uVar26) goto code_r0x8070bff8;
code_r0x8070c018:
                piVar18 = (int *)piVar18[1];
                if (piVar18 == (int *)0x0) {
                  iVar13 = 0;
                  goto code_r0x8070c032;
                }
              }
              if (iVar13 < 1) goto code_r0x8070c018;
code_r0x8070bff8:
              piVar18 = (int *)*piVar18;
            } while (piVar18 != (int *)0x0);
            iVar13 = 0;
          }
        }
code_r0x8070c032:
        if (*(char *)(iVar17 + 0xa8) == '\x01') {
          unnamed_function_6944(iVar17);
        }
        if (iVar13 != 0) {
          *(undefined8 *)(iVar13 + 8) = *(undefined8 *)(iVar17 + 0xb0);
          *(undefined8 *)(iVar13 + 0x10) = *(undefined8 *)(iVar17 + 0xb8);
          *(undefined8 *)(iVar13 + 0x18) = *(undefined8 *)(iVar17 + 0xc0);
          *(undefined8 *)(iVar13 + 0x20) = *(undefined8 *)(iVar17 + 200);
          *(undefined8 *)(iVar13 + 0x28) = *(undefined8 *)(iVar17 + 0xd0);
          *(undefined8 *)(iVar13 + 0x30) = *(undefined8 *)(iVar17 + 0xd8);
          *(undefined8 *)(iVar13 + 0x38) = *(undefined8 *)(iVar17 + 0xe0);
          *(undefined8 *)(iVar13 + 0x40) = *(undefined8 *)(iVar17 + 0xe8);
          *(undefined8 *)(iVar13 + 0x48) = *(undefined8 *)(iVar17 + 0xf0);
        }
      }
      iVar17 = *(int *)(param5 + 0x140);
      if (iVar17 != 0) {
        piVar16 = (int *)*piVar15;
        if (piVar16 == (int *)0x0) {
          iVar13 = 0;
        }
        else {
          do {
            while( true ) {
              uVar8 = (uint)*(char *)((int)piVar16 + 0x1b);
              piVar18 = (int *)piVar16[4];
              if (-1 < (int)uVar8) {
                piVar18 = piVar16 + 4;
              }
              uVar26 = piVar16[5];
              if (-1 < (int)uVar8) {
                uVar26 = uVar8;
              }
              uVar8 = uVar26;
              if (4 < uVar26) {
                uVar8 = 5;
              }
              iVar13 = unnamed_function_14743(piVar18,0x138f4e,uVar8);
              if (iVar13 != 0) break;
              if (uVar26 == 5) {
                if ((piVar15 != piVar16) && (iVar13 = piVar16[7], iVar13 != 0)) {
                  iVar14 = *(int *)(param5 + 0x144);
                  if (iVar14 != 0) {
                    *(int *)(iVar14 + 4) = *(int *)(iVar14 + 4) + 1;
                  }
                  *(int *)(iVar13 + 0x8c) = iVar17;
                  piVar16 = *(int **)(iVar13 + 0x90);
                  *(int *)(iVar13 + 0x90) = iVar14;
                  if ((piVar16 != (int *)0x0) &&
                     (iVar17 = piVar16[1], piVar16[1] = iVar17 + -1, iVar17 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar16 + 8) * 4))(piVar16);
                    iVar17 = piVar16[2];
                    if ((iVar17 == 0) || (piVar16[2] = iVar17 + -1, iVar17 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
                    }
                  }
                }
                goto code_r0x8070c1cd;
              }
              if (4 >= uVar26) goto code_r0x8070c1c2;
code_r0x8070c125:
              piVar16 = (int *)*piVar16;
              if (piVar16 == (int *)0x0) goto code_r0x8070c1cd;
            }
            if (0 < iVar13) goto code_r0x8070c125;
code_r0x8070c1c2:
            piVar16 = (int *)piVar16[1];
          } while (piVar16 != (int *)0x0);
code_r0x8070c1cd:
          piVar18 = (int *)*piVar15;
          piVar16 = piVar18;
          if (piVar18 == (int *)0x0) {
            iVar17 = *(int *)(param5 + 0x140);
            iVar13 = 0;
          }
          else {
            do {
              while( true ) {
                uVar8 = (uint)*(char *)((int)piVar16 + 0x1b);
                piVar20 = (int *)piVar16[4];
                if (-1 < (int)uVar8) {
                  piVar20 = piVar16 + 4;
                }
                uVar26 = piVar16[5];
                if (-1 < (int)uVar8) {
                  uVar26 = uVar8;
                }
                uVar8 = uVar26;
                if (0xd < uVar26) {
                  uVar8 = 0xe;
                }
                iVar17 = unnamed_function_14743(piVar20,0x12e2ee,uVar8);
                if (iVar17 != 0) break;
                if (uVar26 == 0xe) {
                  if ((piVar16 != piVar15) && (pbVar19 = (byte *)piVar16[7], pbVar19 != (byte *)0x0)
                     ) {
                    dVar23 = *(double *)(param5 + 0x160);
                    *(double *)(pbVar19 + 8) = dVar23;
                    if ((*pbVar19 & 0xfe) == 2) {
                      *(int *)(pbVar19 + 0x88) = (int)dVar23;
                    }
                  }
                  goto code_r0x8070c285;
                }
                if (0xd < uVar26) goto code_r0x8070c235;
code_r0x8070c27a:
                piVar16 = (int *)piVar16[1];
                if (piVar16 == (int *)0x0) goto code_r0x8070c285;
              }
              if (iVar17 < 1) goto code_r0x8070c27a;
code_r0x8070c235:
              piVar16 = (int *)*piVar16;
            } while (piVar16 != (int *)0x0);
code_r0x8070c285:
            iVar17 = *(int *)(param5 + 0x140);
            do {
              while( true ) {
                uVar8 = (uint)*(char *)((int)piVar18 + 0x1b);
                piVar16 = (int *)piVar18[4];
                if (-1 < (int)uVar8) {
                  piVar16 = piVar18 + 4;
                }
                uVar26 = piVar18[5];
                if (-1 < (int)uVar8) {
                  uVar26 = uVar8;
                }
                uVar8 = uVar26;
                if (0xd < uVar26) {
                  uVar8 = 0xe;
                }
                iVar13 = unnamed_function_14743(piVar16,0x13afea,uVar8);
                if (iVar13 != 0) break;
                if (uVar26 == 0xe) {
                  if (piVar15 == piVar18) {
                    iVar13 = 0;
                  }
                  else {
                    iVar13 = piVar18[7];
                  }
                  goto code_r0x8070c320;
                }
                if (0xd < uVar26) goto code_r0x8070c2e6;
code_r0x8070c306:
                piVar18 = (int *)piVar18[1];
                if (piVar18 == (int *)0x0) {
                  iVar13 = 0;
                  goto code_r0x8070c320;
                }
              }
              if (iVar13 < 1) goto code_r0x8070c306;
code_r0x8070c2e6:
              piVar18 = (int *)*piVar18;
            } while (piVar18 != (int *)0x0);
            iVar13 = 0;
          }
        }
code_r0x8070c320:
        if (*(char *)(iVar17 + 0xa8) == '\x01') {
          unnamed_function_6944(iVar17);
        }
        if (iVar13 != 0) {
          *(undefined8 *)(iVar13 + 8) = *(undefined8 *)(iVar17 + 0xb0);
          *(undefined8 *)(iVar13 + 0x10) = *(undefined8 *)(iVar17 + 0xb8);
          *(undefined8 *)(iVar13 + 0x18) = *(undefined8 *)(iVar17 + 0xc0);
          *(undefined8 *)(iVar13 + 0x20) = *(undefined8 *)(iVar17 + 200);
          *(undefined8 *)(iVar13 + 0x28) = *(undefined8 *)(iVar17 + 0xd0);
          *(undefined8 *)(iVar13 + 0x30) = *(undefined8 *)(iVar17 + 0xd8);
          *(undefined8 *)(iVar13 + 0x38) = *(undefined8 *)(iVar17 + 0xe0);
          *(undefined8 *)(iVar13 + 0x40) = *(undefined8 *)(iVar17 + 0xe8);
          *(undefined8 *)(iVar13 + 0x48) = *(undefined8 *)(iVar17 + 0xf0);
        }
      }
    }
    else if ((cVar2 == '\x02') || (cVar2 == '\x03')) {
      *(undefined1 *)(param5 + 0x220) = 0;
    }
    else if (cVar2 == '\x04') {
      piVar15 = (int *)(iVar13 + 4);
      piVar18 = *(int **)(iVar13 + 4);
      piVar16 = piVar18;
      if (piVar18 == (int *)0x0) {
        if (*(int *)(param5 + 0x128) != 0) {
code_r0x8070ca33:
          iVar17 = *(int *)(param5 + 0x128);
          piVar16 = (int *)*piVar15;
          if (piVar16 == (int *)0x0) {
            iVar13 = 0;
          }
          else {
            do {
              while( true ) {
                uVar8 = (uint)*(char *)((int)piVar16 + 0x1b);
                piVar18 = (int *)piVar16[4];
                if (-1 < (int)uVar8) {
                  piVar18 = piVar16 + 4;
                }
                uVar26 = piVar16[5];
                if (-1 < (int)uVar8) {
                  uVar26 = uVar8;
                }
                uVar8 = uVar26;
                if (10 < uVar26) {
                  uVar8 = 0xb;
                }
                iVar13 = unnamed_function_14743(piVar18,0x13af30,uVar8);
                if (iVar13 != 0) break;
                if (uVar26 == 0xb) {
                  iVar13 = 0;
                  if (piVar16 != piVar15) {
                    iVar13 = piVar16[7];
                  }
                  goto code_r0x8070cacf;
                }
                if (10 < uVar26) goto code_r0x8070caa2;
code_r0x8070cac2:
                piVar16 = (int *)piVar16[1];
                if (piVar16 == (int *)0x0) {
                  iVar13 = 0;
                  goto code_r0x8070cacf;
                }
              }
              if (iVar13 < 1) goto code_r0x8070cac2;
code_r0x8070caa2:
              piVar16 = (int *)*piVar16;
            } while (piVar16 != (int *)0x0);
            iVar13 = 0;
          }
code_r0x8070cacf:
          if (*(char *)(iVar17 + 0xa8) == '\x01') {
            unnamed_function_6944(iVar17);
          }
          if (iVar13 != 0) {
            *(undefined8 *)(iVar13 + 8) = *(undefined8 *)(iVar17 + 0xb0);
            *(undefined8 *)(iVar13 + 0x10) = *(undefined8 *)(iVar17 + 0xb8);
            *(undefined8 *)(iVar13 + 0x18) = *(undefined8 *)(iVar17 + 0xc0);
            *(undefined8 *)(iVar13 + 0x20) = *(undefined8 *)(iVar17 + 200);
            *(undefined8 *)(iVar13 + 0x28) = *(undefined8 *)(iVar17 + 0xd0);
            *(undefined8 *)(iVar13 + 0x30) = *(undefined8 *)(iVar17 + 0xd8);
            *(undefined8 *)(iVar13 + 0x38) = *(undefined8 *)(iVar17 + 0xe0);
            *(undefined8 *)(iVar13 + 0x40) = *(undefined8 *)(iVar17 + 0xe8);
            *(undefined8 *)(iVar13 + 0x48) = *(undefined8 *)(iVar17 + 0xf0);
          }
        }
      }
      else {
        do {
          while( true ) {
            uVar8 = (uint)*(char *)((int)piVar16 + 0x1b);
            piVar20 = (int *)piVar16[4];
            if (-1 < (int)uVar8) {
              piVar20 = piVar16 + 4;
            }
            uVar26 = piVar16[5];
            if (-1 < (int)uVar8) {
              uVar26 = uVar8;
            }
            uVar8 = uVar26;
            if (6 < uVar26) {
              uVar8 = 7;
            }
            iVar17 = unnamed_function_14743(piVar20,0x142134,uVar8);
            piVar20 = piVar18;
            if (iVar17 != 0) break;
            if (uVar26 == 7) {
              if ((piVar16 != piVar15) && (iVar17 = piVar16[7], iVar17 != 0)) {
                *(undefined8 *)(iVar17 + 8) = *(undefined8 *)(param5 + 0x110);
                *(undefined8 *)(iVar17 + 0x10) = *(undefined8 *)(param5 + 0x118);
                *(undefined8 *)(iVar17 + 0x18) = *(undefined8 *)(param5 + 0x120);
              }
              goto code_r0x8070c6f7;
            }
            if (6 < uVar26) goto code_r0x8070c69d;
code_r0x8070c6de:
            piVar16 = (int *)piVar16[1];
            if (piVar16 == (int *)0x0) goto code_r0x8070c6f7;
          }
          if (iVar17 < 1) goto code_r0x8070c6de;
code_r0x8070c69d:
          piVar16 = (int *)*piVar16;
        } while (piVar16 != (int *)0x0);
code_r0x8070c6f7:
        do {
          uVar8 = (uint)*(char *)((int)piVar20 + 0x1b);
          piVar16 = (int *)piVar20[4];
          if (-1 < (int)uVar8) {
            piVar16 = piVar20 + 4;
          }
          uVar26 = piVar20[5];
          if (-1 < (int)uVar8) {
            uVar26 = uVar8;
          }
          uVar8 = uVar26;
          if (6 < uVar26) {
            uVar8 = 7;
          }
          iVar17 = unnamed_function_14743(piVar16,0x12e523,uVar8);
          piVar16 = piVar18;
          if (iVar17 == 0) {
            if (uVar26 == 7) {
              if ((piVar20 != piVar15) && (pbVar19 = (byte *)piVar20[7], pbVar19 != (byte *)0x0)) {
                dVar23 = *(double *)(param5 + 0x28);
                *(double *)(pbVar19 + 8) = dVar23;
                if ((*pbVar19 & 0xfe) == 2) {
                  *(int *)(pbVar19 + 0x88) = (int)dVar23;
                }
              }
              break;
            }
            if (6 < uVar26) goto code_r0x8070c748;
code_r0x8070c78c:
            piVar20 = (int *)piVar20[1];
            if (piVar20 == (int *)0x0) break;
            goto code_r0x8070c6f7;
          }
          if (iVar17 < 1) goto code_r0x8070c78c;
code_r0x8070c748:
          piVar20 = (int *)*piVar20;
        } while (piVar20 != (int *)0x0);
code_r0x8070c7a5:
        do {
          uVar8 = (uint)*(char *)((int)piVar16 + 0x1b);
          piVar20 = (int *)piVar16[4];
          if (-1 < (int)uVar8) {
            piVar20 = piVar16 + 4;
          }
          uVar26 = piVar16[5];
          if (-1 < (int)uVar8) {
            uVar26 = uVar8;
          }
          uVar8 = uVar26;
          if (3 < uVar26) {
            uVar8 = 4;
          }
          iVar17 = unnamed_function_14743(piVar20,0x140d53,uVar8);
          piVar20 = piVar18;
          if (iVar17 == 0) {
            if (uVar26 == 4) {
              if ((piVar16 != piVar15) && (pbVar19 = (byte *)piVar16[7], pbVar19 != (byte *)0x0)) {
                dVar23 = *(double *)(param5 + 0x198) * *(double *)(*param1 + 0x70);
                *(double *)(pbVar19 + 8) = dVar23;
                if ((*pbVar19 & 0xfe) == 2) {
                  *(int *)(pbVar19 + 0x88) = (int)dVar23;
                }
              }
              break;
            }
            if (3 < uVar26) goto code_r0x8070c7f6;
code_r0x8070c844:
            piVar16 = (int *)piVar16[1];
            if (piVar16 == (int *)0x0) break;
            goto code_r0x8070c7a5;
          }
          if (iVar17 < 1) goto code_r0x8070c844;
code_r0x8070c7f6:
          piVar16 = (int *)*piVar16;
        } while (piVar16 != (int *)0x0);
code_r0x8070c85d:
        do {
          uVar8 = (uint)*(char *)((int)piVar20 + 0x1b);
          piVar16 = (int *)piVar20[4];
          if (-1 < (int)uVar8) {
            piVar16 = piVar20 + 4;
          }
          uVar26 = piVar20[5];
          if (-1 < (int)uVar8) {
            uVar26 = uVar8;
          }
          uVar8 = uVar26;
          if (4 < uVar26) {
            uVar8 = 5;
          }
          iVar17 = unnamed_function_14743(piVar16,0x144a02,uVar8);
          if (iVar17 == 0) {
            if (uVar26 == 5) {
              if ((piVar20 != piVar15) && (pbVar19 = (byte *)piVar20[7], pbVar19 != (byte *)0x0)) {
                dVar23 = (double)*(int *)(*param1 + 0x7c) * 0.5;
                *(double *)(pbVar19 + 8) = dVar23;
                if ((*pbVar19 & 0xfe) == 2) {
                  *(int *)(pbVar19 + 0x88) = (int)dVar23;
                }
              }
              break;
            }
            if (4 < uVar26) goto code_r0x8070c8ae;
code_r0x8070c900:
            piVar20 = (int *)piVar20[1];
            if (piVar20 == (int *)0x0) break;
            goto code_r0x8070c85d;
          }
          if (iVar17 < 1) goto code_r0x8070c900;
code_r0x8070c8ae:
          piVar20 = (int *)*piVar20;
        } while (piVar20 != (int *)0x0);
        iVar17 = *(int *)(param5 + 0x128);
        if (iVar17 != 0) {
          do {
            while( true ) {
              uVar8 = (uint)*(char *)((int)piVar18 + 0x1b);
              piVar16 = (int *)piVar18[4];
              if (-1 < (int)uVar8) {
                piVar16 = piVar18 + 4;
              }
              uVar26 = piVar18[5];
              if (-1 < (int)uVar8) {
                uVar26 = uVar8;
              }
              uVar8 = uVar26;
              if (2 < uVar26) {
                uVar8 = 3;
              }
              iVar13 = unnamed_function_14743(piVar16,0x138e2a,uVar8);
              if (iVar13 != 0) break;
              if (uVar26 == 3) {
                if ((piVar18 != piVar15) && (iVar13 = piVar18[7], iVar13 != 0)) {
                  iVar14 = *(int *)(param5 + 300);
                  if (iVar14 != 0) {
                    *(int *)(iVar14 + 4) = *(int *)(iVar14 + 4) + 1;
                  }
                  *(int *)(iVar13 + 0x8c) = iVar17;
                  piVar16 = *(int **)(iVar13 + 0x90);
                  *(int *)(iVar13 + 0x90) = iVar14;
                  if ((piVar16 != (int *)0x0) &&
                     (iVar17 = piVar16[1], piVar16[1] = iVar17 + -1, iVar17 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar16 + 8) * 4))(piVar16);
                    iVar17 = piVar16[2];
                    if ((iVar17 == 0) || (piVar16[2] = iVar17 + -1, iVar17 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
                    }
                  }
                }
                goto code_r0x8070ca33;
              }
              if (2 < uVar26) goto code_r0x8070c977;
code_r0x8070ca14:
              piVar18 = (int *)piVar18[1];
              if (piVar18 == (int *)0x0) goto code_r0x8070ca33;
            }
            if (iVar13 < 1) goto code_r0x8070ca14;
code_r0x8070c977:
            piVar18 = (int *)*piVar18;
          } while (piVar18 != (int *)0x0);
          goto code_r0x8070ca33;
        }
      }
      iVar17 = *(int *)(param5 + 0x130);
      if (iVar17 != 0) {
        piVar16 = (int *)*piVar15;
        if (piVar16 == (int *)0x0) {
          iVar13 = 0;
        }
        else {
          do {
            while( true ) {
              uVar8 = (uint)*(char *)((int)piVar16 + 0x1b);
              piVar18 = (int *)piVar16[4];
              if (-1 < (int)uVar8) {
                piVar18 = piVar16 + 4;
              }
              uVar26 = piVar16[5];
              if (-1 < (int)uVar8) {
                uVar26 = uVar8;
              }
              uVar8 = uVar26;
              if (7 < uVar26) {
                uVar8 = 8;
              }
              iVar13 = unnamed_function_14743(piVar18,0x138f9e,uVar8);
              if (iVar13 != 0) break;
              if (uVar26 == 8) {
                if ((piVar16 != piVar15) && (iVar13 = piVar16[7], iVar13 != 0)) {
                  iVar14 = *(int *)(param5 + 0x134);
                  if (iVar14 != 0) {
                    *(int *)(iVar14 + 4) = *(int *)(iVar14 + 4) + 1;
                  }
                  *(int *)(iVar13 + 0x8c) = iVar17;
                  piVar16 = *(int **)(iVar13 + 0x90);
                  *(int *)(iVar13 + 0x90) = iVar14;
                  if ((piVar16 != (int *)0x0) &&
                     (iVar17 = piVar16[1], piVar16[1] = iVar17 + -1, iVar17 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar16 + 8) * 4))(piVar16);
                    iVar17 = piVar16[2];
                    if ((iVar17 == 0) || (piVar16[2] = iVar17 + -1, iVar17 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
                    }
                  }
                }
                goto code_r0x8070cc6a;
              }
              if (7 >= uVar26) goto code_r0x8070cc5f;
code_r0x8070cbc2:
              piVar16 = (int *)*piVar16;
              if (piVar16 == (int *)0x0) goto code_r0x8070cc6a;
            }
            if (0 < iVar13) goto code_r0x8070cbc2;
code_r0x8070cc5f:
            piVar16 = (int *)piVar16[1];
          } while (piVar16 != (int *)0x0);
code_r0x8070cc6a:
          iVar17 = *(int *)(param5 + 0x130);
          piVar16 = (int *)*piVar15;
          if (piVar16 == (int *)0x0) {
            iVar13 = 0;
          }
          else {
            do {
              while( true ) {
                uVar8 = (uint)*(char *)((int)piVar16 + 0x1b);
                piVar18 = (int *)piVar16[4];
                if (-1 < (int)uVar8) {
                  piVar18 = piVar16 + 4;
                }
                uVar26 = piVar16[5];
                if (-1 < (int)uVar8) {
                  uVar26 = uVar8;
                }
                uVar8 = uVar26;
                if (0x10 < uVar26) {
                  uVar8 = 0x11;
                }
                iVar13 = unnamed_function_14743(piVar18,0x13b021,uVar8);
                if (iVar13 != 0) break;
                if (uVar26 == 0x11) {
                  if (piVar16 == piVar15) {
                    iVar13 = 0;
                  }
                  else {
                    iVar13 = piVar16[7];
                  }
                  goto code_r0x8070cd05;
                }
                if (0x10 < uVar26) goto code_r0x8070ccd8;
code_r0x8070ccf8:
                piVar16 = (int *)piVar16[1];
                if (piVar16 == (int *)0x0) {
                  iVar13 = 0;
                  goto code_r0x8070cd05;
                }
              }
              if (iVar13 < 1) goto code_r0x8070ccf8;
code_r0x8070ccd8:
              piVar16 = (int *)*piVar16;
            } while (piVar16 != (int *)0x0);
            iVar13 = 0;
          }
        }
code_r0x8070cd05:
        if (*(char *)(iVar17 + 0xa8) == '\x01') {
          unnamed_function_6944(iVar17);
        }
        if (iVar13 != 0) {
          *(undefined8 *)(iVar13 + 8) = *(undefined8 *)(iVar17 + 0xb0);
          *(undefined8 *)(iVar13 + 0x10) = *(undefined8 *)(iVar17 + 0xb8);
          *(undefined8 *)(iVar13 + 0x18) = *(undefined8 *)(iVar17 + 0xc0);
          *(undefined8 *)(iVar13 + 0x20) = *(undefined8 *)(iVar17 + 200);
          *(undefined8 *)(iVar13 + 0x28) = *(undefined8 *)(iVar17 + 0xd0);
          *(undefined8 *)(iVar13 + 0x30) = *(undefined8 *)(iVar17 + 0xd8);
          *(undefined8 *)(iVar13 + 0x38) = *(undefined8 *)(iVar17 + 0xe0);
          *(undefined8 *)(iVar13 + 0x40) = *(undefined8 *)(iVar17 + 0xe8);
          *(undefined8 *)(iVar13 + 0x48) = *(undefined8 *)(iVar17 + 0xf0);
        }
      }
      dVar23 = *(double *)(param5 + 0x80);
      if (0.0 < dVar23) {
        piVar16 = (int *)*piVar15;
joined_r0x8070cd9e:
        if (piVar16 != (int *)0x0) {
          do {
            uVar8 = (uint)*(char *)((int)piVar16 + 0x1b);
            piVar18 = (int *)piVar16[4];
            if (-1 < (int)uVar8) {
              piVar18 = piVar16 + 4;
            }
            uVar26 = piVar16[5];
            if (-1 < (int)uVar8) {
              uVar26 = uVar8;
            }
            uVar8 = uVar26;
            if (8 < uVar26) {
              uVar8 = 9;
            }
            iVar17 = unnamed_function_14743(piVar18,0x130e97,uVar8);
            if (iVar17 == 0) {
              if (uVar26 == 9) {
                if (((piVar16 != piVar15) && (pbVar19 = (byte *)piVar16[7], pbVar19 != (byte *)0x0))
                   && (*(double *)(pbVar19 + 8) = dVar23, (*pbVar19 & 0xfe) == 2)) {
                  *(int *)(pbVar19 + 0x88) = (int)dVar23;
                }
                break;
              }
              if (8 < uVar26) goto code_r0x8070cdf9;
            }
            else if (0 < iVar17) goto code_r0x8070cdf9;
            piVar16 = (int *)piVar16[1];
            if (piVar16 == (int *)0x0) break;
          } while( true );
        }
      }
    }
    else if (cVar2 == '\x05') {
      piVar15 = (int *)(iVar13 + 4);
      piVar18 = *(int **)(iVar13 + 4);
      piVar16 = piVar18;
      if (piVar18 == (int *)0x0) {
        if (*(int *)(param5 + 0x128) != 0) {
code_r0x8070ce57:
          iVar17 = *(int *)(param5 + 0x128);
          piVar16 = (int *)*piVar15;
          if (piVar16 == (int *)0x0) {
            iVar13 = 0;
          }
          else {
            do {
              while( true ) {
                uVar8 = (uint)*(char *)((int)piVar16 + 0x1b);
                piVar18 = (int *)piVar16[4];
                if (-1 < (int)uVar8) {
                  piVar18 = piVar16 + 4;
                }
                uVar26 = piVar16[5];
                if (-1 < (int)uVar8) {
                  uVar26 = uVar8;
                }
                uVar8 = uVar26;
                if (0xb < uVar26) {
                  uVar8 = 0xc;
                }
                iVar13 = unnamed_function_14743(piVar18,0x13af60,uVar8);
                if (iVar13 != 0) break;
                if (uVar26 == 0xc) {
                  iVar13 = 0;
                  if (piVar16 != piVar15) {
                    iVar13 = piVar16[7];
                  }
                  goto code_r0x8070cef3;
                }
                if (0xb < uVar26) goto code_r0x8070cec6;
code_r0x8070cee6:
                piVar16 = (int *)piVar16[1];
                if (piVar16 == (int *)0x0) {
                  iVar13 = 0;
                  goto code_r0x8070cef3;
                }
              }
              if (iVar13 < 1) goto code_r0x8070cee6;
code_r0x8070cec6:
              piVar16 = (int *)*piVar16;
            } while (piVar16 != (int *)0x0);
            iVar13 = 0;
          }
code_r0x8070cef3:
          if (*(char *)(iVar17 + 0xa8) == '\x01') {
            unnamed_function_6944(iVar17);
          }
          if (iVar13 != 0) {
            *(undefined8 *)(iVar13 + 8) = *(undefined8 *)(iVar17 + 0xb0);
            *(undefined8 *)(iVar13 + 0x10) = *(undefined8 *)(iVar17 + 0xb8);
            *(undefined8 *)(iVar13 + 0x18) = *(undefined8 *)(iVar17 + 0xc0);
            *(undefined8 *)(iVar13 + 0x20) = *(undefined8 *)(iVar17 + 200);
            *(undefined8 *)(iVar13 + 0x28) = *(undefined8 *)(iVar17 + 0xd0);
            *(undefined8 *)(iVar13 + 0x30) = *(undefined8 *)(iVar17 + 0xd8);
            *(undefined8 *)(iVar13 + 0x38) = *(undefined8 *)(iVar17 + 0xe0);
            *(undefined8 *)(iVar13 + 0x40) = *(undefined8 *)(iVar17 + 0xe8);
            *(undefined8 *)(iVar13 + 0x48) = *(undefined8 *)(iVar17 + 0xf0);
          }
        }
      }
      else {
        do {
          while( true ) {
            uVar8 = (uint)*(char *)((int)piVar16 + 0x1b);
            piVar20 = (int *)piVar16[4];
            if (-1 < (int)uVar8) {
              piVar20 = piVar16 + 4;
            }
            uVar26 = piVar16[5];
            if (-1 < (int)uVar8) {
              uVar26 = uVar8;
            }
            uVar8 = uVar26;
            if (6 < uVar26) {
              uVar8 = 7;
            }
            iVar17 = unnamed_function_14743(piVar20,0x142134,uVar8);
            piVar20 = piVar18;
            if (iVar17 != 0) break;
            if (uVar26 == 7) {
              if ((piVar16 != piVar15) && (iVar17 = piVar16[7], iVar17 != 0)) {
                *(undefined8 *)(iVar17 + 8) = *(undefined8 *)(param5 + 0x110);
                *(undefined8 *)(iVar17 + 0x10) = *(undefined8 *)(param5 + 0x118);
                *(undefined8 *)(iVar17 + 0x18) = *(undefined8 *)(param5 + 0x120);
              }
              goto code_r0x8070c469;
            }
            if (6 < uVar26) goto code_r0x8070c40f;
code_r0x8070c450:
            piVar16 = (int *)piVar16[1];
            if (piVar16 == (int *)0x0) goto code_r0x8070c469;
          }
          if (iVar17 < 1) goto code_r0x8070c450;
code_r0x8070c40f:
          piVar16 = (int *)*piVar16;
        } while (piVar16 != (int *)0x0);
code_r0x8070c469:
        do {
          uVar8 = (uint)*(char *)((int)piVar20 + 0x1b);
          piVar16 = (int *)piVar20[4];
          if (-1 < (int)uVar8) {
            piVar16 = piVar20 + 4;
          }
          uVar26 = piVar20[5];
          if (-1 < (int)uVar8) {
            uVar26 = uVar8;
          }
          uVar8 = uVar26;
          if (6 < uVar26) {
            uVar8 = 7;
          }
          iVar17 = unnamed_function_14743(piVar16,0x12e523,uVar8);
          if (iVar17 == 0) {
            if (uVar26 == 7) {
              if ((piVar20 != piVar15) && (pbVar19 = (byte *)piVar20[7], pbVar19 != (byte *)0x0)) {
                dVar23 = *(double *)(param5 + 0x28);
                *(double *)(pbVar19 + 8) = dVar23;
                if ((*pbVar19 & 0xfe) == 2) {
                  *(int *)(pbVar19 + 0x88) = (int)dVar23;
                }
              }
              break;
            }
            if (6 < uVar26) goto code_r0x8070c4ba;
code_r0x8070c4fe:
            piVar20 = (int *)piVar20[1];
            if (piVar20 == (int *)0x0) break;
            goto code_r0x8070c469;
          }
          if (iVar17 < 1) goto code_r0x8070c4fe;
code_r0x8070c4ba:
          piVar20 = (int *)*piVar20;
        } while (piVar20 != (int *)0x0);
        iVar17 = *(int *)(param5 + 0x128);
        if (iVar17 != 0) {
          do {
            while( true ) {
              uVar8 = (uint)*(char *)((int)piVar18 + 0x1b);
              piVar16 = (int *)piVar18[4];
              if (-1 < (int)uVar8) {
                piVar16 = piVar18 + 4;
              }
              uVar26 = piVar18[5];
              if (-1 < (int)uVar8) {
                uVar26 = uVar8;
              }
              uVar8 = uVar26;
              if (2 < uVar26) {
                uVar8 = 3;
              }
              iVar13 = unnamed_function_14743(piVar16,0x138e2a,uVar8);
              if (iVar13 != 0) break;
              if (uVar26 == 3) {
                if ((piVar18 != piVar15) && (iVar13 = piVar18[7], iVar13 != 0)) {
                  iVar14 = *(int *)(param5 + 300);
                  if (iVar14 != 0) {
                    *(int *)(iVar14 + 4) = *(int *)(iVar14 + 4) + 1;
                  }
                  *(int *)(iVar13 + 0x8c) = iVar17;
                  piVar16 = *(int **)(iVar13 + 0x90);
                  *(int *)(iVar13 + 0x90) = iVar14;
                  if ((piVar16 != (int *)0x0) &&
                     (iVar17 = piVar16[1], piVar16[1] = iVar17 + -1, iVar17 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar16 + 8) * 4))(piVar16);
                    iVar17 = piVar16[2];
                    if ((iVar17 == 0) || (piVar16[2] = iVar17 + -1, iVar17 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
                    }
                  }
                }
                goto code_r0x8070ce57;
              }
              if (2 < uVar26) goto code_r0x8070c575;
code_r0x8070c612:
              piVar18 = (int *)piVar18[1];
              if (piVar18 == (int *)0x0) goto code_r0x8070ce57;
            }
            if (iVar13 < 1) goto code_r0x8070c612;
code_r0x8070c575:
            piVar18 = (int *)*piVar18;
          } while (piVar18 != (int *)0x0);
          goto code_r0x8070ce57;
        }
      }
    }
    else if ((cVar2 == '\x06') || (cVar2 == '\a')) goto code_r0x8070b1ed;
    unnamed_function_6976(param1,iVar12);
    unnamed_function_6969(param1,iVar12);
  }
  else {
    uVar8 = (uint)*(byte *)(param6 + 0x1f2);
    if (uVar8 != *(uint *)(uVar5 + 0x68)) {
      *(uint *)(uVar5 + 0x68) = uVar8;
      unnamed_function_6978(param1,0,0x12fbc5,(double)uVar8);
    }
  }
  if (((*(byte *)(param5 + 8) & 0xfe) == 2) && (*(char *)(param5 + 0x220) == '\x01')) {
    unnamed_function_6976(param1,iVar12);
    unnamed_function_6969(param1,iVar12);
    *(undefined1 *)(param5 + 0x220) = 0;
  }
  if (cRam000000b0 == '\0') {
    cRam000000b0 = '\x01';
    pppppppuStack_258 = (undefined8 *******)export::_Znwm(0x10);
    *(undefined1 *)((int)pppppppuStack_258 + 0xf) = 0;
    *(ulonglong *)pppppppuStack_258 = CONCAT17(uRam0012f197,uRam0012f190);
    *(ulonglong *)((int)pppppppuStack_258 + 7) = CONCAT71(uRam0012f198,uRam0012f197);
    uStack_254 = 0xf;
    uStack_250 = -0x7ffffff0;
    iVar12 = unnamed_function_172(0x90,&pppppppuStack_258);
    if (iVar12 == 0) {
      iRam000000b4 = 0;
    }
    else {
      iRam000000b4 = *(int *)(iVar12 + 0x14);
    }
    if (uStack_250 < 0) {
      unnamed_function_14769(pppppppuStack_258);
    }
    pppppppuStack_258 = (undefined8 *******)export::_Znwm(0x10);
    *(undefined1 *)((undefined8 ******)pppppppuStack_258 + 3) = 0;
    *(undefined8 *)pppppppuStack_258 = uRam0012f1d9;
    ((undefined8 ******)pppppppuStack_258)[2] = pppppuRam0012f1e1;
    uStack_254 = 0xc;
    uStack_250 = -0x7ffffff0;
    iVar12 = unnamed_function_172(0x90,&pppppppuStack_258);
    if (iVar12 == 0) {
      iRam000000b8 = 0;
    }
    else {
      iRam000000b8 = *(int *)(iVar12 + 0x14);
    }
    if (uStack_250 < 0) {
      unnamed_function_14769(pppppppuStack_258);
    }
    pppppppuStack_258 = (undefined8 *******)export::_Znwm(0x10);
    *(undefined1 *)((int)pppppppuStack_258 + 0xb) = 0;
    *(ulonglong *)pppppppuStack_258 = CONCAT17((undefined1)uRam0012f1d4,uRam0012f1cd);
    *(undefined4 *)((int)pppppppuStack_258 + 7) = uRam0012f1d4;
    uStack_254 = 0xb;
    uStack_250 = -0x7ffffff0;
    iVar12 = unnamed_function_172(0x90,&pppppppuStack_258);
    if (iVar12 == 0) {
      iRam000000bc = 0;
    }
    else {
      iRam000000bc = *(int *)(iVar12 + 0x14);
    }
    if (uStack_250 < 0) {
      unnamed_function_14769(pppppppuStack_258);
    }
  }
  if (iRam000000b4 != 0) {
    uStack_1b8 = 0;
    uStack_1c0 = 0;
    pppppppuStack_258 = (undefined8 *******)CONCAT31(pppppppuStack_258._1_3_,2);
    auStack_1d0._4_12_ = SUB1612(ZEXT816(0),4);
    auStack_1d0._0_4_ = 0x10;
    memory_copy(0,0,0x80,param6 + 0x260,&uStack_250);
    unnamed_function_6973(param1,iRam000000b4,&pppppppuStack_258);
  }
  if (iRam000000b8 != 0) {
    memory_fill(0,0x54,0,auStack_208);
    auStack_1d0._0_4_ = 9;
    pppppppuStack_258 = (undefined8 *******)CONCAT31(pppppppuStack_258._1_3_,2);
    memory_copy(0,0,0x48,param6 + 0x2e0,&uStack_250);
    unnamed_function_6973(param1,iRam000000b8,&pppppppuStack_258);
  }
  if (iRam000000bc != 0) {
    uStack_1b8 = 0;
    uStack_1c0 = 0;
    pppppppuStack_258 = (undefined8 *******)CONCAT31(pppppppuStack_258._1_3_,2);
    auStack_1d0._4_12_ = SUB1612(ZEXT816(0),4);
    auStack_1d0._0_4_ = 0x10;
    memory_copy(0,0,0x80,param6 + 0x118,&uStack_250);
    unnamed_function_6973(param1,iRam000000bc,&pppppppuStack_258);
  }
code_r0x8070d240:
  if ((piStack_a8 != (int *)0x0) &&
     (iVar12 = piStack_a8[1], piStack_a8[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_a8 + 8) * 4))(piStack_a8);
    iVar12 = piStack_a8[2];
    if ((iVar12 == 0) || (piStack_a8[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_a8 + 0x10) * 4))(piStack_a8);
    }
  }
  return;
code_r0x8070b536:
  piVar16 = (int *)piVar16[1];
  goto joined_r0x8070b43e;
code_r0x8070bd76:
  piVar16 = (int *)*piVar16;
  goto joined_r0x8070bd1b;
code_r0x8070cdf9:
  piVar16 = (int *)*piVar16;
  goto joined_r0x8070cd9e;
}



/* F6869   WASM index 6869  Address 0x8070f0e4 */

void unnamed_function_6869(undefined4 *param1,int *param2,uint *param3,undefined4 *param4)

{
  int *piVar1;
  uint uVar2;
  undefined1 uVar3;
  int *param1_00;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  
  uVar9 = 0;
  uVar2 = *param3;
  param1_00 = (int *)*param2;
  uVar4 = param1_00[1];
  if (uVar4 != 0) {
    uVar9 = uVar4 - 1 & uVar2;
    uVar5 = popcnt(uVar4);
    if ((1 < uVar5) && (uVar9 = uVar2, uVar4 <= uVar2)) {
      uVar9 = uVar2 % uVar4;
    }
    puVar7 = *(undefined4 **)(*param1_00 + uVar9 * 4);
    if ((puVar7 != (undefined4 *)0x0) && (piVar1 = (int *)*puVar7, piVar1 != (int *)0x0)) {
      do {
        uVar10 = piVar1[1];
        if (uVar2 == uVar10) {
          if (piVar1[2] == uVar2) {
            uVar3 = 0;
            goto code_r0x8070f3ec;
          }
        }
        else {
          if (uVar5 < 2) {
            uVar10 = uVar10 & uVar4 - 1;
          }
          else if (uVar4 <= uVar10) {
            uVar10 = uVar10 % uVar4;
          }
          if (uVar10 != uVar9) break;
        }
        piVar1 = (int *)*piVar1;
      } while (piVar1 != (int *)0x0);
    }
  }
  piVar1 = (int *)export::_Znwm(0x90);
  piVar1[1] = uVar2;
  *piVar1 = 0;
  piVar1[2] = *(int *)*param4;
  memory_fill(0,0x80,0,piVar1 + 4);
  *(undefined4 *)((int)piVar1 + 0x57) = 0;
  piVar1[0x14] = 0;
  piVar1[0x15] = 0;
  piVar1[9] = 0x3f800000;
  piVar1[0x1c] = 0;
  piVar1[0x1d] = 0;
  *(undefined1 (*) [16])(piVar1 + 0x1e) = ZEXT816(0);
  piVar1[0x12] = -1;
  piVar1[0x13] = -1;
  piVar1[0x10] = -1;
  piVar1[0xb] = (int)(piVar1 + 0xc);
  piVar1[0x1a] = -1;
  piVar1[0x17] = -1;
  piVar1[0x18] = -1;
  *(undefined1 *)(piVar1 + 0x22) = 1;
  if ((float)(param1_00[3] + 1) <= (float)param1_00[4] * (float)uVar4) goto code_r0x8070f34f;
  uVar9 = 2;
  uVar5 = (uint)((uVar4 & uVar4 - 1) != 0 || uVar4 < 3) | uVar4 << 1;
  uVar10 = (uint)CEIL((float)(param1_00[3] + 1) / (float)param1_00[4]);
  if (uVar5 <= uVar10) {
    uVar5 = uVar10;
  }
  if ((uVar5 != 1) && (uVar9 = uVar5, (uVar5 & uVar5 - 1) != 0)) {
    uVar9 = export::_ZNSt3__212__next_primeEm(uVar5);
    uVar4 = param1_00[1];
  }
  if (uVar4 < uVar9) {
code_r0x8070f313:
    unnamed_function_207(param1_00,uVar9);
  }
  else if (uVar9 < uVar4) {
    uVar5 = (uint)CEIL((float)(uint)param1_00[3] / (float)param1_00[4]);
    if ((uVar4 < 3) || (uVar10 = popcnt(uVar4), 1 < uVar10)) {
      uVar5 = export::_ZNSt3__212__next_primeEm(uVar5);
    }
    else {
      iVar6 = clz(uVar5 - 1);
      if (1 < uVar5) {
        uVar5 = 1 << (0x20U - iVar6 & 0x1f);
      }
    }
    if (uVar9 <= uVar5) {
      uVar9 = uVar5;
    }
    if (uVar9 < uVar4) goto code_r0x8070f313;
  }
  uVar4 = param1_00[1];
  if ((uVar4 & uVar4 - 1) == 0) {
    uVar9 = uVar4 - 1 & uVar2;
  }
  else {
    uVar9 = uVar2;
    if (uVar4 <= uVar2) {
      uVar9 = uVar2 % uVar4;
    }
  }
code_r0x8070f34f:
  iVar6 = *param1_00;
  puVar7 = (undefined4 *)(iVar6 + uVar9 * 4);
  piVar8 = (int *)*puVar7;
  if (piVar8 == (int *)0x0) {
    *piVar1 = param1_00[2];
    param1_00[2] = (int)piVar1;
    *puVar7 = param1_00 + 2;
    if (*piVar1 != 0) {
      uVar9 = *(uint *)(*piVar1 + 4);
      if ((uVar4 & uVar4 - 1) == 0) {
        uVar9 = uVar4 - 1 & uVar9;
      }
      else if (uVar4 <= uVar9) {
        uVar9 = uVar9 % uVar4;
      }
      *(int **)(iVar6 + uVar9 * 4) = piVar1;
    }
  }
  else {
    *piVar1 = *piVar8;
    *piVar8 = (int)piVar1;
  }
  param1_00[3] = param1_00[3] + 1;
  uVar3 = 1;
code_r0x8070f3ec:
  *(undefined1 *)(param1 + 1) = uVar3;
  *param1 = piVar1;
  return;
}



/* F6871   WASM index 6871  Address 0x80721eaf */

void unnamed_function_6871(int *param1,int param2)

{
  int iVar1;
  int *piVar2;
  int iStack_18;
  int *piStack_14;
  int **ppiStack_10;
  int *piStack_c;
  int *piStack_8;
  
  if (((*(byte *)(param2 + 0x10) & 0xfc) == 0xc) &&
     ((*(uint *)(*param1 + 0x200) & *(uint *)(param2 + 0x200)) != 0)) {
    iVar1 = param1[1];
    piVar2 = *(int **)(iVar1 + 0x490);
    piStack_14 = (int *)(*piVar2 + piVar2[1] * 4);
    piStack_c = &iStack_18;
    ppiStack_10 = &piStack_14;
    if (piVar2[1] == piVar2[2]) {
      iStack_18 = param2;
      piStack_8 = piVar2;
      unnamed_function_350(&ppiStack_10);
    }
    else {
      *piStack_14 = param2;
      piStack_14 = piStack_14 + 1;
    }
    piVar2[1] = (int)piStack_14 - *piVar2 >> 2;
    if (*(char *)(param2 + 0x1f1) == '\x01') {
      iVar1 = *(int *)(iVar1 + 0x490);
      piStack_14 = (int *)(*(int *)(iVar1 + 0xc) + *(int *)(iVar1 + 0x10) * 4);
      piStack_8 = (int *)(iVar1 + 0xc);
      piStack_c = &iStack_18;
      ppiStack_10 = &piStack_14;
      if (*(int *)(iVar1 + 0x10) == *(int *)(iVar1 + 0x14)) {
        iStack_18 = param2;
        unnamed_function_350(&ppiStack_10);
      }
      else {
        *piStack_14 = param2;
        piStack_14 = piStack_14 + 1;
      }
      *(int *)(iVar1 + 0x10) = (int)piStack_14 - *(int *)(iVar1 + 0xc) >> 2;
    }
  }
  return;
}



/* F6872   WASM index 6872  Address 0x80721ff4 */

void unnamed_function_6872(undefined4 *param1,int param2)

{
  undefined4 param1_00;
  int iVar1;
  int *piVar2;
  int param2_00;
  undefined4 param3;
  
  if ((((byte)(*(char *)(param2 + 0x10) - 3U) < 6) && (*(int *)(param2 + 0x380) != 0)) &&
     (*(int *)(param2 + 0x38c) != 0)) {
    param1_00 = *param1;
    iVar1 = *(int *)(param2 + 0x38c) << 3;
    piVar2 = *(int **)(param2 + 0x388);
    do {
      param2_00 = *piVar2;
      if (param2_00 != 0) {
        param3 = param1[1];
        if (((*(char *)(param2_00 + 0x20) == '\x01') && (*(int *)(param2_00 + 0x18) == 2)) &&
           ((*(byte *)(param2_00 + 0xa6) & 1) == 0)) {
          *(undefined4 *)(param2_00 + 0x18) = 1;
          *(int *)(param2_00 + 0xd0) = *(int *)(param2_00 + 0xd0) + 1;
          unnamed_function_6870(param1_00,param2_00,param3,param2);
          *(undefined4 *)(param2_00 + 0x18) = 0;
          *(int *)(param2_00 + 0xd0) = *(int *)(param2_00 + 0xd0) + 1;
          unnamed_function_6870(param1_00,param2_00,param3,param2);
          *(undefined4 *)(param2_00 + 0x18) = 2;
        }
        else {
          unnamed_function_6870(param1_00,param2_00,param3,param2);
        }
      }
      piVar2 = piVar2 + 2;
      iVar1 = iVar1 + -8;
    } while (iVar1 != 0);
  }
  return;
}



/* F6873   WASM index 6873  Address 0x807220da */

void unnamed_function_6873(int *param1,int param2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 param1_00;
  int *piVar3;
  int *piVar4;
  int iVar5;
  undefined4 param3;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int *piStack_14;
  int **ppiStack_10;
  int *piStack_c;
  int *piStack_8;
  
  if ((((byte)(*(char *)(param2 + 0x10) - 3U) < 6) && (*(int *)(param2 + 0x380) != 0)) &&
     (*(int *)(param2 + 0x38c) != 0)) {
    puVar2 = (undefined4 *)*param1;
    param1_00 = *puVar2;
    piVar3 = *(int **)(param2 + 0x388);
    piVar4 = piVar3 + *(int *)(param2 + 0x38c) * 2;
    do {
      iVar5 = *piVar3;
      if (iVar5 != 0) {
        param3 = puVar2[1];
        if (((*(char *)(iVar5 + 0x20) == '\x01') && (*(int *)(iVar5 + 0x18) == 2)) &&
           ((*(byte *)(iVar5 + 0xa6) & 1) == 0)) {
          *(undefined4 *)(iVar5 + 0x18) = 1;
          *(int *)(iVar5 + 0xd0) = *(int *)(iVar5 + 0xd0) + 1;
          unnamed_function_6870(param1_00,iVar5,param3,param2);
          *(undefined4 *)(iVar5 + 0x18) = 0;
          *(int *)(iVar5 + 0xd0) = *(int *)(iVar5 + 0xd0) + 1;
          unnamed_function_6870(param1_00,iVar5,param3,param2);
          *(undefined4 *)(iVar5 + 0x18) = 2;
        }
        else {
          unnamed_function_6870(param1_00,iVar5,param3,param2);
        }
        piVar6 = (int *)puVar2[2];
        iVar5 = piVar6[1];
        iVar7 = iVar5 * 8;
        if (iVar5 == 0) {
          iVar1 = 0;
code_r0x8072220e:
          if (iVar1 != iVar7) goto code_r0x80722297;
        }
        else {
          iVar1 = 0;
          do {
            if (*(int *)(iVar1 + *piVar6) == *piVar3) goto code_r0x8072220e;
            iVar1 = iVar1 + 8;
          } while (iVar7 != iVar1);
        }
        piStack_14 = (int *)(iVar7 + *piVar6);
        ppiStack_10 = &piStack_14;
        piStack_c = piVar3;
        piStack_8 = piVar6;
        if (piVar6[2] == iVar5) {
          unnamed_function_509(&ppiStack_10);
          piVar8 = piStack_14;
        }
        else {
          *piStack_14 = *piVar3;
          iVar5 = piVar3[1];
          piStack_14[1] = iVar5;
          if (iVar5 != 0) {
            *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
          }
          piVar8 = piStack_14 + 2;
        }
        piVar6[1] = (int)piVar8 - *piVar6 >> 3;
      }
code_r0x80722297:
      piVar3 = piVar3 + 2;
    } while (piVar3 != piVar4);
  }
  return;
}



/* F6874   WASM index 6874  Address 0x807222af */

void unnamed_function_6874(int *param1,int **param2,int param3,int param4)

{
  double dVar1;
  int **ppiVar2;
  int **ppiVar3;
  int ***pppiVar4;
  byte bVar5;
  int **ppiVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 param3_00;
  int iVar10;
  int iVar11;
  int **param3_01;
  int *param3_02;
  int *piVar12;
  int *piVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  int *param5;
  int **ppiStack_50;
  int aiStack_4c [2];
  int *piStack_44;
  int *apiStack_40 [2];
  int **ppiStack_38;
  int *piStack_34;
  int **ppiStack_30;
  int ***pppiStack_2c;
  int **ppiStack_28;
  int *apiStack_24 [5];
  int **ppiStack_10;
  int aiStack_c [2];
  int *piStack_4;
  
  param1[0x8c] = param4;
  param1[0x8b] = param3;
  param1[0x8a] = (int)param2;
  if (param2 == (int **)0x0) {
    dVar1 = *(double *)(*param1 + 0x70);
    auVar14._0_8_ = dVar1 * SUB168(*(undefined1 (*) [16])(param1 + 0xa4),0);
    auVar14._8_8_ = dVar1 * SUB168(*(undefined1 (*) [16])(param1 + 0xa4),8);
    auVar14 = f64x2_floor(auVar14);
    *(undefined1 (*) [16])(param1 + 0x92) = auVar14;
    auVar15._0_8_ = dVar1 * SUB168(*(undefined1 (*) [16])(param1 + 0xa8),0);
    auVar15._8_8_ = dVar1 * SUB168(*(undefined1 (*) [16])(param1 + 0xa8),8);
    auVar14 = f64x2_floor(auVar15);
    *(undefined1 (*) [16])(param1 + 0x96) = auVar14;
    auVar16._0_8_ = dVar1 * SUB168(*(undefined1 (*) [16])(param1 + 0xac),0);
    auVar16._8_8_ = dVar1 * SUB168(*(undefined1 (*) [16])(param1 + 0xac),8);
    auVar14 = f64x2_floor(auVar16);
    *(undefined1 (*) [16])(param1 + 0x9a) = auVar14;
    auVar17._0_8_ = dVar1 * SUB168(*(undefined1 (*) [16])(param1 + 0xb0),0);
    auVar17._8_8_ = dVar1 * SUB168(*(undefined1 (*) [16])(param1 + 0xb0),8);
    auVar14 = f64x2_floor(auVar17);
    *(undefined1 (*) [16])(param1 + 0x9e) = auVar14;
    piVar13 = (int *)0x0;
    ppiVar6 = (int **)(param1 + 0xb4);
  }
  else {
    piVar13 = param1 + 0x143;
    ppiStack_10 = param2;
    piStack_4 = piVar13;
    unnamed_function_6875(aiStack_c,&piStack_4,param2,&ppiStack_10);
    if (*(char *)(aiStack_c[0] + 0xc) == '\0') {
      param3_01 = (int **)param2[3];
      ppiStack_38 = param2;
      piStack_34 = piVar13;
      unnamed_function_6875(&ppiStack_30,&piStack_34,param2,&ppiStack_38);
      ppiVar6 = ppiStack_30;
      piStack_34 = param1 + 0x134;
      ppiStack_38 = param3_01;
      unnamed_function_6956(&ppiStack_30,&piStack_34,param3_01,&ppiStack_38);
      ppiVar2 = ppiStack_30;
      if (*(char *)(ppiStack_30 + 6) == '\0') {
        piVar7 = (int *)import::g::ctex();
        *(undefined1 *)(ppiVar2 + 6) = 1;
        ppiVar2[5] = piVar7;
      }
      *(ulonglong *)(ppiVar2 + 0xc) = ZEXT48(param3_01[0x3f]);
      *(int *)(*param1 + 0x20) = *(int *)(*param1 + 0x20) + 1;
      piVar7 = (int *)import::g::cfb();
      *(undefined1 *)(ppiVar6 + 3) = 1;
      ppiVar6[4] = piVar7;
      if ((0 < (int)param2[8]) &&
         (((ppiStack_38 = param2, piStack_34 = piVar13,
           unnamed_function_6875(&ppiStack_30,&piStack_34,param2,&ppiStack_38),
           ppiVar3 = ppiStack_30, (int)param2[8] < 1 ||
           (iVar11 = unnamed_function_6924(param1 + 2,0x14277c), iVar11 == 0)) ||
          (*(char *)((int)ppiVar3 + 0x35) == '\0')))) {
        piVar7 = (int *)import::g::cfb();
        ppiVar6[7] = (int *)0x0;
        ppiVar6[5] = piVar7;
        unnamed_function_6935(param1 + 0x16,0x8d40,piVar7);
        ppiStack_38 = (int **)import::g::crb();
        piStack_34 = ppiVar6[6] + (int)ppiVar6[7];
        ppiStack_28 = ppiVar6 + 6;
        pppiStack_2c = &ppiStack_38;
        ppiStack_30 = &piStack_34;
        if (ppiVar6[8] == ppiVar6[7]) {
          unnamed_function_350(&ppiStack_30);
          piVar7 = piStack_34;
        }
        else {
          *piStack_34 = (int)ppiStack_38;
          piVar7 = piStack_34 + 1;
        }
        ppiVar6[7] = (int *)((int)piVar7 - (int)ppiVar6[6] >> 2);
        import::g::brb(0x8d41,ppiStack_38);
        piVar7 = param3_01[0x16];
        uVar8 = unnamed_function_6952(param1,param3_01[0x14]);
        uVar9 = unnamed_function_6952(param1,param3_01[0x15]);
        uVar8 = unnamed_function_6953(param1,piVar7,uVar8,uVar9);
        piVar7 = param2[8];
        if (param1[0x12] <= (int)param2[8]) {
          piVar7 = (int *)param1[0x12];
        }
        import::g::rbsm(0x8d41,piVar7,uVar8,param2[1],param2[2]);
        import::g::fbr(0x8d40,0x8ce0,0x8d41,ppiStack_38);
        import::g::brb(0x8d41,0);
        if (*(char *)(param2 + 5) == '\x01') {
          piVar7 = (int *)import::g::crb();
          ppiVar6[0xb] = piVar7;
          unnamed_function_6964(param1,piVar7,param2,1);
        }
        unnamed_function_6935(param1 + 0x16,0x8d40,0);
      }
      piVar12 = param1 + 0x16;
      unnamed_function_6938(piVar12,0xde1,ppiVar2[5],0xffffffff);
      unnamed_function_6958(param1,0xde1,param3_01);
      param3_02 = ppiVar6[4];
      uVar8 = unnamed_function_6952(param1,param3_01[0x14]);
      uVar9 = unnamed_function_6952(param1,param3_01[0x15]);
      param3_00 = unnamed_function_6953(param1,param3_01[0x16],uVar8,uVar9);
      piStack_44 = param1 + 0x134;
      ppiStack_50 = param3_01;
      unnamed_function_6956(aiStack_4c,&piStack_44,param3_01,&ppiStack_50);
      iVar11 = aiStack_4c[0];
      *(int ***)(aiStack_4c[0] + 0x40) = param2;
      piVar7 = (int *)0x1;
      if (1 < (int)param2[1]) {
        piVar7 = param2[1];
      }
      param5 = (int *)0x1;
      if (1 < (int)param2[2]) {
        param5 = param2[2];
      }
      import::g::ti2(0xde1,0,param3_00,piVar7,param5,uVar8,uVar9,0,0);
      unnamed_function_6935(piVar12,0x8d40,param3_02);
      piStack_44 = param1 + 0x143;
      ppiStack_50 = param2;
      unnamed_function_6875(aiStack_4c,&piStack_44,param2,&ppiStack_50);
      if ((((int)param2[8] < 1) ||
          (iVar10 = unnamed_function_6924(param1 + 2,0x14277c), iVar10 == 0)) ||
         (*(char *)(aiStack_4c[0] + 0x35) != '\x01')) {
        import::g::fbt(0x8d40,0x8ce0,0xde1,*(undefined4 *)(iVar11 + 0x14),0);
      }
      else {
        piVar7 = param2[8];
        if (param1[0x12] <= (int)param2[8]) {
          piVar7 = (int *)param1[0x12];
        }
        import::g::fbt2ms(0x8d40,0x8ce0,0xde1,*(undefined4 *)(iVar11 + 0x14),0,piVar7);
      }
      unnamed_function_6935(piVar12,0x8d40,0);
      if (*(char *)(param3_01 + 0x18) == '\x01') {
        import::g::gmip(0xde1);
      }
      unnamed_function_6939(piVar12);
      if (*(char *)(param2 + 5) == '\x01') {
        unnamed_function_6965(param1,param2);
      }
    }
    else if ((*(char *)(param2 + 5) == '\x01') &&
            ((ppiStack_10 = param2, piStack_4 = piVar13,
             unnamed_function_6875(aiStack_c,&piStack_4,param2,&ppiStack_10),
             *(char *)(aiStack_c[0] + 0x34) != '\x01' ||
             (*(int **)(aiStack_c[0] + 0x30) != param2[6])))) {
      unnamed_function_6965(param1,param2);
    }
    ppiStack_10 = param2;
    piStack_4 = piVar13;
    unnamed_function_6875(aiStack_c,&piStack_4,param2,&ppiStack_10);
    if ((int)param2[8] < 1) {
code_r0x807227d2:
      iVar11 = 0x10;
    }
    else {
      bVar5 = 0;
      apiStack_24[0] = param1 + 0x143;
      ppiStack_30 = param2;
      unnamed_function_6875(&pppiStack_2c,apiStack_24,param2,&ppiStack_30);
      pppiVar4 = pppiStack_2c;
      if ((0 < (int)param2[8]) &&
         (iVar11 = unnamed_function_6924(param1 + 2,0x14277c), bVar5 = 0, iVar11 != 0)) {
        bVar5 = *(byte *)((int)pppiVar4 + 0x35);
      }
      if ((bVar5 & 1) != 0) goto code_r0x807227d2;
      iVar11 = 0x14;
    }
    piVar13 = *(int **)(iVar11 + aiStack_c[0]);
    *(undefined1 (*) [16])(param1 + 0x96) = *(undefined1 (*) [16])(param2 + 0xe);
    *(undefined1 (*) [16])(param1 + 0x92) = *(undefined1 (*) [16])(param2 + 10);
    *(undefined1 (*) [16])(param1 + 0x9a) = *(undefined1 (*) [16])(param2 + 0x12);
    *(undefined1 (*) [16])(param1 + 0x9e) = *(undefined1 (*) [16])(param2 + 0x16);
    ppiVar6 = param2 + 0x1a;
  }
  *(undefined1 *)(param1 + 0xa2) = *(undefined1 *)ppiVar6;
  piVar7 = param1 + 0x16;
  iVar11 = unnamed_function_6935(piVar7,0x8d40,piVar13);
  if (iVar11 != 0) {
    apiStack_40[0] = piVar13;
    if (param2 == (int **)0x0) {
      ppiVar6 = (int **)(param1 + 0x4e);
      if (param1[0x4f] == 0) {
        ppiStack_38 = (int **)0x405;
        piStack_34 = (int *)param1[0x4e];
        pppiStack_2c = &ppiStack_38;
        ppiStack_30 = &piStack_34;
        ppiStack_28 = ppiVar6;
        if (param1[0x50] == 0) {
          unnamed_function_350(&ppiStack_30);
          piVar12 = piStack_34;
        }
        else {
          *piStack_34 = 0x405;
          piVar12 = piStack_34 + 1;
        }
        piVar13 = (int *)param1[0x4e];
        param1[0x4f] = (int)piVar12 - (int)piVar13 >> 2;
      }
      else {
        piVar13 = *ppiVar6;
        if (*piVar13 == 0x405) goto code_r0x807229cb;
        *piVar13 = 0x405;
      }
    }
    else {
      piStack_34 = param1 + 0x49;
      ppiStack_38 = apiStack_40;
      unnamed_function_4334(&ppiStack_30,&piStack_34,apiStack_40,&ppiStack_38);
      ppiVar6 = ppiStack_30 + 3;
      if ((ppiStack_30[4] == (int *)0x1) && (**ppiVar6 == 0x8ce0)) goto code_r0x807229cb;
      ppiStack_30 = (int **)0x8ce0;
      unnamed_function_1119(ppiVar6,1,&ppiStack_30);
      piVar13 = *ppiVar6;
    }
    import::g::dbufs(piVar13,ppiVar6[1]);
  }
code_r0x807229cb:
  unnamed_function_6943(piVar7,param1 + 0x92);
  unnamed_function_6942(piVar7,param1 + 0x9a);
  unnamed_function_6937(piVar7,(uint)*(byte *)(param1 + 0xa2));
  param1[0x8e] = -1;
  param1[0x8f] = -1;
  return;
}



/* F6875   WASM index 6875  Address 0x807229fe */

void unnamed_function_6875(undefined4 *param1,int *param2,uint *param3,undefined4 *param4)

{
  int *piVar1;
  uint uVar2;
  undefined1 uVar3;
  int *param1_00;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  
  uVar9 = 0;
  uVar2 = *param3;
  param1_00 = (int *)*param2;
  uVar4 = param1_00[1];
  if (uVar4 != 0) {
    uVar9 = uVar4 - 1 & uVar2;
    uVar6 = popcnt(uVar4);
    if ((1 < uVar6) && (uVar9 = uVar2, uVar4 <= uVar2)) {
      uVar9 = uVar2 % uVar4;
    }
    puVar7 = *(undefined4 **)(*param1_00 + uVar9 * 4);
    if ((puVar7 != (undefined4 *)0x0) && (piVar1 = (int *)*puVar7, piVar1 != (int *)0x0)) {
      do {
        uVar10 = piVar1[1];
        if (uVar2 == uVar10) {
          if (piVar1[2] == uVar2) {
            uVar3 = 0;
            goto code_r0x80722cdd;
          }
        }
        else {
          if (uVar6 < 2) {
            uVar10 = uVar10 & uVar4 - 1;
          }
          else if (uVar4 <= uVar10) {
            uVar10 = uVar10 % uVar4;
          }
          if (uVar10 != uVar9) break;
        }
        piVar1 = (int *)*piVar1;
      } while (piVar1 != (int *)0x0);
    }
  }
  piVar1 = (int *)export::_Znwm(0x38);
  iVar5 = *(int *)*param4;
  piVar1[0xd] = 0;
  *(undefined1 (*) [16])(piVar1 + 9) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar1 + 5) = ZEXT816(0);
  piVar1[3] = 0;
  piVar1[4] = 0;
  piVar1[1] = uVar2;
  *piVar1 = 0;
  piVar1[2] = iVar5;
  *(undefined1 *)((int)piVar1 + 0x35) = 1;
  if ((float)(param1_00[3] + 1) <= (float)param1_00[4] * (float)uVar4) goto code_r0x80722c40;
  uVar9 = 2;
  uVar6 = (uint)((uVar4 & uVar4 - 1) != 0 || uVar4 < 3) | uVar4 << 1;
  uVar10 = (uint)CEIL((float)(param1_00[3] + 1) / (float)param1_00[4]);
  if (uVar6 <= uVar10) {
    uVar6 = uVar10;
  }
  if ((uVar6 != 1) && (uVar9 = uVar6, (uVar6 & uVar6 - 1) != 0)) {
    uVar9 = export::_ZNSt3__212__next_primeEm(uVar6);
    uVar4 = param1_00[1];
  }
  if (uVar4 < uVar9) {
code_r0x80722c04:
    unnamed_function_207(param1_00,uVar9);
  }
  else if (uVar9 < uVar4) {
    uVar6 = (uint)CEIL((float)(uint)param1_00[3] / (float)param1_00[4]);
    if ((uVar4 < 3) || (uVar10 = popcnt(uVar4), 1 < uVar10)) {
      uVar6 = export::_ZNSt3__212__next_primeEm(uVar6);
    }
    else {
      iVar5 = clz(uVar6 - 1);
      if (1 < uVar6) {
        uVar6 = 1 << (0x20U - iVar5 & 0x1f);
      }
    }
    if (uVar9 <= uVar6) {
      uVar9 = uVar6;
    }
    if (uVar9 < uVar4) goto code_r0x80722c04;
  }
  uVar4 = param1_00[1];
  if ((uVar4 & uVar4 - 1) == 0) {
    uVar9 = uVar4 - 1 & uVar2;
  }
  else {
    uVar9 = uVar2;
    if (uVar4 <= uVar2) {
      uVar9 = uVar2 % uVar4;
    }
  }
code_r0x80722c40:
  iVar5 = *param1_00;
  puVar7 = (undefined4 *)(iVar5 + uVar9 * 4);
  piVar8 = (int *)*puVar7;
  if (piVar8 == (int *)0x0) {
    *piVar1 = param1_00[2];
    param1_00[2] = (int)piVar1;
    *puVar7 = param1_00 + 2;
    if (*piVar1 != 0) {
      uVar9 = *(uint *)(*piVar1 + 4);
      if ((uVar4 & uVar4 - 1) == 0) {
        uVar9 = uVar4 - 1 & uVar9;
      }
      else if (uVar4 <= uVar9) {
        uVar9 = uVar9 % uVar4;
      }
      *(int **)(iVar5 + uVar9 * 4) = piVar1;
    }
  }
  else {
    *piVar1 = *piVar8;
    *piVar8 = (int)piVar1;
  }
  param1_00[3] = param1_00[3] + 1;
  uVar3 = 1;
code_r0x80722cdd:
  *(undefined1 *)(param1 + 1) = uVar3;
  *param1 = piVar1;
  return;
}



/* F6876   WASM index 6876  Address 0x80722cea */

void unnamed_function_6876(int param1)

{
  int *param1_00;
  int iVar1;
  int iStack_4;
  
  if (*(int *)(param1 + 0x74) != 0) {
    *(undefined4 *)(param1 + 0x78) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x74));
  }
  if (*(int *)(param1 + 0x68) != 0) {
    *(undefined4 *)(param1 + 0x6c) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x68));
  }
  iStack_4 = param1 + 0x24;
  unnamed_function_947(&iStack_4,*(undefined4 *)(param1 + 0x28));
  param1_00 = (int *)*(int *)(param1 + 0x14);
  while (param1_00 != (int *)0x0) {
    iVar1 = *param1_00;
    unnamed_function_14769(param1_00);
    param1_00 = (int *)iVar1;
  }
  iVar1 = *(int *)(param1 + 0xc);
  *(undefined4 *)(param1 + 0xc) = 0;
  if (iVar1 != 0) {
    unnamed_function_14769(iVar1);
  }
  return;
}



/* F6877   WASM index 6877  Address 0x80722d8b */

undefined4 unnamed_function_6877(void)

{
  if (cRam001e487c == '\0') {
    unnamed_function_14685(0x2096);
    cRam001e487c = '\x01';
  }
  return 0x1e4870;
}



/* F6878   WASM index 6878  Address 0x80722db0 */

void unnamed_function_6878(undefined4 param1)

{
  if (iRam001e4870 != 0) {
    uRam001e4874 = 0;
    unnamed_function_14769(iRam001e4870);
  }
  return;
}



/* F6879   WASM index 6879  Address 0x80722dd8 */

void unnamed_function_6879(int param1)

{
  if (*(int *)(param1 + 0x80) != iRam001e486c) {
    import::g::cur(*(int *)(param1 + 0x80));
    iRam001e486c = *(int *)(param1 + 0x80);
  }
  return;
}



/* F6880   WASM index 6880  Address 0x80722e04 */

int unnamed_function_6880(undefined4 *param1)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  int iVar5;
  int *piVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  undefined2 uVar9;
  undefined4 *puStack_18;
  undefined4 *puStack_14;
  undefined4 **ppuStack_10;
  undefined4 **ppuStack_c;
  undefined4 uStack_8;
  
  piVar6 = (int *)export::_Znwm(0x740);
  *(undefined1 *)(piVar6 + 1) = 0;
  *piVar6 = (int)param1;
  *(undefined1 (*) [16])(piVar6 + 2) = ZEXT216(0);
  *(undefined1 *)((int)piVar6 + 0x27) = 5;
  piVar6[6] = 0x3f800000;
  piVar6[0x17] = -1;
  *(undefined1 *)(piVar6 + 0x16) = 0;
  piVar6[0x14] = -1;
  piVar6[0x12] = 4;
  piVar6[0x13] = 0;
  auVar1._8_8_ = 0x4000000000f;
  auVar1._0_8_ = 0x40000000010;
  *(undefined1 (*) [16])(piVar6 + 0xe) = auVar1;
  auVar2._8_8_ = 0x100000001000;
  auVar2._0_8_ = 0x1000000010;
  *(undefined1 (*) [16])(piVar6 + 10) = auVar2;
  *(undefined1 *)((int)piVar6 + 0x21) = 0;
  *(undefined8 *)((int)piVar6 + 0x7d) = 0;
  *(undefined1 (*) [16])(piVar6 + 0x18) = ZEXT216(0);
  *(undefined1 (*) [16])(piVar6 + 0x1c) = ZEXT216(0);
  piVar6[7] = iRam00138cc7;
  *(undefined1 *)(piVar6 + 8) = uRam00138ccb;
  *(undefined1 *)(piVar6 + 0x29) = 0;
  piVar6[0x28] = 0;
  *(undefined1 *)(piVar6 + 0x26) = 0;
  piVar6[0x24] = 0;
  piVar6[0x25] = 0x7ff80000;
  piVar6[0x22] = -1;
  piVar6[0x23] = -1;
  piVar6[0x38] = -1;
  piVar6[0x39] = -1;
  piVar6[0x36] = -1;
  piVar6[0x37] = -1;
  piVar6[0x34] = -1;
  piVar6[0x35] = -1;
  piVar6[0x32] = -1;
  piVar6[0x33] = -1;
  piVar6[0x30] = -1;
  piVar6[0x31] = -1;
  piVar6[0x2e] = -1;
  piVar6[0x2f] = -1;
  piVar6[0x2c] = -1;
  piVar6[0x2d] = -1;
  piVar6[0x2a] = -1;
  piVar6[0x2b] = -1;
  *(undefined1 (*) [16])(piVar6 + 0x3f) = ZEXT216(0);
  *(undefined1 (*) [16])(piVar6 + 0x3a) = ZEXT216(0);
  piVar6[0x3e] = 0x3f800000;
  piVar6[0x43] = 0x3f800000;
  *(undefined1 (*) [16])(piVar6 + 0x44) = ZEXT216(0);
  *(undefined1 (*) [16])(piVar6 + 0x49) = ZEXT216(0);
  piVar6[0x48] = 0x3f800000;
  piVar6[0x51] = -1;
  piVar6[0x4d] = 0x3f800000;
  piVar6[0x4e] = 0;
  piVar6[0x4f] = 0;
  piVar6[0x50] = 0;
  *(undefined1 *)(piVar6 + 0x52) = 0;
  piVar6[0x53] = -1;
  piVar6[0x54] = -1;
  piVar6[0x55] = -1;
  piVar6[0x56] = -1;
  piVar6[0x57] = -1;
  piVar6[0x58] = -1;
  piVar6[0x59] = -1;
  *(undefined1 (*) [16])(piVar6 + 0x5a) = ZEXT216(0);
  *(undefined1 (*) [16])(piVar6 + 0x5e) = ZEXT216(0);
  *(undefined2 *)(piVar6 + 0x62) = 0;
  *(undefined1 (*) [16])(piVar6 + 0x6e) = ZEXT216(0);
  piVar6[99] = -1;
  piVar6[100] = -1;
  piVar6[0x6c] = 0x10;
  piVar6[0x6d] = -1;
  piVar6[0x6a] = 0;
  piVar6[0x6b] = 0x7ff80000;
  piVar6[0x68] = 0;
  piVar6[0x69] = 0x7ff80000;
  piVar6[0x66] = 0;
  piVar6[0x67] = 0x7ff80000;
  piVar6[0x78] = 0;
  piVar6[0x79] = 0;
  piVar6[0x72] = 0x3f800000;
  *(undefined1 (*) [16])(piVar6 + 0x74) = ZEXT216(0);
  piVar6[0x80] = 0;
  piVar6[0x81] = 0;
  piVar6[0x7a] = 0;
  piVar6[0x7b] = 0x3ff00000;
  *(undefined1 (*) [16])(piVar6 + 0x7c) = ZEXT216(0);
  *(undefined1 (*) [16])(piVar6 + 0x84) = ZEXT216(0);
  piVar6[0x82] = 0;
  piVar6[0x83] = 0x3ff00000;
  piVar6[0x8c] = 0;
  piVar6[0x8e] = -1;
  piVar6[0x8f] = -1;
  piVar6[0x90] = 0;
  piVar6[0x8a] = 0;
  piVar6[0x8b] = 0;
  piVar6[0x88] = 0x3f800000;
  *(undefined1 (*) [16])(piVar6 + 0x92) = ZEXT216(0);
  piVar6[0x96] = 0;
  piVar6[0x97] = 0;
  piVar6[0x98] = 0;
  piVar6[0x99] = 0x3ff00000;
  *(undefined1 (*) [16])(piVar6 + 0x9a) = ZEXT216(0);
  piVar6[0x9e] = 0;
  piVar6[0x9f] = 0;
  *(undefined1 *)(piVar6 + 0xa2) = 0;
  piVar6[0xa0] = 0;
  piVar6[0xa1] = 0x3ff00000;
  piVar6[0xa8] = 0;
  piVar6[0xa9] = 0;
  *(undefined1 (*) [16])(piVar6 + 0xa4) = ZEXT216(0);
  piVar6[0xaa] = 0;
  piVar6[0xab] = 0x3ff00000;
  piVar6[0xb0] = 0;
  piVar6[0xb1] = 0;
  *(undefined1 (*) [16])(piVar6 + 0xac) = ZEXT216(0);
  piVar6[0xb6] = 0;
  piVar6[0xb7] = 0x3ff00000;
  *(undefined1 *)(piVar6 + 0xb4) = 0;
  piVar6[0xb2] = 0;
  piVar6[0xb3] = 0x3ff00000;
  piVar6[0xbc] = 0;
  piVar6[0xbd] = 0;
  *(undefined1 (*) [16])(piVar6 + 0xb8) = ZEXT216(0);
  piVar6[0xbe] = 0;
  piVar6[0xbf] = 0x3ff00000;
  piVar6[0xc4] = 0;
  piVar6[0xc5] = 0;
  *(undefined1 (*) [16])(piVar6 + 0xc0) = ZEXT216(0);
  piVar6[0xc6] = 0;
  piVar6[199] = 0x3ff00000;
  piVar6[0xcc] = 0;
  piVar6[0xcd] = 0;
  *(undefined1 (*) [16])(piVar6 + 200) = ZEXT216(0);
  piVar6[0xce] = 0;
  piVar6[0xcf] = 0x3ff00000;
  piVar6[0xd4] = 0;
  piVar6[0xd5] = 0;
  *(undefined1 (*) [16])(piVar6 + 0xd0) = ZEXT216(0);
  piVar6[0xd6] = 0;
  piVar6[0xd7] = 0x3ff00000;
  piVar6[0xdc] = 0;
  piVar6[0xdd] = 0;
  *(undefined1 (*) [16])(piVar6 + 0xd8) = ZEXT216(0);
  piVar6[0xde] = 0;
  piVar6[0xdf] = 0x3ff00000;
  piVar6[0xe4] = 0;
  piVar6[0xe5] = 0;
  *(undefined1 (*) [16])(piVar6 + 0xe0) = ZEXT216(0);
  memory_copy(0,0,0x80,0x198178,piVar6 + 0xe6);
  piVar6[0x10e] = 0;
  piVar6[0x10f] = 0;
  piVar6[0x10d] = 0x1743cc;
  piVar6[0x10c] = 0x2098;
  piVar6[0x109] = 0x1743cc;
  piVar6[0x108] = 0x2098;
  *(undefined1 (*) [16])(piVar6 + 0x110) = ZEXT216(0);
  piVar6[0x11a] = 0;
  piVar6[0x11b] = 0;
  *(undefined1 *)(piVar6 + 0x119) = 1;
  piVar6[0x117] = 1;
  piVar6[0x118] = 1;
  *(undefined1 *)(piVar6 + 0x116) = 1;
  piVar6[0x114] = 0;
  piVar6[0x115] = 0x3ff00000;
  *(undefined1 (*) [16])(piVar6 + 0x11c) = ZEXT216(0);
  *(undefined1 (*) [16])(piVar6 + 0x120) = ZEXT216(0);
  *(undefined1 (*) [16])(piVar6 + 0x124) = ZEXT216(0);
  piVar6[0x128] = 0;
  piVar6[0x129] = 0x3f800000;
  *(undefined1 (*) [16])(piVar6 + 0x12a) = ZEXT216(0);
  piVar6[0x12e] = 0x3f800000;
  *(undefined1 (*) [16])(piVar6 + 0x12f) = ZEXT216(0);
  piVar6[0x133] = 0x3f800000;
  *(undefined1 (*) [16])(piVar6 + 0x134) = ZEXT216(0);
  *(undefined1 (*) [16])(piVar6 + 0x139) = ZEXT216(0);
  piVar6[0x138] = 0x3f800000;
  *(undefined1 (*) [16])(piVar6 + 0x13e) = ZEXT216(0);
  piVar6[0x13d] = 0x3f800000;
  *(undefined1 (*) [16])(piVar6 + 0x143) = ZEXT216(0);
  piVar6[0x142] = 0x3f800000;
  piVar6[0x147] = 0x3f800000;
  *(undefined1 (*) [16])(piVar6 + 0x148) = ZEXT216(0);
  *(undefined1 (*) [16])(piVar6 + 0x14e) = ZEXT216(0);
  piVar6[0x14c] = 0;
  piVar6[0x14d] = 0x3f800000;
  *(undefined1 (*) [16])(piVar6 + 0x153) = ZEXT216(0);
  piVar6[0x152] = 0x3f800000;
  piVar6[0x157] = 0x3f800000;
  *(undefined1 (*) [16])(piVar6 + 0x158) = ZEXT216(0);
  piVar6[0x15e] = 0;
  piVar6[0x15f] = 0;
  piVar6[0x15c] = 0x3f800000;
  piVar6[0x15d] = (int)(piVar6 + 0x15e);
  piVar6[0x16c] = 0;
  *(undefined1 (*) [16])(piVar6 + 0x160) = ZEXT216(0);
  *(undefined1 (*) [16])(piVar6 + 0x164) = ZEXT216(0);
  *(undefined1 (*) [16])(piVar6 + 0x168) = ZEXT216(0);
  *(undefined1 (*) [16])(piVar6 + 0x173) = ZEXT216(0);
  piVar6[0x172] = 0x10;
  *(undefined1 *)(piVar6 + 0x171) = 0;
  piVar6[0x170] = (int)(piVar6 + 0x160);
  *(undefined1 *)(piVar6 + 0x16f) = 0;
  piVar6[0x16d] = -1;
  piVar6[0x16e] = 0;
  piVar6[0x177] = 0x3f800000;
  *(undefined1 (*) [16])(piVar6 + 0x178) = ZEXT216(0);
  piVar6[0x17c] = 0;
  piVar6[0x17d] = 0;
  piVar6[0x17e] = 0;
  piVar6[0x17f] = 0x3f800000;
  *(undefined1 (*) [16])(piVar6 + 0x180) = ZEXT216(0);
  *(undefined1 (*) [16])(piVar6 + 0x184) = ZEXT216(0);
  piVar6[0x188] = 0x3f800000;
  *(undefined1 (*) [16])(piVar6 + 0x189) = ZEXT216(0);
  piVar6[0x18d] = 0x3f800000;
  piVar6[0x195] = 0;
  piVar6[0x196] = 0;
  piVar6[0x192] = 0;
  piVar6[0x193] = 0;
  *(undefined1 (*) [16])(piVar6 + 0x18e) = ZEXT216(0);
  piVar6[0x198] = 0;
  piVar6[0x199] = 0x3ff00000;
  piVar6[0x197] = 1;
  piVar6[0x194] = (int)(piVar6 + 0x195);
  *(undefined1 (*) [16])(piVar6 + 0x19a) = ZEXT216(0);
  piVar6[0x19e] = 0;
  piVar6[0x19f] = 0;
  piVar6[0x1a0] = 0;
  piVar6[0x1a1] = 0x3ff00000;
  *(undefined1 (*) [16])(piVar6 + 0x1a2) = ZEXT216(0);
  piVar6[0x1a6] = 0;
  piVar6[0x1a7] = 0;
  piVar6[0x1a8] = 0;
  piVar6[0x1a9] = 0x3ff00000;
  *(undefined1 (*) [16])(piVar6 + 0x1aa) = ZEXT216(0);
  piVar6[0x1ae] = 0;
  piVar6[0x1af] = 0;
  piVar6[0x1b0] = 0;
  piVar6[0x1b1] = 0x3ff00000;
  piVar6[0x1b6] = 0;
  piVar6[0x1b7] = 0;
  *(undefined1 (*) [16])(piVar6 + 0x1b2) = ZEXT216(0);
  piVar6[0x1b8] = 0;
  piVar6[0x1b9] = 0x3ff00000;
  piVar6[0x1be] = 0;
  piVar6[0x1bf] = 0;
  *(undefined1 (*) [16])(piVar6 + 0x1ba) = ZEXT216(0);
  piVar6[0x1c0] = 0;
  piVar6[0x1c1] = 0x3ff00000;
  piVar6[0x1ca] = 0;
  piVar6[0x1cb] = 0;
  *(undefined1 (*) [16])(piVar6 + 0x1c6) = ZEXT216(0);
  *(undefined1 (*) [16])(piVar6 + 0x1c2) = ZEXT216(0);
  piVar6[0x1ce] = 0;
  piVar6[0x1cc] = 4;
  piVar6[0x1cd] = 0;
  *param1 = piVar6;
  *(undefined1 (*) [16])(param1 + 2) = ZEXT216(0);
  *(undefined1 (*) [16])(param1 + 6) = ZEXT216(0);
  *(undefined1 (*) [16])(param1 + 10) = ZEXT216(0);
  *(undefined8 *)(param1 + 0x19) = 0x101010100000001;
  auVar3._8_8_ = 4;
  auVar3._0_8_ = 0x40000000400;
  *(undefined1 (*) [16])(param1 + 0x15) = auVar3;
  auVar4._8_8_ = 0x1000000010;
  auVar4._0_8_ = 0x100000000001;
  *(undefined1 (*) [16])(param1 + 0x11) = auVar4;
  *(undefined1 *)((int)param1 + 0x42) = 0;
  *(undefined2 *)(param1 + 0x10) = 0x100;
  *(undefined1 *)(param1 + 0xe) = 1;
  *(undefined1 *)(param1 + 0x1b) = 1;
  param1[0x29] = 0x1743cc;
  param1[0x28] = 0x208f;
  param1[0x25] = 0x1743cc;
  param1[0x24] = 0x2097;
  *(undefined2 *)(param1 + 0x21) = 0x101;
  param1[0x20] = 1;
  *(undefined8 *)(param1 + 0x1e) = 0x100000001;
  *(undefined8 *)(param1 + 0x1c) = 0x3ff0000000000000;
  *(undefined2 *)((int)param1 + 0x6d) = 0;
  piVar6[0xaa] = 0;
  piVar6[0xab] = 0x3ff00000;
  piVar6[0xa8] = 0;
  piVar6[0xa9] = 0x3ff00000;
  *(undefined1 (*) [16])(piVar6 + 0xa4) = ZEXT216(0);
  *(undefined1 (*) [16])(piVar6 + 0xac) = ZEXT216(0);
  piVar6[0xb0] = 0;
  piVar6[0xb1] = 0x3ff00000;
  piVar6[0xb2] = 0;
  piVar6[0xb3] = 0x3ff00000;
  if (cRam001e487c == '\0') {
    unnamed_function_14685(0x2096);
    cRam001e487c = '\x01';
  }
  puStack_14 = (undefined4 *)(iRam001e4870 + iRam001e4874 * 4);
  uStack_8 = 0x1e4870;
  ppuStack_c = &puStack_18;
  ppuStack_10 = &puStack_14;
  if (iRam001e4874 == iRam001e4878) {
    puStack_18 = param1;
    unnamed_function_350(&ppuStack_10);
    uVar7 = SUB41(puStack_14,0);
    uVar8 = (undefined1)((uint)puStack_14 >> 8);
    uVar9 = (undefined2)((uint)puStack_14 >> 0x10);
  }
  else {
    *puStack_14 = param1;
    puStack_14 = puStack_14 + 1;
    uVar7 = SUB41(puStack_14,0);
    uVar8 = (undefined1)((uint)puStack_14 >> 8);
    uVar9 = (undefined2)((uint)puStack_14 >> 0x10);
  }
  iVar5 = CONCAT22(uVar9,CONCAT11(uVar8,uVar7)) - iRam001e4870;
  iRam001e4874 = CONCAT22((short)(iVar5 >> 0x12),(short)(iVar5 >> 2));
  return (int)param1;
}



/* F6881   WASM index 6881  Address 0x80723adb */

double unnamed_function_6881(undefined4 param1,undefined4 param2,undefined4 param3)

{
  unnamed_function_234();
  do {
    halt_trap();
  } while( true );
}



/* F6882   WASM index 6882  Address 0x80723ae2 */

void unnamed_function_6882(undefined4 param1,undefined4 *param2)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  
  while (param2 != (undefined4 *)0x0) {
    unnamed_function_6882(param1,(undefined4 *)*param2);
    puVar1 = (undefined4 *)param2[1];
    piVar2 = (int *)param2[7];
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    unnamed_function_14769(param2);
    param2 = puVar1;
  }
  return;
}



/* F6883   WASM index 6883  Address 0x80723b60 */

void unnamed_function_6883(undefined4 param1,undefined4 *param2)

{
  undefined4 param1_00;
  int param1_01;
  undefined4 *puVar1;
  
  while (param2 != (undefined4 *)0x0) {
    unnamed_function_6883(param1,(undefined4 *)*param2);
    param1_01 = param2[8];
    param2[8] = 0;
    puVar1 = (undefined4 *)param2[1];
    if (param1_01 != 0) {
      param1_00 = unnamed_function_6745(param1_01);
      unnamed_function_14769(param1_00);
    }
    unnamed_function_14769(param2);
    param2 = puVar1;
  }
  return;
}



/* F6884   WASM index 6884  Address 0x80723ba0 */

void unnamed_function_6884(int param1,double param2)

{
  *(double *)(param1 + 0x70) = param2;
  unnamed_function_6885(param1,*(undefined4 *)(param1 + 0x78),*(undefined4 *)(param1 + 0x7c));
  return;
}



/* F6885   WASM index 6885  Address 0x80723bba */

void unnamed_function_6885(int *param1,int param2,int param3)

{
  byte bVar1;
  int *piVar2;
  int param1_00;
  int param2_00;
  double dVar3;
  undefined1 auVar4 [16];
  
  bVar1 = 0;
  param1[0x1f] = param3;
  param1[0x1e] = param2;
  piVar2 = (int *)*param1;
  if ((char)piVar2[1] == '\x01') {
    dVar3 = *(double *)(param1 + 0x1c);
    param1_00 = (int)FLOOR(dVar3 * (double)param2);
    if (param1[0x20] != iRam001e486c) {
      import::g::cur(param1[0x20]);
      iRam001e486c = param1[0x20];
    }
    param2_00 = (int)FLOOR(dVar3 * (double)param3);
    import::g::csize(param1_00,param2_00);
    piVar2 = (int *)*param1;
    piVar2[0x118] = param2_00;
    piVar2[0x117] = param1_00;
    bVar1 = 1;
    if ((char)piVar2[1] == '\x01') {
      if (param1[0x20] != iRam001e486c) {
        import::g::cur(param1[0x20]);
        iRam001e486c = param1[0x20];
        piVar2 = (int *)*param1;
        bVar1 = *(byte *)(piVar2 + 1);
      }
    }
    else {
      bVar1 = 0;
    }
  }
  *(undefined1 (*) [16])(piVar2 + 0xa4) = ZEXT816(0);
  *(double *)(piVar2 + 0xaa) = (double)param3;
  *(double *)(piVar2 + 0xa8) = (double)param2;
  dVar3 = *(double *)(*piVar2 + 0x70);
  *(double *)(piVar2 + 0x98) = FLOOR(dVar3 * (double)param3 + 0.5);
  auVar4._0_8_ = dVar3 * 0.0 + 0.5;
  auVar4._8_8_ = dVar3 * (double)param2 + 0.5;
  auVar4 = f64x2_floor(auVar4);
  *(undefined1 (*) [16])(piVar2 + 0x94) = auVar4;
  *(longlong *)(piVar2 + 0x92) = auVar4._0_8_;
  if ((bVar1 & 1) != 0) {
    unnamed_function_6943(piVar2 + 0x16,piVar2 + 0x92);
  }
  return;
}



/* F6886   WASM index 6886  Address 0x80723d31 */

void unnamed_function_6886(int *param1,int param2,int param3,int param4,int param5)

{
  double dVar1;
  byte bVar2;
  int *piVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  
  piVar3 = (int *)*param1;
  if ((char)piVar3[1] == '\x01') {
    if (param1[0x20] == iRam001e486c) {
      bVar2 = 1;
    }
    else {
      import::g::cur(param1[0x20]);
      iRam001e486c = param1[0x20];
      piVar3 = (int *)*param1;
      bVar2 = *(byte *)(piVar3 + 1);
    }
  }
  else {
    bVar2 = 0;
  }
  *(double *)(piVar3 + 0xaa) = (double)param5;
  *(double *)(piVar3 + 0xa8) = (double)param4;
  *(double *)(piVar3 + 0xa6) = (double)param3;
  *(double *)(piVar3 + 0xa4) = (double)param2;
  dVar1 = *(double *)(*piVar3 + 0x70);
  auVar4._0_8_ = dVar1 * (double)param4 + 0.5;
  auVar4._8_8_ = dVar1 * (double)param5 + 0.5;
  auVar4 = f64x2_floor(auVar4);
  *(undefined1 (*) [16])(piVar3 + 0x96) = auVar4;
  auVar5._0_8_ = dVar1 * (double)param2 + 0.5;
  auVar5._8_8_ = dVar1 * (double)param3 + 0.5;
  auVar4 = f64x2_floor(auVar5);
  *(undefined1 (*) [16])(piVar3 + 0x92) = auVar4;
  if ((bVar2 & 1) != 0) {
    unnamed_function_6943(piVar3 + 0x16,piVar3 + 0x92);
  }
  return;
}



/* F6887   WASM index 6887  Address 0x80723e23 */

void unnamed_function_6887(int param1,int *param2,int *param3)

{
  double dVar1;
  
  dVar1 = *(double *)(param1 + 0x70);
  *param2 = (int)FLOOR(dVar1 * (double)*(int *)(param1 + 0x78));
  *param3 = (int)FLOOR(dVar1 * (double)*(int *)(param1 + 0x7c));
  return;
}



/* F6888   WASM index 6888  Address 0x80723e50 */

void unnamed_function_6888(int *param1,int param2,int param3,int param4,int param5)

{
  double dVar1;
  byte bVar2;
  int *piVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  
  piVar3 = (int *)*param1;
  if ((char)piVar3[1] == '\x01') {
    if (param1[0x20] == iRam001e486c) {
      bVar2 = 1;
    }
    else {
      import::g::cur(param1[0x20]);
      iRam001e486c = param1[0x20];
      piVar3 = (int *)*param1;
      bVar2 = *(byte *)(piVar3 + 1);
    }
  }
  else {
    bVar2 = 0;
  }
  *(double *)(piVar3 + 0xb2) = (double)param5;
  *(double *)(piVar3 + 0xb0) = (double)param4;
  *(double *)(piVar3 + 0xae) = (double)param3;
  *(double *)(piVar3 + 0xac) = (double)param2;
  dVar1 = *(double *)(*piVar3 + 0x70);
  auVar4._0_8_ = dVar1 * (double)param4 + 0.5;
  auVar4._8_8_ = dVar1 * (double)param5 + 0.5;
  auVar4 = f64x2_floor(auVar4);
  *(undefined1 (*) [16])(piVar3 + 0x9e) = auVar4;
  auVar5._0_8_ = dVar1 * (double)param2 + 0.5;
  auVar5._8_8_ = dVar1 * (double)param3 + 0.5;
  auVar4 = f64x2_floor(auVar5);
  *(undefined1 (*) [16])(piVar3 + 0x9a) = auVar4;
  if ((bVar2 & 1) != 0) {
    unnamed_function_6942(piVar3 + 0x16,piVar3 + 0x9a);
  }
  return;
}



/* F6889   WASM index 6889  Address 0x80723f42 */

void unnamed_function_6889(int *param1,undefined4 param2)

{
  int iVar1;
  
  iVar1 = *param1;
  *(char *)(iVar1 + 0x2d0) = (char)param2;
  if (*(char *)(iVar1 + 4) == '\x01') {
    if (param1[0x20] != iRam001e486c) {
      import::g::cur(param1[0x20]);
      iRam001e486c = param1[0x20];
      iVar1 = *param1;
    }
    unnamed_function_6937(iVar1 + 0x58,param2);
  }
  return;
}



/* F6890   WASM index 6890  Address 0x80723f97 */

void unnamed_function_6890(int *param1,undefined1 (*param2) [16],double param3)

{
  int iVar1;
  
  iVar1 = *param1;
  *(undefined8 *)(iVar1 + 0x448) = *(undefined8 *)param2[1];
  *(undefined1 (*) [16])(iVar1 + 0x438) = *param2;
  iVar1 = *param1;
  *(double *)(iVar1 + 0x450) = param3;
  if (*(char *)(iVar1 + 4) == '\x01') {
    if (param1[0x20] != iRam001e486c) {
      import::g::cur(param1[0x20]);
      iRam001e486c = param1[0x20];
      iVar1 = *param1;
    }
    unnamed_function_6927
              (iVar1 + 0x58,*(double *)*param2,*(double *)(*param2 + 8),*(double *)param2[1],param3,
               (uint)*(byte *)(iVar1 + 0x458));
  }
  return;
}



/* F6891   WASM index 6891  Address 0x8072401f */

void unnamed_function_6891(int *param1,int param2,int param3)

{
  uint param1_00;
  int iVar1;
  
  iVar1 = *param1;
  if (*(char *)(iVar1 + 4) == '\x01') {
    if (param1[0x20] != iRam001e486c) {
      import::g::cur(param1[0x20]);
      iRam001e486c = param1[0x20];
      iVar1 = *param1;
    }
    param1_00 = 0x4000;
    if (param2 != 0) {
      unnamed_function_6932(iVar1 + 0x80);
      param1_00 = 0x4100;
    }
    if (param3 == 0) {
      if (param1_00 == 0) {
        return;
      }
    }
    else {
      unnamed_function_6933(iVar1 + 0xa0);
      param1_00 = param1_00 | 0x400;
    }
    import::g::clr(param1_00);
  }
  return;
}



/* F6892   WASM index 6892  Address 0x807240a1 */

void unnamed_function_6892(int *param1,undefined4 param2)

{
  int param1_00;
  
  param1_00 = *param1;
  if (*(char *)(param1_00 + 4) == '\x01') {
    if (param1[0x20] != iRam001e486c) {
      import::g::cur(param1[0x20]);
      iRam001e486c = param1[0x20];
      param1_00 = *param1;
    }
    unnamed_function_6874(param1_00,param2,0,0);
    return;
  }
  *(undefined4 *)(param1_00 + 0x228) = param2;
  return;
}



/* F6893   WASM index 6893  Address 0x807240f7 */

void unnamed_function_6893(undefined4 *param1,int param2,int param3)

{
  char cVar1;
  byte bVar2;
  bool bVar3;
  int **ppiVar4;
  int iVar5;
  undefined4 in_register_20000014;
  undefined4 in_register_20000024;
  undefined1 (*pauVar6) [16];
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined1 *puVar9;
  int *param1_00;
  int iVar10;
  int *piVar11;
  int **ppiVar12;
  int *piVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int *piVar17;
  int iVar18;
  undefined8 *puVar19;
  uint uVar20;
  undefined1 (*pauVar21) [16];
  int *piVar22;
  uint uVar23;
  int iVar24;
  int *piVar25;
  int iVar26;
  int param2_00;
  int *piVar27;
  int iVar28;
  undefined1 auVar29 [16];
  int iVar30;
  int iVar31;
  undefined4 uVar32;
  undefined8 uVar33;
  int iVar34;
  undefined1 auStack_200 [128];
  undefined1 auStack_180 [16];
  undefined8 uStack_170;
  undefined1 auStack_168 [16];
  undefined8 uStack_158;
  undefined1 auStack_150 [136];
  undefined1 auStack_c8 [8];
  undefined8 uStack_c0;
  double dStack_b8;
  undefined1 auStack_b0 [16];
  undefined8 uStack_a0;
  int *piStack_94;
  int **ppiStack_90;
  undefined1 (**ppauStack_8c) [16];
  int **ppiStack_88;
  undefined1 (*pauStack_8) [16];
  int *piStack_4;
  
  param1_00 = (int *)*param1;
  if ((char)param1_00[1] != '\x01') {
    return;
  }
  if (param1[0x20] != iRam001e486c) {
    import::g::cur(param1[0x20]);
    iRam001e486c = param1[0x20];
    param1_00 = (int *)*param1;
  }
  if ((char)param1_00[1] != '\x01') {
    return;
  }
  iVar10 = *param1_00;
  if (*(char *)(*(int *)(iVar10 + 0x94) + 8) == '\0') {
    (**(code **)((ulonglong)*(uint *)(iVar10 + 0x90) * 4))
              (iVar10 + 0x88,CONCAT44(in_register_20000014,param2),
               CONCAT44(in_register_20000024,param3));
  }
  if (*(char *)(param2 + 0x199) == '\x01') {
    unnamed_function_6811(param2,0);
  }
  if ((*(int *)(param3 + 0x20) == 0) && (*(char *)(param3 + 0x199) == '\x01')) {
    unnamed_function_6811(param3,0);
  }
  pauVar21 = (undefined1 (*) [16])(param2 + 0xc);
  piStack_4 = param1_00 + 0x12a;
  pauStack_8 = pauVar21;
  unnamed_function_4334(&ppiStack_90,&piStack_4,pauVar21,&pauStack_8);
  ppiVar4 = ppiStack_90;
  ppiVar12 = ppiStack_90 + 3;
  piVar11 = (int *)param1_00[0x121];
  piVar13 = piVar11;
  if (ppiStack_90[4] <= piVar11) {
    pauVar6 = (undefined1 (*) [16])export::_Znwm(0x220);
    memory_fill(0,0x220,0,pauVar6);
    *(undefined8 *)(pauVar6[4] + 4) = 0xffffffffffffffff;
    *(undefined8 *)(pauVar6[3] + 0xc) = 0xffffffffffffffff;
    *(undefined8 *)(pauVar6[3] + 4) = 0xffffffffffffffff;
    *(undefined8 *)(pauVar6[2] + 0xc) = 0xffffffffffffffff;
    *(undefined8 *)(pauVar6[2] + 4) = 0xffffffffffffffff;
    memory_fill(0,0x174,0,pauVar6 + 5);
    *(undefined1 (*) [16])(pauVar6[0x1c] + 8) = ZEXT816(0);
    *(undefined4 *)(pauVar6[0x1d] + 8) = 0x3f800000;
    *(undefined1 (*) [16])(pauVar6[0x1d] + 0xc) = ZEXT816(0);
    *(undefined4 *)(pauVar6[0x1e] + 0xc) = 0x3f800000;
    pauVar6[0x1f] = ZEXT816(0);
    *(undefined4 *)pauVar6[0x20] = 0x3f800000;
    *(undefined1 (*) [16])(pauVar6[0x20] + 4) = ZEXT816(0);
    *(undefined4 *)(pauVar6[0x21] + 4) = 0x3f800000;
    piStack_4 = ppiStack_90[3] + (int)ppiStack_90[4];
    ppauStack_8c = &pauStack_8;
    ppiStack_88 = ppiVar12;
    if (ppiStack_90[5] == ppiStack_90[4]) {
      ppiStack_90 = &piStack_4;
      pauStack_8 = pauVar6;
      unnamed_function_6864(&ppiStack_90);
      piVar13 = piStack_4;
    }
    else {
      pauStack_8 = (undefined1 (*) [16])0x0;
      *piStack_4 = (int)pauVar6;
      piVar13 = piStack_4 + 1;
      ppiStack_90 = &piStack_4;
    }
    pauVar6 = pauStack_8;
    ppiVar4[4] = (int *)((int)piVar13 - (int)ppiVar4[3] >> 2);
    pauStack_8 = (undefined1 (*) [16])0x0;
    if (pauVar6 != (undefined1 (*) [16])0x0) {
      unnamed_function_6865(pauVar6 + 2);
      iVar10 = *(int *)(*pauVar6 + 0xc);
      if (iVar10 != 0) {
        *(undefined4 *)pauVar6[1] = 0;
        unnamed_function_14769(iVar10);
      }
      iVar10 = *(int *)*pauVar6;
      if (iVar10 != 0) {
        *(undefined4 *)(*pauVar6 + 4) = 0;
        unnamed_function_14769(iVar10);
      }
      unnamed_function_14769(pauVar6);
    }
    piVar13 = (int *)param1_00[0x121];
  }
  iVar10 = (*ppiVar12)[(int)piVar11];
  param1_00[0x124] = iVar10;
  *(int *)(iVar10 + 0x18) = param3;
  *(undefined4 *)(iVar10 + 0x10) = 0;
  *(undefined4 *)(iVar10 + 4) = 0;
  *(int *)(iVar10 + 0x218) = param1_00[0x148];
  piStack_4 = (int *)(param1_00[0x120] + (int)piVar13 * 4);
  ppiStack_88 = (int **)(param1_00 + 0x120);
  ppauStack_8c = (undefined1 (**) [16])(param1_00 + 0x124);
  ppiStack_90 = &piStack_4;
  if ((int *)param1_00[0x122] == piVar13) {
    unnamed_function_350(&ppiStack_90);
    piVar13 = piStack_4;
  }
  else {
    *piStack_4 = iVar10;
    piVar13 = piStack_4 + 1;
  }
  param1_00[0x121] = (int)piVar13 - param1_00[0x120] >> 2;
  unnamed_function_4139(&ppiStack_90,param3 + 0x400,param3 + 0x380);
  memory_copy(0,0,0x80,&ppiStack_90,param1_00 + 0xe6);
  unnamed_function_4152(param1_00 + 0xb6,param1_00 + 0xe6,(uint)*(byte *)(param3 + 0x500));
  piStack_4 = param1_00 + 0x125;
  pauStack_8 = pauVar21;
  unnamed_function_4334(&ppiStack_90,&piStack_4,pauVar21,&pauStack_8);
  ppiVar4 = ppiStack_90;
  ppiVar12 = ppiStack_90 + 3;
  piVar11 = (int *)param1_00[0x11e];
  piVar13 = piVar11;
  if (ppiStack_90[4] <= piVar11) {
    pauVar21 = (undefined1 (*) [16])export::_Znwm(0x34);
    *(undefined4 *)pauVar21[3] = 0;
    pauVar21[2] = ZEXT816(0);
    pauVar21[1] = ZEXT816(0);
    *pauVar21 = ZEXT816(0);
    piStack_4 = ppiVar4[3] + (int)ppiVar4[4];
    ppiStack_90 = &piStack_4;
    ppauStack_8c = &pauStack_8;
    ppiStack_88 = ppiVar12;
    if (ppiVar4[5] == ppiVar4[4]) {
      pauStack_8 = pauVar21;
      unnamed_function_1841(&ppiStack_90);
      piVar13 = piStack_4;
    }
    else {
      pauStack_8 = (undefined1 (*) [16])0x0;
      *piStack_4 = (int)pauVar21;
      piVar13 = piStack_4 + 1;
    }
    pauVar21 = pauStack_8;
    ppiVar4[4] = (int *)((int)piVar13 - (int)ppiVar4[3] >> 2);
    pauStack_8 = (undefined1 (*) [16])0x0;
    if (pauVar21 != (undefined1 (*) [16])0x0) {
      uVar7 = unnamed_function_6866(pauVar21);
      unnamed_function_14769(uVar7);
    }
    piVar13 = (int *)param1_00[0x11e];
  }
  iVar10 = (*ppiVar12)[(int)piVar11];
  param1_00[0x123] = iVar10;
  *(undefined4 *)(iVar10 + 0x2c) = 0;
  *(undefined4 *)(iVar10 + 0x20) = 0;
  *(undefined4 *)(iVar10 + 0x14) = 0;
  *(undefined4 *)(iVar10 + 0xc) = 0;
  piStack_4 = (int *)(param1_00[0x11d] + (int)piVar13 * 4);
  piVar11 = param1_00 + 0x11d;
  piVar22 = param1_00 + 0x123;
  ppiStack_90 = &piStack_4;
  ppauStack_8c = (undefined1 (**) [16])piVar22;
  ppiStack_88 = (int **)piVar11;
  if ((int *)param1_00[0x11f] == piVar13) {
    unnamed_function_350(&ppiStack_90);
    piVar13 = piStack_4;
  }
  else {
    *piStack_4 = iVar10;
    piVar13 = piStack_4 + 1;
  }
  param1_00[0x11e] = (int)piVar13 - param1_00[0x11d] >> 2;
  unnamed_function_6863(param1_00,param2,param3,0.0,(uint)*(byte *)(*param1_00 + 0x6c));
  piVar13 = (int *)param1_00[0x123];
  uVar23 = piVar13[3];
  if (uVar23 < (uint)piVar13[1]) {
    iVar10 = piVar13[1] - uVar23;
    piVar17 = (int *)(*piVar13 + uVar23 * 4);
    do {
      iVar14 = *piVar17;
      if (*(int *)(iVar14 + 4) == 0) break;
      *(undefined4 *)(iVar14 + 0x30) = 0;
      *(undefined4 *)(iVar14 + 0xc) = 0;
      *(undefined8 *)(iVar14 + 4) = 0;
      piVar17 = piVar17 + 1;
      iVar10 = iVar10 + -1;
    } while (iVar10 != 0);
  }
  iVar10 = *param1_00;
  if (*(char *)(iVar10 + 0x6c) == '\x01') {
    unnamed_function_6856(piVar13 + 4,param1_00 + 0x106,0x2090);
    unnamed_function_6856(piVar13 + 7,param1_00 + 0x10a,0x2091);
    unnamed_function_6856(piVar13 + 10,param1_00 + 0x10a,0x2091);
    iVar10 = *param1_00;
  }
  *(int *)(iVar10 + 8) = *(int *)(iVar10 + 8) + 1;
  iVar10 = param1_00[0x124];
  iVar14 = *param1_00;
  if ((*(char *)(iVar14 + 0x40) == '\x01') &&
     ((*(char *)(iVar14 + 0x41) != '\0' || (*(char *)(iVar14 + 0x42) == '\x01')))) {
    uVar7 = unnamed_function_7032(&uStack_a0,0x15);
    if (*(int *)(iVar10 + 0x10) != 0) {
      if (*(int *)(iVar14 + 0x44) == 2) {
        unnamed_function_7048(2,0x16a3b6,0);
        *(undefined4 *)(iVar14 + 0x44) = 1;
      }
      iVar5 = param1_00[0x8c];
      iVar15 = param1_00[0x8b];
      iVar16 = param1_00[0x8a];
      piVar13 = param1_00 + 0x16;
      unnamed_function_6934(piVar13,0,0,0,0,0xffffffff,0xffffffff,0xffffffff,0,0.0,0);
      unnamed_function_6927(piVar13,1.0,1.0,1.0,1.0,0);
      unnamed_function_6928(param1_00 + 0x20);
      unnamed_function_6937(piVar13,0);
      iVar34 = param1_00[0x197];
      iVar18 = *(int *)(iVar14 + 0x44);
      if (iVar34 != iVar18) {
        uStack_c0._0_4_ = 0x20a0;
        uStack_c0._4_4_ = 0x1c0a8c;
        unnamed_function_6816(param2,auStack_c8);
        if (*(uint *)(uStack_c0._4_4_ + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(uStack_c0._4_4_ + 4) * 4))(auStack_c8._0_4_);
        }
      }
      if (*(int *)(iVar10 + 0x10) != 0) {
        iVar24 = *(int *)(iVar10 + 0x10) << 2;
        piVar17 = *(int **)(iVar10 + 0xc);
        do {
          iVar10 = *piVar17;
          if (*(char *)(iVar10 + 0x10) == '\x0e') {
            piVar25 = *(int **)(iVar10 + 0x3a8);
            if (((char)piVar25[0xc] != '\0') || ((*(byte *)((int)piVar25 + 0x31) & 1) != 0)) {
              iVar26 = piVar25[0xb];
              param2_00 = piVar25[10];
              iVar30 = param1_00[0xc];
              if ((iVar30 < param2_00) || (iVar30 < iVar26)) {
                if (iVar30 < param2_00) {
                  piVar25[10] = iVar30;
                  param2_00 = iVar30;
                }
                if (iVar30 < iVar26) {
                  piVar25[0xb] = iVar30;
                  iVar26 = iVar30;
                }
              }
              if ((iVar34 != iVar18) || (iVar30 = piVar25[0x2e], iVar30 == 0)) {
                if (piVar25[0x2f] != 0) {
                  iVar30 = *(int *)(piVar25[0x2f] + 0x18);
                  if (iVar30 != 0) {
                    unnamed_function_6945(iVar30);
                    piVar27 = *(int **)(piVar25[0x2f] + 0x1c);
                    *(undefined8 *)(piVar25[0x2f] + 0x18) = 0;
                    if ((piVar27 != (int *)0x0) &&
                       (iVar30 = piVar27[1], piVar27[1] = iVar30 + -1, iVar30 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar27 + 8) * 4))(piVar27);
                      iVar30 = piVar27[2];
                      if ((iVar30 == 0) || (piVar27[2] = iVar30 + -1, iVar30 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*piVar27 + 0x10) * 4))(piVar27);
                      }
                    }
                  }
                  unnamed_function_6968(piVar25[0x2f]);
                }
                puVar8 = (undefined4 *)export::_Znwm(0x80);
                *puVar8 = 0x17a468;
                *(undefined8 *)(puVar8 + 1) = 0;
                iVar30 = unnamed_function_6967(puVar8 + 4,param2_00,iVar26,0);
                piVar25[0x2f] = iVar30;
                piVar27 = (int *)piVar25[0x30];
                piVar25[0x30] = (int)puVar8;
                if ((piVar27 != (int *)0x0) &&
                   (iVar30 = piVar27[1], piVar27[1] = iVar30 + -1, iVar30 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar27 + 8) * 4))(piVar27);
                  iVar30 = piVar27[2];
                  if ((iVar30 == 0) || (piVar27[2] = iVar30 + -1, iVar30 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar27 + 0x10) * 4))(piVar27);
                  }
                }
                piVar25[0x2e] = piVar25[0x2f];
                unnamed_function_6950(auStack_b0 + 8,param2_00,iVar26);
                iVar31 = (int)*(char *)(iVar10 + 0x1f);
                iVar30 = *(int *)(iVar10 + 0x18);
                if (-1 < iVar31) {
                  iVar30 = iVar31;
                }
                uVar23 = iVar30 + 10;
                if (0x7fffffee < uVar23) {
                  unnamed_function_209();
                  do {
                    halt_trap();
                  } while( true );
                }
                iVar28 = *(int *)(iVar10 + 0x14);
                if (uVar23 < 0xb) {
                  uStack_c0._3_1_ = (char)uVar23;
                  puVar9 = auStack_c8;
                }
                else {
                  puVar9 = (undefined1 *)export::_Znwm((uVar23 & 0x7ffffff0) + 0x10);
                  uStack_c0._0_4_ = (uVar23 & 0x7ffffff0) + 0x80000010;
                  auStack_c8._4_4_ = uVar23;
                  auStack_c8._0_4_ = puVar9;
                }
                if (iVar30 != 0) {
                  if (-1 < iVar31) {
                    iVar28 = iVar10 + 0x14;
                  }
                  memory_copy(0,0,iVar30,iVar28,puVar9);
                }
                puVar19 = (undefined8 *)(puVar9 + iVar30);
                *(undefined1 *)((int)puVar19 + 10) = 0;
                *(undefined2 *)(puVar19 + 1) = uRam00138e74;
                *puVar19 = uRam00138e6c;
                uVar32 = auStack_b0._8_4_;
                puVar19 = (undefined8 *)(auStack_b0._8_4_ + 4);
                if (*(char *)(auStack_b0._8_4_ + 0xf) < '\0') {
                  unnamed_function_14769(*(undefined4 *)(auStack_b0._8_4_ + 4));
                }
                *(undefined4 *)(uVar32 + 0xc) = (undefined4)uStack_c0;
                *puVar19 = auStack_c8;
                *(undefined4 *)(auStack_b0._8_4_ + 0x50) = 0x402;
                uVar32 = 0x203;
                bVar3 = *(int *)(iVar14 + 0x44) != 1;
                if (bVar3) {
                  uVar32 = 0;
                }
                *(undefined4 *)(auStack_b0._8_4_ + 0xf8) = uVar32;
                uVar32 = 0x3ee;
                if (bVar3) {
                  uVar32 = 0x3eb;
                }
                *(undefined4 *)(auStack_b0._8_4_ + 0x4c) = uVar32;
                *(undefined4 *)(auStack_b0._8_4_ + 0x48) = uVar32;
                iVar30 = piVar25[0x2e];
                if (auStack_b0._12_4_ != 0) {
                  *(int *)(auStack_b0._12_4_ + 4) = *(int *)(auStack_b0._12_4_ + 4) + 1;
                }
                *(undefined4 *)(iVar30 + 0x18) = auStack_b0._8_4_;
                piVar27 = *(int **)(iVar30 + 0x1c);
                *(undefined4 *)(iVar30 + 0x1c) = auStack_b0._12_4_;
                if ((piVar27 != (int *)0x0) &&
                   (iVar30 = piVar27[1], piVar27[1] = iVar30 + -1, iVar30 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar27 + 8) * 4))(piVar27);
                  iVar30 = piVar27[2];
                  if ((iVar30 == 0) || (piVar27[2] = iVar30 + -1, iVar30 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar27 + 0x10) * 4))(piVar27);
                  }
                }
                unnamed_function_6918(*piVar25);
                uVar32 = auStack_b0._12_4_;
                if (((int *)auStack_b0._12_4_ != (int *)0x0) &&
                   (iVar30 = *(int *)(auStack_b0._12_4_ + 4),
                   *(int *)(auStack_b0._12_4_ + 4) = iVar30 + -1, iVar30 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b0._12_4_ + 8) * 4))
                            (auStack_b0._12_4_);
                  iVar30 = *(int *)(uVar32 + 8);
                  if ((iVar30 == 0) || (*(int *)(uVar32 + 8) = iVar30 + -1, iVar30 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*(int *)uVar32 + 0x10) * 4))(uVar32);
                  }
                }
                iVar30 = piVar25[0x2e];
              }
              unnamed_function_6874(param1_00,iVar30,0,0);
              unnamed_function_6932(param1_00 + 0x20);
              unnamed_function_6933(param1_00 + 0x28);
              import::g::clr(0x4500);
              _auStack_c8 = ZEXT816(0);
              auStack_b0._0_8_ = (double)iVar26;
              dStack_b8 = (double)param2_00;
              unnamed_function_6943(piVar13,auStack_c8);
              iVar26 = *piVar25;
              auStack_168 = *(undefined1 (*) [16])(iVar10 + 0x178);
              uStack_158 = *(undefined8 *)(iVar10 + 0x188);
              *(undefined8 *)(iVar26 + 0x40) = uStack_158;
              *(undefined1 (*) [16])(iVar26 + 0x30) = auStack_168;
              uStack_170 = 0;
              auStack_180 = ZEXT816(0);
              if (*(char *)(iVar10 + 0x10) == '\x0e') {
                auStack_180 = *(undefined1 (*) [16])(*(int *)(iVar10 + 0x3a0) + 0x178);
                uStack_170 = *(undefined8 *)(*(int *)(iVar10 + 0x3a0) + 0x188);
              }
              unnamed_function_6802(iVar26,auStack_180);
              unnamed_function_6811(iVar26,0);
              unnamed_function_4139(auStack_200,iVar26 + 0x400,iVar26 + 0x380);
              unnamed_function_4152(piVar25 + 0x32,auStack_200,(uint)*(byte *)(iVar26 + 0x500));
              *(undefined1 (*) [16])(piVar25 + 0x1a) = ZEXT816(0);
              *(undefined1 (*) [16])(piVar25 + 0x16) = ZEXT816(0x3fe0000000000000) << 0x40;
              *(undefined1 (*) [16])(piVar25 + 0x12) = ZEXT816(0);
              *(undefined1 (*) [16])(piVar25 + 0xe) = ZEXT816(0x3fe0000000000000);
              piVar25[0x26] = 0;
              piVar25[0x27] = 0x3fe00000;
              piVar25[0x28] = 0;
              piVar25[0x29] = 0x3fe00000;
              *(undefined1 (*) [16])(piVar25 + 0x1e) = ZEXT816(0);
              piVar25[0x2c] = 0;
              piVar25[0x2d] = 0x3ff00000;
              piVar25[0x24] = 0;
              piVar25[0x25] = 0;
              uVar33 = 0;
              cVar1 = *(char *)(iVar26 + 0x500);
              if (cVar1 == '\0') {
                uVar33 = 0x3fe0000000000000;
              }
              *(undefined8 *)(piVar25 + 0x2a) = uVar33;
              uVar33 = 0x3ff0000000000000;
              if (cVar1 == '\0') {
                uVar33 = 0x3fe0000000000000;
              }
              *(undefined8 *)(piVar25 + 0x22) = uVar33;
              unnamed_function_4139(auStack_150,piVar25 + 0xe,auStack_200);
              memory_copy(0,0,0x80,auStack_150,piVar25 + 0xe);
              memory_copy(0,0,0xc0,piVar25 + 0x32,param1_00 + 0x198);
              unnamed_function_6922
                        (param1_00,param2,param3,*piVar25,iVar10,*(undefined4 *)(iVar14 + 0x44));
              *(undefined1 *)((int)piVar25 + 0x31) = 0;
            }
          }
          else {
            unnamed_function_7048(2,0x16a6ba,0);
          }
          piVar17 = piVar17 + 1;
          iVar24 = iVar24 + -4;
        } while (iVar24 != 0);
      }
      *(undefined1 *)(iVar14 + 0x42) = 0;
      param1_00[0x197] = *(int *)(iVar14 + 0x44);
      unnamed_function_6874(param1_00,iVar16,iVar15,iVar5);
    }
    unnamed_function_7033(uVar7);
  }
  if (*(char *)(*param1_00 + 0x38) == '\x01') {
    *(undefined1 (*) [16])(*param1_00 + 0xc) = ZEXT816(0);
  }
  unnamed_function_6769(param1_00[0x124] + 0x20,param1_00[0x124]);
  cVar1 = *(char *)(param2 + 0x380);
  if (cVar1 == '\0') {
    unnamed_function_6927
              (param1_00 + 0x16,*(double *)(param1_00 + 0x10e),*(double *)(param1_00 + 0x110),
               *(double *)(param1_00 + 0x112),*(double *)(param1_00 + 0x114),
               (uint)*(byte *)(param1_00 + 0x116));
  }
  else {
    unnamed_function_6927
              (param1_00 + 0x16,*(double *)(param2 + 0x388),*(double *)(param2 + 0x390),
               *(double *)(param2 + 0x398),1.0,(uint)*(byte *)(param1_00 + 0x116));
  }
  if (*(char *)(*param1_00 + 0x68) != '\0' || cVar1 != '\0') {
    piVar13 = param1_00 + 0x20;
    unnamed_function_6928(piVar13);
    unnamed_function_6932(piVar13);
    unnamed_function_6926(param1_00 + 0x16);
    iVar10 = *param1_00;
    uVar23 = (uint)*(byte *)(iVar10 + 0x69) << 0xe;
    bVar2 = *(byte *)(iVar10 + 0x6b);
    if (*(char *)(iVar10 + 0x6a) == '\x01') {
      unnamed_function_6932(piVar13);
      uVar23 = uVar23 | 0x100;
    }
    if ((bVar2 & 1) == 0) {
      if (uVar23 == 0) goto code_r0x80725054;
    }
    else {
      unnamed_function_6933(param1_00 + 0x28);
      uVar23 = uVar23 | 0x400;
    }
    import::g::clr(uVar23);
  }
code_r0x80725054:
  iVar15 = param1_00[0x123];
  uVar23 = 0;
  piVar13 = (int *)param1_00[0x124];
  iVar14 = 0;
  iVar5 = 0;
  iVar10 = 0;
  if (piVar13[1] != 0) {
    iVar34 = param3 + 0x380;
    iVar16 = piVar13[1] << 2;
    piVar17 = (int *)*piVar13;
    do {
      iVar18 = *piVar17;
      cVar1 = *(char *)(iVar18 + 0x10);
      if (cVar1 == '\r') {
        puVar19 = *(undefined8 **)(piVar13[0x68] + iVar10 * 4);
        *puVar19 = *(undefined8 *)(iVar18 + 0x178);
        puVar19[1] = *(undefined8 *)(iVar18 + 0x180);
        puVar19[2] = *(undefined8 *)(iVar18 + 0x188);
        unnamed_function_645(puVar19,iVar34);
        iVar10 = iVar10 + 1;
      }
      else if (cVar1 == '\x0e') {
        pauVar21 = *(undefined1 (**) [16])(piVar13[0x50] + iVar14 * 4);
        *(undefined8 *)*pauVar21 = *(undefined8 *)(iVar18 + 0x178);
        *(undefined8 *)(*pauVar21 + 8) = *(undefined8 *)(iVar18 + 0x180);
        *(undefined8 *)pauVar21[1] = *(undefined8 *)(iVar18 + 0x188);
        iVar18 = *(int *)(iVar18 + 0x3a0);
        auStack_b0 = *(undefined1 (*) [16])(iVar18 + 0x178);
        uStack_a0 = *(double *)(iVar18 + 0x188);
        auVar29._0_8_ = SUB168(*pauVar21,0) - *(double *)*(undefined1 (*) [16])(iVar18 + 0x178);
        auVar29._8_8_ = SUB168(*pauVar21,8) - *(double *)(iVar18 + 0x180);
        *pauVar21 = auVar29;
        *(double *)pauVar21[1] = *(double *)pauVar21[1] - uStack_a0;
        unnamed_function_645(pauVar21,iVar34);
        iVar14 = iVar14 + 1;
      }
      else if (cVar1 == '\x0f') {
        puVar19 = *(undefined8 **)(piVar13[0x5c] + iVar5 * 4);
        *puVar19 = *(undefined8 *)(iVar18 + 0x178);
        puVar19[1] = *(undefined8 *)(iVar18 + 0x180);
        puVar19[2] = *(undefined8 *)(iVar18 + 0x188);
        unnamed_function_644(puVar19,iVar34);
        iVar5 = iVar5 + 1;
      }
      piVar17 = piVar17 + 1;
      iVar16 = iVar16 + -4;
    } while (iVar16 != 0);
  }
  uVar20 = *(uint *)(iVar15 + 0x14);
  if (uVar20 != 0) {
    iVar14 = *(int *)(param2 + 0x3a8);
    iVar10 = 0;
    do {
      iVar5 = *(int *)(*(int *)(iVar15 + 0x10) + iVar10);
      if ((*(uint *)(param3 + 0x200) & *(uint *)(*(int *)(iVar5 + 4) + 0x200)) != 0) {
        iVar34 = *(int *)(iVar5 + 0xc);
        iVar16 = iVar14;
        if (*(char *)(iVar34 + 0x221) == '\0') {
          iVar16 = iVar34;
        }
        if (iVar14 == 0) {
          iVar16 = iVar34;
        }
        unnamed_function_6867
                  (param1_00,*(int *)(iVar5 + 4),param2,param3,*(undefined4 *)(iVar5 + 8),iVar16,
                   *(undefined4 *)(iVar5 + 0x30));
        uVar20 = *(uint *)(iVar15 + 0x14);
      }
      iVar10 = iVar10 + 4;
      uVar23 = uVar23 + 1;
    } while (uVar23 < uVar20);
  }
  uVar23 = *(uint *)(iVar15 + 0x20);
  if (uVar23 != 0) {
    iVar14 = *(int *)(param2 + 0x3a8);
    iVar10 = 0;
    uVar20 = 0;
    do {
      iVar5 = *(int *)(*(int *)(iVar15 + 0x1c) + iVar10);
      if ((*(uint *)(param3 + 0x200) & *(uint *)(*(int *)(iVar5 + 4) + 0x200)) != 0) {
        iVar34 = *(int *)(iVar5 + 0xc);
        iVar16 = iVar14;
        if (*(char *)(iVar34 + 0x221) == '\0') {
          iVar16 = iVar34;
        }
        if (iVar14 == 0) {
          iVar16 = iVar34;
        }
        unnamed_function_6867
                  (param1_00,*(int *)(iVar5 + 4),param2,param3,*(undefined4 *)(iVar5 + 8),iVar16,
                   *(undefined4 *)(iVar5 + 0x30));
        uVar23 = *(uint *)(iVar15 + 0x20);
      }
      iVar10 = iVar10 + 4;
      uVar20 = uVar20 + 1;
    } while (uVar20 < uVar23);
  }
  uVar23 = *(uint *)(iVar15 + 0x2c);
  if (uVar23 != 0) {
    iVar14 = *(int *)(param2 + 0x3a8);
    iVar10 = 0;
    uVar20 = 0;
    do {
      iVar5 = *(int *)(*(int *)(iVar15 + 0x28) + iVar10);
      if ((*(uint *)(param3 + 0x200) & *(uint *)(*(int *)(iVar5 + 4) + 0x200)) != 0) {
        iVar34 = *(int *)(iVar5 + 0xc);
        iVar16 = iVar14;
        if (*(char *)(iVar34 + 0x221) == '\0') {
          iVar16 = iVar34;
        }
        if (iVar14 == 0) {
          iVar16 = iVar34;
        }
        unnamed_function_6867
                  (param1_00,*(int *)(iVar5 + 4),param2,param3,*(undefined4 *)(iVar5 + 8),iVar16,
                   *(undefined4 *)(iVar5 + 0x30));
        uVar23 = *(uint *)(iVar15 + 0x2c);
      }
      iVar10 = iVar10 + 4;
      uVar20 = uVar20 + 1;
    } while (uVar20 < uVar23);
  }
  unnamed_function_6928(param1_00 + 0x20);
  unnamed_function_6932(param1_00 + 0x20);
  piVar13 = param1_00 + 0x16;
  unnamed_function_6926(piVar13);
  unnamed_function_6930(piVar13,0x8037);
  if ((param1_00[0x8a] != 0) && (param1_00[0x8c] == 0)) {
    unnamed_function_6966(param1_00,param1_00[0x8a]);
    iVar10 = *(int *)(param1_00[0x8a] + 0xc);
    if (*(char *)(iVar10 + 0x60) == '\x01') {
      piStack_94 = param1_00 + 0x134;
      uStack_a0._0_4_ = iVar10;
      unnamed_function_6956((int)&uStack_a0 + 4,&piStack_94,iVar10,&uStack_a0);
      unnamed_function_6938(piVar13,0xde1,*(undefined4 *)(uStack_a0._4_4_ + 0x14),0xffffffff);
      import::g::gmip(0xde1);
      unnamed_function_6939(piVar13);
    }
  }
  param1_00[0x90] = 0;
  param1_00[0x8e] = -1;
  param1_00[0x8f] = -1;
  iVar14 = param1_00[0x121] * 4 + -4;
  param1_00[0x121] = iVar14 >> 2;
  iVar10 = 0;
  if (iVar14 != 0) {
    iVar10 = *(int *)(param1_00[0x120] + iVar14 + -4);
    param1_00[0x148] = *(int *)(iVar10 + 0x218);
  }
  param1_00[0x124] = iVar10;
  iVar10 = param1_00[0x11e] * 4 + -4;
  param1_00[0x11e] = iVar10 >> 2;
  if (iVar10 == 0) {
    iVar10 = 0;
  }
  else {
    iVar10 = *(int *)(*piVar11 + iVar10 + -4);
  }
  *piVar22 = iVar10;
  return;
}



/* F6894   WASM index 6894  Address 0x807254cb */

void unnamed_function_6894(int *param1,int param2,int ***param3)

{
  int ***pppiVar1;
  int *piVar2;
  int ***pppiVar3;
  int ***pppiVar4;
  int **ppiVar5;
  int iVar6;
  int ***pppiStack_20;
  int **ppiStack_1c;
  int **ppiStack_18;
  int iStack_14;
  int *piStack_8;
  int **ppiStack_4;
  
  pppiVar3 = (int ***)*param1;
  if (*(char *)(pppiVar3 + 1) == '\x01') {
    if (param1[0x20] != iRam001e486c) {
      import::g::cur(param1[0x20]);
      iRam001e486c = param1[0x20];
      pppiVar3 = (int ***)*param1;
    }
    if (*(char *)(pppiVar3 + 1) == '\x01') {
      piStack_8 = (int *)(param2 + 0xc);
      ppiStack_4 = (int **)(pppiVar3 + 0x12a);
      unnamed_function_4334(&pppiStack_20,&ppiStack_4,piStack_8,&piStack_8);
      pppiVar1 = pppiStack_20;
      pppiVar4 = pppiStack_20 + 3;
      if (pppiStack_20[4] == (int **)0x0) {
        piVar2 = (int *)export::_Znwm(0x220);
        memory_fill(0,0x220,0,piVar2);
        piVar2[0x11] = -1;
        piVar2[0x12] = -1;
        piVar2[0xf] = -1;
        piVar2[0x10] = -1;
        piVar2[0xd] = -1;
        piVar2[0xe] = -1;
        piVar2[0xb] = -1;
        piVar2[0xc] = -1;
        piVar2[9] = -1;
        piVar2[10] = -1;
        memory_fill(0,0x174,0,piVar2 + 0x14);
        *(undefined1 (*) [16])(piVar2 + 0x72) = ZEXT816(0);
        piVar2[0x76] = 0x3f800000;
        *(undefined1 (*) [16])(piVar2 + 0x77) = ZEXT816(0);
        piVar2[0x7b] = 0x3f800000;
        *(undefined1 (*) [16])(piVar2 + 0x7c) = ZEXT816(0);
        piVar2[0x80] = 0x3f800000;
        *(undefined1 (*) [16])(piVar2 + 0x81) = ZEXT816(0);
        piVar2[0x85] = 0x3f800000;
        ppiStack_4 = pppiStack_20[3] + (int)pppiStack_20[4];
        ppiStack_1c = &piStack_8;
        ppiStack_18 = (int **)pppiVar4;
        if (pppiStack_20[5] == pppiStack_20[4]) {
          pppiStack_20 = &ppiStack_4;
          piStack_8 = piVar2;
          unnamed_function_6864(&pppiStack_20);
          ppiVar5 = ppiStack_4;
        }
        else {
          piStack_8 = (int *)0x0;
          *ppiStack_4 = piVar2;
          ppiVar5 = ppiStack_4 + 1;
          pppiStack_20 = &ppiStack_4;
        }
        piVar2 = piStack_8;
        pppiVar1[4] = (int **)((int)ppiVar5 - (int)pppiVar1[3] >> 2);
        piStack_8 = (int *)0x0;
        if (piVar2 != (int *)0x0) {
          unnamed_function_6865(piVar2 + 8);
          if (piVar2[3] != 0) {
            piVar2[4] = 0;
            unnamed_function_14769(piVar2[3]);
          }
          if (*piVar2 != 0) {
            piVar2[1] = 0;
            unnamed_function_14769(*piVar2);
          }
          unnamed_function_14769(piVar2);
        }
      }
      ppiVar5 = (int **)**pppiVar4;
      pppiVar3[0x124] = ppiVar5;
      ppiVar5[6] = (int *)param3;
      ppiVar5[4] = (int *)0x0;
      ppiVar5[1] = (int *)0x0;
      ppiStack_4 = pppiVar3[0x120] + (int)pppiVar3[0x121];
      pppiStack_20 = &ppiStack_4;
      if (pppiVar3[0x122] == pppiVar3[0x121]) {
        ppiStack_1c = (int **)(pppiVar3 + 0x124);
        ppiStack_18 = (int **)(pppiVar3 + 0x120);
        unnamed_function_350(&pppiStack_20);
        ppiVar5 = ppiStack_4;
      }
      else {
        *ppiStack_4 = (int *)ppiVar5;
        ppiVar5 = ppiStack_4 + 1;
      }
      pppiVar3[0x121] = (int **)((int)ppiVar5 - (int)pppiVar3[0x120] >> 2);
      iStack_14 = 0x198260;
      ppiStack_18 = (int **)0x2092;
      pppiStack_20 = param3;
      ppiStack_1c = (int **)pppiVar3;
      unnamed_function_6817(param2,&pppiStack_20);
      if (*(uint *)(iStack_14 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_14 + 4) * 4))(pppiStack_20);
      }
      unnamed_function_6769(pppiVar3[0x124] + 8,pppiVar3[0x124]);
      iStack_14 = 0x198270;
      ppiStack_18 = (int **)0x2093;
      pppiStack_20 = pppiVar3;
      ppiStack_1c = (int **)param2;
      unnamed_function_6816(param2,&pppiStack_20);
      if (*(uint *)(iStack_14 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_14 + 4) * 4))(pppiStack_20);
      }
      ppiVar5 = pppiVar3[0x121];
      iVar6 = (int)ppiVar5 * 4 + -4;
      pppiVar3[0x121] = (int **)(iVar6 >> 2);
      if (iVar6 == 0) {
        ppiVar5 = (int **)0x0;
      }
      else {
        ppiVar5 = (int **)pppiVar3[0x120][(int)ppiVar5 + -2];
      }
      pppiVar3[0x124] = ppiVar5;
    }
  }
  return;
}



/* F6895   WASM index 6895  Address 0x80725867 */

void unnamed_function_6895(int *param1,int *param2,int *param3,int **param4,int *param5)

{
  int **ppiVar1;
  int *param1_00;
  int *piVar2;
  int *piVar3;
  int **ppiVar4;
  int iVar5;
  int **ppiStack_20;
  int **ppiStack_1c;
  int **ppiStack_18;
  int iStack_14;
  int *piStack_8;
  int *piStack_4;
  
  piVar3 = (int *)*param2;
  if (((char)piVar3[1] == '\x01') && (param2[0x20] != iRam001e486c)) {
    import::g::cur(param2[0x20]);
    iRam001e486c = param2[0x20];
    piVar3 = (int *)*param2;
  }
  param1[2] = 0;
  param1[0] = 0;
  param1[1] = 0;
  if ((char)piVar3[1] == '\x01') {
    piStack_8 = param5 + 3;
    piStack_4 = piVar3 + 0x12a;
    unnamed_function_4334(&ppiStack_20,&piStack_4,piStack_8,&piStack_8);
    ppiVar1 = ppiStack_20;
    ppiVar4 = ppiStack_20 + 3;
    if (ppiStack_20[4] == (int *)0x0) {
      piVar2 = (int *)export::_Znwm(0x220);
      memory_fill(0,0x220,0,piVar2);
      piVar2[0x11] = -1;
      piVar2[0x12] = -1;
      piVar2[0xf] = -1;
      piVar2[0x10] = -1;
      piVar2[0xd] = -1;
      piVar2[0xe] = -1;
      piVar2[0xb] = -1;
      piVar2[0xc] = -1;
      piVar2[9] = -1;
      piVar2[10] = -1;
      memory_fill(0,0x174,0,piVar2 + 0x14);
      *(undefined1 (*) [16])(piVar2 + 0x72) = ZEXT816(0);
      piVar2[0x76] = 0x3f800000;
      *(undefined1 (*) [16])(piVar2 + 0x77) = ZEXT816(0);
      piVar2[0x7b] = 0x3f800000;
      *(undefined1 (*) [16])(piVar2 + 0x7c) = ZEXT816(0);
      piVar2[0x80] = 0x3f800000;
      *(undefined1 (*) [16])(piVar2 + 0x81) = ZEXT816(0);
      piVar2[0x85] = 0x3f800000;
      piStack_4 = ppiStack_20[3] + (int)ppiStack_20[4];
      ppiStack_1c = &piStack_8;
      ppiStack_18 = ppiVar4;
      if (ppiStack_20[5] == ppiStack_20[4]) {
        ppiStack_20 = &piStack_4;
        piStack_8 = piVar2;
        unnamed_function_6864(&ppiStack_20);
        piVar2 = piStack_4;
      }
      else {
        piStack_8 = (int *)0x0;
        *piStack_4 = (int)piVar2;
        piVar2 = piStack_4 + 1;
        ppiStack_20 = &piStack_4;
      }
      param1_00 = piStack_8;
      ppiVar1[4] = (int *)((int)piVar2 - (int)ppiVar1[3] >> 2);
      piStack_8 = (int *)0x0;
      if (param1_00 != (int *)0x0) {
        unnamed_function_6865(param1_00 + 8);
        if (param1_00[3] != 0) {
          param1_00[4] = 0;
          unnamed_function_14769(param1_00[3]);
        }
        if (*param1_00 != 0) {
          param1_00[1] = 0;
          unnamed_function_14769(*param1_00);
        }
        unnamed_function_14769(param1_00);
      }
    }
    iVar5 = **ppiVar4;
    piVar3[0x124] = iVar5;
    *(int ***)(iVar5 + 0x18) = param4;
    *(undefined4 *)(iVar5 + 0x10) = 0;
    *(undefined4 *)(iVar5 + 4) = 0;
    piStack_4 = (int *)(piVar3[0x120] + piVar3[0x121] * 4);
    ppiStack_20 = &piStack_4;
    if (piVar3[0x122] == piVar3[0x121]) {
      ppiStack_1c = (int **)(piVar3 + 0x124);
      ppiStack_18 = (int **)(piVar3 + 0x120);
      unnamed_function_350(&ppiStack_20);
      piVar2 = piStack_4;
    }
    else {
      *piStack_4 = iVar5;
      piVar2 = piStack_4 + 1;
    }
    piVar3[0x121] = (int)piVar2 - piVar3[0x120] >> 2;
    iStack_14 = 0x198280;
    ppiStack_18 = (int **)0x2094;
    ppiStack_20 = param4;
    ppiStack_1c = (int **)piVar3;
    unnamed_function_6817(param5,&ppiStack_20);
    if (*(uint *)(iStack_14 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_14 + 4) * 4))(ppiStack_20);
    }
    if (param3 != param5) {
      iStack_14 = 0x198280;
      ppiStack_18 = (int **)0x2094;
      ppiStack_20 = param4;
      ppiStack_1c = (int **)piVar3;
      unnamed_function_6817(param3,&ppiStack_20);
      if (*(uint *)(iStack_14 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_14 + 4) * 4))(ppiStack_20);
      }
    }
    unnamed_function_6769(piVar3[0x124] + 0x20,piVar3[0x124]);
    iStack_14 = 0x198290;
    ppiStack_18 = (int **)0x2095;
    ppiStack_20 = (int **)export::_Znwm(0xc);
    ppiStack_20[2] = param1;
    ppiStack_20[1] = param5;
    *ppiStack_20 = piVar3;
    unnamed_function_6816(param3,&ppiStack_20);
    if (*(uint *)(iStack_14 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_14 + 4) * 4))(ppiStack_20);
    }
    iVar5 = piVar3[0x121] * 4 + -4;
    piVar3[0x121] = iVar5 >> 2;
    if (iVar5 == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = *(int *)(piVar3[0x120] + iVar5 + -4);
    }
    piVar3[0x124] = iVar5;
  }
  return;
}



/* F6896   WASM index 6896  Address 0x80725c6e */

undefined4 unnamed_function_6896(int *param1,int param2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  
  iVar2 = *param1;
  uVar3 = *(uint *)(iVar2 + 0x4c0);
  if ((uVar3 != 0) && (*(int *)(iVar2 + 0x4c8) != 0)) {
    uVar4 = *(uint *)(param2 + 4);
    uVar6 = uVar4 & uVar3 - 1;
    uVar8 = popcnt(uVar3);
    if ((1 < uVar8) && (uVar6 = uVar4, uVar3 <= uVar4)) {
      uVar6 = uVar4 % uVar3;
    }
    piVar5 = *(int **)(*(int *)(iVar2 + 0x4bc) + uVar6 * 4);
    if ((piVar5 != (int *)0x0) && (piVar5 = (int *)*piVar5, piVar5 != (int *)0x0)) {
      do {
        uVar7 = piVar5[1];
        if (uVar4 == uVar7) {
          if (piVar5[2] == uVar4) {
            iVar2 = piVar5[10];
            if (iVar2 != 0) {
              if ((*(char *)(iVar2 + 0x51) == '\0') && (param1[0x20] != iRam001e486c)) {
                import::g::cur(param1[0x20]);
                iRam001e486c = param1[0x20];
                iVar2 = piVar5[10];
              }
              uVar1 = unnamed_function_6845(iVar2);
              return uVar1;
            }
            return 1;
          }
        }
        else {
          if (uVar8 < 2) {
            uVar7 = uVar7 & uVar3 - 1;
          }
          else if (uVar3 <= uVar7) {
            uVar7 = uVar7 % uVar3;
          }
          if (uVar7 != uVar6) {
            return 1;
          }
        }
        piVar5 = (int *)*piVar5;
        if (piVar5 == (int *)0x0) {
          return 1;
        }
      } while( true );
    }
  }
  return 1;
}



/* F6897   WASM index 6897  Address 0x80725d96 */

undefined4 unnamed_function_6897(int *param1,int param2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  iVar1 = *param1;
  uVar2 = *(uint *)(iVar1 + 0x4c0);
  if ((uVar2 != 0) && (*(int *)(iVar1 + 0x4c8) != 0)) {
    uVar3 = *(uint *)(param2 + 4);
    uVar5 = uVar3 & uVar2 - 1;
    uVar7 = popcnt(uVar2);
    if ((1 < uVar7) && (uVar5 = uVar3, uVar2 <= uVar3)) {
      uVar5 = uVar3 % uVar2;
    }
    piVar4 = *(int **)(*(int *)(iVar1 + 0x4bc) + uVar5 * 4);
    if ((piVar4 != (int *)0x0) && (piVar4 = (int *)*piVar4, piVar4 != (int *)0x0)) {
      do {
        uVar6 = piVar4[1];
        if (uVar3 == uVar6) {
          if (piVar4[2] == uVar3) {
            if ((undefined4 *)piVar4[10] == (undefined4 *)0x0) {
              return 0;
            }
            return *(undefined4 *)piVar4[10];
          }
        }
        else {
          if (uVar7 < 2) {
            uVar6 = uVar6 & uVar2 - 1;
          }
          else if (uVar2 <= uVar6) {
            uVar6 = uVar6 % uVar2;
          }
          if (uVar6 != uVar5) {
            return 0;
          }
        }
        piVar4 = (int *)*piVar4;
      } while (piVar4 != (int *)0x0);
    }
  }
  return 0;
}



/* F6898   WASM index 6898  Address 0x80725e76 */

void unnamed_function_6898(int *param1,undefined4 param2)

{
  int param1_00;
  
  param1_00 = *param1;
  if (*(char *)(param1_00 + 4) == '\x01') {
    if (param1[0x20] != iRam001e486c) {
      import::g::cur(param1[0x20]);
      iRam001e486c = param1[0x20];
      param1_00 = *param1;
    }
    unnamed_function_6955(param1_00,param2,0);
    unnamed_function_6939(*param1 + 0x58);
  }
  return;
}



/* F6899   WASM index 6899  Address 0x80725ecc */

undefined4 unnamed_function_6899(int *param1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *param1;
  if (*(char *)(iVar1 + 4) == '\x01') {
    if (param1[0x20] != iRam001e486c) {
      import::g::cur(param1[0x20]);
      iRam001e486c = param1[0x20];
      iVar1 = *param1;
    }
    uVar2 = unnamed_function_6924(iVar1 + 8,0x147b30);
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


