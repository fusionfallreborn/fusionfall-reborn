
/* F13900   WASM index 13900  Address 0x81026fb1 */

void unnamed_function_13900(int param1)

{
  int param1_00;
  uint uVar1;
  int *piVar2;
  int iVar3;
  
  param1_00 = *(int *)(param1 + 0xc);
  if (param1_00 != 0) {
    uVar1 = *(uint *)(*(int *)(param1_00 + 0x18) + 4);
    if (uVar1 != 0) {
      (**(code **)((ulonglong)uVar1 * 4))(*(undefined4 *)(param1_00 + 0xc));
    }
    piVar2 = *(int **)(param1_00 + 4);
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    unnamed_function_14769(param1_00);
  }
  return;
}



/* F13901   WASM index 13901  Address 0x81027031 */

void unnamed_function_13901(int *param1,undefined4 param2)

{
  if (*(char *)((int *)*param1)[1] == '\x01') {
    *(undefined1 *)(*(int *)*param1 + 0x68) = 0;
  }
  return;
}



/* F13902   WASM index 13902  Address 0x81027052 */

void unnamed_function_13902(int *param1,int *param2,uint param3,int *param4)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *param2_00;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  
  iVar4 = 0;
  if (param3 != 0) {
    if (param3 == 1) {
      *param4 = *param1;
    }
    else {
      if (param3 == 2) {
        iVar4 = param2[-1];
        if (*(double *)(iVar4 + 600) < *(double *)(*param1 + 600)) {
          *param4 = iVar4;
          param4[1] = *param1;
          return;
        }
        *param4 = *param1;
        param4[1] = param2[-1];
        return;
      }
      if ((int)param3 < 9) {
        if (param1 != param2) {
          *param4 = *param1;
          piVar5 = param4;
          while (param1 = param1 + 1, param1 != param2) {
            if (*(double *)(*param1 + 600) < *(double *)(*piVar5 + 600)) {
              piVar5[1] = *piVar5;
              iVar7 = iVar4;
              piVar6 = param4;
              if (piVar5 != param4) {
                do {
                  piVar6 = (int *)(iVar7 + (int)param4);
                  if (*(double *)(piVar6[-1] + 600) <= *(double *)(*param1 + 600)) break;
                  *piVar6 = piVar6[-1];
                  iVar7 = iVar7 + -4;
                  piVar6 = param4;
                } while (iVar7 != 0);
              }
              *piVar6 = *param1;
            }
            else {
              piVar5[1] = *param1;
            }
            iVar4 = iVar4 + 4;
            piVar5 = piVar5 + 1;
          }
        }
      }
      else {
        uVar10 = param3 >> 1;
        param2_00 = param1 + uVar10;
        unnamed_function_13896(param1,param2_00,uVar10,param4,uVar10);
        unnamed_function_13896(param2_00,param2,param3 - uVar10,param4 + uVar10,param3 - uVar10);
        piVar5 = param2_00;
        piVar6 = param1;
        piVar3 = param4;
        do {
          piVar2 = piVar5;
          if (piVar2 == param2) {
            if (piVar6 == param2_00) {
              return;
            }
            uVar10 = (int)param1 + (uVar10 * 4 - (int)piVar6) + -4;
            if ((0x2b < uVar10) && ((uint)((int)piVar6 - (int)piVar3) < 0xfffffff1)) {
              uVar8 = (uVar10 >> 2) + 1;
              uVar9 = uVar8 & 0x7ffffffc;
              iVar4 = 0;
              uVar10 = uVar9;
              do {
                *(undefined1 (*) [16])(iVar4 + (int)param4) =
                     *(undefined1 (*) [16])(iVar4 + (int)piVar6);
                iVar4 = iVar4 + 0x10;
                uVar10 = uVar10 - 4;
              } while (uVar10 != 0);
              param4 = param4 + uVar9;
              piVar6 = piVar6 + uVar9;
              if (uVar9 == uVar8) {
                return;
              }
            }
            do {
              *param4 = *piVar6;
              param4 = param4 + 1;
              piVar6 = piVar6 + 1;
            } while (piVar6 != param2_00);
            return;
          }
          bVar1 = *(double *)(*piVar6 + 600) <= *(double *)(*piVar2 + 600);
          iVar4 = *piVar2;
          if (bVar1) {
            iVar4 = *piVar6;
          }
          *param4 = iVar4;
          piVar3 = piVar3 + 1;
          param4 = param4 + 1;
          iVar4 = 4;
          if (bVar1) {
            iVar4 = 0;
          }
          piVar5 = (int *)((int)piVar2 + iVar4);
          iVar7 = 0;
          if (bVar1) {
            iVar7 = 4;
          }
          piVar6 = (int *)((int)piVar6 + iVar7);
        } while (piVar6 != param2_00);
        if (param2 != piVar5) {
          iVar4 = (int)piVar2 + iVar4;
          uVar10 = (int)param2 + (-4 - iVar4);
          if ((0x2b < uVar10) && ((uint)(iVar4 - (int)piVar3) < 0xfffffff1)) {
            uVar8 = (uVar10 >> 2) + 1;
            uVar9 = uVar8 & 0x7ffffffc;
            piVar5 = piVar5 + uVar9;
            iVar7 = 0;
            uVar10 = uVar9;
            do {
              *(undefined1 (*) [16])((int)param4 + iVar7) = *(undefined1 (*) [16])(iVar7 + iVar4);
              iVar7 = iVar7 + 0x10;
              uVar10 = uVar10 - 4;
            } while (uVar10 != 0);
            param4 = param4 + uVar9;
            if (uVar9 == uVar8) {
              return;
            }
          }
          do {
            *param4 = *piVar5;
            param4 = param4 + 1;
            piVar5 = piVar5 + 1;
          } while (piVar5 != param2);
        }
      }
    }
  }
  return;
}



/* F13903   WASM index 13903  Address 0x8102737e */

void unnamed_function_13903
               (undefined1 (*param1) [16],undefined1 (*param2) [16],undefined1 (*param3) [16],
               int param4,int param5,undefined1 (*param6) [16],int param7)

{
  bool bVar1;
  undefined1 (*pauVar2) [16];
  undefined1 (*pauVar3) [16];
  undefined1 (*pauVar4) [16];
  undefined1 (*param2_00) [16];
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  undefined1 (*apauStack_8 [2]) [16];
  
  if (param5 == 0) {
    return;
  }
  while ((param7 < param5 && (param7 < param4))) {
    if (param4 == 0) {
      return;
    }
    pauVar3 = param1;
    while (iVar6 = *(int *)*pauVar3, *(double *)(iVar6 + 600) <= *(double *)(*(int *)*param2 + 600))
    {
      param1 = (undefined1 (*) [16])(*param1 + 4);
      pauVar3 = (undefined1 (*) [16])(*pauVar3 + 4);
      param4 = param4 + -1;
      if (param4 == 0) {
        return;
      }
    }
    if (param4 < param5) {
      iVar6 = param5 / 2;
      pauVar4 = (undefined1 (*) [16])(*param2 + iVar6 * 4);
      pauVar2 = param1;
      param2_00 = pauVar3;
      if (param2 != pauVar3) {
        uVar5 = (int)param2 - (int)param1 >> 2;
        pauVar2 = pauVar3;
        do {
          uVar8 = uVar5 >> 1;
          bVar1 = *(double *)(*(int *)(*pauVar2 + uVar8 * 4) + 600) <=
                  *(double *)(*(int *)*pauVar4 + 600);
          if (bVar1) {
            pauVar2 = (undefined1 (*) [16])((int)(*pauVar2 + uVar8 * 4) + 4);
          }
          uVar9 = uVar5 + (uVar8 ^ 0xffffffff);
          uVar5 = uVar8;
          if (bVar1) {
            uVar5 = uVar9;
          }
          param2_00 = pauVar2;
        } while (uVar5 != 0);
      }
      iVar7 = (int)pauVar2 - (int)param1 >> 2;
    }
    else {
      if (param4 == 1) {
        *(int *)*pauVar3 = *(int *)*param2;
        *(int *)*param2 = iVar6;
        return;
      }
      iVar7 = param4 / 2;
      param2_00 = (undefined1 (*) [16])(*pauVar3 + iVar7 * 4);
      pauVar4 = param2;
      if (param2 != param3) {
        uVar5 = (int)param3 - (int)param2 >> 2;
        do {
          uVar8 = uVar5 >> 1;
          bVar1 = *(double *)(*(int *)*param2_00 + 600) <=
                  *(double *)(*(int *)(*pauVar4 + uVar8 * 4) + 600);
          pauVar2 = (undefined1 (*) [16])((int)(*pauVar4 + uVar8 * 4) + 4);
          if (bVar1) {
            pauVar2 = pauVar4;
          }
          pauVar4 = pauVar2;
          uVar5 = uVar5 + (uVar8 ^ 0xffffffff);
          if (bVar1) {
            uVar5 = uVar8;
          }
        } while (uVar5 != 0);
      }
      iVar6 = (int)pauVar4 - (int)param2 >> 2;
    }
    unnamed_function_1134(apauStack_8,param2_00,param2,pauVar4);
    pauVar2 = apauStack_8[0];
    iVar10 = (param5 - (iVar7 + iVar6)) + param4;
    param5 = param5 - iVar6;
    param4 = param4 - iVar7;
    if (iVar7 + iVar6 < iVar10) {
      unnamed_function_13903(pauVar3,param2_00,apauStack_8[0],iVar7,iVar6,param6,param7);
      param1 = pauVar2;
      param2 = pauVar4;
    }
    else {
      unnamed_function_13903(apauStack_8[0],pauVar4,param3,param4,param5,param6,param7);
      param1 = pauVar3;
      param3 = pauVar2;
      param4 = iVar7;
      param5 = iVar6;
      param2 = param2_00;
    }
    if (param5 == 0) {
      return;
    }
  }
  if (param5 < param4) {
    if (param2 == param3) {
      return;
    }
    uVar5 = (int)param3 + (-4 - (int)param2);
    pauVar2 = param2;
    pauVar3 = param6;
    if ((0x1b < uVar5) && ((uint)((int)param2 - (int)param6) < 0xfffffff1)) {
      uVar8 = (uVar5 >> 2) + 1;
      uVar9 = uVar8 & 0x7ffffffc;
      pauVar3 = (undefined1 (*) [16])(*param6 + uVar9 * 4);
      pauVar4 = param6;
      uVar5 = uVar9;
      do {
        *pauVar4 = *pauVar2;
        pauVar4 = pauVar4 + 1;
        pauVar2 = pauVar2 + 1;
        uVar5 = uVar5 - 4;
      } while (uVar5 != 0);
      pauVar2 = (undefined1 (*) [16])(*param2 + uVar9 * 4);
      if (uVar9 == uVar8) goto code_r0x81027552;
    }
    do {
      *(undefined4 *)*pauVar3 = *(undefined4 *)*pauVar2;
      pauVar3 = (undefined1 (*) [16])(*pauVar3 + 4);
      pauVar2 = (undefined1 (*) [16])(*pauVar2 + 4);
    } while (pauVar2 != param3);
code_r0x81027552:
    iVar6 = 0;
    pauVar2 = param3;
    do {
      if (param1 == param2) {
        uVar5 = (int)pauVar3 + (-4 - (int)param6);
        if ((0x2b < uVar5) && (0xe < (uint)((int)pauVar3 + (iVar6 * 4 - (int)param3) + -1))) {
          uVar8 = (uVar5 >> 2) + 1;
          uVar9 = uVar8 & 0x7ffffffc;
          iVar6 = -0x10;
          uVar5 = uVar9;
          do {
            *(undefined1 (*) [16])(*pauVar2 + iVar6) = *(undefined1 (*) [16])(*pauVar3 + iVar6);
            iVar6 = iVar6 + -0x10;
            uVar5 = uVar5 - 4;
          } while (uVar5 != 0);
          pauVar3 = (undefined1 (*) [16])((int)pauVar3 + uVar9 * -4);
          pauVar2 = (undefined1 (*) [16])((int)pauVar2 + uVar9 * -4);
          if (uVar9 == uVar8) {
            return;
          }
        }
        do {
          pauVar2 = (undefined1 (*) [16])(pauVar2[-1] + 0xc);
          pauVar3 = (undefined1 (*) [16])(pauVar3[-1] + 0xc);
          *(undefined4 *)*pauVar2 = *(undefined4 *)*pauVar3;
        } while (pauVar3 != param6);
        return;
      }
      pauVar2 = (undefined1 (*) [16])(pauVar2[-1] + 0xc);
      iVar7 = *(int *)*(undefined1 (*) [16])(param2[-1] + 0xc);
      iVar10 = *(int *)*(undefined1 (*) [16])(pauVar3[-1] + 0xc);
      bVar1 = *(double *)(iVar7 + 600) <= *(double *)(iVar10 + 600);
      if (bVar1) {
        iVar7 = iVar10;
      }
      *(int *)*pauVar2 = iVar7;
      pauVar4 = (undefined1 (*) [16])(param2[-1] + 0xc);
      if (bVar1) {
        pauVar3 = (undefined1 (*) [16])(pauVar3[-1] + 0xc);
        pauVar4 = param2;
      }
      param2 = pauVar4;
      iVar6 = iVar6 + 1;
    } while (param6 != pauVar3);
    return;
  }
  if (param1 == param2) {
    return;
  }
  uVar5 = (int)param2 + (-4 - (int)param1);
  pauVar3 = param1;
  pauVar2 = param6;
  if ((0x1b < uVar5) && ((uint)((int)param1 - (int)param6) < 0xfffffff1)) {
    uVar8 = (uVar5 >> 2) + 1;
    uVar9 = uVar8 & 0x7ffffffc;
    pauVar2 = (undefined1 (*) [16])(*param6 + uVar9 * 4);
    pauVar4 = param6;
    uVar5 = uVar9;
    do {
      *pauVar4 = *pauVar3;
      pauVar4 = pauVar4 + 1;
      pauVar3 = pauVar3 + 1;
      uVar5 = uVar5 - 4;
    } while (uVar5 != 0);
    pauVar3 = (undefined1 (*) [16])(*param1 + uVar9 * 4);
    if (uVar9 == uVar8) goto code_r0x8102755f;
  }
  do {
    *(undefined4 *)*pauVar2 = *(undefined4 *)*pauVar3;
    pauVar2 = (undefined1 (*) [16])(*pauVar2 + 4);
    pauVar3 = (undefined1 (*) [16])(*pauVar3 + 4);
  } while (pauVar3 != param2);
code_r0x8102755f:
  do {
    if (param2 == param3) {
      if ((int)pauVar2 - (int)param6 != 0) {
        memory_copy(0,0,(int)pauVar2 - (int)param6,param6,param1);
        return;
      }
      return;
    }
    bVar1 = *(double *)(*(int *)*param6 + 600) <= *(double *)(*(int *)*param2 + 600);
    iVar6 = *(int *)*param2;
    if (bVar1) {
      iVar6 = *(int *)*param6;
    }
    *(int *)*param1 = iVar6;
    param1 = (undefined1 (*) [16])(*param1 + 4);
    iVar6 = 4;
    if (bVar1) {
      iVar6 = 0;
    }
    param2 = (undefined1 (*) [16])(*param2 + iVar6);
    iVar6 = 0;
    if (bVar1) {
      iVar6 = 4;
    }
    param6 = (undefined1 (*) [16])(*param6 + iVar6);
  } while (pauVar2 != param6);
  return;
}



/* F13904   WASM index 13904  Address 0x8102787c */

int unnamed_function_13904(int param1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param1 + 0x18c);
  if (iVar1 != 0) {
    iVar2 = iVar1;
    if (*(int *)(param1 + 400) != 0) {
      iVar2 = *(int *)(param1 + 400) * 0x18;
      do {
        if (*(char *)(iVar2 + iVar1 + -0xd) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar2 + iVar1 + -0x18));
        }
        iVar2 = iVar2 + -0x18;
      } while (iVar2 != 0);
      iVar2 = *(int *)(param1 + 0x18c);
    }
    *(int *)(param1 + 400) = (iVar1 - iVar2) / 0x18;
    unnamed_function_14769(iVar2);
  }
  iVar1 = *(int *)(param1 + 0x180);
  if (iVar1 != 0) {
    iVar2 = iVar1;
    if (*(int *)(param1 + 0x184) != 0) {
      iVar2 = *(int *)(param1 + 0x184) * 0x18;
      do {
        if (*(char *)(iVar2 + iVar1 + -0xd) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar2 + iVar1 + -0x18));
        }
        iVar2 = iVar2 + -0x18;
      } while (iVar2 != 0);
      iVar2 = *(int *)(param1 + 0x180);
    }
    *(int *)(param1 + 0x184) = (iVar1 - iVar2) / 0x18;
    unnamed_function_14769(iVar2);
  }
  if (*(char *)(param1 + 0x16b) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x160));
  }
  unnamed_function_13905(param1 + 8);
  return param1;
}



/* F13905   WASM index 13905  Address 0x81027990 */

void unnamed_function_13905(int param1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param1 + 0x74);
  if (iVar1 != 0) {
    iVar2 = iVar1;
    if (*(int *)(param1 + 0x78) != 0) {
      iVar2 = *(int *)(param1 + 0x78) * 0x30;
      do {
        if (*(char *)(iVar2 + iVar1 + -0x25) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar2 + iVar1 + -0x30));
        }
        iVar2 = iVar2 + -0x30;
      } while (iVar2 != 0);
      iVar2 = *(int *)(param1 + 0x74);
    }
    *(int *)(param1 + 0x78) = (iVar1 - iVar2) / 0x30;
    unnamed_function_14769(iVar2);
  }
  if (*(char *)(param1 + 0x73) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x68));
  }
  iVar1 = *(int *)(param1 + 0x5c);
  *(undefined4 *)(param1 + 0x5c) = 0;
  if (iVar1 != 0) {
    unnamed_function_13906(iVar1);
  }
  iVar1 = *(int *)(param1 + 0x50);
  if (iVar1 != 0) {
    iVar2 = iVar1;
    if (*(int *)(param1 + 0x54) != 0) {
      iVar2 = *(int *)(param1 + 0x54) * 0x30;
      do {
        if (*(char *)(iVar2 + iVar1 + -0x25) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar2 + iVar1 + -0x30));
        }
        iVar2 = iVar2 + -0x30;
      } while (iVar2 != 0);
      iVar2 = *(int *)(param1 + 0x50);
    }
    *(int *)(param1 + 0x54) = (iVar1 - iVar2) / 0x30;
    unnamed_function_14769(iVar2);
  }
  if (*(int *)(param1 + 0x38) != 0) {
    *(undefined4 *)(param1 + 0x3c) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x38));
  }
  if (*(int *)(param1 + 0x2c) != 0) {
    *(undefined4 *)(param1 + 0x30) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x2c));
  }
  if (*(char *)(param1 + 0x13) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 8));
  }
  return;
}



/* F13906   WASM index 13906  Address 0x81027af6 */

void unnamed_function_13906(undefined4 *param1)

{
  int *piVar1;
  int iVar2;
  
  if (param1 != (undefined4 *)0x0) {
    if (*(char *)((int)param1 + 0x5f) < '\0') {
      unnamed_function_14769(param1[0x15]);
    }
    piVar1 = (int *)param1[4];
    if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    if (*(char *)((int)param1 + 0xb) < '\0') {
      unnamed_function_14769(*param1);
    }
    unnamed_function_14769(param1);
  }
  return;
}



/* F13907   WASM index 13907  Address 0x81027b8d */

void unnamed_function_13907(int *param1,undefined4 *param2,undefined4 *param3)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint *puVar8;
  uint *puVar9;
  int iVar10;
  
  piVar1 = (int *)export::_Znwm(0x28);
  piVar1[4] = 0;
  piVar1[5] = 0;
  *piVar1 = 0x177410;
  piVar1[1] = 0;
  piVar1[2] = 0;
  *(undefined1 (*) [16])(piVar1 + 6) = ZEXT816(0);
  uVar3 = *param2;
  piVar4 = (int *)param2[1];
  if (piVar4 != (int *)0x0) {
    piVar4[1] = piVar4[1] + 2;
  }
  piVar1[1] = piVar1[1] + 1;
  uVar5 = param3[2];
  uVar6 = *param3;
  uVar7 = param3[1];
  puVar8 = (uint *)param3[3];
  if (*puVar8 != 0) {
    uVar6 = (**(code **)((ulonglong)*puVar8 * 4))(uVar6);
  }
  param1[3] = 0x1d6638;
  param1[2] = 0x37ae;
  puVar2 = (undefined4 *)export::_Znwm(0x20);
  puVar2[5] = uVar7;
  puVar2[4] = uVar6;
  puVar2[3] = piVar1;
  puVar2[2] = piVar1 + 4;
  puVar2[1] = piVar4;
  *puVar2 = uVar3;
  puVar2[7] = puVar8;
  puVar2[6] = uVar5;
  *param1 = (int)puVar2;
  puVar9 = (uint *)0x1743cc;
  if (puVar8[1] == 0) {
    puVar9 = puVar8;
  }
  if (puVar9[1] != 0) {
    (**(code **)((ulonglong)puVar9[1] * 4))(uVar6);
  }
  if ((piVar4 != (int *)0x0) && (iVar10 = piVar4[1], piVar4[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
    iVar10 = piVar4[2];
    if ((iVar10 == 0) || (piVar4[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  iVar10 = piVar1[1];
  piVar1[1] = iVar10 + -1;
  if (iVar10 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar10 = piVar1[2];
    if ((iVar10 == 0) || (piVar1[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F13908   WASM index 13908  Address 0x81027d2f */

void unnamed_function_13908(undefined8 *param1,undefined4 *param2)

{
  undefined4 *puVar1;
  undefined1 (*pauVar2) [16];
  undefined8 *puVar3;
  undefined1 auStack_18 [16];
  undefined8 uStack_8;
  
  puVar1 = (undefined4 *)*param2;
  if (*(char *)*puVar1 == '\x01') {
    (**(code **)((ulonglong)(uint)puVar1[6] * 4))(auStack_18,puVar1 + 4);
    pauVar2 = (undefined1 (*) [16])puVar1[2];
    *(undefined8 *)pauVar2[1] = uStack_8;
    *pauVar2 = auStack_18;
  }
  *(undefined1 *)(param1 + 3) = 1;
  puVar3 = (undefined8 *)puVar1[2];
  *param1 = *puVar3;
  *(undefined1 (*) [16])(param1 + 1) = *(undefined1 (*) [16])(puVar3 + 1);
  return;
}



/* F13909   WASM index 13909  Address 0x81027da6 */

void unnamed_function_13909(undefined8 *param1,int *param2)

{
  int iVar1;
  
  iVar1 = *param2;
  if (iVar1 == 0) {
    iVar1 = param2[1];
    if (iVar1 == 0) {
      *param1 = 0;
      return;
    }
    *(undefined4 *)param1 = *(undefined4 *)(iVar1 + 0x10);
    iVar1 = *(int *)(iVar1 + 0x14);
    *(int *)((int)param1 + 4) = iVar1;
  }
  else {
    *(undefined4 *)param1 = *(undefined4 *)(iVar1 + 0xc);
    iVar1 = *(int *)(iVar1 + 0x10);
    *(int *)((int)param1 + 4) = iVar1;
  }
  if (iVar1 == 0) {
    return;
  }
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  return;
}



/* F13910   WASM index 13910  Address 0x81027e15 */

double unnamed_function_13910(int *param1)

{
  double *pdVar1;
  int *piVar2;
  int iVar3;
  double dVar4;
  undefined4 uStack_14;
  undefined1 uStack_10;
  undefined1 uStack_f;
  char cStack_9;
  undefined8 uStack_8;
  
  if ((*param1 == 0) || (piVar2 = *(int **)(*param1 + 0x1c), piVar2 == (int *)0x0)) {
    if (param1[1] == 0) {
      return 0.0;
    }
    iVar3 = *(int *)(param1[1] + 0x2c);
    if (iVar3 == 0) {
      return 0.0;
    }
    cStack_9 = '\x05';
    uStack_f = 0;
    uStack_14 = uRam0013d464;
    uStack_10 = uRam0013d468;
    unnamed_function_391(&uStack_8,iVar3,&uStack_14);
    piVar2 = uStack_8._4_4_;
    pdVar1 = (double *)uStack_8;
    uStack_8 = 0;
    if (cStack_9 < '\0') {
      unnamed_function_14769(uStack_14);
    }
  }
  else {
    cStack_9 = '\x05';
    uStack_f = 0;
    uStack_14 = uRam0013d464;
    uStack_10 = uRam0013d468;
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x20) * 4))(&uStack_8,piVar2,&uStack_14);
    piVar2 = uStack_8._4_4_;
    pdVar1 = (double *)uStack_8;
    uStack_8 = 0;
    if (cStack_9 < '\0') {
      unnamed_function_14769(uStack_14);
    }
  }
  if (pdVar1 == (double *)0x0) {
    dVar4 = 0.0;
  }
  else {
    dVar4 = pdVar1[7];
    if (dVar4 == 0.0) {
      dVar4 = 1.0;
    }
    dVar4 = *pdVar1 / dVar4;
  }
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  return dVar4;
}



/* F13911   WASM index 13911  Address 0x81027fb3 */

void unnamed_function_13911(int param1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int param1_00;
  undefined1 auStack_280 [128];
  undefined1 auStack_200 [128];
  undefined1 auStack_180 [128];
  undefined1 auStack_100 [128];
  undefined1 auStack_80 [128];
  
  if ((*(int *)(param1 + 0x45c) != 0) &&
     (piVar1 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(*(int *)(param1 + 0x45c)),
     piVar1 != (int *)0x0)) {
    iVar3 = *(int *)(param1 + 0x458);
    if ((iVar3 != 0) && (*(int *)(param1 + 0x4c) != 0)) {
      memory_copy(0,0,0x80,0x1d65b8,auStack_100);
      for (param1_00 = *(int *)(iVar3 + 0x20); param1_00 != 0;
          param1_00 = *(int *)(param1_00 + 0x20)) {
        if (*(int *)(param1 + 0x4c) == param1_00) {
          memory_copy(0,0,0x80,0x1d65b8,auStack_180);
          memory_copy(0,0,0x80,0x1d65b8,auStack_200);
          unnamed_function_4145
                    (auStack_180,*(double *)(param1 + 0x4b0) - *(double *)(param1 + 0x60));
          unnamed_function_4140(auStack_200,param1 + 0x460,param1 + 0x490,param1 + 0x478);
          memory_copy(0,0,0x80,auStack_100,auStack_80);
          uVar2 = unnamed_function_3199(auStack_80);
          memory_copy(0,0,0x80,uVar2,auStack_280);
          unnamed_function_4139(auStack_80,auStack_280,auStack_180);
          memory_copy(0,0,0x80,auStack_80,auStack_280);
          unnamed_function_4139(auStack_80,auStack_280,auStack_100);
          memory_copy(0,0,0x80,auStack_80,auStack_280);
          unnamed_function_4139(auStack_80,auStack_280,auStack_200);
          memory_copy(0,0,0x80,auStack_80,auStack_280);
          unnamed_function_4141(auStack_280,iVar3 + 0x30,iVar3 + 0x48,iVar3 + 0x68);
          break;
        }
        unnamed_function_6810(param1_00);
        unnamed_function_4139(auStack_80,param1_00 + 0x98,auStack_100);
        memory_copy(0,0,0x80,auStack_80,auStack_100);
      }
    }
    iVar3 = piVar1[1];
    piVar1[1] = iVar3 + -1;
    if (iVar3 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
  }
  return;
}



/* F13912   WASM index 13912  Address 0x81028166 */

undefined4 * unnamed_function_13912(undefined4 *param1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  *param1 = 0x1d6598;
  *(undefined1 *)param1[0x114] = 0;
  piVar2 = (int *)param1[0x117];
  if ((piVar2 != (int *)0x0) &&
     ((iVar3 = piVar2[2], iVar3 == 0 || (piVar2[2] = iVar3 + -1, iVar3 == 0)))) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
  }
  piVar2 = (int *)param1[0x115];
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  iVar3 = param1[0xfa];
  param1[0xfa] = 0;
  if (iVar3 != 0) {
    uVar1 = unnamed_function_13913(iVar3);
    unnamed_function_14769(uVar1);
  }
  piVar2 = (int *)param1[0xf9];
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = (int *)param1[0xf7];
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = (int *)param1[0xf5];
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = (int *)param1[0xef];
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = (int *)param1[0xed];
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = (int *)param1[0xeb];
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  iVar3 = param1[0xd8];
  param1[0xd8] = 0;
  if (iVar3 != 0) {
    unnamed_function_14769(iVar3);
  }
  piVar2 = (int *)param1[0xc9];
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  if (*(uint *)(param1[0xc2] + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(param1[0xc2] + 4) * 4))(param1[0xbf]);
  }
  if (*(char *)((int)param1 + 0x2eb) < '\0') {
    unnamed_function_14769(param1[0xb8]);
  }
  piVar2 = (int *)param1[0xb7];
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  iVar3 = param1[0xb4];
  param1[0xb4] = 0;
  if (iVar3 != 0) {
    piVar2 = *(int **)(iVar3 + 0x1c);
    if ((piVar2 != (int *)0x0) && (iVar5 = piVar2[1], piVar2[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar5 = piVar2[2];
      if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = *(int **)(iVar3 + 0xc);
    if ((piVar2 != (int *)0x0) && (iVar5 = piVar2[1], piVar2[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar5 = piVar2[2];
      if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    unnamed_function_14769(iVar3);
  }
  iVar3 = param1[0xb3];
  param1[0xb3] = 0;
  if (iVar3 != 0) {
    piVar2 = *(int **)(iVar3 + 8);
    if ((piVar2 != (int *)0x0) && (iVar5 = piVar2[1], piVar2[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar5 = piVar2[2];
      if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    unnamed_function_14769(iVar3);
  }
  iVar3 = param1[0xb2];
  param1[0xb2] = 0;
  if (iVar3 != 0) {
    unnamed_function_14769(iVar3);
  }
  if ((*(char *)(param1 + 0xb1) == '\x01') && (*(char *)((int)param1 + 0x2c3) < '\0')) {
    unnamed_function_14769(param1[0xae]);
  }
  iVar3 = param1[0xac];
  param1[0xac] = 0;
  if (iVar3 != 0) {
    uVar1 = unnamed_function_6695(iVar3);
    unnamed_function_14769(uVar1);
  }
  piVar2 = (int *)param1[0xab];
  param1[0xab] = 0;
  if (piVar2 != (int *)0x0) {
    piVar4 = (int *)piVar2[3];
    piVar2[3] = 0;
    if (piVar4 != (int *)0x0) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 4) * 4))(piVar4);
    }
    piVar4 = (int *)piVar2[2];
    if ((piVar4 != (int *)0x0) && (iVar3 = piVar4[1], piVar4[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
      iVar3 = piVar4[2];
      if ((iVar3 == 0) || (piVar4[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    piVar4 = (int *)*piVar2;
    *piVar2 = 0;
    if (piVar4 != (int *)0x0) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 4) * 4))(piVar4);
    }
    unnamed_function_14769(piVar2);
  }
  piVar2 = (int *)param1[0x62];
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = (int *)param1[0x35];
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = (int *)param1[0x33];
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = (int *)param1[0x31];
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = (int *)param1[0x29];
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = (int *)param1[0x27];
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = (int *)param1[0x25];
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = (int *)param1[0x14];
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = (int *)param1[0xf];
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = (int *)param1[0xd];
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = (int *)param1[0xb];
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  return param1;
}



/* F13913   WASM index 13913  Address 0x81028b18 */

int * unnamed_function_13913(int *param1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int param1_00;
  int *piVar4;
  uint uVar5;
  int iVar6;
  
  piVar4 = (int *)param1[5];
  while (piVar4 != (int *)0x0) {
    iVar1 = *piVar4;
    if (*(char *)((int)piVar4 + 0x13) < '\0') {
      unnamed_function_14769(piVar4[2]);
    }
    unnamed_function_14769(piVar4);
    piVar4 = (int *)iVar1;
  }
  iVar1 = param1[3];
  param1[3] = 0;
  if (iVar1 != 0) {
    unnamed_function_14769(iVar1);
  }
  iVar1 = *param1;
  if (iVar1 != 0) {
    iVar2 = iVar1;
    if (param1[1] != 0) {
      iVar2 = param1[1] << 4;
      do {
        puVar3 = (undefined4 *)(iVar2 + iVar1 + -0x10);
        param1_00 = puVar3[3];
        puVar3[3] = 0;
        if (param1_00 != 0) {
          piVar4 = *(int **)(param1_00 + 0x28);
          if ((piVar4 != (int *)0x0) && (iVar6 = piVar4[1], piVar4[1] = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
            iVar6 = piVar4[2];
            if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
            }
          }
          uVar5 = *(uint *)(*(int *)(param1_00 + 0x20) + 4);
          if (uVar5 != 0) {
            (**(code **)((ulonglong)uVar5 * 4))(*(undefined4 *)(param1_00 + 0x14));
          }
          uVar5 = *(uint *)(*(int *)(param1_00 + 0x10) + 4);
          if (uVar5 != 0) {
            (**(code **)((ulonglong)uVar5 * 4))(*(undefined4 *)(param1_00 + 4));
          }
          unnamed_function_14769(param1_00);
        }
        if (*(char *)((int)puVar3 + 0xb) < '\0') {
          unnamed_function_14769(*puVar3);
        }
        iVar2 = iVar2 + -0x10;
      } while (iVar2 != 0);
      iVar2 = *param1;
    }
    param1[1] = iVar1 - iVar2 >> 4;
    unnamed_function_14769(iVar2);
  }
  return param1;
}



/* F13914   WASM index 13914  Address 0x81028c77 */

void unnamed_function_13914(undefined4 param1)

{
  undefined4 param1_00;
  
  param1_00 = unnamed_function_13912(param1);
  unnamed_function_14769(param1_00);
  return;
}



/* F13915   WASM index 13915  Address 0x81028c83 */

void unnamed_function_13915(int *param1,int param2)

{
  undefined8 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  undefined4 in_register_20000014;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;
  char *pcVar9;
  undefined1 (*pauVar10) [16];
  undefined8 *puVar11;
  int *piVar12;
  int iVar13;
  int *piVar14;
  int iVar15;
  int iVar16;
  undefined1 auVar17 [16];
  undefined1 aauStack_2d8 [2] [16];
  undefined8 uStack_2b0;
  undefined8 uStack_2a8;
  undefined8 uStack_2a0;
  undefined1 auStack_298 [16];
  undefined1 auStack_288 [16];
  undefined8 uStack_278;
  undefined8 uStack_270;
  undefined1 auStack_268 [16];
  undefined1 auStack_258 [16];
  undefined8 uStack_248;
  undefined8 uStack_240;
  int *piStack_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  int iStack_22c;
  undefined1 auStack_220 [12];
  undefined4 uStack_214;
  int *piStack_210;
  undefined4 uStack_20c;
  uint uStack_208;
  int iStack_204;
  undefined4 auStack_200 [2];
  undefined4 uStack_1f8;
  int iStack_1f4;
  char *pcStack_1f0;
  int *piStack_1ec;
  undefined1 auStack_1e8 [16];
  undefined4 uStack_1d8;
  int *piStack_1d4;
  undefined4 uStack_1d0;
  int *piStack_1cc;
  undefined4 uStack_1c8;
  int *piStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined1 auStack_1b0 [16];
  undefined4 uStack_1a0;
  int *piStack_19c;
  undefined4 uStack_198;
  int *piStack_194;
  undefined4 uStack_190;
  int *piStack_18c;
  undefined8 uStack_188;
  int iStack_180;
  undefined1 auStack_178 [20];
  int *piStack_164;
  int *piStack_15c;
  int *piStack_154;
  int *apiStack_150 [2];
  undefined4 uStack_148;
  int iStack_144;
  int iStack_140;
  int *piStack_13c;
  undefined8 uStack_138;
  undefined8 uStack_130;
  int iStack_128;
  int iStack_124;
  int iStack_120;
  int iStack_11c;
  int iStack_118;
  int iStack_114;
  int iStack_110;
  int iStack_10c;
  undefined8 uStack_108;
  undefined8 uStack_100;
  int iStack_f8;
  int iStack_f4;
  int iStack_f0;
  int iStack_ec;
  int iStack_e8;
  int iStack_e4;
  int iStack_e0;
  int iStack_dc;
  undefined1 auStack_d8 [16];
  undefined1 auStack_c8 [8];
  int iStack_c0;
  int *piStack_bc;
  int *piStack_b8;
  int *piStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined1 auStack_a8 [16];
  undefined1 auStack_98 [8];
  undefined4 uStack_90;
  int *piStack_8c;
  undefined8 uStack_88;
  char cStack_80;
  undefined1 auStack_7f [15];
  undefined4 uStack_70;
  int *piStack_6c;
  undefined4 uStack_68;
  int *piStack_64;
  int *piStack_60;
  int *piStack_5c;
  int *apiStack_58 [2];
  undefined4 uStack_50;
  int iStack_4c;
  int iStack_48;
  undefined4 uStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  int *piStack_38;
  int *piStack_34;
  undefined4 uStack_30;
  int *piStack_2c;
  undefined4 uStack_28;
  int *piStack_24;
  undefined1 auStack_20 [16];
  undefined1 auStack_10 [16];
  
  if ((cRam001e40f0 == '\0') && (*(int *)(param2 + 0x260) < 0x19)) {
    *(int *)(param2 + 0x260) = *(int *)(param2 + 0x260) + 1;
    puVar8 = (undefined4 *)export::_Znwm(0x34);
    *puVar8 = 0x17439c;
    *(undefined1 (*) [16])(puVar8 + 1) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar8 + 5) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar8 + 9) = ZEXT816(0);
    param1[1] = (int)puVar8;
    *param1 = (int)(puVar8 + 3);
    iVar6 = *(int *)(param2 + 0x450);
    piVar14 = *(int **)(param2 + 0x454);
    if (piVar14 != (int *)0x0) {
      piVar14[1] = piVar14[1] + 2;
    }
    puVar8[1] = puVar8[1] + 1;
    iStack_4c = 0x1d6734;
    uStack_50 = 0x37b1;
    apiStack_58[0] = (int *)export::_Znwm(0x14);
    apiStack_58[0][4] = (int)puVar8;
    apiStack_58[0][3] = (int)(puVar8 + 3);
    apiStack_58[0][2] = (int)piVar14;
    apiStack_58[0][1] = iVar6;
    *apiStack_58[0] = param2;
    unnamed_function_6984(apiStack_58,160.0);
    if (*(uint *)(iStack_4c + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_4c + 4) * 4))(apiStack_58[0]);
    }
    if ((piVar14 != (int *)0x0) && (iVar6 = piVar14[1], piVar14[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(piVar14);
      iVar6 = piVar14[2];
      if ((iVar6 == 0) || (piVar14[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
      }
    }
  }
  else {
    unnamed_function_5023(&cStack_80,param2 + 0x18);
    iVar6 = unnamed_function_5754(&cStack_80);
    if (iVar6 == 0) {
      puVar8 = (undefined4 *)export::_Znwm(0x34);
      *puVar8 = 0x17439c;
      *(undefined1 (*) [16])(puVar8 + 1) = ZEXT816(0);
      *(undefined1 (*) [16])(puVar8 + 5) = ZEXT816(0);
      *(undefined1 (*) [16])(puVar8 + 9) = ZEXT816(0);
      param1[1] = (int)puVar8;
      *param1 = (int)(puVar8 + 3);
      unnamed_function_192(param1);
    }
    else {
      iVar6 = unnamed_function_5754(param2 + 0x80);
      if (iVar6 == 0) {
        uStack_88 = 0;
        _auStack_98 = ZEXT816(0);
        auStack_a8 = ZEXT816(0);
      }
      else {
        uStack_ac = 4;
        uStack_b0 = 0x13c7ea;
        uStack_240 = 0x40013c7ea;
        pauVar10 = (undefined1 (*) [16])unnamed_function_7014(param2 + 0x80,&uStack_240);
        auStack_a8 = *pauVar10;
        iVar6 = *(int *)(pauVar10[1] + 4);
        auStack_98 = *(undefined1 (*) [8])pauVar10[1];
        if (iVar6 != 0) {
          *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
        }
        uStack_90 = *(undefined4 *)(pauVar10[1] + 8);
        piStack_8c = *(int **)(pauVar10[1] + 0xc);
        if (piStack_8c != (int *)0x0) {
          *(int *)((int)piStack_8c + 4) = *(int *)((int)piStack_8c + 4) + 1;
        }
        iVar6 = *(int *)(pauVar10[2] + 4);
        uStack_88 = *(undefined8 *)pauVar10[2];
        if (iVar6 != 0) {
          *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
        }
      }
      auStack_d8._1_15_ = auStack_7f;
      auStack_d8[0] = cStack_80;
      auStack_c8._4_4_ = piStack_6c;
      auStack_c8._0_4_ = uStack_70;
      if (piStack_6c != (int *)0x0) {
        piStack_6c[1] = piStack_6c[1] + 1;
      }
      iStack_c0 = uStack_68;
      piStack_bc = piStack_64;
      if (piStack_64 != (int *)0x0) {
        piStack_64[1] = piStack_64[1] + 1;
      }
      piStack_b8 = piStack_60;
      piStack_b4 = piStack_5c;
      if (piStack_5c != (int *)0x0) {
        piStack_5c[1] = piStack_5c[1] + 1;
      }
      iVar6 = unnamed_function_5754(auStack_a8);
      if (iVar6 != 0) {
        piVar7 = (int *)export::_Znwm(0x18);
        piVar12 = piStack_b4;
        piVar7[5] = 0;
        *piVar7 = 0x174360;
        *(undefined1 (*) [16])(piVar7 + 1) = ZEXT816(0);
        auStack_d8._8_8_ = 0;
        auStack_d8[0] = 5;
        uVar2 = auStack_c8._4_4_;
        piVar14 = piStack_bc;
        _auStack_c8 = ZEXT816(0);
        piStack_b8 = piVar7 + 3;
        if ((piStack_b4 != (int *)0x0) &&
           (iVar6 = piStack_b4[1], piStack_b4[1] = iVar6 + -1, iVar6 == 0)) {
          iVar6 = *piStack_b4;
          piStack_b4 = piVar7;
          (**(code **)((ulonglong)*(uint *)(iVar6 + 8) * 4))(piVar12);
          iVar6 = piVar12[2];
          if ((iVar6 == 0) || (piVar12[2] = iVar6 + -1, piVar7 = piStack_b4, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
            piVar7 = piStack_b4;
          }
        }
        piStack_b4 = piVar7;
        if ((piVar14 != (int *)0x0) && (iVar6 = piVar14[1], piVar14[1] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(piVar14);
          iVar6 = piVar14[2];
          if ((iVar6 == 0) || (piVar14[2] = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
          }
        }
        if (((int *)uVar2 != (int *)0x0) &&
           (iVar6 = *(int *)(uVar2 + 4), *(int *)(uVar2 + 4) = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 8) * 4))(uVar2);
          iVar6 = *(int *)(uVar2 + 8);
          if ((iVar6 == 0) || (*(int *)(uVar2 + 8) = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
          }
        }
        piVar14 = (int *)0x1c0b84;
        if (cStack_80 == '\x05') {
          piVar14 = piStack_60;
        }
        iVar6 = piVar14[1];
        if (iVar6 != 0) {
          iVar15 = *piVar14;
          iVar13 = 0;
          do {
            piVar14 = (int *)(iVar13 + iVar15);
            uStack_108 = SUB168(*(undefined1 (*) [16])(piVar14 + 4),0);
            uStack_100 = SUB168(*(undefined1 (*) [16])(piVar14 + 4),8);
            iStack_f8 = piVar14[8];
            iStack_f4 = piVar14[9];
            iVar16 = (int)*(char *)((int)piVar14 + 0xb);
            iStack_dc = piVar14[1];
            if (-1 < iVar16) {
              iStack_dc = iVar16;
            }
            iStack_e0 = *piVar14;
            if (-1 < iVar16) {
              iStack_e0 = (int)piVar14;
            }
            if (iStack_f4 != 0) {
              *(int *)(iStack_f4 + 4) = *(int *)(iStack_f4 + 4) + 1;
            }
            iStack_f0 = piVar14[10];
            iStack_ec = piVar14[0xb];
            uVar1 = *(undefined8 *)(piVar14 + 10);
            if (iStack_ec != 0) {
              *(int *)(iStack_ec + 4) = *(int *)(iStack_ec + 4) + 1;
            }
            iStack_e8 = piVar14[0xc];
            iStack_e4 = piVar14[0xd];
            if (iStack_e4 != 0) {
              *(int *)(iStack_e4 + 4) = *(int *)(iStack_e4 + 4) + 1;
            }
            uStack_248 = CONCAT44(iStack_dc,iStack_e0);
            uStack_270 = uStack_108;
            auStack_268._8_4_ = iStack_f8;
            auStack_268._0_8_ = uStack_100;
            auStack_268._12_4_ = iStack_f4;
            auStack_258._8_4_ = iStack_e8;
            auStack_258._0_8_ = uVar1;
            auStack_258._12_4_ = iStack_e4;
            unnamed_function_7016(auStack_d8,&uStack_248,&uStack_270);
            iVar13 = iVar13 + 0x38;
          } while (iVar6 * 0x38 != iVar13);
        }
        piVar14 = (int *)0x1c0b84;
        if (auStack_a8[0] == '\x05') {
          piVar14 = (int *)uStack_88;
        }
        iVar6 = piVar14[1];
        if (iVar6 != 0) {
          iVar15 = *piVar14;
          iVar13 = 0;
          do {
            piVar14 = (int *)(iVar13 + iVar15);
            uStack_138 = SUB168(*(undefined1 (*) [16])(piVar14 + 4),0);
            uStack_130 = SUB168(*(undefined1 (*) [16])(piVar14 + 4),8);
            iStack_128 = piVar14[8];
            iStack_124 = piVar14[9];
            iVar16 = (int)*(char *)((int)piVar14 + 0xb);
            iStack_10c = piVar14[1];
            if (-1 < iVar16) {
              iStack_10c = iVar16;
            }
            iStack_110 = *piVar14;
            if (-1 < iVar16) {
              iStack_110 = (int)piVar14;
            }
            if (iStack_124 != 0) {
              *(int *)(iStack_124 + 4) = *(int *)(iStack_124 + 4) + 1;
            }
            iStack_120 = piVar14[10];
            iStack_11c = piVar14[0xb];
            uVar1 = *(undefined8 *)(piVar14 + 10);
            if (iStack_11c != 0) {
              *(int *)(iStack_11c + 4) = *(int *)(iStack_11c + 4) + 1;
            }
            iStack_118 = piVar14[0xc];
            iStack_114 = piVar14[0xd];
            if (iStack_114 != 0) {
              *(int *)(iStack_114 + 4) = *(int *)(iStack_114 + 4) + 1;
            }
            uStack_278 = CONCAT44(iStack_10c,iStack_110);
            uStack_2a0 = uStack_138;
            auStack_298._8_4_ = iStack_128;
            auStack_298._0_8_ = uStack_130;
            auStack_298._12_4_ = iStack_124;
            auStack_288._8_4_ = iStack_118;
            auStack_288._0_8_ = uVar1;
            auStack_288._12_4_ = iStack_114;
            unnamed_function_7016(auStack_d8,&uStack_278,&uStack_2a0);
            iVar13 = iVar13 + 0x38;
          } while (iVar6 * 0x38 != iVar13);
        }
      }
      unnamed_function_483(&iStack_140,param2 + 0x4c);
      iVar6 = iStack_140;
      *(undefined2 *)(iStack_140 + 0x2a0) = 0x101;
      iVar13 = *(int *)(param2 + 0x450);
      piVar14 = *(int **)(param2 + 0x454);
      if (piVar14 != (int *)0x0) {
        piVar14[1] = piVar14[1] + 2;
      }
      iStack_144 = 0x1d6744;
      uStack_148 = 0x37b2;
      apiStack_150[0] = (int *)export::_Znwm(0xc);
      apiStack_150[0][2] = (int)piVar14;
      apiStack_150[0][1] = iVar13;
      *apiStack_150[0] = param2;
      unnamed_function_756(iVar6,apiStack_150);
      if (*(uint *)(iStack_144 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_144 + 4) * 4))(apiStack_150[0]);
      }
      puVar8 = (undefined4 *)export::_Znwm(0x34);
      *puVar8 = 0x17439c;
      *(undefined1 (*) [16])(puVar8 + 1) = ZEXT816(0);
      *(undefined1 (*) [16])(puVar8 + 5) = ZEXT816(0);
      *(undefined1 (*) [16])(puVar8 + 9) = ZEXT816(0);
      param1[1] = (int)puVar8;
      *param1 = (int)(puVar8 + 3);
      if (*(char *)(param2 + 0x2eb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_188,*(undefined4 *)(param2 + 0x2e0),*(undefined4 *)(param2 + 0x2e4));
      }
      else {
        iStack_180 = *(int *)(param2 + 0x2e8);
        uStack_188 = *(undefined8 *)(param2 + 0x2e0);
      }
      iStack_40 = 0;
      uStack_3c = 0;
      iStack_48 = CONCAT31(iStack_48._1_3_,3);
      piStack_34 = (int *)export::_Znwm(0x18);
      *piStack_34 = 0x174328;
      piStack_34[1] = 0;
      piStack_34[2] = 0;
      *(undefined8 *)(piStack_34 + 3) = uStack_188;
      piStack_34[5] = iStack_180;
      uStack_30 = 0;
      piStack_2c = (int *)0x0;
      uStack_28 = 0;
      piStack_24 = (int *)0x0;
      uStack_188 = 0;
      iStack_180 = 0;
      piStack_38 = piStack_34 + 3;
      unnamed_function_5029(auStack_178,auStack_d8,&iStack_48);
      piVar12 = piStack_24;
      if ((piStack_24 != (int *)0x0) &&
         (iVar6 = piStack_24[1], piStack_24[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
        iVar6 = piVar12[2];
        if ((iVar6 == 0) || (piVar12[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
        }
      }
      piVar12 = piStack_2c;
      if ((piStack_2c != (int *)0x0) &&
         (iVar6 = piStack_2c[1], piStack_2c[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
        iVar6 = piVar12[2];
        if ((iVar6 == 0) || (piVar12[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
        }
      }
      piVar12 = piStack_34;
      if ((piStack_34 != (int *)0x0) &&
         (iVar6 = piStack_34[1], piStack_34[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
        iVar6 = piVar12[2];
        if ((iVar6 == 0) || (piVar12[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
        }
      }
      if (iStack_180 < 0) {
        unnamed_function_14769((undefined4)uStack_188);
      }
      unnamed_function_5033(auStack_1b0,auStack_d8);
      iVar6 = unnamed_function_5754(auStack_1b0);
      if (iVar6 != 0) {
        uStack_1b4 = 5;
        uStack_1b8 = 0x1341df;
        uStack_2a8 = 0x5001341df;
        pcVar9 = (char *)unnamed_function_7014(auStack_178,&uStack_2a8);
        if (*pcVar9 == '\x04') {
          uStack_1bc = 5;
          uStack_1c0 = 0x1341df;
          uStack_2b0 = 0x5001341df;
          pauVar10 = (undefined1 (*) [16])unnamed_function_7014(auStack_178,&uStack_2b0);
          auVar17 = *pauVar10;
          iStack_48 = auVar17._0_4_;
          uStack_44 = auVar17._4_4_;
          iStack_40 = auVar17._8_4_;
          uStack_3c = auVar17._12_4_;
          piStack_38 = *(int **)pauVar10[1];
          piStack_34 = *(int **)(pauVar10[1] + 4);
          if (piStack_34 != (int *)0x0) {
            piStack_34[1] = piStack_34[1] + 1;
          }
          uStack_30 = *(undefined4 *)(pauVar10[1] + 8);
          piStack_2c = *(int **)(pauVar10[1] + 0xc);
          if (piStack_2c != (int *)0x0) {
            piStack_2c[1] = piStack_2c[1] + 1;
          }
          uStack_28 = *(undefined4 *)pauVar10[2];
          piStack_24 = *(int **)(pauVar10[2] + 4);
          if (piStack_24 != (int *)0x0) {
            piStack_24[1] = piStack_24[1] + 1;
          }
          auStack_1e8 = auStack_1b0;
          uStack_1d8 = uStack_1a0;
          piStack_1d4 = piStack_19c;
          if (piStack_19c != (int *)0x0) {
            piStack_19c[1] = piStack_19c[1] + 1;
          }
          uStack_1d0 = uStack_198;
          piStack_1cc = piStack_194;
          if (piStack_194 != (int *)0x0) {
            piStack_194[1] = piStack_194[1] + 1;
          }
          uStack_1c8 = uStack_190;
          piStack_1c4 = piStack_18c;
          if (piStack_18c != (int *)0x0) {
            piStack_18c[1] = piStack_18c[1] + 1;
          }
          aauStack_2d8[0] = auStack_1b0;
          unnamed_function_7013(&iStack_48,aauStack_2d8);
          piVar12 = piStack_24;
          if ((piStack_24 != (int *)0x0) &&
             (iVar6 = piStack_24[1], piStack_24[1] = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
            iVar6 = piVar12[2];
            if ((iVar6 == 0) || (piVar12[2] = iVar6 + -1, iVar6 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
            }
          }
          piVar12 = piStack_2c;
          if ((piStack_2c != (int *)0x0) &&
             (iVar6 = piStack_2c[1], piStack_2c[1] = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
            iVar6 = piVar12[2];
            if ((iVar6 == 0) || (piVar12[2] = iVar6 + -1, iVar6 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
            }
          }
          piVar12 = piStack_34;
          if ((piStack_34 != (int *)0x0) &&
             (iVar6 = piStack_34[1], piStack_34[1] = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
            iVar6 = piVar12[2];
            if ((iVar6 == 0) || (piVar12[2] = iVar6 + -1, iVar6 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
            }
          }
        }
      }
      iStack_1f4 = 0x1743cc;
      uStack_1f8 = 0x12a;
      unnamed_function_538(&pcStack_1f0,iStack_140,auStack_178,auStack_200);
      piVar5 = piStack_b4;
      piVar7 = piStack_b8;
      piVar12 = piStack_13c;
      if (piVar14 != (int *)0x0) {
        piVar14[1] = piVar14[1] + 1;
      }
      if (piStack_13c != (int *)0x0) {
        piStack_13c[1] = piStack_13c[1] + 1;
      }
      auStack_220 = auStack_d8._0_12_;
      uStack_214 = auStack_d8._12_4_;
      uVar2 = auStack_c8._0_4_;
      uVar3 = auStack_c8._4_4_;
      if (auStack_c8._4_4_ != 0) {
        *(int *)(auStack_c8._4_4_ + 4) = *(int *)(auStack_c8._4_4_ + 4) + 1;
      }
      iVar6 = iStack_c0;
      piVar4 = piStack_bc;
      if (piStack_bc != (int *)0x0) {
        *(int *)((int)piStack_bc + 4) = *(int *)((int)piStack_bc + 4) + 1;
      }
      if (piStack_b4 != (int *)0x0) {
        piStack_b4[1] = piStack_b4[1] + 1;
      }
      iVar15 = *param1;
      iVar16 = param1[1];
      if (iVar16 != 0) {
        *(int *)(iVar16 + 4) = *(int *)(iVar16 + 4) + 1;
      }
      uStack_30 = auStack_d8._0_4_;
      piStack_2c = auStack_d8._4_4_;
      uStack_28 = auStack_d8._8_4_;
      piStack_24 = (int *)uStack_214;
      iStack_204 = 0x1d67e8;
      uStack_208 = 0x37b3;
      iStack_48 = param2;
      piStack_210 = (int *)export::_Znwm(0x48);
      piStack_210[4] = (int)piVar12;
      piStack_210[3] = iStack_140;
      piStack_210[2] = (int)piVar14;
      piStack_210[1] = iVar13;
      *piStack_210 = param2;
      piStack_210[0xd] = (int)piVar4;
      piStack_210[0xc] = iVar6;
      piStack_210[0xb] = uVar3;
      piStack_210[10] = uVar2;
      piStack_210[0x11] = iVar16;
      piStack_210[0x10] = iVar15;
      piStack_210[0xf] = (int)piVar5;
      piStack_210[0xe] = (int)piVar7;
      auVar17._12_4_ = uStack_214;
      auVar17._0_12_ = auStack_220;
      *(undefined1 (*) [16])(piStack_210 + 6) = auVar17;
      uStack_44 = 0;
      iStack_40 = 0;
      uStack_3c = 0;
      piStack_38 = (int *)0x0;
      auStack_20 = ZEXT816(0);
      auStack_10 = ZEXT816(0);
      unnamed_function_6109(&iStack_48);
      pcVar9 = pcStack_1f0;
      if (*pcStack_1f0 == '\x01') {
        if (pcStack_1f0[1] == '\0') {
          (**(code **)((ulonglong)uStack_208 * 4))
                    (&piStack_210,CONCAT44(in_register_20000014,pcStack_1f0 + 2));
        }
      }
      else {
        if (*(int *)(pcStack_1f0 + 0x14) == *(int *)(pcStack_1f0 + 0x18)) {
          puVar11 = (undefined8 *)unnamed_function_180(pcStack_1f0 + 0x10,&piStack_210);
        }
        else {
          puVar11 = (undefined8 *)
                    (*(int *)(pcStack_1f0 + 0x10) + *(int *)(pcStack_1f0 + 0x14) * 0x10);
          *puVar11 = CONCAT44(uStack_20c,piStack_210);
          *(uint *)(puVar11 + 1) = uStack_208;
          *(int *)((int)puVar11 + 0xc) = iStack_204;
          if (*(int *)(iStack_204 + 4) != 0) {
            uStack_208 = 0;
            iStack_204 = 0x1743cc;
          }
          puVar11 = puVar11 + 2;
        }
        *(int *)(pcVar9 + 0x14) = (int)puVar11 - *(int *)(pcVar9 + 0x10) >> 4;
      }
      if (iVar16 != 0) {
        *(int *)(iVar16 + 4) = *(int *)(iVar16 + 4) + 1;
      }
      iStack_22c = 0x1d67f8;
      uStack_230 = 0x37b4;
      piVar12 = (int *)export::_Znwm(8);
      piVar12[1] = iVar16;
      *piVar12 = iVar15;
      piStack_238 = piVar12;
      if (*pcStack_1f0 == '\x01') {
        if (pcStack_1f0[1] == '\x01') {
          if (pcStack_1f0[0xf] < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (&iStack_48,*(undefined4 *)(pcStack_1f0 + 4),*(undefined4 *)(pcStack_1f0 + 8))
            ;
          }
          else {
            iStack_40 = *(int *)(pcStack_1f0 + 0xc);
            iStack_48 = (int)*(undefined8 *)(pcStack_1f0 + 4);
            uStack_44 = (undefined4)((ulonglong)*(undefined8 *)(pcStack_1f0 + 4) >> 0x20);
          }
          unnamed_function_193(piVar12,&iStack_48);
          if (iStack_40 < 0) {
            unnamed_function_14769(iStack_48);
          }
        }
      }
      else {
        if (*(int *)(pcStack_1f0 + 0x20) == *(int *)(pcStack_1f0 + 0x24)) {
          puVar11 = (undefined8 *)unnamed_function_180(pcStack_1f0 + 0x1c,&piStack_238);
        }
        else {
          puVar11 = (undefined8 *)
                    (*(int *)(pcStack_1f0 + 0x1c) + *(int *)(pcStack_1f0 + 0x20) * 0x10);
          *puVar11 = CONCAT44(uStack_234,piVar12);
          *(undefined4 *)(puVar11 + 1) = uStack_230;
          *(int *)((int)puVar11 + 0xc) = iStack_22c;
          if (*(int *)(iStack_22c + 4) != 0) {
            uStack_230 = 0;
            iStack_22c = 0x1743cc;
          }
          puVar11 = puVar11 + 2;
        }
        *(int *)(pcStack_1f0 + 0x20) = (int)puVar11 - *(int *)(pcStack_1f0 + 0x1c) >> 4;
      }
      if (*(uint *)(iStack_22c + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_22c + 4) * 4))(piStack_238);
      }
      if (*(uint *)(iStack_204 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_204 + 4) * 4))(piStack_210);
      }
      if ((piStack_1ec != (int *)0x0) &&
         (iVar6 = piStack_1ec[1], piStack_1ec[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_1ec + 8) * 4))(piStack_1ec);
        iVar6 = piStack_1ec[2];
        if ((iVar6 == 0) || (piStack_1ec[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_1ec + 0x10) * 4))(piStack_1ec);
        }
      }
      if (*(uint *)(iStack_1f4 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_1f4 + 4) * 4))(auStack_200[0]);
      }
      if ((piStack_18c != (int *)0x0) &&
         (iVar6 = piStack_18c[1], piStack_18c[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_18c + 8) * 4))(piStack_18c);
        iVar6 = piStack_18c[2];
        if ((iVar6 == 0) || (piStack_18c[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_18c + 0x10) * 4))(piStack_18c);
        }
      }
      if ((piStack_194 != (int *)0x0) &&
         (iVar6 = piStack_194[1], piStack_194[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_194 + 8) * 4))(piStack_194);
        iVar6 = piStack_194[2];
        if ((iVar6 == 0) || (piStack_194[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_194 + 0x10) * 4))(piStack_194);
        }
      }
      if ((piStack_19c != (int *)0x0) &&
         (iVar6 = piStack_19c[1], piStack_19c[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_19c + 8) * 4))(piStack_19c);
        iVar6 = piStack_19c[2];
        if ((iVar6 == 0) || (piStack_19c[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_19c + 0x10) * 4))(piStack_19c);
        }
      }
      if ((piStack_154 != (int *)0x0) &&
         (iVar6 = piStack_154[1], piStack_154[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_154 + 8) * 4))(piStack_154);
        iVar6 = piStack_154[2];
        if ((iVar6 == 0) || (piStack_154[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_154 + 0x10) * 4))(piStack_154);
        }
      }
      if ((piStack_15c != (int *)0x0) &&
         (iVar6 = piStack_15c[1], piStack_15c[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_15c + 8) * 4))(piStack_15c);
        iVar6 = piStack_15c[2];
        if ((iVar6 == 0) || (piStack_15c[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_15c + 0x10) * 4))(piStack_15c);
        }
      }
      if ((piStack_164 != (int *)0x0) &&
         (iVar6 = piStack_164[1], piStack_164[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_164 + 8) * 4))(piStack_164);
        iVar6 = piStack_164[2];
        if ((iVar6 == 0) || (piStack_164[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_164 + 0x10) * 4))(piStack_164);
        }
      }
      if ((piVar14 != (int *)0x0) && (iVar6 = piVar14[1], piVar14[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(piVar14);
        iVar6 = piVar14[2];
        if ((iVar6 == 0) || (piVar14[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
        }
      }
      if ((piStack_13c != (int *)0x0) &&
         (iVar6 = piStack_13c[1], piStack_13c[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_13c + 8) * 4))(piStack_13c);
        iVar6 = piStack_13c[2];
        if ((iVar6 == 0) || (piStack_13c[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_13c + 0x10) * 4))(piStack_13c);
        }
      }
      piVar14 = piStack_b4;
      if ((piStack_b4 != (int *)0x0) &&
         (iVar6 = piStack_b4[1], piStack_b4[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 8) * 4))(piStack_b4);
        iVar6 = piVar14[2];
        if ((iVar6 == 0) || (piVar14[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
        }
      }
      piVar14 = piStack_bc;
      if ((piStack_bc != (int *)0x0) &&
         (iVar6 = piStack_bc[1], piStack_bc[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(piStack_bc);
        iVar6 = piVar14[2];
        if ((iVar6 == 0) || (piVar14[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
        }
      }
      uVar2 = auStack_c8._4_4_;
      if (((int *)auStack_c8._4_4_ != (int *)0x0) &&
         (iVar6 = *(int *)(auStack_c8._4_4_ + 4), *(int *)(auStack_c8._4_4_ + 4) = iVar6 + -1,
         iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c8._4_4_ + 8) * 4))(auStack_c8._4_4_);
        iVar6 = *(int *)(uVar2 + 8);
        if ((iVar6 == 0) || (*(int *)(uVar2 + 8) = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
        }
      }
      piVar14 = uStack_88._4_4_;
      if ((uStack_88._4_4_ != (int *)0x0) &&
         (iVar6 = uStack_88._4_4_[1], uStack_88._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_88._4_4_ + 8) * 4))(uStack_88._4_4_);
        iVar6 = piVar14[2];
        if ((iVar6 == 0) || (piVar14[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
        }
      }
      piVar14 = piStack_8c;
      if ((piStack_8c != (int *)0x0) &&
         (iVar6 = piStack_8c[1], piStack_8c[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(piStack_8c);
        iVar6 = piVar14[2];
        if ((iVar6 == 0) || (piVar14[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
        }
      }
      uVar2 = auStack_98._4_4_;
      if (((int *)auStack_98._4_4_ != (int *)0x0) &&
         (iVar6 = *(int *)(auStack_98._4_4_ + 4), *(int *)(auStack_98._4_4_ + 4) = iVar6 + -1,
         iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_98._4_4_ + 8) * 4))(auStack_98._4_4_);
        iVar6 = *(int *)(uVar2 + 8);
        if ((iVar6 == 0) || (*(int *)(uVar2 + 8) = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
        }
      }
    }
    if ((piStack_5c != (int *)0x0) &&
       (iVar6 = piStack_5c[1], piStack_5c[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
      iVar6 = piStack_5c[2];
      if ((iVar6 == 0) || (piStack_5c[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_5c + 0x10) * 4))(piStack_5c);
      }
    }
    if ((piStack_64 != (int *)0x0) &&
       (iVar6 = piStack_64[1], piStack_64[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
      iVar6 = piStack_64[2];
      if ((iVar6 == 0) || (piStack_64[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_64 + 0x10) * 4))(piStack_64);
      }
    }
    if ((piStack_6c != (int *)0x0) &&
       (iVar6 = piStack_6c[1], piStack_6c[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
      iVar6 = piStack_6c[2];
      if ((iVar6 == 0) || (piStack_6c[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_6c + 0x10) * 4))(piStack_6c);
      }
    }
  }
  return;
}



/* F13916   WASM index 13916  Address 0x8102a465 */

void unnamed_function_13916(undefined4 *param1,undefined4 param2)

{
  unnamed_function_13917(*param1);
  return;
}



/* F13917   WASM index 13917  Address 0x8102a471 */

void unnamed_function_13917(int *param1)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined8 *puVar4;
  double dVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  uint uVar11;
  uint *puVar12;
  uint uVar13;
  char *pcVar14;
  uint uVar15;
  char *pcVar16;
  uint *puVar17;
  int *piVar18;
  int *piStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  int *piStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  char *pcStack_8;
  int *piStack_4;
  
  if (*(char *)param1[1] != '\0') {
    iVar6 = *param1;
    *(undefined2 *)(iVar6 + 0x2b5) = 1;
    if ((*(int *)(iVar6 + 0x2ac) != 0) &&
       (iVar7 = *(int *)(*(int *)(iVar6 + 0x10) + 0x114), iVar7 != 0)) {
      uStack_10 = *(undefined4 *)(iVar6 + 0x4c);
      piStack_c = *(int **)(iVar6 + 0x50);
      if (piStack_c != (int *)0x0) {
        piStack_c[1] = piStack_c[1] + 1;
      }
      unnamed_function_3657(&pcStack_8,iVar7,&uStack_10,0);
      piVar9 = piStack_c;
      if ((piStack_c != (int *)0x0) && (iVar8 = piStack_c[1], piStack_c[1] = iVar8 + -1, iVar8 == 0)
         ) {
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
        iVar8 = piVar9[2];
        if ((iVar8 == 0) || (piVar9[2] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
        }
      }
      if ((pcStack_8 != (char *)0x0) && (*pcStack_8 == '\x01')) {
        *(undefined1 *)(iVar6 + 0x2a9) = 1;
        iVar8 = param1[1];
        piVar9 = (int *)param1[2];
        if (piVar9 != (int *)0x0) {
          piVar9[1] = piVar9[1] + 1;
        }
        dVar5 = import::h::now();
        piVar1 = piStack_4;
        pcVar16 = pcStack_8;
        if (piStack_4 != (int *)0x0) {
          piStack_4[1] = piStack_4[1] + 1;
        }
        piVar2 = (int *)export::_Znwm(0x1c);
        piVar2[6] = 0x1743cc;
        *piVar2 = 0x1745dc;
        piVar2[1] = 1;
        piVar2[2] = 0;
        if (piVar1 != (int *)0x0) {
          piVar1[1] = piVar1[1] + 1;
        }
        if (piVar9 != (int *)0x0) {
          piVar9[1] = piVar9[1] + 1;
        }
        uVar11 = 0x37b8;
        puVar3 = (undefined4 *)export::_Znwm(0x28);
        piVar2[5] = 0x37b8;
        iVar10 = piVar2[3];
        piVar2[3] = (int)puVar3;
        *(double *)(puVar3 + 8) = dVar5;
        puVar3[7] = iVar7;
        puVar3[6] = piVar9;
        puVar3[5] = iVar8;
        puVar3[4] = iVar6;
        puVar3[3] = piVar1;
        puVar3[2] = pcVar16;
        puVar3[1] = piVar2;
        piVar18 = piVar2 + 3;
        *puVar3 = piVar18;
        iVar6 = piVar2[6];
        puVar12 = (uint *)0x1d6668;
        piVar2[6] = 0x1d6668;
        if (*(uint *)(iVar6 + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(iVar6 + 4) * 4))(iVar10);
          uVar11 = piVar2[5];
          puVar12 = (uint *)piVar2[6];
        }
        iVar6 = piVar2[4];
        if (*puVar12 == 0) {
          iVar8 = *piVar18;
          pcVar16 = pcStack_8;
          iVar7 = iVar8;
        }
        else {
          iVar8 = (**(code **)((ulonglong)*puVar12 * 4))(*piVar18);
          pcVar16 = pcStack_8;
          iVar7 = iVar8;
          if (*puVar12 != 0) {
            iVar7 = (**(code **)((ulonglong)*puVar12 * 4))(iVar8);
          }
        }
        iStack_14 = 0x1d6678;
        uStack_18 = 0x37b9;
        piStack_20 = (int *)export::_Znwm(0x10);
        piStack_20[1] = iVar6;
        *piStack_20 = iVar7;
        piStack_20[3] = (int)puVar12;
        piStack_20[2] = uVar11;
        uVar13 = puVar12[1];
        pcVar14 = *(char **)(pcVar16 + 4);
        if (*pcVar14 == '\x01') {
          if (pcVar14[1] == '\0') {
            (**(code **)((ulonglong)uVar11 * 4))(piStack_20);
          }
        }
        else {
          if (*(int *)(pcVar14 + 0x14) == *(int *)(pcVar14 + 0x18)) {
            puVar4 = (undefined8 *)unnamed_function_180(pcVar14 + 0x10,&piStack_20);
          }
          else {
            puVar4 = (undefined8 *)(*(int *)(pcVar14 + 0x10) + *(int *)(pcVar14 + 0x14) * 0x10);
            *puVar4 = CONCAT44(uStack_1c,piStack_20);
            *(undefined4 *)(puVar4 + 1) = uStack_18;
            *(int *)((int)puVar4 + 0xc) = iStack_14;
            if (*(int *)(iStack_14 + 4) != 0) {
              uStack_18 = 0;
              iStack_14 = 0x1743cc;
            }
            puVar4 = puVar4 + 2;
          }
          *(int *)(pcVar14 + 0x14) = (int)puVar4 - *(int *)(pcVar14 + 0x10) >> 4;
        }
        iVar10 = iVar8;
        if (*puVar12 != 0) {
          iVar10 = (**(code **)((ulonglong)*puVar12 * 4))(iVar8);
        }
        iStack_24 = 0x1d6688;
        uStack_28 = 0x37ba;
        piStack_30 = (int *)export::_Znwm(0x10);
        piStack_30[1] = iVar6;
        *piStack_30 = iVar10;
        piStack_30[3] = (int)puVar12;
        piStack_30[2] = uVar11;
        uVar15 = puVar12[1];
        pcVar16 = *(char **)(pcVar16 + 4);
        if (*pcVar16 == '\x01') {
          if (pcVar16[1] == '\x01') {
            (**(code **)((ulonglong)uVar11 * 4))(piStack_30);
          }
        }
        else {
          if (*(int *)(pcVar16 + 0x20) == *(int *)(pcVar16 + 0x24)) {
            puVar4 = (undefined8 *)unnamed_function_180(pcVar16 + 0x1c,&piStack_30);
          }
          else {
            puVar4 = (undefined8 *)(*(int *)(pcVar16 + 0x1c) + *(int *)(pcVar16 + 0x20) * 0x10);
            *puVar4 = CONCAT44(uStack_2c,piStack_30);
            *(undefined4 *)(puVar4 + 1) = uStack_28;
            *(int *)((int)puVar4 + 0xc) = iStack_24;
            if (*(int *)(iStack_24 + 4) != 0) {
              uStack_28 = 0;
              iStack_24 = 0x1743cc;
            }
            puVar4 = puVar4 + 2;
          }
          *(int *)(pcVar16 + 0x20) = (int)puVar4 - *(int *)(pcVar16 + 0x1c) >> 4;
        }
        if (*(uint *)(iStack_24 + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(iStack_24 + 4) * 4))(piStack_30);
        }
        puVar17 = (uint *)0x1743cc;
        if (uVar15 == 0) {
          puVar17 = puVar12;
        }
        if (puVar17[1] != 0) {
          (**(code **)((ulonglong)puVar17[1] * 4))(iVar10);
        }
        if (*(uint *)(iStack_14 + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(iStack_14 + 4) * 4))(piStack_20);
        }
        puVar17 = (uint *)0x1743cc;
        if (uVar13 == 0) {
          puVar17 = puVar12;
        }
        if (puVar17[1] != 0) {
          (**(code **)((ulonglong)puVar17[1] * 4))(iVar7);
        }
        if (puVar12[1] != 0) {
          (**(code **)((ulonglong)puVar12[1] * 4))(iVar8);
        }
        iVar6 = piVar2[1];
        piVar2[1] = iVar6 + -1;
        if (iVar6 == 0) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
          iVar6 = piVar2[2];
          if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
          }
        }
        if ((piVar1 != (int *)0x0) && (iVar6 = piVar1[1], piVar1[1] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
          iVar6 = piVar1[2];
          if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
          }
        }
        if ((piVar9 != (int *)0x0) && (iVar6 = piVar9[1], piVar9[1] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
          iVar6 = piVar9[2];
          if ((iVar6 == 0) || (piVar9[2] = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
          }
        }
      }
      if ((piStack_4 != (int *)0x0) && (iVar6 = piStack_4[1], piStack_4[1] = iVar6 + -1, iVar6 == 0)
         ) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
        iVar6 = piStack_4[2];
        if ((iVar6 == 0) || (piStack_4[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
        }
      }
    }
  }
  unnamed_function_192(param1 + 3);
  return;
}



/* F13918   WASM index 13918  Address 0x8102aa5b */

void unnamed_function_13918(int *param1,int *param2)

{
  undefined4 param1_00;
  int iVar1;
  longlong lVar2;
  double param1_01;
  int *piVar3;
  int iVar4;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  piVar3 = (int *)*param1;
  if (*(char *)piVar3[1] == '\x01') {
    iVar4 = *piVar3;
    uStack_4 = 4;
    uStack_8 = 0x142bfb;
    uStack_10 = 0x400142bfb;
    param1_00 = unnamed_function_7014(iVar4 + 0x18,&uStack_10);
    iVar1 = unnamed_function_5749(param1_00);
    if (iVar1 == 0) {
      param1_01 = unnamed_function_5753(param1_00);
    }
    else {
      lVar2 = unnamed_function_5751(param1_00);
      param1_01 = (double)lVar2;
    }
    uStack_20 = unnamed_function_5280(param1_01);
    uStack_1c = *(undefined4 *)(iVar4 + 4);
    iStack_18 = *param2;
    if (-1 < *(char *)((int)param2 + 0xb)) {
      iStack_18 = (int)param2;
    }
    unnamed_function_7048(2,0x136a9d,&uStack_20);
  }
  unnamed_function_13917(piVar3 + 3);
  return;
}



/* F13919   WASM index 13919  Address 0x8102ab12 */

void unnamed_function_13919(int *param1)

{
  char *pcVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 *puStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  char *pcStack_18;
  int *piStack_14;
  undefined8 uStack_10;
  int iStack_8;
  
  puVar4 = (undefined4 *)*param1;
  if (*(char *)puVar4[1] == '\0') {
    unnamed_function_192(puVar4 + 3);
  }
  else {
    unnamed_function_13915(&pcStack_18,*puVar4);
    uVar5 = puVar4[3];
    iVar6 = puVar4[4];
    if (iVar6 != 0) {
      *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
    }
    iStack_1c = 0x1d6714;
    uStack_20 = 0x37bb;
    puStack_28 = (undefined4 *)export::_Znwm(8);
    pcVar1 = pcStack_18;
    puStack_28[1] = iVar6;
    *puStack_28 = uVar5;
    if (*pcStack_18 == '\x01') {
      if (pcStack_18[1] == '\0') {
        unnamed_function_192(puStack_28);
      }
    }
    else {
      if (*(int *)(pcStack_18 + 0x14) == *(int *)(pcStack_18 + 0x18)) {
        puVar3 = (undefined8 *)unnamed_function_180(pcStack_18 + 0x10,&puStack_28);
      }
      else {
        puVar3 = (undefined8 *)(*(int *)(pcStack_18 + 0x10) + *(int *)(pcStack_18 + 0x14) * 0x10);
        *puVar3 = CONCAT44(uStack_24,puStack_28);
        *(undefined4 *)(puVar3 + 1) = uStack_20;
        *(int *)((int)puVar3 + 0xc) = iStack_1c;
        if (*(int *)(iStack_1c + 4) != 0) {
          uStack_20 = 0;
          iStack_1c = 0x1743cc;
        }
        puVar3 = puVar3 + 2;
      }
      *(int *)(pcVar1 + 0x14) = (int)puVar3 - *(int *)(pcVar1 + 0x10) >> 4;
    }
    uVar5 = puVar4[3];
    iVar6 = puVar4[4];
    if (iVar6 != 0) {
      *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
    }
    iVar2 = 0x1d6724;
    iStack_2c = 0x1d6724;
    uStack_30 = 0x37bc;
    puVar4 = (undefined4 *)export::_Znwm(8);
    puVar4[1] = iVar6;
    *puVar4 = uVar5;
    puStack_38 = puVar4;
    if (*pcStack_18 == '\x01') {
      if (pcStack_18[1] == '\x01') {
        if (pcStack_18[0xf] < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_10,*(undefined4 *)(pcStack_18 + 4),*(undefined4 *)(pcStack_18 + 8));
        }
        else {
          iStack_8 = *(int *)(pcStack_18 + 0xc);
          uStack_10 = *(undefined8 *)(pcStack_18 + 4);
        }
        unnamed_function_193(puVar4,&uStack_10);
        if (iStack_8 < 0) {
          unnamed_function_14769((undefined4)uStack_10);
        }
      }
    }
    else {
      if (*(int *)(pcStack_18 + 0x20) == *(int *)(pcStack_18 + 0x24)) {
        puVar3 = (undefined8 *)unnamed_function_180(pcStack_18 + 0x1c,&puStack_38);
      }
      else {
        puVar3 = (undefined8 *)(*(int *)(pcStack_18 + 0x1c) + *(int *)(pcStack_18 + 0x20) * 0x10);
        *(undefined4 *)((int)puVar3 + 0xc) = 0x1d6724;
        *puVar3 = CONCAT44(uStack_34,puVar4);
        *(undefined4 *)(puVar3 + 1) = 0x37bc;
        iStack_2c = 0x1743cc;
        uStack_30 = 0;
        puVar3 = puVar3 + 2;
      }
      *(int *)(pcStack_18 + 0x20) = (int)puVar3 - *(int *)(pcStack_18 + 0x1c) >> 4;
      iVar2 = iStack_2c;
    }
    if (*(uint *)(iVar2 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar2 + 4) * 4))(puStack_38);
    }
    if (*(uint *)(iStack_1c + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_1c + 4) * 4))(puStack_28);
    }
    if ((piStack_14 != (int *)0x0) &&
       (iVar6 = piStack_14[1], piStack_14[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar6 = piStack_14[2];
      if ((iVar6 == 0) || (piStack_14[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
      }
    }
  }
  return;
}



/* F13920   WASM index 13920  Address 0x8102ae02 */

/* WARNING: Removing unreachable block (ram,0x8102ba63) */
/* WARNING: Removing unreachable block (ram,0x8102ba6d) */
/* WARNING: Removing unreachable block (ram,0x8102ba80) */
/* WARNING: Removing unreachable block (ram,0x8102ba98) */
/* WARNING: Removing unreachable block (ram,0x8102baa4) */
/* WARNING: Removing unreachable block (ram,0x8102ba96) */
/* WARNING: Removing unreachable block (ram,0x8102baa7) */
/* WARNING: Removing unreachable block (ram,0x8102ba7e) */
/* WARNING: Removing unreachable block (ram,0x8102ba6b) */
/* WARNING: Removing unreachable block (ram,0x8102bab6) */
/* WARNING: Removing unreachable block (ram,0x8102bac2) */
/* WARNING: Removing unreachable block (ram,0x8102bac0) */
/* WARNING: Removing unreachable block (ram,0x8102bacd) */
/* WARNING: Removing unreachable block (ram,0x8102bad9) */
/* WARNING: Removing unreachable block (ram,0x8102bad7) */
/* WARNING: Removing unreachable block (ram,0x8102bae4) */

void unnamed_function_13920(int *param1,int param2,int param3)

{
  bool bVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined4 ******ppppppuVar4;
  longlong *plVar5;
  undefined4 *******pppppppuVar6;
  int *piVar7;
  int *piVar8;
  int *param1_00;
  undefined4 uVar9;
  int *piVar10;
  double dVar11;
  int iVar12;
  longlong *plVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  undefined1 (*pauVar16) [16];
  int *piVar17;
  int *piVar18;
  undefined4 param2_00;
  int iVar19;
  int iVar20;
  int iVar21;
  undefined4 *param1_01;
  uint uVar22;
  undefined1 *param2_01;
  int iVar23;
  uint uVar24;
  undefined8 *param1_02;
  uint uVar25;
  undefined1 *puStack_90;
  int aiStack_8c [2];
  int *apiStack_84 [3];
  int iStack_78;
  undefined4 uStack_74;
  int iStack_70;
  int iStack_6c;
  uint uStack_68;
  int *piStack_64;
  int *piStack_60;
  int iStack_5c;
  uint uStack_58;
  undefined4 uStack_54;
  undefined8 uStack_50;
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [8];
  undefined8 uStack_30;
  undefined8 uStack_28;
  ulonglong uStack_20;
  undefined4 uStack_18;
  int iStack_14;
  undefined4 ******ppppppuStack_10;
  uint uStack_c;
  undefined4 uStack_8;
  uint *puStack_4;
  
  if (*(char *)((int *)*param1)[1] != '\x01') {
    return;
  }
  iVar12 = *(int *)*param1;
  plVar13 = (longlong *)(param2 + 8);
  iVar21 = (int)*(char *)(param2 + 0x13);
  bVar1 = -1 < iVar21;
  iVar20 = *(int *)(param2 + 0xc);
  if (bVar1) {
    iVar20 = iVar21;
  }
  if (iVar20 == 3) {
    plVar5 = *(longlong **)plVar13;
    if (bVar1) {
      plVar5 = plVar13;
    }
    if ((short)*plVar5 != 0x6e65 || *(char *)((int)plVar5 + 2) != 'd') {
      return;
    }
    iVar20 = *(int *)(iVar12 + 0x2b0);
    if (iVar20 == 0) {
      return;
    }
    if (param3 == 0) {
      param3 = iVar20 + 0xc;
    }
    unnamed_function_6533(iVar20,param3);
    return;
  }
  if (iVar20 == 4) {
    return;
  }
  if (iVar20 == 5) {
    plVar5 = *(longlong **)plVar13;
    if (bVar1) {
      plVar5 = plVar13;
    }
    if ((int)*plVar5 == 0x6e756f73 && *(char *)((int)plVar5 + 4) == 'd') {
      puVar14 = (undefined4 *)(param2 + 0x14);
      iVar20 = *(int *)(*(int *)(iVar12 + 0x10) + 0x114);
      if (iVar20 == 0) {
        return;
      }
      iVar19 = (int)*(char *)(param2 + 0x1f);
      iVar21 = *(int *)(param2 + 0x18);
      if (-1 < iVar19) {
        iVar21 = iVar19;
      }
      if (iVar21 == 0) {
        return;
      }
      iVar23 = *(int *)(iVar12 + 0x2b0);
      if (iVar23 != 0) {
        if (9 < iVar21) {
          puVar15 = (undefined4 *)*puVar14;
          if (-1 < iVar19) {
            puVar15 = puVar14;
          }
          plVar13 = (longlong *)((int)puVar15 + iVar21);
          param1_01 = puVar15;
          while (plVar5 = (longlong *)unnamed_function_14742(param1_01,0x5f,iVar21 + -9),
                plVar5 != (longlong *)0x0) {
            if (*plVar5 == 0x6e61445f5846535f && (short)plVar5[1] == 0x6563) {
              if ((plVar5 != plVar13) && ((int)plVar5 - (int)puVar15 != -1)) goto code_r0x8102af68;
              break;
            }
            param1_01 = (undefined4 *)((int)plVar5 + 1);
            iVar21 = (int)plVar13 - (int)param1_01;
            if (iVar21 < 10) break;
          }
        }
        dVar11 = SQRT(*(double *)(iVar12 + 0x270));
        if (*(double *)(iVar12 + 0x270) == 0.0) {
          dVar11 = 0.0;
        }
        iVar21 = unnamed_function_6535(iVar23,dVar11);
        if (iVar21 != 0) {
          return;
        }
      }
code_r0x8102af68:
      iVar21 = *(int *)(iVar12 + 0x4c);
      piStack_64 = (int *)0x0;
      uStack_68 = uStack_68 & 0xffffff00;
      piStack_60 = (int *)0x0;
      iStack_5c = 0;
      uStack_58 = uStack_58 & 0xffffff00;
      uStack_50 = 0;
      auStack_48 = ZEXT816(0);
      _auStack_38 = ZEXT816(0);
      uStack_c = 0;
      uStack_8 = 0;
      ppppppuStack_10 = (undefined4 ******)((uint)ppppppuStack_10 & 0xffffff00);
      iStack_14 = 0x1743cc;
      uStack_18 = 0x8c9;
      puStack_4 = (uint *)0x0;
      unnamed_function_13986(&uStack_74,iVar12);
      uStack_30._4_4_ = uStack_74;
      uStack_28 = CONCAT44(iStack_6c,iStack_70);
      unnamed_function_3721
                (iVar20,puVar14,-*(double *)(iVar21 + 0x30),*(double *)(iVar21 + 0x38),
                 *(double *)(iVar21 + 0x40),&uStack_68);
      if ((int)puStack_4 < 0) {
        unnamed_function_14769(uStack_c);
      }
      if (*(uint *)(iStack_14 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_14 + 4) * 4))((undefined4)uStack_20);
      }
      iVar20 = uStack_30._4_4_;
      if (uStack_30._4_4_ != 0) {
        if ((int)uStack_28 != 0) {
          iVar12 = (int)uStack_28 * 0xc;
          do {
            iVar21 = iVar12 + iVar20;
            if (*(char *)(iVar21 + -1) < '\0') {
              unnamed_function_14769(*(undefined4 *)(iVar21 + -0xc));
            }
            iVar12 = iVar12 + -0xc;
          } while (iVar12 != 0);
        }
        uStack_28 = CONCAT44(uStack_28._4_4_,(iVar20 - uStack_30._4_4_) / 0xc);
        unnamed_function_14769(uStack_30._4_4_);
      }
      if (uStack_30._3_1_ < '\0') {
        unnamed_function_14769(auStack_38._0_4_);
      }
      if (-1 < iStack_5c) {
        return;
      }
      unnamed_function_14769(piStack_64);
      return;
    }
    plVar5 = *(longlong **)plVar13;
    if (-1 < iVar21) {
      plVar5 = plVar13;
    }
    if ((int)*plVar5 != 0x5f676174 || *(char *)((int)plVar5 + 4) != 'p') {
      return;
    }
  }
  else {
    if (iVar20 == 6) {
      return;
    }
    if (iVar20 == 7) {
      return;
    }
    if (iVar20 != 8) {
      return;
    }
    plVar5 = *(longlong **)plVar13;
    if (bVar1) {
      plVar5 = plVar13;
    }
    if (*plVar5 != 0x656c636974726170) {
      return;
    }
  }
  uVar22 = (uint)*(char *)(param2 + 0x1f);
  uVar24 = *(uint *)(param2 + 0x18);
  if (-1 < (int)uVar22) {
    uVar24 = uVar22;
  }
  if (uVar24 == 0) {
    return;
  }
  puVar14 = (undefined4 *)(param2 + 0x14);
  uStack_30 = 0;
  uStack_28 = uStack_28 & 0xffffffff00000000;
  iVar21 = (int)*(char *)(param2 + 0x13);
  iVar20 = *(int *)(param2 + 0xc);
  if (-1 < iVar21) {
    iVar20 = iVar21;
  }
  if (iVar20 == 5) {
    piVar7 = *(int **)(param2 + 8);
    if (-1 < iVar21) {
      piVar7 = (int *)(param2 + 8);
    }
    if (*piVar7 != 0x5f676174 || (char)piVar7[1] != 'p') goto code_r0x8102b35b;
    puVar15 = (undefined4 *)*puVar14;
    if (-1 < (int)uVar22) {
      puVar15 = puVar14;
    }
    iVar20 = unnamed_function_14742(puVar15,0x3a,uVar24);
    if ((iVar20 == 0) || (uVar22 = iVar20 - (int)puVar15, uVar22 == 0xffffffff))
    goto code_r0x8102bca4;
    if (uVar22 <= uVar24) {
      uVar24 = uVar22;
    }
    if (0x7fffffee < uVar24) {
code_r0x8102bcc8:
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
    if (uVar24 < 0xb) {
      uStack_8 = CONCAT13((char)uVar24,(undefined3)uStack_8);
      pppppppuVar6 = &ppppppuStack_10;
    }
    else {
      pppppppuVar6 = (undefined4 *******)export::_Znwm((uVar24 & 0x7ffffff0) + 0x10);
      uStack_8 = (uVar24 & 0x7ffffff0) + 0x80000010;
      ppppppuStack_10 = pppppppuVar6;
      uStack_c = uVar24;
    }
    if (uVar24 != 0) {
      memory_copy(0,0,uVar24,puVar15,pppppppuVar6);
    }
    *(undefined1 *)((int)pppppppuVar6 + uVar24) = 0;
    dVar11 = unnamed_function_13135(&ppppppuStack_10);
    if (uStack_8 < 0) {
      unnamed_function_14769(ppppppuStack_10);
    }
    uVar25 = (uint)*(char *)(param2 + 0x1f);
    uVar24 = *(uint *)(param2 + 0x18);
    if (-1 < (int)uVar25) {
      uVar24 = uVar25;
    }
    if (uVar24 <= uVar22) {
      unnamed_function_655();
      do {
        halt_trap();
      } while( true );
    }
    uVar24 = uVar24 - (uVar22 + 1);
    if (0x7fffffee < uVar24) goto code_r0x8102bcc8;
    puVar15 = (undefined4 *)*puVar14;
    if (uVar24 < 0xb) {
      uStack_8 = CONCAT13((char)uVar24,(undefined3)uStack_8);
      pppppppuVar6 = &ppppppuStack_10;
    }
    else {
      pppppppuVar6 = (undefined4 *******)export::_Znwm((uVar24 & 0x7ffffff0) + 0x10);
      uStack_8 = (uVar24 & 0x7ffffff0) + 0x80000010;
      ppppppuStack_10 = pppppppuVar6;
      uStack_c = uVar24;
    }
    if (uVar24 != 0) {
      if (-1 < (int)uVar25) {
        puVar15 = puVar14;
      }
      memory_copy(0,0,uVar24,(int)puVar15 + uVar22 + 1,pppppppuVar6);
    }
    *(undefined1 *)((int)pppppppuVar6 + uVar24) = 0;
    if (uStack_28._3_1_ < '\0') {
      unnamed_function_14769((undefined4)uStack_30);
    }
    uStack_28 = CONCAT44(uStack_28._4_4_,uStack_8);
    uStack_30._4_4_ = uStack_c;
    uStack_30._0_4_ = ppppppuStack_10;
  }
  else {
code_r0x8102b35b:
    dVar11 = unnamed_function_13135(puVar14);
  }
  if (0.0 <= dVar11) {
    pauVar16 = *(undefined1 (**) [16])(iVar12 + 1000);
    if (pauVar16 == (undefined1 (*) [16])0x0) {
      pauVar16 = (undefined1 (*) [16])export::_Znwm(0x20);
      *(undefined8 *)pauVar16[1] = 0;
      *pauVar16 = ZEXT816(0);
      *(undefined8 *)(pauVar16[1] + 8) = 0x3f80000000000000;
      *(undefined1 (**) [16])(iVar12 + 1000) = pauVar16;
    }
    iVar20 = unnamed_function_169(*pauVar16 + 0xc,auStack_38 + 8);
    if (iVar20 == 0) {
      piVar7 = (int *)export::_Znwm(0x28);
      piVar7[4] = 0;
      piVar7[5] = 0;
      *piVar7 = 0x177410;
      piVar7[1] = 0;
      piVar7[2] = 0;
      *(undefined1 (*) [16])(piVar7 + 6) = ZEXT816(0);
      iVar21 = (int)uStack_28._3_1_;
      iVar20 = uStack_30._4_4_;
      if (-1 < iVar21) {
        iVar20 = iVar21;
      }
      if (iVar20 == 0) {
        auStack_48._0_8_ = 0x1d680800000000;
        auStack_48._0_4_ = 0x37c1;
        uStack_50 = CONCAT44(uStack_50._4_4_,iVar12);
        unnamed_function_13907(auStack_48 + 8,iVar12 + 0x450,&uStack_50);
      }
      else {
        iStack_78 = iVar12;
        if (-1 < iVar21) {
          iStack_6c = (int)uStack_28;
          uStack_74 = (undefined4)uStack_30;
          iStack_70 = uStack_30._4_4_;
        }
        else {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_74,(undefined4)uStack_30,uStack_30._4_4_);
        }
        iVar20 = iStack_78;
        piVar7[1] = piVar7[1] + 1;
        uStack_54 = 0x1d6818;
        uStack_58 = 0x37c0;
        piVar17 = (int *)export::_Znwm(0x18);
        iVar21 = iStack_6c;
        *piVar17 = iVar20;
        piVar17[5] = (int)piVar7;
        piVar17[4] = (int)(piVar7 + 4);
        uVar2 = CONCAT44(iStack_70,uStack_74);
        uStack_74 = 0;
        iStack_70 = 0;
        *(undefined8 *)(piVar17 + 1) = uVar2;
        iStack_6c = 0;
        piVar17[3] = iVar21;
        uStack_68 = 0;
        piStack_64 = (int *)0x0;
        piStack_60 = piVar17;
        unnamed_function_13907(auStack_48 + 8,iVar12 + 0x450,&piStack_60);
        piVar8 = (int *)piVar17[5];
        if ((piVar8 != (int *)0x0) && (iVar20 = piVar8[1], piVar8[1] = iVar20 + -1, iVar20 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
          iVar20 = piVar8[2];
          if ((iVar20 == 0) || (piVar8[2] = iVar20 + -1, iVar20 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
          }
        }
        if (*(char *)((int)piVar17 + 0xf) < '\0') {
          unnamed_function_14769(piVar17[1]);
        }
        unnamed_function_14769(piVar17);
        piVar17 = piStack_64;
        if ((piStack_64 != (int *)0x0) &&
           (iVar20 = piStack_64[1], piStack_64[1] = iVar20 + -1, iVar20 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
          iVar20 = piVar17[2];
          if ((iVar20 == 0) || (piVar17[2] = iVar20 + -1, iVar20 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(piVar17);
          }
        }
        if (iStack_6c < 0) {
          unnamed_function_14769(uStack_74);
        }
      }
      iVar20 = *(int *)(iVar12 + 0x450);
      piVar17 = *(int **)(iVar12 + 0x454);
      if (piVar17 != (int *)0x0) {
        piVar17[1] = piVar17[1] + 1;
      }
      piVar8 = (int *)export::_Znwm(0x18);
      *piVar8 = 0x1745c0;
      piVar8[1] = 0;
      piVar8[2] = 0;
      *(undefined8 *)(piVar8 + 4) = *(undefined8 *)(iVar12 + 0x60);
      if (piVar17 != (int *)0x0) {
        piVar17[1] = piVar17[1] + 1;
      }
      piVar8[1] = piVar8[1] + 1;
      param1_00 = (int *)export::_Znwm(0x14);
      param1_00[4] = (int)piVar8;
      param1_00[3] = (int)(piVar8 + 4);
      param1_00[2] = (int)piVar17;
      param1_00[1] = iVar20;
      *param1_00 = iVar12;
      piVar18 = *(int **)(iVar12 + 1000);
      param2_00 = *(undefined4 *)(iVar12 + 0x10);
      uVar9 = export::_Znwm(0x34);
      ppppppuStack_10 = auStack_48._8_4_;
      ppppppuVar4 = ppppppuStack_10;
      uStack_c = auStack_48._12_4_;
      uStack_8 = auStack_38._0_4_;
      uVar3 = auStack_38._4_4_;
      puStack_4 = (uint *)auStack_38._4_4_;
      if (*(uint *)auStack_38._4_4_ != 0) {
        ppppppuStack_10 =
             (undefined4 ******)
             (**(code **)((ulonglong)*(uint *)auStack_38._4_4_ * 4))(ppppppuStack_10);
      }
      iStack_14 = 0x1d6828;
      uStack_18 = 0x37c2;
      uStack_20 = ZEXT48(param1_00);
      piVar10 = (int *)export::_Znwm(0x14);
      piVar10[2] = (int)piVar17;
      piVar10[1] = iVar20;
      *piVar10 = iVar12;
      if (piVar17 != (int *)0x0) {
        piVar17[1] = piVar17[1] + 1;
      }
      piVar10[4] = (int)piVar8;
      piVar10[3] = (int)(piVar8 + 4);
      piVar8[1] = piVar8[1] + 1;
      uStack_20 = CONCAT44(uStack_20._4_4_,piVar10);
      uVar9 = unnamed_function_13136(uVar9,param2_00,&ppppppuStack_10,&uStack_20,1);
      if (*(uint *)(iStack_14 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_14 + 4) * 4))((undefined4)uStack_20);
      }
      if (puStack_4[1] != 0) {
        (**(code **)((ulonglong)puStack_4[1] * 4))(ppppppuStack_10);
      }
      param2_01 = auStack_38 + 8;
      iVar20 = unnamed_function_169(piVar18 + 3,param2_01);
      if (iVar20 == 0) {
        iVar20 = piVar18[1];
        puStack_90 = param2_01;
        apiStack_84[0] = piVar18 + 3;
        unnamed_function_167(aiStack_8c,apiStack_84,param2_01,&puStack_90);
        *(int *)(aiStack_8c[0] + 0x14) = iVar20;
        if (piVar18[1] == piVar18[2]) {
          iVar20 = piVar18[1];
          uVar24 = iVar20 + 1;
          if (0xfffffff < uVar24) {
            unnamed_function_201();
            do {
              halt_trap();
            } while( true );
          }
          uVar22 = piVar18[2] << 1;
          if (uVar22 <= uVar24) {
            uVar22 = uVar24;
          }
          uVar24 = 0xfffffff;
          if ((uint)piVar18[2] < 0x7ffffff) {
            uVar24 = uVar22;
          }
          if (uVar24 == 0) {
            iVar12 = 0;
          }
          else {
            if (0xfffffff < uVar24) {
              unnamed_function_197();
              do {
                halt_trap();
              } while( true );
            }
            iVar12 = export::_Znwm(uVar24 << 4);
          }
          param1_02 = (undefined8 *)(iVar12 + iVar20 * 0x10);
          if (uStack_28._3_1_ < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (param1_02,(undefined4)uStack_30,uStack_30._4_4_);
            iVar20 = piVar18[1];
          }
          else {
            *(int *)(param1_02 + 1) = (int)uStack_28;
            *param1_02 = uStack_30;
          }
          *(undefined4 *)((int)param1_02 + 0xc) = uVar9;
          iVar21 = iVar20 * 0x10;
          iVar12 = *piVar18;
          if (iVar21 != 0) {
            memory_copy(0,0,iVar21,iVar12,param1_02 + iVar20 * -2);
          }
          piVar18[2] = uVar24;
          piVar18[1] = iVar21 + 0x10 >> 4;
          *piVar18 = (int)(param1_02 + iVar20 * -2);
          if (iVar12 != 0) {
            unnamed_function_14769(iVar12);
          }
        }
        else {
          param1_02 = (undefined8 *)(*piVar18 + piVar18[1] * 0x10);
          if (uStack_28._3_1_ < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (param1_02,(undefined4)uStack_30,uStack_30._4_4_);
          }
          else {
            *(int *)(param1_02 + 1) = (int)uStack_28;
            *param1_02 = uStack_30;
          }
          *(undefined4 *)((int)param1_02 + 0xc) = uVar9;
        }
        piVar18[1] = (int)param1_02 + (0x10 - *piVar18) >> 4;
      }
      else {
        iVar12 = *piVar18;
        iVar23 = *(int *)(iVar20 + 0x14);
        iVar21 = iVar12 + iVar23 * 0x10;
        iVar19 = *(int *)(iVar21 + 0xc);
        *(undefined4 *)(iVar21 + 0xc) = uVar9;
        if (iVar19 != 0) {
          piVar10 = *(int **)(iVar19 + 0x28);
          if ((piVar10 != (int *)0x0) &&
             (iVar12 = piVar10[1], piVar10[1] = iVar12 + -1, iVar12 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
            iVar12 = piVar10[2];
            if ((iVar12 == 0) || (piVar10[2] = iVar12 + -1, iVar12 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
            }
          }
          uVar24 = *(uint *)(*(int *)(iVar19 + 0x20) + 4);
          if (uVar24 != 0) {
            (**(code **)((ulonglong)uVar24 * 4))(*(undefined4 *)(iVar19 + 0x14));
          }
          uVar24 = *(uint *)(*(int *)(iVar19 + 0x10) + 4);
          if (uVar24 != 0) {
            (**(code **)((ulonglong)uVar24 * 4))(*(undefined4 *)(iVar19 + 4));
          }
          unnamed_function_14769(iVar19);
          iVar12 = *piVar18;
          iVar23 = *(int *)(iVar20 + 0x14);
        }
        param1_02 = (undefined8 *)(iVar23 * 0x10 + iVar12);
      }
      puVar14 = (undefined4 *)((int)param1_02 + 0xc);
      piVar18 = (int *)param1_00[4];
      if ((piVar18 != (int *)0x0) && (iVar20 = piVar18[1], piVar18[1] = iVar20 + -1, iVar20 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar18 + 8) * 4))(piVar18);
        iVar20 = piVar18[2];
        if ((iVar20 == 0) || (piVar18[2] = iVar20 + -1, iVar20 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(piVar18);
        }
      }
      piVar18 = (int *)param1_00[2];
      if ((piVar18 != (int *)0x0) && (iVar20 = piVar18[1], piVar18[1] = iVar20 + -1, iVar20 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar18 + 8) * 4))(piVar18);
        iVar20 = piVar18[2];
        if ((iVar20 == 0) || (piVar18[2] = iVar20 + -1, iVar20 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(piVar18);
        }
      }
      unnamed_function_14769(param1_00);
      iVar20 = piVar8[1];
      piVar8[1] = iVar20 + -1;
      if (iVar20 == 0) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
        iVar20 = piVar8[2];
        if ((iVar20 == 0) || (piVar8[2] = iVar20 + -1, iVar20 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
        }
      }
      if ((piVar17 != (int *)0x0) && (iVar20 = piVar17[1], piVar17[1] = iVar20 + -1, iVar20 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar17 + 8) * 4))(piVar17);
        iVar20 = piVar17[2];
        if ((iVar20 == 0) || (piVar17[2] = iVar20 + -1, iVar20 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(piVar17);
        }
      }
      if (*(uint *)(uVar3 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(uVar3 + 4) * 4))(ppppppuVar4);
      }
      iVar20 = piVar7[1];
      piVar7[1] = iVar20 + -1;
      if (iVar20 == 0) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
        iVar20 = piVar7[2];
        if ((iVar20 == 0) || (piVar7[2] = iVar20 + -1, iVar20 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
        }
      }
    }
    else {
      puVar14 = (undefined4 *)(*(int *)*pauVar16 + *(int *)(iVar20 + 0x14) * 0x10 + 0xc);
    }
    unnamed_function_13138(*puVar14,dVar11);
  }
code_r0x8102bca4:
  if (uStack_28._3_1_ < '\0') {
    unnamed_function_14769((undefined4)uStack_30);
  }
  return;
}



/* F13921   WASM index 13921  Address 0x8102bd18 */

void unnamed_function_13921(int *param1,undefined4 param2)

{
  undefined1 auVar1 [16];
  char *pcVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  undefined8 uVar8;
  int *piVar9;
  int *piVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  int iVar13;
  double dVar14;
  int *piVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  undefined8 *puVar19;
  int *piVar20;
  int *piVar21;
  undefined4 *param1_00;
  int iVar22;
  undefined8 *puVar23;
  undefined4 param1_01;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  undefined1 auVar28 [16];
  undefined1 auStack_200 [16];
  undefined1 auStack_1f0 [16];
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  int *piStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  int iStack_1b4;
  int *piStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  int iStack_1a4;
  undefined8 uStack_1a0;
  undefined4 uStack_198;
  int iStack_194;
  char *pcStack_190;
  int *piStack_18c;
  undefined1 *puStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  int iStack_178;
  undefined4 uStack_174;
  undefined1 auStack_170 [16];
  undefined8 uStack_160;
  undefined4 auStack_158 [2];
  undefined1 auStack_150 [16];
  undefined1 auStack_140 [4];
  undefined1 auStack_13c [12];
  undefined8 uStack_130;
  int iStack_128;
  int iStack_124;
  int iStack_120;
  undefined8 uStack_11c;
  uint uStack_114;
  int *piStack_110;
  int *piStack_10c;
  int iStack_108;
  undefined4 uStack_104;
  undefined1 auStack_100 [4];
  int *piStack_fc;
  undefined1 auStack_f8 [3];
  char cStack_f5;
  undefined4 uStack_f4;
  undefined2 uStack_f0;
  undefined1 uStack_ee;
  undefined5 uStack_ed;
  undefined4 uStack_ec;
  undefined4 *puStack_e8;
  undefined2 uStack_e4;
  undefined1 uStack_e2;
  uint uStack_e1;
  undefined1 uStack_dd;
  int *piStack_dc;
  undefined2 uStack_d8;
  undefined1 uStack_d6;
  undefined4 uStack_d5;
  undefined1 uStack_d1;
  int iStack_d0;
  uint uStack_cc;
  undefined4 uStack_c8;
  undefined2 uStack_c4;
  undefined1 uStack_c2;
  undefined1 uStack_c1;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  int *piStack_b4;
  undefined1 auStack_b0 [8];
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined1 uStack_9c;
  undefined1 uStack_9b;
  undefined1 uStack_95;
  undefined4 uStack_94;
  undefined1 uStack_90;
  undefined1 uStack_8f;
  undefined1 uStack_89;
  undefined8 *puStack_88;
  undefined8 uStack_84;
  undefined8 *puStack_7c;
  undefined8 uStack_78;
  undefined1 (*pauStack_70) [16];
  undefined8 uStack_6c;
  undefined1 (*pauStack_64) [16];
  undefined8 uStack_60;
  int iStack_54;
  undefined8 uStack_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  char cStack_38;
  undefined1 auStack_37 [15];
  undefined4 *puStack_28;
  int *piStack_24;
  int iStack_20;
  int *piStack_1c;
  int *piStack_18;
  int *piStack_14;
  undefined8 uStack_10;
  int iStack_8;
  
  piVar15 = (int *)*param1;
  if (*(char *)piVar15[1] == '\0') {
    unnamed_function_192(piVar15 + 0x10);
    return;
  }
  iVar16 = *piVar15;
  dVar14 = unnamed_function_13922(iVar16);
  iVar17 = *(int *)(piVar15[3] + 0x10);
  if ((dVar14 != 1.0) && (iVar17 != 0)) {
    *(double *)(iVar17 + 0x78) = dVar14;
    *(double *)(iVar17 + 0x70) = dVar14;
    *(double *)(iVar17 + 0x68) = -dVar14;
  }
  _auStack_f8 = unnamed_function_13922(iVar16);
  _uStack_f0 = 0;
  _auStack_100 = CONCAT71(stack0xffffff01,2);
  puStack_e8 = (undefined4 *)0x0;
  uStack_e4 = 0;
  uStack_e2 = 0;
  uStack_e1 = SUB164(ZEXT816(0),7);
  uStack_dd = 0;
  piStack_dc = (int *)0x0;
  dVar14 = unnamed_function_5015(iVar16 + 0x18,auStack_100);
  dVar14 = unnamed_function_7482(iVar17,dVar14);
  piVar10 = piStack_dc;
  *(double *)(iVar16 + 0xe8) = dVar14;
  if ((piStack_dc != (int *)0x0) &&
     (iVar17 = piStack_dc[1], piStack_dc[1] = iVar17 + -1, iVar17 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_dc + 8) * 4))(piStack_dc);
    iVar17 = piVar10[2];
    if ((iVar17 == 0) || (piVar10[2] = iVar17 + -1, iVar17 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  piVar10 = (int *)CONCAT13((undefined1)uStack_e1,CONCAT12(uStack_e2,uStack_e4));
  if ((piVar10 != (int *)0x0) && (iVar17 = piVar10[1], piVar10[1] = iVar17 + -1, iVar17 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
    iVar17 = piVar10[2];
    if ((iVar17 == 0) || (piVar10[2] = iVar17 + -1, iVar17 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  piVar10 = uStack_ec;
  if ((uStack_ec != (int *)0x0) && (iVar17 = uStack_ec[1], uStack_ec[1] = iVar17 + -1, iVar17 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*uStack_ec + 8) * 4))(uStack_ec);
    iVar17 = piVar10[2];
    if ((iVar17 == 0) || (piVar10[2] = iVar17 + -1, iVar17 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  unnamed_function_5034(&cStack_38,piVar15 + 6);
  piVar10 = (int *)export::_Znwm(0x1c);
  *(undefined1 *)(piVar10 + 6) = 0;
  *(undefined1 *)(piVar10 + 3) = 0;
  *piVar10 = 0x1d675c;
  piVar10[1] = 0;
  piVar10[2] = 0;
  iVar18 = iVar16 + 0x3c0;
  iVar17 = unnamed_function_5754(iVar18);
  if (iVar17 != 0) {
    iStack_128 = 0;
    uStack_130 = 0;
    auStack_150._0_4_ = 0x16656b;
    auStack_158[1] = 0x12f5ce;
    auStack_158[0] = 0x13d64e;
    iVar17 = 0;
    do {
      param1_01 = *(undefined4 *)((int)auStack_158 + iVar17);
      uStack_40 = param1_01;
      uStack_3c = unnamed_function_14745(param1_01);
      uStack_1c8 = CONCAT44(uStack_3c,uStack_40);
      uVar11 = unnamed_function_7014(iVar18,&uStack_1c8);
      iVar25 = unnamed_function_5754(uVar11);
      if (iVar25 == 0) {
        iStack_178 = 0;
        uStack_180 = 0;
        uStack_17c = 0;
      }
      else {
        uStack_48 = param1_01;
        uStack_44 = unnamed_function_14745(param1_01);
        uStack_1d0 = CONCAT44(uStack_44,uStack_48);
        uVar11 = unnamed_function_7014(iVar18,&uStack_1d0);
        unnamed_function_5761(&uStack_180,uVar11);
      }
      puVar19 = (undefined8 *)((int)(int *)uStack_130 + uStack_130._4_4_ * 0xc);
      uStack_1a0 = CONCAT44(uStack_1a0._4_4_,puVar19);
      _auStack_f8 = &uStack_130;
      _auStack_100 = CONCAT44(&uStack_180,&uStack_1a0);
      if (uStack_130._4_4_ == iStack_128) {
        unnamed_function_378(auStack_100);
        iVar25 = (int)uStack_1a0;
      }
      else {
        *(int *)(puVar19 + 1) = iStack_178;
        *puVar19 = CONCAT44(uStack_17c,uStack_180);
        uStack_180 = 0;
        uStack_17c = 0;
        iStack_178 = 0;
        iVar25 = (int)puVar19 + 0xc;
      }
      uStack_130 = CONCAT44((iVar25 - (int)(int *)uStack_130) / 0xc,(int *)uStack_130);
      if (iStack_178 < 0) {
        unnamed_function_14769(uStack_180);
      }
      iVar17 = iVar17 + 4;
    } while (iVar17 != 0xc);
    iVar18 = (int)*(char *)((int)(int *)uStack_130 + 0xb);
    iVar17 = ((int *)uStack_130)[1];
    if (-1 < iVar18) {
      iVar17 = iVar18;
    }
    piVar20 = (int *)uStack_130;
    if (iVar17 != 0) {
      if ((((iVar17 != 1) && (iVar17 != 2)) && (iVar17 != 3)) && (iVar17 == 4)) {
        piVar9 = (int *)*(int *)uStack_130;
        if (-1 < iVar18) {
          piVar9 = (int *)uStack_130;
        }
        if (*piVar9 == 0x6c6c756e) goto code_r0x8102c0f6;
      }
      unnamed_function_6658(piVar10 + 3,&uStack_130);
      piVar20 = (int *)uStack_130;
      if ((int *)uStack_130 == (int *)0x0) goto code_r0x8102c160;
    }
code_r0x8102c0f6:
    piVar9 = piVar20;
    if (uStack_130._4_4_ != 0) {
      iVar17 = uStack_130._4_4_ * 0xc;
      do {
        if (*(char *)((int)piVar20 + iVar17 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)((int)piVar20 + iVar17 + -0xc));
        }
        iVar17 = iVar17 + -0xc;
      } while (iVar17 != 0);
      piVar9 = (int *)uStack_130;
    }
    uStack_130 = CONCAT44(((int)piVar20 - (int)piVar9) / 0xc,(int *)uStack_130);
    unnamed_function_14769(piVar9);
  }
code_r0x8102c160:
  uVar8 = _auStack_100;
  _auStack_f8 = CONCAT13(6,auStack_f8);
  uVar11 = _auStack_f8;
  uStack_ec._3_1_ = 6;
  auVar28 = _auStack_f8;
  piStack_fc._3_1_ = SUB81(uVar8,7);
  _auStack_100 = (uint7)CONCAT24(uRam00166bd8,uRam00166bd4);
  uStack_f4 = uRam001667b1;
  _auStack_f8 = (double)CONCAT44(uStack_f4,uVar11);
  uStack_f0 = uRam001667b5;
  uStack_dd = 6;
  uStack_ed = auVar28._11_5_;
  uStack_ee = 0;
  puStack_e8 = puRam001663bb;
  uStack_e4 = uRam001663bf;
  uStack_d1 = 6;
  uStack_e2 = 0;
  uStack_c8 = CONCAT13(4,(undefined3)uStack_c8);
  uStack_d6 = 0;
  iStack_d0 = 0x6b6c6177;
  uStack_bc = CONCAT13(3,(undefined3)uStack_bc);
  uStack_cc = uStack_cc & 0xffffff00;
  auStack_b0[3] = 6;
  uVar11 = auStack_b0._0_4_;
  auVar28 = _auStack_b0;
  uStack_c1 = 0;
  uStack_d8 = uRam0016622d;
  piStack_dc = piRam00166229;
  uStack_c4 = uRam00139758;
  uStack_c2 = uRam0013975a;
  uStack_b8 = uRam00166b87;
  uStack_a4._3_1_ = 6;
  piStack_b4._0_3_ = (uint3)uRam00166b8b;
  uStack_95 = 5;
  _auStack_b0 = auVar28._0_10_;
  uStack_a8._2_1_ = 0;
  auVar28 = _auStack_b0;
  uStack_89 = 5;
  uStack_9b = 0;
  auStack_b0._4_4_ = uRam00166797;
  auStack_b0 = (undefined1  [8])CONCAT44(auStack_b0._4_4_,uVar11);
  stack0xffffff5a = auVar28._10_6_;
  uStack_a8._0_2_ = uRam0016679b;
  uStack_a0 = uRam00145eb8;
  uStack_9c = uRam00145ebc;
  uStack_94 = uRam0013d464;
  uStack_90 = uRam0013d468;
  uStack_8f = 0;
  puStack_88 = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puStack_88 + 0xc) = 0;
  *puStack_88 = uRam00137d5b;
  *(undefined4 *)(puStack_88 + 1) = uRam00137d63;
  uStack_84 = 0x800000100000000c;
  puStack_7c = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puStack_7c + 0xc) = 0;
  *puStack_7c = uRam00137d49;
  *(undefined4 *)(puStack_7c + 1) = uRam00137d51;
  uStack_78 = 0x800000100000000c;
  pauStack_70 = (undefined1 (*) [16])export::_Znwm(0x20);
  pauStack_70[1][1] = 0;
  auVar1._5_8_ = uRam00137d5b;
  auVar1._0_5_ = uRam00137d56;
  auVar1._13_3_ = (undefined3)uRam00137d63;
  *pauStack_70 = auVar1;
  pauStack_70[1][0] = uRam00137d63._3_1_;
  uStack_6c = 0x8000002000000011;
  pauStack_64 = (undefined1 (*) [16])export::_Znwm(0x20);
  pauStack_64[1][1] = 0;
  auVar28._5_8_ = uRam00137d49;
  auVar28._0_5_ = uRam00137d44;
  auVar28._13_3_ = (undefined3)uRam00137d51;
  *pauStack_64 = auVar28;
  pauStack_64[1][0] = uRam00137d51._3_1_;
  uStack_60 = 0x8000002000000011;
  iVar18 = export::_Znwm(0xa8);
  uStack_50 = 0xe00000000;
  iStack_54 = iVar18;
  iVar17 = 0;
  do {
    puVar19 = (undefined8 *)(iVar17 + iVar18);
    if ((&cStack_f5)[iVar17] < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (puVar19,*(undefined4 *)(auStack_f8 + iVar17 + -8),
                 *(undefined4 *)(auStack_f8 + iVar17 + -4));
    }
    else {
      *(undefined4 *)(puVar19 + 1) = *(undefined4 *)(auStack_f8 + iVar17);
      *puVar19 = *(undefined8 *)(auStack_f8 + iVar17 + -8);
    }
    iVar17 = iVar17 + 0xc;
  } while (iVar17 != 0xa8);
  uStack_50 = CONCAT44(uStack_50._4_4_,((iVar18 - iStack_54) + 0xa8) / 0xc);
  iVar17 = 0xa8;
  do {
    if (*(char *)((int)&uStack_104 + iVar17 + 3) < '\0') {
      unnamed_function_14769(*(undefined4 *)((int)&piStack_10c + iVar17));
    }
    iVar17 = iVar17 + -0xc;
  } while (iVar17 != 0);
  if (((char)piVar10[6] == '\x01') && (piVar10[4] != 0)) {
    piVar20 = (int *)piVar10[3];
    piVar9 = piVar20 + piVar10[4] * 3;
    do {
      iVar17 = iStack_54;
      iVar25 = (int)*(char *)((int)piVar20 + 0xb);
      iVar18 = piVar20[1];
      if (-1 < iVar25) {
        iVar18 = iVar25;
      }
      if (iVar18 != 0) {
        if (((iVar18 != 1) && (iVar18 != 2)) && ((iVar18 != 3 && (iVar18 == 4)))) {
          piVar21 = (int *)*piVar20;
          if (-1 < iVar25) {
            piVar21 = piVar20;
          }
          if (*piVar21 == 0x6c6c756e) goto code_r0x8102c662;
        }
        iVar26 = (uint)uStack_50;
        iVar27 = (uint)uStack_50 * 0xc;
        iVar24 = 0;
        if ((uint)uStack_50 == 0) {
code_r0x8102c5b2:
          if (iVar24 != iVar27) goto code_r0x8102c662;
        }
        else {
          piVar21 = (int *)*piVar20;
          if (-1 < iVar25) {
            piVar21 = piVar20;
          }
          do {
            puVar12 = (undefined4 *)(iVar24 + iVar17);
            iVar13 = (int)*(char *)((int)puVar12 + 0xb);
            iVar25 = puVar12[1];
            if (-1 < iVar13) {
              iVar25 = iVar13;
            }
            if (iVar18 == iVar25) {
              param1_00 = (undefined4 *)*puVar12;
              if (-1 < iVar13) {
                param1_00 = puVar12;
              }
              iVar25 = unnamed_function_14743(param1_00,piVar21,iVar18);
              if (iVar25 == 0) goto code_r0x8102c5b2;
            }
            iVar24 = iVar24 + 0xc;
          } while (iVar27 != iVar24);
        }
        puVar19 = (undefined8 *)(iVar27 + iVar17);
        uStack_130 = CONCAT44(uStack_130._4_4_,puVar19);
        _auStack_f8 = &iStack_54;
        _auStack_100 = CONCAT44(piVar20,&uStack_130);
        if (uStack_50._4_4_ == iVar26) {
          unnamed_function_174(auStack_100);
        }
        else {
          if (*(char *)((int)piVar20 + 0xb) < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (puVar19,*piVar20,piVar20[1]);
            puVar19 = (undefined8 *)(int *)uStack_130;
          }
          else {
            *(int *)(puVar19 + 1) = piVar20[2];
            *puVar19 = *(undefined8 *)piVar20;
          }
          uStack_130 = CONCAT44(uStack_130._4_4_,(int)puVar19 + 0xc);
        }
        uStack_50 = CONCAT44(uStack_50._4_4_,((int)(int *)uStack_130 - iStack_54) / 0xc);
      }
code_r0x8102c662:
      piVar20 = piVar20 + 3;
    } while (piVar20 != piVar9);
  }
  iVar17 = iStack_54;
  uStack_130 = CONCAT44(piVar15[1],iVar16);
  iStack_128 = piVar15[2];
  if (iStack_128 != 0) {
    *(int *)(iStack_128 + 4) = *(int *)(iStack_128 + 4) + 1;
  }
  iStack_124 = piVar15[3];
  iStack_120 = piVar15[4];
  if (iStack_120 != 0) {
    *(int *)(iStack_120 + 4) = *(int *)(iStack_120 + 4) + 1;
  }
  uStack_114 = 0;
  uStack_11c = 0;
  uVar3 = (uint)uStack_50;
  if ((uint)uStack_50 != 0) {
    if (0x15555555 < (uint)uStack_50) goto code_r0x8102d52a;
    iVar25 = (uint)uStack_50 * 0xc;
    iVar18 = export::_Znwm(iVar25);
    uStack_114 = uVar3;
    uStack_11c = CONCAT44(uStack_11c._4_4_,iVar18);
    iVar16 = 0;
    do {
      puVar19 = (undefined8 *)(iVar16 + iVar18);
      puVar23 = (undefined8 *)(iVar16 + iVar17);
      if (*(char *)((int)puVar23 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (puVar19,*(undefined4 *)puVar23,*(undefined4 *)((int)puVar23 + 4));
      }
      else {
        *(undefined4 *)(puVar19 + 1) = *(undefined4 *)(puVar23 + 1);
        *puVar19 = *puVar23;
      }
      iVar16 = iVar16 + 0xc;
    } while (iVar25 != iVar16);
    uStack_11c = CONCAT44(iVar16 / 0xc,(int)uStack_11c);
  }
  piVar10[1] = piVar10[1] + 1;
  iStack_108 = piVar15[0x10];
  uStack_104 = piVar15[0x11];
  if (uStack_104 != 0) {
    *(int *)(uStack_104 + 4) = *(int *)(uStack_104 + 4) + 1;
  }
  piStack_110 = piVar10 + 3;
  piStack_10c = piVar10;
  iVar16 = unnamed_function_5754(&cStack_38);
  if ((iVar16 == 0) || (cStack_38 != '\x05')) {
    unnamed_function_13964(&uStack_130);
  }
  else {
    _auStack_140 = ZEXT816(0);
    auStack_150 = ZEXT816(0);
    auStack_158[0] = CONCAT31(auStack_158[0]._1_3_,4);
    puVar12 = (undefined4 *)export::_Znwm(0x18);
    puVar12[5] = 0;
    *puVar12 = 0x1743b8;
    *(undefined1 (*) [16])(puVar12 + 1) = ZEXT816(0);
    auStack_13c._0_4_ = puVar12;
    auStack_140 = (undefined1  [4])(puVar12 + 3);
    piVar20 = (int *)0x1c0b84;
    if (cStack_38 == '\x05') {
      piVar20 = piStack_18;
    }
    iVar16 = piVar20[1];
    if (iVar16 != 0) {
      iVar18 = *piVar20;
      iVar17 = 0;
      do {
        _auStack_100 = CONCAT44(piStack_fc,0x1439bf);
        puVar19 = (undefined8 *)(iVar17 + iVar18);
        if (*(char *)((int)puVar19 + 0xb) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_1a0,*(undefined4 *)puVar19,*(undefined4 *)((int)puVar19 + 4));
        }
        else {
          uStack_198 = *(undefined4 *)(puVar19 + 1);
          uStack_1a0 = *puVar19;
        }
        _uStack_f0 = 0;
        stack0xffffff09 = (uint7)((ulonglong)_auStack_f8 >> 8);
        auStack_f8[0] = 3;
        puStack_e8 = (undefined4 *)export::_Znwm(0x18);
        *puStack_e8 = 0x174328;
        *(undefined8 *)(puStack_e8 + 1) = 0;
        uStack_dd = 0;
        piStack_dc = (int *)0x0;
        uStack_d8 = 0;
        uStack_d6 = 0;
        uStack_d5 = 0;
        uStack_d1 = 0;
        *(undefined8 *)(puStack_e8 + 3) = uStack_1a0;
        puStack_e8[5] = uStack_198;
        uStack_e4 = SUB42(puStack_e8,0);
        uStack_e2 = (undefined1)((uint)puStack_e8 >> 0x10);
        uStack_e1 = (uint)puStack_e8 >> 0x18;
        puStack_e8 = puStack_e8 + 3;
        iStack_d0 = 0x13fec4;
        auVar28 = *(undefined1 (*) [16])(puVar19 + 2);
        uStack_c8 = auVar28._0_4_;
        uStack_c4 = auVar28._4_2_;
        uStack_c2 = auVar28[6];
        uStack_c1 = auVar28[7];
        uStack_c0 = auVar28._8_4_;
        uStack_bc = auVar28._12_4_;
        uStack_b8 = *(undefined4 *)(puVar19 + 4);
        piStack_b4 = *(int **)((int)puVar19 + 0x24);
        if (piStack_b4 != (int *)0x0) {
          piStack_b4[1] = piStack_b4[1] + 1;
        }
        iVar25 = *(int *)((int)puVar19 + 0x2c);
        auStack_b0 = (undefined1  [8])puVar19[5];
        if (iVar25 != 0) {
          *(int *)(iVar25 + 4) = *(int *)(iVar25 + 4) + 1;
        }
        uStack_a8 = *(undefined4 *)(puVar19 + 6);
        uStack_a4 = *(int **)((int)puVar19 + 0x34);
        if (uStack_a4 != (int *)0x0) {
          *(int *)((int)uStack_a4 + 4) = *(int *)((int)uStack_a4 + 4) + 1;
        }
        uStack_184 = 2;
        puStack_188 = auStack_100;
        uStack_1d8 = CONCAT44(2,puStack_188);
        unnamed_function_5756(&uStack_180,&uStack_1d8);
        uStack_1e0 = uStack_160;
        auStack_1f0 = auStack_170;
        auStack_200._4_4_ = uStack_17c;
        auStack_200._0_4_ = uStack_180;
        auStack_200._8_4_ = iStack_178;
        auStack_200._12_4_ = uStack_174;
        unnamed_function_7013(auStack_158,auStack_200);
        piVar20 = uStack_a4;
        if ((uStack_a4 != (int *)0x0) &&
           (iVar25 = uStack_a4[1], uStack_a4[1] = iVar25 + -1, iVar25 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_a4 + 8) * 4))(uStack_a4);
          iVar25 = piVar20[2];
          if ((iVar25 == 0) || (piVar20[2] = iVar25 + -1, iVar25 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
          }
        }
        uVar11 = auStack_b0._4_4_;
        if (((int *)auStack_b0._4_4_ != (int *)0x0) &&
           (iVar25 = *(int *)(auStack_b0._4_4_ + 4), *(int *)(auStack_b0._4_4_ + 4) = iVar25 + -1,
           iVar25 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b0._4_4_ + 8) * 4))(auStack_b0._4_4_);
          iVar25 = *(int *)(uVar11 + 8);
          if ((iVar25 == 0) || (*(int *)(uVar11 + 8) = iVar25 + -1, iVar25 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar11 + 0x10) * 4))(uVar11);
          }
        }
        piVar20 = piStack_b4;
        if ((piStack_b4 != (int *)0x0) &&
           (iVar25 = piStack_b4[1], piStack_b4[1] = iVar25 + -1, iVar25 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 8) * 4))(piStack_b4);
          iVar25 = piVar20[2];
          if ((iVar25 == 0) || (piVar20[2] = iVar25 + -1, iVar25 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
          }
        }
        piVar20 = (int *)CONCAT13(uStack_d1,uStack_d5._1_3_);
        if ((piVar20 != (int *)0x0) && (iVar25 = piVar20[1], piVar20[1] = iVar25 + -1, iVar25 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar20 + 8) * 4))(piVar20);
          iVar25 = piVar20[2];
          if ((iVar25 == 0) || (piVar20[2] = iVar25 + -1, iVar25 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
          }
        }
        piVar20 = piStack_dc;
        if ((piStack_dc != (int *)0x0) &&
           (iVar25 = piStack_dc[1], piStack_dc[1] = iVar25 + -1, iVar25 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_dc + 8) * 4))(piStack_dc);
          iVar25 = piVar20[2];
          if ((iVar25 == 0) || (piVar20[2] = iVar25 + -1, iVar25 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
          }
        }
        piVar20 = (int *)CONCAT13((undefined1)uStack_e1,CONCAT12(uStack_e2,uStack_e4));
        if ((piVar20 != (int *)0x0) && (iVar25 = piVar20[1], piVar20[1] = iVar25 + -1, iVar25 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar20 + 8) * 4))(piVar20);
          iVar25 = piVar20[2];
          if ((iVar25 == 0) || (piVar20[2] = iVar25 + -1, iVar25 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
          }
        }
        iVar17 = iVar17 + 0x38;
      } while (iVar16 * 0x38 != iVar17);
    }
    iStack_194 = 0x1743cc;
    uStack_198 = 0x12a;
    unnamed_function_730(&pcStack_190,piVar15[3],auStack_158,&uStack_1a0);
    piVar21 = piStack_14;
    piVar9 = piStack_1c;
    piVar20 = piStack_24;
    iVar18 = iStack_120;
    iVar17 = iStack_124;
    iVar16 = iStack_128;
    iVar25 = piVar15[3];
    iVar26 = piVar15[4];
    _auStack_100 = *(undefined8 *)(piVar15 + 3);
    if (iVar26 != 0) {
      *(int *)(iVar26 + 4) = *(int *)(iVar26 + 4) + 1;
    }
    unique0x100005f3 = auStack_37;
    auStack_f8[0] = cStack_38;
    puStack_e8 = puStack_28;
    uStack_e4 = SUB42(piStack_24,0);
    uStack_e2 = (undefined1)((uint)piStack_24 >> 0x10);
    if (piStack_24 != (int *)0x0) {
      piStack_24[1] = piStack_24[1] + 1;
    }
    uStack_e1._1_3_ = (undefined3)iStack_20;
    uStack_e1 = CONCAT31(uStack_e1._1_3_,(char)((uint)piStack_24 >> 0x18));
    uStack_dd = (undefined1)((uint)iStack_20 >> 0x18);
    piStack_dc = piStack_1c;
    if (piStack_1c != (int *)0x0) {
      piStack_1c[1] = piStack_1c[1] + 1;
    }
    uStack_d8 = SUB42(piStack_18,0);
    uStack_d6 = (undefined1)((uint)piStack_18 >> 0x10);
    uStack_d5._1_3_ = SUB43(piStack_14,0);
    uStack_d5 = CONCAT31(uStack_d5._1_3_,(char)((uint)piStack_18 >> 0x18));
    uStack_d1 = (undefined1)((uint)piStack_14 >> 0x18);
    if (piStack_14 != (int *)0x0) {
      piStack_14[1] = piStack_14[1] + 1;
    }
    iVar24 = (int)(int *)uStack_130;
    iStack_d0 = (int)(int *)uStack_130;
    uVar3 = uStack_130._4_4_;
    uStack_cc = uStack_130._4_4_;
    uStack_c8 = iStack_128;
    if (iStack_128 != 0) {
      *(int *)(iStack_128 + 4) = *(int *)(iStack_128 + 4) + 1;
    }
    if (iStack_120 != 0) {
      *(int *)(iStack_120 + 4) = *(int *)(iStack_120 + 4) + 1;
    }
    piVar5 = uStack_11c._4_4_;
    if (uStack_11c._4_4_ == (int *)0x0) {
      iVar13 = 0;
      iVar27 = 0;
    }
    else {
      if ((int *)0x15555555 < uStack_11c._4_4_) {
code_r0x8102d52a:
        unnamed_function_201();
        do {
          halt_trap();
        } while( true );
      }
      iVar4 = (int)uStack_11c;
      iVar22 = (int)uStack_11c._4_4_ * 0xc;
      iVar13 = export::_Znwm(iVar22);
      piStack_b4 = piVar5;
      iVar27 = 0;
      uStack_bc = iVar13;
      do {
        puVar19 = (undefined8 *)(iVar27 + iVar13);
        puVar23 = (undefined8 *)(iVar27 + iVar4);
        if (*(char *)((int)puVar23 + 0xb) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (puVar19,*(undefined4 *)puVar23,*(undefined4 *)((int)puVar23 + 4));
        }
        else {
          *(undefined4 *)(puVar19 + 1) = *(undefined4 *)(puVar23 + 1);
          *puVar19 = *puVar23;
        }
        iVar27 = iVar27 + 0xc;
      } while (iVar22 != iVar27);
      iVar27 = iVar27 / 0xc;
    }
    iVar22 = uStack_104;
    iVar4 = iStack_108;
    piVar7 = piStack_10c;
    piVar6 = piStack_110;
    if (piStack_10c != (int *)0x0) {
      piStack_10c[1] = piStack_10c[1] + 1;
    }
    if (uStack_104 != 0) {
      *(int *)(uStack_104 + 4) = *(int *)(uStack_104 + 4) + 1;
    }
    iStack_1a4 = 0x1d6770;
    uStack_1a8 = 0x37bd;
    piStack_1b0 = (int *)export::_Znwm(0x60);
    pcVar2 = pcStack_190;
    piStack_1b0[1] = iVar26;
    *piStack_1b0 = iVar25;
    piStack_1b0[9] = (int)piVar9;
    piStack_1b0[8] = iStack_20;
    piStack_1b0[7] = (int)piVar20;
    piStack_1b0[6] = (int)puStack_28;
    piStack_1b0[0xb] = (int)piVar21;
    piStack_1b0[10] = (int)piStack_18;
    piStack_1b0[0x10] = iVar18;
    piStack_1b0[0xf] = iVar17;
    piStack_1b0[0xe] = iVar16;
    piStack_1b0[0xd] = uVar3;
    piStack_1b0[0xc] = iVar24;
    *(undefined1 (*) [16])(piStack_1b0 + 2) = _auStack_f8;
    _auStack_100 = 0;
    puStack_e8 = (undefined4 *)0x0;
    uStack_e4 = 0;
    uStack_e2 = 0;
    uStack_e1 = SUB164(ZEXT816(0),7);
    uStack_dd = 0;
    piStack_dc = (int *)0x0;
    uStack_d8 = 0;
    uStack_d6 = 0;
    uStack_d5 = 0;
    uStack_d1 = 0;
    piStack_1b0[0x11] = iVar13;
    piStack_1b0[0x12] = iVar27;
    piStack_1b0[0x13] = (int)piVar5;
    piStack_1b0[0x14] = (int)piVar6;
    piStack_1b0[0x15] = (int)piVar7;
    piStack_1b0[0x16] = iVar4;
    piStack_1b0[0x17] = iVar22;
    uStack_bc = 0;
    uStack_b8 = 0;
    uStack_cc = 0;
    uStack_c8 = 0;
    uStack_c4 = 0;
    uStack_c2 = 0;
    uStack_c1 = 0;
    uStack_c0 = 0;
    piStack_b4 = (int *)0x0;
    _auStack_b0 = ZEXT816(0);
    if (*pcStack_190 == '\x01') {
      if (pcStack_190[1] == '\0') {
        unnamed_function_13965(&piStack_1b0,auStack_200);
      }
    }
    else {
      if (*(int *)(pcStack_190 + 0x14) == *(int *)(pcStack_190 + 0x18)) {
        puVar19 = (undefined8 *)unnamed_function_180(pcStack_190 + 0x10,&piStack_1b0);
      }
      else {
        puVar19 = (undefined8 *)(*(int *)(pcStack_190 + 0x10) + *(int *)(pcStack_190 + 0x14) * 0x10)
        ;
        *puVar19 = CONCAT44(uStack_1ac,piStack_1b0);
        *(undefined4 *)(puVar19 + 1) = uStack_1a8;
        *(int *)((int)puVar19 + 0xc) = iStack_1a4;
        if (*(int *)(iStack_1a4 + 4) != 0) {
          uStack_1a8 = 0;
          iStack_1a4 = 0x1743cc;
        }
        puVar19 = puVar19 + 2;
      }
      *(int *)(pcVar2 + 0x14) = (int)puVar19 - *(int *)(pcVar2 + 0x10) >> 4;
    }
    iVar16 = piVar15[0x10];
    iVar17 = piVar15[0x11];
    if (iVar17 != 0) {
      *(int *)(iVar17 + 4) = *(int *)(iVar17 + 4) + 1;
    }
    iStack_1b4 = 0x1d6780;
    uStack_1b8 = 0x37be;
    piVar15 = (int *)export::_Znwm(8);
    piVar15[1] = iVar17;
    *piVar15 = iVar16;
    piStack_1c0 = piVar15;
    if (*pcStack_190 == '\x01') {
      if (pcStack_190[1] == '\x01') {
        if (pcStack_190[0xf] < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_10,*(undefined4 *)(pcStack_190 + 4),*(undefined4 *)(pcStack_190 + 8));
        }
        else {
          iStack_8 = *(int *)(pcStack_190 + 0xc);
          uStack_10 = *(undefined8 *)(pcStack_190 + 4);
        }
        unnamed_function_193(piVar15,&uStack_10);
        if (iStack_8 < 0) {
          unnamed_function_14769((undefined4)uStack_10);
        }
      }
    }
    else {
      if (*(int *)(pcStack_190 + 0x20) == *(int *)(pcStack_190 + 0x24)) {
        puVar19 = (undefined8 *)unnamed_function_180(pcStack_190 + 0x1c,&piStack_1c0);
      }
      else {
        puVar19 = (undefined8 *)(*(int *)(pcStack_190 + 0x1c) + *(int *)(pcStack_190 + 0x20) * 0x10)
        ;
        *puVar19 = CONCAT44(uStack_1bc,piVar15);
        *(undefined4 *)(puVar19 + 1) = uStack_1b8;
        *(int *)((int)puVar19 + 0xc) = iStack_1b4;
        if (*(int *)(iStack_1b4 + 4) != 0) {
          uStack_1b8 = 0;
          iStack_1b4 = 0x1743cc;
        }
        puVar19 = puVar19 + 2;
      }
      *(int *)(pcStack_190 + 0x20) = (int)puVar19 - *(int *)(pcStack_190 + 0x1c) >> 4;
    }
    if (*(uint *)(iStack_1b4 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_1b4 + 4) * 4))(piStack_1c0);
    }
    if (*(uint *)(iStack_1a4 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_1a4 + 4) * 4))(piStack_1b0);
    }
    unnamed_function_13966(auStack_100);
    if ((piStack_18c != (int *)0x0) &&
       (iVar16 = piStack_18c[1], piStack_18c[1] = iVar16 + -1, iVar16 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_18c + 8) * 4))(piStack_18c);
      iVar16 = piStack_18c[2];
      if ((iVar16 == 0) || (piStack_18c[2] = iVar16 + -1, iVar16 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_18c + 0x10) * 4))(piStack_18c);
      }
    }
    if (*(uint *)(iStack_194 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_194 + 4) * 4))((int)uStack_1a0);
    }
    uVar11 = auStack_13c._8_4_;
    if (((int *)auStack_13c._8_4_ != (int *)0x0) &&
       (iVar16 = *(int *)(auStack_13c._8_4_ + 4), *(int *)(auStack_13c._8_4_ + 4) = iVar16 + -1,
       iVar16 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_13c._8_4_ + 8) * 4))(auStack_13c._8_4_);
      iVar16 = *(int *)(uVar11 + 8);
      if ((iVar16 == 0) || (*(int *)(uVar11 + 8) = iVar16 + -1, iVar16 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar11 + 0x10) * 4))(uVar11);
      }
    }
    uVar11 = auStack_13c._0_4_;
    if (((int *)auStack_13c._0_4_ != (int *)0x0) &&
       (iVar16 = *(int *)(auStack_13c._0_4_ + 4), *(int *)(auStack_13c._0_4_ + 4) = iVar16 + -1,
       iVar16 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_13c._0_4_ + 8) * 4))(auStack_13c._0_4_);
      iVar16 = *(int *)(uVar11 + 8);
      if ((iVar16 == 0) || (*(int *)(uVar11 + 8) = iVar16 + -1, iVar16 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar11 + 0x10) * 4))(uVar11);
      }
    }
    uVar11 = auStack_150._12_4_;
    if (((int *)auStack_150._12_4_ != (int *)0x0) &&
       (iVar16 = *(int *)(auStack_150._12_4_ + 4), *(int *)(auStack_150._12_4_ + 4) = iVar16 + -1,
       iVar16 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_150._12_4_ + 8) * 4))(auStack_150._12_4_);
      iVar16 = *(int *)(uVar11 + 8);
      if ((iVar16 == 0) || (*(int *)(uVar11 + 8) = iVar16 + -1, iVar16 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar11 + 0x10) * 4))(uVar11);
      }
    }
  }
  unnamed_function_13967(&uStack_130);
  iVar16 = iStack_54;
  if (iStack_54 != 0) {
    if ((uint)uStack_50 != 0) {
      iVar17 = (uint)uStack_50 * 0xc;
      do {
        iVar18 = iVar17 + iVar16;
        if (*(char *)(iVar18 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar18 + -0xc));
        }
        iVar17 = iVar17 + -0xc;
      } while (iVar17 != 0);
    }
    uStack_50 = CONCAT44(uStack_50._4_4_,(iVar16 - iStack_54) / 0xc);
    unnamed_function_14769(iStack_54);
  }
  iVar16 = piVar10[1];
  piVar10[1] = iVar16 + -1;
  if (iVar16 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
    iVar16 = piVar10[2];
    if ((iVar16 == 0) || (piVar10[2] = iVar16 + -1, iVar16 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  if ((piStack_14 != (int *)0x0) &&
     (iVar16 = piStack_14[1], piStack_14[1] = iVar16 + -1, iVar16 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar16 = piStack_14[2];
    if ((iVar16 == 0) || (piStack_14[2] = iVar16 + -1, iVar16 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
    }
  }
  if ((piStack_1c != (int *)0x0) &&
     (iVar16 = piStack_1c[1], piStack_1c[1] = iVar16 + -1, iVar16 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
    iVar16 = piStack_1c[2];
    if ((iVar16 == 0) || (piStack_1c[2] = iVar16 + -1, iVar16 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(piStack_1c);
    }
  }
  if ((piStack_24 != (int *)0x0) &&
     (iVar16 = piStack_24[1], piStack_24[1] = iVar16 + -1, iVar16 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
    iVar16 = piStack_24[2];
    if ((iVar16 == 0) || (piStack_24[2] = iVar16 + -1, iVar16 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(piStack_24);
    }
  }
  return;
}



/* F13922   WASM index 13922  Address 0x8102d531 */

double unnamed_function_13922(int param1)

{
  int iVar1;
  undefined4 uVar2;
  double dVar3;
  int param1_00;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (0.0 < *(double *)(param1 + 0x78)) {
    return *(double *)(param1 + 0x78);
  }
  param1_00 = param1 + 0x80;
  iVar1 = unnamed_function_5754(param1_00);
  if (iVar1 != 0) {
    uStack_4 = 5;
    uStack_8 = 0x144a02;
    uStack_28 = 0x500144a02;
    uVar2 = unnamed_function_7014(param1_00,&uStack_28);
    dVar3 = unnamed_function_5753(uVar2);
    if (0.0 < dVar3) {
      uStack_c = 5;
      uStack_10 = 0x144a02;
      uStack_40 = 0x500144a02;
      uVar2 = unnamed_function_7014(param1_00,&uStack_40);
      goto code_r0x8102d62b;
    }
  }
  uStack_14 = 5;
  uStack_18 = 0x144a02;
  uStack_30 = 0x500144a02;
  uVar2 = unnamed_function_7014(param1 + 0x18,&uStack_30);
  dVar3 = unnamed_function_5753(uVar2);
  if (dVar3 <= 0.0) {
    return 1.0;
  }
  uStack_1c = 5;
  uStack_20 = 0x144a02;
  uStack_38 = 0x500144a02;
  uVar2 = unnamed_function_7014(param1 + 0x18,&uStack_38);
code_r0x8102d62b:
  dVar3 = unnamed_function_5753(uVar2);
  return dVar3;
}



/* F13923   WASM index 13923  Address 0x8102d63d */

/* WARNING: Type propagation algorithm not settling */

void unnamed_function_13923(int *param1,char *param2)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  bool bVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  ulonglong uVar19;
  double *pdVar20;
  undefined8 *puVar21;
  undefined8 *******pppppppuVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  undefined1 (*pauVar27) [16];
  int iVar28;
  char *pcVar29;
  int iVar30;
  int *piVar31;
  undefined4 uVar32;
  undefined8 *******pppppppuVar33;
  undefined4 *puVar34;
  undefined8 *puVar35;
  double dVar36;
  double dVar37;
  double dVar38;
  double dVar39;
  double dVar40;
  double dVar41;
  double dVar42;
  int *piVar43;
  int param1_00;
  int *piVar44;
  int *piVar45;
  undefined4 uVar46;
  uint uVar47;
  int iVar48;
  int iVar49;
  int iVar50;
  int iVar51;
  double *pdVar52;
  int iVar53;
  undefined8 ******ppppppuVar54;
  int iVar55;
  int iVar56;
  uint uVar57;
  double dVar58;
  byte *pbVar59;
  undefined8 *******pppppppuVar60;
  undefined8 *puVar61;
  int *piVar62;
  double dVar63;
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
  undefined1 auVar72 [16];
  undefined1 auVar73 [16];
  undefined1 auVar74 [16];
  undefined1 auVar75 [16];
  undefined1 auVar76 [16];
  undefined1 auVar77 [16];
  undefined1 auVar78 [16];
  undefined1 auVar79 [16];
  undefined1 auVar80 [16];
  undefined1 auVar81 [16];
  undefined1 auVar82 [16];
  undefined1 auVar83 [16];
  undefined1 auVar84 [16];
  undefined1 auVar85 [16];
  undefined1 auVar86 [16];
  undefined1 auVar87 [16];
  undefined1 auVar88 [16];
  undefined1 auVar89 [16];
  undefined1 auVar90 [16];
  undefined1 auVar91 [16];
  undefined1 auVar92 [16];
  undefined1 auVar93 [16];
  undefined1 auVar94 [16];
  undefined1 auVar95 [16];
  undefined1 auVar96 [16];
  int iVar97;
  undefined8 *puVar98;
  int iVar99;
  int iVar100;
  int iVar101;
  undefined8 uStack_478;
  undefined1 auStack_470 [16];
  undefined1 auStack_460 [16];
  undefined8 uStack_450;
  undefined8 uStack_448;
  undefined1 auStack_440 [16];
  undefined1 auStack_430 [16];
  undefined8 uStack_420;
  undefined8 uStack_418;
  undefined1 auStack_410 [16];
  undefined1 auStack_400 [16];
  undefined8 uStack_3f0;
  undefined8 uStack_3e8;
  undefined1 auStack_3e0 [16];
  undefined1 auStack_3d0 [16];
  undefined8 uStack_3c0;
  undefined8 uStack_3b8;
  int iStack_3b0;
  uint uStack_3ac;
  double dStack_3a8;
  double dStack_3a0;
  undefined4 uStack_398;
  undefined1 auStack_390 [16];
  undefined1 auStack_380 [16];
  undefined8 uStack_370;
  undefined8 uStack_368;
  undefined8 uStack_360;
  undefined8 uStack_358;
  undefined8 uStack_350;
  undefined4 auStack_348 [2];
  undefined4 uStack_340;
  int iStack_33c;
  undefined1 uStack_338;
  undefined7 uStack_337;
  double dStack_330;
  undefined8 uStack_328;
  undefined1 auStack_320 [16];
  undefined4 uStack_310;
  undefined4 uStack_30c;
  int iStack_308;
  int *piStack_304;
  int iStack_300;
  undefined8 uStack_288;
  undefined1 auStack_280 [3];
  char cStack_27d;
  int iStack_27c;
  double dStack_278;
  undefined1 auStack_270 [8];
  undefined8 uStack_268;
  undefined1 uStack_208;
  undefined7 uStack_207;
  double dStack_200;
  undefined8 uStack_1f8;
  undefined1 auStack_1f0 [16];
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined4 uStack_1c8;
  int iStack_1c4;
  undefined4 uStack_1c0;
  int iStack_1bc;
  undefined4 uStack_1b8;
  int iStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined4 uStack_190;
  int iStack_18c;
  undefined4 uStack_188;
  int iStack_184;
  undefined4 uStack_180;
  int iStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined8 *******pppppppuStack_170;
  undefined8 *******pppppppuStack_16c;
  int iStack_168;
  undefined8 uStack_164;
  int *piStack_15c;
  undefined8 uStack_158;
  int *piStack_150;
  int *piStack_14c;
  undefined1 uStack_148;
  undefined7 uStack_147;
  double dStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 ******ppppppuStack_120;
  undefined8 *puStack_11c;
  undefined8 uStack_118;
  undefined8 *puStack_110;
  undefined8 uStack_10c;
  undefined8 uStack_104;
  uint uStack_fc;
  int iStack_f8;
  int iStack_f4;
  ulonglong uStack_f0;
  undefined4 uStack_e8;
  int iStack_e4;
  int *piStack_e0;
  int iStack_dc;
  int *piStack_d8;
  int iStack_d4;
  int *piStack_d0;
  int iStack_cc;
  int *piStack_c8;
  int iStack_c4;
  int *piStack_c0;
  undefined8 uStack_bc;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined1 auStack_60 [16];
  undefined4 uStack_50;
  int *piStack_4c;
  undefined4 uStack_48;
  int *piStack_44;
  undefined4 uStack_40;
  int *piStack_3c;
  undefined1 auStack_38 [20];
  int *piStack_24;
  int *piStack_1c;
  int *piStack_14;
  undefined8 uStack_c;
  undefined4 uStack_4;
  
  piVar43 = (int *)*param1;
  if (*(char *)piVar43[1] != '\0') {
    param1_00 = *piVar43;
    if (*param2 == '\0') {
      unnamed_function_6550(*(undefined4 *)piVar43[3]);
      *(undefined1 *)(param1_00 + 0x2b7) = 1;
      unnamed_function_6708
                (&uStack_c,-*(double *)(*(int *)(param1_00 + 0x4c) + 0x30),
                 *(double *)(*(int *)(param1_00 + 0x4c) + 0x40));
      if (*(char *)(param1_00 + 0x2c4) == '\x01') {
        if (*(char *)(param1_00 + 0x2c3) < '\0') {
          unnamed_function_14769(*(undefined4 *)(param1_00 + 0x2b8));
        }
        *(undefined4 *)(param1_00 + 0x2c0) = uStack_4;
        *(undefined8 *)(param1_00 + 0x2b8) = uStack_c;
      }
      else {
        *(undefined4 *)(param1_00 + 0x2c0) = uStack_4;
        *(undefined8 *)(param1_00 + 0x2b8) = uStack_c;
        *(undefined1 *)(param1_00 + 0x2c4) = 1;
      }
    }
    else {
      *(undefined1 *)(param1_00 + 0x2b7) = 0;
      pauVar27 = (undefined1 (*) [16])export::_Znwm(0x10);
      *pauVar27 = ZEXT816(0);
      piVar44 = *(int **)(param1_00 + 0x2ac);
      *(undefined1 (**) [16])(param1_00 + 0x2ac) = pauVar27;
      if (piVar44 != (int *)0x0) {
        piVar45 = (int *)piVar44[3];
        piVar44[3] = 0;
        if (piVar45 != (int *)0x0) {
          (**(code **)((ulonglong)*(uint *)(*piVar45 + 4) * 4))(piVar45);
        }
        piVar45 = (int *)piVar44[2];
        if ((piVar45 != (int *)0x0) && (iVar28 = piVar45[1], piVar45[1] = iVar28 + -1, iVar28 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar45 + 8) * 4))(piVar45);
          iVar28 = piVar45[2];
          if ((iVar28 == 0) || (piVar45[2] = iVar28 + -1, iVar28 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar45 + 0x10) * 4))(piVar45);
          }
        }
        piVar45 = (int *)*piVar44;
        *piVar44 = 0;
        if (piVar45 != (int *)0x0) {
          (**(code **)((ulonglong)*(uint *)(*piVar45 + 4) * 4))(piVar45);
        }
        unnamed_function_14769(piVar44);
        pauVar27 = *(undefined1 (**) [16])(param1_00 + 0x2ac);
      }
      uVar46 = *(undefined4 *)piVar43[3];
      *(undefined4 *)piVar43[3] = 0;
      piVar44 = *(int **)*pauVar27;
      *(undefined4 *)*pauVar27 = uVar46;
      if (piVar44 != (int *)0x0) {
        (**(code **)((ulonglong)*(uint *)(*piVar44 + 4) * 4))(piVar44);
      }
      uStack_50 = 0;
      piStack_4c = (int *)0x0;
      auStack_60[0] = 2;
      uStack_48 = 0;
      piStack_44 = (int *)0x0;
      uStack_40 = 0;
      piStack_3c = (int *)0x0;
      auStack_60._8_8_ = (double)*(int *)(param1_00 + 0x44);
      unnamed_function_5010(auStack_38,auStack_60);
      piVar44 = piStack_3c;
      if ((piStack_3c != (int *)0x0) &&
         (iVar28 = piStack_3c[1], piStack_3c[1] = iVar28 + -1, iVar28 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
        iVar28 = piVar44[2];
        if ((iVar28 == 0) || (piVar44[2] = iVar28 + -1, iVar28 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar44 + 0x10) * 4))(piVar44);
        }
      }
      piVar44 = piStack_44;
      if ((piStack_44 != (int *)0x0) &&
         (iVar28 = piStack_44[1], piStack_44[1] = iVar28 + -1, iVar28 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
        iVar28 = piVar44[2];
        if ((iVar28 == 0) || (piVar44[2] = iVar28 + -1, iVar28 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar44 + 0x10) * 4))(piVar44);
        }
      }
      piVar44 = piStack_4c;
      if ((piStack_4c != (int *)0x0) &&
         (iVar28 = piStack_4c[1], piStack_4c[1] = iVar28 + -1, iVar28 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
        iVar28 = piVar44[2];
        if ((iVar28 == 0) || (piVar44[2] = iVar28 + -1, iVar28 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar44 + 0x10) * 4))(piVar44);
        }
      }
      iVar28 = unnamed_function_5754(auStack_38);
      if (iVar28 == 0) {
        uStack_40 = 0;
        piStack_3c = (int *)0x0;
        uStack_50 = 0;
        piStack_4c = (int *)0x0;
        uStack_48 = 0;
        piStack_44 = (int *)0x0;
        auStack_60 = ZEXT816(0);
        auVar65 = auStack_60;
      }
      else {
        uStack_64 = 4;
        uStack_68 = 0x13a2cd;
        uStack_80 = 0x40013a2cd;
        pauVar27 = (undefined1 (*) [16])unnamed_function_7014(auStack_38,&uStack_80);
        auStack_60 = *pauVar27;
        auVar64._4_12_ = auStack_60._4_12_;
        uStack_50 = *(undefined4 *)pauVar27[1];
        piStack_4c = *(int **)(pauVar27[1] + 4);
        if (piStack_4c != (int *)0x0) {
          piStack_4c[1] = piStack_4c[1] + 1;
        }
        uStack_48 = *(undefined4 *)(pauVar27[1] + 8);
        piStack_44 = *(int **)(pauVar27[1] + 0xc);
        if (piStack_44 != (int *)0x0) {
          piStack_44[1] = piStack_44[1] + 1;
        }
        uStack_40 = *(undefined4 *)pauVar27[2];
        auVar64._0_4_ = *(int **)(pauVar27[2] + 4);
        auVar65 = auVar64;
        piStack_3c = auVar64._0_4_;
        if (auVar64._0_4_ != (int *)0x0) {
          auVar65._0_4_ = auVar64._0_4_[1] + 1;
          auVar65._4_12_ = auVar64._4_12_;
          auVar64._0_4_[1] = auVar65._0_4_;
        }
      }
      iVar28 = unnamed_function_5754(auStack_60);
      if (iVar28 != 0) {
        unnamed_function_7464(*(undefined4 *)(param1_00 + 0x4c),auStack_60);
        uStack_6c = 5;
        uStack_70 = 0x144c82;
        auVar66._8_8_ = auVar65._8_8_;
        uStack_88 = 0x500144c82;
        uVar46 = unnamed_function_7014(auStack_60,&uStack_88);
        iVar28 = unnamed_function_5754(uVar46);
        if (iVar28 != 0) {
          uStack_74 = 5;
          uStack_78 = 0x144c82;
          iVar28 = *(int *)(param1_00 + 0x4c);
          uStack_90 = 0x500144c82;
          uVar46 = unnamed_function_7014(auStack_60,&uStack_90);
          if (iVar28 != 0) {
            uStack_94 = 4;
            uStack_98 = 0x1482bc;
            uStack_350 = 0x4001482bc;
            pcVar29 = (char *)unnamed_function_7014(uVar46,&uStack_350);
            if (*pcVar29 == '\x03') {
              uStack_9c = 5;
              uStack_a0 = 0x1379f1;
              uStack_358 = 0x5001379f1;
              auVar66._0_8_ = 0x5001379f1;
              dVar63 = -1.0;
              auVar67._4_12_ = auVar66._4_12_;
              pcVar29 = (char *)unnamed_function_7014(uVar46,&uStack_358);
              auVar67._0_4_ = 2;
              if (*pcVar29 == '\x02') {
                uStack_a4 = 5;
                uStack_a8 = 0x1379f1;
                uStack_360 = 0x5001379f1;
                pcVar29 = (char *)unnamed_function_7014(uVar46,&uStack_360);
                dVar63 = *(double *)(pcVar29 + 8);
                if (1 < (byte)(*pcVar29 - 1U)) {
                  dVar63 = 0.0;
                }
                if (dVar63 <= 0.0) {
                  dVar63 = 0.0;
                }
                auVar67._8_8_ = auVar66._8_8_;
                auVar67._0_8_ = 0x3ff0000000000000;
                if (1.0 <= dVar63) {
                  dVar63 = 1.0;
                }
              }
              uStack_ac = 4;
              uStack_b0 = 0x13c790;
              auVar68._8_8_ = auVar67._8_8_;
              uStack_368 = 0x40013c790;
              pcVar29 = (char *)unnamed_function_7014(uVar46,&uStack_368);
              dVar58 = *(double *)(pcVar29 + 8);
              cVar1 = *pcVar29;
              uStack_b4 = 0;
              uStack_bc = 0;
              _auStack_280 = 4.0900195673381045e-308;
              _auStack_280 = 0x3825;
              uStack_288 = (double)CONCAT44(uStack_288._4_4_,&uStack_bc);
              unnamed_function_6816(iVar28,&uStack_288);
              if (*(uint *)(iStack_27c + 4) != 0) {
                (**(code **)((ulonglong)*(uint *)(iStack_27c + 4) * 4))((undefined8 **)uStack_288);
              }
              piVar44 = (int *)uStack_bc;
              if (uStack_bc._4_4_ != 0) {
                auVar68._0_8_ = 0x3fbeb851eb851eb8;
                if (1 < (byte)(cVar1 - 1U)) {
                  dVar58 = 0.12;
                }
                auVar70._4_12_ = auVar68._4_12_;
                piVar45 = (int *)uStack_bc + uStack_bc._4_4_;
                do {
                  auVar64 = _auStack_280;
                  iVar28 = *piVar44;
                  if ((((*(int *)(iVar28 + 0x3a4) != 0) &&
                       (iVar55 = *(int *)(iVar28 + 0x380), iVar55 != 0)) &&
                      (*(int *)(iVar28 + 0x38c) != 0)) && (**(int **)(iVar28 + 0x388) != 0)) {
                    auStack_280 = (undefined1  [3])(auStack_280._1_3_ << 8);
                    auVar69._8_8_ = auVar70._8_8_;
                    uStack_288 = 9.083672166914754e+223;
                    _iStack_27c = auVar64._4_12_;
                    cStack_27d = 8;
                    unnamed_function_6757(&iStack_c4,iVar55,&uStack_288);
                    if (cStack_27d < '\0') {
                      unnamed_function_14769((undefined8 **)uStack_288);
                    }
                    uVar19 = (ulonglong)uStack_288 >> 0x10;
                    uStack_288 = (double)CONCAT62((uint6)uVar19 & 0xffffffffff00,0x7675);
                    cStack_27d = 2;
                    unnamed_function_6757(&iStack_cc,iVar55,&uStack_288);
                    if (cStack_27d < '\0') {
                      unnamed_function_14769((undefined8 **)uStack_288);
                    }
                    cStack_27d = 9;
                    auVar18._14_2_ = 0;
                    auVar18._0_14_ = stack0xfffffd82;
                    _auStack_280 = auVar18 << 0x10;
                    uStack_288 = (double)uRam0012f547;
                    auStack_280[0] = uRam0012f54f;
                    unnamed_function_6757(&iStack_d4,iVar55,&uStack_288);
                    if (cStack_27d < '\0') {
                      unnamed_function_14769((undefined8 **)uStack_288);
                    }
                    _auStack_280 = 0xa000000;
                    auVar69._0_8_ = dRam00132d21;
                    uStack_288 = dRam00132d21;
                    auVar70._4_12_ = auVar69._4_12_;
                    auStack_280._0_2_ = uRam00132d29;
                    unnamed_function_6757(&iStack_dc,iVar55,&uStack_288);
                    if (cStack_27d < '\0') {
                      unnamed_function_14769((undefined8 **)uStack_288);
                    }
                    if (((iStack_c4 != 0) && (iStack_cc != 0)) &&
                       ((iStack_d4 != 0 && (iStack_dc != 0)))) {
                      unnamed_function_7568(&iStack_e4,**(undefined4 **)(iVar28 + 0x388));
                      if (iStack_e4 != 0) {
                        iVar56 = *(int *)(iStack_e4 + 0x154);
                        if (*(int *)(iStack_e4 + 0x154) == 0) {
                          iVar56 = iStack_e4;
                        }
                        iVar30 = unnamed_function_1333(iVar56);
                        if (iVar30 == 0) {
                          unnamed_function_7048(2,0x13516e,0);
                        }
                        else {
                          uStack_e8 = 0;
                          auVar6._8_8_ = 0;
                          auVar6._0_8_ = auVar69._8_8_;
                          uStack_f0 = 0;
                          auVar70._4_12_ = SUB1612(auVar6 << 0x40,4);
                          piVar31 = (int *)unnamed_function_1228(iVar56,&uStack_f0);
                          iVar30 = *(int *)(iVar56 + 0x20);
                          iVar56 = *(int *)(iVar56 + 0x24);
                          if ((uint)(iVar30 * iVar56 * 4) <= (uint)piVar31[1]) {
                            iStack_f8 = *(int *)(iVar55 + 0x1c);
                            iStack_f4 = *(int *)(iVar55 + 0x20);
                            if (iStack_f4 != 0) {
                              *(int *)(iStack_f4 + 4) = *(int *)(iStack_f4 + 4) + 1;
                            }
                            if (iStack_f8 == 0) {
                              uVar57 = *(byte *)(iStack_c4 + 0x10) - 1 & 0xff;
                              if (uVar57 < 4) {
                                auVar70._1_3_ = 0;
                                auVar70[0] = *(byte *)(uVar57 + 0x1d6920);
                              }
                              else {
                                auVar70._0_4_ = 2;
                              }
                              uVar57 = *(uint *)(iStack_c4 + 8) >> (auVar70._0_4_ & 0x1f);
                              iVar55 = iStack_c4;
                            }
                            else {
                              uVar57 = *(byte *)(iStack_f8 + 0x10) - 1 & 0xff;
                              if (uVar57 < 4) {
                                auVar70._1_3_ = 0;
                                auVar70[0] = *(byte *)(uVar57 + 0x1d6920);
                              }
                              else {
                                auVar70._0_4_ = 2;
                              }
                              uVar57 = *(uint *)(iStack_f8 + 8) >> (auVar70._0_4_ & 0x1f);
                              iVar55 = iStack_f8;
                            }
                            uVar57 = uVar57 / *(uint *)(iVar55 + 0x14);
                            uVar47 = uVar57 / 3;
                            uStack_fc = 0;
                            auVar7._8_8_ = 0;
                            auVar7._0_8_ = auVar70._8_8_;
                            auVar70._4_12_ = SUB1612(auVar7 << 0x40,4);
                            uStack_104 = 0;
                            if (uVar47 != 0) {
                              if (0xfffffff < uVar47) {
                                unnamed_function_201();
                                do {
                                  halt_trap();
                                } while( true );
                              }
                              iVar55 = uVar47 << 4;
                              uVar32 = export::_Znwm(iVar55);
                              if (iVar55 != 0) {
                                memory_fill(0,iVar55,0,uVar32);
                              }
                              uStack_104 = CONCAT44(iVar55 >> 4,uVar32);
                              uStack_fc = uVar47;
                            }
                            if (2 < uVar57) {
                              iVar48 = iVar56 + -1;
                              iVar49 = iVar30 + -1;
                              iVar55 = (int)uStack_104;
                              dVar26 = 0.0;
                              iVar53 = 0;
                              uVar57 = 0;
                              do {
                                iVar51 = 0;
                                dVar24 = 0.0;
                                dVar23 = 0.0;
                                dVar25 = 0.0;
                                iVar50 = iVar53;
                                do {
                                  iVar100 = iVar50;
                                  if (iStack_f8 != 0) {
                                    dVar36 = unnamed_function_6749(iStack_f8,iVar50,0);
                                    iVar100 = (int)dVar36;
                                  }
                                  *(int *)((int)&uStack_288 + iVar51) = iVar100;
                                  dVar36 = unnamed_function_6749(iStack_cc,iVar100,0);
                                  dVar37 = unnamed_function_6749(iStack_cc,iVar100,1);
                                  iVar99 = (int)((dVar37 - FLOOR(dVar37)) * (double)iVar56);
                                  iVar97 = iVar48;
                                  if (iVar99 <= iVar48) {
                                    iVar97 = iVar99;
                                  }
                                  iVar101 = (int)((dVar36 - FLOOR(dVar36)) * (double)iVar30);
                                  iVar99 = iVar49;
                                  if (iVar101 <= iVar49) {
                                    iVar99 = iVar101;
                                  }
                                  pbVar59 = (byte *)(*piVar31 + (iVar97 * iVar30 + iVar99) * 4);
                                  auVar71._8_8_ = auVar70._8_8_;
                                  dVar25 = dVar25 + ((double)pbVar59[2] * 0.0722 +
                                                    (double)*pbVar59 * 0.2126 +
                                                    (double)pbVar59[1] * 0.7152) / 255.0;
                                  dVar36 = unnamed_function_6749(iStack_cc,iVar100,0);
                                  dVar24 = dVar24 + dVar36;
                                  dVar36 = unnamed_function_6749(iStack_cc,iVar100,1);
                                  auVar71._0_8_ = dVar36;
                                  dVar23 = dVar23 + dVar36;
                                  auVar70._4_12_ = auVar71._4_12_;
                                  iVar50 = iVar50 + 1;
                                  iVar51 = iVar51 + 4;
                                } while (iVar51 != 0xc);
                                iVar51 = (int)((dVar23 / 3.0 - FLOOR(dVar23 / 3.0)) * (double)iVar56
                                              );
                                iVar50 = iVar48;
                                if (iVar51 <= iVar48) {
                                  iVar50 = iVar51;
                                }
                                iVar100 = (int)((dVar24 / 3.0 - FLOOR(dVar24 / 3.0)) *
                                               (double)iVar30);
                                iVar51 = iVar49;
                                if (iVar100 <= iVar49) {
                                  iVar51 = iVar100;
                                }
                                pbVar59 = (byte *)(*piVar31 + (iVar50 * iVar30 + iVar51) * 4);
                                bVar2 = pbVar59[1];
                                bVar3 = *pbVar59;
                                bVar4 = pbVar59[2];
                                uVar32 = (undefined8 **)uStack_288;
                                dVar23 = unnamed_function_6749
                                                   (iStack_c4,(undefined8 **)uStack_288,0);
                                dVar24 = unnamed_function_6749(iStack_c4,uVar32,1);
                                dVar36 = unnamed_function_6749(iStack_c4,uVar32,2);
                                uVar32 = uStack_288._4_4_;
                                dVar37 = unnamed_function_6749(iStack_c4,uStack_288._4_4_,0);
                                dVar38 = unnamed_function_6749(iStack_c4,uVar32,1);
                                dVar39 = unnamed_function_6749(iStack_c4,uVar32,2);
                                uVar32 = _auStack_280;
                                dVar40 = unnamed_function_6749(iStack_c4,_auStack_280,0);
                                dVar41 = unnamed_function_6749(iStack_c4,uVar32,1);
                                dVar42 = unnamed_function_6749(iStack_c4,uVar32,2);
                                pdVar52 = (double *)(iVar55 + uVar57 * 0x10);
                                *pdVar52 = ((((double)bVar4 * 0.0722 +
                                             (double)bVar3 * 0.2126 + (double)bVar2 * 0.7152) /
                                            255.0) * 3.0 + dVar25) / 6.0;
                                dVar25 = (dVar37 - dVar23) * (dVar41 - dVar24) -
                                         (dVar38 - dVar24) * (dVar40 - dVar23);
                                dVar24 = (dVar38 - dVar24) * (dVar42 - dVar36) -
                                         (dVar39 - dVar36) * (dVar41 - dVar24);
                                dVar23 = (dVar39 - dVar36) * (dVar40 - dVar23) -
                                         (dVar37 - dVar23) * (dVar42 - dVar36);
                                auVar72._0_8_ =
                                     SQRT(dVar25 * dVar25 + dVar24 * dVar24 + dVar23 * dVar23) * 0.5
                                ;
                                pdVar52[1] = auVar72._0_8_;
                                auVar72._8_8_ = auVar71._8_8_;
                                dVar26 = dVar26 + auVar72._0_8_;
                                auVar70._4_12_ = auVar72._4_12_;
                                iVar53 = iVar53 + 3;
                                uVar57 = uVar57 + 1;
                              } while (uVar57 != uVar47);
                              auVar8._8_8_ = 0;
                              auVar8._0_8_ = auVar71._8_8_;
                              auVar70._4_12_ = SUB1612(auVar8 << 0x40,4);
                              if (0.0 < dVar26) {
                                piVar31 = (int *)(iVar28 + 0x380);
                                auVar9._8_8_ = 0;
                                auVar9._0_8_ = auVar71._8_8_;
                                auVar73 = auVar9 << 0x40;
                                dVar23 = dVar58;
                                if (0.0 <= dVar63) {
                                  piVar62 = (int *)unnamed_function_11246(&uStack_288,&uStack_104);
                                  iVar30 = *piVar62;
                                  iVar56 = uStack_288._4_4_;
                                  iVar55 = uStack_288._4_4_ * 0x10;
                                  auVar73._0_4_ = iVar30 + iVar55;
                                  if (iVar30 != auVar73._0_4_) {
                                    iVar53 = clz(auVar73._0_4_ - iVar30 >> 4);
                                    unnamed_function_13989
                                              (iVar30,auVar73._0_4_,iVar53 << 1 ^ 0x3e,1);
                                  }
                                  if (iVar56 == 0) {
                                    dVar23 = 0.0;
                                  }
                                  else {
                                    auVar74._8_8_ = auVar71._8_8_;
                                    auVar74._0_8_ = dVar26;
                                    dVar23 = 0.0;
                                    pdVar52 = (double *)(iVar30 + 8);
                                    do {
                                      pdVar20 = pdVar52;
                                      iVar55 = iVar55 + -0x10;
                                      dVar23 = dVar23 + *pdVar20;
                                      auVar74._0_8_ = dVar63 * dVar26;
                                      if (dVar63 * dVar26 <= dVar23) break;
                                      auVar74._0_4_ = 0x10;
                                      pdVar52 = pdVar20 + 2;
                                    } while (iVar55 != 0);
                                    auVar73._8_8_ = auVar74._8_8_;
                                    auVar73._0_8_ = 0x3e112e0be826d695;
                                    dVar23 = pdVar20[-1] + 1e-09;
                                  }
                                  if (iVar30 != 0) {
                                    auVar10._12_4_ = 0;
                                    auVar10._0_12_ = auVar73._4_12_;
                                    auVar73 = auVar10 << 0x20;
                                    uStack_288 = (double)((ulonglong)uStack_288 & 0xffffffff);
                                    unnamed_function_14769(iVar30);
                                  }
                                }
                                puStack_110 = &uStack_10c;
                                uStack_10c = 0;
                                puStack_11c = &uStack_118;
                                auVar11._8_8_ = 0;
                                auVar11._0_8_ = auVar73._8_8_;
                                auVar84 = auVar11 << 0x40;
                                uStack_118 = 0;
                                iVar55 = (int)uStack_104;
                                uVar57 = 0;
                                dVar24 = 0.0;
                                do {
                                  pdVar52 = (double *)(iVar55 + uVar57 * 0x10);
                                  auVar82._8_8_ = auVar84._8_8_;
                                  auVar82._0_8_ = dVar23;
                                  if (*pdVar52 < dVar23) {
                                    iVar56 = uVar57 * 3;
                                    if (iStack_f8 == 0) {
                                      iStack_308 = iVar56;
code_r0x8102e473:
                                      piStack_304 = (int *)(iVar56 + 1);
code_r0x8102e4b1:
                                      iStack_300 = iVar56 + 2;
                                    }
                                    else {
                                      dVar25 = unnamed_function_6749(iStack_f8,iVar56,0);
                                      iStack_308 = (int)dVar25;
                                      if (iStack_f8 == 0) goto code_r0x8102e473;
                                      dVar25 = unnamed_function_6749(iStack_f8,iVar56 + 1,0);
                                      piStack_304 = (int *)(int)dVar25;
                                      if (iStack_f8 == 0) goto code_r0x8102e4b1;
                                      dVar25 = unnamed_function_6749(iStack_f8,iVar56 + 2,0);
                                      iStack_300 = (int)dVar25;
                                    }
                                    dVar25 = pdVar52[1];
                                    auVar12._8_8_ = 0;
                                    auVar12._0_8_ = auVar82._8_8_;
                                    auVar78 = auVar12 << 0x40;
                                    pppppppuStack_16c = (undefined8 *******)0x0;
                                    iStack_168 = 0;
                                    iVar56 = 0;
                                    pppppppuStack_170 = (undefined8 *******)&pppppppuStack_16c;
                                    do {
                                      iVar53 = (&iStack_308)[iVar56];
                                      iVar30 = 0;
                                      do {
                                        dVar36 = unnamed_function_6749(iStack_dc,iVar53,iVar30);
                                        auVar75._4_12_ = auVar78._4_12_;
                                        auVar75._0_4_ = iVar53;
                                        dVar37 = unnamed_function_6749(iStack_d4,iVar53,iVar30);
                                        ppppppuVar54 = (undefined8 ******)(int)dVar37;
                                        pppppppuVar60 = (undefined8 *******)&pppppppuStack_16c;
                                        pppppppuVar33 = pppppppuStack_16c;
                                        while (pppppppuVar22 = pppppppuVar60,
                                              pppppppuVar33 != (undefined8 *******)0x0) {
                                          while( true ) {
                                            pppppppuVar60 = pppppppuVar33;
                                            auVar76._4_12_ = auVar75._4_12_;
                                            auVar76._0_4_ = pppppppuVar60[4];
                                            if ((int)ppppppuVar54 < (int)auVar76._0_4_) break;
                                            auVar75._4_12_ = auVar76._4_12_;
                                            auVar75._0_4_ = (int)ppppppuVar54;
                                            if (auVar76._0_4_ == ppppppuVar54)
                                            goto code_r0x8102e5bd;
                                            pppppppuVar33 = (undefined8 *******)pppppppuVar60[1];
                                            if ((undefined8 *******)pppppppuVar60[1] ==
                                                (undefined8 *******)0x0) {
                                              auVar75._0_4_ = 4;
                                              pppppppuVar22 = pppppppuVar60 + 1;
                                              goto code_r0x8102e564;
                                            }
                                          }
                                          auVar75 = auVar76;
                                          pppppppuVar33 = (undefined8 *******)*pppppppuVar60;
                                        }
code_r0x8102e564:
                                        pppppppuVar33 = (undefined8 *******)export::_Znwm(0x20);
                                        pppppppuVar33[0] = (undefined8 ******)0x0;
                                        pppppppuVar33[1] = (undefined8 ******)0x0;
                                        *pppppppuVar22 = (undefined8 ******)pppppppuVar33;
                                        auVar13._8_8_ = 0;
                                        auVar13._0_8_ = auVar75._8_8_;
                                        pppppppuVar33[6] = (undefined8 ******)0x0;
                                        pppppppuVar33[7] = (undefined8 ******)0x0;
                                        auVar75._4_12_ = SUB1612(auVar13 << 0x40,4);
                                        pppppppuVar33[4] = ppppppuVar54;
                                        pppppppuVar33[2] = (undefined8 ******)pppppppuVar60;
                                        pppppppuVar60 = (undefined8 *******)*pppppppuStack_170;
                                        if ((undefined8 *******)*pppppppuStack_170 ==
                                            (undefined8 *******)0x0) {
                                          pppppppuVar60 = pppppppuStack_170;
                                        }
                                        pppppppuStack_170 = pppppppuVar60;
                                        unnamed_function_395(pppppppuStack_16c,pppppppuVar33);
                                        auVar75._0_4_ = iStack_168 + 1;
                                        iStack_168 = auVar75._0_4_;
                                        pppppppuVar60 = pppppppuVar33;
code_r0x8102e5bd:
                                        auVar77._8_8_ = auVar75._8_8_;
                                        auVar77._0_8_ = dVar36 + *(double *)(pppppppuVar60 + 6);
                                        *(double *)(pppppppuVar60 + 6) = auVar77._0_8_;
                                        auVar78._4_12_ = auVar77._4_12_;
                                        iVar30 = iVar30 + 1;
                                      } while (iVar30 != 4);
                                      iVar56 = iVar56 + 1;
                                      auVar78._0_4_ = 3;
                                    } while (iVar56 != 3);
                                    if ((undefined8 ********)pppppppuStack_170 != &pppppppuStack_16c
                                       ) {
                                      ppppppuVar54 = (undefined8 ******)0xffffffff;
                                      dVar36 = 0.0;
                                      pppppppuVar60 = pppppppuStack_170;
                                      do {
                                        auVar79._8_8_ = auVar78._8_8_;
                                        auVar79._0_8_ = *(double *)(pppppppuVar60 + 6);
                                        auVar78._4_12_ = auVar79._4_12_;
                                        if (dVar36 < auVar79._0_8_) {
                                          ppppppuVar54 = pppppppuVar60[4];
                                          dVar36 = auVar79._0_8_;
                                        }
                                        pppppppuVar33 = pppppppuVar60;
                                        pppppppuVar22 = (undefined8 *******)pppppppuVar60[1];
                                        if ((undefined8 *******)pppppppuVar60[1] ==
                                            (undefined8 *******)0x0) {
                                          do {
                                            pppppppuVar60 = (undefined8 *******)pppppppuVar33[2];
                                            auVar79._0_4_ = (undefined8 *******)*pppppppuVar60;
                                            bVar5 = pppppppuVar33 != auVar79._0_4_;
                                            pppppppuVar33 = pppppppuVar60;
                                            auVar78._4_12_ = auVar79._4_12_;
                                          } while (bVar5);
                                        }
                                        else {
                                          do {
                                            pppppppuVar60 = pppppppuVar22;
                                            pppppppuVar22 = (undefined8 *******)*pppppppuVar60;
                                          } while ((undefined8 *******)*pppppppuVar60 !=
                                                   (undefined8 *******)0x0);
                                        }
                                      } while ((undefined8 ********)pppppppuVar60 !=
                                               &pppppppuStack_16c);
                                      ppppppuStack_120 = ppppppuVar54;
                                      if (((-1 < (int)ppppppuVar54) &&
                                          ((int)ppppppuVar54 <
                                           *(int *)(*(int *)(iVar28 + 0x3a4) + 8))) &&
                                         (*(int *)(*(int *)(*(int *)(iVar28 + 0x3a4) + 4) +
                                                  (int)ppppppuVar54 * 8) != 0)) {
                                        puVar98 = (undefined8 *)uStack_10c;
                                        if ((undefined8 *)uStack_10c == (undefined8 *)0x0) {
                                          puVar21 = &uStack_10c;
                                          puVar35 = puVar21;
                                        }
                                        else {
                                          do {
                                            while (puVar21 = puVar98,
                                                  (int)ppppppuVar54 <
                                                  (int)*(undefined8 *******)(puVar21 + 2)) {
                                              puVar98 = *(undefined8 **)puVar21;
                                              puVar35 = puVar21;
                                              if (*(undefined8 **)puVar21 == (undefined8 *)0x0)
                                              goto code_r0x8102e6ed;
                                            }
                                            if (*(undefined8 *******)(puVar21 + 2) == ppppppuVar54)
                                            goto code_r0x8102e772;
                                            puVar98 = *(undefined8 **)((int)puVar21 + 4);
                                          } while (*(undefined8 **)((int)puVar21 + 4) !=
                                                   (undefined8 *)0x0);
                                          puVar35 = (undefined8 *)((int)puVar21 + 4);
                                        }
code_r0x8102e6ed:
                                        puVar61 = (undefined8 *)export::_Znwm(0x40);
                                        puVar61[3] = 0;
                                        *(undefined1 (*) [16])(puVar61 + 4) = ZEXT816(0);
                                        *(undefined1 (*) [16])(puVar61 + 6) = ZEXT816(0);
                                        *puVar61 = 0;
                                        *(undefined8 **)puVar35 = puVar61;
                                        *(undefined8 *******)(puVar61 + 2) = ppppppuVar54;
                                        *(undefined8 **)(puVar61 + 1) = puVar21;
                                        puVar98 = *(undefined8 **)puStack_110;
                                        if (*(undefined8 **)puStack_110 == (undefined8 *)0x0) {
                                          puVar98 = puStack_110;
                                        }
                                        puStack_110 = puVar98;
                                        unnamed_function_395((undefined8 *)uStack_10c,puVar61);
                                        uStack_10c = CONCAT44(uStack_10c._4_4_ + 1,
                                                              (undefined8 *)uStack_10c);
                                        puVar21 = puVar61;
code_r0x8102e772:
                                        pcVar29 = (char *)(puVar21 + 3);
                                        if (*pcVar29 != '\x04') {
                                          _auStack_270 = ZEXT816(0);
                                          _auStack_280 = ZEXT816(0);
                                          uStack_288 = (double)CONCAT71(uStack_288._1_7_,4);
                                          puVar34 = (undefined4 *)export::_Znwm(0x18);
                                          puVar34[5] = 0;
                                          *puVar34 = 0x1743b8;
                                          *(undefined1 (*) [16])(puVar34 + 1) = ZEXT816(0);
                                          auStack_270._4_4_ = puVar34;
                                          auStack_270._0_4_ = puVar34 + 3;
                                          unnamed_function_240(pcVar29,&uStack_288);
                                          unnamed_function_517(&uStack_288);
                                        }
                                        uStack_138 = 0;
                                        uStack_130 = 0;
                                        uStack_128 = 0;
                                        uStack_148 = 2;
                                        auStack_380 = ZEXT816(0);
                                        auStack_390._1_7_ = uStack_147;
                                        auStack_390[0] = 2;
                                        auStack_390._8_8_ = dVar24;
                                        auVar17._8_8_ = 0;
                                        auVar17._0_8_ = dVar24;
                                        uStack_370 = 0;
                                        auVar80._4_12_ = SUB1612(auVar17 << 0x40,4);
                                        dStack_140 = dVar24;
                                        unnamed_function_7013(pcVar29,auStack_390);
                                        ppppppuVar54 = ppppppuStack_120;
                                        auVar80._0_4_ = 0x364;
                                        puVar98 = (undefined8 *)uStack_118;
                                        if ((undefined8 *)uStack_118 == (undefined8 *)0x0) {
                                          auVar80._0_4_ = 4;
                                          puVar21 = &uStack_118;
                                          puVar35 = puVar21;
                                        }
                                        else {
                                          do {
                                            while( true ) {
                                              puVar21 = puVar98;
                                              auVar80._0_4_ = (int)ppppppuStack_120;
                                              if ((int)ppppppuStack_120 <
                                                  (int)*(undefined8 *******)(puVar21 + 2)) break;
                                              if (*(undefined8 *******)(puVar21 + 2) ==
                                                  ppppppuStack_120) goto code_r0x8102e92c;
                                              puVar98 = *(undefined8 **)((int)puVar21 + 4);
                                              if (*(undefined8 **)((int)puVar21 + 4) ==
                                                  (undefined8 *)0x0) {
                                                auVar80._0_4_ = 4;
                                                puVar35 = (undefined8 *)((int)puVar21 + 4);
                                                goto code_r0x8102e8d8;
                                              }
                                            }
                                            puVar98 = *(undefined8 **)puVar21;
                                            puVar35 = puVar21;
                                          } while (*(undefined8 **)puVar21 != (undefined8 *)0x0);
                                        }
code_r0x8102e8d8:
                                        puVar61 = (undefined8 *)export::_Znwm(0x20);
                                        *puVar61 = 0;
                                        *(undefined8 **)puVar35 = puVar61;
                                        auVar14._8_8_ = 0;
                                        auVar14._0_8_ = auVar80._8_8_;
                                        puVar61[3] = 0;
                                        auVar80._4_12_ = SUB1612(auVar14 << 0x40,4);
                                        *(undefined8 *******)(puVar61 + 2) = ppppppuVar54;
                                        *(undefined8 **)(puVar61 + 1) = puVar21;
                                        puVar98 = *(undefined8 **)puStack_11c;
                                        if (*(undefined8 **)puStack_11c == (undefined8 *)0x0) {
                                          puVar98 = puStack_11c;
                                        }
                                        puStack_11c = puVar98;
                                        unnamed_function_395((undefined8 *)uStack_118,puVar61);
                                        auVar80._0_4_ = uStack_118._4_4_ + 1;
                                        uStack_118 = CONCAT44(auVar80._0_4_,(undefined8 *)uStack_118
                                                             );
                                        puVar21 = puVar61;
code_r0x8102e92c:
                                        auVar81._8_8_ = auVar80._8_8_;
                                        auVar81._0_8_ = dVar25 + (double)puVar21[3];
                                        auVar78._4_12_ = auVar81._4_12_;
                                        puVar21[3] = auVar81._0_8_;
                                      }
                                    }
                                    uStack_288 = (double)CONCAT44(uStack_288._4_4_,
                                                                  &pppppppuStack_170);
                                    auVar82._4_12_ = auVar78._4_12_;
                                    auVar82._0_4_ = pppppppuStack_16c;
                                    unnamed_function_567(&uStack_288,pppppppuStack_16c);
                                  }
                                  auVar83._8_8_ = auVar82._8_8_;
                                  auVar83._0_8_ = 0x3ff0000000000000;
                                  dVar24 = dVar24 + 1.0;
                                  auVar84._4_12_ = auVar83._4_12_;
                                  uVar57 = uVar57 + 1;
                                  auVar84._0_4_ = uVar47;
                                } while (uVar57 != uVar47);
                                dVar24 = 0.0;
                                dVar25 = 0.0;
                                dVar36 = 0.0;
                                iVar55 = *piVar31;
                                if (*(char *)(iVar55 + 0x38) == '\0') {
                                  unnamed_function_6760(iVar55);
                                  iVar55 = *piVar31;
                                }
                                auVar85._0_8_ = *(double *)(iVar55 + 0x58);
                                auVar85._8_8_ = auVar83._8_8_;
                                auVar70._4_12_ = auVar85._4_12_;
                                if (*(double *)(iVar55 + 0x40) <= auVar85._0_8_) {
                                  auVar86._0_8_ = *(double *)(iVar55 + 0x60);
                                  auVar86._8_8_ = auVar83._8_8_;
                                  auVar70._4_12_ = auVar86._4_12_;
                                  if (*(double *)(iVar55 + 0x48) <= auVar86._0_8_) {
                                    auVar87._0_8_ = *(double *)(iVar55 + 0x68);
                                    auVar87._8_8_ = auVar83._8_8_;
                                    dVar37 = *(double *)(iVar55 + 0x50);
                                    auVar70._4_12_ = auVar87._4_12_;
                                    if (dVar37 <= auVar87._0_8_) {
                                      dVar25 = auVar86._0_8_ - *(double *)(iVar55 + 0x48);
                                      dVar36 = auVar85._0_8_ - *(double *)(iVar55 + 0x40);
                                      auVar88._8_8_ = auVar83._8_8_;
                                      auVar88._0_8_ = dVar37;
                                      auVar70._4_12_ = auVar88._4_12_;
                                      dVar37 = auVar87._0_8_ - dVar37;
                                    }
                                    else {
                                      dVar37 = 0.0;
                                    }
                                  }
                                  else {
                                    dVar37 = 0.0;
                                  }
                                }
                                else {
                                  dVar37 = 0.0;
                                }
                                auVar89._8_8_ = auVar70._8_8_;
                                puVar98 = puStack_11c;
                                while (&uStack_118 != puVar98) {
                                  puVar21 = puVar98;
                                  puVar35 = *(undefined8 **)((int)puVar98 + 4);
                                  if (*(undefined8 **)((int)puVar98 + 4) == (undefined8 *)0x0) {
                                    do {
                                      puVar61 = *(undefined8 **)(puVar21 + 1);
                                      bVar5 = puVar21 != *(undefined8 **)puVar61;
                                      puVar21 = puVar61;
                                    } while (bVar5);
                                  }
                                  else {
                                    do {
                                      puVar61 = puVar35;
                                      puVar35 = *(undefined8 **)puVar61;
                                    } while (*(undefined8 **)puVar61 != (undefined8 *)0x0);
                                  }
                                  auVar89._8_8_ = auVar70._8_8_;
                                  auVar89._0_8_ = (double)puVar98[3];
                                  dVar24 = dVar24 + auVar89._0_8_;
                                  auVar70._4_12_ = auVar89._4_12_;
                                  puVar98 = puVar61;
                                }
                                iVar55 = 0;
                                puVar98 = puStack_110;
                                while (&uStack_10c != puVar98) {
                                  iVar56 = unnamed_function_7011(puVar98 + 3);
                                  puVar21 = puVar98;
                                  puVar35 = *(undefined8 **)((int)puVar98 + 4);
                                  if (*(undefined8 **)((int)puVar98 + 4) == (undefined8 *)0x0) {
                                    do {
                                      puVar98 = *(undefined8 **)(puVar21 + 1);
                                      bVar5 = puVar21 != *(undefined8 **)puVar98;
                                      puVar21 = puVar98;
                                    } while (bVar5);
                                  }
                                  else {
                                    do {
                                      puVar98 = puVar35;
                                      puVar35 = *(undefined8 **)puVar98;
                                    } while (*(undefined8 **)puVar98 != (undefined8 *)0x0);
                                  }
                                  iVar55 = iVar55 + iVar56;
                                }
                                uStack_10c._4_4_ = (int)((ulonglong)uStack_10c >> 0x20);
                                uStack_398 = uStack_10c._4_4_;
                                dStack_3a0 = (dVar24 * 100.0) / dVar26;
                                auVar90._8_8_ = auVar89._8_8_;
                                auVar90._0_8_ = dVar23;
                                auVar94._4_12_ = auVar90._4_12_;
                                iStack_3b0 = iVar55;
                                uStack_3ac = uVar47;
                                dStack_3a8 = dVar23;
                                unnamed_function_7048(1,0x1358c4,&iStack_3b0);
                                if (&uStack_118 == puStack_11c) {
                                  dVar26 = 0.0;
                                }
                                else {
                                  auVar94._8_8_ = auVar89._8_8_;
                                  auVar94._0_8_ = 0x3f9eb851eb851eb8;
                                  dVar26 = 0.0;
                                  puVar98 = puStack_11c;
                                  do {
                                    dVar23 = (double)puVar98[3];
                                    auVar91._8_8_ = auVar94._8_8_;
                                    auVar91._0_8_ = dVar23;
                                    auVar92._4_12_ = auVar91._4_12_;
                                    auVar92._0_4_ = *(undefined8 **)((int)puVar98 + 4);
                                    puVar21 = puVar98;
                                    puVar35 = auVar92._0_4_;
                                    if (auVar92._0_4_ == (undefined8 *)0x0) {
                                      do {
                                        puVar98 = *(undefined8 **)(puVar21 + 1);
                                        auVar92._0_4_ =
                                             (undefined8 *)
                                             CONCAT31(0,puVar21 != *(undefined8 **)puVar98);
                                        puVar21 = puVar98;
                                      } while (auVar92._0_4_ != (undefined8 *)0x0);
                                    }
                                    else {
                                      do {
                                        puVar98 = puVar35;
                                        auVar92._0_4_ = *(undefined8 **)puVar98;
                                        puVar35 = auVar92._0_4_;
                                      } while (auVar92._0_4_ != (undefined8 *)0x0);
                                    }
                                    auVar93._8_8_ = auVar92._8_8_;
                                    auVar93._0_8_ = dVar26;
                                    dVar38 = dVar26 + dVar23;
                                    if (dVar23 < dVar24 * 0.03) {
                                      dVar38 = dVar26;
                                    }
                                    dVar26 = dVar38;
                                    auVar94._4_12_ = auVar93._4_12_;
                                    auVar94._0_4_ = &uStack_118;
                                  } while (puVar98 != &uStack_118);
                                }
                                auVar96._4_12_ = auVar94._4_12_;
                                if (&uStack_10c != puStack_110) {
                                  auVar95._8_8_ = auVar94._8_8_;
                                  dVar23 = dVar25;
                                  if (dVar25 <= dVar36) {
                                    dVar23 = dVar36;
                                  }
                                  if (dVar23 <= dVar37) {
                                    dVar37 = dVar23;
                                  }
                                  if (dVar36 <= dVar25) {
                                    dVar25 = dVar36;
                                  }
                                  if (dVar37 <= dVar25) {
                                    dVar37 = dVar25;
                                  }
                                  auVar95._0_8_ = 0x3f9eb851eb851eb8;
                                  puVar98 = puStack_110;
                                  do {
                                    iVar55 = *(int *)(puVar98 + 2);
                                    puVar21 = &uStack_118;
                                    puVar35 = (undefined8 *)uStack_118;
                                    while (puVar61 = puVar21, puVar35 != (undefined8 *)0x0) {
                                      while( true ) {
                                        puVar21 = puVar35;
                                        auVar95._0_4_ = iVar55;
                                        if (iVar55 < *(int *)(puVar21 + 2)) break;
                                        if (*(int *)(puVar21 + 2) == iVar55) goto code_r0x8102ecac;
                                        puVar35 = *(undefined8 **)((int)puVar21 + 4);
                                        if (*(undefined8 **)((int)puVar21 + 4) == (undefined8 *)0x0)
                                        {
                                          auVar95._0_4_ = 4;
                                          puVar61 = (undefined8 *)((int)puVar21 + 4);
                                          goto code_r0x8102ec51;
                                        }
                                      }
                                      puVar35 = *(undefined8 **)puVar21;
                                    }
code_r0x8102ec51:
                                    puVar35 = (undefined8 *)export::_Znwm(0x20);
                                    *puVar35 = 0;
                                    *(undefined8 **)puVar61 = puVar35;
                                    auVar15._8_8_ = 0;
                                    auVar15._0_8_ = auVar95._8_8_;
                                    puVar35[3] = 0;
                                    auVar95._4_12_ = SUB1612(auVar15 << 0x40,4);
                                    *(int *)(puVar35 + 2) = iVar55;
                                    *(undefined8 **)(puVar35 + 1) = puVar21;
                                    puVar21 = *(undefined8 **)puStack_11c;
                                    if (*(undefined8 **)puStack_11c == (undefined8 *)0x0) {
                                      puVar21 = puStack_11c;
                                    }
                                    puStack_11c = puVar21;
                                    unnamed_function_395((undefined8 *)uStack_118,puVar35);
                                    auVar95._0_4_ = uStack_118._4_4_ + 1;
                                    uStack_118 = CONCAT44(auVar95._0_4_,(undefined8 *)uStack_118);
                                    puVar21 = puVar35;
code_r0x8102ecac:
                                    auVar96._8_8_ = auVar95._8_8_;
                                    auVar96._0_8_ = (ulonglong)(dVar24 * 0.03);
                                    if ((dVar24 * 0.03 <= (double)puVar21[3]) &&
                                       (auVar16._8_8_ = 0, auVar16._0_8_ = auVar96._8_8_,
                                       auVar96 = auVar16 << 0x40, 0.0 < dVar26)) {
                                      uStack_158 = 0;
                                      iStack_168 = 0;
                                      uStack_164 = SUB168(ZEXT816(0),4);
                                      piStack_15c = (int *)0x0;
                                      pppppppuStack_170 =
                                           (undefined8 *******)CONCAT31(pppppppuStack_170._1_3_,5);
                                      piStack_14c = (int *)export::_Znwm(0x18);
                                      piStack_14c[5] = 0;
                                      *piStack_14c = 0x174360;
                                      *(undefined1 (*) [16])(piStack_14c + 1) = ZEXT816(0);
                                      uStack_1a4 = 4;
                                      uStack_1a8 = 0x1482bc;
                                      uStack_174 = 4;
                                      uStack_178 = 0x1482bc;
                                      piStack_150 = piStack_14c + 3;
                                      uStack_3b8 = 0x4001482bc;
                                      pauVar27 = (undefined1 (*) [16])
                                                 unnamed_function_7014(uVar46,&uStack_3b8);
                                      uStack_1a0 = SUB168(*pauVar27,0);
                                      uStack_198 = SUB168(*pauVar27,8);
                                      uStack_190 = *(undefined4 *)pauVar27[1];
                                      iStack_18c = *(int *)(pauVar27[1] + 4);
                                      if (iStack_18c != 0) {
                                        *(int *)(iStack_18c + 4) = *(int *)(iStack_18c + 4) + 1;
                                      }
                                      uStack_188 = *(undefined4 *)(pauVar27[1] + 8);
                                      iStack_184 = *(int *)(pauVar27[1] + 0xc);
                                      auVar89._8_8_ = *(undefined8 *)(pauVar27[1] + 8);
                                      if (iStack_184 != 0) {
                                        *(int *)(iStack_184 + 4) = *(int *)(iStack_184 + 4) + 1;
                                      }
                                      uStack_180 = *(undefined4 *)pauVar27[2];
                                      iStack_17c = *(int *)(pauVar27[2] + 4);
                                      if (iStack_17c != 0) {
                                        *(int *)(iStack_17c + 4) = *(int *)(iStack_17c + 4) + 1;
                                      }
                                      uStack_3c0 = CONCAT44(uStack_174,uStack_178);
                                      uStack_3e8 = uStack_1a0;
                                      auStack_3e0._8_4_ = uStack_190;
                                      auStack_3e0._0_8_ = uStack_198;
                                      auStack_3e0._12_4_ = iStack_18c;
                                      auStack_3d0._8_4_ = uStack_180;
                                      auStack_3d0._0_8_ = auVar89._8_8_;
                                      auStack_3d0._12_4_ = iStack_17c;
                                      unnamed_function_7016
                                                (&pppppppuStack_170,&uStack_3c0,&uStack_3e8);
                                      uStack_1ac = 4;
                                      uStack_1b0 = 0x130c1b;
                                      uStack_1d8 = SUB168(*(undefined1 (*) [16])(puVar98 + 3),0);
                                      uStack_1d0 = SUB168(*(undefined1 (*) [16])(puVar98 + 3),8);
                                      uStack_1c8 = *(undefined4 *)(puVar98 + 5);
                                      iStack_1c4 = *(int *)((int)puVar98 + 0x2c);
                                      if (iStack_1c4 != 0) {
                                        *(int *)(iStack_1c4 + 4) = *(int *)(iStack_1c4 + 4) + 1;
                                      }
                                      uStack_1c0 = *(undefined4 *)(puVar98 + 6);
                                      iStack_1bc = *(int *)((int)puVar98 + 0x34);
                                      auVar89._8_8_ = puVar98[6];
                                      if (iStack_1bc != 0) {
                                        *(int *)(iStack_1bc + 4) = *(int *)(iStack_1bc + 4) + 1;
                                      }
                                      uStack_1b8 = *(undefined4 *)(puVar98 + 7);
                                      iStack_1b4 = *(int *)((int)puVar98 + 0x3c);
                                      if (iStack_1b4 != 0) {
                                        *(int *)(iStack_1b4 + 4) = *(int *)(iStack_1b4 + 4) + 1;
                                      }
                                      uStack_3f0 = 0x400130c1b;
                                      uStack_418 = uStack_1d8;
                                      auStack_410._8_4_ = uStack_1c8;
                                      auStack_410._0_8_ = uStack_1d0;
                                      auStack_410._12_4_ = iStack_1c4;
                                      auStack_400._8_4_ = uStack_1b8;
                                      auStack_400._0_8_ = auVar89._8_8_;
                                      auStack_400._12_4_ = iStack_1b4;
                                      unnamed_function_7016
                                                (&pppppppuStack_170,&uStack_3f0,&uStack_418);
                                      uStack_1dc = 5;
                                      uStack_1e0 = 0x142be9;
                                      puVar21 = &uStack_118;
                                      puVar35 = (undefined8 *)uStack_118;
                                      while (puVar61 = puVar21, puVar35 != (undefined8 *)0x0) {
                                        while (puVar21 = puVar35, *(int *)(puVar21 + 2) <= iVar55) {
                                          if (*(int *)(puVar21 + 2) == iVar55)
                                          goto code_r0x8102efde;
                                          puVar35 = *(undefined8 **)((int)puVar21 + 4);
                                          if (*(undefined8 **)((int)puVar21 + 4) ==
                                              (undefined8 *)0x0) {
                                            puVar61 = (undefined8 *)((int)puVar21 + 4);
                                            goto code_r0x8102ef85;
                                          }
                                        }
                                        puVar35 = *(undefined8 **)puVar21;
                                      }
code_r0x8102ef85:
                                      puVar35 = (undefined8 *)export::_Znwm(0x20);
                                      *puVar35 = 0;
                                      *(undefined8 **)puVar61 = puVar35;
                                      puVar35[3] = 0;
                                      *(int *)(puVar35 + 2) = iVar55;
                                      *(undefined8 **)(puVar35 + 1) = puVar21;
                                      puVar21 = *(undefined8 **)puStack_11c;
                                      if (*(undefined8 **)puStack_11c == (undefined8 *)0x0) {
                                        puVar21 = puStack_11c;
                                      }
                                      puStack_11c = puVar21;
                                      unnamed_function_395((undefined8 *)uStack_118,puVar35);
                                      uStack_118 = CONCAT44(uStack_118._4_4_ + 1,
                                                            (undefined8 *)uStack_118);
                                      puVar21 = puVar35;
code_r0x8102efde:
                                      uStack_1f8 = 0;
                                      auStack_430 = ZEXT816(0);
                                      uStack_208 = 2;
                                      dStack_200 = (double)puVar21[3] / dVar26;
                                      uStack_448 = CONCAT71(uStack_207,2);
                                      uStack_420 = CONCAT44(uStack_1dc,uStack_1e0);
                                      auStack_440._8_8_ = 0;
                                      auStack_440._0_8_ = dStack_200;
                                      auStack_1f0 = auStack_430;
                                      unnamed_function_7016
                                                (&pppppppuStack_170,&uStack_420,&uStack_448);
                                      memory_copy(0,0,0x80,*(int *)(*(int *)(iVar28 + 0x3a4) + 0x10)
                                                           + iVar55 * 0x80,&uStack_288);
                                      unnamed_function_4139(&iStack_308,&uStack_288,iVar28 + 0x3b0);
                                      memory_copy(0,0,0x80,&iStack_308,&uStack_288);
                                      uStack_328 = 0;
                                      auStack_460 = ZEXT816(0);
                                      uStack_338 = 2;
                                      uStack_30c = 4;
                                      uStack_310 = 0x13285a;
                                      dStack_330 = dVar37 * SQRT(dStack_278 * dStack_278 +
                                                                 uStack_288 * uStack_288 +
                                                                 _auStack_280 * _auStack_280);
                                      uStack_478 = CONCAT71(uStack_337,2);
                                      uStack_450 = 0x40013285a;
                                      auStack_470._8_8_ = 0;
                                      auStack_470._0_8_ = dStack_330;
                                      uVar57 = (uint)((ulonglong)dStack_330 >> 0x20);
                                      auStack_320 = auStack_460;
                                      unnamed_function_7016
                                                (&pppppppuStack_170,&uStack_450,&uStack_478);
                                      piVar62 = (int *)(*(int *)(*(int *)(iVar28 + 0x3a4) + 4) +
                                                       iVar55 * 8);
                                      iStack_308 = *piVar62;
                                      piStack_304 = (int *)piVar62[1];
                                      if (piStack_304 != (int *)0x0) {
                                        piStack_304[1] = piStack_304[1] + 1;
                                      }
                                      iStack_33c = 0x1743cc;
                                      uStack_340 = 0x1d5;
                                      unnamed_function_1541
                                                (&iStack_308,piVar31,&uStack_288,&pppppppuStack_170,
                                                 auStack_348,0);
                                      if (*(uint *)(iStack_33c + 4) != 0) {
                                        (**(code **)((ulonglong)*(uint *)(iStack_33c + 4) * 4))
                                                  (auStack_348[0]);
                                      }
                                      piVar62 = piStack_304;
                                      auVar96 = ZEXT416(uVar57) << 0x20;
                                      if (piStack_304 != (int *)0x0) {
                                        iVar55 = piStack_304[1];
                                        auVar96._0_4_ = (undefined8 *)(iVar55 + -1);
                                        auVar96._4_4_ = uVar57;
                                        auVar96._8_8_ = 0;
                                        piStack_304[1] = (int)auVar96._0_4_;
                                        if (iVar55 == 0) {
                                          (**(code **)((ulonglong)*(uint *)(*piStack_304 + 8) * 4))
                                                    (piStack_304);
                                          iVar55 = piVar62[2];
                                          if (iVar55 != 0) {
                                            auVar96._0_4_ = (undefined8 *)(iVar55 + -1);
                                            auVar96._8_8_ = 0;
                                            piVar62[2] = (int)auVar96._0_4_;
                                            if (iVar55 != 0) goto code_r0x8102f21a;
                                          }
                                          auVar96._0_4_ = *(undefined8 **)(*piVar62 + 0x10);
                                          auVar96._8_8_ = 0;
                                          (**(code **)(ZEXT48(auVar96._0_4_) * 4))(piVar62);
                                        }
                                      }
code_r0x8102f21a:
                                      piVar62 = piStack_14c;
                                      if (piStack_14c != (int *)0x0) {
                                        iVar55 = piStack_14c[1];
                                        auVar96._0_4_ = (undefined8 *)(iVar55 + -1);
                                        piStack_14c[1] = (int)auVar96._0_4_;
                                        if (iVar55 == 0) {
                                          (**(code **)((ulonglong)*(uint *)(*piStack_14c + 8) * 4))
                                                    (piStack_14c);
                                          iVar55 = piVar62[2];
                                          if (iVar55 != 0) {
                                            auVar96._0_4_ = (undefined8 *)(iVar55 + -1);
                                            piVar62[2] = (int)auVar96._0_4_;
                                            if (iVar55 != 0) goto code_r0x8102f270;
                                          }
                                          auVar96._0_4_ = *(undefined8 **)(*piVar62 + 0x10);
                                          (**(code **)(ZEXT48(auVar96._0_4_) * 4))(piVar62);
                                        }
                                      }
code_r0x8102f270:
                                      piVar62 = uStack_158._4_4_;
                                      if (uStack_158._4_4_ != (int *)0x0) {
                                        iVar55 = uStack_158._4_4_[1];
                                        auVar96._0_4_ = (undefined8 *)(iVar55 + -1);
                                        uStack_158._4_4_[1] = (int)auVar96._0_4_;
                                        if (iVar55 == 0) {
                                          (**(code **)((ulonglong)*(uint *)(*uStack_158._4_4_ + 8) *
                                                      4))(uStack_158._4_4_);
                                          iVar55 = piVar62[2];
                                          if (iVar55 != 0) {
                                            auVar96._0_4_ = (undefined8 *)(iVar55 + -1);
                                            piVar62[2] = (int)auVar96._0_4_;
                                            if (iVar55 != 0) goto code_r0x8102f2c4;
                                          }
                                          auVar96._0_4_ = *(undefined8 **)(*piVar62 + 0x10);
                                          (**(code **)(ZEXT48(auVar96._0_4_) * 4))(piVar62);
                                        }
                                      }
code_r0x8102f2c4:
                                      piVar62 = piStack_15c;
                                      if (piStack_15c != (int *)0x0) {
                                        iVar55 = piStack_15c[1];
                                        auVar96._0_4_ = (undefined8 *)(iVar55 + -1);
                                        piStack_15c[1] = (int)auVar96._0_4_;
                                        if (iVar55 == 0) {
                                          (**(code **)((ulonglong)*(uint *)(*piStack_15c + 8) * 4))
                                                    (piStack_15c);
                                          iVar55 = piVar62[2];
                                          if (iVar55 != 0) {
                                            auVar96._0_4_ = (undefined8 *)(iVar55 + -1);
                                            piVar62[2] = (int)auVar96._0_4_;
                                            if (iVar55 != 0) goto code_r0x8102f31a;
                                          }
                                          auVar96._0_4_ = *(undefined8 **)(*piVar62 + 0x10);
                                          (**(code **)(ZEXT48(auVar96._0_4_) * 4))(piVar62);
                                        }
                                      }
                                    }
code_r0x8102f31a:
                                    puVar21 = puVar98;
                                    puVar35 = *(undefined8 **)((int)puVar98 + 4);
                                    if (*(undefined8 **)((int)puVar98 + 4) == (undefined8 *)0x0) {
                                      do {
                                        puVar98 = *(undefined8 **)(puVar21 + 1);
                                        auVar96._0_4_ = *(undefined8 **)puVar98;
                                        bVar5 = puVar21 != auVar96._0_4_;
                                        puVar21 = puVar98;
                                      } while (bVar5);
                                    }
                                    else {
                                      do {
                                        puVar98 = puVar35;
                                        puVar35 = *(undefined8 **)puVar98;
                                      } while (*(undefined8 **)puVar98 != (undefined8 *)0x0);
                                    }
                                    auVar95._4_12_ = auVar96._4_12_;
                                    auVar95._0_4_ = (int)&uStack_10c;
                                  } while (puVar98 != &uStack_10c);
                                }
                                uStack_288._0_4_ = &puStack_11c;
                                unnamed_function_567(&uStack_288,(undefined8 *)uStack_118);
                                uStack_288 = (double)CONCAT44(uStack_288._4_4_,&puStack_110);
                                unnamed_function_4416(&uStack_288,(undefined8 *)uStack_10c);
                                auVar70._4_12_ = auVar96._4_12_;
                              }
                            }
                            iVar28 = (int)uStack_104;
                            if ((int)uStack_104 != 0) {
                              uStack_104 = uStack_104 & 0xffffffff;
                              unnamed_function_14769(iVar28);
                            }
                            unnamed_function_523(&iStack_f8);
                          }
                          iVar28 = (int)uStack_f0;
                          if ((int)uStack_f0 != 0) {
                            uStack_f0 = uStack_f0 & 0xffffffff;
                            unnamed_function_14769(iVar28);
                          }
                        }
                      }
                      piVar31 = piStack_e0;
                      if ((piStack_e0 != (int *)0x0) &&
                         (iVar28 = piStack_e0[1], piStack_e0[1] = iVar28 + -1, iVar28 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*piStack_e0 + 8) * 4))(piStack_e0);
                        iVar28 = piVar31[2];
                        if ((iVar28 == 0) || (piVar31[2] = iVar28 + -1, iVar28 == 0)) {
                          (**(code **)((ulonglong)*(uint *)(*piVar31 + 0x10) * 4))(piVar31);
                        }
                      }
                    }
                    piVar31 = piStack_d8;
                    if ((piStack_d8 != (int *)0x0) &&
                       (iVar28 = piStack_d8[1], piStack_d8[1] = iVar28 + -1, iVar28 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piStack_d8 + 8) * 4))(piStack_d8);
                      iVar28 = piVar31[2];
                      if ((iVar28 == 0) || (piVar31[2] = iVar28 + -1, iVar28 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*piVar31 + 0x10) * 4))(piVar31);
                      }
                    }
                    piVar31 = piStack_d0;
                    if ((piStack_d0 != (int *)0x0) &&
                       (iVar28 = piStack_d0[1], piStack_d0[1] = iVar28 + -1, iVar28 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piStack_d0 + 8) * 4))(piStack_d0);
                      iVar28 = piVar31[2];
                      if ((iVar28 == 0) || (piVar31[2] = iVar28 + -1, iVar28 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*piVar31 + 0x10) * 4))(piVar31);
                      }
                    }
                    piVar31 = piStack_c8;
                    if ((piStack_c8 != (int *)0x0) &&
                       (iVar28 = piStack_c8[1], piStack_c8[1] = iVar28 + -1, iVar28 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piStack_c8 + 8) * 4))(piStack_c8);
                      iVar28 = piVar31[2];
                      if ((iVar28 == 0) || (piVar31[2] = iVar28 + -1, iVar28 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*piVar31 + 0x10) * 4))(piVar31);
                      }
                    }
                    piVar31 = piStack_c0;
                    if ((piStack_c0 != (int *)0x0) &&
                       (iVar28 = piStack_c0[1], piStack_c0[1] = iVar28 + -1, iVar28 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piStack_c0 + 8) * 4))(piStack_c0);
                      iVar28 = piVar31[2];
                      if ((iVar28 == 0) || (piVar31[2] = iVar28 + -1, iVar28 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*piVar31 + 0x10) * 4))(piVar31);
                      }
                    }
                  }
                  piVar44 = piVar44 + 1;
                } while (piVar44 != piVar45);
                piVar44 = (int *)uStack_bc;
              }
              if (piVar44 != (int *)0x0) {
                uStack_bc = uStack_bc & 0xffffffff;
                unnamed_function_14769(piVar44);
              }
            }
          }
        }
      }
      piVar44 = piStack_3c;
      if ((piStack_3c != (int *)0x0) &&
         (iVar28 = piStack_3c[1], piStack_3c[1] = iVar28 + -1, iVar28 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
        iVar28 = piVar44[2];
        if ((iVar28 == 0) || (piVar44[2] = iVar28 + -1, iVar28 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar44 + 0x10) * 4))(piVar44);
        }
      }
      piVar44 = piStack_44;
      if ((piStack_44 != (int *)0x0) &&
         (iVar28 = piStack_44[1], piStack_44[1] = iVar28 + -1, iVar28 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
        iVar28 = piVar44[2];
        if ((iVar28 == 0) || (piVar44[2] = iVar28 + -1, iVar28 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar44 + 0x10) * 4))(piVar44);
        }
      }
      piVar44 = piStack_4c;
      if ((piStack_4c != (int *)0x0) &&
         (iVar28 = piStack_4c[1], piStack_4c[1] = iVar28 + -1, iVar28 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
        iVar28 = piVar44[2];
        if ((iVar28 == 0) || (piVar44[2] = iVar28 + -1, iVar28 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar44 + 0x10) * 4))(piVar44);
        }
      }
      if ((piStack_14 != (int *)0x0) &&
         (iVar28 = piStack_14[1], piStack_14[1] = iVar28 + -1, iVar28 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
        iVar28 = piStack_14[2];
        if ((iVar28 == 0) || (piStack_14[2] = iVar28 + -1, iVar28 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
        }
      }
      if ((piStack_1c != (int *)0x0) &&
         (iVar28 = piStack_1c[1], piStack_1c[1] = iVar28 + -1, iVar28 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
        iVar28 = piStack_1c[2];
        if ((iVar28 == 0) || (piStack_1c[2] = iVar28 + -1, iVar28 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(piStack_1c);
        }
      }
      if ((piStack_24 != (int *)0x0) &&
         (iVar28 = piStack_24[1], piStack_24[1] = iVar28 + -1, iVar28 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
        iVar28 = piStack_24[2];
        if ((iVar28 == 0) || (piStack_24[2] = iVar28 + -1, iVar28 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(piStack_24);
        }
      }
      *(undefined1 *)(param1_00 + 0x2b4) = 0;
      iVar28 = **(int **)(param1_00 + 0x2ac);
      dVar63 = *(double *)(iVar28 + 0x30);
      if (dVar63 == 0.0) {
        dVar63 = 1.0;
      }
      *(double *)(param1_00 + 0xe8) = dVar63;
      uVar46 = export::_Znwm(0x60);
      uVar46 = unnamed_function_6514(uVar46,iVar28);
      iVar28 = *(int *)(param1_00 + 0x2b0);
      *(undefined4 *)(param1_00 + 0x2b0) = uVar46;
      if (iVar28 != 0) {
        uVar46 = unnamed_function_6695(iVar28);
        unnamed_function_14769(uVar46);
      }
      iVar28 = piVar43[1];
      iVar55 = piVar43[2];
      if (iVar55 != 0) {
        *(int *)(iVar55 + 4) = *(int *)(iVar55 + 4) + 1;
      }
      iVar56 = *(int *)(param1_00 + 0x2b0);
      piVar44 = (int *)export::_Znwm(0xc);
      piVar44[2] = iVar55;
      piVar44[1] = iVar28;
      *piVar44 = param1_00;
      *(undefined4 *)(iVar56 + 0x4c) = 0x37bf;
      uVar46 = *(undefined4 *)(iVar56 + 0x44);
      *(int **)(iVar56 + 0x44) = piVar44;
      iVar28 = *(int *)(iVar56 + 0x50);
      *(undefined4 *)(iVar56 + 0x50) = 0x1d66e4;
      uVar57 = *(uint *)(iVar28 + 4);
      if (uVar57 != 0) {
        (**(code **)((ulonglong)uVar57 * 4))(uVar46);
      }
      if (*(char *)(param1_00 + 0xf0) == '\x01') {
        iVar28 = **(int **)(param1_00 + 0x2ac);
        *(undefined1 *)(iVar28 + 0x2c) = 0;
        iVar28 = *(int *)(iVar28 + 0xc);
        if (iVar28 != 0) {
          *(undefined1 *)(iVar28 + 0x1f0) = 0;
        }
      }
      unnamed_function_6516(*(undefined4 *)(param1_00 + 0x2b0));
      unnamed_function_13924(param1_00);
    }
  }
  unnamed_function_192(piVar43 + 5);
  return;
}



/* F13924   WASM index 13924  Address 0x8102f8e1 */

void unnamed_function_13924(int param1)

{
  int *piVar1;
  int param1_00;
  int iVar2;
  
  piVar1 = *(int **)(param1 + 0x2cc);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)export::_Znwm(0x30);
    piVar1[6] = 0;
    piVar1[7] = 0;
    *piVar1 = param1;
    *(undefined1 (*) [16])(piVar1 + 8) = ZEXT816(0);
    piVar1[1] = 0;
    piVar1[2] = 0;
    *(undefined8 *)((int)piVar1 + 10) = 0;
    param1_00 = *(int *)(param1 + 0x2cc);
    *(int **)(param1 + 0x2cc) = piVar1;
    if (param1_00 != 0) {
      piVar1 = *(int **)(param1_00 + 8);
      if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
        iVar2 = piVar1[2];
        if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      unnamed_function_14769(param1_00);
      piVar1 = *(int **)(param1 + 0x2cc);
    }
  }
  unnamed_function_13846(piVar1);
  return;
}



/* F13925   WASM index 13925  Address 0x8102f9a9 */

void unnamed_function_13925(int param1,int param2)

{
  undefined4 param1_00;
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined1 (*param1_01) [16];
  double param6;
  double param5;
  double param4;
  undefined8 uStack_b0;
  ushort uStack_a8;
  undefined2 uStack_a6;
  int *apiStack_98 [2];
  undefined4 uStack_90;
  int iStack_8c;
  undefined4 uStack_88;
  int *piStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined1 auStack_78 [16];
  undefined4 uStack_68;
  undefined4 uStack_60;
  int iStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_50;
  int iStack_4c;
  undefined2 uStack_48;
  undefined1 auStack_40 [16];
  undefined1 auStack_30 [16];
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined4 uStack_8;
  int iStack_4;
  
  if ((*(int *)(param1 + 0x2ac) != 0) || ((*(byte *)(param1 + 0xf0) & 1) != 0)) {
    piVar2 = *(int **)(param1 + 0x2d0);
    if (piVar2 == (int *)0x0) {
      param1_00 = export::_Znwm(0x58);
      piVar2 = (int *)unnamed_function_13981(param1_00,param1);
      iVar3 = *(int *)(param1 + 0x2d0);
      *(int **)(param1 + 0x2d0) = piVar2;
      if (iVar3 != 0) {
        piVar2 = *(int **)(iVar3 + 0x1c);
        if ((piVar2 != (int *)0x0) && (iVar6 = piVar2[1], piVar2[1] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
          iVar6 = piVar2[2];
          if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
          }
        }
        piVar2 = *(int **)(iVar3 + 0xc);
        if ((piVar2 != (int *)0x0) && (iVar6 = piVar2[1], piVar2[1] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
          iVar6 = piVar2[2];
          if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
          }
        }
        unnamed_function_14769(iVar3);
        piVar2 = *(int **)(param1 + 0x2d0);
      }
    }
    if ((*(int *)(*piVar2 + 0x2ac) != 0) || (*(char *)(*piVar2 + 0xf0) == '\x01')) {
      if (param2 == 0) {
        if (piVar2[2] != 0) {
          piVar2[1] = 0;
          unnamed_function_13982(piVar2);
          if (*(int *)(*piVar2 + 0x2cc) != 0) {
            unnamed_function_13846(*(int *)(*piVar2 + 0x2cc));
          }
        }
      }
      else if ((param2 != piVar2[1]) || (piVar2[2] == 0)) {
        unnamed_function_13982(piVar2);
        iVar3 = *piVar2;
        if (*(int *)(iVar3 + 0x2cc) != 0) {
          unnamed_function_13849(*(int *)(iVar3 + 0x2cc));
          iVar3 = *piVar2;
        }
        piVar2[1] = param2;
        iVar3 = *(int *)(*(int *)(iVar3 + 0x10) + 0x1c0);
        if (iVar3 != 0) {
          *(undefined1 *)(piVar2 + 5) = 0;
          piVar2[4] = 0;
          piVar4 = *(int **)(*piVar2 + 0x2ac);
          if (piVar4 != (int *)0x0) {
            if (*piVar4 == 0) {
              if (piVar4[1] == 0) {
                iVar6 = 0;
              }
              else {
                iVar6 = *(int *)(piVar4[1] + 0x18);
              }
            }
            else {
              iVar6 = *(int *)(*piVar4 + 0x14);
            }
            if (iVar6 != 0) {
              iVar5 = 0;
              uStack_a8 = uStack_a8 & 0xff00;
              uStack_b0 = 0x6e6f6349656d6147;
              uStack_a6 = CONCAT11(8,(undefined1)uStack_a6);
              iVar1 = unnamed_function_172(iVar6 + 8,&uStack_b0);
              if (iVar1 != 0) {
                iVar5 = *(int *)(iVar1 + 0x14);
              }
              if (uStack_a6 < 0) {
                unnamed_function_14769((undefined4)uStack_b0);
              }
              if (iVar5 == 0) {
                uStack_a6 = 0xa00;
                iVar5 = 0;
                uStack_b0 = uRam001477d6;
                uStack_a8 = uRam001477de;
                iVar6 = unnamed_function_172(iVar6 + 8,&uStack_b0);
                if (iVar6 != 0) {
                  iVar5 = *(int *)(iVar6 + 0x14);
                }
                if (uStack_a6 < 0) {
                  unnamed_function_14769((undefined4)uStack_b0);
                }
                if (iVar5 != 0) {
                  *(undefined1 *)(piVar2 + 5) = 1;
                  piVar2[4] = iVar5;
                }
              }
              else {
                piVar2[4] = iVar5;
              }
            }
          }
          iVar6 = piVar2[4];
          if (iVar6 == 0) {
            iVar6 = *(int *)(*piVar2 + 0x4c);
            *(undefined8 *)(piVar2 + 0xe) = *(undefined8 *)(iVar6 + 0x40);
            *(undefined8 *)(piVar2 + 10) = *(undefined8 *)(iVar6 + 0x30);
            *(double *)(piVar2 + 0xc) =
                 *(double *)(*piVar2 + 0xe0) * 0.9 + *(double *)(iVar6 + 0x38);
          }
          else {
            param1_01 = (undefined1 (*) [16])(piVar2 + 10);
            unnamed_function_6803(iVar6,1,0);
            if ((char)piVar2[5] == '\x01') {
              *(undefined8 *)(piVar2 + 0xe) = uRam001d68e8;
              *param1_01 = auRam001d68d8;
              unnamed_function_644(param1_01,iVar6 + 0x118);
            }
            else {
              *(undefined8 *)*param1_01 = *(undefined8 *)(iVar6 + 0x178);
              *(undefined8 *)(piVar2 + 0xc) = *(undefined8 *)(iVar6 + 0x180);
              *(undefined8 *)(piVar2 + 0xe) = *(undefined8 *)(iVar6 + 0x188);
            }
          }
          param6 = *(double *)(piVar2 + 0xe);
          param5 = *(double *)(piVar2 + 0xc);
          param4 = *(double *)(piVar2 + 10);
          uStack_48 = 0;
          iStack_4c = 0x1743cc;
          uStack_50 = 0x5a6;
          iStack_5c = 0x1743cc;
          uStack_60 = 0x2186;
          auStack_40 = ZEXT816(0);
          auStack_30 = ZEXT816(0);
          iStack_4 = 0x1743cc;
          uStack_8 = 0x2187;
          uStack_18 = 0;
          uStack_20 = 0x3ff0000000000000;
          iStack_8c = 0x1d68f0;
          uStack_90 = 0x3823;
          apiStack_98[0] = piVar2;
          unnamed_function_13907(&uStack_88,*piVar2 + 0x450,apiStack_98);
          auStack_78._4_4_ = piStack_84;
          auStack_78._0_4_ = uStack_88;
          auStack_78._8_4_ = uStack_80;
          auStack_78._12_4_ = uStack_7c;
          uStack_7c = 0x1743cc;
          uStack_80 = 0;
          if (*(uint *)(iStack_8c + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(iStack_8c + 4) * 4))(apiStack_98[0]);
          }
          uStack_48 = CONCAT11(1,(undefined1)uStack_48);
          unnamed_function_13576
                    (&uStack_88,iVar3 + 4,(double)param2,param4,param5,param6,auStack_78);
          piVar4 = (int *)piVar2[3];
          *(ulonglong *)(piVar2 + 2) = CONCAT44(piStack_84,uStack_88);
          uStack_88 = 0;
          piStack_84 = (int *)0x0;
          if ((piVar4 != (int *)0x0) && (iVar3 = piVar4[1], piVar4[1] = iVar3 + -1, iVar3 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
            iVar3 = piVar4[2];
            if ((iVar3 == 0) || (piVar4[2] = iVar3 + -1, iVar3 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
            }
          }
          piVar4 = piStack_84;
          if ((piStack_84 != (int *)0x0) &&
             (iVar3 = piStack_84[1], piStack_84[1] = iVar3 + -1, iVar3 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(piStack_84);
            iVar3 = piVar4[2];
            if ((iVar3 == 0) || (piVar4[2] = iVar3 + -1, iVar3 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
            }
          }
          if ((piVar2[2] != 0) && ((char)piVar2[8] == '\x01')) {
            unnamed_function_13568(piVar2 + 2,1);
          }
          if (*(uint *)(iStack_4 + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(iStack_4 + 4) * 4))(uStack_10);
          }
          if (*(uint *)(iStack_4c + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(iStack_4c + 4) * 4))(uStack_58);
          }
          if (*(uint *)(iStack_5c + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(iStack_5c + 4) * 4))(uStack_68);
          }
          if (*(uint *)(auStack_78._12_4_ + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(auStack_78._12_4_ + 4) * 4))(auStack_78._0_4_);
          }
        }
      }
    }
  }
  return;
}



/* F13926   WASM index 13926  Address 0x8102ff95 */

void unnamed_function_13926(int param1,int param2)

{
  undefined4 param1_00;
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int aiStack_98 [2];
  undefined4 uStack_90;
  int iStack_8c;
  undefined4 uStack_88;
  int *piStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined1 auStack_78 [16];
  undefined4 uStack_68;
  undefined4 uStack_60;
  int iStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_50;
  int iStack_4c;
  undefined2 uStack_48;
  double dStack_40;
  undefined8 uStack_38;
  undefined1 auStack_30 [16];
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined4 uStack_8;
  int iStack_4;
  
  if ((*(int *)(param1 + 0x2ac) != 0) || ((*(byte *)(param1 + 0xf0) & 1) != 0)) {
    piVar1 = *(int **)(param1 + 0x2d0);
    if (piVar1 == (int *)0x0) {
      param1_00 = export::_Znwm(0x58);
      piVar1 = (int *)unnamed_function_13981(param1_00,param1);
      iVar5 = *(int *)(param1 + 0x2d0);
      *(int **)(param1 + 0x2d0) = piVar1;
      if (iVar5 != 0) {
        piVar1 = *(int **)(iVar5 + 0x1c);
        if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
          iVar2 = piVar1[2];
          if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
          }
        }
        piVar1 = *(int **)(iVar5 + 0xc);
        if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
          iVar2 = piVar1[2];
          if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
          }
        }
        unnamed_function_14769(iVar5);
        piVar1 = *(int **)(param1 + 0x2d0);
      }
    }
    piVar4 = piVar1 + 6;
    if (param2 == 0) {
      if (piVar1[6] != 0) {
        unnamed_function_13568(piVar4,0);
        unnamed_function_13566(piVar4);
        unnamed_function_13565(piVar4);
        piVar4 = (int *)piVar1[7];
        piVar1[6] = 0;
        piVar1[7] = 0;
        if ((piVar4 != (int *)0x0) && (iVar5 = piVar4[1], piVar4[1] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
          iVar5 = piVar4[2];
          if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
          }
        }
      }
    }
    else if ((piVar1[6] == 0) &&
            (((aiStack_98[0] = *piVar1, *(int *)(aiStack_98[0] + 0x2ac) != 0 ||
              (*(char *)(aiStack_98[0] + 0xf0) == '\x01')) &&
             (iVar5 = *(int *)(*(int *)(aiStack_98[0] + 0x10) + 0x1c0), iVar5 != 0)))) {
      iVar2 = *(int *)(aiStack_98[0] + 0x4c);
      uStack_38 = 0;
      uStack_48 = 0;
      iStack_4c = 0x1743cc;
      uStack_50 = 0x5a6;
      iStack_5c = 0x1743cc;
      uStack_60 = 0x2186;
      auStack_30 = ZEXT816(0);
      iStack_4 = 0x1743cc;
      uStack_8 = 0x2187;
      uStack_18 = 0;
      uStack_20 = 0x3ff0000000000000;
      iStack_8c = 0x1d6900;
      uStack_90 = 0x3824;
      unnamed_function_13907(&uStack_88,aiStack_98[0] + 0x450,aiStack_98);
      auStack_78._4_4_ = piStack_84;
      auStack_78._0_4_ = uStack_88;
      auStack_78._8_4_ = uStack_80;
      auStack_78._12_4_ = uStack_7c;
      uStack_7c = 0x1743cc;
      uStack_80 = 0;
      if (*(uint *)(iStack_8c + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_8c + 4) * 4))(aiStack_98[0]);
      }
      uStack_48 = CONCAT11(1,(undefined1)uStack_48);
      dStack_40 = *(double *)(*piVar1 + 0xd8) + *(double *)(*piVar1 + 0xd8);
      unnamed_function_13576
                (&uStack_88,iVar5 + 4,668.0,*(double *)(iVar2 + 0x30),*(double *)(iVar2 + 0x38),
                 *(double *)(iVar2 + 0x40),auStack_78);
      piVar3 = (int *)piVar1[7];
      *(ulonglong *)(piVar1 + 6) = CONCAT44(piStack_84,uStack_88);
      uStack_88 = 0;
      piStack_84 = (int *)0x0;
      if ((piVar3 != (int *)0x0) && (iVar5 = piVar3[1], piVar3[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
        iVar5 = piVar3[2];
        if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
      piVar3 = piStack_84;
      if ((piStack_84 != (int *)0x0) &&
         (iVar5 = piStack_84[1], piStack_84[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(piStack_84);
        iVar5 = piVar3[2];
        if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
      if ((*piVar4 != 0) && ((char)piVar1[8] == '\x01')) {
        unnamed_function_13568(piVar4,1);
      }
      if (*(uint *)(iStack_4 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_4 + 4) * 4))(uStack_10);
      }
      if (*(uint *)(iStack_4c + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_4c + 4) * 4))(uStack_58);
      }
      if (*(uint *)(iStack_5c + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_5c + 4) * 4))(uStack_68);
      }
      if (*(uint *)(auStack_78._12_4_ + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(auStack_78._12_4_ + 4) * 4))(auStack_78._0_4_);
      }
    }
  }
  return;
}



/* F13927   WASM index 13927  Address 0x810303c5 */

void unnamed_function_13927(undefined1 (*param1) [16],int *param2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined1 (*pauVar4) [16];
  
  piVar2 = (int *)*param2;
  piVar3 = (int *)*piVar2;
  iVar1 = (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3,piVar2 + 1,piVar2[4]);
  if (iVar1 == 0) {
    pauVar4 = (undefined1 (*) [16])(piVar3[0x13] + 0x30);
  }
  else {
    pauVar4 = (undefined1 (*) [16])piVar2[4];
  }
  *(undefined8 *)param1[1] = *(undefined8 *)pauVar4[1];
  *param1 = *pauVar4;
  return;
}



/* F13928   WASM index 13928  Address 0x81030416 */

void unnamed_function_13928(undefined8 *param1,int *param2)

{
  int iVar1;
  
  iVar1 = *(int *)(*param2 + 0x4c);
  *param1 = *(undefined8 *)(iVar1 + 0x30);
  *(undefined1 (*) [16])(param1 + 1) = *(undefined1 (*) [16])(iVar1 + 0x38);
  return;
}



/* F13929   WASM index 13929  Address 0x81030437 */

double unnamed_function_13929(int *param1)

{
  int *piVar1;
  double dVar2;
  
  piVar1 = (int *)*param1;
  if (*(char *)piVar1[1] != '\0') {
    dVar2 = *(double *)(*piVar1 + 0x60);
    *(double *)piVar1[3] = dVar2;
    return dVar2;
  }
  return *(double *)piVar1[3];
}



/* F13930   WASM index 13930  Address 0x8103046b */

void unnamed_function_13930(int param1,undefined4 param2)

{
  char cVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  double dVar6;
  longlong lVar7;
  double dVar8;
  double dVar9;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 6;
  uStack_8 = 0x147141;
  uStack_30 = 0x600147141;
  uVar3 = unnamed_function_7014(param2,&uStack_30);
  iVar4 = unnamed_function_5749(uVar3);
  if (iVar4 == 0) {
    dVar6 = unnamed_function_5753(uVar3);
  }
  else {
    lVar7 = unnamed_function_5751(uVar3);
    dVar6 = (double)lVar7;
  }
  iVar4 = unnamed_function_5280(dVar6);
  *(double *)(param1 + 0x140) = (double)iVar4 / 100.0;
  uStack_c = 10;
  uStack_10 = 0x143d56;
  uStack_38 = 0xa00143d56;
  uVar3 = unnamed_function_7014(param2,&uStack_38);
  iVar4 = unnamed_function_5749(uVar3);
  if (iVar4 == 0) {
    dVar6 = unnamed_function_5753(uVar3);
  }
  else {
    lVar7 = unnamed_function_5751(uVar3);
    dVar6 = (double)lVar7;
  }
  iVar4 = unnamed_function_5280(dVar6);
  *(bool *)(param1 + 0x149) = iVar4 == 2;
  *(bool *)(param1 + 0x148) = iVar4 == 0 || iVar4 == 2;
  uStack_14 = 4;
  uStack_18 = 0x150266;
  uStack_40 = 0x400150266;
  pcVar5 = (char *)unnamed_function_7014(param2,&uStack_40);
  uStack_1c = 4;
  uStack_20 = 0x14fddb;
  dVar6 = *(double *)(pcVar5 + 8);
  cVar1 = *pcVar5;
  uStack_48 = 0x40014fddb;
  pcVar5 = (char *)unnamed_function_7014(param2,&uStack_48);
  uStack_24 = 4;
  uStack_28 = 0x14fe8c;
  dVar8 = *(double *)(pcVar5 + 8);
  cVar2 = *pcVar5;
  uStack_50 = 0x40014fe8c;
  pcVar5 = (char *)unnamed_function_7014(param2,&uStack_50);
  dVar9 = *(double *)(pcVar5 + 8);
  dVar8 = dVar8 / 100.0;
  if (cVar2 != '\x02') {
    dVar8 = NAN;
  }
  *(double *)(param1 + 0x130) = dVar8;
  dVar6 = dVar6 / -100.0;
  if (cVar1 != '\x02') {
    dVar6 = NAN;
  }
  *(double *)(param1 + 0x128) = dVar6;
  dVar9 = dVar9 / 100.0;
  if (*pcVar5 != '\x02') {
    dVar9 = NAN;
  }
  *(double *)(param1 + 0x138) = dVar9;
  return;
}



/* F13931   WASM index 13931  Address 0x81030627 */

void unnamed_function_13931(int param1,undefined4 param2,undefined4 param3)

{
  unnamed_function_13987(param1,param2);
  if (*(int *)(param1 + 0xf4) < 1) {
    unnamed_function_13932(param1,param3);
  }
  else if (*(int *)(param1 + 0x2b0) != 0) {
    unnamed_function_6522(*(int *)(param1 + 0x2b0));
    return;
  }
  return;
}



/* F13932   WASM index 13932  Address 0x81030659 */

void unnamed_function_13932(int param1,int *param2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  double dVar7;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  piVar4 = (int *)0x0;
  if (*(char *)(param1 + 0x2ec) == '\0') {
    *(undefined1 *)(param1 + 0x2ec) = 1;
    if ((((*(int *)(param1 + 0x184) != 0) && (*(int *)(*(int *)(param1 + 0x10) + 0x1d8) != 0)) &&
        (iVar1 = *(int *)(param1 + 0x184), iVar1 != 0)) && (*(int *)(iVar1 + 0x50) != 2)) {
      *(undefined1 *)(iVar1 + 0x60) = 1;
      *(undefined8 *)(iVar1 + 0x58) = 0;
      *(undefined4 *)(iVar1 + 0x50) = 2;
    }
    piVar3 = *(int **)(param1 + 0x188);
    *(undefined8 *)(param1 + 0x184) = 0;
    if (piVar3 != (int *)0x0) {
      piVar4 = (int *)piVar3[1];
      piVar3[1] = (int)piVar4 + -1;
      if (piVar4 == (int *)0x0) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
        iVar1 = piVar3[2];
        if ((iVar1 == 0) || (piVar3[2] = iVar1 + -1, iVar1 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
    }
    *(undefined8 *)(param1 + 0x1a0) = 0;
    *(undefined1 (*) [16])(param1 + 400) = ZEXT816(0);
    if (*(int *)(param1 + 0x2b0) != 0) {
      unnamed_function_6523(*(int *)(param1 + 0x2b0));
    }
    if (*(int *)(param1 + 0x2ac) == 0) {
      dVar7 = 0.0;
    }
    else {
      dVar7 = unnamed_function_13910(*(int *)(param1 + 0x2ac));
    }
    *(double *)(param1 + 0x2f0) = 1.0 - dVar7;
    uVar2 = 0x2186;
    iVar1 = 0x1743cc;
    if (*param2 == 1) {
      piVar4 = *(int **)(param1 + 0x10);
      iVar1 = 0x1d6838;
      uVar2 = 0x37c3;
    }
    else if (*param2 == 2) {
      iVar1 = param2[1];
      if (iVar1 == 0) {
        iVar1 = 0x1743cc;
      }
      else {
        piVar3 = (int *)param2[2];
        if (piVar3 == (int *)0x0) {
          piVar4 = (int *)export::_Znwm(8);
          piVar4[1] = 0;
          *piVar4 = iVar1;
          iVar1 = 0x1d6848;
          uVar2 = 0x37c4;
        }
        else {
          piVar3[1] = piVar3[1] + 2;
          piVar4 = (int *)export::_Znwm(8);
          piVar4[1] = (int)piVar3;
          *piVar4 = iVar1;
          iVar5 = piVar3[1];
          piVar3[1] = iVar5 + -1;
          iVar1 = 0x1d6848;
          uVar2 = 0x37c4;
          if (iVar5 == 0) {
            (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
            iVar5 = piVar3[2];
            if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
            }
          }
        }
      }
    }
    *(undefined4 *)(param1 + 0x304) = 0;
    iVar5 = *(int *)(param1 + 0x308);
    *(undefined4 *)(param1 + 0x308) = 0x1743cc;
    uVar6 = *(uint *)(iVar5 + 4);
    if (uVar6 != 0) {
      (**(code **)((ulonglong)uVar6 * 4))(*(undefined4 *)(param1 + 0x2fc));
    }
    *(int *)(param1 + 0x308) = iVar1;
    *(undefined4 *)(param1 + 0x304) = uVar2;
    *(int **)(param1 + 0x2fc) = piVar4;
    *(undefined8 *)(param1 + 0x310) = 0;
    *(byte *)(param1 + 0x2f8) = *(byte *)(iVar1 + 8) ^ 1;
    dVar7 = -1.0;
    if ((cRam001de13a != '\0') && (*(char *)(param1 + 0xf0) == '\0')) {
      uStack_4 = 4;
      uStack_8 = 0x147bfb;
      uStack_10 = 0x400147bfb;
      uVar2 = unnamed_function_7014(param1 + 0x18,&uStack_10);
      iVar1 = unnamed_function_5754(uVar2);
      if (iVar1 == 0) {
        dVar7 = 0.0;
        if (*(int *)(param1 + 0x2ac) != 0) {
          dVar7 = unnamed_function_13910(*(int *)(param1 + 0x2ac));
        }
        if (dVar7 == 0.0) {
          dVar7 = 1.2;
        }
        if (dVar7 <= 0.25) {
          dVar7 = 0.25;
        }
        dVar7 = dVar7 + 0.9;
      }
    }
    *(double *)(param1 + 0x318) = dVar7;
  }
  return;
}



/* F13933   WASM index 13933  Address 0x81030979 */

void unnamed_function_13933(undefined8 *param1,int *param2)

{
  int iVar1;
  undefined8 uVar2;
  
  iVar1 = *(int *)(*param2 + 0x138);
  if (iVar1 != 0) {
    uVar2 = *(undefined8 *)(iVar1 + 0x40);
    uRam001f5258 = *(undefined8 *)(iVar1 + 0x30);
    uRam001f5268 = uVar2;
    *param1 = uRam001f5258;
    param1[2] = uVar2;
    dRam001f5260 = *(double *)(iVar1 + 0x38) + 0.8;
    param1[1] = dRam001f5260;
    *(undefined1 *)(param1 + 3) = 1;
    return;
  }
  *(undefined1 *)param1 = 0;
  *(undefined1 *)(param1 + 3) = 0;
  return;
}



/* F13934   WASM index 13934  Address 0x810309ef */

void unnamed_function_13934(undefined8 *param1,undefined4 *param2)

{
  int iVar1;
  undefined8 uVar2;
  
  iVar1 = *(int *)*param2;
  if (*(int *)(iVar1 + 0x20) != 0) {
    uVar2 = *(undefined8 *)(iVar1 + 0x40);
    uRam001f5258 = *(undefined8 *)(iVar1 + 0x30);
    uRam001f5268 = uVar2;
    *param1 = uRam001f5258;
    param1[2] = uVar2;
    dRam001f5260 = *(double *)(iVar1 + 0x38) + 0.8;
    param1[1] = dRam001f5260;
    *(undefined1 *)(param1 + 3) = 1;
    return;
  }
  *(undefined1 *)param1 = 0;
  *(undefined1 *)(param1 + 3) = 0;
  return;
}



/* F13935   WASM index 13935  Address 0x81030a68 */

void unnamed_function_13935(int param1,int param2,double *param3,undefined4 param4,double param5)

{
  undefined1 auVar1 [16];
  char *pcVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  double *pdVar6;
  undefined8 uVar7;
  double dVar8;
  double dVar9;
  double param1_00;
  double dVar10;
  undefined1 auVar11 [16];
  double dVar12;
  double dVar13;
  double dVar14;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined4 uStack_1c;
  undefined1 auStack_18 [12];
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  unnamed_function_13987(param1,param2);
  if (*(int *)(param1 + 0xf4) < 1) {
    unnamed_function_13932(param1,param4);
  }
  else if (*(int *)(param1 + 0x2b0) != 0) {
    unnamed_function_6522(*(int *)(param1 + 0x2b0));
  }
  piVar4 = *(int **)(param1 + 0x2ac);
  if (piVar4 != (int *)0x0) {
    if (*piVar4 == 0) {
      if (piVar4[1] == 0) goto code_r0x81030bb2;
      piVar4 = (int *)(piVar4[1] + 0x10);
    }
    else {
      piVar4 = (int *)(*piVar4 + 0xc);
    }
    iVar3 = *piVar4;
    if (iVar3 != 0) {
      if (*(char *)(param1 + 0x358) == '\x01') {
        if (iVar3 == *(int *)(param1 + 0x330)) {
          *(undefined8 *)(param1 + 0x350) = 0;
        }
        else {
          auVar11 = *(undefined1 (*) [16])(iVar3 + 0x68);
          uVar7 = *(undefined8 *)(iVar3 + 0x78);
          *(undefined8 *)(param1 + 0x350) = 0;
          *(int *)(param1 + 0x330) = iVar3;
          uStack_8 = (undefined4)uVar7;
          uStack_4 = (undefined4)((ulonglong)uVar7 >> 0x20);
          *(undefined4 *)(param1 + 0x34c) = uStack_4;
          auStack_18 = auVar11._0_12_;
          uStack_c = auVar11._12_4_;
          auVar11._4_12_ = auStack_18;
          auVar11._0_4_ = uStack_1c;
          *(undefined1 (*) [16])(param1 + 0x334) = auVar11;
          *(ulonglong *)(param1 + 0x344) = CONCAT44(uStack_8,uStack_c);
        }
      }
      else {
        auVar11 = *(undefined1 (*) [16])(iVar3 + 0x68);
        uVar7 = *(undefined8 *)(iVar3 + 0x78);
        *(int *)(param1 + 0x330) = iVar3;
        *(undefined1 *)(param1 + 0x358) = 1;
        *(undefined8 *)(param1 + 0x350) = 0;
        uStack_8 = (undefined4)uVar7;
        uStack_4 = (undefined4)((ulonglong)uVar7 >> 0x20);
        *(undefined4 *)(param1 + 0x34c) = uStack_4;
        auStack_18 = auVar11._0_12_;
        uStack_c = auVar11._12_4_;
        *(ulonglong *)(param1 + 0x344) = CONCAT44(uStack_8,uStack_c);
        auVar1._4_12_ = auStack_18;
        auVar1._0_4_ = uStack_1c;
        *(undefined1 (*) [16])(param1 + 0x334) = auVar1;
      }
    }
  }
code_r0x81030bb2:
  pcVar2 = (char *)unnamed_function_13639();
  if ((*pcVar2 == '\x01') && (piVar4 = *(int **)(param1 + 0x2ac), piVar4 != (int *)0x0)) {
    if (*piVar4 == 0) {
      if (piVar4[1] == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = *(int *)(piVar4[1] + 0x10);
      }
    }
    else {
      iVar3 = *(int *)(*piVar4 + 0xc);
    }
    if (iVar3 != 0) {
      uVar5 = 2;
      if (0 < *(int *)(param1 + 0xf4)) {
        uVar5 = (uint)(param2 == 7);
      }
      pdVar6 = *(double **)(param1 + 0x360);
      if (pdVar6 == (double *)0x0) {
        pdVar6 = (double *)export::_Znwm(0x98);
        memory_fill(0,0x98,0,pdVar6);
        auVar15._8_8_ = 0x3ff0000000000000;
        auVar15._0_8_ = 0x3ff0000000000000;
        *(undefined1 (*) [16])(pdVar6 + 4) = auVar15;
        auVar16._8_8_ = 0x3ff0000000000000;
        auVar16._0_8_ = 0x3ff0000000000000;
        *(undefined1 (*) [16])(pdVar6 + 2) = auVar16;
        memory_fill(0,0x58,0,pdVar6 + 6);
        *(double **)(param1 + 0x360) = pdVar6;
        pdVar6[0x11] = 1.0;
        dVar10 = 0.0;
      }
      else {
        dVar10 = *pdVar6;
      }
      dVar12 = *(double *)(pcVar2 + uVar5 * 8 + 8);
      if (dVar10 <= dVar12) {
        auVar11 = *(undefined1 (*) [16])(pcVar2 + uVar5 * 0x18 + 0x38);
        pdVar6[5] = *(double *)(pcVar2 + uVar5 * 0x18 + 0x48);
        *(undefined1 (*) [16])(pdVar6 + 3) = auVar11;
        dVar8 = *(double *)(pcVar2 + uVar5 * 8 + 0x20);
        pdVar6[1] = dVar8;
        pdVar6[2] = dVar8;
      }
      if (dVar12 <= dVar10) {
        dVar12 = dVar10;
      }
      *pdVar6 = dVar12;
      if (param5 == 0.0) {
        dVar10 = *(double *)(pcVar2 + uVar5 * 8 + 0x80);
      }
      else {
        dVar12 = *(double *)(pcVar2 + uVar5 * 8 + 0x80);
        dVar10 = *(double *)(pcVar2 + 0x158);
        if (*(double *)(pcVar2 + 0x158) <= dVar12) {
          dVar10 = dVar12;
        }
      }
      *(int **)((int)pdVar6 + 0x94) = piVar4;
      *(bool *)(pdVar6 + 0x12) = param5 != 0.0;
      if (dVar10 <= pdVar6[6]) {
        dVar10 = pdVar6[6];
      }
      pdVar6[6] = dVar10;
      dVar10 = 0.0;
      dVar12 = 0.0;
      if (param3 != (double *)0x0) {
        dVar12 = *param3;
        dVar10 = param3[2];
      }
      if (dVar10 * dVar10 + dVar12 * dVar12 + 0.0 < 1e-06) {
        iVar3 = *(int *)(*(int *)(param1 + 0x10) + 0x138);
        dVar10 = *(double *)(*(int *)(param1 + 0x4c) + 0x40) - *(double *)(iVar3 + 0x40);
        dVar12 = *(double *)(*(int *)(param1 + 0x4c) + 0x30) - *(double *)(iVar3 + 0x30);
      }
      if ((param5 != 0.0) && (0.0 < *(double *)(pcVar2 + 0x150))) {
        if (*piVar4 == 0) {
          if (piVar4[1] == 0) {
            iVar3 = 0;
          }
          else {
            iVar3 = *(int *)(piVar4[1] + 0x10);
          }
        }
        else {
          iVar3 = *(int *)(*piVar4 + 0xc);
        }
        if (pdVar6[0xd] <= 0.0) {
          *(undefined1 (*) [16])(pdVar6 + 0x10) = *(undefined1 (*) [16])(iVar3 + 0x58);
          *(undefined1 (*) [16])(pdVar6 + 0xe) = *(undefined1 (*) [16])(iVar3 + 0x48);
        }
        dVar8 = *(double *)(pcVar2 + uVar5 * 8 + 0x138);
        pdVar6[0xd] = *(double *)(pcVar2 + 0x150);
        pdVar6[0xc] = 0.0;
        if (param5 <= 0.0) {
          dVar8 = -dVar8;
        }
        pdVar6[0xb] = dVar8;
      }
      dVar8 = dVar10 * dVar10 + dVar12 * dVar12 + 0.0;
      if (1e-06 <= dVar8) {
        dVar9 = *(double *)(pcVar2 + uVar5 * 8 + 0x98);
        iVar3 = unnamed_function_13639();
        dVar13 = *(double *)(param1 + 0xe0);
        if (*(double *)(param1 + 0xe0) <= 0.2) {
          dVar13 = *(double *)(iVar3 + 200);
        }
        dVar13 = *(double *)(iVar3 + 200) / dVar13;
        if (*(double *)(iVar3 + 0xd8) <= dVar13) {
          dVar13 = *(double *)(iVar3 + 0xd8);
        }
        if (dVar13 <= *(double *)(iVar3 + 0xd0)) {
          dVar13 = *(double *)(iVar3 + 0xd0);
        }
        dVar9 = dVar9 * dVar13;
        dVar8 = 1.0 / SQRT(dVar8);
        if (param5 != 0.0) {
          dVar9 = dVar9 * *(double *)(pcVar2 + 0x128);
        }
        param1_00 = *(double *)(param1 + 0x60);
        dVar13 = unnamed_function_14698(param1_00);
        dVar14 = dVar12 * dVar8 * dVar9;
        dVar12 = unnamed_function_14710(param1_00);
        dVar9 = dVar10 * dVar8 * dVar9;
        pdVar6[10] = dVar14 * dVar12 + dVar13 * dVar9;
        pdVar6[9] = dVar14 * dVar13 - dVar9 * dVar12;
        dVar10 = *(double *)(pcVar2 + uVar5 * 8 + 0xb0);
        if (param5 != 0.0) {
          dVar10 = dVar10 * *(double *)(pcVar2 + 0x130);
        }
        pdVar6[7] = 0.0;
        pdVar6[8] = dVar10;
      }
    }
  }
  return;
}



/* F13936   WASM index 13936  Address 0x81030f98 */

void unnamed_function_13936(int param1,undefined4 param2)

{
  if (*(int *)(param1 + 0xf4) < 1) {
    unnamed_function_13932(param1,param2);
  }
  return;
}



/* F13937   WASM index 13937  Address 0x81030faf */

void unnamed_function_13937(int param1,undefined4 param2)

{
  undefined1 uVar1;
  byte bVar3;
  int *piVar4;
  int iVar5;
  byte bVar6;
  undefined4 uStack_8;
  int *piStack_4;
  undefined4 uVar2;
  
  bVar3 = *(byte *)(param1 + 0x2a9) |
          *(byte *)(param1 + 0x328) | *(byte *)(param1 + 0xf0) | (byte)param2 ^ 1;
  bVar6 = (bVar3 ^ 1) & 1;
  if (bVar6 != *(byte *)(param1 + 0x2aa)) {
    uVar2 = *(undefined4 *)(*(int *)(param1 + 0x10) + 0xf0);
    if ((bVar3 & 1) == 0) {
      uStack_8 = *(undefined4 *)(param1 + 0x4c);
      piStack_4 = *(int **)(param1 + 0x50);
      if (piStack_4 != (int *)0x0) {
        piStack_4[1] = piStack_4[1] + 1;
      }
      unnamed_function_6805(uVar2,&uStack_8);
      piVar4 = piStack_4;
      if ((piStack_4 != (int *)0x0) && (iVar5 = piStack_4[1], piStack_4[1] = iVar5 + -1, iVar5 == 0)
         ) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
        iVar5 = piVar4[2];
        if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
        }
      }
      *(undefined1 *)(param1 + 0x269) = 1;
    }
    else {
      uStack_8 = *(undefined4 *)(param1 + 0x4c);
      piStack_4 = *(int **)(param1 + 0x50);
      if (piStack_4 != (int *)0x0) {
        piStack_4[1] = piStack_4[1] + 1;
      }
      unnamed_function_6808(uVar2,&uStack_8);
      piVar4 = piStack_4;
      if ((piStack_4 != (int *)0x0) && (iVar5 = piStack_4[1], piStack_4[1] = iVar5 + -1, iVar5 == 0)
         ) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
        iVar5 = piVar4[2];
        if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
        }
      }
    }
  }
  *(byte *)(param1 + 0x2aa) = bVar6;
  piVar4 = *(int **)(param1 + 0x2ac);
  if (piVar4 != (int *)0x0) {
    iVar5 = *piVar4;
    if (iVar5 == 0) {
      if ((piVar4[1] != 0) && (iVar5 = *(int *)(piVar4[1] + 0x10), iVar5 != 0)) {
        *(byte *)(iVar5 + 0x1f0) = bVar6;
      }
    }
    else {
      bVar6 = (bVar3 ^ 1) & 1;
      *(byte *)(iVar5 + 0x2c) = bVar6;
      if (*(int *)(iVar5 + 0xc) != 0) {
        *(byte *)(*(int *)(iVar5 + 0xc) + 0x1f0) = bVar6;
      }
    }
  }
  if ((*(int **)(param1 + 0x2d8) != (int *)0x0) && (iVar5 = **(int **)(param1 + 0x2d8), iVar5 != 0))
  {
    uVar1 = 0;
    if ((bVar3 & 1) == 0) {
      uVar2 = unnamed_function_13746((undefined4 *)(param1 + 0x2d8));
      uVar1 = (undefined1)uVar2;
      iVar5 = **(int **)(param1 + 0x2d8);
    }
    *(undefined1 *)(iVar5 + 0x1f0) = uVar1;
  }
  return;
}



/* F13938   WASM index 13938  Address 0x810311be */

void unnamed_function_13938(undefined1 (*param1) [16],int *param2,int param3)

{
  int iVar1;
  undefined1 (*pauVar2) [16];
  int *piVar3;
  undefined8 *puVar4;
  
  piVar3 = (int *)*param2;
  if (*(char *)piVar3[1] == '\0') {
    param1[1][8] = 1;
    puVar4 = (undefined8 *)piVar3[3];
    *(undefined8 *)*param1 = *puVar4;
    *(undefined1 (*) [16])(*param1 + 8) = *(undefined1 (*) [16])(puVar4 + 1);
    return;
  }
  piVar3 = (int *)*piVar3;
  pauVar2 = (undefined1 (*) [16])(piVar3 + 0x10e);
  if (param3 == 0) {
    pauVar2 = (undefined1 (*) [16])
              (**(code **)((ulonglong)*(uint *)(*piVar3 + 0xc) * 4))(piVar3,pauVar2);
    param1[1][8] = 1;
    *(undefined8 *)param1[1] = *(undefined8 *)pauVar2[1];
    *param1 = *pauVar2;
    return;
  }
  iVar1 = (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3,param3,pauVar2);
  if (iVar1 != 0) {
    param1[1][8] = 1;
    *(undefined8 *)param1[1] = *(undefined8 *)(piVar3 + 0x112);
    *param1 = *pauVar2;
    return;
  }
  param1[1][8] = 0;
  (*param1)[0] = 0;
  return;
}



/* F13939   WASM index 13939  Address 0x8103127b */

/* WARNING: Removing unreachable block (ram,0x81031a28) */
/* WARNING: Removing unreachable block (ram,0x81031a3b) */
/* WARNING: Removing unreachable block (ram,0x81031a53) */
/* WARNING: Removing unreachable block (ram,0x81031a5f) */
/* WARNING: Removing unreachable block (ram,0x81031a51) */
/* WARNING: Removing unreachable block (ram,0x81031a62) */
/* WARNING: Removing unreachable block (ram,0x81031a39) */

void unnamed_function_13939(int param1)

{
  bool bVar1;
  undefined1 auVar2 [12];
  undefined1 auVar3 [16];
  double *param1_00;
  double dVar4;
  undefined8 *puVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  undefined4 param2;
  int iVar11;
  int iVar12;
  int *piVar13;
  uint uVar14;
  int *piVar15;
  uint uVar16;
  undefined4 uVar17;
  int *piVar18;
  int *piVar19;
  char *pcVar20;
  char *param1_01;
  uint *puVar21;
  uint *puVar22;
  int iVar23;
  uint *puVar24;
  uint *puVar25;
  uint *puVar26;
  uint uVar27;
  uint uVar28;
  float *pfVar29;
  uint uVar30;
  short ******ppppppsVar31;
  int iVar32;
  int iVar33;
  uint param2_00;
  double dVar34;
  double dVar35;
  double dVar36;
  undefined1 (*pauVar37) [16];
  int iVar38;
  char *pcVar39;
  double dVar40;
  undefined8 uStack_230;
  int iStack_228;
  int iStack_220;
  int *piStack_21c;
  undefined1 auStack_218 [8];
  undefined8 uStack_210;
  int *piStack_208;
  undefined8 uStack_200;
  undefined1 uStack_1f8;
  undefined1 auStack_1f0 [16];
  undefined1 uStack_1e0;
  undefined1 auStack_1dc [13];
  undefined3 uStack_1cf;
  undefined5 uStack_1cc;
  undefined8 uStack_1c4;
  int iStack_1bc;
  undefined8 uStack_1b4;
  int iStack_1ac;
  int iStack_1a8;
  undefined2 uStack_1a4;
  undefined1 uStack_1a2;
  undefined1 auStack_1a0 [3];
  char cStack_19d;
  double dStack_50;
  short *****pppppsStack_48;
  int iStack_44;
  char cStack_3d;
  undefined1 (*pauStack_4) [16];
  
  iVar10 = 0;
  iVar33 = 0;
  piVar8 = *(int **)(param1 + 0x2ac);
  if (piVar8 == (int *)0x0) {
    return;
  }
  if (*(int *)(param1 + 0x2b0) == 0) {
    return;
  }
  iVar9 = *piVar8;
  if (iVar9 == 0) {
    if (piVar8[1] == 0) {
      param2 = *(undefined4 *)(param1 + 0x10);
    }
    else {
      iVar10 = *(int *)(piVar8[1] + 0x2c);
      param2 = *(undefined4 *)(param1 + 0x10);
    }
code_r0x81031307:
    iVar9 = piVar8[1];
    if (iVar9 == 0) {
      iVar11 = 0;
      iVar9 = 0;
    }
    else {
      iVar11 = *(int *)(iVar9 + 0x10);
      iVar9 = *(int *)(iVar9 + 0x18);
    }
  }
  else {
    piVar8 = *(int **)(iVar9 + 0x1c);
    if (piVar8 == (int *)0x0) {
      param2 = *(undefined4 *)(param1 + 0x10);
    }
    else {
      iVar10 = (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x34) * 4))(piVar8);
      param2 = *(undefined4 *)(param1 + 0x10);
      piVar8 = *(int **)(param1 + 0x2ac);
      iVar9 = *piVar8;
      if (iVar9 == 0) goto code_r0x81031307;
    }
    iVar11 = *(int *)(iVar9 + 0xc);
    iVar9 = *(int *)(iVar9 + 0x14);
  }
  if (((iVar11 != 0) && (iVar9 != 0)) && (iVar10 != 0)) {
    cStack_19d = '\x06';
    uStack_1a2 = 0;
    iStack_1a8 = iRam00166bd4;
    uStack_1a4 = uRam00166bd8;
    unnamed_function_391(&iStack_220,iVar10,&iStack_1a8);
    if (cStack_19d < '\0') {
      unnamed_function_14769(iStack_1a8);
    }
    if (iStack_220 != 0) {
      param2_00 = 1;
      do {
        export::_ZNSt3__29to_stringEi(&iStack_1a8,param2_00);
        puVar5 = (undefined8 *)
                 export::
                 _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                           (&iStack_1a8,0,0x144cb7,9);
        iStack_228 = *(int *)(puVar5 + 1);
        uStack_230 = *puVar5;
        *puVar5 = 0;
        *(undefined4 *)(puVar5 + 1) = 0;
        if (cStack_19d < '\0') {
          unnamed_function_14769(iStack_1a8);
        }
        iVar6 = unnamed_function_172(iVar10,&uStack_230);
        if ((iVar6 == 0) && (iVar6 = unnamed_function_172(iVar10 + 0x14,&uStack_230), iVar6 == 0)) {
          iVar6 = unnamed_function_13690(&iStack_1a8,param2);
          *(int *)(iVar6 + 0x2c) = iVar10;
          *(int *)(iVar6 + 0x28) = iVar11;
          *(int *)(iVar6 + 0x24) = iVar9;
          *(undefined1 *)(iVar6 + 0x20) = 1;
          piVar8 = (int *)unnamed_function_14010(auStack_1a0);
          if (piVar8[1] == 0) {
            unnamed_function_13904(iVar6);
            if (iStack_228 < 0) {
              unnamed_function_14769((undefined4)uStack_230);
            }
            break;
          }
          iStack_1ac = 0;
          uStack_1b4 = 0;
          iVar12 = piVar8[1] * 0x50;
          piVar13 = (int *)*piVar8;
          iVar38 = 0;
          iVar32 = 0;
          do {
            auVar3 = _auStack_218;
            pauStack_4 = (undefined1 (*) [16])(iVar32 + iVar38 * 0x20);
            pauVar37 = (undefined1 (*) [16])(*piVar13 + 0x48);
            auVar2._4_8_ = uStack_210;
            auVar2._0_4_ = pauVar37;
            auStack_218 = (undefined1  [8])(auVar2._0_8_ << 0x20);
            uStack_210._4_4_ = auVar3._12_4_;
            uStack_210._0_4_ = &uStack_1b4;
            auStack_218._0_4_ = &pauStack_4;
            if (iVar38 == iStack_1ac) {
              unnamed_function_1120(auStack_218);
              pauVar37 = pauStack_4;
            }
            else {
              pauStack_4[1] = *(undefined1 (*) [16])(*piVar13 + 0x58);
              *pauStack_4 = *pauVar37;
              pauVar37 = pauStack_4 + 2;
            }
            iVar38 = (int)pauVar37 - (int)(undefined1 (*) [16])uStack_1b4 >> 5;
            uStack_1b4 = CONCAT44(iVar38,(undefined1 (*) [16])uStack_1b4);
            piVar13 = piVar13 + 0x14;
            iVar12 = iVar12 + -0x50;
            iVar32 = (int)(undefined1 (*) [16])uStack_1b4;
          } while (iVar12 != 0);
          piVar13 = (int *)export::_Znwm(0x50);
          *(undefined1 (*) [16])(piVar13 + 4) = ZEXT816(0);
          *(undefined1 (*) [16])(piVar13 + 8) = ZEXT816(0);
          *(undefined1 (*) [16])(piVar13 + 0xc) = ZEXT816(0);
          *(undefined1 (*) [16])(piVar13 + 0x10) = ZEXT816(0);
          *piVar13 = 0x175a04;
          piVar13[1] = 0;
          piVar13[2] = 0;
          uVar14 = piVar8[1];
          piVar15 = piVar13 + 6;
          uVar16 = piVar13[7];
          if (uVar16 < uVar14) {
            uVar27 = piVar13[8];
            if (uVar27 < uVar14) {
              if (0x30c30c3 < uVar14) {
                unnamed_function_201();
                do {
                  halt_trap();
                } while( true );
              }
              uVar28 = uVar27 << 1;
              if (uVar27 << 1 <= uVar14) {
                uVar28 = uVar14;
              }
              uVar7 = 0x30c30c3;
              if (uVar27 < 0x1861861) {
                uVar7 = uVar28;
              }
              if (0x30c30c3 < uVar7) {
                unnamed_function_197();
                do {
                  halt_trap();
                } while( true );
              }
              iVar32 = export::_Znwm(uVar7 * 0x54);
              iVar12 = iVar32 + uVar16 * 0x54;
              uVar14 = (uVar14 - uVar16) * 0x54 - 0x54;
              iVar38 = (uVar14 - uVar14 % 0x54) + 0x54;
              if (iVar38 != 0) {
                memory_fill(0,iVar38,0,iVar12);
              }
              unnamed_function_916(*piVar15,*piVar15 + uVar16 * 0x54,iVar32);
              iVar23 = *piVar15;
              *piVar15 = iVar32;
              piVar13[8] = uVar7;
              piVar13[7] = ((iVar12 + (iVar38 / 0x54) * 0x54) - iVar32) / 0x54;
              if (iVar23 != 0) {
                unnamed_function_14769(iVar23);
              }
            }
            else {
              iVar32 = *piVar15 + uVar16 * 0x54;
              uVar14 = (uVar14 - uVar16) * 0x54 - 0x54;
              iVar38 = uVar14 - uVar14 % 0x54;
              iVar12 = iVar38 + 0x54;
              if (iVar12 != 0) {
                memory_fill(0,iVar12,0,iVar32);
              }
              piVar13[7] = (((iVar38 + iVar32) - *piVar15) + 0x54) / 0x54;
            }
          }
          else if (uVar14 < uVar16) {
            iVar38 = *piVar15 + uVar14 * 0x54;
            iVar32 = uVar16 * 0x54 + *piVar15;
            do {
              iVar32 = iVar32 + -0x54;
              iVar12 = unnamed_function_903(iVar32);
            } while (iVar12 != iVar38);
            piVar13[7] = (iVar38 - *piVar15) / 0x54;
          }
          if (piVar8[1] != 0) {
            iVar38 = 0x13;
            iVar32 = 0;
            uVar14 = 0;
            do {
              iVar12 = *(int *)(*(int *)(*piVar8 + iVar32) + 8);
              if (iVar12 == 0) {
code_r0x81031841:
                unnamed_function_546();
                do {
                  halt_trap();
                } while( true );
              }
              uVar17 = *(undefined4 *)(*(int *)(*piVar8 + iVar32) + 4);
              iVar12 = export::_ZNSt3__219__shared_weak_count4lockEv(iVar12);
              if (iVar12 == 0) goto code_r0x81031841;
              iVar23 = *piVar15;
              *(undefined4 *)(iVar23 + iVar38 + -0x13) = uVar17;
              piVar18 = (int *)(iVar23 + iVar38 + -0xf);
              piVar19 = (int *)*piVar18;
              *piVar18 = iVar12;
              if ((piVar19 != (int *)0x0) &&
                 (iVar12 = piVar19[1], piVar19[1] = iVar12 + -1, iVar12 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar19 + 8) * 4))(piVar19);
                iVar12 = piVar19[2];
                if ((iVar12 == 0) || (piVar19[2] = iVar12 + -1, iVar12 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(piVar19);
                }
              }
              pcVar20 = (char *)(*piVar15 + iVar38);
              param1_01 = pcVar20 + -0xb;
              iVar12 = *(int *)(*piVar8 + iVar32);
              pcVar39 = (char *)(iVar12 + 0x14);
              if (param1_01 != pcVar39) {
                iVar23 = (int)*(char *)(iVar12 + 0x1f);
                if (*pcVar20 < '\0') {
                  pcVar20 = *(char **)(iVar12 + 0x14);
                  if (-1 < iVar23) {
                    pcVar20 = pcVar39;
                  }
                  iVar12 = *(int *)(iVar12 + 0x18);
                  if (-1 < iVar23) {
                    iVar12 = iVar23;
                  }
                  export::
                  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                            (param1_01,pcVar20,iVar12);
                }
                else if (iVar23 < 0) {
                  export::
                  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                            (param1_01,*(undefined4 *)(iVar12 + 0x14),*(undefined4 *)(iVar12 + 0x18)
                            );
                }
                else {
                  *(undefined4 *)(pcVar20 + -3) = *(undefined4 *)(iVar12 + 0x1c);
                  *(undefined8 *)param1_01 = *(undefined8 *)pcVar39;
                }
              }
              iVar32 = iVar32 + 0x50;
              iVar38 = iVar38 + 0x54;
              uVar14 = uVar14 + 1;
            } while (uVar14 < (uint)piVar8[1]);
          }
          uStack_1c4 = 0;
          iStack_1bc = 0;
          auStack_1f0 = ZEXT816(0);
          uStack_1e0 = 0;
          auStack_1dc = SUB1613(ZEXT816(0),0);
          uStack_1cf = 0;
          uStack_1cc = 0;
          uStack_200 = 0;
          _auStack_218 = SUB1612(ZEXT816(0),0);
          if (piStack_21c == (int *)0x0) {
            piStack_208 = (int *)0x0;
          }
          else {
            piStack_21c[1] = piStack_21c[1] + 1;
            piStack_208 = piStack_21c;
          }
          uStack_210._4_4_ = iStack_220;
          param1_00 = (double *)(piVar13 + 4);
          iVar32 = 0;
          uStack_1f8 = 0;
          unnamed_function_13689(iVar6,(double)param2_00,1);
          dVar4 = 0.0;
          do {
            uStack_200 = 0;
            unnamed_function_1003(auStack_218,1.0,0);
            dVar40 = 0.03333333333333333;
            if (iVar32 == 0) {
              dVar40 = 0.0;
            }
            unnamed_function_13692(iVar6,dVar40);
            if (piVar8[1] == 0) {
              bVar1 = true;
            }
            else {
              iVar38 = 0;
              iVar12 = 0x28;
              uVar14 = 0;
              do {
                puVar21 = (uint *)(*piVar15 + iVar12);
                puVar22 = puVar21 + -2;
                iVar23 = *(int *)(*piVar8 + iVar38);
                dVar40 = *(double *)(iVar23 + 0x60);
                dVar34 = *(double *)(iVar23 + 0x58);
                dVar35 = *(double *)(iVar23 + 0x50);
                dVar36 = *(double *)(iVar23 + 0x48);
                puVar24 = puVar21 + -1;
                if ((3 < *puVar24) &&
                   (iVar23 = *puVar22 + *puVar24 * 4,
                   dVar40 * (double)*(float *)(iVar23 + -4) +
                   dVar34 * (double)*(float *)(iVar23 + -8) +
                   dVar36 * (double)*(float *)(iVar23 + -0x10) +
                   dVar35 * (double)*(float *)(iVar23 + -0xc) < 0.0)) {
                  dVar40 = -dVar40;
                  dVar34 = -dVar34;
                  dVar35 = -dVar35;
                  dVar36 = -dVar36;
                }
                puVar25 = puVar21 + -5;
                uVar16 = *puVar25;
                puVar26 = puVar21 + -4;
                uVar27 = *puVar26;
                if (uVar27 == puVar21[-3]) {
                  uVar28 = uVar27 + 1;
                  if (0x3fffffff < uVar28) goto code_r0x81031fd5;
                  uVar7 = uVar27 << 1;
                  if (uVar27 << 1 <= uVar28) {
                    uVar7 = uVar28;
                  }
                  uVar30 = 0x3fffffff;
                  if (uVar27 < 0x1fffffff) {
                    uVar30 = uVar7;
                  }
                  if (uVar30 == 0) {
                    uVar7 = uVar16;
                    uVar16 = 0;
                  }
                  else {
                    if (0x3fffffff < uVar30) goto code_r0x81031fda;
                    uVar16 = export::_Znwm(uVar30 << 2);
                    uVar7 = *puVar25;
                  }
                  iVar23 = uVar27 * 4;
                  *(float *)(uVar16 + iVar23) = (float)dVar4;
                  if (iVar23 != 0) {
                    memory_copy(0,0,iVar23,uVar7,uVar16);
                  }
                  *puVar26 = uVar28;
                  *puVar25 = uVar16;
                  puVar21[-3] = uVar30;
                  if (uVar7 != 0) {
                    unnamed_function_14769(uVar7);
                  }
                }
                else {
                  *(float *)(uVar16 + uVar27 * 4) = (float)dVar4;
                }
                *puVar26 = (int)(((uVar16 + uVar27 * 4) - *puVar25) + 4) >> 2;
                uVar16 = *puVar22;
                uVar27 = *puVar24;
                if (uVar27 == *puVar21) {
                  uVar28 = uVar27 + 1;
                  if (0x3fffffff < uVar28) goto code_r0x81031fd5;
                  uVar7 = uVar27 << 1;
                  if (uVar27 << 1 <= uVar28) {
                    uVar7 = uVar28;
                  }
                  uVar30 = 0x3fffffff;
                  if (uVar27 < 0x1fffffff) {
                    uVar30 = uVar7;
                  }
                  if (uVar30 == 0) {
                    uVar7 = 0;
                  }
                  else {
                    if (0x3fffffff < uVar30) goto code_r0x81031fda;
                    uVar7 = export::_Znwm(uVar30 << 2);
                    uVar16 = *puVar22;
                  }
                  iVar23 = uVar27 * 4;
                  pfVar29 = (float *)(uVar7 + iVar23);
                  *pfVar29 = (float)dVar36;
                  if (iVar23 != 0) {
                    memory_copy(0,0,iVar23,uVar16,uVar7);
                  }
                  *puVar24 = uVar28;
                  *puVar22 = uVar7;
                  *puVar21 = uVar30;
                  if (uVar16 != 0) {
                    unnamed_function_14769(uVar16);
                    goto code_r0x81031d4e;
                  }
                }
                else {
                  pfVar29 = (float *)(uVar16 + uVar27 * 4);
                  *pfVar29 = (float)dVar36;
code_r0x81031d4e:
                  uVar30 = *puVar21;
                  uVar7 = *puVar22;
                }
                iVar23 = (int)pfVar29 + (4 - uVar7);
                *puVar24 = iVar23 >> 2;
                if (uVar30 == iVar23 >> 2) {
                  uVar16 = uVar30 + 1;
                  if (0x3fffffff < uVar16) goto code_r0x81031fd5;
                  uVar27 = iVar23 >> 1;
                  if ((uint)(iVar23 >> 1) <= uVar16) {
                    uVar27 = uVar16;
                  }
                  uVar28 = 0x3fffffff;
                  if (uVar30 < 0x1fffffff) {
                    uVar28 = uVar27;
                  }
                  if (0x3fffffff < uVar28) goto code_r0x81031fda;
                  uVar27 = export::_Znwm(uVar28 << 2);
                  pfVar29 = (float *)(uVar27 + iVar23);
                  *pfVar29 = (float)dVar35;
                  uVar7 = *puVar22;
                  if (iVar23 != 0) {
                    memory_copy(0,0,iVar23,uVar7,uVar27);
                  }
                  *puVar24 = uVar16;
                  *puVar22 = uVar27;
                  *puVar21 = uVar28;
                  if (uVar7 != 0) {
                    unnamed_function_14769(uVar7);
                    goto code_r0x81031e14;
                  }
                }
                else {
                  pfVar29 = (float *)(iVar23 + uVar7);
                  *pfVar29 = (float)dVar35;
code_r0x81031e14:
                  uVar28 = *puVar21;
                  uVar27 = *puVar22;
                }
                iVar23 = (int)pfVar29 + (4 - uVar27);
                *puVar24 = iVar23 >> 2;
                if (uVar28 == iVar23 >> 2) {
                  uVar16 = uVar28 + 1;
                  if (0x3fffffff < uVar16) goto code_r0x81031fd5;
                  uVar27 = iVar23 >> 1;
                  if ((uint)(iVar23 >> 1) <= uVar16) {
                    uVar27 = uVar16;
                  }
                  uVar7 = 0x3fffffff;
                  if (uVar28 < 0x1fffffff) {
                    uVar7 = uVar27;
                  }
                  if (0x3fffffff < uVar7) goto code_r0x81031fda;
                  uVar27 = export::_Znwm(uVar7 << 2);
                  pfVar29 = (float *)(uVar27 + iVar23);
                  *pfVar29 = (float)dVar34;
                  uVar28 = *puVar22;
                  if (iVar23 != 0) {
                    memory_copy(0,0,iVar23,uVar28,uVar27);
                  }
                  *puVar24 = uVar16;
                  *puVar22 = uVar27;
                  *puVar21 = uVar7;
                  if (uVar28 != 0) {
                    unnamed_function_14769(uVar28);
                    goto code_r0x81031eda;
                  }
                }
                else {
                  pfVar29 = (float *)(uVar27 + iVar23);
                  *pfVar29 = (float)dVar34;
code_r0x81031eda:
                  uVar7 = *puVar21;
                  uVar27 = *puVar22;
                }
                iVar23 = (int)pfVar29 + (4 - uVar27);
                *puVar24 = iVar23 >> 2;
                if (uVar7 == iVar23 >> 2) {
                  uVar16 = uVar7 + 1;
                  if (0x3fffffff < uVar16) {
code_r0x81031fd5:
                    unnamed_function_201();
                    do {
                      halt_trap();
                    } while( true );
                  }
                  uVar27 = iVar23 >> 1;
                  if ((uint)(iVar23 >> 1) <= uVar16) {
                    uVar27 = uVar16;
                  }
                  uVar28 = 0x3fffffff;
                  if (uVar7 < 0x1fffffff) {
                    uVar28 = uVar27;
                  }
                  if (0x3fffffff < uVar28) {
code_r0x81031fda:
                    unnamed_function_197();
                    do {
                      halt_trap();
                    } while( true );
                  }
                  uVar27 = export::_Znwm(uVar28 << 2);
                  *(float *)(uVar27 + iVar23) = (float)dVar40;
                  uVar7 = *puVar22;
                  if (iVar23 != 0) {
                    memory_copy(0,0,iVar23,uVar7,uVar27);
                  }
                  *puVar24 = uVar16;
                  *puVar22 = uVar27;
                  *puVar21 = uVar28;
                  if (uVar7 != 0) {
                    unnamed_function_14769(uVar7);
                  }
                }
                else {
                  *(float *)(iVar23 + uVar27) = (float)dVar40;
                }
                *puVar24 = (int)(((iVar23 + uVar27) - *puVar22) + 4) >> 2;
                iVar12 = iVar12 + 0x54;
                iVar38 = iVar38 + 0x50;
                uVar14 = uVar14 + 1;
              } while (uVar14 < (uint)piVar8[1]);
              bVar1 = piVar8[1] == 0;
            }
            if (iVar32 != 0) {
              iVar12 = (int)cStack_3d;
              iVar38 = iStack_44;
              if (-1 < iVar12) {
                iVar38 = iVar12;
              }
              if (iVar38 == 3) {
                ppppppsVar31 = (short ******)pppppsStack_48;
                if (-1 < iVar12) {
                  ppppppsVar31 = &pppppsStack_48;
                }
                if ((*(short *)ppppppsVar31 == 0x666f && *(char *)((int)ppppppsVar31 + 2) == 'f') &&
                   (dStack_50 <= 0.0)) break;
              }
            }
            dVar4 = dVar4 + 0.03333333333333333;
            iVar32 = iVar32 + 1;
          } while (iVar32 != 300);
          if (!bVar1) {
            iVar32 = 0;
            uVar14 = 0;
            pauVar37 = (undefined1 (*) [16])uStack_1b4;
            do {
              iVar38 = *(int *)(*piVar8 + iVar32);
              *(undefined1 (*) [16])(iVar38 + 0x58) = pauVar37[1];
              *(undefined1 (*) [16])(iVar38 + 0x48) = *pauVar37;
              pauVar37 = pauVar37 + 2;
              iVar32 = iVar32 + 0x50;
              uVar14 = uVar14 + 1;
            } while (uVar14 < (uint)piVar8[1]);
          }
          piVar8 = (int *)0x0;
          if (dVar4 <= 0.0) {
            param1_00 = (double *)0x0;
          }
          else {
            *param1_00 = dVar4;
            unnamed_function_6512(param1_00);
            piVar8 = piVar13;
            piVar13 = (int *)0x0;
          }
          if (iStack_1bc < 0) {
            unnamed_function_14769((undefined4)uStack_1c4);
          }
          piVar15 = piStack_208;
          if ((piStack_208 != (int *)0x0) &&
             (iVar32 = piStack_208[1], piStack_208[1] = iVar32 + -1, iVar32 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_208 + 8) * 4))(piStack_208);
            iVar32 = piVar15[2];
            if ((iVar32 == 0) || (piVar15[2] = iVar32 + -1, iVar32 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
            }
          }
          if (uStack_210._3_1_ < '\0') {
            unnamed_function_14769(auStack_218._0_4_);
          }
          if ((piVar13 != (int *)0x0) &&
             (iVar32 = piVar13[1], piVar13[1] = iVar32 + -1, iVar32 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar13 + 8) * 4))(piVar13);
            iVar32 = piVar13[2];
            if ((iVar32 == 0) || (piVar13[2] = iVar32 + -1, iVar32 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
            }
          }
          iVar32 = (int)(undefined1 (*) [16])uStack_1b4;
          if ((undefined1 (*) [16])uStack_1b4 != (undefined1 (*) [16])0x0) {
            uStack_1b4 = uStack_1b4 & 0xffffffff;
            unnamed_function_14769(iVar32);
          }
          unnamed_function_13904(iVar6);
          if (param1_00 != (double *)0x0) {
            uStack_1b4 = CONCAT44(uStack_1b4._4_4_,&uStack_230);
            auStack_218._0_4_ = iVar10;
            unnamed_function_176(&iStack_1a8,auStack_218,&uStack_230,&uStack_1b4);
            if (piVar8 != (int *)0x0) {
              piVar8[1] = piVar8[1] + 1;
            }
            *(double **)(iStack_1a8 + 0x14) = param1_00;
            piVar13 = *(int **)(iStack_1a8 + 0x18);
            *(int **)(iStack_1a8 + 0x18) = piVar8;
            if ((piVar13 != (int *)0x0) && (iVar6 = piVar13[1], piVar13[1] = iVar6 + -1, iVar6 == 0)
               ) {
              (**(code **)((ulonglong)*(uint *)(*piVar13 + 8) * 4))(piVar13);
              iVar6 = piVar13[2];
              if ((iVar6 == 0) || (piVar13[2] = iVar6 + -1, iVar6 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
              }
            }
            iVar33 = iVar33 + 1;
          }
          if ((piVar8 != (int *)0x0) && (iVar6 = piVar8[1], piVar8[1] = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
            iVar6 = piVar8[2];
            if ((iVar6 == 0) || (piVar8[2] = iVar6 + -1, iVar6 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
            }
          }
          if (iStack_228 < 0) {
            unnamed_function_14769((undefined4)uStack_230);
          }
          if (param1_00 == (double *)0x0) break;
        }
        else if (iStack_228 < 0) {
          unnamed_function_14769((undefined4)uStack_230);
        }
        param2_00 = param2_00 + 1;
      } while (param2_00 != 4);
    }
    if ((piStack_21c != (int *)0x0) &&
       (iVar10 = piStack_21c[1], piStack_21c[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_21c + 8) * 4))(piStack_21c);
      iVar10 = piStack_21c[2];
      if ((iVar10 == 0) || (piStack_21c[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_21c + 0x10) * 4))(piStack_21c);
      }
    }
  }
  if (0 < iVar33) {
    unnamed_function_6524(*(undefined4 *)(param1 + 0x2b0));
  }
  return;
}



/* F13940   WASM index 13940  Address 0x8103237f */

void unnamed_function_13940(int *param1,int *param2)

{
  double dVar1;
  int *piVar2;
  int param1_00;
  
  piVar2 = (int *)*param1;
  if (*(char *)piVar2[1] == '\x01') {
    param1_00 = *piVar2;
    if (((*(int **)(param1_00 + 0x2ac) != (int *)0x0) &&
        (**(int **)(param1_00 + 0x2ac) == piVar2[3])) && (*(int *)(param1_00 + 0x2b0) != 0)) {
      if (*param2 < 1) {
        unnamed_function_13939(param1_00);
      }
      else {
        *(undefined1 *)(*(int *)(param1_00 + 0x2b0) + 0x33) = 1;
        dVar1 = import::h::now();
        if (dVar1 - *(double *)(piVar2 + 4) < 1000.0) {
          unnamed_function_6524(*(undefined4 *)(param1_00 + 0x2b0));
          return;
        }
      }
    }
  }
  return;
}



/* F13941   WASM index 13941  Address 0x810323fa */

void unnamed_function_13941(undefined8 *param1,int *param2,int param3)

{
  int iVar1;
  undefined1 (*pauVar2) [16];
  int *piVar3;
  int *piVar4;
  undefined1 (*pauVar5) [16];
  
  piVar3 = (int *)*param2;
  if (*(char *)piVar3[1] == '\0') {
    pauVar2 = (undefined1 (*) [16])piVar3[3];
    *param1 = *(undefined8 *)*pauVar2;
  }
  else {
    piVar4 = (int *)*piVar3;
    pauVar2 = (undefined1 (*) [16])(piVar4 + 0x102);
    if (param3 == 0) {
      pauVar2 = (undefined1 (*) [16])
                (**(code **)((ulonglong)*(uint *)(*piVar4 + 0xc) * 4))(piVar4,pauVar2);
      pauVar5 = (undefined1 (*) [16])piVar3[3];
      *(undefined8 *)pauVar5[1] = *(undefined8 *)pauVar2[1];
      *pauVar5 = *pauVar2;
      *param1 = *(undefined8 *)*pauVar2;
    }
    else {
      iVar1 = (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4,param3,pauVar2);
      if (iVar1 == 0) {
        *(undefined1 *)param1 = 0;
        *(undefined1 *)(param1 + 3) = 0;
        return;
      }
      pauVar5 = (undefined1 (*) [16])piVar3[3];
      *(undefined8 *)pauVar5[1] = *(undefined8 *)(piVar4 + 0x106);
      *pauVar5 = *pauVar2;
      *param1 = *(undefined8 *)*pauVar2;
    }
  }
  *(undefined1 (*) [16])(param1 + 1) = *(undefined1 (*) [16])((int)*pauVar2 + 8);
  *(undefined1 *)(param1 + 3) = 1;
  return;
}



/* F13942   WASM index 13942  Address 0x810324cc */

void unnamed_function_13942(int param1,undefined1 (*param2) [16])

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uStack_b0;
  undefined1 auStack_a8 [8];
  double dStack_a0;
  undefined8 uStack_98;
  undefined1 auStack_90 [12];
  int *piStack_84;
  undefined1 auStack_80 [16];
  undefined4 uStack_70;
  int *piStack_6c;
  undefined4 uStack_68;
  int *piStack_64;
  undefined4 uStack_60;
  int *piStack_5c;
  undefined1 uStack_58;
  undefined8 uStack_50;
  int *piStack_48;
  int *piStack_44;
  undefined1 auStack_40 [12];
  int *piStack_34;
  undefined1 *puStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  iVar3 = unnamed_function_5754(param2);
  if ((iVar3 != 0) && ((uRam001dd72c >> 0x15 & 1) != 0)) {
    uStack_98 = 0;
    dStack_a0 = (double)param1;
    auStack_a8[0] = 2;
    _auStack_90 = ZEXT816(0);
    auStack_80 = *param2;
    uStack_70 = *(undefined4 *)param2[1];
    piStack_6c = *(int **)(param2[1] + 4);
    if (piStack_6c != (int *)0x0) {
      piStack_6c[1] = piStack_6c[1] + 1;
    }
    uStack_68 = *(undefined4 *)(param2[1] + 8);
    piStack_64 = *(int **)(param2[1] + 0xc);
    if (piStack_64 != (int *)0x0) {
      piStack_64[1] = piStack_64[1] + 1;
    }
    uStack_60 = *(undefined4 *)param2[2];
    piStack_5c = *(int **)(param2[2] + 4);
    if (piStack_5c != (int *)0x0) {
      piStack_5c[1] = piStack_5c[1] + 1;
    }
    uStack_50 = 0;
    uStack_58 = 3;
    piStack_44 = (int *)export::_Znwm(0x18);
    *(undefined1 *)((int)piStack_44 + 0x17) = 6;
    *piStack_44 = 0x174328;
    piStack_44[1] = 0;
    piStack_44[2] = 0;
    *(undefined1 *)((int)piStack_44 + 0x12) = 0;
    *(undefined2 *)(piStack_44 + 4) = uRam00137e13;
    piStack_44[3] = iRam00137e0f;
    uStack_2c = 3;
    _auStack_40 = ZEXT816(0);
    piStack_48 = piStack_44 + 3;
    puStack_30 = auStack_a8;
    uStack_b0 = CONCAT44(3,puStack_30);
    unnamed_function_5755(auStack_28,&uStack_b0);
    unnamed_function_14301(0x135bd2,0x144749,auStack_28);
    if ((piStack_4 != (int *)0x0) && (iVar3 = piStack_4[1], piStack_4[1] = iVar3 + -1, iVar3 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar3 = piStack_4[2];
      if ((iVar3 == 0) || (piStack_4[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
      }
    }
    if ((piStack_c != (int *)0x0) && (iVar3 = piStack_c[1], piStack_c[1] = iVar3 + -1, iVar3 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
      iVar3 = piStack_c[2];
      if ((iVar3 == 0) || (piStack_c[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(piStack_c);
      }
    }
    if ((piStack_14 != (int *)0x0) &&
       (iVar3 = piStack_14[1], piStack_14[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar3 = piStack_14[2];
      if ((iVar3 == 0) || (piStack_14[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
      }
    }
    piVar1 = piStack_34;
    if ((piStack_34 != (int *)0x0) &&
       (iVar3 = piStack_34[1], piStack_34[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uVar2 = auStack_40._4_4_;
    if (((int *)auStack_40._4_4_ != (int *)0x0) &&
       (iVar3 = *(int *)(auStack_40._4_4_ + 4), *(int *)(auStack_40._4_4_ + 4) = iVar3 + -1,
       iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_40._4_4_ + 8) * 4))(auStack_40._4_4_);
      iVar3 = *(int *)(uVar2 + 8);
      if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
    piVar1 = piStack_44;
    if ((piStack_44 != (int *)0x0) &&
       (iVar3 = piStack_44[1], piStack_44[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_5c;
    if ((piStack_5c != (int *)0x0) &&
       (iVar3 = piStack_5c[1], piStack_5c[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_64;
    if ((piStack_64 != (int *)0x0) &&
       (iVar3 = piStack_64[1], piStack_64[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_6c;
    if ((piStack_6c != (int *)0x0) &&
       (iVar3 = piStack_6c[1], piStack_6c[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_84;
    if ((piStack_84 != (int *)0x0) &&
       (iVar3 = piStack_84[1], piStack_84[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(piStack_84);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uVar2 = auStack_90._4_4_;
    if (((int *)auStack_90._4_4_ != (int *)0x0) &&
       (iVar3 = *(int *)(auStack_90._4_4_ + 4), *(int *)(auStack_90._4_4_ + 4) = iVar3 + -1,
       iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_90._4_4_ + 8) * 4))(auStack_90._4_4_);
      iVar3 = *(int *)(uVar2 + 8);
      if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
    piVar1 = uStack_98._4_4_;
    if ((uStack_98._4_4_ != (int *)0x0) &&
       (iVar3 = uStack_98._4_4_[1], uStack_98._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_98._4_4_ + 8) * 4))(uStack_98._4_4_);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
  }
  return;
}



/* F13943   WASM index 13943  Address 0x81032a5d */

void unnamed_function_13943(int param1,uint param2)

{
  double dVar1;
  double dVar2;
  double param4;
  double param5;
  double param6;
  uint *puVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined4 uVar7;
  undefined1 auStack_a0 [4];
  int *piStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  uint uStack_90;
  uint *puStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  int iStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_70;
  int iStack_6c;
  undefined2 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined1 auStack_50 [16];
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined4 uStack_28;
  int iStack_24;
  int aiStack_20 [2];
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  uint uStack_8;
  uint *puStack_4;
  
  iVar4 = *(int *)(*(int *)(param1 + 0x10) + 0x1c0);
  if ((iVar4 != 0) && (0 < (int)param2)) {
    uStack_14 = 0x1d68c8;
    uStack_18 = 0x37cc;
    aiStack_20[0] = param1;
    unnamed_function_13907(&uStack_10,param1 + 0x450,aiStack_20);
    (**(code **)((ulonglong)uStack_8 * 4))(&uStack_98,&uStack_10);
    puVar3 = puStack_4;
    param6 = (double)CONCAT44(uStack_84,uStack_88);
    param5 = (double)CONCAT44(puStack_8c,uStack_90);
    param4 = (double)CONCAT44(uStack_94,uStack_98);
    uStack_58 = 0;
    auStack_50 = ZEXT416(0);
    uStack_68 = 0;
    iStack_6c = 0x1743cc;
    uStack_70 = 0x5a6;
    iStack_7c = 0x1743cc;
    uStack_80 = 0x2186;
    iStack_24 = 0x1743cc;
    uStack_28 = 0x2187;
    uStack_38 = 0;
    uStack_40 = 0x3ff0000000000000;
    uStack_98 = uStack_10;
    if (*puStack_4 != 0) {
      uStack_98 = (**(code **)((ulonglong)*puStack_4 * 4))(uStack_10);
    }
    puStack_8c = puVar3;
    uStack_90 = uStack_8;
    uStack_94 = uStack_c;
    dVar1 = *(double *)(param1 + 0xd8);
    dVar2 = dVar1 + dVar1;
    uVar5 = SUB82(dVar2,0);
    uVar6 = (undefined2)((ulonglong)dVar2 >> 0x10);
    uVar7 = (undefined4)((ulonglong)dVar2 >> 0x20);
    if (dVar1 <= 0.0) {
      uVar5 = 0;
      uVar6 = 0;
      uVar7 = 0x3ff00000;
    }
    uStack_60 = CONCAT44(uVar7,CONCAT22(uVar6,uVar5));
    unnamed_function_13576(auStack_a0,iVar4 + 4,(double)param2,param4,param5,param6,&uStack_98);
    if ((piStack_9c != (int *)0x0) &&
       (iVar4 = piStack_9c[1], piStack_9c[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(piStack_9c);
      iVar4 = piStack_9c[2];
      if ((iVar4 == 0) || (piStack_9c[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_9c + 0x10) * 4))(piStack_9c);
      }
    }
    if (*(uint *)(iStack_24 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_24 + 4) * 4))(uStack_30);
    }
    if (*(uint *)(iStack_6c + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_6c + 4) * 4))(uStack_78);
    }
    if (*(uint *)(iStack_7c + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_7c + 4) * 4))(uStack_88);
    }
    if (puStack_8c[1] != 0) {
      (**(code **)((ulonglong)puStack_8c[1] * 4))(uStack_98);
    }
    if (puStack_4[1] != 0) {
      (**(code **)((ulonglong)puStack_4[1] * 4))(uStack_10);
    }
  }
  return;
}



/* F13944   WASM index 13944  Address 0x81032cb1 */

void unnamed_function_13944(undefined1 (*param1) [16],int *param2)

{
  int iVar1;
  int *piVar2;
  undefined1 (*pauVar3) [16];
  undefined4 uStack_c;
  undefined2 uStack_8;
  undefined1 uStack_6;
  char cStack_1;
  
  piVar2 = (int *)*param2;
  cStack_1 = '\x06';
  uStack_6 = 0;
  uStack_c = uRam00137b86;
  uStack_8 = uRam00137b8a;
  pauVar3 = (undefined1 (*) [16])(piVar2 + 0x108);
  iVar1 = (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2,&uStack_c,pauVar3);
  if (cStack_1 < '\0') {
    unnamed_function_14769(uStack_c);
  }
  if (iVar1 == 0) {
    iVar1 = piVar2[0x13];
    *(undefined8 *)*pauVar3 = *(undefined8 *)(iVar1 + 0x30);
    *(undefined1 (*) [16])(piVar2 + 0x10a) = *(undefined1 (*) [16])(iVar1 + 0x38);
    pauVar3 = (undefined1 (*) [16])(iVar1 + 0x30);
  }
  *(undefined8 *)param1[1] = *(undefined8 *)pauVar3[1];
  *param1 = *pauVar3;
  return;
}



/* F13945   WASM index 13945  Address 0x81032d65 */

void unnamed_function_13945(int param1,double *param2,int param3)

{
  double dVar1;
  int iVar2;
  double param2_00;
  
  iVar2 = *(int *)(param1 + 0x4c);
  dVar1 = *param2 - *(double *)(iVar2 + 0x30);
  param2_00 = param2[2] - *(double *)(iVar2 + 0x40);
  if (1e-06 <= dVar1 * dVar1 + param2_00 * param2_00) {
    dVar1 = unnamed_function_14693(dVar1,param2_00);
    if (param3 != 0) {
      if (*(char *)(param1 + 0x388) == '\x01') {
        *(undefined1 *)(param1 + 0x388) = 0;
      }
      *(double *)(param1 + 0x158) = dVar1;
      *(double *)(param1 + 0x150) = dVar1;
      *(double *)(param1 + 0x60) = dVar1;
      unnamed_function_4133
                (iVar2 + 0x48,*(double *)(param1 + 0x58),dVar1,*(double *)(param1 + 0x68),
                 *(undefined4 *)(param1 + 0x70));
      unnamed_function_13911(param1);
      return;
    }
    *(undefined1 *)(param1 + 0x380) = 0;
    *(undefined8 *)(param1 + 0x378) = 0;
    *(double *)(param1 + 0x370) = dVar1;
    *(undefined8 *)(param1 + 0x368) = *(undefined8 *)(param1 + 0x150);
    if (*(char *)(param1 + 0x388) == '\0') {
      *(undefined1 *)(param1 + 0x388) = 1;
    }
  }
  return;
}



/* F13946   WASM index 13946  Address 0x81032e2f */

void unnamed_function_13946(int param1)

{
  *(undefined1 *)(param1 + 0x365) = 1;
  if (*(char *)(param1 + 0x388) == '\0') {
    *(undefined1 *)(param1 + 0x388) = 1;
  }
  *(undefined1 *)(param1 + 0x380) = 1;
  *(undefined8 *)(param1 + 0x378) = 0;
  *(undefined8 *)(param1 + 0x370) = *(undefined8 *)(param1 + 0x158);
  *(undefined8 *)(param1 + 0x368) = *(undefined8 *)(param1 + 0x150);
  return;
}



/* F13947   WASM index 13947  Address 0x81032e7f */

undefined4 unnamed_function_13947(int param1,int *param2,undefined8 *param3)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  uVar1 = 0;
  iVar4 = (int)*(char *)((int)param2 + 0xb);
  iVar3 = param2[1];
  if (-1 < iVar4) {
    iVar3 = iVar4;
  }
  if (iVar3 != 0) {
    if ((((iVar3 != 1) && (iVar3 != 2)) && (iVar3 != 3)) && (iVar3 == 4)) {
      piVar2 = (int *)*param2;
      if (-1 < iVar4) {
        piVar2 = param2;
      }
      if (*piVar2 == 0x6c6c756e) {
        return 0;
      }
    }
    piVar2 = *(int **)(param1 + 0x2ac);
    if (piVar2 == (int *)0x0) {
      return 0;
    }
    if (*piVar2 == 0) {
      if (piVar2[1] == 0) {
        return 0;
      }
      iVar3 = *(int *)(piVar2[1] + 0x18);
      if (iVar3 == 0) {
        return 0;
      }
    }
    else {
      iVar3 = *(int *)(*piVar2 + 0x14);
      if (iVar3 == 0) {
        return 0;
      }
    }
    iVar3 = unnamed_function_172(iVar3 + 8,param2);
    if (iVar3 == 0) {
      return 0;
    }
    iVar3 = *(int *)(iVar3 + 0x14);
    if (iVar3 != 0) {
      uVar1 = 1;
      unnamed_function_6803(iVar3,1,0);
      *param3 = *(undefined8 *)(iVar3 + 0x178);
      param3[1] = *(undefined8 *)(iVar3 + 0x180);
      param3[2] = *(undefined8 *)(iVar3 + 0x188);
    }
  }
  return uVar1;
}



/* F13948   WASM index 13948  Address 0x81032f53 */

undefined8 * unnamed_function_13948(int param1,undefined8 *param2)

{
  int iVar1;
  
  iVar1 = *(int *)(param1 + 0x4c);
  param2[2] = *(undefined8 *)(iVar1 + 0x40);
  *param2 = *(undefined8 *)(iVar1 + 0x30);
  param2[1] = *(double *)(param1 + 0xe0) * 0.5 + *(double *)(iVar1 + 0x38);
  return param2;
}



/* F13949   WASM index 13949  Address 0x81032f90 */

void unnamed_function_13949(int param1,double param2,double param3,uint param4)

{
  char cVar1;
  bool bVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  header *phVar23;
  undefined8 *******pppppppuVar24;
  undefined8 *******pppppppuVar25;
  int *piVar26;
  undefined8 *******pppppppuVar27;
  undefined4 in_register_20000004;
  undefined4 uVar28;
  undefined4 *puVar29;
  undefined4 *puVar30;
  int *piVar31;
  int iVar32;
  undefined8 *******param2_00;
  double dVar33;
  double dVar34;
  double dVar35;
  double dVar36;
  double dVar37;
  double dVar38;
  double dVar39;
  double dVar40;
  double dVar41;
  double *param1_00;
  int iVar48;
  int iVar49;
  float *pfVar50;
  float *pfVar51;
  float *pfVar52;
  int *piVar53;
  int iVar54;
  int *piVar55;
  byte *pbVar56;
  undefined1 (*pauVar57) [16];
  int iVar58;
  int iVar59;
  undefined4 uVar60;
  int *piVar61;
  int *piVar62;
  int *piVar63;
  undefined4 uVar64;
  int *piVar65;
  undefined8 uVar66;
  undefined1 unaff_s0o [16];
  undefined1 auVar69 [16];
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
  undefined1 auVar72 [16];
  undefined1 auVar73 [16];
  ulonglong uVar97;
  undefined1 auVar74 [16];
  undefined1 auVar75 [16];
  undefined1 auVar76 [16];
  undefined1 auVar77 [16];
  undefined1 auVar78 [16];
  undefined1 auVar79 [16];
  undefined1 auVar80 [16];
  uint uVar42;
  int iVar43;
  uint uVar44;
  undefined8 *puVar45;
  undefined8 *puVar46;
  uint uVar47;
  undefined8 uVar67;
  undefined1 auVar81 [16];
  undefined1 auVar82 [16];
  undefined1 auVar83 [16];
  undefined1 auVar84 [16];
  undefined1 auVar85 [16];
  undefined1 auVar86 [16];
  undefined1 auVar87 [16];
  undefined1 auVar88 [16];
  undefined1 auVar89 [16];
  undefined1 auVar90 [16];
  undefined1 auVar91 [16];
  undefined1 auVar92 [16];
  double dVar68;
  undefined1 auVar93 [16];
  undefined1 auVar94 [16];
  undefined1 auVar95 [16];
  undefined1 auVar96 [16];
  undefined8 ***pppuVar98;
  dword dVar107;
  double dVar108;
  undefined1 auVar111 [16];
  undefined8 ****ppppuVar99;
  uint uVar100;
  uint uVar101;
  undefined1 auVar112 [16];
  undefined1 auVar113 [16];
  undefined1 auVar114 [16];
  undefined1 auVar115 [16];
  undefined1 auVar116 [16];
  undefined1 auVar117 [16];
  undefined1 auVar118 [16];
  undefined1 auVar119 [16];
  undefined1 auVar120 [16];
  undefined1 auVar121 [16];
  undefined1 auVar122 [16];
  undefined1 auVar123 [16];
  undefined1 auVar124 [16];
  undefined1 auVar125 [16];
  undefined1 auVar126 [16];
  undefined1 auVar127 [16];
  int iVar102;
  undefined1 auVar128 [16];
  undefined1 auVar129 [16];
  int iVar103;
  undefined1 auVar130 [16];
  undefined1 auVar131 [16];
  undefined1 auVar132 [16];
  float fVar104;
  float fVar105;
  int iVar106;
  undefined1 auVar133 [16];
  undefined1 auVar134 [16];
  double dVar109;
  double dVar110;
  double dVar136;
  undefined1 auVar135 [16];
  double dVar137;
  double dVar138;
  undefined1 unaff_s2o [16];
  undefined1 auVar139 [16];
  undefined1 auVar140 [16];
  undefined1 auVar141 [16];
  undefined1 auVar142 [16];
  undefined1 auVar143 [16];
  undefined1 auVar144 [16];
  undefined1 auVar145 [16];
  undefined1 auVar146 [16];
  undefined1 auVar147 [16];
  undefined1 auVar148 [16];
  undefined1 auVar149 [16];
  undefined1 auVar150 [16];
  undefined1 auVar151 [16];
  undefined1 auVar152 [16];
  undefined1 auVar153 [16];
  undefined1 auVar154 [16];
  undefined1 auVar155 [16];
  undefined1 auVar156 [16];
  undefined1 auVar157 [16];
  undefined1 auVar158 [16];
  undefined1 auVar159 [16];
  undefined1 auVar160 [16];
  undefined1 auVar161 [16];
  undefined1 auVar162 [16];
  undefined1 auVar163 [16];
  undefined1 auVar164 [16];
  undefined1 auVar165 [16];
  int iVar166;
  int param2_01;
  double dVar167;
  undefined1 auVar168 [16];
  undefined1 uVar170;
  undefined1 auVar169 [16];
  double dVar171;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  int iStack_1a4;
  int iStack_1a0;
  uint uStack_19c;
  undefined8 uStack_198;
  int iStack_190;
  int iStack_18c;
  uint uStack_188;
  undefined8 uStack_184;
  int iStack_17c;
  int iStack_178;
  uint uStack_174;
  undefined8 uStack_170;
  int iStack_168;
  int *piStack_164;
  undefined8 ****ppppuStack_160;
  undefined4 uStack_15c;
  undefined2 uStack_158;
  undefined1 uStack_156;
  char cStack_155;
  undefined8 ****ppppuStack_154;
  undefined8 ******ppppppuStack_150;
  undefined8 ******ppppppuStack_14c;
  undefined1 uStack_148;
  undefined2 uStack_147;
  char cStack_145;
  int *piStack_134;
  int *piStack_130;
  undefined8 uStack_12c;
  undefined4 uStack_124;
  undefined8 uStack_120;
  undefined4 uStack_118;
  int iStack_114;
  undefined1 auStack_110 [16];
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined4 uStack_e0;
  int *piStack_dc;
  undefined8 uStack_d8;
  undefined1 uStack_d0;
  undefined1 uStack_cf;
  undefined1 uStack_ce;
  char cStack_cd;
  int *piStack_cc;
  undefined4 uStack_c8;
  uint *puStack_c4;
  undefined4 uStack_c0;
  int *piStack_bc;
  int *piStack_b8;
  int *piStack_b4;
  undefined4 uStack_b0;
  int *piStack_ac;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  int *piStack_98;
  int *piStack_94;
  undefined4 uStack_90;
  int *piStack_8c;
  undefined2 uStack_88;
  undefined2 uStack_86;
  int *piStack_84;
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [8];
  undefined8 *puStack_68;
  int *piStack_64;
  undefined1 (*pauStack_60) [16];
  int *piStack_5c;
  uint uStack_58;
  header *phStack_54;
  undefined1 (*pauStack_50) [16];
  int *piStack_4c;
  uint uStack_48;
  uint *puStack_44;
  double dStack_38;
  char cStack_30;
  undefined7 uStack_2f;
  char cStack_28;
  double dStack_20;
  char cStack_18;
  undefined1 auStack_10 [8];
  char cStack_8;
  undefined7 uStack_7;
  
  iVar58 = 0;
  uVar97 = unaff_s0o._8_8_;
  *(double *)(param1 + 0x270) = param3;
  if (*(char *)(param1 + 0x358) == '\x01') {
    piVar61 = *(int **)(param1 + 0x2ac);
    if (piVar61 != (int *)0x0) {
      iVar59 = *(int *)(param1 + 0x330);
      iVar106 = *piVar61;
      if (iVar106 == 0) {
        unaff_s2o._0_4_ = (uint *)CONCAT31(0,piVar61[1] == 0);
        if (unaff_s2o._0_4_ == (uint *)0x0) {
          iVar54 = *(int *)(piVar61[1] + 0x10);
        }
        else {
          iVar54 = 0;
        }
      }
      else {
        iVar54 = *(int *)(iVar106 + 0xc);
      }
      if (iVar59 == iVar54) {
        unaff_s2o._0_8_ = *(double *)(param1 + 0x350);
        auVar135._0_8_ = param2 + unaff_s2o._0_8_;
        *(double *)(param1 + 0x350) = auVar135._0_8_;
        if (0.5 < auVar135._0_8_) {
          *(undefined1 *)(param1 + 0x358) = 0;
          if (iVar106 == 0) {
            if (piVar61[1] != 0) {
              iVar58 = *(int *)(piVar61[1] + 0x10);
            }
          }
          else {
            iVar58 = *(int *)(iVar106 + 0xc);
          }
          if (iVar58 == iVar54) {
            auVar135 = *(undefined1 (*) [16])(param1 + 0x338);
            uVar97 = auVar135._8_8_;
            *(undefined8 *)(iVar59 + 0x78) = *(undefined8 *)(param1 + 0x348);
            *(undefined1 (*) [16])(iVar59 + 0x68) = auVar135;
          }
        }
        else {
          dVar167 = auVar135._0_8_ * 3.14 * 4.0;
          dVar167 = dVar167 + dVar167;
          auVar111._0_8_ = unnamed_function_14698(dVar167);
          in_register_20000004 = (undefined4)((ulonglong)dVar167 >> 0x20);
          auVar135._0_8_ =
               (auVar135._0_8_ + auVar135._0_8_) * 0.1 +
               ((0.5 - auVar135._0_8_) + (0.5 - auVar135._0_8_)) * (auVar111._0_8_ + 1.0) * 0.05 +
               0.9;
          iVar58 = *(int *)(param1 + 0x330);
          *(double *)(iVar58 + 0x78) = auVar135._0_8_ * *(double *)(param1 + 0x348);
          *(double *)(iVar58 + 0x70) = auVar135._0_8_ * *(double *)(param1 + 0x340);
          unaff_s2o._0_8_ = *(double *)(param1 + 0x338);
          *(double *)(iVar58 + 0x68) = auVar135._0_8_ * unaff_s2o._0_8_;
        }
        goto code_r0x81033104;
      }
    }
    *(undefined1 *)(param1 + 0x358) = 0;
  }
code_r0x81033104:
  param1_00 = *(double **)(param1 + 0x360);
  if (param1_00 != (double *)0x0) {
    piVar61 = *(int **)(param1 + 0x2ac);
    if ((piVar61 == (int *)0x0) || (piVar61 != *(int **)((int)param1_00 + 0x94))) {
      *(undefined4 *)(param1 + 0x360) = 0;
code_r0x81033538:
      unnamed_function_14769(param1_00);
    }
    else {
      if (*piVar61 == 0) {
        if (piVar61[1] == 0) {
          iVar58 = 0;
        }
        else {
          iVar58 = *(int *)(piVar61[1] + 0x10);
        }
      }
      else {
        iVar58 = *(int *)(*piVar61 + 0xc);
      }
      if (iVar58 == 0) {
        param1_00 = *(double **)(param1 + 0x360);
        *(undefined4 *)(param1 + 0x360) = 0;
        if (param1_00 != (double *)0x0) goto code_r0x81033538;
      }
      else {
        if (0.0 < param1_00[6]) {
          unaff_s2o._0_8_ = param2;
          param1_00[6] = param1_00[6] - param2;
        }
        auVar135._0_8_ = *param1_00;
        if (0.0 < auVar135._0_8_) {
          unaff_s2o._0_8_ = param2;
          dVar167 = param1_00[1] - param2;
          param1_00[1] = dVar167;
          if (dVar167 <= 0.0) {
            *param1_00 = 0.0;
            if (*piVar61 != 0) {
              auVar169._12_4_ = 0;
              auVar169._0_12_ = unaff_s2o._4_12_;
              unaff_s2o = auVar169 << 0x20;
              unnamed_function_6582(*piVar61,0.0,0);
            }
          }
          else {
            auVar111._0_8_ = param1_00[2];
            uStack_48 = SUB84(param1_00[5],0);
            puStack_44 = (uint *)((ulonglong)param1_00[5] >> 0x20);
            auVar169 = *(undefined1 (*) [16])(param1_00 + 3);
            uStack_58 = auVar169._0_4_;
            phStack_54 = auVar169._4_4_;
            pauStack_50 = auVar169._8_4_;
            piStack_4c = auVar169._12_4_;
            if (*piVar61 != 0) {
              if (auVar111._0_8_ == 0.0) {
                auVar111._0_8_ = 1.0;
              }
              dVar167 = dVar167 / auVar111._0_8_;
              if (1.0 <= dVar167) {
                dVar167 = 1.0;
              }
              auVar139._8_8_ = unaff_s2o._8_8_;
              auVar139._0_8_ = auVar135._0_8_;
              unaff_s2o._4_12_ = auVar139._4_12_;
              unaff_s2o._0_4_ = &uStack_58;
              unnamed_function_6582(*piVar61,dVar167 * dVar167 * auVar135._0_8_,unaff_s2o._0_4_);
            }
          }
        }
        bVar2 = false;
        if (*(char *)(param1_00 + 0x12) == '\x01') {
          bVar2 = 0.0 < param1_00[6];
        }
        if ((0.0 < param1_00[8]) && (!bVar2)) {
          auVar135._0_8_ = param1_00[7];
          param1_00[7] = param2 + auVar135._0_8_;
          if (*piVar61 == 0) {
            if (piVar61[1] == 0) {
              iVar58 = 0;
            }
            else {
              iVar58 = *(int *)(piVar61[1] + 0x10);
            }
          }
          else {
            iVar58 = *(int *)(*piVar61 + 0xc);
          }
          auVar135._0_8_ = (param2 + auVar135._0_8_) / param1_00[8];
          if (1.0 <= auVar135._0_8_) {
            *(undefined8 *)(iVar58 + 0x30) = 0;
            auVar8._8_8_ = 0;
            auVar8._0_8_ = unaff_s2o._8_8_;
            unaff_s2o = auVar8 << 0x40;
            param1_00[8] = 0.0;
            auVar135._0_8_ = 0.0;
          }
          else {
            auVar135._0_8_ = 1.0 - auVar135._0_8_;
            auVar135._0_8_ = auVar135._0_8_ * auVar135._0_8_;
            *(double *)(iVar58 + 0x30) = auVar135._0_8_ * param1_00[9];
            unaff_s2o._0_8_ = param1_00[10];
            auVar135._0_8_ = auVar135._0_8_ * unaff_s2o._0_8_;
          }
          *(double *)(iVar58 + 0x40) = auVar135._0_8_;
        }
        auVar69._0_8_ = param1_00[0xd];
        auVar69._8_8_ = uVar97;
        auVar70._4_12_ = auVar69._4_12_;
        if (!(bool)(auVar69._0_8_ <= 0.0 | bVar2)) {
          unaff_s2o._0_8_ = param1_00[0xc];
          param1_00[0xc] = param2 + unaff_s2o._0_8_;
          if (*piVar61 == 0) {
            if (piVar61[1] == 0) {
              auVar13._12_4_ = 0;
              auVar13._0_12_ = auVar70._4_12_;
              auVar70 = auVar13 << 0x20;
            }
            else {
              auVar70._0_4_ = *(undefined4 *)(piVar61[1] + 0x10);
            }
          }
          else {
            auVar70._0_4_ = *(undefined4 *)(*piVar61 + 0xc);
          }
          iVar58 = auVar70._0_4_;
          auVar71._8_8_ = auVar70._8_8_;
          auVar71._0_8_ = (param2 + unaff_s2o._0_8_) / auVar69._0_8_;
          auVar70._4_12_ = auVar71._4_12_;
          if (1.0 <= auVar71._0_8_) {
            if ((iVar58 != 0) &&
               (auVar72._0_8_ = param1_00[0xd], auVar72._8_8_ = auVar71._8_8_,
               auVar70._4_12_ = auVar72._4_12_, 0.0 < auVar72._0_8_)) {
              *(undefined1 (*) [16])(iVar58 + 0x58) = *(undefined1 (*) [16])(param1_00 + 0x10);
              *(undefined1 (*) [16])(iVar58 + 0x48) = *(undefined1 (*) [16])(param1_00 + 0xe);
            }
            param1_00[0xd] = 0.0;
          }
          else {
            dVar167 = param1_00[0xb];
            dVar138 = param1_00[0xf];
            *(double *)(iVar58 + 0x50) = dVar138;
            dVar109 = param1_00[0x11];
            *(double *)(iVar58 + 0x60) = dVar109;
            dVar136 = param1_00[0x10];
            *(double *)(iVar58 + 0x58) = dVar136;
            dVar110 = param1_00[0xe];
            *(double *)(iVar58 + 0x48) = dVar110;
            auVar135._0_8_ = unnamed_function_14698(auVar71._0_8_ * 3.141592653589793 * 1.3);
            auVar135._0_8_ =
                 auVar135._0_8_ * (1.0 - auVar71._0_8_) * (1.0 - auVar71._0_8_) * dVar167 * 0.5;
            dVar167 = unnamed_function_14698(auVar135._0_8_);
            auVar73._8_8_ = auVar71._8_8_;
            auVar73._0_8_ = dVar167;
            auVar70._4_12_ = auVar73._4_12_;
            auVar111._0_8_ = unnamed_function_14710(auVar135._0_8_);
            in_register_20000004 = (undefined4)((ulonglong)auVar135._0_8_ >> 0x20);
            auVar135._0_8_ = auVar111._0_8_ * 0.0;
            *(double *)(iVar58 + 0x50) =
                 -auVar135._0_8_ * dVar136 +
                 auVar135._0_8_ * dVar110 + auVar111._0_8_ * dVar109 + dVar167 * dVar138;
            *(double *)(iVar58 + 0x60) =
                 -auVar135._0_8_ * dVar136 +
                 ((dVar167 * dVar109 - auVar135._0_8_ * dVar110) - auVar111._0_8_ * dVar138);
            dVar138 = auVar135._0_8_ * dVar138;
            *(double *)(iVar58 + 0x58) =
                 (dVar138 + auVar135._0_8_ * dVar109 + dVar136 * dVar167) - auVar111._0_8_ * dVar110
            ;
            unaff_s2o._0_8_ = dVar138;
            *(double *)(iVar58 + 0x48) =
                 (auVar111._0_8_ * dVar136 + auVar135._0_8_ * dVar109 + dVar110 * dVar167) - dVar138
            ;
          }
        }
        uVar97 = auVar70._8_8_;
        if ((((*param1_00 <= 0.0) && (param1_00[8] <= 0.0)) && (param1_00[6] <= 0.0)) &&
           (param1_00[0xd] <= 0.0)) {
          iVar58 = *(int *)(param1 + 0x360);
          *(undefined4 *)(param1 + 0x360) = 0;
          if (iVar58 != 0) {
            unnamed_function_14769(iVar58);
          }
        }
      }
    }
  }
  if (*(char *)(param1 + 0x299) == '\x01') {
    unaff_s2o._0_8_ = *(double *)(param1 + 0x2a0);
    *(double *)(param1 + 0x2a0) = param2 + unaff_s2o._0_8_;
    if (2.0 < param2 + unaff_s2o._0_8_) {
      *(undefined1 *)(param1 + 0x299) = 0;
    }
  }
  if ((*(char *)(param1 + 0x2ec) == '\x01') &&
     (uStack_d8 = (double)CONCAT44(uStack_d8._4_4_,(undefined1 (*) [16])uStack_d8),
     *(char *)(param1 + 0x328) == '\0')) {
    auVar140._8_8_ = unaff_s2o._8_8_;
    auVar140._0_8_ = *(double *)(param1 + 0x2f0);
    *(double *)(param1 + 0x2f0) = param2 + auVar140._0_8_;
    if ((0.0 < param2 + auVar140._0_8_) && (*(char *)(param1 + 0x2f8) == '\x01')) {
      *(undefined1 *)(param1 + 0x2f8) = 0;
      iVar58 = *(int *)(*(int *)(param1 + 0x10) + 0x1c0);
      if (iVar58 != 0) {
        iVar59 = *(int *)(param1 + 0x4c);
        uStack_88 = 0;
        piStack_8c = (int *)0x1743cc;
        uStack_90 = 0x5a6;
        uStack_a0 = 0x1743cc00002186;
        piStack_ac = (int *)0x1743cc;
        uStack_b0 = 0x2186;
        auStack_80 = ZEXT816(0);
        _auStack_70 = ZEXT816(0);
        puStack_44 = (uint *)0x1743cc;
        uStack_48 = 0x2187;
        uStack_58 = 0;
        phStack_54 = (header *)0x0;
        pauStack_60 = (undefined1 (*) [16])0x0;
        piStack_5c = (int *)0x3ff00000;
        iVar106 = *(int *)(param1 + 0x450);
        piVar61 = *(int **)(param1 + 0x454);
        if (piVar61 != (int *)0x0) {
          auVar140._0_4_ = 1;
          piVar61[1] = piVar61[1] + 1;
        }
        piVar62 = (int *)export::_Znwm(0x18);
        *piVar62 = 0x1745c0;
        piVar62[1] = 0;
        piVar62[2] = 0;
        *(undefined8 *)(piVar62 + 4) = *(undefined8 *)(param1 + 0x60);
        if (piVar61 != (int *)0x0) {
          auVar140._0_4_ = 1;
          piVar61[1] = piVar61[1] + 1;
        }
        piVar62[1] = piVar62[1] + 1;
        piStack_98 = (int *)export::_Znwm(0x14);
        piStack_98[4] = (int)piVar62;
        piStack_98[3] = (int)(piVar62 + 4);
        piStack_98[2] = (int)piVar61;
        piStack_98[1] = iVar106;
        *piStack_98 = param1;
        piStack_8c = (int *)0x1d6858;
        uStack_90 = 0x37c5;
        auVar135._0_8_ = *(double *)(param1 + 0xd8);
        auVar141._8_8_ = auVar140._8_8_;
        dVar167 = auVar135._0_8_ + auVar135._0_8_;
        if (auVar135._0_8_ <= 0.0) {
          dVar167 = 1.0;
        }
        auStack_80._0_8_ = dVar167;
        auVar141._0_8_ = 0x4077400000000000;
        auVar140._4_12_ = auVar141._4_12_;
        unnamed_function_13576
                  (&uStack_c0,iVar58 + 4,372.0,*(double *)(iVar59 + 0x30),*(double *)(iVar59 + 0x38)
                   ,*(double *)(iVar59 + 0x40),&piStack_b8);
        piVar63 = piStack_bc;
        if ((piStack_bc != (int *)0x0) &&
           (iVar106 = piStack_bc[1], piStack_bc[1] = iVar106 + -1, iVar106 == 0)) {
          auVar117._8_8_ = CONCAT44(in_register_20000004,piStack_bc);
          (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(auVar117._8_8_);
          in_register_20000004 = (undefined4)((ulonglong)auVar117._8_8_ >> 0x20);
          iVar106 = piVar63[2];
          if ((iVar106 == 0) || (piVar63[2] = iVar106 + -1, iVar106 == 0)) {
            auVar117._8_8_ = CONCAT44(in_register_20000004,piVar63);
            (**(code **)((ulonglong)*(uint *)(*piVar63 + 0x10) * 4))(auVar117._8_8_);
            in_register_20000004 = (undefined4)((ulonglong)auVar117._8_8_ >> 0x20);
          }
        }
        iVar106 = piVar62[1];
        piVar62[1] = iVar106 + -1;
        if (iVar106 == 0) {
          auVar117._8_8_ = CONCAT44(in_register_20000004,piVar62);
          (**(code **)((ulonglong)*(uint *)(*piVar62 + 8) * 4))(auVar117._8_8_);
          in_register_20000004 = (undefined4)((ulonglong)auVar117._8_8_ >> 0x20);
          iVar106 = piVar62[2];
          if ((iVar106 == 0) || (piVar62[2] = iVar106 + -1, iVar106 == 0)) {
            auVar117._8_8_ = CONCAT44(in_register_20000004,piVar62);
            (**(code **)((ulonglong)*(uint *)(*piVar62 + 0x10) * 4))(auVar117._8_8_);
            in_register_20000004 = (undefined4)((ulonglong)auVar117._8_8_ >> 0x20);
          }
        }
        if ((piVar61 != (int *)0x0) &&
           (iVar106 = piVar61[1], piVar61[1] = iVar106 + -1, iVar106 == 0)) {
          auVar117._8_8_ = CONCAT44(in_register_20000004,piVar61);
          (**(code **)((ulonglong)*(uint *)(*piVar61 + 8) * 4))(auVar117._8_8_);
          in_register_20000004 = (undefined4)((ulonglong)auVar117._8_8_ >> 0x20);
          iVar106 = piVar61[2];
          if ((iVar106 == 0) || (piVar61[2] = iVar106 + -1, iVar106 == 0)) {
            auVar117._8_8_ = CONCAT44(in_register_20000004,piVar61);
            (**(code **)((ulonglong)*(uint *)(*piVar61 + 0x10) * 4))(auVar117._8_8_);
            in_register_20000004 = (undefined4)((ulonglong)auVar117._8_8_ >> 0x20);
          }
        }
        if (*(uint *)((int)puStack_44 + 4) != 0) {
          auVar117._8_8_ = CONCAT44(in_register_20000004,pauStack_50);
          (**(code **)((ulonglong)*(uint *)((int)puStack_44 + 4) * 4))(auVar117._8_8_);
          in_register_20000004 = (undefined4)((ulonglong)auVar117._8_8_ >> 0x20);
        }
        if (piStack_8c[1] != 0) {
          auVar117._8_8_ = CONCAT44(in_register_20000004,piStack_98);
          (**(code **)((ulonglong)(uint)piStack_8c[1] * 4))(auVar117._8_8_);
          in_register_20000004 = (undefined4)((ulonglong)auVar117._8_8_ >> 0x20);
        }
        if (*(uint *)((int)uStack_a0._4_4_ + 4) != 0) {
          auVar117._8_8_ = CONCAT44(in_register_20000004,(undefined4)uStack_a8);
          (**(code **)((ulonglong)*(uint *)((int)uStack_a0._4_4_ + 4) * 4))(auVar117._8_8_);
          in_register_20000004 = (undefined4)((ulonglong)auVar117._8_8_ >> 0x20);
        }
        if (piStack_ac[1] != 0) {
          auVar117._8_8_ = CONCAT44(in_register_20000004,piStack_b8);
          (**(code **)((ulonglong)(uint)piStack_ac[1] * 4))(auVar117._8_8_);
          in_register_20000004 = (undefined4)((ulonglong)auVar117._8_8_ >> 0x20);
        }
        auVar135 = *(undefined1 (*) [16])(iVar59 + 0x38);
        uStack_e0 = auVar135._0_4_;
        piStack_dc = auVar135._4_4_;
        uStack_d8._0_4_ = auVar135._8_4_;
        uStack_d8._4_4_ = auVar135._12_4_;
        uStack_e8 = *(undefined8 *)*(undefined1 (*) [16])(iVar59 + 0x30);
        auVar117._8_8_ = *(undefined8 *)(param1 + 0x2fc);
        uStack_d0 = (undefined1)auVar117._8_8_;
        uStack_cf = (undefined1)((ulonglong)auVar117._8_8_ >> 8);
        uStack_ce = (undefined1)((ulonglong)auVar117._8_8_ >> 0x10);
        cStack_cd = (char)((ulonglong)auVar117._8_8_ >> 0x18);
        piStack_cc = (int *)((ulonglong)auVar117._8_8_ >> 0x20);
        uStack_c8 = *(undefined4 *)(param1 + 0x304);
        puStack_c4 = *(uint **)(param1 + 0x308);
        if (*puStack_c4 != 0) {
          auVar117._8_8_ = CONCAT44(in_register_20000004,(int)auVar117._8_8_);
          uVar28 = (**(code **)((ulonglong)*puStack_c4 * 4))(auVar117._8_8_);
          in_register_20000004 = (undefined4)((ulonglong)auVar117._8_8_ >> 0x20);
          uStack_d0 = (undefined1)uVar28;
          uStack_cf = (undefined1)((uint)uVar28 >> 8);
          uStack_ce = (undefined1)((uint)uVar28 >> 0x10);
          cStack_cd = (char)((uint)uVar28 >> 0x18);
        }
        unnamed_function_13077(iVar58,76.0,&uStack_e8);
        if (puStack_c4[1] != 0) {
          auVar117._8_8_ =
               CONCAT44(in_register_20000004,
                        CONCAT13(cStack_cd,CONCAT12(uStack_ce,CONCAT11(uStack_cf,uStack_d0))));
          (**(code **)((ulonglong)puStack_c4[1] * 4))(auVar117._8_8_);
          in_register_20000004 = (undefined4)((ulonglong)auVar117._8_8_ >> 0x20);
        }
        uStack_100 = *(undefined8 *)(iVar59 + 0x40);
        auStack_110 = *(undefined1 (*) [16])(iVar59 + 0x30);
        uStack_f8 = *(undefined8 *)(param1 + 0x2fc);
        uStack_f0 = *(double *)(param1 + 0x304);
        if (**(uint **)(param1 + 0x308) != 0) {
          auVar117._8_8_ = CONCAT44(in_register_20000004,(int)uStack_f8);
          uVar28 = (**(code **)((ulonglong)**(uint **)(param1 + 0x308) * 4))(auVar117._8_8_);
          in_register_20000004 = (undefined4)((ulonglong)auVar117._8_8_ >> 0x20);
          uStack_f8 = CONCAT44(uStack_f8._4_4_,uVar28);
        }
        auVar140._0_4_ = auStack_110;
        unnamed_function_13077(iVar58,77.0,auStack_110);
        if (*(uint *)(uStack_f0._4_4_ + 4) != 0) {
          auVar117._8_8_ = CONCAT44(in_register_20000004,(undefined4)uStack_f8);
          (**(code **)((ulonglong)*(uint *)(uStack_f0._4_4_ + 4) * 4))(auVar117._8_8_);
          in_register_20000004 = (undefined4)((ulonglong)auVar117._8_8_ >> 0x20);
        }
      }
    }
    auVar142._8_8_ = auVar140._8_8_;
    auVar142._0_8_ = *(double *)(param1 + 0x310);
    auVar70._4_12_ = auVar142._4_12_;
    auVar135._0_8_ = param2 + auVar142._0_8_;
    *(double *)(param1 + 0x310) = auVar135._0_8_;
    if (*(int *)(param1 + 800) == 0) {
      auVar135._0_8_ = *(double *)(param1 + 0x318);
      auVar135._8_8_ = uVar97;
      auVar74._4_12_ = auVar135._4_12_;
      auVar74._0_4_ = CONCAT31(0,0.0 <= auVar135._0_8_);
      if ((auVar74._0_4_ == 0) &&
         (auVar74._0_4_ = CONCAT31(0,*(int *)(param1 + 0x2ac) == 0), auVar74._0_4_ == 0)) {
        auVar75._8_8_ = uVar97;
        auVar75._0_8_ = 0xbff0000000000000;
        auVar135._0_8_ = -1.0;
        auVar119._4_12_ = auVar75._4_12_;
        if ((cRam001de13a != '\0') && (auVar135._0_8_ = -1.0, *(char *)(param1 + 0xf0) == '\0')) {
          piStack_94 = (int *)0x4;
          piStack_98 = (int *)0x147bfb;
          uStack_a8 = 0x400147bfb;
          uVar28 = unnamed_function_7014(param1 + 0x18,&uStack_a8);
          iVar58 = unnamed_function_5754(uVar28);
          if (iVar58 == 0) {
            auVar3._8_8_ = 0;
            auVar3._0_8_ = uVar97;
            auVar135._0_8_ = 0.0;
            auVar76._4_12_ = SUB1612(auVar3 << 0x40,4);
            auVar76._0_4_ = *(int *)(param1 + 0x2ac);
            if (auVar76._0_4_ != 0) {
              auVar135._0_8_ = unnamed_function_13910(auVar76._0_4_);
              auVar76._8_8_ = uVar97;
              auVar76._0_8_ = auVar135._0_8_;
            }
            auVar77._8_8_ = auVar76._8_8_;
            if (auVar135._0_8_ == 0.0) {
              auVar135._0_8_ = 1.2;
            }
            auVar143._8_8_ = auVar142._8_8_;
            auVar143._0_8_ = auVar135._0_8_;
            auVar70._4_12_ = auVar143._4_12_;
            if (auVar135._0_8_ <= 0.25) {
              auVar135._0_8_ = 0.25;
            }
            auVar77._0_8_ = auVar135._0_8_ + 0.9;
            auVar119._4_12_ = auVar77._4_12_;
            auVar135._0_8_ = auVar77._0_8_;
          }
        }
        auVar74._4_12_ = auVar119._4_12_;
        auVar74._0_4_ = param1;
        *(double *)(param1 + 0x318) = auVar135._0_8_;
      }
      if ((auVar135._0_8_ < 0.0) || (*(double *)(param1 + 0x310) < auVar135._0_8_))
      goto code_r0x810362f9;
      uStack_48 = 0;
      puStack_44 = (uint *)0x0;
      pauStack_50 = (undefined1 (*) [16])0x0;
      piStack_4c = (int *)0x3ff00000;
      phStack_54 = (header *)0x0;
      iVar58 = *(int *)(*(int *)(param1 + 0x10) + 0x114);
      if ((iVar58 != 0) &&
         ((iVar58 = *(int *)(iVar58 + 0x348), iVar58 != 0 && (*(int *)(iVar58 + 8) != 0)))) {
        uStack_48 = 0xf059dce1;
        puStack_44 = (uint *)0x3feaa027;
        pauStack_50 = (undefined1 (*) [16])0xa03be896;
        piStack_4c = (int *)0x3fe1c01a;
        phStack_54 = &header_ram_80000000;
      }
      uStack_58 = 0;
      iVar58 = 0;
      auStack_80._0_8_ = auStack_80._1_8_ << 8;
      uStack_88 = 0;
      uStack_86 = 0;
      piStack_84 = (int *)0x0;
      piStack_98 = (int *)0x0;
      piStack_94 = (int *)0x0;
      uStack_90 = 0;
      piStack_8c = (int *)0x0;
      auStack_80._8_8_ = 0;
      _auStack_70 = ZEXT816(0);
      pauStack_60 = (undefined1 (*) [16])&uStack_58;
      piVar61 = *(int **)(param1 + 0x2ac);
      if (piVar61 != (int *)0x0) {
        if (*piVar61 == 0) {
          iVar58 = 0;
          if (piVar61[1] != 0) {
            iVar58 = *(int *)(piVar61[1] + 0x10);
          }
        }
        else {
          iVar58 = *(int *)(*piVar61 + 0xc);
        }
      }
      auVar4._8_8_ = 0;
      auVar4._0_8_ = auVar74._8_8_;
      auVar135._0_8_ = 0.0;
      auVar119._4_12_ = SUB1612(auVar4 << 0x40,4);
      if (iVar58 == 0) {
        uStack_a0 = 0;
      }
      else {
        uStack_124 = 0;
        uStack_12c = 0;
        iStack_114 = 0x1c3330;
        uStack_118 = 0x2252;
        uStack_120 = CONCAT44(uStack_120._4_4_,&uStack_12c);
        auVar144._4_12_ = auVar70._4_12_;
        auVar144._0_4_ = 0x20;
        auVar117._8_8_ = CONCAT44(in_register_20000004,iVar58);
        unnamed_function_6816(iVar58,&uStack_120);
        if (*(uint *)(iStack_114 + 4) != 0) {
          auVar117._8_8_ = CONCAT44((int)((ulonglong)auVar117._8_8_ >> 0x20),(int *)uStack_120);
          (**(code **)((ulonglong)*(uint *)(iStack_114 + 4) * 4))(auVar117._8_8_);
        }
        in_register_20000004 = (undefined4)((ulonglong)auVar117._8_8_ >> 0x20);
        if (uStack_12c._4_4_ == 0) {
          uStack_a0 = 0;
        }
        else {
          iVar59 = uStack_12c._4_4_ << 2;
          piVar61 = (int *)uStack_12c;
          do {
            iVar106 = *(int *)(*piVar61 + 0x380);
            if (iVar106 != 0) {
              if (*(char *)(iVar106 + 0x38) == '\0') {
                auVar117._8_8_ = CONCAT44((int)((ulonglong)auVar117._8_8_ >> 0x20),iVar106);
                unnamed_function_6760(iVar106);
                if (*(char *)(iVar106 + 0x38) != '\x01') goto code_r0x81033d00;
              }
              auVar78._8_8_ = auVar119._8_8_;
              dVar167 = *(double *)(iVar106 + 0x68) - *(double *)(iVar106 + 0x50);
              auVar145._8_8_ = auVar144._8_8_;
              auVar111._0_8_ = *(double *)(iVar106 + 0x58) - *(double *)(iVar106 + 0x40);
              if (dVar167 <= auVar111._0_8_) {
                dVar167 = auVar111._0_8_;
              }
              dVar109 = *(double *)(iVar106 + 0x60) - *(double *)(iVar106 + 0x48);
              auVar111._0_8_ = dVar167 * 0.6;
              if (dVar167 * 0.6 <= dVar109) {
                auVar111._0_8_ = dVar109;
              }
              auVar145._0_8_ = auVar135._0_8_;
              auVar15._12_4_ = 0;
              auVar15._0_12_ = auVar145._4_12_;
              auVar144 = auVar15 << 0x20;
              if (auVar111._0_8_ <= auVar135._0_8_) {
                auVar111._0_8_ = auVar135._0_8_;
              }
              auVar135._0_8_ = auVar111._0_8_;
              auVar78._0_8_ = auVar135._0_8_;
              auVar119._4_12_ = auVar78._4_12_;
            }
code_r0x81033d00:
            piVar61 = piVar61 + 1;
            iVar59 = iVar59 + -4;
          } while (iVar59 != 0);
          auVar79._8_8_ = auVar119._8_8_;
          dVar167 = (double)CONCAT44(piStack_94,piStack_98);
          uVar28 = (undefined4)((ulonglong)auVar117._8_8_ >> 0x20);
          puVar29 = (undefined4 *)export::_Znwm(0x54);
          *(undefined8 *)(puVar29 + 7) = 0;
          *puVar29 = 0x1c3348;
          *(undefined8 *)(puVar29 + 1) = 0;
          *(undefined1 (*) [16])(puVar29 + 9) = ZEXT816(0);
          *(undefined1 (*) [16])(puVar29 + 0xd) = ZEXT816(0);
          *(undefined1 (*) [16])(puVar29 + 0x11) = ZEXT816(0);
          uStack_a0 = CONCAT44(puVar29,puVar29 + 3);
          puVar30 = (undefined4 *)export::_Znwm(0xd0);
          *puVar30 = 0x175b6c;
          *(undefined8 *)(puVar30 + 1) = 0;
          memory_fill(0,0xc0,0,puVar30 + 4);
          puVar29[4] = puVar30;
          puVar29[3] = puVar30 + 4;
          *(undefined1 *)(puVar30 + 4) = 1;
          auVar111._0_8_ = (double)CONCAT44(piStack_8c,uStack_90);
          puVar30 = (undefined4 *)export::_Znwm(0xd0);
          *puVar30 = 0x175b6c;
          *(undefined8 *)(puVar30 + 1) = 0;
          memory_fill(0,0xc0,0,puVar30 + 4);
          auVar117._8_8_ = 0x3ff0000000000000;
          auVar146._8_8_ = auVar144._8_8_;
          if (auVar135._0_8_ <= 0.01) {
            auVar135._0_8_ = 1.0;
          }
          if (auVar111._0_8_ <= 0.0) {
            auVar111._0_8_ = 0.85;
          }
          auVar146._0_8_ = auVar111._0_8_;
          *(double *)(puVar30 + 6) = auVar135._0_8_ * auVar111._0_8_;
          *(undefined1 *)(puVar30 + 4) = 1;
          puVar29[6] = puVar30;
          puVar29[5] = puVar30 + 4;
          auVar79._0_8_ = 0x400b333333333333;
          uVar67 = 0x400b333333333333;
          auVar80._4_12_ = auVar79._4_12_;
          auVar80._0_4_ = CONCAT31(0,auStack_80[0] == '\x01');
          if (auVar80._0_4_ != 0) {
            auVar80._8_8_ = auVar79._8_8_;
            auVar80._0_8_ = auStack_80._8_8_;
            uVar67 = auStack_80._8_8_;
          }
          puVar30 = (undefined4 *)export::_Znwm(0xd0);
          *puVar30 = 0x175b6c;
          *(undefined8 *)(puVar30 + 1) = 0;
          auVar147._4_12_ = auVar146._4_12_;
          memory_fill(0,0xc0,0,puVar30 + 4);
          *(undefined8 *)(puVar30 + 6) = uVar67;
          *(undefined1 *)(puVar30 + 4) = 1;
          puVar29[8] = puVar30;
          puVar29[7] = puVar30 + 4;
          auVar81._8_8_ = auVar80._8_8_;
          if ((undefined8 *)auStack_70._0_4_ == (undefined8 *)0x0) {
            uVar66 = 0x3fd5c28f5c28f5c3;
            uVar67 = 0x3fd5c28f5c28f5c3;
          }
          else {
            uVar66 = *(undefined8 *)(auStack_70._0_4_ + 0x10);
            auVar117._8_8_ = *(undefined8 *)(auStack_70._0_4_ + 8);
            uVar67 = *(undefined8 *)auStack_70._0_4_;
          }
          puVar30 = (undefined4 *)export::_Znwm(0xd0);
          *puVar30 = 0x175b6c;
          *(undefined8 *)(puVar30 + 1) = 0;
          memory_fill(0,0xc0,0,puVar30 + 4);
          *(undefined8 *)(puVar30 + 10) = uVar66;
          *(undefined8 *)(puVar30 + 8) = auVar117._8_8_;
          *(undefined8 *)(puVar30 + 6) = uVar67;
          *(undefined1 *)(puVar30 + 4) = 7;
          puVar29[10] = puVar30;
          puVar29[9] = puVar30 + 4;
          if ((undefined8 *)auStack_70._4_4_ == (undefined8 *)0x0) {
            uVar67 = 0x3ff0000000000000;
            uVar66 = 0x3fe5c28f5c28f5c3;
            auVar117._8_8_ = 0x3fc47ae147ae147b;
          }
          else {
            uVar67 = *(undefined8 *)(auStack_70._4_4_ + 8);
            uVar66 = *(undefined8 *)auStack_70._4_4_;
            auVar117._8_8_ = *(undefined8 *)(auStack_70._4_4_ + 0x10);
          }
          puVar30 = (undefined4 *)export::_Znwm(0xd0);
          *puVar30 = 0x175b6c;
          *(undefined8 *)(puVar30 + 1) = 0;
          memory_fill(0,0xc0,0,puVar30 + 4);
          *(undefined8 *)(puVar30 + 10) = auVar117._8_8_;
          *(undefined8 *)(puVar30 + 8) = uVar67;
          *(undefined8 *)(puVar30 + 6) = uVar66;
          *(undefined1 *)(puVar30 + 4) = 7;
          puVar29[0xc] = puVar30;
          puVar29[0xb] = puVar30 + 4;
          if (puStack_68 == (undefined8 *)0x0) {
            uVar67 = 0x3fe28f5c28f5c28f;
            uVar66 = 0x3fa47ae147ae147b;
            auVar117._8_8_ = 0x3fd0a3d70a3d70a4;
          }
          else {
            uVar67 = puStack_68[1];
            uVar66 = *puStack_68;
            auVar117._8_8_ = puStack_68[2];
          }
          puVar30 = (undefined4 *)export::_Znwm(0xd0);
          *puVar30 = 0x175b6c;
          *(undefined8 *)(puVar30 + 1) = 0;
          memory_fill(0,0xc0,0,puVar30 + 4);
          *(undefined8 *)(puVar30 + 10) = auVar117._8_8_;
          *(undefined8 *)(puVar30 + 8) = uVar67;
          *(undefined8 *)(puVar30 + 6) = uVar66;
          *(undefined1 *)(puVar30 + 4) = 7;
          puVar29[0xe] = puVar30;
          puVar29[0xd] = puVar30 + 4;
          if (piStack_64 == (int *)0x0) {
            uVar67 = 0x3f947ae147ae147b;
            uVar66 = 0x3fc999999999999a;
            auVar117._8_8_ = 0x3fb70a3d70a3d70a;
          }
          else {
            uVar66 = *(undefined8 *)((int)piStack_64 + 8);
            uVar67 = *(undefined8 *)piStack_64;
            auVar117._8_8_ = *(undefined8 *)((int)piStack_64 + 0x10);
          }
          puVar30 = (undefined4 *)export::_Znwm(0xd0);
          *puVar30 = 0x175b6c;
          *(undefined8 *)(puVar30 + 1) = 0;
          auVar147._0_4_ = 0xc0;
          memory_fill(0,0xc0,0,puVar30 + 4);
          *(undefined8 *)(puVar30 + 10) = auVar117._8_8_;
          *(undefined8 *)(puVar30 + 8) = uVar66;
          *(undefined8 *)(puVar30 + 6) = uVar67;
          *(undefined1 *)(puVar30 + 4) = 7;
          puVar29[0x10] = puVar30;
          auVar117._8_8_ = 0;
          puVar29[0xf] = puVar30 + 4;
          if (pauStack_60 == (undefined1 (*) [16])0x0) {
code_r0x810341a4:
            dVar136 = 0.0;
            auVar111._0_8_ = 0.0;
            dVar109 = 1.0;
            uStack_d8 = (double)CONCAT44(uStack_d8._4_4_,(undefined1 (*) [16])uStack_d8);
          }
          else {
            uStack_c8 = (uint)*(undefined8 *)pauStack_60[1];
            puStack_c4 = (uint *)((ulonglong)*(undefined8 *)pauStack_60[1] >> 0x20);
            auVar111 = *pauStack_60;
            uStack_d8._0_4_ = auVar111._0_4_;
            uStack_d8._4_4_ = auVar111._4_4_;
            uStack_d0 = auVar111[8];
            uStack_cf = auVar111[9];
            uStack_ce = auVar111[10];
            cStack_cd = auVar111[0xb];
            piStack_cc = auVar111._12_4_;
            unnamed_function_6803(iVar58,1,0);
            memory_copy(0,0,0x48,0x1c32e8,&uStack_120);
            uVar60 = unnamed_function_4136(&uStack_120,iVar58 + 0x118);
            unnamed_function_4137(uVar60);
            unnamed_function_4127(&uStack_d8,&uStack_120);
            dVar136 = (double)CONCAT44(puStack_c4,uStack_c8);
            auVar117._8_8_ = auVar111._8_8_;
            auVar111._0_8_ = (double)CONCAT44(uStack_d8._4_4_,(undefined1 (*) [16])uStack_d8);
            dVar109 = (double)CONCAT44(piStack_cc,
                                       CONCAT13(cStack_cd,
                                                CONCAT12(uStack_ce,CONCAT11(uStack_cf,uStack_d0))));
            auVar147._0_8_ = dVar109 * dVar109;
            auVar147._8_8_ = auVar146._8_8_;
            dVar110 = dVar136 * dVar136 + auVar111._0_8_ * auVar111._0_8_ + auVar147._0_8_;
            if (dVar110 <= 1e-08) goto code_r0x810341a4;
            auVar147._0_8_ = 1.0 / SQRT(dVar110);
            auVar111._0_8_ = auVar111._0_8_ * auVar147._0_8_;
            dVar136 = dVar136 * auVar147._0_8_;
            dVar109 = dVar109 * auVar147._0_8_;
            uStack_d8 = auVar111._0_8_;
          }
          puVar30 = (undefined4 *)export::_Znwm(0xd0);
          *puVar30 = 0x175b6c;
          *(undefined8 *)(puVar30 + 1) = 0;
          memory_fill(0,0xc0,0,puVar30 + 4);
          *(double *)(puVar30 + 10) = dVar136;
          *(double *)(puVar30 + 8) = dVar109;
          *(double *)(puVar30 + 6) = auVar111._0_8_;
          *(undefined1 *)(puVar30 + 4) = 5;
          puVar29[0x11] = puVar30 + 4;
          piVar61 = (int *)puVar29[0x12];
          puVar29[0x12] = puVar30;
          if ((piVar61 != (int *)0x0) &&
             (iVar58 = piVar61[1], piVar61[1] = iVar58 + -1, iVar58 == 0)) {
            uVar67 = CONCAT44(uVar28,piVar61);
            (**(code **)((ulonglong)*(uint *)(*piVar61 + 8) * 4))(uVar67);
            uVar28 = (undefined4)((ulonglong)uVar67 >> 0x20);
            iVar58 = piVar61[2];
            if ((iVar58 == 0) || (piVar61[2] = iVar58 + -1, iVar58 == 0)) {
              uVar67 = CONCAT44(uVar28,piVar61);
              (**(code **)((ulonglong)*(uint *)(*piVar61 + 0x10) * 4))(uVar67);
              uVar28 = (undefined4)((ulonglong)uVar67 >> 0x20);
            }
          }
          auVar111._0_8_ = (double)CONCAT44(piStack_84,CONCAT22(uStack_86,uStack_88));
          uVar67 = CONCAT44(uVar28,0xd0);
          puVar30 = (undefined4 *)export::_Znwm(0xd0);
          *puVar30 = 0x175b6c;
          *(undefined8 *)(puVar30 + 1) = 0;
          memory_fill(0,0xc0,0,puVar30 + 4);
          auVar148._8_8_ = auVar147._8_8_;
          if (auVar111._0_8_ <= 0.0) {
            auVar111._0_8_ = 2.4;
          }
          auVar148._0_8_ = auVar111._0_8_;
          *(double *)(puVar30 + 6) = auVar135._0_8_ * auVar111._0_8_;
          *(undefined1 *)(puVar30 + 4) = 1;
          puVar29[0x13] = puVar30 + 4;
          piVar61 = (int *)puVar29[0x14];
          puVar29[0x14] = puVar30;
          if (piVar61 != (int *)0x0) {
            iVar58 = piVar61[1];
            auVar148._0_4_ = 1;
            piVar61[1] = iVar58 + -1;
            if (iVar58 == 0) {
              uVar67 = CONCAT44((int)((ulonglong)uVar67 >> 0x20),piVar61);
              (**(code **)((ulonglong)*(uint *)(*piVar61 + 8) * 4))(uVar67);
              iVar58 = piVar61[2];
              if (iVar58 != 0) {
                auVar148._0_4_ = 1;
                piVar61[2] = iVar58 + -1;
                if (iVar58 != 0) goto code_r0x81034326;
              }
              auVar148._0_4_ = 1;
              uVar67 = CONCAT44((int)((ulonglong)uVar67 >> 0x20),piVar61);
              (**(code **)((ulonglong)*(uint *)(*piVar61 + 0x10) * 4))(uVar67);
            }
          }
code_r0x81034326:
          in_register_20000004 = (undefined4)((ulonglong)uVar67 >> 0x20);
          uStack_118 = 0;
          uStack_120 = 0;
          if (uStack_12c._4_4_ != 0) {
            auVar149._8_8_ = auVar148._8_8_;
            auVar149._0_8_ = 0x4014000000000000;
            if (dVar167 <= 0.0) {
              dVar167 = 5.0;
            }
            auVar112._8_8_ = auVar117._8_8_;
            auVar112._0_8_ = dVar167;
            auVar81._0_8_ = auVar135._0_8_ / dVar167;
            auVar70._4_12_ = auVar81._4_12_;
            auVar119._4_12_ = auVar112._4_12_;
            auVar150._4_12_ = auVar149._4_12_;
            auVar150._0_4_ = 2;
            piVar62 = (int *)uStack_12c + uStack_12c._4_4_;
            piVar61 = (int *)uStack_12c;
            do {
              auVar164._4_12_ = auVar150._4_12_;
              auVar117._8_8_ = auVar119._8_8_;
              uVar28 = (undefined4)((ulonglong)uVar67 >> 0x20);
              iVar58 = *piVar61;
              piVar63 = *(int **)(iVar58 + 0x380);
              piVar65 = *(int **)(iVar58 + 900);
              if (piVar65 != (int *)0x0) {
                piVar65[1] = piVar65[1] + 1;
              }
              dVar167 = 0.0;
              auVar5._8_8_ = 0;
              auVar5._0_8_ = auVar70._8_8_;
              auVar135._0_8_ = 0.0;
              auVar70._4_12_ = SUB1612(auVar5 << 0x40,4);
              piStack_b8 = piVar63;
              piStack_b4 = piVar65;
              if (piVar63[7] == 0) {
                piVar26 = piVar63;
                piStack_134 = piVar63;
                piStack_130 = piVar65;
                if (piVar65 != (int *)0x0) {
                  piVar65[1] = piVar65[1] + 1;
                }
              }
              else {
                uVar67 = CONCAT44(uVar28,0xf0);
                piVar31 = (int *)export::_Znwm(0xf0);
                *piVar31 = 0x175754;
                piVar31[1] = 0;
                piVar31[2] = 0;
                memory_fill(0,0xa8,0,piVar31 + 0x12);
                iVar59 = iRam001e4880 + 1;
                iRam001e4880 = iVar59;
                *(undefined1 (*) [16])(piVar31 + 5) = ZEXT816(0);
                piVar31[4] = iVar59;
                auVar113._8_8_ = 0xfff0000000000000;
                auVar113._0_8_ = 0xfff0000000000000;
                *(undefined1 (*) [16])(piVar31 + 0x1c) = auVar113;
                auVar114._8_8_ = 0xfff0000000000000;
                auVar114._0_8_ = 0x7ff0000000000000;
                *(undefined1 (*) [16])(piVar31 + 0x18) = auVar114;
                auVar115._8_8_ = 0x7ff0000000000000;
                auVar115._0_8_ = 0x7ff0000000000000;
                *(undefined1 (*) [16])(piVar31 + 0x14) = auVar115;
                *(undefined1 (*) [16])(piVar31 + 9) = ZEXT816(0);
                *(undefined1 (*) [16])(piVar31 + 0xd) = ZEXT816(0);
                piVar31[0x20] = 0;
                piVar31[0x21] = 0;
                *(undefined2 *)(piVar31 + 0x12) = 0;
                piVar31[0x11] = -1;
                *(undefined1 (*) [16])(piVar31 + 0x22) = ZEXT816(0);
                piVar31[0x29] = 0x7fffffff;
                piVar31[0x2a] = -1;
                *(undefined1 *)(piVar31 + 0x28) = 0;
                piVar31[0x26] = 0;
                piVar31[0x27] = -0x40100000;
                piVar31[0x2f] = 0;
                piVar31[0x30] = 0x3f800000;
                *(undefined1 (*) [16])(piVar31 + 0x2b) = ZEXT816(0);
                *(undefined1 (*) [16])(piVar31 + 0x36) = ZEXT816(0);
                *(undefined1 (*) [16])(piVar31 + 0x31) = ZEXT816(0);
                auVar119._4_12_ = SUB1612(ZEXT816(0),4);
                piVar31[0x35] = 0x3f800000;
                piVar26 = piVar31 + 4;
                piVar31[0x3a] = 0x3f800000;
                iVar59 = piVar63[7];
                uVar100 = *(byte *)(iVar59 + 0x10) - 1 & 0xff;
                if (uVar100 < 4) {
                  uVar100 = (uint)*(byte *)(uVar100 + 0x1c336c);
                }
                else {
                  uVar100 = 2;
                }
                uVar100 = *(uint *)(iVar59 + 8) >> (uVar100 & 0x1f);
                uVar101 = *(uint *)(iVar59 + 0x14);
                uVar47 = uVar100 / uVar101;
                piStack_134 = piVar26;
                piStack_130 = piVar31;
                if (piVar63[5] != 0) {
                  iVar106 = piVar63[4];
                  iVar54 = iVar106 + piVar63[5] * 0x14;
                  do {
                    iVar32 = *(int *)(iVar106 + 0xc);
                    uVar28 = (undefined4)((ulonglong)uVar67 >> 0x20);
                    piVar53 = (int *)export::_Znwm(0x90);
                    *piVar53 = 0x175164;
                    auVar116._8_8_ = auVar119._8_8_;
                    piVar53[1] = 0;
                    piVar53[2] = 0;
                    iVar48 = unnamed_function_686
                                       (piVar53 + 4,(uint)*(byte *)(iVar32 + 0x10),
                                        *(undefined4 *)(iVar32 + 0x14),uVar47,
                                        (uint)*(byte *)(iVar32 + 0x18));
                    uVar44 = 4;
                    uVar42 = *(byte *)(iVar32 + 0x10) - 1 & 0xff;
                    if (uVar42 < 4) {
                      uVar44 = (uint)*(byte *)(uVar42 + 0x1c3370);
                    }
                    if (uVar101 <= uVar100) {
                      iVar166 = *(int *)(iVar32 + 0x14) * uVar44;
                      iVar43 = 0;
                      uVar44 = 0;
                      do {
                        auVar111._0_8_ = unnamed_function_6749(iVar59,uVar44,0);
                        auVar82._8_8_ = auVar70._8_8_;
                        auVar82._0_8_ = auVar111._0_8_;
                        auVar70._4_12_ = auVar82._4_12_;
                        if (iVar166 != 0) {
                          memory_copy(0,0,iVar166,
                                      *(int *)(iVar32 + 4) + iVar166 * (int)auVar111._0_8_,
                                      piVar53[5] + iVar43);
                        }
                        iVar43 = iVar166 + iVar43;
                        uVar44 = uVar44 + 1;
                      } while (uVar44 < uVar47);
                    }
                    piVar53[1] = piVar53[1] + 1;
                    uStack_1b0 = CONCAT44(piVar53,iVar48);
                    auVar116._0_8_ = uStack_1b0;
                    auVar119._4_12_ = auVar116._4_12_;
                    uVar67 = CONCAT44(uVar28,piVar26);
                    iStack_168 = iVar48;
                    piStack_164 = piVar53;
                    unnamed_function_6758(piVar26,iVar106,&uStack_1b0);
                    iVar48 = piVar53[1];
                    piVar53[1] = iVar48 + -1;
                    if (iVar48 == 0) {
                      uVar67 = CONCAT44((int)((ulonglong)uVar67 >> 0x20),piVar53);
                      (**(code **)((ulonglong)*(uint *)(*piVar53 + 8) * 4))(uVar67);
                      iVar48 = piVar53[2];
                      if ((iVar48 == 0) || (piVar53[2] = iVar48 + -1, iVar48 == 0)) {
                        uVar67 = CONCAT44((int)((ulonglong)uVar67 >> 0x20),piVar53);
                        (**(code **)((ulonglong)*(uint *)(*piVar53 + 0x10) * 4))(uVar67);
                      }
                    }
                    iVar106 = iVar106 + 0x14;
                  } while (iVar106 != iVar54);
                }
                auVar117._8_8_ = auVar119._8_8_;
                uVar28 = (undefined4)((ulonglong)uVar67 >> 0x20);
                if (piVar63[10] != 0) {
                  puVar45 = (undefined8 *)piVar63[9];
                  puVar46 = (undefined8 *)((int)puVar45 + piVar63[10] * 0xc);
                  piVar53 = piVar31 + 0xd;
                  iVar106 = piVar31[0xe];
                  iVar59 = piVar31[0xd];
                  do {
                    auVar83._8_8_ = auVar70._8_8_;
                    auVar83._0_8_ = *puVar45;
                    auVar70._4_12_ = auVar83._4_12_;
                    pppuVar98 = *(undefined8 ****)(puVar45 + 1);
                    uStack_158 = SUB42(pppuVar98,0);
                    uStack_156 = (undefined1)((uint)pppuVar98 >> 0x10);
                    cStack_155 = (char)((uint)pppuVar98 >> 0x18);
                    auVar117._8_8_ = auVar119._8_8_;
                    auVar117._0_8_ = auVar83._0_8_;
                    ppppuStack_160 = (undefined8 ****)auVar83._0_8_;
                    uStack_15c = (undefined4)((ulonglong)auVar83._0_8_ >> 0x20);
                    auVar119._4_12_ = auVar117._4_12_;
                    ppppuStack_154 = (undefined8 ****)(iVar59 + iVar106 * 0xc);
                    uStack_148 = SUB41(piVar53,0);
                    uStack_147 = (undefined2)((uint)piVar53 >> 8);
                    cStack_145 = (char)((uint)piVar53 >> 0x18);
                    ppppppuStack_14c = (undefined8 ******)&ppppuStack_160;
                    ppppppuStack_150 = (undefined8 ******)&ppppuStack_154;
                    if (iVar106 == piVar31[0xf]) {
                      uVar67 = CONCAT44((int)((ulonglong)uVar67 >> 0x20),&ppppppuStack_150);
                      unnamed_function_592(&ppppppuStack_150);
                      ppppuVar99 = ppppuStack_154;
                    }
                    else {
                      ppppuStack_154[2] = pppuVar98;
                      auVar151._8_8_ = auVar164._8_8_;
                      auVar151._0_8_ = auVar83._0_8_;
                      *(undefined8 *)ppppuStack_154 = auVar83._0_8_;
                      auVar164._4_12_ = auVar151._4_12_;
                      ppppuVar99 = ppppuStack_154 + 3;
                    }
                    uVar28 = (undefined4)((ulonglong)uVar67 >> 0x20);
                    iVar59 = piVar31[0xd];
                    iVar106 = ((int)ppppuVar99 - iVar59) / 0xc;
                    piVar31[0xe] = iVar106;
                    puVar45 = (undefined8 *)((int)puVar45 + 0xc);
                  } while (puVar45 != puVar46);
                }
              }
              uStack_148 = 0;
              auVar118._8_8_ = auVar117._8_8_;
              auVar118._0_8_ = 0x6e6f697469736f70;
              ppppppuStack_150 = (undefined8 ******)0x69736f70;
              ppppppuStack_14c = (undefined8 ******)0x6e6f6974;
              auVar119._4_12_ = auVar118._4_12_;
              cStack_145 = '\b';
              uVar67 = CONCAT44(uVar28,&iStack_168);
              unnamed_function_6757(&iStack_168,piVar26,&ppppppuStack_150);
              if (cStack_145 < '\0') {
                uVar67 = CONCAT44((int)((ulonglong)uVar67 >> 0x20),ppppppuStack_150);
                unnamed_function_14769(ppppppuStack_150);
              }
              if (iStack_168 != 0) {
                uVar100 = *(byte *)(iStack_168 + 0x10) - 1 & 0xff;
                if (uVar100 < 4) {
                  uVar100 = (uint)*(byte *)(uVar100 + 0x1c336c);
                }
                else {
                  uVar100 = 2;
                }
                uVar100 = *(uint *)(iStack_168 + 8) >> (uVar100 & 0x1f);
                uVar101 = *(uint *)(iStack_168 + 0x14);
                uVar47 = uVar100 / uVar101;
                uVar28 = (undefined4)((ulonglong)uVar67 >> 0x20);
                unnamed_function_6760(piVar26);
                auVar119._0_4_ = 1;
                auVar84._12_4_ = 0;
                auVar84._0_12_ = auVar70._4_12_;
                auVar84 = auVar84 << 0x20;
                if ((char)piVar26[0xe] == '\x01') {
                  auVar85._8_8_ = auVar70._8_8_;
                  auVar85._0_8_ = *(double *)(piVar26 + 0x16);
                  auVar120._0_8_ = *(double *)(piVar26 + 0x10);
                  auVar120._8_8_ = auVar117._8_8_;
                  auVar16._12_4_ = 0;
                  auVar16._0_12_ = auVar85._4_12_;
                  auVar84 = auVar16 << 0x20;
                  auVar119 = auVar120;
                  if (auVar85._0_8_ < auVar120._0_8_) goto code_r0x8103491e;
                  auVar86._0_8_ = *(double *)(piVar26 + 0x18);
                  auVar86._8_8_ = auVar85._8_8_;
                  auVar121._0_8_ = *(double *)(piVar26 + 0x12);
                  auVar121._8_8_ = auVar117._8_8_;
                  auVar17._12_4_ = 0;
                  auVar17._0_12_ = auVar86._4_12_;
                  auVar84 = auVar17 << 0x20;
                  auVar119 = auVar121;
                  if (auVar86._0_8_ < auVar121._0_8_) goto code_r0x8103491e;
                  auVar122._0_8_ = *(double *)(piVar26 + 0x1a);
                  auVar122._8_8_ = auVar117._8_8_;
                  auVar152._8_8_ = auVar164._8_8_;
                  auVar152._0_8_ = *(double *)(piVar26 + 0x14);
                  auVar164._4_12_ = auVar152._4_12_;
                  auVar119._4_12_ = auVar122._4_12_;
                  auVar119._0_4_ = CONCAT31(0,auVar122._0_8_ < auVar152._0_8_);
                  if (auVar119._0_4_ == 0) {
                    dVar167 = (auVar122._0_8_ + auVar152._0_8_) * 0.5;
                    auVar135._0_8_ = (auVar85._0_8_ + auVar120._0_8_) * 0.5;
                    auVar119._8_8_ = auVar117._8_8_;
                    auVar119._0_8_ = 0x3fe0000000000000;
                    auVar87._0_8_ = (auVar86._0_8_ + auVar121._0_8_) * 0.5;
                    auVar87._8_8_ = auVar85._8_8_;
                  }
                  else {
                    auVar14._8_8_ = 0;
                    auVar14._0_8_ = auVar85._8_8_;
                    auVar87 = auVar14 << 0x40;
                  }
                }
                else {
code_r0x8103491e:
                  auVar6._8_8_ = 0;
                  auVar6._0_8_ = auVar84._8_8_;
                  auVar87 = auVar6 << 0x40;
                }
                auVar70._4_12_ = auVar87._4_12_;
                iVar59 = 0;
                iVar106 = 0;
                iVar54 = 0;
                if (uVar101 <= uVar100) {
                  if (0x3fffffff < uVar47 * 3) goto code_r0x810350c9;
                  iVar54 = uVar47 * 0xc;
                  iVar106 = export::_Znwm(iVar54);
                  if (iVar54 != 0) {
                    memory_fill(0,iVar54,0,iVar106);
                  }
                  iVar54 = iVar54 >> 2;
                }
                uVar100 = uVar47 << 2;
                if (uVar100 == 0) {
                  iVar32 = 0;
                  iVar48 = 0;
                }
                else {
                  if (0x3fffffff < uVar100) {
code_r0x810350c9:
                    unnamed_function_201();
                    do {
                      halt_trap();
                    } while( true );
                  }
                  iVar48 = uVar47 << 4;
                  iVar59 = export::_Znwm(iVar48);
                  if (iVar48 != 0) {
                    memory_fill(0,iVar48,0,iVar59);
                  }
                  iVar32 = export::_Znwm(iVar48);
                  if (iVar48 != 0) {
                    memory_fill(0,iVar48,0,iVar32);
                  }
                  iVar48 = iVar48 >> 2;
                }
                auVar124._8_8_ = auVar119._8_8_;
                auVar7._8_8_ = 0;
                auVar7._0_8_ = auVar124._8_8_;
                ppppppuStack_14c = (undefined8 ******)0x0;
                uStack_148 = 0;
                uStack_147 = 0;
                cStack_145 = '\0';
                auVar123._4_12_ = SUB1612(auVar7 << 0x40,4);
                auVar127._0_4_ = &ppppppuStack_14c;
                auVar123._0_4_ = 3;
                ppppppuStack_150 = (undefined8 ******)auVar127._0_4_;
                if (2 < uVar47) {
                  auVar88._8_8_ = auVar87._8_8_;
                  auVar124._0_8_ = 0x3f1a36e2eb1c432d;
                  auVar164._0_8_ = auVar81._0_8_;
                  auVar123 = auVar124;
                  if (0.0001 <= auVar81._0_8_) {
                    auVar123._8_8_ = auVar124._8_8_;
                    auVar123._0_8_ = auVar81._0_8_;
                  }
                  auVar88._0_8_ = 1.0 / auVar123._0_8_;
                  auVar70._4_12_ = auVar88._4_12_;
                  iVar43 = 0;
                  do {
                    auVar89._8_8_ = auVar70._8_8_;
                    auVar111._0_8_ = unnamed_function_6749(iStack_168,iVar43,0);
                    auVar126._8_8_ = auVar123._8_8_;
                    iVar166 = iVar43 + 1;
                    dVar109 = unnamed_function_6749(iStack_168,iVar166,0);
                    auVar155._8_8_ = auVar164._8_8_;
                    param2_01 = iVar43 + 2;
                    dVar136 = unnamed_function_6749(iStack_168,param2_01,0);
                    dVar110 = FLOOR(auVar88._0_8_ * ((auVar111._0_8_ + dVar109 + dVar136) / 3.0));
                    auVar111._0_8_ = unnamed_function_6749(iStack_168,iVar43,1);
                    dVar109 = unnamed_function_6749(iStack_168,iVar166,1);
                    dVar136 = unnamed_function_6749(iStack_168,param2_01,1);
                    dVar138 = FLOOR(auVar88._0_8_ * ((auVar111._0_8_ + dVar109 + dVar136) / 3.0));
                    auVar111._0_8_ = unnamed_function_6749(iStack_168,iVar43,2);
                    dVar109 = unnamed_function_6749(iStack_168,iVar166,2);
                    dVar136 = unnamed_function_6749(iStack_168,param2_01,2);
                    auVar155._0_8_ = 0x4008000000000000;
                    auVar126._0_8_ = (auVar111._0_8_ + dVar109 + dVar136) / 3.0;
                    auVar89._0_8_ = FLOOR(auVar88._0_8_ * auVar126._0_8_);
                    auVar90._4_12_ = auVar89._4_12_;
                    auVar90._0_4_ =
                         (undefined8 *******)
                         CONCAT31(0,(undefined8 *******)ppppppuStack_14c == (undefined8 *******)0x0)
                    ;
                    param2_00 = (undefined8 *******)ppppppuStack_14c;
                    if (auVar90._0_4_ == (undefined8 *******)0x0) {
                      do {
                        while( true ) {
                          auVar91._4_12_ = auVar90._4_12_;
                          auVar91._0_4_ = 0xffffffff;
                          auVar125._4_12_ = auVar126._4_12_;
                          uVar60 = 1;
                          auVar153._4_12_ = auVar155._4_12_;
                          auVar153._0_4_ = 0xffffff81;
                          auVar111._0_8_ = *(double *)(param2_00 + 4);
                          if (dVar110 == auVar111._0_8_) {
                            auVar11._12_4_ = 0;
                            auVar11._0_12_ = auVar153._4_12_;
                            auVar153 = auVar11 << 0x20;
                          }
                          if (dVar110 <= auVar111._0_8_) {
                            uVar60 = auVar153._0_4_;
                          }
                          auVar154._8_8_ = auVar153._8_8_;
                          auVar154._0_8_ = dVar110;
                          auVar18._12_4_ = 0;
                          auVar18._0_12_ = auVar154._4_12_;
                          auVar155 = auVar18 << 0x20;
                          if (auVar111._0_8_ <= dVar110) {
                            auVar91._0_4_ = uVar60;
                          }
                          iVar103 = auVar91._0_4_;
                          if (iVar103 != 0) break;
                          auVar91._0_4_ = 0xffffffff;
                          auVar111._0_8_ = *(double *)(param2_00 + 6);
                          uVar60 = 0xffffff81;
                          if (dVar138 == auVar111._0_8_) {
                            uVar60 = 0;
                          }
                          uVar64 = 1;
                          if (dVar138 <= auVar111._0_8_) {
                            uVar64 = uVar60;
                          }
                          auVar156._8_8_ = auVar154._8_8_;
                          auVar156._0_8_ = dVar138;
                          auVar19._12_4_ = 0;
                          auVar19._0_12_ = auVar156._4_12_;
                          auVar155 = auVar19 << 0x20;
                          if (auVar111._0_8_ <= dVar138) {
                            auVar91._0_4_ = uVar64;
                          }
                          iVar103 = auVar91._0_4_;
                          if (iVar103 != 0) break;
                          auVar92._8_8_ = auVar91._8_8_;
                          auVar92._0_8_ = auVar89._0_8_;
                          auVar126._0_8_ = *(double *)(param2_00 + 8);
                          auVar70._4_12_ = auVar92._4_12_;
                          if (auVar126._0_8_ <= auVar89._0_8_) {
                            iVar103 = 1;
                            auVar125._4_12_ = auVar126._4_12_;
                            auVar125._0_4_ = 0xffffff81;
                            if (auVar89._0_8_ == auVar126._0_8_) {
                              auVar9._12_4_ = 0;
                              auVar9._0_12_ = auVar125._4_12_;
                              auVar125 = auVar9 << 0x20;
                            }
                            auVar157._8_8_ = auVar154._8_8_;
                            auVar157._0_8_ = auVar89._0_8_;
                            auVar20._12_4_ = 0;
                            auVar20._0_12_ = auVar157._4_12_;
                            auVar155 = auVar20 << 0x20;
                            if (auVar89._0_8_ <= auVar126._0_8_) {
                              iVar103 = auVar125._0_4_;
                            }
                            goto code_r0x81034b53;
                          }
code_r0x81034b70:
                          auVar90._0_4_ = (undefined8 *******)*param2_00;
                          auVar90._4_12_ = auVar70._4_12_;
                          param2_00 = auVar90._0_4_;
                          if (auVar90._0_4_ == (undefined8 *******)0x0) goto code_r0x81034b7b;
                        }
                        auVar70._4_12_ = auVar91._4_12_;
                        auVar125._0_4_ = 0xffffffff;
                        auVar126 = auVar125;
                        if (iVar103 == -1) goto code_r0x81034b70;
code_r0x81034b53:
                        auVar126._4_12_ = auVar125._4_12_;
                        auVar126._0_4_ = 1;
                        if (iVar103 != 1) {
                          auVar127._4_12_ = auVar126._4_12_;
                          auVar90._0_4_ =
                               (undefined8 *******)CONCAT31(0,param2_00 != auVar127._0_4_);
                          auVar90._4_12_ = auVar70._4_12_;
                          auVar126 = auVar127;
                          if (auVar90._0_4_ != (undefined8 *******)0x0) goto code_r0x81034f8a;
                          break;
                        }
                        auVar90._0_4_ = (undefined8 *******)param2_00[1];
                        auVar90._4_12_ = auVar70._4_12_;
                        param2_00 = auVar90._0_4_;
                      } while (auVar90._0_4_ != (undefined8 *******)0x0);
                    }
code_r0x81034b7b:
                    auVar93._8_8_ = auVar90._8_8_;
                    auVar129._8_8_ = auVar126._8_8_;
                    auVar160._8_8_ = auVar155._8_8_;
                    dVar68 = auVar81._0_8_ * (auVar89._0_8_ + 0.5);
                    auVar111._0_8_ = dVar68 - dVar167;
                    dVar108 = auVar81._0_8_ * (dVar110 + 0.5);
                    dVar109 = dVar108 - auVar135._0_8_;
                    dVar137 = auVar81._0_8_ * (dVar138 + 0.5);
                    dVar136 = dVar137 - auVar87._0_8_;
                    auVar160._0_8_ = dVar136 * dVar136;
                    auVar93._0_8_ =
                         SQRT(auVar111._0_8_ * auVar111._0_8_ + dVar109 * dVar109 + auVar160._0_8_);
                    auVar117._8_8_ = 0;
                    auVar94._4_12_ = auVar93._4_12_;
                    auVar94._0_4_ = CONCAT31(0,auVar93._0_8_ < 0.0001);
                    if (auVar94._0_4_ != 0) {
                      auVar111._0_8_ = unnamed_function_2003();
                      dVar109 = auVar111._0_8_ + auVar111._0_8_ + -1.0;
                      dVar136 = 0.0;
                      auVar93._0_8_ = 1.0;
                      auVar111._0_8_ = unnamed_function_2003();
                      auVar117._8_8_ = 0xbff0000000000000;
                      auVar111._0_8_ = auVar111._0_8_ + auVar111._0_8_ + -1.0;
                      auVar111._8_8_ = auVar93._8_8_;
                      auVar94 = auVar111;
                    }
                    auVar129._0_8_ = (double)auVar117._8_8_;
                    dVar33 = unnamed_function_2003();
                    auVar95._8_8_ = auVar94._8_8_;
                    dVar34 = unnamed_function_2003();
                    dVar35 = unnamed_function_2003();
                    dVar36 = unnamed_function_2003();
                    dVar37 = unnamed_function_2003();
                    dVar38 = unnamed_function_2003();
                    dVar39 = unnamed_function_2003();
                    dVar40 = unnamed_function_2003();
                    dVar41 = unnamed_function_2003();
                    auVar95._0_8_ = dVar41;
                    auVar70._4_12_ = auVar95._4_12_;
                    pppppppuVar24 = (undefined8 *******)ppppppuStack_14c;
                    pppppppuVar25 = auVar127._0_4_;
                    pppppppuVar27 = auVar127._0_4_;
                    if ((undefined8 *******)ppppppuStack_14c != (undefined8 *******)0x0) {
                      do {
                        while( true ) {
                          param2_00 = pppppppuVar24;
                          auVar128._4_12_ = auVar129._4_12_;
                          iVar103 = 1;
                          auVar158._4_12_ = auVar160._4_12_;
                          auVar158._0_4_ = 0xffffff81;
                          dVar171 = *(double *)(param2_00 + 4);
                          if (dVar110 == dVar171) {
                            auVar12._12_4_ = 0;
                            auVar12._0_12_ = auVar158._4_12_;
                            auVar158 = auVar12 << 0x20;
                          }
                          if (dVar110 <= dVar171) {
                            iVar103 = auVar158._0_4_;
                          }
                          auVar159._8_8_ = auVar158._8_8_;
                          auVar159._0_8_ = dVar110;
                          auVar160._4_12_ = auVar159._4_12_;
                          auVar160._0_4_ = CONCAT31(0,dVar110 < dVar171);
                          iVar49 = -1;
                          if (auVar160._0_4_ == 0) {
                            iVar49 = iVar103;
                          }
                          pppppppuVar27 = param2_00;
                          if (iVar49 != 0) break;
                          dVar171 = *(double *)(param2_00 + 6);
                          iVar103 = -0x7f;
                          if (dVar138 == dVar171) {
                            iVar103 = 0;
                          }
                          iVar102 = 1;
                          if (dVar138 <= dVar171) {
                            iVar102 = iVar103;
                          }
                          auVar161._8_8_ = auVar159._8_8_;
                          auVar161._0_8_ = dVar138;
                          auVar160._4_12_ = auVar161._4_12_;
                          auVar160._0_4_ = CONCAT31(0,dVar138 < dVar171);
                          iVar49 = -1;
                          if (auVar160._0_4_ == 0) {
                            iVar49 = iVar102;
                          }
                          if (iVar49 != 0) break;
                          auVar96._8_8_ = auVar70._8_8_;
                          auVar96._0_8_ = auVar89._0_8_;
                          auVar129._0_8_ = *(double *)(param2_00 + 8);
                          auVar70._4_12_ = auVar96._4_12_;
                          if (auVar129._0_8_ <= auVar89._0_8_) {
                            iVar49 = 1;
                            auVar128._4_12_ = auVar129._4_12_;
                            auVar128._0_4_ = 0xffffff81;
                            if (auVar89._0_8_ == auVar129._0_8_) {
                              auVar10._12_4_ = 0;
                              auVar10._0_12_ = auVar128._4_12_;
                              auVar128 = auVar10 << 0x20;
                            }
                            auVar162._8_8_ = auVar159._8_8_;
                            auVar162._0_8_ = auVar89._0_8_;
                            auVar160._4_12_ = auVar162._4_12_;
                            auVar160._0_4_ = CONCAT31(0,auVar129._0_8_ < auVar89._0_8_);
                            if (auVar160._0_4_ == 0) {
                              iVar49 = auVar128._0_4_;
                            }
                            goto code_r0x81034cd6;
                          }
code_r0x81034ce4:
                          pppppppuVar24 = (undefined8 *******)*param2_00;
                          pppppppuVar25 = param2_00;
                          if ((undefined8 *******)*param2_00 == (undefined8 *******)0x0)
                          goto code_r0x81034d04;
                        }
                        auVar128._0_4_ = 0xffffffff;
                        auVar129 = auVar128;
                        if (iVar49 == -1) goto code_r0x81034ce4;
code_r0x81034cd6:
                        auVar129._4_12_ = auVar128._4_12_;
                        auVar129._0_4_ = 1;
                        if (iVar49 != 1) goto code_r0x81034f8a;
                        pppppppuVar24 = (undefined8 *******)param2_00[1];
                      } while ((undefined8 *******)param2_00[1] != (undefined8 *******)0x0);
                      pppppppuVar25 = param2_00 + 1;
                    }
code_r0x81034d04:
                    param2_00 = (undefined8 *******)export::_Znwm(0x80);
                    *(double *)(param2_00 + 8) = auVar89._0_8_;
                    *(double *)(param2_00 + 6) = dVar138;
                    *(double *)(param2_00 + 4) = dVar110;
                    param2_00[0] = (undefined8 ******)0x0;
                    param2_00[1] = (undefined8 ******)0x0;
                    *pppppppuVar25 = (undefined8 ******)param2_00;
                    *(double *)(param2_00 + 0x1e) = dVar41 * 0.16 + 0.0;
                    dVar138 = dVar39 + dVar39 + -1.0;
                    dVar37 = dVar37 + dVar37 + -1.0;
                    dVar38 = dVar38 + dVar38 + -1.0;
                    bVar2 = 1e-06 <= dVar138 * dVar138 + dVar37 * dVar37 + dVar38 * dVar38;
                    dVar110 = 0.0;
                    if (bVar2) {
                      dVar110 = dVar138;
                    }
                    auVar93._0_8_ = (dVar33 * 0.55 + 0.45) / auVar93._0_8_;
                    dVar138 = auVar111._0_8_ * auVar93._0_8_ + dVar36 * 0.7 + -0.35;
                    dVar109 = dVar109 * auVar93._0_8_ + dVar34 * 0.7 + -0.35;
                    dVar136 = dVar136 * auVar93._0_8_ * 0.5 + dVar35 * 0.8999999999999999 + 1.0;
                    uVar170 = (undefined1)((ulonglong)dVar109 >> 0x38);
                    auVar111._0_8_ = 0.0;
                    if (bVar2) {
                      auVar111._0_8_ = dVar37;
                    }
                    dVar33 = (double)(CONCAT18(uVar170,CONCAT17((char)((ulonglong)dVar109 >> 0x30),
                                                                CONCAT16((char)((ulonglong)dVar109
                                                                               >> 0x28),
                                                                         CONCAT15((char)((ulonglong)
                                                                                         dVar109 >>
                                                                                        0x20),
                                                                                  CONCAT14((char)((
                                                  ulonglong)dVar109 >> 0x18),
                                                  CONCAT13((char)((ulonglong)dVar109 >> 0x10),
                                                           CONCAT12((char)((ulonglong)dVar109 >> 8),
                                                                    CONCAT11(SUB81(dVar109,0),
                                                                             uVar170)))))))) >> 8);
                    auVar93._0_8_ = 1.0;
                    if (bVar2) {
                      auVar93._0_8_ = dVar38;
                    }
                    auVar168._0_8_ =
                         dVar110 * dVar110 +
                         auVar111._0_8_ * auVar111._0_8_ + auVar93._0_8_ * auVar93._0_8_;
                    auVar168._8_8_ = dVar138 * dVar138 + dVar33 * dVar33 + dVar136 * dVar136;
                    dVar33 = 1.0 / SQRT(auVar168._0_8_);
                    auVar169 = f64x2_ne(ZEXT816(0),auVar168);
                    if ((auVar169._0_4_ & 1) == 0) {
                      dVar33 = 1.0;
                    }
                    *(double *)(param2_00 + 0x1c) = dVar110 * dVar33;
                    *(double *)(param2_00 + 0x1a) = auVar93._0_8_ * dVar33;
                    *(double *)(param2_00 + 0x18) = auVar111._0_8_ * dVar33;
                    *(double *)(param2_00 + 0x16) = dVar40 * 1.2 + 0.45;
                    auVar111._0_8_ = 1.0 / SQRT(auVar168._8_8_);
                    if ((auVar169._8_4_ & 1) == 0) {
                      auVar111._0_8_ = 1.0;
                    }
                    *(double *)(param2_00 + 0x14) = dVar138 * auVar111._0_8_;
                    auVar130._0_8_ = dVar109 * auVar111._0_8_;
                    auVar130._8_8_ = dVar136 * auVar111._0_8_;
                    *(undefined1 (*) [16])(param2_00 + 0x10) = auVar130;
                    *(double *)(param2_00 + 0xe) = dVar68;
                    *(double *)(param2_00 + 0xc) = dVar137;
                    *(double *)(param2_00 + 10) = dVar108;
                    param2_00[2] = (undefined8 ******)pppppppuVar27;
                    pppppppuVar24 = (undefined8 *******)*ppppppuStack_150;
                    if ((undefined8 *******)*ppppppuStack_150 == (undefined8 *******)0x0) {
                      pppppppuVar24 = (undefined8 *******)ppppppuStack_150;
                    }
                    ppppppuStack_150 = (undefined8 ******)pppppppuVar24;
                    unnamed_function_395(ppppppuStack_14c,param2_00);
                    iVar103 = CONCAT13(cStack_145,CONCAT21(uStack_147,uStack_148)) + 1;
                    uStack_148 = (undefined1)iVar103;
                    uStack_147 = (undefined2)((uint)iVar103 >> 8);
                    cStack_145 = (char)((uint)iVar103 >> 0x18);
code_r0x81034f8a:
                    auVar131._0_4_ = (float)SUB168(*(undefined1 (*) [16])(param2_00 + 0x10),0);
                    auVar131._4_4_ = (float)SUB168(*(undefined1 (*) [16])(param2_00 + 0x10),8);
                    auVar131._8_4_ = (float)SUB168(*(undefined1 (*) [16])(param2_00 + 0x14),0);
                    auVar131._12_4_ = (float)SUB168(*(undefined1 (*) [16])(param2_00 + 0x14),8);
                    *(undefined1 (*) [16])(iVar59 + iVar43 * 0x10) = auVar131;
                    auVar132._0_4_ = (float)SUB168(*(undefined1 (*) [16])(param2_00 + 0x18),0);
                    auVar132._4_4_ = (float)SUB168(*(undefined1 (*) [16])(param2_00 + 0x18),8);
                    auVar132._8_4_ = (float)SUB168(*(undefined1 (*) [16])(param2_00 + 0x1c),0);
                    auVar163._8_8_ = SUB168(*(undefined1 (*) [16])(param2_00 + 0x1c),8);
                    auVar163._0_8_ = auVar163._8_8_;
                    auVar164._4_12_ = auVar163._4_12_;
                    auVar132._12_4_ = (float)auVar163._8_8_;
                    *(undefined1 (*) [16])(iVar43 * 0x10 + iVar32) = auVar132;
                    auVar123._4_12_ = auVar132._4_12_;
                    *(undefined1 (*) [16])(iVar59 + iVar166 * 0x10) = auVar131;
                    *(undefined1 (*) [16])(iVar166 * 0x10 + iVar32) = auVar132;
                    *(undefined1 (*) [16])(iVar59 + param2_01 * 0x10) = auVar131;
                    pfVar50 = (float *)(iVar106 + iVar43 * 0xc);
                    fVar104 = (float)*(double *)(param2_00 + 10);
                    *pfVar50 = fVar104;
                    pfVar51 = (float *)(iVar106 + iVar166 * 0xc);
                    *pfVar51 = fVar104;
                    pfVar52 = (float *)(iVar106 + param2_01 * 0xc);
                    *pfVar52 = fVar104;
                    fVar104 = (float)*(double *)(param2_00 + 0xe);
                    pfVar50[2] = fVar104;
                    fVar105 = (float)*(double *)(param2_00 + 0xc);
                    pfVar50[1] = fVar105;
                    pfVar51[2] = fVar104;
                    pfVar51[1] = fVar105;
                    pfVar52[2] = fVar104;
                    pfVar52[1] = fVar105;
                    *(undefined1 (*) [16])(iVar32 + param2_01 * 0x10) = auVar132;
                    auVar164._0_4_ = 5;
                    auVar123._0_4_ = iVar43 + 5;
                    iVar43 = iVar43 + 3;
                    piVar26 = piStack_134;
                  } while (auVar123._0_4_ < uVar47);
                }
                ppppuStack_160 = (undefined8 ****)export::_Znwm(0x10);
                *(undefined1 *)((int)ppppuStack_160 + 0xd) = 0;
                auVar133._8_8_ = auVar123._8_8_;
                *(ulonglong *)ppppuStack_160 = CONCAT35(uRam00137bab,uRam00137ba6);
                *(ulonglong *)((int)ppppuStack_160 + 5) = CONCAT53(uRam00137bae,uRam00137bab);
                uStack_15c = 0xd;
                uStack_158 = 0x10;
                uStack_156 = 0;
                cStack_155 = -0x80;
                iStack_17c = iVar106;
                iStack_178 = iVar54;
                uStack_174 = uVar47 * 3;
                unnamed_function_6753(&uStack_170,&iStack_17c,3);
                uStack_1b8 = uStack_170;
                unnamed_function_6758(piVar26,&ppppuStack_160,&uStack_1b8);
                if (iStack_17c != 0) {
                  iStack_178 = 0;
                  unnamed_function_14769(iStack_17c);
                }
                if (cStack_155 < '\0') {
                  unnamed_function_14769(ppppuStack_160);
                }
                uStack_156 = 0;
                cStack_155 = '\n';
                ppppuStack_160 = (undefined8 ****)uRam0013c35e;
                uStack_15c = (undefined4)((ulonglong)uRam0013c35e >> 0x20);
                uStack_158 = uRam0013c366;
                iStack_190 = iVar59;
                iStack_18c = iVar48;
                uStack_188 = uVar100;
                unnamed_function_6753(&uStack_184,&iStack_190,4);
                uStack_1c0 = uStack_184;
                unnamed_function_6758(piVar26,&ppppuStack_160,&uStack_1c0);
                if (iStack_190 != 0) {
                  iStack_18c = 0;
                  unnamed_function_14769(iStack_190);
                }
                if (cStack_155 < '\0') {
                  unnamed_function_14769(ppppuStack_160);
                }
                ppppuStack_160 = (undefined8 ****)export::_Znwm(0x10);
                *(undefined1 *)((int)ppppuStack_160 + 0xb) = 0;
                *(ulonglong *)ppppuStack_160 = CONCAT17((undefined1)uRam00135367,uRam00135360);
                *(undefined4 *)((int)ppppuStack_160 + 7) = uRam00135367;
                uStack_15c = 0xb;
                uStack_158 = 0x10;
                uStack_156 = 0;
                cStack_155 = -0x80;
                iStack_1a4 = iVar32;
                iStack_1a0 = iVar48;
                uStack_19c = uVar100;
                unnamed_function_6753(&uStack_198,&iStack_1a4,4);
                auVar133._0_8_ = uStack_198;
                uStack_1c8 = uStack_198;
                auVar119._4_12_ = auVar133._4_12_;
                unnamed_function_6758(piVar26,&ppppuStack_160,&uStack_1c8);
                if (iStack_1a4 != 0) {
                  iStack_1a0 = 0;
                  unnamed_function_14769(iStack_1a4);
                }
                if (cStack_155 < '\0') {
                  unnamed_function_14769(ppppuStack_160);
                }
                uVar67 = CONCAT44(uVar28,ppppppuStack_14c);
                unnamed_function_7561(ppppppuStack_14c);
              }
              piVar26 = piStack_164;
              if ((piStack_164 != (int *)0x0) &&
                 (iVar59 = piStack_164[1], piStack_164[1] = iVar59 + -1, iVar59 == 0)) {
                uVar67 = CONCAT44((int)((ulonglong)uVar67 >> 0x20),piStack_164);
                (**(code **)((ulonglong)*(uint *)(*piStack_164 + 8) * 4))(uVar67);
                iVar59 = piVar26[2];
                if ((iVar59 == 0) || (piVar26[2] = iVar59 + -1, iVar59 == 0)) {
                  uVar67 = CONCAT44((int)((ulonglong)uVar67 >> 0x20),piVar26);
                  (**(code **)((ulonglong)*(uint *)(*piVar26 + 0x10) * 4))(uVar67);
                }
              }
              piVar31 = piStack_130;
              piVar26 = piStack_134;
              uVar28 = (undefined4)((ulonglong)uVar67 >> 0x20);
              if (piVar63 != piStack_134) {
                if (piStack_130 != (int *)0x0) {
                  piStack_130[1] = piStack_130[1] + 1;
                }
                *(int **)(iVar58 + 0x380) = piStack_134;
                piVar53 = *(int **)(iVar58 + 900);
                *(int **)(iVar58 + 900) = piStack_130;
                if ((piVar53 != (int *)0x0) &&
                   (iVar59 = piVar53[1], piVar53[1] = iVar59 + -1, iVar59 == 0)) {
                  uVar67 = CONCAT44(uVar28,piVar53);
                  (**(code **)((ulonglong)*(uint *)(*piVar53 + 8) * 4))(uVar67);
                  iVar59 = piVar53[2];
                  if ((iVar59 == 0) || (piVar53[2] = iVar59 + -1, iVar59 == 0)) {
                    uVar67 = CONCAT44((int)((ulonglong)uVar67 >> 0x20),piVar53);
                    (**(code **)((ulonglong)*(uint *)(*piVar53 + 0x10) * 4))(uVar67);
                  }
                }
                uVar28 = (undefined4)((ulonglong)uVar67 >> 0x20);
                if (*(int *)(iVar58 + 0x28) != 0) {
                  iVar59 = *(int *)(iVar58 + 0x28) << 3;
                  piVar53 = *(int **)(iVar58 + 0x24);
                  do {
                    iVar54 = *piVar53;
                    iVar106 = iVar54;
                    if (5 < (byte)(*(char *)(iVar54 + 0x10) - 3U)) {
                      iVar106 = 0;
                    }
                    if (iVar106 != 0) {
                      cStack_cd = '\t';
                      bVar2 = false;
                      auVar134._8_8_ = auVar119._8_8_;
                      auVar134._0_8_ = uRam001432c1;
                      uStack_d8._0_4_ = (undefined1 (*) [16])uRam001432c1;
                      uStack_d8._4_4_ = (int *)((ulonglong)uRam001432c1 >> 0x20);
                      auVar119._4_12_ = auVar134._4_12_;
                      uStack_d0 = uRam001432c9;
                      uStack_cf = 0;
                      uVar67 = CONCAT44((int)((ulonglong)uVar67 >> 0x20),iVar54 + 0x204);
                      iVar54 = unnamed_function_7373(iVar54 + 0x204,&uStack_d8);
                      if (iVar54 != 0) {
                        bVar2 = *(int **)(iVar106 + 0x380) == piVar63;
                      }
                      if (cStack_cd < '\0') {
                        uVar67 = CONCAT44((int)((ulonglong)uVar67 >> 0x20),
                                          (undefined1 (*) [16])uStack_d8);
                        unnamed_function_14769((undefined1 (*) [16])uStack_d8);
                      }
                      if (bVar2) {
                        if (piVar31 != (int *)0x0) {
                          piVar31[1] = piVar31[1] + 1;
                        }
                        *(int **)(iVar106 + 0x380) = piVar26;
                        piVar55 = *(int **)(iVar106 + 900);
                        *(int **)(iVar106 + 900) = piVar31;
                        uStack_d8 = (double)CONCAT44(uStack_d8._4_4_,(undefined1 (*) [16])uStack_d8)
                        ;
                        if ((piVar55 != (int *)0x0) &&
                           (iVar106 = piVar55[1], piVar55[1] = iVar106 + -1,
                           uStack_d8 = (double)CONCAT44(uStack_d8._4_4_,
                                                        (undefined1 (*) [16])uStack_d8),
                           iVar106 == 0)) {
                          uVar67 = CONCAT44((int)((ulonglong)uVar67 >> 0x20),piVar55);
                          (**(code **)((ulonglong)*(uint *)(*piVar55 + 8) * 4))(uVar67);
                          iVar106 = piVar55[2];
                          if ((iVar106 == 0) ||
                             (piVar55[2] = iVar106 + -1,
                             uStack_d8 = (double)CONCAT44(uStack_d8._4_4_,
                                                          (undefined1 (*) [16])uStack_d8),
                             iVar106 == 0)) {
                            uVar67 = CONCAT44((int)((ulonglong)uVar67 >> 0x20),piVar55);
                            (**(code **)((ulonglong)*(uint *)(*piVar55 + 0x10) * 4))(uVar67);
                            uStack_d8 = (double)CONCAT44(uStack_d8._4_4_,
                                                         (undefined1 (*) [16])uStack_d8);
                          }
                        }
                      }
                    }
                    uVar28 = (undefined4)((ulonglong)uVar67 >> 0x20);
                    piVar53 = piVar53 + 2;
                    iVar59 = iVar59 + -8;
                  } while (iVar59 != 0);
                }
                unnamed_function_6765(piVar63);
              }
              auVar150._4_12_ = auVar164._4_12_;
              auVar150._0_4_ = 0x20;
              uVar67 = CONCAT44(uVar28,iVar58);
              unnamed_function_7563(iVar58,&uStack_120);
              if (*(int *)(iVar58 + 0x28) != 0) {
                iVar59 = *(int *)(iVar58 + 0x28) << 3;
                piVar63 = *(int **)(iVar58 + 0x24);
                do {
                  cStack_cd = '\t';
                  uStack_cf = 0;
                  auVar165._8_8_ = auVar150._8_8_;
                  auVar165._0_8_ = uRam001432c1;
                  uStack_d8._0_4_ = (undefined1 (*) [16])uRam001432c1;
                  uStack_d8._4_4_ = (int *)((ulonglong)uRam001432c1 >> 0x20);
                  uStack_d0 = uRam001432c9;
                  uVar67 = CONCAT44((int)((ulonglong)uVar67 >> 0x20),*piVar63 + 0x204);
                  iVar58 = unnamed_function_7373(*piVar63 + 0x204,&uStack_d8);
                  if (cStack_cd < '\0') {
                    uVar67 = CONCAT44((int)((ulonglong)uVar67 >> 0x20),
                                      (undefined1 (*) [16])uStack_d8);
                    unnamed_function_14769((undefined1 (*) [16])uStack_d8);
                  }
                  if (iVar58 != 0) {
                    uVar67 = CONCAT44((int)((ulonglong)uVar67 >> 0x20),*piVar63);
                    unnamed_function_7563(*piVar63,&uStack_120);
                  }
                  auVar21._12_4_ = 0;
                  auVar21._0_12_ = auVar165._4_12_;
                  auVar150 = auVar21 << 0x20;
                  piVar63 = piVar63 + 2;
                  iVar59 = iVar59 + -8;
                } while (iVar59 != 0);
              }
              piVar63 = piStack_130;
              if (piStack_130 != (int *)0x0) {
                iVar58 = piStack_130[1];
                auVar150._0_4_ = 1;
                piStack_130[1] = iVar58 + -1;
                if (iVar58 == 0) {
                  uVar67 = CONCAT44((int)((ulonglong)uVar67 >> 0x20),piStack_130);
                  (**(code **)((ulonglong)*(uint *)(*piStack_130 + 8) * 4))(uVar67);
                  iVar58 = piVar63[2];
                  if (iVar58 != 0) {
                    auVar150._0_4_ = 1;
                    piVar63[2] = iVar58 + -1;
                    if (iVar58 != 0) goto code_r0x810355df;
                  }
                  auVar150._0_4_ = 1;
                  uVar67 = CONCAT44((int)((ulonglong)uVar67 >> 0x20),piVar63);
                  (**(code **)((ulonglong)*(uint *)(*piVar63 + 0x10) * 4))(uVar67);
                }
              }
code_r0x810355df:
              if (piVar65 != (int *)0x0) {
                iVar58 = piVar65[1];
                auVar150._0_4_ = 1;
                piVar65[1] = iVar58 + -1;
                if (iVar58 == 0) {
                  uVar67 = CONCAT44((int)((ulonglong)uVar67 >> 0x20),piVar65);
                  (**(code **)((ulonglong)*(uint *)(*piVar65 + 8) * 4))(uVar67);
                  iVar58 = piVar65[2];
                  if (iVar58 != 0) {
                    auVar150._0_4_ = 1;
                    piVar65[2] = iVar58 + -1;
                    if (iVar58 != 0) goto code_r0x8103562d;
                  }
                  auVar150._0_4_ = 1;
                  uVar67 = CONCAT44((int)((ulonglong)uVar67 >> 0x20),piVar65);
                  (**(code **)((ulonglong)*(uint *)(*piVar65 + 0x10) * 4))(uVar67);
                }
              }
code_r0x8103562d:
              piVar61 = piVar61 + 1;
            } while (piVar61 != piVar62);
            piVar61 = (int *)uStack_120;
            if (uStack_120._4_4_ != 0) {
              iVar58 = uStack_120._4_4_ << 3;
              do {
                if ((*(byte *)(*piVar61 + 8) & 0xfe) == 2) {
                  cStack_cd = '\t';
                  uStack_cf = 0;
                  uStack_d8._0_4_ = (undefined1 (*) [16])uRam00137aa1;
                  uStack_d8._4_4_ = (int *)((ulonglong)uRam00137aa1 >> 0x20);
                  uStack_d0 = uRam00137aa9;
                  piStack_134 = (int *)&uStack_d8;
                  uVar28 = (undefined4)((ulonglong)uVar67 >> 0x20);
                  unnamed_function_945(&piStack_b8,*piVar61 + 0x1b0,&piStack_134);
                  iVar59 = puVar29[3];
                  iVar106 = puVar29[4];
                  if (iVar106 != 0) {
                    *(int *)(iVar106 + 4) = *(int *)(iVar106 + 4) + 1;
                  }
                  piStack_b8[7] = iVar59;
                  piVar62 = (int *)piStack_b8[8];
                  piStack_b8[8] = iVar106;
                  if ((piVar62 != (int *)0x0) &&
                     (iVar59 = piVar62[1], piVar62[1] = iVar59 + -1, iVar59 == 0)) {
                    auVar117._8_8_ = CONCAT44(uVar28,piVar62);
                    (**(code **)((ulonglong)*(uint *)(*piVar62 + 8) * 4))(auVar117._8_8_);
                    uVar28 = (undefined4)((ulonglong)auVar117._8_8_ >> 0x20);
                    iVar59 = piVar62[2];
                    if ((iVar59 == 0) || (piVar62[2] = iVar59 + -1, iVar59 == 0)) {
                      auVar117._8_8_ = CONCAT44(uVar28,piVar62);
                      (**(code **)((ulonglong)*(uint *)(*piVar62 + 0x10) * 4))(auVar117._8_8_);
                      uVar28 = (undefined4)((ulonglong)auVar117._8_8_ >> 0x20);
                    }
                  }
                  if (cStack_cd < '\0') {
                    unnamed_function_14769((undefined1 (*) [16])uStack_d8);
                  }
                  iVar59 = *piVar61;
                  uStack_d8._0_4_ = (undefined1 (*) [16])export::_Znwm(0x10);
                  *(undefined1 *)((int)(undefined1 (*) [16])uStack_d8 + 0xd) = 0;
                  *(ulonglong *)(undefined1 (*) [16])uStack_d8 = CONCAT35(uRam0014255e,uRam00142559)
                  ;
                  *(ulonglong *)((int)(undefined1 (*) [16])uStack_d8 + 5) =
                       CONCAT53(uRam00142561,uRam0014255e);
                  uStack_d8._4_4_ = (int *)0xd;
                  uStack_d0 = 0x10;
                  uStack_cf = 0;
                  uStack_ce = 0;
                  cStack_cd = -0x80;
                  piStack_134 = (int *)&uStack_d8;
                  unnamed_function_945(&piStack_b8,iVar59 + 0x1b0,&piStack_134);
                  iVar59 = puVar29[5];
                  iVar106 = puVar29[6];
                  if (iVar106 != 0) {
                    *(int *)(iVar106 + 4) = *(int *)(iVar106 + 4) + 1;
                  }
                  piStack_b8[7] = iVar59;
                  piVar62 = (int *)piStack_b8[8];
                  piStack_b8[8] = iVar106;
                  if ((piVar62 != (int *)0x0) &&
                     (iVar59 = piVar62[1], piVar62[1] = iVar59 + -1, iVar59 == 0)) {
                    auVar117._8_8_ = CONCAT44(uVar28,piVar62);
                    (**(code **)((ulonglong)*(uint *)(*piVar62 + 8) * 4))(auVar117._8_8_);
                    uVar28 = (undefined4)((ulonglong)auVar117._8_8_ >> 0x20);
                    iVar59 = piVar62[2];
                    if ((iVar59 == 0) || (piVar62[2] = iVar59 + -1, iVar59 == 0)) {
                      auVar117._8_8_ = CONCAT44(uVar28,piVar62);
                      (**(code **)((ulonglong)*(uint *)(*piVar62 + 0x10) * 4))(auVar117._8_8_);
                      uVar28 = (undefined4)((ulonglong)auVar117._8_8_ >> 0x20);
                    }
                  }
                  if (cStack_cd < '\0') {
                    unnamed_function_14769((undefined1 (*) [16])uStack_d8);
                  }
                  iVar59 = *piVar61;
                  uStack_d8._0_4_ = (undefined1 (*) [16])export::_Znwm(0x10);
                  *(undefined1 *)((int)(undefined1 (*) [16])uStack_d8 + 0xd) = 0;
                  *(ulonglong *)(undefined1 (*) [16])uStack_d8 = CONCAT35(uRam0013a22e,uRam0013a229)
                  ;
                  *(ulonglong *)((int)(undefined1 (*) [16])uStack_d8 + 5) =
                       CONCAT53(uRam0013a231,uRam0013a22e);
                  uStack_d8._4_4_ = (int *)0xd;
                  uStack_d0 = 0x10;
                  uStack_cf = 0;
                  uStack_ce = 0;
                  cStack_cd = -0x80;
                  piStack_134 = (int *)&uStack_d8;
                  unnamed_function_945(&piStack_b8,iVar59 + 0x1b0,&piStack_134);
                  iVar59 = puVar29[7];
                  iVar106 = puVar29[8];
                  if (iVar106 != 0) {
                    *(int *)(iVar106 + 4) = *(int *)(iVar106 + 4) + 1;
                  }
                  piStack_b8[7] = iVar59;
                  piVar62 = (int *)piStack_b8[8];
                  piStack_b8[8] = iVar106;
                  if ((piVar62 != (int *)0x0) &&
                     (iVar59 = piVar62[1], piVar62[1] = iVar59 + -1, iVar59 == 0)) {
                    auVar117._8_8_ = CONCAT44(uVar28,piVar62);
                    (**(code **)((ulonglong)*(uint *)(*piVar62 + 8) * 4))(auVar117._8_8_);
                    uVar28 = (undefined4)((ulonglong)auVar117._8_8_ >> 0x20);
                    iVar59 = piVar62[2];
                    if ((iVar59 == 0) || (piVar62[2] = iVar59 + -1, iVar59 == 0)) {
                      auVar117._8_8_ = CONCAT44(uVar28,piVar62);
                      (**(code **)((ulonglong)*(uint *)(*piVar62 + 0x10) * 4))(auVar117._8_8_);
                      uVar28 = (undefined4)((ulonglong)auVar117._8_8_ >> 0x20);
                    }
                  }
                  if (cStack_cd < '\0') {
                    unnamed_function_14769((undefined1 (*) [16])uStack_d8);
                  }
                  iVar59 = *piVar61;
                  uStack_d8._0_4_ = (undefined1 (*) [16])export::_Znwm(0x10);
                  *(undefined1 *)((int)(undefined1 (*) [16])uStack_d8 + 0xe) = 0;
                  *(ulonglong *)(undefined1 (*) [16])uStack_d8 = CONCAT26(uRam001373c3,uRam001373bd)
                  ;
                  *(ulonglong *)((int)(undefined1 (*) [16])uStack_d8 + 6) =
                       CONCAT62(uRam001373c5,uRam001373c3);
                  uStack_d8._4_4_ = (int *)0xe;
                  uStack_d0 = 0x10;
                  uStack_cf = 0;
                  uStack_ce = 0;
                  cStack_cd = -0x80;
                  piStack_134 = (int *)&uStack_d8;
                  unnamed_function_945(&piStack_b8,iVar59 + 0x1b0,&piStack_134);
                  iVar59 = puVar29[9];
                  iVar106 = puVar29[10];
                  if (iVar106 != 0) {
                    *(int *)(iVar106 + 4) = *(int *)(iVar106 + 4) + 1;
                  }
                  piStack_b8[7] = iVar59;
                  piVar62 = (int *)piStack_b8[8];
                  piStack_b8[8] = iVar106;
                  if ((piVar62 != (int *)0x0) &&
                     (iVar59 = piVar62[1], piVar62[1] = iVar59 + -1, iVar59 == 0)) {
                    auVar117._8_8_ = CONCAT44(uVar28,piVar62);
                    (**(code **)((ulonglong)*(uint *)(*piVar62 + 8) * 4))(auVar117._8_8_);
                    uVar28 = (undefined4)((ulonglong)auVar117._8_8_ >> 0x20);
                    iVar59 = piVar62[2];
                    if ((iVar59 == 0) || (piVar62[2] = iVar59 + -1, iVar59 == 0)) {
                      auVar117._8_8_ = CONCAT44(uVar28,piVar62);
                      (**(code **)((ulonglong)*(uint *)(*piVar62 + 0x10) * 4))(auVar117._8_8_);
                      uVar28 = (undefined4)((ulonglong)auVar117._8_8_ >> 0x20);
                    }
                  }
                  if (cStack_cd < '\0') {
                    unnamed_function_14769((undefined1 (*) [16])uStack_d8);
                  }
                  iVar59 = *piVar61;
                  uStack_d8._0_4_ = (undefined1 (*) [16])export::_Znwm(0x20);
                  ((undefined1 (*) [16])uStack_d8)[1][0] = 0;
                  *(undefined1 (*) [16])uStack_d8 = auRam0013d202;
                  uStack_d8._4_4_ = (int *)0x10;
                  uStack_d0 = 0x20;
                  uStack_cf = 0;
                  uStack_ce = 0;
                  cStack_cd = -0x80;
                  piStack_134 = (int *)&uStack_d8;
                  unnamed_function_945(&piStack_b8,iVar59 + 0x1b0,&piStack_134);
                  iVar59 = puVar29[0xb];
                  iVar106 = puVar29[0xc];
                  if (iVar106 != 0) {
                    *(int *)(iVar106 + 4) = *(int *)(iVar106 + 4) + 1;
                  }
                  piStack_b8[7] = iVar59;
                  piVar62 = (int *)piStack_b8[8];
                  piStack_b8[8] = iVar106;
                  if ((piVar62 != (int *)0x0) &&
                     (iVar59 = piVar62[1], piVar62[1] = iVar59 + -1, iVar59 == 0)) {
                    auVar117._8_8_ = CONCAT44(uVar28,piVar62);
                    (**(code **)((ulonglong)*(uint *)(*piVar62 + 8) * 4))(auVar117._8_8_);
                    uVar28 = (undefined4)((ulonglong)auVar117._8_8_ >> 0x20);
                    iVar59 = piVar62[2];
                    if ((iVar59 == 0) || (piVar62[2] = iVar59 + -1, iVar59 == 0)) {
                      auVar117._8_8_ = CONCAT44(uVar28,piVar62);
                      (**(code **)((ulonglong)*(uint *)(*piVar62 + 0x10) * 4))(auVar117._8_8_);
                      uVar28 = (undefined4)((ulonglong)auVar117._8_8_ >> 0x20);
                    }
                  }
                  if (cStack_cd < '\0') {
                    unnamed_function_14769((undefined1 (*) [16])uStack_d8);
                  }
                  iVar59 = *piVar61;
                  uStack_d8._0_4_ = (undefined1 (*) [16])export::_Znwm(0x20);
                  ((undefined1 (*) [16])uStack_d8)[1][0] = 0;
                  *(undefined1 (*) [16])uStack_d8 = auRam001394c7;
                  uStack_d8._4_4_ = (int *)0x10;
                  uStack_d0 = 0x20;
                  uStack_cf = 0;
                  uStack_ce = 0;
                  cStack_cd = -0x80;
                  piStack_134 = (int *)&uStack_d8;
                  unnamed_function_945(&piStack_b8,iVar59 + 0x1b0,&piStack_134);
                  iVar59 = puVar29[0xd];
                  iVar106 = puVar29[0xe];
                  if (iVar106 != 0) {
                    *(int *)(iVar106 + 4) = *(int *)(iVar106 + 4) + 1;
                  }
                  piStack_b8[7] = iVar59;
                  piVar62 = (int *)piStack_b8[8];
                  piStack_b8[8] = iVar106;
                  if ((piVar62 != (int *)0x0) &&
                     (iVar59 = piVar62[1], piVar62[1] = iVar59 + -1, iVar59 == 0)) {
                    auVar117._8_8_ = CONCAT44(uVar28,piVar62);
                    (**(code **)((ulonglong)*(uint *)(*piVar62 + 8) * 4))(auVar117._8_8_);
                    uVar28 = (undefined4)((ulonglong)auVar117._8_8_ >> 0x20);
                    iVar59 = piVar62[2];
                    if ((iVar59 == 0) || (piVar62[2] = iVar59 + -1, iVar59 == 0)) {
                      auVar117._8_8_ = CONCAT44(uVar28,piVar62);
                      (**(code **)((ulonglong)*(uint *)(*piVar62 + 0x10) * 4))(auVar117._8_8_);
                      uVar28 = (undefined4)((ulonglong)auVar117._8_8_ >> 0x20);
                    }
                  }
                  if (cStack_cd < '\0') {
                    unnamed_function_14769((undefined1 (*) [16])uStack_d8);
                  }
                  iVar59 = *piVar61;
                  uStack_d8._0_4_ = (undefined1 (*) [16])export::_Znwm(0x20);
                  ((undefined1 (*) [16])uStack_d8)[1][2] = 0;
                  *(undefined1 (*) [16])uStack_d8 = auRam0013c79f;
                  *(undefined2 *)((undefined1 (*) [16])uStack_d8)[1] = uRam0013c7af;
                  uStack_d8._4_4_ = (int *)0x12;
                  uStack_d0 = 0x20;
                  uStack_cf = 0;
                  uStack_ce = 0;
                  cStack_cd = -0x80;
                  piStack_134 = (int *)&uStack_d8;
                  unnamed_function_945(&piStack_b8,iVar59 + 0x1b0,&piStack_134);
                  iVar59 = puVar29[0xf];
                  iVar106 = puVar29[0x10];
                  if (iVar106 != 0) {
                    *(int *)(iVar106 + 4) = *(int *)(iVar106 + 4) + 1;
                  }
                  piStack_b8[7] = iVar59;
                  piVar62 = (int *)piStack_b8[8];
                  piStack_b8[8] = iVar106;
                  if ((piVar62 != (int *)0x0) &&
                     (iVar59 = piVar62[1], piVar62[1] = iVar59 + -1, iVar59 == 0)) {
                    auVar117._8_8_ = CONCAT44(uVar28,piVar62);
                    (**(code **)((ulonglong)*(uint *)(*piVar62 + 8) * 4))(auVar117._8_8_);
                    uVar28 = (undefined4)((ulonglong)auVar117._8_8_ >> 0x20);
                    iVar59 = piVar62[2];
                    if ((iVar59 == 0) || (piVar62[2] = iVar59 + -1, iVar59 == 0)) {
                      auVar117._8_8_ = CONCAT44(uVar28,piVar62);
                      (**(code **)((ulonglong)*(uint *)(*piVar62 + 0x10) * 4))(auVar117._8_8_);
                      uVar28 = (undefined4)((ulonglong)auVar117._8_8_ >> 0x20);
                    }
                  }
                  if (cStack_cd < '\0') {
                    unnamed_function_14769((undefined1 (*) [16])uStack_d8);
                  }
                  iVar59 = *piVar61;
                  uStack_d8._0_4_ = (undefined1 (*) [16])export::_Znwm(0x10);
                  *(undefined1 *)((int)(undefined1 (*) [16])uStack_d8 + 0xe) = 0;
                  *(ulonglong *)(undefined1 (*) [16])uStack_d8 = CONCAT26(uRam00133148,uRam00133142)
                  ;
                  *(ulonglong *)((int)(undefined1 (*) [16])uStack_d8 + 6) =
                       CONCAT62(uRam0013314a,uRam00133148);
                  uStack_d8._4_4_ = (int *)0xe;
                  uStack_d0 = 0x10;
                  uStack_cf = 0;
                  uStack_ce = 0;
                  cStack_cd = -0x80;
                  piStack_134 = (int *)&uStack_d8;
                  unnamed_function_945(&piStack_b8,iVar59 + 0x1b0,&piStack_134);
                  iVar59 = puVar29[0x11];
                  iVar106 = puVar29[0x12];
                  if (iVar106 != 0) {
                    *(int *)(iVar106 + 4) = *(int *)(iVar106 + 4) + 1;
                  }
                  piStack_b8[7] = iVar59;
                  piVar62 = (int *)piStack_b8[8];
                  piStack_b8[8] = iVar106;
                  if ((piVar62 != (int *)0x0) &&
                     (iVar59 = piVar62[1], piVar62[1] = iVar59 + -1, iVar59 == 0)) {
                    auVar117._8_8_ = CONCAT44(uVar28,piVar62);
                    (**(code **)((ulonglong)*(uint *)(*piVar62 + 8) * 4))(auVar117._8_8_);
                    uVar28 = (undefined4)((ulonglong)auVar117._8_8_ >> 0x20);
                    iVar59 = piVar62[2];
                    if ((iVar59 == 0) || (piVar62[2] = iVar59 + -1, iVar59 == 0)) {
                      auVar117._8_8_ = CONCAT44(uVar28,piVar62);
                      (**(code **)((ulonglong)*(uint *)(*piVar62 + 0x10) * 4))(auVar117._8_8_);
                      uVar28 = (undefined4)((ulonglong)auVar117._8_8_ >> 0x20);
                    }
                  }
                  if (cStack_cd < '\0') {
                    unnamed_function_14769((undefined1 (*) [16])uStack_d8);
                  }
                  iVar59 = *piVar61;
                  uStack_d8._0_4_ = (undefined1 (*) [16])export::_Znwm(0x20);
                  ((undefined1 (*) [16])uStack_d8)[1][2] = 0;
                  *(undefined1 (*) [16])uStack_d8 = auRam00130d96;
                  *(undefined2 *)((undefined1 (*) [16])uStack_d8)[1] = uRam00130da6;
                  uStack_d8._4_4_ = (int *)0x12;
                  uStack_d0 = 0x20;
                  uStack_cf = 0;
                  uStack_ce = 0;
                  cStack_cd = -0x80;
                  piStack_134 = (int *)&uStack_d8;
                  uVar67 = CONCAT44(uVar28,&piStack_b8);
                  unnamed_function_945(&piStack_b8,iVar59 + 0x1b0,&piStack_134);
                  iVar59 = puVar29[0x13];
                  iVar106 = puVar29[0x14];
                  if (iVar106 != 0) {
                    *(int *)(iVar106 + 4) = *(int *)(iVar106 + 4) + 1;
                  }
                  piStack_b8[7] = iVar59;
                  piVar62 = (int *)piStack_b8[8];
                  piStack_b8[8] = iVar106;
                  if ((piVar62 != (int *)0x0) &&
                     (iVar59 = piVar62[1], piVar62[1] = iVar59 + -1, iVar59 == 0)) {
                    uVar67 = CONCAT44((int)((ulonglong)uVar67 >> 0x20),piVar62);
                    (**(code **)((ulonglong)*(uint *)(*piVar62 + 8) * 4))(uVar67);
                    iVar59 = piVar62[2];
                    if ((iVar59 == 0) || (piVar62[2] = iVar59 + -1, iVar59 == 0)) {
                      uVar67 = CONCAT44((int)((ulonglong)uVar67 >> 0x20),piVar62);
                      (**(code **)((ulonglong)*(uint *)(*piVar62 + 0x10) * 4))(uVar67);
                    }
                  }
                  if (cStack_cd < '\0') {
                    uVar67 = CONCAT44((int)((ulonglong)uVar67 >> 0x20),
                                      (undefined1 (*) [16])uStack_d8);
                    unnamed_function_14769((undefined1 (*) [16])uStack_d8);
                  }
                  iVar59 = *piVar61;
                  *(undefined1 *)(iVar59 + 0x72) = 0;
                  *(undefined1 *)(iVar59 + 0x20) = 1;
                  if (*(char *)(iVar59 + 0x88) == '\x01') {
                    *(undefined1 *)(iVar59 + 0x88) = 0;
                    *(int *)(iVar59 + 0xd0) = *(int *)(iVar59 + 0xd0) + 1;
                    uStack_d8 = (double)CONCAT44(uStack_d8._4_4_,(undefined1 (*) [16])uStack_d8);
                  }
                }
                piVar61 = piVar61 + 2;
                iVar58 = iVar58 + -8;
              } while (iVar58 != 0);
              piVar61 = (int *)uStack_120;
            }
            in_register_20000004 = (undefined4)((ulonglong)uVar67 >> 0x20);
            if (piVar61 != (int *)0x0) {
              piVar62 = piVar61;
              if (uStack_120._4_4_ != 0) {
                iVar58 = uStack_120._4_4_ << 3;
                do {
                  piVar62 = *(int **)((int)piVar61 + iVar58 + -4);
                  if ((piVar62 != (int *)0x0) &&
                     (iVar59 = piVar62[1], piVar62[1] = iVar59 + -1, iVar59 == 0)) {
                    uVar67 = CONCAT44((int)((ulonglong)uVar67 >> 0x20),piVar62);
                    (**(code **)((ulonglong)*(uint *)(*piVar62 + 8) * 4))(uVar67);
                    iVar59 = piVar62[2];
                    if ((iVar59 == 0) || (piVar62[2] = iVar59 + -1, iVar59 == 0)) {
                      uVar67 = CONCAT44((int)((ulonglong)uVar67 >> 0x20),piVar62);
                      (**(code **)((ulonglong)*(uint *)(*piVar62 + 0x10) * 4))(uVar67);
                    }
                  }
                  in_register_20000004 = (undefined4)((ulonglong)uVar67 >> 0x20);
                  iVar58 = iVar58 + -8;
                } while (iVar58 != 0);
                piVar62 = (int *)uStack_120;
              }
              uStack_120 = CONCAT44((int)piVar61 - (int)piVar62 >> 3,(int *)uStack_120);
              unnamed_function_14769(piVar62);
            }
          }
        }
        iVar58 = (int)(int *)uStack_12c;
        if ((int *)uStack_12c != (int *)0x0) {
          uStack_12c = uStack_12c & 0xffffffff;
          unnamed_function_14769(iVar58);
        }
      }
      piVar61 = *(int **)(param1 + 0x324);
      *(undefined8 *)(param1 + 800) = uStack_a0;
      uStack_a0 = 0;
      if ((piVar61 != (int *)0x0) && (iVar58 = piVar61[1], piVar61[1] = iVar58 + -1, iVar58 == 0)) {
        auVar117._8_8_ = CONCAT44(in_register_20000004,piVar61);
        (**(code **)((ulonglong)*(uint *)(*piVar61 + 8) * 4))(auVar117._8_8_);
        in_register_20000004 = (undefined4)((ulonglong)auVar117._8_8_ >> 0x20);
        iVar58 = piVar61[2];
        if ((iVar58 == 0) || (piVar61[2] = iVar58 + -1, iVar58 == 0)) {
          auVar117._8_8_ = CONCAT44(in_register_20000004,piVar61);
          (**(code **)((ulonglong)*(uint *)(*piVar61 + 0x10) * 4))(auVar117._8_8_);
          in_register_20000004 = (undefined4)((ulonglong)auVar117._8_8_ >> 0x20);
        }
      }
      piVar61 = uStack_a0._4_4_;
      if ((uStack_a0._4_4_ != (int *)0x0) &&
         (iVar58 = uStack_a0._4_4_[1], uStack_a0._4_4_[1] = iVar58 + -1, iVar58 == 0)) {
        auVar117._8_8_ = CONCAT44(in_register_20000004,uStack_a0._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_a0._4_4_ + 8) * 4))(auVar117._8_8_);
        in_register_20000004 = (undefined4)((ulonglong)auVar117._8_8_ >> 0x20);
        iVar58 = piVar61[2];
        if ((iVar58 == 0) || (piVar61[2] = iVar58 + -1, iVar58 == 0)) {
          auVar117._8_8_ = CONCAT44(in_register_20000004,piVar61);
          (**(code **)((ulonglong)*(uint *)(*piVar61 + 0x10) * 4))(auVar117._8_8_);
          in_register_20000004 = (undefined4)((ulonglong)auVar117._8_8_ >> 0x20);
        }
      }
      *(undefined8 *)(param1 + 0x310) = 0;
      if (*(int *)(param1 + 800) == 0) {
        piVar61 = *(int **)(param1 + 0x324);
        *(undefined4 *)(param1 + 0x324) = 0;
        if ((piVar61 != (int *)0x0) && (iVar58 = piVar61[1], piVar61[1] = iVar58 + -1, iVar58 == 0))
        {
          auVar117._8_8_ = CONCAT44(in_register_20000004,piVar61);
          (**(code **)((ulonglong)*(uint *)(*piVar61 + 8) * 4))(auVar117._8_8_);
          in_register_20000004 = (undefined4)((ulonglong)auVar117._8_8_ >> 0x20);
          iVar58 = piVar61[2];
          if ((iVar58 == 0) || (piVar61[2] = iVar58 + -1, iVar58 == 0)) {
            auVar117._8_8_ = CONCAT44(in_register_20000004,piVar61);
            (**(code **)((ulonglong)*(uint *)(*piVar61 + 0x10) * 4))(auVar117._8_8_);
            in_register_20000004 = (undefined4)((ulonglong)auVar117._8_8_ >> 0x20);
          }
        }
        *(undefined1 *)(param1 + 0x328) = 1;
        unnamed_function_13937(param1,0);
        goto code_r0x810362f9;
      }
      if ((*(int **)(param1 + 0x2d8) != (int *)0x0) &&
         (iVar58 = **(int **)(param1 + 0x2d8), iVar58 != 0)) {
        *(undefined1 *)(iVar58 + 0x1f0) = 0;
      }
      unnamed_function_7503(*(undefined4 *)(param1 + 0x4c),1);
      auVar135._0_8_ = *(double *)(param1 + 0x310);
    }
    auVar135._0_8_ = auVar135._0_8_ / 2.6;
    if ((*(undefined4 **)(param1 + 800) != (undefined4 *)0x0) &&
       (pbVar56 = (byte *)**(undefined4 **)(param1 + 800), pbVar56 != (byte *)0x0)) {
      dVar167 = 1.0;
      if (auVar135._0_8_ <= 1.0) {
        dVar167 = auVar135._0_8_;
      }
      auVar111._0_8_ = 0.0;
      if (0.0 <= auVar135._0_8_) {
        auVar111._0_8_ = dVar167;
      }
      *(double *)(pbVar56 + 8) = auVar111._0_8_;
      if ((*pbVar56 & 0xfe) == 2) {
        *(int *)(pbVar56 + 0x88) = (int)auVar111._0_8_;
      }
    }
    if (1.0 <= auVar135._0_8_) {
      piVar61 = *(int **)(param1 + 0x324);
      *(undefined8 *)(param1 + 800) = 0;
      if ((piVar61 != (int *)0x0) && (iVar58 = piVar61[1], piVar61[1] = iVar58 + -1, iVar58 == 0)) {
        auVar117._8_8_ = CONCAT44(in_register_20000004,piVar61);
        (**(code **)((ulonglong)*(uint *)(*piVar61 + 8) * 4))(auVar117._8_8_);
        in_register_20000004 = (undefined4)((ulonglong)auVar117._8_8_ >> 0x20);
        iVar58 = piVar61[2];
        if ((iVar58 == 0) || (piVar61[2] = iVar58 + -1, iVar58 == 0)) {
          auVar117._8_8_ = CONCAT44(in_register_20000004,piVar61);
          (**(code **)((ulonglong)*(uint *)(*piVar61 + 0x10) * 4))(auVar117._8_8_);
          in_register_20000004 = (undefined4)((ulonglong)auVar117._8_8_ >> 0x20);
        }
      }
      *(undefined1 *)(param1 + 0x328) = 1;
      unnamed_function_13937(param1,0);
    }
  }
code_r0x810362f9:
  if (*(char *)(param1 + 0x388) == '\x01') {
    auVar135._0_8_ = 0.1;
    if (param2 <= 0.1) {
      auVar135._0_8_ = param2;
    }
    auVar111._0_8_ = auVar135._0_8_ * 2.5 + *(double *)(param1 + 0x378);
    *(double *)(param1 + 0x378) = auVar111._0_8_;
    dVar109 = *(double *)(param1 + 0x368);
    dVar167 = *(double *)(param1 + 0x370) - dVar109;
    auVar135._0_8_ = unnamed_function_14710(dVar167);
    dVar167 = unnamed_function_14698(dVar167);
    dVar167 = unnamed_function_14693(auVar135._0_8_,dVar167);
    if (1.0 <= auVar111._0_8_) {
      auVar111._0_8_ = 1.0;
    }
    if (auVar111._0_8_ <= 0.0) {
      auVar111._0_8_ = 0.0;
    }
    dVar109 = dVar109 + dVar167 * auVar111._0_8_ * auVar111._0_8_ *
                                  (3.0 - (auVar111._0_8_ + auVar111._0_8_));
    *(double *)(param1 + 0x150) = dVar109;
    *(double *)(param1 + 0x60) = dVar109;
    in_register_20000004 = (undefined4)((ulonglong)auVar135._0_8_ >> 0x20);
    unnamed_function_4133
              (*(int *)(param1 + 0x4c) + 0x48,*(double *)(param1 + 0x58),dVar109,
               *(double *)(param1 + 0x68),*(undefined4 *)(param1 + 0x70));
    unnamed_function_13911(param1);
    if (1.0 <= *(double *)(param1 + 0x378)) {
      if (*(char *)(param1 + 0x388) == '\x01') {
        *(undefined1 *)(param1 + 0x388) = 0;
      }
      if ((*(byte *)(param1 + 0x380) & 1) != 0) {
        auVar135._0_8_ = *(double *)(param1 + 0x158);
        *(double *)(param1 + 0x150) = auVar135._0_8_;
        *(double *)(param1 + 0x60) = auVar135._0_8_;
        unnamed_function_4133
                  (*(int *)(param1 + 0x4c) + 0x48,*(double *)(param1 + 0x58),auVar135._0_8_,
                   *(double *)(param1 + 0x68),*(undefined4 *)(param1 + 0x70));
        unnamed_function_13911(param1);
        *(undefined1 *)(param1 + 0x365) = 0;
      }
    }
  }
  auVar135._0_8_ = *(double *)(*(int *)(param1 + 0x10) + 0x30);
  if (auVar135._0_8_ == 0.0) {
    auVar135._0_8_ = 5625.0;
  }
  if ((auVar135._0_8_ < param3) || (2 < *(int *)(param1 + 0x240))) {
    if (*(char *)(param1 + 0x2a8) == '\0') {
      unnamed_function_13937(param1,0);
      *(undefined1 *)(param1 + 0x2a8) = 1;
    }
    if (*(int *)(param1 + 0x2d0) != 0) {
      unnamed_function_13984(*(int *)(param1 + 0x2d0),1);
    }
    if (*(int *)(param1 + 0x2cc) == 0) {
      return;
    }
    unnamed_function_13848(*(int *)(param1 + 0x2cc),1);
    return;
  }
  *(undefined1 *)(param1 + 0x2a8) = 0;
  unnamed_function_13937(param1,param4);
  uVar100 = param4;
  if (*(char *)(param1 + 0xf0) == '\0') {
    uVar100 = (uint)*(byte *)(param1 + 0x2aa);
  }
  if (*(int *)(param1 + 0x2cc) != 0) {
    unnamed_function_13848(*(int *)(param1 + 0x2cc),(uVar100 ^ 0xffffffff) & 1);
  }
  if (*(int *)(param1 + 0x2d0) != 0) {
    unnamed_function_13984(*(int *)(param1 + 0x2d0),(uVar100 ^ 0xffffffff) & 1);
  }
  if (*(char *)(param1 + 0xf0) != '\0') {
    return;
  }
  if (*(char *)(param1 + 0x364) != '\0') {
    auVar135._0_8_ = param2 + *(double *)(param1 + 0x170);
    *(double *)(param1 + 0x170) = auVar135._0_8_;
    dVar167 = (5625.0 - param3) / 5624.0;
    if (1.0 <= dVar167) {
      dVar167 = 1.0;
    }
    if (dVar167 <= 0.0) {
      dVar167 = 0.0;
    }
    auVar111._0_8_ = 0.125;
    if (*(int *)(param1 + 0x240) < 2) {
      auVar111._0_8_ = 1.0 / (dVar167 * 16.0 + 16.0);
    }
    if (auVar135._0_8_ < auVar111._0_8_) {
      return;
    }
    *(undefined8 *)(param1 + 0x170) = 0;
    *(double *)(param1 + 0x178) = auVar135._0_8_;
    iVar58 = *(int *)(*(int *)(param1 + 0x10) + 0x114);
    if (iVar58 == 0) {
      return;
    }
    iVar59 = *(int *)(param1 + 0x4c);
    auVar135._0_8_ = *(double *)(iVar59 + 0x38);
    dVar167 = *(double *)(iVar59 + 0x30);
    auVar111._0_8_ = *(double *)(iVar59 + 0x40);
    unnamed_function_3697(&pauStack_60,iVar58,-dVar167,auVar111._0_8_);
    unnamed_function_3710
              (&pauStack_50,iVar58,-dVar167,auVar111._0_8_,auVar135._0_8_,
               *(double *)(param1 + 0x140) * 0.15 + 0.6,1,0.05);
    if (((char)uStack_48 == '\x01') &&
       (((char)uStack_58 != '\x01' ||
        ((double)CONCAT44(piStack_5c,pauStack_60) < (double)CONCAT44(piStack_4c,pauStack_50))))) {
      uStack_58 = uStack_48 & 0xff;
      pauStack_60 = pauStack_50;
      piStack_5c = piStack_4c;
    }
    if ((char)uStack_58 != '\x01') {
      return;
    }
    auVar135._0_8_ = *(double *)(iVar59 + 0x38) - (double)CONCAT44(piStack_5c,pauStack_60);
    if (0.0 <= auVar135._0_8_) {
      if (auVar135._0_8_ <= 0.02) {
        return;
      }
      if (2.5 < auVar135._0_8_) {
        return;
      }
    }
    *(undefined8 *)(param1 + 0x160) = 0;
    *(ulonglong *)(iVar59 + 0x38) = CONCAT44(piStack_5c,pauStack_60);
    return;
  }
  if (*(char *)(param1 + 0x365) != '\0') {
    return;
  }
  if ((0.0 < *(double *)(param1 + 0x1f0)) || (0.0 < *(double *)(param1 + 0x1f8))) {
    iVar58 = *(int *)(param1 + 0x4c);
    pauVar57 = (undefined1 (*) [16])(iVar58 + 0x30);
    if (0.0 < *(double *)(param1 + 0x1f0)) {
      auVar135._0_8_ = *(double *)(param1 + 0x1f0) - param2;
      *(double *)(param1 + 0x1f0) = auVar135._0_8_;
      *(undefined8 *)(param1 + 0x128) = *(undefined8 *)*pauVar57;
      *(undefined1 (*) [16])(param1 + 0x130) = *(undefined1 (*) [16])(iVar58 + 0x38);
      if (0.0 < auVar135._0_8_) {
        return;
      }
      *(undefined8 *)(param1 + 0x220) = *(undefined8 *)(iVar58 + 0x40);
      *(undefined1 (*) [16])(param1 + 0x210) = *pauVar57;
      *(undefined8 *)(param1 + 0x200) = 0;
      if (*(int *)(param1 + 0x2b0) != 0) {
        unnamed_function_6522(*(int *)(param1 + 0x2b0));
      }
    }
    dVar167 = param2 + *(double *)(param1 + 0x200);
    auVar111._0_8_ = dVar167 / *(double *)(param1 + 0x1f8);
    auVar135._0_8_ = 1.0;
    if (auVar111._0_8_ <= 1.0) {
      auVar135._0_8_ = auVar111._0_8_;
    }
    auVar111._0_8_ = unnamed_function_14706(1.0 - auVar135._0_8_,2.2);
    auVar111._0_8_ = 1.0 - auVar111._0_8_;
    dVar109 = (*(double *)(param1 + 0x228) - *(double *)(param1 + 0x210)) * auVar111._0_8_ +
              *(double *)(param1 + 0x210);
    *(double *)(iVar58 + 0x30) = dVar109;
    *(double *)(param1 + 0x200) = dVar167;
    dVar167 = SUB168(*(undefined1 (*) [16])(param1 + 0x218),0);
    dVar136 = SUB168(*(undefined1 (*) [16])(param1 + 0x218),8);
    dVar167 = (SUB168(*(undefined1 (*) [16])(param1 + 0x230),0) - dVar167) * auVar111._0_8_ +
              dVar167;
    dVar136 = (SUB168(*(undefined1 (*) [16])(param1 + 0x230),8) - dVar136) * auVar111._0_8_ +
              dVar136;
    *(double *)(iVar58 + 0x40) = dVar136;
    iVar59 = *(int *)(*(int *)(param1 + 0x10) + 0x114);
    if (iVar59 == 0) {
      uStack_58 = uStack_58 & 0xffffff00;
      pauStack_60 = (undefined1 (*) [16])((uint)pauStack_60 & 0xffffff00);
      auVar111._0_8_ = dVar167;
    }
    else {
      dVar109 = -dVar109;
      unnamed_function_3697(&pauStack_60,iVar59,dVar109,dVar136);
      unnamed_function_3710
                (&pauStack_50,iVar59,dVar109,dVar136,dVar167 + 1.0,
                 *(double *)(param1 + 0x140) * 0.15 + 0.6,1,0.05);
      if (((char)uStack_48 == '\x01') &&
         (((char)uStack_58 != '\x01' ||
          ((double)CONCAT44(piStack_5c,pauStack_60) < (double)CONCAT44(piStack_4c,pauStack_50))))) {
        uStack_58 = CONCAT31(uStack_58._1_3_,1);
        pauStack_60 = pauStack_50;
        piStack_5c = piStack_4c;
      }
      auVar111._0_8_ = (double)CONCAT44(piStack_5c,pauStack_60);
      if ((uStack_58 & 1) == 0) {
        auVar111._0_8_ = dVar167;
      }
    }
    dVar109 = *(double *)(param1 + 0x208);
    dVar167 = unnamed_function_14710(auVar135._0_8_ * 3.141592653589793);
    *(double *)(iVar58 + 0x38) = dVar109 * dVar167 + auVar111._0_8_;
    dVar167 = *(double *)(param1 + 0x210) - *(double *)(param1 + 0x228);
    dVar109 = *(double *)(param1 + 0x220) - *(double *)(param1 + 0x238);
    if (1e-06 < dVar167 * dVar167 + dVar109 * dVar109) {
      dVar167 = unnamed_function_14693(-dVar167,-dVar109);
      *(double *)(param1 + 0x150) = dVar167;
      *(double *)(param1 + 0x158) = dVar167;
      *(double *)(param1 + 0x60) = dVar167;
      unnamed_function_4133
                (*(int *)(param1 + 0x4c) + 0x48,*(double *)(param1 + 0x58),dVar167,
                 *(double *)(param1 + 0x68),*(undefined4 *)(param1 + 0x70));
      unnamed_function_13911(param1);
    }
    if (auVar135._0_8_ < 1.0) {
      return;
    }
    *(undefined1 (*) [16])(param1 + 0x160) = ZEXT816(0);
    *(undefined1 (*) [16])(param1 + 0x1f8) = ZEXT816(0);
    *(double *)(iVar58 + 0x38) = auVar111._0_8_;
    *(undefined8 *)(param1 + 0x138) = *(undefined8 *)(iVar58 + 0x40);
    *(undefined1 (*) [16])(param1 + 0x128) = *pauVar57;
    *(undefined8 *)(param1 + 0x110) = *(undefined8 *)*pauVar57;
    *(undefined1 (*) [16])(param1 + 0x118) = *(undefined1 (*) [16])(iVar58 + 0x38);
    return;
  }
  if (0.0 < *(double *)(param1 + 0x198)) {
    dVar167 = param2 + *(double *)(param1 + 0x1a0);
    *(double *)(param1 + 0x1a0) = dVar167;
    iVar58 = *(int *)(param1 + 0x4c);
    dVar167 = dVar167 / *(double *)(param1 + 0x198);
    auVar135._0_8_ = 1.0;
    if (dVar167 <= 1.0) {
      auVar135._0_8_ = dVar167;
    }
    auVar111._0_8_ = 1.0 - (1.0 - auVar135._0_8_) * (1.0 - auVar135._0_8_);
    dVar167 = (*(double *)(param1 + 0x1d8) - *(double *)(param1 + 0x1c0)) * auVar111._0_8_ +
              *(double *)(param1 + 0x1c0);
    *(double *)(iVar58 + 0x30) = dVar167;
    auVar111._0_8_ =
         (*(double *)(param1 + 0x1e8) - *(double *)(param1 + 0x1d0)) * auVar111._0_8_ +
         *(double *)(param1 + 0x1d0);
    *(double *)(iVar58 + 0x40) = auVar111._0_8_;
    iVar59 = *(int *)(*(int *)(param1 + 0x10) + 0x114);
    if (iVar59 == 0) {
      uStack_58 = uStack_58 & 0xffffff00;
      pauStack_60 = (undefined1 (*) [16])((uint)pauStack_60 & 0xffffff00);
    }
    else {
      dVar109 = *(double *)(iVar58 + 0x38);
      dVar167 = -dVar167;
      unnamed_function_3697(&pauStack_60,iVar59,dVar167,auVar111._0_8_);
      unnamed_function_3710
                (&pauStack_50,iVar59,dVar167,auVar111._0_8_,dVar109 + 1.0,
                 *(double *)(param1 + 0x140) * 0.15 + 0.6,1,0.05);
      if (((char)uStack_48 == '\x01') &&
         (((char)uStack_58 != '\x01' ||
          ((double)CONCAT44(piStack_5c,pauStack_60) < (double)CONCAT44(piStack_4c,pauStack_50))))) {
        uStack_58 = CONCAT31(uStack_58._1_3_,1);
        pauStack_60 = pauStack_50;
        piStack_5c = piStack_4c;
      }
      if ((char)uStack_58 == '\x01') {
        *(ulonglong *)(iVar58 + 0x38) = CONCAT44(piStack_5c,pauStack_60);
      }
    }
    dVar167 = *(double *)(param1 + 0x1d8) - *(double *)(param1 + 0x1c0);
    auVar111._0_8_ = *(double *)(param1 + 0x1e8) - *(double *)(param1 + 0x1d0);
    if (1e-06 < dVar167 * dVar167 + auVar111._0_8_ * auVar111._0_8_) {
      dVar167 = unnamed_function_14693(dVar167,auVar111._0_8_);
      *(double *)(param1 + 0x150) = dVar167;
      *(double *)(param1 + 0x158) = dVar167;
      *(double *)(param1 + 0x60) = dVar167;
      unnamed_function_4133
                (*(int *)(param1 + 0x4c) + 0x48,*(double *)(param1 + 0x58),dVar167,
                 *(double *)(param1 + 0x68),*(undefined4 *)(param1 + 0x70));
      unnamed_function_13911(param1);
    }
    if (auVar135._0_8_ < 1.0) {
      return;
    }
    *(undefined1 (*) [16])(param1 + 0x160) = ZEXT816(0);
    *(undefined1 (*) [16])(param1 + 0x198) = ZEXT816(0);
    *(undefined8 *)(param1 + 0x110) = *(undefined8 *)(iVar58 + 0x30);
    *(undefined1 (*) [16])(param1 + 0x118) = *(undefined1 (*) [16])(iVar58 + 0x38);
    iVar58 = *(int *)(param1 + 0x2b0);
    if (iVar58 == 0) {
      return;
    }
    if (*(char *)(iVar58 + 0x31) != '\0') {
      return;
    }
    unnamed_function_6516(iVar58);
    return;
  }
  if ((0.0 < *(double *)(param1 + 400)) &&
     (auVar135._0_8_ = *(double *)(param1 + 400) - param2,
     *(double *)(param1 + 400) = auVar135._0_8_, auVar135._0_8_ <= 0.0)) {
    if ((*(int *)(param1 + 0x184) != 0) &&
       (((*(int *)(*(int *)(param1 + 0x10) + 0x1d8) != 0 &&
         (iVar58 = *(int *)(param1 + 0x184), iVar58 != 0)) && (*(int *)(iVar58 + 0x50) != 2)))) {
      *(undefined1 *)(iVar58 + 0x60) = 1;
      *(undefined8 *)(iVar58 + 0x58) = 0;
      *(undefined4 *)(iVar58 + 0x50) = 2;
    }
    piVar61 = *(int **)(param1 + 0x188);
    *(undefined8 *)(param1 + 0x184) = 0;
    if ((piVar61 != (int *)0x0) && (iVar58 = piVar61[1], piVar61[1] = iVar58 + -1, iVar58 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar61 + 8) * 4))(CONCAT44(in_register_20000004,piVar61));
      iVar58 = piVar61[2];
      if ((iVar58 == 0) || (piVar61[2] = iVar58 + -1, iVar58 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar61 + 0x10) * 4))(piVar61);
      }
    }
    *(undefined8 *)(param1 + 0x1a0) = 0;
    *(undefined1 (*) [16])(param1 + 400) = ZEXT816(0);
  }
  auVar135._0_8_ = param2 + *(double *)(param1 + 0x170);
  *(double *)(param1 + 0x170) = auVar135._0_8_;
  dVar167 = (5625.0 - param3) / 5624.0;
  if (1.0 <= dVar167) {
    dVar167 = 1.0;
  }
  if (dVar167 <= 0.0) {
    dVar167 = 0.0;
  }
  auVar111._0_8_ = 0.125;
  if (*(int *)(param1 + 0x240) < 2) {
    auVar111._0_8_ = 1.0 / (dVar167 * 16.0 + 16.0);
  }
  if (auVar111._0_8_ <= auVar135._0_8_) {
    *(undefined8 *)(param1 + 0x170) = 0;
    *(double *)(param1 + 0x178) = auVar135._0_8_;
  }
  iVar59 = *(int *)(param1 + 0x4c);
  dRam001f5250 = *(double *)(param1 + 0x138) - *(double *)(iVar59 + 0x40);
  auRam001f5240._0_8_ = *(double *)(param1 + 0x128) - *(double *)(iVar59 + 0x30);
  iVar58 = *(int *)(param1 + 0x2b0);
  if ((iVar58 != 0) && (*(char *)(iVar58 + 0x31) == '\x01')) {
    dRam001f5250 = 0.0;
    auRam001f5240._0_8_ = 0.0;
  }
  dVar167 = *(double *)(param1 + 0x140);
  if (dVar167 + dVar167 <
      SQRT(auRam001f5240._0_8_ * auRam001f5240._0_8_ + dRam001f5250 * dRam001f5250)) {
    dRam001f5250 = dRam001f5250 * 0.5 + *(double *)(iVar59 + 0x40);
    *(double *)(iVar59 + 0x40) = dRam001f5250;
    auRam001f5240._0_8_ = auRam001f5240._0_8_ * 0.5 + *(double *)(iVar59 + 0x30);
    *(double *)(iVar59 + 0x30) = auRam001f5240._0_8_;
    dRam001f5250 = *(double *)(param1 + 0x138) - dRam001f5250;
    auRam001f5240._0_8_ = *(double *)(param1 + 0x128) - auRam001f5240._0_8_;
  }
  dVar136 = dRam001f5250;
  dVar109 = auRam001f5240._0_8_;
  bVar2 = false;
  auRam001f5240._8_8_ = 0;
  dVar110 = param2 + *(double *)(param1 + 0x168);
  *(double *)(param1 + 0x168) = dVar110;
  if (param3 <= 400.0) {
    dVar138 = 75.0;
  }
  else {
    dVar138 = (param3 + -400.0) / 1800.0;
    if (1.0 <= dVar138) {
      dVar138 = 1.0;
    }
    if (dVar138 <= 0.0) {
      dVar138 = 0.0;
    }
    dVar138 = dVar138 * -60.0 + 70.0;
  }
  dVar138 = 1.0 / dVar138;
  if (param4 == 0) {
    dVar138 = 0.2;
  }
  if (dVar138 <= dVar110) {
    *(undefined8 *)(param1 + 0x168) = 0;
    dVar110 = SQRT(dVar136 * dVar136 + dVar109 * dVar109 + 0.0);
    if (0.1 <= dVar110) {
      auVar93._0_8_ = 1.0 / dVar110;
      dVar138 = dVar110 / param2;
      if (param2 * dVar167 <= dVar110) {
        dVar138 = dVar167;
      }
      dRam001f5250 = dVar136 * auVar93._0_8_ * dVar138;
      auRam001f5240._8_8_ = auVar93._0_8_ * 0.0;
      auRam001f5240._0_8_ = dVar109 * auVar93._0_8_ * dVar138;
      bVar2 = true;
      if (iVar58 != 0) {
        unnamed_function_6519(iVar58,(uint)*(byte *)(param1 + 0x148));
      }
    }
    else {
      dRam001f5250 = 0.0;
      auRam001f5240 = ZEXT816(0);
      bVar2 = false;
      if (iVar58 != 0) {
        unnamed_function_6516(iVar58);
      }
    }
  }
  if (auVar111._0_8_ <= auVar135._0_8_) {
    iVar58 = *(int *)(*(int *)(param1 + 0x10) + 0x114);
    if (iVar58 != 0) {
      iVar106 = *(int *)(param1 + 0x180);
      if (((*(int *)(iVar58 + 0x7c) != iVar106) &&
          (*(int *)(param1 + 0x180) = *(int *)(iVar58 + 0x7c), iVar106 != 0)) &&
         ((*(byte *)(param1 + 0x2ec) & 1) == 0)) {
        iVar106 = *(int *)(param1 + 0x4c);
        auVar135._0_8_ = *(double *)(param1 + 0x130);
        if (*(double *)(iVar106 + 0x38) <= auVar135._0_8_ + -1.0) {
          dVar167 = *(double *)(iVar106 + 0x30);
          auVar111._0_8_ = *(double *)(iVar106 + 0x40);
          unnamed_function_3697(&pauStack_60,iVar58,-dVar167,auVar111._0_8_);
          auVar135._0_8_ = auVar135._0_8_ + 1.0;
          unnamed_function_3710
                    (&pauStack_50,iVar58,-dVar167,auVar111._0_8_,auVar135._0_8_,
                     *(double *)(param1 + 0x140) * 0.15 + 0.6,1,0.05);
          if (((char)uStack_48 == '\x01') &&
             (((char)uStack_58 != '\x01' ||
              ((double)CONCAT44(piStack_5c,pauStack_60) < (double)CONCAT44(piStack_4c,pauStack_50)))
             )) {
            uStack_58 = CONCAT31(uStack_58._1_3_,1);
            pauStack_60 = pauStack_50;
            piStack_5c = piStack_4c;
          }
          if ((((char)uStack_58 == '\x01') &&
              (dVar167 = (double)CONCAT44(piStack_5c,pauStack_60), dVar167 <= auVar135._0_8_)) &&
             (*(double *)(iVar106 + 0x38) + 0.3 < dVar167)) {
            *(undefined8 *)(param1 + 0x160) = 0;
            *(double *)(iVar106 + 0x38) = dVar167;
          }
        }
      }
    }
    iVar58 = *(int *)(*(int *)(param1 + 0x10) + 0x114);
    if (iVar58 != 0) {
      iVar58 = unnamed_function_3702(iVar58,-*(double *)(iVar59 + 0x30),*(double *)(iVar59 + 0x40));
      if (iVar58 != 0) {
        auVar135._0_8_ = *(double *)(iVar59 + 0x30);
        dVar167 = *(double *)(iVar59 + 0x40);
        auVar111._0_8_ = *(double *)(iVar59 + 0x38);
        iVar58 = *(int *)(*(int *)(param1 + 0x10) + 0x114);
        if (iVar58 == 0) {
          cStack_30 = '\0';
          dStack_38 = (double)((ulonglong)dStack_38 & 0xffffffffffffff00);
        }
        else {
          unnamed_function_3697(&dStack_38,iVar58,-auVar135._0_8_,dVar167);
          unnamed_function_3710
                    (&pauStack_50,iVar58,-auVar135._0_8_,dVar167,auVar111._0_8_,
                     *(double *)(param1 + 0x140) * 0.15 + 0.6,1,0.05);
          if (((char)uStack_48 == '\x01') &&
             ((cStack_30 != '\x01' || (dStack_38 < (double)CONCAT44(piStack_4c,pauStack_50))))) {
            cStack_30 = (char)uStack_48;
            dStack_38 = (double)CONCAT44(piStack_4c,pauStack_50);
          }
        }
        auVar135._0_8_ = *(double *)(iVar59 + 0x30);
        dVar167 = *(double *)(iVar59 + 0x40);
        iVar58 = *(int *)(*(int *)(param1 + 0x10) + 0x114);
        if (iVar58 == 0) {
code_r0x81037361:
          cStack_8 = 0;
          auVar22[0xf] = 0;
          auVar22._0_15_ = stack0xfffffff1;
          _auStack_10 = auVar22 << 8;
        }
        else {
          auVar111._0_8_ = *(double *)(param1 + 0x130);
          unnamed_function_3697(&pauStack_60,iVar58,-auVar135._0_8_,dVar167);
          unnamed_function_3710
                    (&pauStack_50,iVar58,-auVar135._0_8_,dVar167,auVar111._0_8_,1.0,1,0.05);
          if (((char)uStack_48 == '\x01') &&
             (((char)uStack_58 != '\x01' ||
              ((double)CONCAT44(piStack_5c,pauStack_60) < (double)CONCAT44(piStack_4c,pauStack_50)))
             )) {
            uStack_58 = CONCAT31(uStack_58._1_3_,1);
            pauStack_60 = pauStack_50;
            piStack_5c = piStack_4c;
          }
          if (((char)uStack_58 != '\x01') ||
             ((double)CONCAT44(piStack_5c,pauStack_60) < *(double *)(param1 + 0x130) + -2.0))
          goto code_r0x81037361;
          auStack_10._4_4_ = piStack_5c;
          auStack_10._0_4_ = pauStack_60;
          unique0x10001b65 = uStack_58;
          unique0x10001b69 = phStack_54;
        }
        if ((cStack_8 == '\x01') && ((cStack_30 != '\x01' || (dStack_38 < (double)auStack_10)))) {
          cStack_30 = cStack_8;
          dStack_38 = (double)auStack_10;
        }
        if (cStack_30 == '\0') {
          auVar135._0_8_ = *(double *)(iVar59 + 0x38);
          dVar167 = auVar135._0_8_ - (*(double *)(param1 + 0xe0) + 10.0);
        }
        else {
          auVar135._0_8_ = *(double *)(iVar59 + 0x38);
          dVar167 = dStack_38;
        }
        if (dVar167 < auVar135._0_8_) {
          auVar111._0_8_ = *(double *)(param1 + 0x178);
          if (*(double *)(param1 + 0x178) <= 0.0) {
            auVar111._0_8_ = param2;
          }
          dVar109 = auVar111._0_8_ * -20.0 + *(double *)(param1 + 0x160);
          *(double *)(param1 + 0x160) = dVar109;
          if (dVar109 < -24.0) {
            *(undefined8 *)(param1 + 0x160) = 0xc038000000000000;
            iVar58 = *(int *)(*(int *)(param1 + 0x10) + 0x114);
            if (iVar58 != 0) {
              unnamed_function_3697
                        (&dStack_20,iVar58,-*(double *)(iVar59 + 0x30),*(double *)(iVar59 + 0x40));
              auVar135._0_8_ = *(double *)(iVar59 + 0x38);
              if ((cStack_18 == '\x01') && (auVar135._0_8_ < dStack_20)) {
                *(undefined8 *)(param1 + 0x160) = 0;
                *(double *)(iVar59 + 0x38) = dStack_20;
                auVar135._0_8_ = dStack_20;
              }
            }
            dVar109 = *(double *)(param1 + 0x160);
          }
          auVar111._0_8_ = dVar109 * auVar111._0_8_ + auVar135._0_8_;
          if (auVar111._0_8_ < dVar167) {
            *(undefined8 *)(param1 + 0x160) = 0;
            auVar111._0_8_ = dVar167;
          }
          auVar135._0_8_ = (auVar111._0_8_ - auVar135._0_8_) / param2;
          auRam001f5240._8_8_ = auVar135._0_8_;
        }
        else {
          *(undefined8 *)(param1 + 0x160) = 0;
          auVar135._0_8_ = (dVar167 - auVar135._0_8_) / param2;
          auRam001f5240._8_8_ = auVar135._0_8_;
        }
        goto code_r0x8103750e;
      }
    }
    *(undefined8 *)(param1 + 0x160) = 0;
  }
  auRam001f5240._8_8_ = 0;
  auVar135._0_8_ = 0.0;
code_r0x8103750e:
  auVar111._0_8_ = auVar135._0_8_ * param2 + *(double *)(iVar59 + 0x38);
  *(double *)(iVar59 + 0x38) = auVar111._0_8_;
  auVar135._0_8_ = auRam001f5240._0_8_;
  dVar109 = auRam001f5240._0_8_ * param2 + *(double *)(iVar59 + 0x30);
  *(double *)(iVar59 + 0x30) = dVar109;
  dVar167 = dRam001f5250;
  dVar136 = dRam001f5250 * param2 + *(double *)(iVar59 + 0x40);
  *(double *)(iVar59 + 0x40) = dVar136;
  if (bVar2) {
    iVar58 = *(int *)(*(int *)(param1 + 0x10) + 0x114);
    if (iVar58 != 0) {
      unnamed_function_3703(&dStack_38,iVar58,-dVar109,dVar136,auVar111._0_8_,0,0);
      if (cStack_28 == '\x01') {
        *(ulonglong *)(iVar59 + 0x40) = CONCAT71(uStack_2f,cStack_30);
        *(double *)(iVar59 + 0x30) = -dStack_38;
      }
      auVar135._0_8_ = auRam001f5240._0_8_;
      dVar167 = dRam001f5250;
    }
    cVar1 = *(char *)(param1 + 0x149);
    auVar135._0_8_ = unnamed_function_14693(auVar135._0_8_,dVar167);
    dVar167 = 3.141592653589793;
    if (cVar1 == '\0') {
      dVar167 = 0.0;
    }
    auVar135._0_8_ = auVar135._0_8_ + dVar167;
    *(double *)(param1 + 0x158) = auVar135._0_8_;
  }
  else {
    auVar135._0_8_ = *(double *)(param1 + 0x158);
  }
  auVar111._0_8_ = *(double *)(param1 + 0x150);
  auVar135._0_8_ = auVar135._0_8_ - auVar111._0_8_;
  dVar167 = unnamed_function_14710(auVar135._0_8_);
  auVar135._0_8_ = unnamed_function_14698(auVar135._0_8_);
  auVar135._0_8_ = unnamed_function_14693(dVar167,auVar135._0_8_);
  dVar109 = param2 * 4.0;
  if (1.0 <= dVar109) {
    dVar109 = 1.0;
  }
  auVar111._0_8_ = auVar111._0_8_ + auVar135._0_8_ * dVar109;
  *(double *)(param1 + 0x150) = auVar111._0_8_;
  *(double *)(param1 + 0x60) = auVar111._0_8_;
  uVar28 = (undefined4)((ulonglong)dVar167 >> 0x20);
  unnamed_function_4133
            (*(int *)(param1 + 0x4c) + 0x48,*(double *)(param1 + 0x58),auVar111._0_8_,
             *(double *)(param1 + 0x68),*(undefined4 *)(param1 + 0x70));
  unnamed_function_13911(param1);
  if (*(double *)(iVar59 + 0x38) - *(double *)(param1 + 0x118) < -100.0) {
    *(double *)(iVar59 + 0x38) = *(double *)(param1 + 0x118);
  }
  iVar58 = unnamed_function_5754(param1 + 0x398);
  if ((iVar58 != 0) &&
     (auVar135._0_8_ = param2 + *(double *)(param1 + 0x390),
     *(double *)(param1 + 0x390) = auVar135._0_8_, 15.0 < auVar135._0_8_)) {
    *(undefined8 *)(param1 + 0x390) = 0;
    auVar135._0_8_ = unnamed_function_2003();
    if ((param3 < 10.0) && (FLOOR(auVar135._0_8_ * 100.0) < 10.0)) {
      auVar135._0_8_ = unnamed_function_2003();
      pauVar57 = (undefined1 (*) [16])
                 unnamed_function_7012(param1 + 0x398,(int)FLOOR(auVar135._0_8_ * 4.0));
      auVar135 = *pauVar57;
      pauStack_50 = auVar135._0_4_;
      piStack_4c = auVar135._4_4_;
      uStack_48 = auVar135._8_4_;
      puStack_44 = auVar135._12_4_;
      uVar60 = *(undefined4 *)pauVar57[1];
      piVar61 = *(int **)(pauVar57[1] + 4);
      if (piVar61 != (int *)0x0) {
        piVar61[1] = piVar61[1] + 1;
      }
      piVar62 = *(int **)(pauVar57[1] + 8);
      piVar63 = *(int **)(pauVar57[1] + 0xc);
      if (piVar63 != (int *)0x0) {
        piVar63[1] = piVar63[1] + 1;
      }
      uVar64 = *(undefined4 *)pauVar57[2];
      piVar65 = *(int **)(pauVar57[2] + 4);
      if (piVar65 != (int *)0x0) {
        piVar65[1] = piVar65[1] + 1;
      }
      if ((uRam001dd72c >> 0x15 & 1) != 0) {
        uStack_e8 = 0;
        uStack_f8 = CONCAT71(uStack_f8._1_7_,2);
        uStack_e0 = 0;
        piStack_dc = (int *)0x0;
        uStack_d8._0_4_ = (undefined1 (*) [16])0x0;
        uStack_d8._4_4_ = (int *)0x0;
        uStack_d0 = auVar135[0];
        uStack_cf = auVar135[1];
        uStack_ce = auVar135[2];
        cStack_cd = auVar135[3];
        uStack_f0 = (double)*(int *)(param1 + 4);
        if (piVar61 != (int *)0x0) {
          piVar61[1] = piVar61[1] + 1;
        }
        if (piVar63 != (int *)0x0) {
          piVar63[1] = piVar63[1] + 1;
        }
        if (piVar65 != (int *)0x0) {
          piVar65[1] = piVar65[1] + 1;
        }
        uStack_a0 = 0;
        uStack_a8 = CONCAT71(uStack_a8._1_7_,3);
        piStack_cc = piStack_4c;
        uStack_c8 = uStack_48;
        puStack_c4 = puStack_44;
        uStack_c0 = uVar60;
        piStack_bc = piVar61;
        piStack_b8 = piVar62;
        piStack_b4 = piVar63;
        uStack_b0 = uVar64;
        piStack_ac = piVar65;
        piStack_94 = (int *)export::_Znwm(0x18);
        *(undefined1 *)((int)piStack_94 + 0x17) = 6;
        *piStack_94 = 0x174328;
        piStack_94[1] = 0;
        piStack_94[2] = 0;
        *(undefined1 *)((int)piStack_94 + 0x12) = 0;
        *(undefined2 *)(piStack_94 + 4) = uRam00137e13;
        piStack_94[3] = iRam00137e0f;
        auStack_80._0_8_ = 0x300000000;
        uStack_90 = 0;
        piStack_8c = (int *)0x0;
        uStack_88 = 0;
        uStack_86 = 0;
        piStack_84 = (int *)0x0;
        piStack_98 = piStack_94 + 3;
        auStack_80._0_4_ = &uStack_f8;
        uStack_100 = auStack_80._0_8_;
        unnamed_function_5755(auStack_80 + 8,&uStack_100);
        unnamed_function_14301(0x135bd2,0x144749,auStack_80 + 8);
        phVar23 = phStack_54;
        if ((phStack_54 != (header *)0x0) &&
           (dVar107 = phStack_54->version, phStack_54->version = dVar107 - 1, dVar107 == 0)) {
          auVar117._8_8_ = CONCAT44(uVar28,phStack_54);
          (**(code **)((ulonglong)*(uint *)(*(int *)phStack_54->magic + 8) * 4))(auVar117._8_8_);
          uVar28 = (undefined4)((ulonglong)auVar117._8_8_ >> 0x20);
          iVar58 = *(int *)phVar23[1].magic;
          if ((iVar58 == 0) || (*(int *)phVar23[1].magic = iVar58 + -1, iVar58 == 0)) {
            auVar117._8_8_ = CONCAT44(uVar28,phVar23);
            (**(code **)((ulonglong)*(uint *)(*(int *)phVar23->magic + 0x10) * 4))(auVar117._8_8_);
            uVar28 = (undefined4)((ulonglong)auVar117._8_8_ >> 0x20);
          }
        }
        piVar62 = piStack_5c;
        if ((piStack_5c != (int *)0x0) &&
           (iVar58 = piStack_5c[1], piStack_5c[1] = iVar58 + -1, iVar58 == 0)) {
          auVar117._8_8_ = CONCAT44(uVar28,piStack_5c);
          (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(auVar117._8_8_);
          uVar28 = (undefined4)((ulonglong)auVar117._8_8_ >> 0x20);
          iVar58 = piVar62[2];
          if ((iVar58 == 0) || (piVar62[2] = iVar58 + -1, iVar58 == 0)) {
            auVar117._8_8_ = CONCAT44(uVar28,piVar62);
            (**(code **)((ulonglong)*(uint *)(*piVar62 + 0x10) * 4))(auVar117._8_8_);
            uVar28 = (undefined4)((ulonglong)auVar117._8_8_ >> 0x20);
          }
        }
        piVar62 = piStack_64;
        if ((piStack_64 != (int *)0x0) &&
           (iVar58 = piStack_64[1], piStack_64[1] = iVar58 + -1, iVar58 == 0)) {
          auVar117._8_8_ = CONCAT44(uVar28,piStack_64);
          (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(auVar117._8_8_);
          uVar28 = (undefined4)((ulonglong)auVar117._8_8_ >> 0x20);
          iVar58 = piVar62[2];
          if ((iVar58 == 0) || (piVar62[2] = iVar58 + -1, iVar58 == 0)) {
            auVar117._8_8_ = CONCAT44(uVar28,piVar62);
            (**(code **)((ulonglong)*(uint *)(*piVar62 + 0x10) * 4))(auVar117._8_8_);
            uVar28 = (undefined4)((ulonglong)auVar117._8_8_ >> 0x20);
          }
        }
        piVar62 = piStack_84;
        if ((piStack_84 != (int *)0x0) &&
           (iVar58 = piStack_84[1], piStack_84[1] = iVar58 + -1, iVar58 == 0)) {
          auVar117._8_8_ = CONCAT44(uVar28,piStack_84);
          (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(auVar117._8_8_);
          uVar28 = (undefined4)((ulonglong)auVar117._8_8_ >> 0x20);
          iVar58 = piVar62[2];
          if ((iVar58 == 0) || (piVar62[2] = iVar58 + -1, iVar58 == 0)) {
            auVar117._8_8_ = CONCAT44(uVar28,piVar62);
            (**(code **)((ulonglong)*(uint *)(*piVar62 + 0x10) * 4))(auVar117._8_8_);
            uVar28 = (undefined4)((ulonglong)auVar117._8_8_ >> 0x20);
          }
        }
        piVar62 = piStack_8c;
        if ((piStack_8c != (int *)0x0) &&
           (iVar58 = piStack_8c[1], piStack_8c[1] = iVar58 + -1, iVar58 == 0)) {
          auVar117._8_8_ = CONCAT44(uVar28,piStack_8c);
          (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(auVar117._8_8_);
          uVar28 = (undefined4)((ulonglong)auVar117._8_8_ >> 0x20);
          iVar58 = piVar62[2];
          if ((iVar58 == 0) || (piVar62[2] = iVar58 + -1, iVar58 == 0)) {
            auVar117._8_8_ = CONCAT44(uVar28,piVar62);
            (**(code **)((ulonglong)*(uint *)(*piVar62 + 0x10) * 4))(auVar117._8_8_);
            uVar28 = (undefined4)((ulonglong)auVar117._8_8_ >> 0x20);
          }
        }
        piVar62 = piStack_94;
        if ((piStack_94 != (int *)0x0) &&
           (iVar58 = piStack_94[1], piStack_94[1] = iVar58 + -1, iVar58 == 0)) {
          auVar117._8_8_ = CONCAT44(uVar28,piStack_94);
          (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(auVar117._8_8_);
          uVar28 = (undefined4)((ulonglong)auVar117._8_8_ >> 0x20);
          iVar58 = piVar62[2];
          if ((iVar58 == 0) || (piVar62[2] = iVar58 + -1, iVar58 == 0)) {
            auVar117._8_8_ = CONCAT44(uVar28,piVar62);
            (**(code **)((ulonglong)*(uint *)(*piVar62 + 0x10) * 4))(auVar117._8_8_);
            uVar28 = (undefined4)((ulonglong)auVar117._8_8_ >> 0x20);
          }
        }
        piVar62 = piStack_ac;
        if ((piStack_ac != (int *)0x0) &&
           (iVar58 = piStack_ac[1], piStack_ac[1] = iVar58 + -1, iVar58 == 0)) {
          auVar117._8_8_ = CONCAT44(uVar28,piStack_ac);
          (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(auVar117._8_8_);
          uVar28 = (undefined4)((ulonglong)auVar117._8_8_ >> 0x20);
          iVar58 = piVar62[2];
          if ((iVar58 == 0) || (piVar62[2] = iVar58 + -1, iVar58 == 0)) {
            auVar117._8_8_ = CONCAT44(uVar28,piVar62);
            (**(code **)((ulonglong)*(uint *)(*piVar62 + 0x10) * 4))(auVar117._8_8_);
            uVar28 = (undefined4)((ulonglong)auVar117._8_8_ >> 0x20);
          }
        }
        piVar62 = piStack_b4;
        if ((piStack_b4 != (int *)0x0) &&
           (iVar58 = piStack_b4[1], piStack_b4[1] = iVar58 + -1, iVar58 == 0)) {
          auVar117._8_8_ = CONCAT44(uVar28,piStack_b4);
          (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 8) * 4))(auVar117._8_8_);
          uVar28 = (undefined4)((ulonglong)auVar117._8_8_ >> 0x20);
          iVar58 = piVar62[2];
          if ((iVar58 == 0) || (piVar62[2] = iVar58 + -1, iVar58 == 0)) {
            auVar117._8_8_ = CONCAT44(uVar28,piVar62);
            (**(code **)((ulonglong)*(uint *)(*piVar62 + 0x10) * 4))(auVar117._8_8_);
            uVar28 = (undefined4)((ulonglong)auVar117._8_8_ >> 0x20);
          }
        }
        piVar62 = piStack_bc;
        if ((piStack_bc != (int *)0x0) &&
           (iVar58 = piStack_bc[1], piStack_bc[1] = iVar58 + -1, iVar58 == 0)) {
          auVar117._8_8_ = CONCAT44(uVar28,piStack_bc);
          (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(auVar117._8_8_);
          uVar28 = (undefined4)((ulonglong)auVar117._8_8_ >> 0x20);
          iVar58 = piVar62[2];
          if ((iVar58 == 0) || (piVar62[2] = iVar58 + -1, iVar58 == 0)) {
            auVar117._8_8_ = CONCAT44(uVar28,piVar62);
            (**(code **)((ulonglong)*(uint *)(*piVar62 + 0x10) * 4))(auVar117._8_8_);
            uVar28 = (undefined4)((ulonglong)auVar117._8_8_ >> 0x20);
          }
        }
        piVar62 = uStack_d8._4_4_;
        if ((uStack_d8._4_4_ != (int *)0x0) &&
           (iVar58 = uStack_d8._4_4_[1], uStack_d8._4_4_[1] = iVar58 + -1, iVar58 == 0)) {
          auVar117._8_8_ = CONCAT44(uVar28,uStack_d8._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_d8._4_4_ + 8) * 4))(auVar117._8_8_);
          uVar28 = (undefined4)((ulonglong)auVar117._8_8_ >> 0x20);
          iVar58 = piVar62[2];
          if ((iVar58 == 0) || (piVar62[2] = iVar58 + -1, iVar58 == 0)) {
            auVar117._8_8_ = CONCAT44(uVar28,piVar62);
            (**(code **)((ulonglong)*(uint *)(*piVar62 + 0x10) * 4))(auVar117._8_8_);
            uVar28 = (undefined4)((ulonglong)auVar117._8_8_ >> 0x20);
          }
        }
        piVar62 = piStack_dc;
        if ((piStack_dc != (int *)0x0) &&
           (iVar58 = piStack_dc[1], piStack_dc[1] = iVar58 + -1, iVar58 == 0)) {
          auVar117._8_8_ = CONCAT44(uVar28,piStack_dc);
          (**(code **)((ulonglong)*(uint *)(*piStack_dc + 8) * 4))(auVar117._8_8_);
          uVar28 = (undefined4)((ulonglong)auVar117._8_8_ >> 0x20);
          iVar58 = piVar62[2];
          if ((iVar58 == 0) || (piVar62[2] = iVar58 + -1, iVar58 == 0)) {
            auVar117._8_8_ = CONCAT44(uVar28,piVar62);
            (**(code **)((ulonglong)*(uint *)(*piVar62 + 0x10) * 4))(auVar117._8_8_);
            uVar28 = (undefined4)((ulonglong)auVar117._8_8_ >> 0x20);
          }
        }
        piVar62 = uStack_e8._4_4_;
        if ((uStack_e8._4_4_ != (int *)0x0) &&
           (iVar58 = uStack_e8._4_4_[1], uStack_e8._4_4_[1] = iVar58 + -1,
           uStack_d8 = (double)CONCAT44(uStack_d8._4_4_,(undefined1 (*) [16])uStack_d8), iVar58 == 0
           )) {
          auVar117._8_8_ = CONCAT44(uVar28,uStack_e8._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_e8._4_4_ + 8) * 4))(auVar117._8_8_);
          uVar28 = (undefined4)((ulonglong)auVar117._8_8_ >> 0x20);
          iVar58 = piVar62[2];
          if ((iVar58 == 0) ||
             (piVar62[2] = iVar58 + -1,
             uStack_d8 = (double)CONCAT44(uStack_d8._4_4_,(undefined1 (*) [16])uStack_d8),
             iVar58 == 0)) {
            auVar117._8_8_ = CONCAT44(uVar28,piVar62);
            (**(code **)((ulonglong)*(uint *)(*piVar62 + 0x10) * 4))(auVar117._8_8_);
            uVar28 = (undefined4)((ulonglong)auVar117._8_8_ >> 0x20);
            uStack_d8 = (double)CONCAT44(uStack_d8._4_4_,(undefined1 (*) [16])uStack_d8);
          }
        }
      }
      if ((piVar65 != (int *)0x0) && (iVar58 = piVar65[1], piVar65[1] = iVar58 + -1, iVar58 == 0)) {
        auVar117._8_8_ = CONCAT44(uVar28,piVar65);
        (**(code **)((ulonglong)*(uint *)(*piVar65 + 8) * 4))(auVar117._8_8_);
        uVar28 = (undefined4)((ulonglong)auVar117._8_8_ >> 0x20);
        iVar58 = piVar65[2];
        if ((iVar58 == 0) || (piVar65[2] = iVar58 + -1, iVar58 == 0)) {
          auVar117._8_8_ = CONCAT44(uVar28,piVar65);
          (**(code **)((ulonglong)*(uint *)(*piVar65 + 0x10) * 4))(auVar117._8_8_);
          uVar28 = (undefined4)((ulonglong)auVar117._8_8_ >> 0x20);
        }
      }
      if ((piVar63 != (int *)0x0) && (iVar58 = piVar63[1], piVar63[1] = iVar58 + -1, iVar58 == 0)) {
        auVar117._8_8_ = CONCAT44(uVar28,piVar63);
        (**(code **)((ulonglong)*(uint *)(*piVar63 + 8) * 4))(auVar117._8_8_);
        uVar28 = (undefined4)((ulonglong)auVar117._8_8_ >> 0x20);
        iVar58 = piVar63[2];
        if ((iVar58 == 0) || (piVar63[2] = iVar58 + -1, iVar58 == 0)) {
          auVar117._8_8_ = CONCAT44(uVar28,piVar63);
          (**(code **)((ulonglong)*(uint *)(*piVar63 + 0x10) * 4))(auVar117._8_8_);
          uVar28 = (undefined4)((ulonglong)auVar117._8_8_ >> 0x20);
        }
      }
      if ((piVar61 != (int *)0x0) && (iVar58 = piVar61[1], piVar61[1] = iVar58 + -1, iVar58 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar61 + 8) * 4))(CONCAT44(uVar28,piVar61));
        iVar58 = piVar61[2];
        if ((iVar58 == 0) || (piVar61[2] = iVar58 + -1, iVar58 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar61 + 0x10) * 4))(piVar61);
        }
      }
    }
  }
  return;
}



/* F13950   WASM index 13950  Address 0x81037dc2 */

void unnamed_function_13950(int param1,double param2,double param3,undefined4 param4,double *param5)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  bool bVar10;
  bool bVar11;
  unkbyte9 Var12;
  undefined8 uVar13;
  double dVar14;
  int iVar15;
  undefined1 (*param2_00) [16];
  undefined1 (*pauVar16) [16];
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  byte bVar21;
  int iVar22;
  undefined1 (*pauVar23) [16];
  int *piVar24;
  int *piVar25;
  int iVar26;
  double dVar27;
  double dVar28;
  undefined4 uVar29;
  double dVar30;
  undefined1 auVar31 [16];
  undefined1 uVar35;
  undefined1 uVar36;
  undefined1 uVar37;
  undefined1 uVar38;
  undefined1 uVar39;
  undefined1 uVar40;
  double dVar32;
  double dVar33;
  undefined1 uVar41;
  double dVar34;
  undefined8 *puStack_b0;
  undefined4 uStack_ac;
  undefined2 uStack_a8;
  undefined1 uStack_a6;
  char cStack_a5;
  undefined1 auStack_98 [16];
  double dStack_88;
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [16];
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [16];
  double dStack_30;
  double dStack_28;
  undefined1 auStack_20 [16];
  undefined8 uStack_10;
  double dStack_8;
  
  dVar19 = 0.0;
  dVar33 = 0.0;
  dVar27 = 0.0;
  dVar28 = 0.0;
  *(double *)(param1 + 0x270) = param3;
  dVar32 = *(double *)(*(int *)(param1 + 0x10) + 0x30);
  if (dVar32 == 0.0) {
    dVar32 = 5625.0;
  }
  iVar26 = 3;
  if (param3 <= dVar32) {
    iVar26 = *(int *)(param1 + 0x240);
  }
  if (2 < iVar26) {
    return;
  }
  if (*(int *)(param1 + 0x2ac) == 0) {
    return;
  }
  iVar22 = *(int *)(param1 + 0x360);
  dVar32 = param2;
  if (((iVar22 != 0) && (iVar22 != 0)) && (0.0 < *(double *)(iVar22 + 0x30))) {
    dVar32 = 0.0;
  }
  if (((iVar26 == 2) || (*(char *)(param1 + 0x2aa) == '\0')) &&
     ((*(char *)(param1 + 0x2ec) == '\0' &&
      ((*(int *)(param1 + 800) == 0 && (*(int *)(param1 + 0x360) == 0)))))) {
    dVar14 = *(double *)(param1 + 0x250);
    if (dVar14 < 0.0) {
      dVar14 = *(double *)(param1 + 0x248);
    }
    dVar32 = dVar32 + dVar14;
    *(double *)(param1 + 0x250) = dVar32;
    if (0.1 <= dVar32) {
      *(undefined8 *)(param1 + 0x250) = 0;
      goto code_r0x81037ec8;
    }
  }
  else {
    *(undefined8 *)(param1 + 0x250) = 0xbff0000000000000;
code_r0x81037ec8:
    if (0.0 < dVar32) {
      iVar22 = **(int **)(param1 + 0x2ac);
      if (iVar22 == 0) {
        iVar22 = (*(int **)(param1 + 0x2ac))[1];
        if (iVar22 != 0) {
          unnamed_function_758(iVar22,dVar32);
        }
      }
      else {
        unnamed_function_6589(iVar22,dVar32);
      }
      if (*(int *)(param1 + 0x2b0) != 0) {
        unnamed_function_6534(*(int *)(param1 + 0x2b0),dVar32);
      }
    }
  }
  pauVar23 = *(undefined1 (**) [16])(param1 + 0x2c8);
  if ((pauVar23 == (undefined1 (*) [16])0x0) || (*(int *)(param1 + 0x48) == 2))
  goto code_r0x81038e2e;
  piVar24 = *(int **)(param1 + 0x2ac);
  iVar22 = *piVar24;
  if (iVar22 == 0) {
    if (piVar24[1] == 0) goto code_r0x81038e2e;
    piVar25 = (int *)(piVar24[1] + 0x18);
  }
  else {
    piVar25 = (int *)(iVar22 + 0x14);
  }
  if (*piVar25 == 0) goto code_r0x81038e2e;
  bVar21 = 1;
  if ((iVar26 != 2) && (*(char *)(param1 + 0x2a8) == '\0')) {
    bVar21 = *(byte *)(param1 + 0x2ec) | (byte)param4 ^ 1;
  }
  if (iVar22 == 0) {
    if (piVar24[1] == 0) {
      piVar24 = (int *)0x0;
    }
    else {
      piVar24 = *(int **)(piVar24[1] + 0x18);
    }
  }
  else {
    piVar24 = *(int **)(iVar22 + 0x14);
  }
  iVar26 = *(int *)(param1 + 0x4c);
  dVar32 = *(double *)(param1 + 0x60);
  if ((piVar24 == (int *)0x0) || (*piVar24 == 0)) goto code_r0x81038e2e;
  if (pauVar23[0x10][0] == '\0') {
    pauVar23[0x10][0] = 1;
    uStack_a6 = 0;
    cStack_a5 = '\n';
    puStack_b0 = (undefined8 *)uRam001477d6;
    uStack_ac = (undefined4)((ulonglong)uRam001477d6 >> 0x20);
    uStack_a8 = uRam001477de;
    piVar25 = piVar24 + 2;
    iVar22 = unnamed_function_172(piVar25,&puStack_b0);
    if (iVar22 == 0) {
      uVar29 = 0;
    }
    else {
      uVar29 = *(undefined4 *)(iVar22 + 0x14);
    }
    *(undefined4 *)(pauVar23[0xf] + 8) = uVar29;
    if (cStack_a5 < '\0') {
      unnamed_function_14769(puStack_b0);
    }
    iVar22 = 0;
    puStack_b0 = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puStack_b0 + 0xb) = 0;
    *puStack_b0 = CONCAT17((undefined1)uRam00143283,uRam0014327c);
    *(undefined4 *)((int)puStack_b0 + 7) = uRam00143283;
    uStack_ac = 0xb;
    uStack_a8 = 0x10;
    uStack_a6 = 0;
    cStack_a5 = -0x80;
    iVar15 = unnamed_function_172(piVar25,&puStack_b0);
    if (iVar15 != 0) {
      iVar22 = *(int *)(iVar15 + 0x14);
    }
    *(int *)(pauVar23[0xf] + 0xc) = iVar22;
    if (cStack_a5 < '\0') {
      unnamed_function_14769(puStack_b0);
      iVar22 = *(int *)(pauVar23[0xf] + 0xc);
    }
    if (iVar22 == 0) {
      iVar22 = 0;
      puStack_b0 = (undefined8 *)export::_Znwm(0x10);
      *(undefined1 *)((int)puStack_b0 + 0xc) = 0;
      *puStack_b0 = uRam00166b60;
      *(undefined4 *)(puStack_b0 + 1) = uRam00166b68;
      uStack_ac = 0xc;
      uStack_a8 = 0x10;
      uStack_a6 = 0;
      cStack_a5 = -0x80;
      iVar15 = unnamed_function_172(piVar25,&puStack_b0);
      if (iVar15 != 0) {
        iVar22 = *(int *)(iVar15 + 0x14);
      }
      *(int *)(pauVar23[0xf] + 0xc) = iVar22;
      if (cStack_a5 < '\0') {
        unnamed_function_14769(puStack_b0);
        iVar22 = *(int *)(pauVar23[0xf] + 0xc);
      }
      if (iVar22 == 0) {
        puStack_b0 = (undefined8 *)export::_Znwm(0x10);
        *(undefined1 *)((int)puStack_b0 + 0xc) = 0;
        *puStack_b0 = uRam00166770;
        *(undefined4 *)(puStack_b0 + 1) = uRam00166778;
        uStack_ac = 0xc;
        uStack_a8 = 0x10;
        uStack_a6 = 0;
        cStack_a5 = -0x80;
        iVar22 = unnamed_function_172(piVar25,&puStack_b0);
        if (iVar22 == 0) {
          uVar29 = 0;
        }
        else {
          uVar29 = *(undefined4 *)(iVar22 + 0x14);
        }
        *(undefined4 *)(pauVar23[0xf] + 0xc) = uVar29;
        if (cStack_a5 < '\0') {
          unnamed_function_14769(puStack_b0);
        }
      }
    }
  }
  if (*(int *)(pauVar23[0xf] + 8) == 0) goto code_r0x81038e2e;
  iVar22 = *piVar24;
  if ((param5 == (double *)0x0) || ((bVar21 & 1) != 0)) {
code_r0x8103828b:
    if (*(double *)(pauVar23[1] + 8) < 0.02) {
      *(undefined2 *)pauVar23[2] = 0;
      pauVar23[1] = ZEXT816(0);
      *pauVar23 = ZEXT816(0);
      if (20.0 < *(double *)pauVar23[0xf]) {
        *(undefined8 *)pauVar23[0xf] = 0x4034000000000000;
      }
      goto code_r0x81038e2e;
    }
    bVar11 = true;
  }
  else {
    dVar33 = *(double *)(iVar26 + 0x38);
    dVar28 = param5[1];
    dVar14 = *(double *)(iVar26 + 0x30);
    dVar20 = *param5;
    dVar17 = *(double *)(iVar26 + 0x40);
    dVar18 = param5[2];
    unnamed_function_6813(auStack_20,*(int *)(pauVar23[0xf] + 8));
    dVar19 = unnamed_function_14698(dVar32);
    dVar27 = unnamed_function_14710(dVar32);
    dVar28 = (dVar28 - dVar33) + 1.2 + (*(double *)(iVar26 + 0x38) - (double)auStack_20._8_8_);
    dVar20 = dVar20 - dVar14;
    dVar18 = dVar18 - dVar17;
    dVar33 = -(dVar19 * dVar20 - dVar27 * dVar18);
    dVar27 = dVar20 * dVar27 + dVar19 * dVar18;
    dVar19 = unnamed_function_1577(dVar33,dVar27);
    if ((dVar19 <= 0.1) || (35.0 < dVar19)) goto code_r0x8103828b;
    bVar11 = false;
  }
  uStack_10 = 0;
  auStack_20 = ZEXT816(0);
  dStack_8 = 1.0;
  dStack_30 = 0.0;
  auStack_40 = ZEXT816(0);
  dStack_28 = 1.0;
  auStack_60 = ZEXT816(0);
  auStack_50 = ZEXT816(0x3ff0000000000000) << 0x40;
  auStack_80 = ZEXT816(0);
  auStack_70 = ZEXT816(0x3ff0000000000000) << 0x40;
  param2_00 = (undefined1 (*) [16])
              unnamed_function_13851(*(undefined4 *)(pauVar23[0xf] + 8),iVar22,auStack_20);
  if (pauVar23[2][0] == '\x01') {
    dVar14 = ABS(dStack_8 * *(double *)pauVar23[4] +
                 *(double *)param2_00[1] * *(double *)(pauVar23[3] + 8) +
                 *(double *)*param2_00 * *(double *)(pauVar23[2] + 8) +
                 *(double *)(*param2_00 + 8) * *(double *)pauVar23[3]);
    dVar32 = 1.0;
    if (dVar14 <= 1.0) {
      dVar32 = dVar14;
    }
    dVar32 = unnamed_function_14690(dVar32);
    if (0.004363323129985824 < dVar32 + dVar32) goto code_r0x810383dd;
    bVar10 = false;
  }
  else {
code_r0x810383dd:
    *(undefined1 (*) [16])(pauVar23[7] + 8) = param2_00[1];
    *(undefined1 (*) [16])(pauVar23[6] + 8) = *param2_00;
    bVar10 = true;
  }
  if (*(int *)(pauVar23[0xf] + 0xc) != 0) {
    pauVar16 = (undefined1 (*) [16])
               unnamed_function_13851(*(int *)(pauVar23[0xf] + 0xc),iVar22,auStack_40);
    if (pauVar23[2][1] == '\x01') {
      dVar14 = ABS(dStack_28 * *(double *)pauVar23[6] +
                   *(double *)pauVar16[1] * *(double *)(pauVar23[5] + 8) +
                   *(double *)*pauVar16 * *(double *)(pauVar23[4] + 8) +
                   *(double *)(*pauVar16 + 8) * *(double *)pauVar23[5]);
      dVar32 = 1.0;
      if (dVar14 <= 1.0) {
        dVar32 = dVar14;
      }
      dVar32 = unnamed_function_14690(dVar32);
      if (dVar32 + dVar32 <= 0.004363323129985824) goto code_r0x81038499;
    }
    *(undefined1 (*) [16])(pauVar23[9] + 8) = pauVar16[1];
    *(undefined1 (*) [16])(pauVar23[8] + 8) = *pauVar16;
  }
code_r0x81038499:
  if (pauVar23[0xe][8] == '\0') {
    *(undefined8 *)pauVar23[0xf] = 0x3ff0000000000000;
    pauVar23[0xe][8] = 1;
    *(undefined1 (*) [16])(pauVar23[0xb] + 8) = *(undefined1 (*) [16])(pauVar23[7] + 8);
    *(undefined1 (*) [16])(pauVar23[10] + 8) = *(undefined1 (*) [16])(pauVar23[6] + 8);
    *(undefined1 (*) [16])(pauVar23[0xc] + 8) = *(undefined1 (*) [16])(pauVar23[8] + 8);
    *(undefined1 (*) [16])(pauVar23[0xd] + 8) = *(undefined1 (*) [16])(pauVar23[9] + 8);
  }
  else if (bVar10) {
    dVar32 = *(double *)pauVar23[0xf];
    if (dVar32 < 100000.0) {
      dVar32 = dVar32 + 1.0;
      *(double *)pauVar23[0xf] = dVar32;
    }
    dVar14 = param2 * 1.5;
    if (param2 * 1.5 <= 1.0 / dVar32) {
      dVar14 = 1.0 / dVar32;
    }
    if (1.0 <= dVar14) {
      dVar14 = 1.0;
    }
    if (dVar14 <= 0.0) {
      dVar14 = 0.0;
    }
    unnamed_function_4134(pauVar23[10] + 8,pauVar23[6] + 8,dVar14);
    if (*(int *)(pauVar23[0xf] + 0xc) != 0) {
      unnamed_function_4134(pauVar23[0xc] + 8,pauVar23[8] + 8,dVar14);
    }
  }
  dVar32 = 0.0;
  dVar14 = 0.0;
  if (bVar11) {
    dVar19 = 0.0;
  }
  else {
    dVar17 = unnamed_function_1577(0.0,1.0);
    dVar18 = unnamed_function_1577(dVar33,dVar27);
    dVar14 = (35.0 - dVar19) * 0.125;
    if (1.0 <= dVar14) {
      dVar14 = 1.0;
    }
    if (dVar14 <= 0.0) {
      dVar14 = 0.0;
    }
    dVar32 = 0.0;
    if ((0.001 <= dVar17) && (dVar32 = 0.0, 0.001 <= dVar18)) {
      dVar32 = (0.0 / dVar17) * (dVar33 / dVar18) + (1.0 / dVar17) * (dVar27 / dVar18);
      if (1.0 <= dVar32) {
        dVar32 = 1.0;
      }
      if (dVar32 <= -1.0) {
        dVar32 = -1.0;
      }
      dVar20 = unnamed_function_14690(dVar32);
      dVar32 = -(dVar20 / 0.017453292519943295);
      if (0.0 <= (1.0 / dVar17) * (dVar33 / dVar18) - (0.0 / dVar17) * (dVar27 / dVar18)) {
        dVar32 = dVar20 / 0.017453292519943295;
      }
    }
    dVar33 = (ABS(dVar32) + -90.0) / 55.0;
    if (1.0 <= dVar33) {
      dVar33 = 1.0;
    }
    if (dVar33 <= 0.0) {
      dVar33 = 0.0;
    }
    dVar14 = dVar14 * (1.0 - dVar33);
    if (90.0 <= dVar32) {
      dVar32 = 90.0;
    }
    if (dVar32 <= -90.0) {
      dVar32 = -90.0;
    }
    dVar19 = unnamed_function_14693(dVar28,dVar19);
    dVar19 = dVar19 / 0.017453292519943295;
    if (30.0 <= dVar19) {
      dVar19 = 30.0;
    }
    if (dVar19 <= -30.0) {
      dVar19 = -30.0;
    }
    if (*(double *)pauVar23[0xf] < 20.0) {
      dVar14 = (*(double *)pauVar23[0xf] / 20.0) * dVar14;
    }
    dVar19 = dVar19 * dVar14;
  }
  dVar33 = param2 * 8.0;
  if (1.0 <= dVar33) {
    dVar33 = 1.0;
  }
  *(double *)pauVar23[1] = (dVar19 - *(double *)pauVar23[1]) * dVar33 + *(double *)pauVar23[1];
  *(double *)(pauVar23[1] + 8) =
       (dVar14 - *(double *)(pauVar23[1] + 8)) * dVar33 + *(double *)(pauVar23[1] + 8);
  dVar19 = dVar32 * 0.5;
  if (35.0 <= dVar19) {
    dVar19 = 35.0;
  }
  if (dVar19 <= -35.0) {
    dVar19 = -35.0;
  }
  dVar27 = SUB168(*pauVar23,0);
  dVar28 = SUB168(*pauVar23,8);
  auVar31._0_8_ = (dVar14 * dVar32 - dVar27) * dVar33 + dVar27;
  auVar31._8_8_ = (dVar14 * dVar19 - dVar28) * dVar33 + dVar28;
  *pauVar23 = auVar31;
  dVar33 = auVar31._0_8_ * 0.017453292519943295 * 0.5;
  dVar19 = unnamed_function_14710(dVar33);
  *(double *)(*param2_00 + 8) = dVar19;
  *(double *)param2_00[1] = dVar19 * 0.0;
  *(double *)*param2_00 = dVar19 * 0.0;
  dStack_8 = unnamed_function_14698(dVar33);
  auStack_98 = ZEXT816(0);
  dStack_88 = 1.0;
  unnamed_function_4128(auStack_98,param2_00);
  dVar19 = dStack_88;
  uVar13 = auStack_98._0_8_;
  auStack_98._8_8_ = 0;
  dVar33 = (double)auStack_98._0_8_ * 0.0 + dStack_88 * -0.0;
  if (*(int *)(pauVar23[0xf] + 0xc) != 0) {
    dVar27 = *(double *)(*pauVar23 + 8) * 0.017453292519943295 * 0.5;
    dVar28 = unnamed_function_14698(dVar27);
    auStack_70._8_8_ = dVar28;
    auStack_40._8_8_ = unnamed_function_14710(dVar27);
    dStack_30 = (double)auStack_40._8_8_ * 0.0;
    auStack_60 = *(undefined1 (*) [16])(pauVar23[8] + 8);
    auStack_50 = *(undefined1 (*) [16])(pauVar23[9] + 8);
    auStack_40._0_8_ = dStack_30;
    dVar27 = -dStack_30;
    dVar32 = -(double)auStack_40._8_8_;
    dVar14 = -dStack_30;
    auVar1[8] = SUB81(dVar27,0);
    auVar1._0_8_ = dVar14;
    auVar1[9] = (char)((ulonglong)dVar27 >> 8);
    auVar1[10] = (char)((ulonglong)dVar27 >> 0x10);
    auVar1[0xb] = (char)((ulonglong)dVar27 >> 0x18);
    auVar1[0xc] = (char)((ulonglong)dVar27 >> 0x20);
    auVar1[0xd] = (char)((ulonglong)dVar27 >> 0x28);
    auVar1[0xe] = (char)((ulonglong)dVar27 >> 0x30);
    auVar1[0xf] = (char)((ulonglong)dVar27 >> 0x38);
    auVar31 = pauVar23[0xd];
    dVar17 = auVar31._0_8_;
    dVar18 = auVar31._8_8_;
    uVar35 = (undefined1)((ulonglong)dStack_30 >> 8);
    uVar36 = (undefined1)((ulonglong)dStack_30 >> 0x10);
    uVar37 = (undefined1)((ulonglong)dStack_30 >> 0x18);
    uVar38 = (undefined1)((ulonglong)dStack_30 >> 0x20);
    uVar39 = (undefined1)((ulonglong)dStack_30 >> 0x28);
    uVar40 = (undefined1)((ulonglong)dStack_30 >> 0x30);
    uVar41 = (undefined1)((ulonglong)dStack_30 >> 0x38);
    auVar2[8] = SUB81(dStack_30,0);
    auVar2._0_8_ = auStack_40._8_8_;
    auVar2[9] = uVar35;
    auVar2[10] = uVar36;
    auVar2[0xb] = uVar37;
    auVar2[0xc] = uVar38;
    auVar2[0xd] = uVar39;
    auVar2[0xe] = uVar40;
    auVar2[0xf] = uVar41;
    dVar20 = *(double *)(pauVar23[0xc] + 8);
    Var12 = *(unkbyte9 *)(pauVar23[0xc] + 8);
    dVar27 = *(double *)pauVar23[0xe];
    auVar3[9] = auVar31[1];
    auVar3._0_9_ = Var12;
    auVar3[10] = auVar31[2];
    auVar3[0xb] = auVar31[3];
    auVar3[0xc] = auVar31[4];
    auVar3[0xd] = auVar31[5];
    auVar3[0xe] = auVar31[6];
    auVar3[0xf] = auVar31[7];
    auVar4[8] = (char)auStack_70._8_8_;
    auVar4._0_8_ = auStack_70._8_8_;
    auVar4[9] = SUB81(auStack_70._8_8_,1);
    auVar4[10] = SUB81(auStack_70._8_8_,2);
    auVar4[0xb] = SUB81(auStack_70._8_8_,3);
    auVar4[0xc] = SUB81(auStack_70._8_8_,4);
    auVar4[0xd] = SUB81(auStack_70._8_8_,5);
    auVar4[0xe] = SUB81(auStack_70._8_8_,6);
    auVar4[0xf] = SUB81(auStack_70._8_8_,7);
    auStack_80._0_8_ =
         dVar14 * dVar17 +
         (double)auStack_40._8_8_ * dVar18 +
         dStack_30 * dVar27 + (double)Var12 * (double)auStack_70._8_8_;
    auStack_80._8_8_ =
         auVar1._8_8_ * dVar18 +
         auVar2._8_8_ * dVar20 + (double)auStack_40._8_8_ * dVar27 + auVar3._8_8_ * auVar4._8_8_;
    auVar5[8] = SUB81(dVar14,0);
    auVar5._0_8_ = dVar32;
    auVar5[9] = (char)((ulonglong)dVar14 >> 8);
    auVar5[10] = (char)((ulonglong)dVar14 >> 0x10);
    auVar5[0xb] = (char)((ulonglong)dVar14 >> 0x18);
    auVar5[0xc] = (char)((ulonglong)dVar14 >> 0x20);
    auVar5[0xd] = (char)((ulonglong)dVar14 >> 0x28);
    auVar5[0xe] = (char)((ulonglong)dVar14 >> 0x30);
    auVar5[0xf] = (char)((ulonglong)dVar14 >> 0x38);
    auVar6[8] = auVar31[8];
    auVar6._0_8_ = dVar20;
    auVar6[9] = auVar31[9];
    auVar6[10] = auVar31[10];
    auVar6[0xb] = auVar31[0xb];
    auVar6[0xc] = auVar31[0xc];
    auVar6[0xd] = auVar31[0xd];
    auVar6[0xe] = auVar31[0xe];
    auVar6[0xf] = auVar31[0xf];
    auVar7[8] = SUB81(dVar32,0);
    auVar7._0_8_ = dStack_30;
    auVar7[9] = (char)((ulonglong)dVar32 >> 8);
    auVar7[10] = (char)((ulonglong)dVar32 >> 0x10);
    auVar7[0xb] = (char)((ulonglong)dVar32 >> 0x18);
    auVar7[0xc] = (char)((ulonglong)dVar32 >> 0x20);
    auVar7[0xd] = (char)((ulonglong)dVar32 >> 0x28);
    auVar7[0xe] = (char)((ulonglong)dVar32 >> 0x30);
    auVar7[0xf] = (char)((ulonglong)dVar32 >> 0x38);
    auVar8[8] = auVar31[0];
    auVar8._0_8_ = dVar17;
    auVar8[9] = auVar31[1];
    auVar8[10] = auVar31[2];
    auVar8[0xb] = auVar31[3];
    auVar8[0xc] = auVar31[4];
    auVar8[0xd] = auVar31[5];
    auVar8[0xe] = auVar31[6];
    auVar8[0xf] = auVar31[7];
    auVar9[8] = SUB81(dStack_30,0);
    auVar9._0_8_ = auStack_70._8_8_;
    auVar9[9] = uVar35;
    auVar9[10] = uVar36;
    auVar9[0xb] = uVar37;
    auVar9[0xc] = uVar38;
    auVar9[0xd] = uVar39;
    auVar9[0xe] = uVar40;
    auVar9[0xf] = uVar41;
    auStack_70._0_8_ =
         dVar32 * dVar20 +
         dStack_30 * dVar17 + dStack_30 * dVar27 + (double)auStack_70._8_8_ * dVar18;
    auStack_70._8_8_ =
         auVar5._8_8_ * auVar6._8_8_ +
         auVar7._8_8_ * auVar8._8_8_ + (double)auStack_70._8_8_ * dVar27 + auVar9._8_8_ * -dVar20;
    dStack_28 = dVar28;
    unnamed_function_4134(auStack_60,auStack_80,*(double *)(pauVar23[1] + 8));
    unnamed_function_13852(*(undefined4 *)(pauVar23[0xf] + 0xc),iVar22,auStack_60);
    pauVar23[2][1] = 1;
    *(undefined1 (*) [16])(pauVar23[4] + 8) = auStack_60;
    *(undefined1 (*) [16])(pauVar23[5] + 8) = auStack_50;
  }
  dVar27 = *(double *)pauVar23[0xc];
  dVar28 = *(double *)(pauVar23[0xb] + 8);
  dVar32 = *(double *)pauVar23[0xb];
  dVar14 = *(double *)(pauVar23[10] + 8);
  dVar17 = 0.0 - (double)uVar13;
  dVar18 = dVar17 * dVar17 + dVar19 * dVar19 + dVar33 * dVar33;
  if (1e-06 < dVar18) {
    dVar30 = *(double *)pauVar23[1] * -0.017453292519943295 * 0.5;
    dVar20 = unnamed_function_14698(dVar30);
    dVar18 = 1.0 / SQRT(dVar18);
    dStack_28 = dVar20;
    auStack_70._8_8_ = dVar20;
    dStack_30 = unnamed_function_14710(dVar30);
    auStack_40._8_8_ = dVar33 * dVar18 * dStack_30;
    dVar30 = *(double *)(*param2_00 + 8);
    auStack_40._0_8_ = dStack_30 * dVar19 * dVar18;
    dVar19 = *(double *)*param2_00;
    dStack_30 = dStack_30 * dVar17 * dVar18;
    dVar34 = *(double *)param2_00[1];
    dVar33 = (dStack_30 * dVar19 + (double)auStack_40._8_8_ * dStack_8 + dVar20 * dVar30) -
             (double)auStack_40._0_8_ * dVar34;
    dVar17 = ((double)auStack_40._8_8_ * dVar34 +
             (double)auStack_40._0_8_ * dStack_8 + dVar20 * dVar19) - dStack_30 * dVar30;
    dVar18 = ((dVar20 * dStack_8 - (double)auStack_40._0_8_ * dVar19) -
             (double)auStack_40._8_8_ * dVar30) - dStack_30 * dVar34;
    dVar19 = ((double)auStack_40._0_8_ * dVar30 + dStack_30 * dStack_8 + dVar20 * dVar34) -
             (double)auStack_40._8_8_ * dVar19;
    auStack_70._0_8_ = (dVar17 * dVar32 + dVar19 * dVar27 + dVar28 * dVar18) - dVar33 * dVar14;
    auStack_80._8_8_ = (dVar19 * dVar14 + dVar33 * dVar27 + dVar32 * dVar18) - dVar17 * dVar28;
    auStack_80._0_8_ = (dVar33 * dVar28 + dVar17 * dVar27 + dVar14 * dVar18) - dVar19 * dVar32;
  }
  else {
    dVar18 = *(double *)(param2_00[1] + 8);
    dVar33 = *(double *)(*param2_00 + 8);
    dVar17 = *(double *)*param2_00;
    dVar19 = *(double *)param2_00[1];
    auStack_80._8_8_ = (dVar19 * dVar14 + dVar33 * dVar27 + dVar32 * dVar18) - dVar17 * dVar28;
    auStack_80._0_8_ = (dVar33 * dVar28 + dVar17 * dVar27 + dVar14 * dVar18) - dVar19 * dVar32;
    auStack_70._0_8_ = (dVar17 * dVar32 + dVar19 * dVar27 + dVar28 * dVar18) - dVar33 * dVar14;
  }
  auStack_70._8_8_ = ((dVar18 * dVar27 - dVar17 * dVar14) - dVar33 * dVar32) - dVar19 * dVar28;
  auStack_60 = *(undefined1 (*) [16])(pauVar23[6] + 8);
  auStack_50 = *(undefined1 (*) [16])(pauVar23[7] + 8);
  unnamed_function_4134(auStack_60,auStack_80,*(double *)(pauVar23[1] + 8));
  unnamed_function_13852(*(undefined4 *)(pauVar23[0xf] + 8),iVar22,auStack_60);
  pauVar23[2][0] = 1;
  *(undefined1 (*) [16])(pauVar23[2] + 8) = auStack_60;
  *(undefined1 (*) [16])(pauVar23[3] + 8) = auStack_50;
code_r0x81038e2e:
  if ((*(int **)(param1 + 0x2d8) != (int *)0x0) &&
     (iVar26 = **(int **)(param1 + 0x2d8), iVar26 != 0)) {
    if ((*(char *)(param1 + 0x2aa) != '\x01') || (*(int *)(param1 + 800) != 0)) {
      *(undefined1 *)(iVar26 + 0x1f0) = 0;
      return;
    }
    unnamed_function_13748
              (param1 + 0x2d8,*(undefined4 *)(param1 + 0x10),*(undefined4 *)(param1 + 0x4c),param2);
  }
  return;
}



/* F13951   WASM index 13951  Address 0x81038e7d */

void unnamed_function_13951(int param1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  char *pcVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uStack_8;
  int *piStack_4;
  
  if ((((*(int *)(param1 + 0x184) != 0) && (*(int *)(*(int *)(param1 + 0x10) + 0x1d8) != 0)) &&
      (iVar3 = *(int *)(param1 + 0x184), iVar3 != 0)) && (*(int *)(iVar3 + 0x50) != 2)) {
    *(undefined1 *)(iVar3 + 0x60) = 1;
    *(undefined8 *)(iVar3 + 0x58) = 0;
    *(undefined4 *)(iVar3 + 0x50) = 2;
  }
  piVar1 = *(int **)(param1 + 0x188);
  *(undefined8 *)(param1 + 0x184) = 0;
  if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  *(undefined8 *)(param1 + 0x1a0) = 0;
  *(undefined1 (*) [16])(param1 + 400) = ZEXT816(0);
  piVar1 = *(int **)(param1 + 1000);
  if (piVar1 != (int *)0x0) {
    if (piVar1[1] == 0) {
      *(undefined4 *)(param1 + 1000) = 0;
    }
    else {
      iVar3 = piVar1[1] << 4;
      puVar2 = (undefined4 *)(*piVar1 + 0xc);
      do {
        unnamed_function_13141(*puVar2);
        puVar2 = puVar2 + 4;
        iVar3 = iVar3 + -0x10;
      } while (iVar3 != 0);
      piVar1 = *(int **)(param1 + 1000);
      *(undefined4 *)(param1 + 1000) = 0;
      if (piVar1 == (int *)0x0) goto code_r0x81038fc0;
    }
    uVar6 = unnamed_function_13913(piVar1);
    unnamed_function_14769(uVar6);
  }
code_r0x81038fc0:
  iVar3 = *(int *)(*(int *)(param1 + 0x10) + 0x16c);
  if (((iVar3 != 0) && (pcVar4 = (char *)(param1 + 0x278), pcVar4 != (char *)0x0)) &&
     (*pcVar4 == '\x01')) {
    *pcVar4 = '\0';
    *(int *)(iVar3 + 0x30) = *(int *)(iVar3 + 0x30) + -1;
  }
  if (*(int *)(param1 + 0x2cc) != 0) {
    unnamed_function_13849(*(int *)(param1 + 0x2cc));
    iVar3 = *(int *)(param1 + 0x2cc);
    *(undefined4 *)(param1 + 0x2cc) = 0;
    if (iVar3 != 0) {
      piVar1 = *(int **)(iVar3 + 8);
      if ((piVar1 != (int *)0x0) && (iVar7 = piVar1[1], piVar1[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
        iVar7 = piVar1[2];
        if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      unnamed_function_14769(iVar3);
    }
  }
  if (*(int *)(param1 + 0x2d0) != 0) {
    unnamed_function_13985(*(int *)(param1 + 0x2d0));
    iVar3 = *(int *)(param1 + 0x2d0);
    *(undefined4 *)(param1 + 0x2d0) = 0;
    if (iVar3 != 0) {
      piVar1 = *(int **)(iVar3 + 0x1c);
      if ((piVar1 != (int *)0x0) && (iVar7 = piVar1[1], piVar1[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
        iVar7 = piVar1[2];
        if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      piVar1 = *(int **)(iVar3 + 0xc);
      if ((piVar1 != (int *)0x0) && (iVar7 = piVar1[1], piVar1[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
        iVar7 = piVar1[2];
        if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      unnamed_function_14769(iVar3);
    }
  }
  unnamed_function_13750(param1 + 0x2d8);
  piVar1 = *(int **)(param1 + 0x2dc);
  *(undefined8 *)(param1 + 0x2d8) = 0;
  if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = *(int **)(param1 + 0x2ac);
  if (piVar1 != (int *)0x0) {
    if (*piVar1 == 0) {
      if (piVar1[1] != 0) {
        unnamed_function_529(piVar1[1]);
      }
    }
    else {
      unnamed_function_6550(*piVar1);
    }
  }
  iVar3 = *(int *)(param1 + 0x2b0);
  *(undefined4 *)(param1 + 0x2b0) = 0;
  if (iVar3 != 0) {
    uVar6 = unnamed_function_6695(iVar3);
    unnamed_function_14769(uVar6);
  }
  piVar1 = *(int **)(param1 + 0x2ac);
  *(undefined4 *)(param1 + 0x2ac) = 0;
  if (piVar1 != (int *)0x0) {
    piVar5 = (int *)piVar1[3];
    piVar1[3] = 0;
    if (piVar5 != (int *)0x0) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 4) * 4))(piVar5);
    }
    piVar5 = (int *)piVar1[2];
    if ((piVar5 != (int *)0x0) && (iVar3 = piVar5[1], piVar5[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
      iVar3 = piVar5[2];
      if ((iVar3 == 0) || (piVar5[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = (int *)*piVar1;
    *piVar1 = 0;
    if (piVar5 != (int *)0x0) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 4) * 4))(piVar5);
    }
    unnamed_function_14769(piVar1);
  }
  uVar6 = *(undefined4 *)(*(int *)(param1 + 0x10) + 0xf0);
  uStack_8 = *(undefined4 *)(param1 + 0x4c);
  piStack_4 = *(int **)(param1 + 0x50);
  if (piStack_4 != (int *)0x0) {
    piStack_4[1] = piStack_4[1] + 1;
  }
  unnamed_function_6808(uVar6,&uStack_8);
  piVar1 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar3 = piStack_4[1], piStack_4[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F13952   WASM index 13952  Address 0x81039354 */

undefined4 unnamed_function_13952(int param1)

{
  return *(undefined4 *)(param1 + 0x4c);
}



/* F13953   WASM index 13953  Address 0x8103935d */

void unnamed_function_13953(int *param1)

{
  bool bVar1;
  undefined4 uVar2;
  int *piVar3;
  double dVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint uVar10;
  uint *puVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  undefined4 *puVar15;
  uint *puVar16;
  undefined8 uStack_20;
  undefined1 uStack_18;
  char cStack_15;
  undefined8 uStack_10;
  undefined4 uStack_8;
  int iStack_4;
  
  piVar5 = (int *)*param1;
  iVar6 = *(int *)(piVar5[2] + 0x10);
  if (iVar6 != 0) {
    iVar6 = iVar6 << 3;
    piVar3 = *(int **)(piVar5[2] + 0xc);
    do {
      if (*piVar3 != 0) {
        uStack_10 = uRam00147223;
        uStack_8 = CONCAT22(0xa00,uRam0014722b);
        iVar12 = unnamed_function_172(*piVar3 + 0x108,&uStack_10);
        if (iVar12 == 0) {
          bVar1 = true;
        }
        else {
          bVar1 = *(double *)(iVar12 + 0x18) == 0.0;
        }
        if (uStack_8 < 0) {
          unnamed_function_14769((undefined4)uStack_10);
        }
        if (bVar1) {
          dVar4 = import::h::now();
          if (dVar4 - *(double *)(piVar5 + 8) < 2500.0) {
            puVar15 = (undefined4 *)*piVar5;
            uVar7 = puVar15[2];
            uVar8 = puVar15[1];
            uVar9 = *puVar15;
            puVar16 = (uint *)puVar15[3];
            uVar2 = uVar9;
            if (*puVar16 != 0) {
              uVar9 = (**(code **)((ulonglong)*puVar16 * 4))(uVar9);
              uVar2 = uVar9;
              if (*puVar16 != 0) {
                uVar2 = (**(code **)((ulonglong)*puVar16 * 4))(uVar9);
              }
            }
            iStack_4 = 0x1d6648;
            uStack_8 = 0x37cd;
            puVar15 = (undefined4 *)export::_Znwm(0x10);
            puVar15[1] = uVar8;
            *puVar15 = uVar2;
            puVar15[3] = puVar16;
            puVar15[2] = uVar7;
            uStack_10 = CONCAT44(uStack_10._4_4_,puVar15);
            uVar10 = puVar16[1];
            unnamed_function_6984(&uStack_10,120.0);
            if (*(uint *)(iStack_4 + 4) != 0) {
              (**(code **)((ulonglong)*(uint *)(iStack_4 + 4) * 4))((undefined4)uStack_10);
            }
            puVar11 = (uint *)0x1743cc;
            if (uVar10 == 0) {
              puVar11 = puVar16;
            }
            if (puVar11[1] != 0) {
              (**(code **)((ulonglong)puVar11[1] * 4))(uVar2);
            }
            if (puVar16[1] == 0) {
              return;
            }
            (**(code **)((ulonglong)puVar16[1] * 4))(uVar9);
            return;
          }
          break;
        }
      }
      piVar3 = piVar3 + 2;
      iVar6 = iVar6 + -8;
    } while (iVar6 != 0);
  }
  iVar6 = piVar5[5];
  iVar12 = piVar5[4];
  iVar13 = piVar5[6];
  if (iVar13 != 0) {
    *(int *)(iVar13 + 4) = *(int *)(iVar13 + 4) + 1;
  }
  iStack_4 = 0x1d6658;
  uStack_8 = 0x37ce;
  iVar14 = piVar5[7];
  piVar3 = (int *)export::_Znwm(0x10);
  piVar3[3] = iVar14;
  piVar3[2] = iVar13;
  piVar3[1] = iVar6;
  *piVar3 = iVar12;
  uStack_10 = CONCAT44(uStack_10._4_4_,piVar3);
  cStack_15 = '\b';
  uStack_18 = 0;
  uStack_20 = 0x63706e206d726177;
  unnamed_function_1480(&uStack_10,&uStack_20);
  if (cStack_15 < '\0') {
    unnamed_function_14769((undefined4)uStack_20);
  }
  if (*(uint *)(iStack_4 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_4 + 4) * 4))((undefined4)uStack_10);
  }
  puVar15 = (undefined4 *)*piVar5;
  puVar15[2] = 0;
  iVar6 = puVar15[3];
  puVar15[3] = 0x1743cc;
  if (*(uint *)(iVar6 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar6 + 4) * 4))(*puVar15);
  }
  return;
}



/* F13954   WASM index 13954  Address 0x81039601 */

void unnamed_function_13954(int *param1)

{
  (**(code **)((ulonglong)*(uint *)(*param1 + 8) * 4))(*param1);
  return;
}



/* F13955   WASM index 13955  Address 0x81039614 */

void unnamed_function_13955(int *param1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined8 *apuStack_28 [2];
  undefined4 uStack_20;
  int iStack_1c;
  undefined8 auStack_18 [2];
  undefined8 uStack_8;
  
  piVar2 = (int *)*param1;
  if (*(char *)piVar2[1] == '\x01') {
    iVar3 = piVar2[3];
    iVar4 = *piVar2;
    uStack_8._0_4_ = *(undefined4 *)(iVar4 + 0x4c);
    uStack_8._4_4_ = *(int **)(iVar4 + 0x50);
    if (uStack_8._4_4_ != (int *)0x0) {
      uStack_8._4_4_[1] = uStack_8._4_4_[1] + 1;
    }
    unnamed_function_3672(iVar3,&uStack_8);
    piVar1 = uStack_8._4_4_;
    if ((uStack_8._4_4_ != (int *)0x0) &&
       (iVar3 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uStack_8._4_4_);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    if (*(int *)(iVar4 + 0x48) == 2) {
      if (*(int *)(iVar4 + 0x4c) == 0) {
        uStack_8 = 0;
      }
      else {
        auStack_18[0] = 0;
        iStack_1c = 0x1c335c;
        uStack_20 = 0x2253;
        apuStack_28[0] = auStack_18;
        unnamed_function_6816(*(int *)(iVar4 + 0x4c),apuStack_28);
        if (*(uint *)(iStack_1c + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(iStack_1c + 4) * 4))(apuStack_28[0]);
        }
        uStack_8 = auStack_18[0];
      }
      if ((int)uStack_8 != 0) {
        unnamed_function_3672(piVar2[3],&uStack_8);
        if ((int)uStack_8 != 0) {
          unnamed_function_6809((int)uStack_8);
        }
      }
      piVar2 = uStack_8._4_4_;
      if ((uStack_8._4_4_ != (int *)0x0) &&
         (iVar3 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uStack_8._4_4_);
        iVar3 = piVar2[2];
        if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
    }
    *(undefined1 *)(iVar4 + 0x2a9) = 0;
  }
  return;
}



/* F13956   WASM index 13956  Address 0x810397d3 */

undefined4 * unnamed_function_13956(undefined4 *param1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)export::_Znwm(0x28);
  *puVar1 = *param1;
  iVar2 = param1[1];
  puVar1[1] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  puVar1[2] = param1[2];
  iVar2 = param1[3];
  puVar1[3] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined8 *)(puVar1 + 4) = *(undefined8 *)(param1 + 4);
  iVar2 = param1[6];
  puVar1[6] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  puVar1[7] = param1[7];
  *(undefined8 *)(puVar1 + 8) = *(undefined8 *)(param1 + 8);
  return puVar1;
}



/* F13957   WASM index 13957  Address 0x8103986c */

void unnamed_function_13957(int param1)

{
  int *piVar1;
  int iVar2;
  
  if (param1 != 0) {
    piVar1 = *(int **)(param1 + 0x18);
    if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = *(int **)(param1 + 0xc);
    if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = *(int **)(param1 + 4);
    if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    unnamed_function_14769(param1);
  }
  return;
}



/* F13958   WASM index 13958  Address 0x8103997b */

undefined8 * unnamed_function_13958(undefined8 *param1)

{
  undefined8 *puVar1;
  int iVar2;
  
  puVar1 = (undefined8 *)export::_Znwm(0x20);
  *puVar1 = *param1;
  iVar2 = *(int *)(param1 + 1);
  *(int *)(puVar1 + 1) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined8 *)((int)puVar1 + 0xc) = *(undefined8 *)((int)param1 + 0xc);
  iVar2 = *(int *)((int)param1 + 0x14);
  *(int *)((int)puVar1 + 0x14) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined4 *)(puVar1 + 3) = *(undefined4 *)(param1 + 3);
  iVar2 = *(int *)((int)param1 + 0x1c);
  *(int *)((int)puVar1 + 0x1c) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  return puVar1;
}



/* F13959   WASM index 13959  Address 0x81039a00 */

void unnamed_function_13959(int param1)

{
  int *piVar1;
  int iVar2;
  
  if (param1 != 0) {
    piVar1 = *(int **)(param1 + 0x1c);
    if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = *(int **)(param1 + 0x14);
    if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = *(int **)(param1 + 8);
    if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    unnamed_function_14769(param1);
  }
  return;
}



/* F13960   WASM index 13960  Address 0x81039b0e */

void unnamed_function_13960(int param1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param1 + 0xc);
  *(undefined4 *)(param1 + 0xc) = 0;
  if (piVar1 != (int *)0x0) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 4) * 4))(piVar1);
  }
  return;
}



/* F13961   WASM index 13961  Address 0x81039b34 */

/* WARNING: Removing unreachable block (ram,0x81039c37) */

void unnamed_function_13961(int *param1)

{
  undefined4 uVar2;
  undefined8 uVar1;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  double *pdVar6;
  double dVar7;
  double dVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  int *piVar13;
  undefined4 param1_00;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  undefined8 uStack_30;
  int *piStack_28;
  int *piStack_24;
  double dStack_20;
  char cStack_18;
  double dStack_10;
  char cStack_8;
  
  if (*(char *)((int *)*param1)[1] == '\x01') {
    iVar9 = *(int *)*param1;
    if ((((*(int *)(iVar9 + 0x48) != 1) && ((*(byte *)(iVar9 + 0x2ec) & 1) == 0)) &&
        ((*(byte *)(iVar9 + 0x2aa) & 1) != 0)) &&
       (iVar10 = *(int *)(iVar9 + 0x10), *(int *)(iVar10 + 0x1c0) != 0)) {
      dVar14 = *(double *)(iVar9 + 0xd8);
      dVar15 = *(double *)(iVar9 + 0x150);
      dVar7 = unnamed_function_14698(dVar15);
      iVar11 = *(int *)(iVar9 + 0x4c);
      dVar16 = *(double *)(iVar11 + 0x40);
      dVar8 = unnamed_function_14710(dVar15);
      iVar10 = *(int *)(iVar10 + 0x114);
      if (iVar10 != 0) {
        dVar17 = *(double *)(iVar11 + 0x38);
        dVar18 = *(double *)(iVar9 + 0xe0);
        dVar19 = dVar14 * 3.0;
        if (dVar14 <= 0.0) {
          dVar19 = 1.5;
        }
        dVar8 = dVar8 * dVar19 + *(double *)(iVar11 + 0x30);
        dVar14 = -dVar8;
        dVar16 = dVar7 * dVar19 + dVar16;
        uVar2 = (undefined4)((ulonglong)dVar15 >> 0x20);
        unnamed_function_3697(&dStack_20,iVar10,dVar14,dVar16);
        unnamed_function_3710(&dStack_10,iVar10,dVar14,dVar16,dVar17 + 1.0,dVar18 + dVar18,1,0.05);
        if ((cStack_8 == '\x01') && ((cStack_18 != '\x01' || (dStack_20 < dStack_10)))) {
          cStack_18 = cStack_8;
          dStack_20 = dStack_10;
        }
        dVar15 = dStack_20;
        if (cStack_18 == '\x01') {
          piVar3 = (int *)export::_Znwm(0x120);
          *piVar3 = 0x1c1988;
          piVar3[1] = 0;
          piVar3[2] = 0;
          piVar12 = piVar3 + 4;
          memory_fill(0,0x110,0,piVar12);
          piVar3[0xf] = 0x1743cc;
          piVar3[0xe] = 0x357c;
          piVar3[0xb] = 0x1743cc;
          piVar3[10] = 0x356f;
          piVar3[7] = 0x1743cc;
          piVar3[6] = 0x356f;
          *(undefined1 (*) [16])(piVar3 + 0x11) = ZEXT816(0);
          *(undefined1 *)(piVar3 + 0x15) = 0;
          *(undefined1 (*) [16])(piVar3 + 0x16) = ZEXT816(0);
          piVar3[0x40] = 0x1743cc;
          piVar3[0x3f] = 0x8a4;
          piVar3[0x3c] = 0x1743cc;
          piVar3[0x3b] = 0x1983;
          piVar3[0x37] = 1;
          piVar3[0x36] = 0x1743cc;
          piVar3[0x35] = 0x2188;
          piVar3[0x30] = 0;
          piVar3[0x31] = -0x40100000;
          piVar3[0x2e] = 0;
          piVar3[0x2f] = -0x40100000;
          piVar3[0x2d] = 0x1743cc;
          piVar3[0x2c] = 0x1d4;
          piVar3[0x29] = 0x1743cc;
          piVar3[0x28] = 0x8a4;
          piVar3[0x25] = 0x1743cc;
          piVar3[0x24] = 0x8a4;
          piVar3[0x21] = 0x1743cc;
          piVar3[0x20] = 0x8a4;
          piVar3[0x1d] = 0x1743cc;
          piVar3[0x1c] = 0x2189;
          *(undefined8 *)((int)piVar3 + 0x111) = 0;
          *(undefined1 (*) [16])(piVar3 + 0x41) = ZEXT816(0);
          iVar10 = *(int *)(iVar9 + 0x450);
          piVar13 = *(int **)(iVar9 + 0x454);
          if (piVar13 != (int *)0x0) {
            piVar13[1] = piVar13[1] + 1;
          }
          piVar4 = (int *)export::_Znwm(0x28);
          piVar4[4] = 0;
          piVar4[5] = 0;
          *piVar4 = 0x177410;
          piVar4[1] = 0;
          piVar4[2] = 0;
          *(undefined1 (*) [16])(piVar4 + 6) = ZEXT816(0);
          if (piVar13 != (int *)0x0) {
            piVar13[1] = piVar13[1] + 1;
          }
          piVar4[1] = piVar4[1] + 1;
          piVar5 = (int *)export::_Znwm(0x14);
          piVar5[4] = (int)piVar4;
          piVar5[3] = (int)(piVar4 + 4);
          piVar5[2] = (int)piVar13;
          piVar5[1] = iVar10;
          *piVar5 = iVar9;
          piVar3[7] = 0x1d6868;
          piVar3[6] = 0x37c6;
          piVar3[4] = (int)piVar5;
          pdVar6 = (double *)export::_Znwm(0x18);
          pdVar6[2] = dVar16;
          pdVar6[1] = dVar15;
          *pdVar6 = dVar8;
          piVar3[10] = 0x37c7;
          piVar3[8] = (int)pdVar6;
          piVar3[0xe] = 0x37c8;
          iVar9 = *(int *)(iVar9 + 0x10);
          piVar3[0xc] = iVar9;
          piVar3[0xb] = 0x1d6878;
          piVar3[0x30] = 0;
          piVar3[0x31] = -0x40100000;
          piVar3[0x2e] = 0;
          piVar3[0x2f] = -0x40100000;
          piVar3[0x11] = 2;
          *(undefined1 *)(piVar3 + 0x10) = 1;
          piVar3[0xf] = 0x1d6888;
          param1_00 = *(undefined4 *)(iVar9 + 0x1c0);
          piVar3[1] = piVar3[1] + 1;
          uStack_30 = CONCAT44(piVar3,piVar12);
          piStack_28 = piVar12;
          piStack_24 = piVar3;
          unnamed_function_13075(param1_00,154.0,&uStack_30);
          iVar9 = piVar4[1];
          piVar4[1] = iVar9 + -1;
          if (iVar9 == 0) {
            uVar1 = CONCAT44(uVar2,piVar4);
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(uVar1);
            uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
            iVar9 = piVar4[2];
            if ((iVar9 == 0) || (piVar4[2] = iVar9 + -1, iVar9 == 0)) {
              uVar1 = CONCAT44(uVar2,piVar4);
              (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar1);
              uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
            }
          }
          if ((piVar13 != (int *)0x0) && (iVar9 = piVar13[1], piVar13[1] = iVar9 + -1, iVar9 == 0))
          {
            uVar1 = CONCAT44(uVar2,piVar13);
            (**(code **)((ulonglong)*(uint *)(*piVar13 + 8) * 4))(uVar1);
            uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
            iVar9 = piVar13[2];
            if ((iVar9 == 0) || (piVar13[2] = iVar9 + -1, iVar9 == 0)) {
              uVar1 = CONCAT44(uVar2,piVar13);
              (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(uVar1);
              uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
            }
          }
          iVar9 = piVar3[1];
          piVar3[1] = iVar9 + -1;
          if (iVar9 == 0) {
            (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(CONCAT44(uVar2,piVar3));
            iVar9 = piVar3[2];
            if ((iVar9 == 0) || (piVar3[2] = iVar9 + -1, iVar9 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
            }
          }
        }
      }
    }
  }
  return;
}



/* F13962   WASM index 13962  Address 0x8103a092 */

undefined8 * unnamed_function_13962(undefined8 *param1)

{
  undefined8 *puVar1;
  int iVar2;
  
  puVar1 = (undefined8 *)export::_Znwm(0x1c);
  *puVar1 = *param1;
  iVar2 = *(int *)(param1 + 1);
  *(int *)(puVar1 + 1) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined4 *)((int)puVar1 + 0xc) = *(undefined4 *)((int)param1 + 0xc);
  iVar2 = *(int *)(param1 + 2);
  *(int *)(puVar1 + 2) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined4 *)((int)puVar1 + 0x14) = *(undefined4 *)((int)param1 + 0x14);
  iVar2 = *(int *)(param1 + 3);
  *(int *)(puVar1 + 3) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  return puVar1;
}



/* F13963   WASM index 13963  Address 0x8103a117 */

void unnamed_function_13963(int param1)

{
  int *piVar1;
  int iVar2;
  
  if (param1 != 0) {
    piVar1 = *(int **)(param1 + 0x18);
    if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = *(int **)(param1 + 0x10);
    if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = *(int **)(param1 + 8);
    if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    unnamed_function_14769(param1);
  }
  return;
}



/* F13964   WASM index 13964  Address 0x8103a226 */

void unnamed_function_13964(undefined4 *param1)

{
  char *pcVar1;
  undefined8 *puVar2;
  undefined4 *param1_00;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  undefined1 auStack_50 [8];
  undefined4 *puStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 *puStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 auStack_28 [2];
  undefined4 uStack_20;
  int iStack_1c;
  char *pcStack_18;
  int *piStack_14;
  undefined8 uStack_10;
  int iStack_8;
  
  uVar3 = *param1;
  iStack_1c = 0x1743cc;
  uStack_20 = 0x12a;
  unnamed_function_723(&pcStack_18,param1[3],param1 + 5,auStack_28);
  uVar4 = param1[1];
  iVar5 = param1[2];
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  uVar6 = param1[3];
  iVar7 = param1[4];
  if (iVar7 != 0) {
    *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
  }
  uVar8 = param1[8];
  iVar9 = param1[9];
  if (iVar9 != 0) {
    *(int *)(iVar9 + 4) = *(int *)(iVar9 + 4) + 1;
  }
  uVar10 = param1[10];
  iVar11 = param1[0xb];
  if (iVar11 != 0) {
    *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 1;
  }
  iStack_2c = 0x1d67c8;
  uStack_30 = 0x37cf;
  puStack_38 = (undefined4 *)export::_Znwm(0x24);
  pcVar1 = pcStack_18;
  puStack_38[8] = iVar11;
  puStack_38[7] = uVar10;
  puStack_38[6] = iVar9;
  puStack_38[5] = uVar8;
  puStack_38[4] = iVar7;
  puStack_38[3] = uVar6;
  puStack_38[2] = iVar5;
  puStack_38[1] = uVar4;
  *puStack_38 = uVar3;
  if (*pcStack_18 == '\x01') {
    if (pcStack_18[1] == '\0') {
      unnamed_function_13968(&puStack_38,auStack_50);
    }
  }
  else {
    if (*(int *)(pcStack_18 + 0x14) == *(int *)(pcStack_18 + 0x18)) {
      puVar2 = (undefined8 *)unnamed_function_180(pcStack_18 + 0x10,&puStack_38);
    }
    else {
      puVar2 = (undefined8 *)(*(int *)(pcStack_18 + 0x10) + *(int *)(pcStack_18 + 0x14) * 0x10);
      *puVar2 = CONCAT44(uStack_34,puStack_38);
      *(undefined4 *)(puVar2 + 1) = uStack_30;
      *(int *)((int)puVar2 + 0xc) = iStack_2c;
      if (*(int *)(iStack_2c + 4) != 0) {
        uStack_30 = 0;
        iStack_2c = 0x1743cc;
      }
      puVar2 = puVar2 + 2;
    }
    *(int *)(pcVar1 + 0x14) = (int)puVar2 - *(int *)(pcVar1 + 0x10) >> 4;
  }
  uVar3 = param1[10];
  iVar5 = param1[0xb];
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  iVar7 = 0x1d67d8;
  iStack_3c = 0x1d67d8;
  uStack_40 = 0x37d0;
  param1_00 = (undefined4 *)export::_Znwm(8);
  param1_00[1] = iVar5;
  *param1_00 = uVar3;
  puStack_48 = param1_00;
  if (*pcStack_18 == '\x01') {
    if (pcStack_18[1] == '\x01') {
      if (pcStack_18[0xf] < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_10,*(undefined4 *)(pcStack_18 + 4),*(undefined4 *)(pcStack_18 + 8));
      }
      else {
        iStack_8 = *(int *)(pcStack_18 + 0xc);
        uStack_10 = *(undefined8 *)(pcStack_18 + 4);
      }
      unnamed_function_193(param1_00,&uStack_10);
      if (iStack_8 < 0) {
        unnamed_function_14769((undefined4)uStack_10);
      }
    }
  }
  else {
    if (*(int *)(pcStack_18 + 0x20) == *(int *)(pcStack_18 + 0x24)) {
      puVar2 = (undefined8 *)unnamed_function_180(pcStack_18 + 0x1c,&puStack_48);
    }
    else {
      puVar2 = (undefined8 *)(*(int *)(pcStack_18 + 0x1c) + *(int *)(pcStack_18 + 0x20) * 0x10);
      *(undefined4 *)((int)puVar2 + 0xc) = 0x1d67d8;
      *puVar2 = CONCAT44(uStack_44,param1_00);
      *(undefined4 *)(puVar2 + 1) = 0x37d0;
      iStack_3c = 0x1743cc;
      uStack_40 = 0;
      puVar2 = puVar2 + 2;
    }
    *(int *)(pcStack_18 + 0x20) = (int)puVar2 - *(int *)(pcStack_18 + 0x1c) >> 4;
    iVar7 = iStack_3c;
  }
  if (*(uint *)(iVar7 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar7 + 4) * 4))(puStack_48);
  }
  if (*(uint *)(iStack_2c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_2c + 4) * 4))(puStack_38);
  }
  if ((piStack_14 != (int *)0x0) && (iVar5 = piStack_14[1], piStack_14[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar5 = piStack_14[2];
    if ((iVar5 == 0) || (piStack_14[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
    }
  }
  if (*(uint *)(iStack_1c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_1c + 4) * 4))(auStack_28[0]);
  }
  return;
}



/* F13965   WASM index 13965  Address 0x8103a5cb */

void unnamed_function_13965(int *param1,undefined4 param2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int param3;
  int iVar4;
  int iStack_8;
  int *piStack_4;
  
  piVar1 = (int *)*param1;
  if (*(int *)(*piVar1 + 0x2c) != 0) {
    piVar2 = (int *)0x1c0b84;
    if ((char)piVar1[2] == '\x05') {
      piVar2 = (int *)piVar1[10];
    }
    if (piVar2[1] != 0) {
      iVar3 = piVar2[1] * 0x38;
      param3 = *piVar2;
      do {
        unnamed_function_391(&iStack_8,*(undefined4 *)(*piVar1 + 0x2c),param3);
        if (iStack_8 != 0) {
          unnamed_function_6512(iStack_8);
        }
        piVar2 = piStack_4;
        if ((piStack_4 != (int *)0x0) &&
           (iVar4 = piStack_4[1], piStack_4[1] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
          iVar4 = piVar2[2];
          if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
          }
        }
        param3 = param3 + 0x38;
        iVar3 = iVar3 + -0x38;
      } while (iVar3 != 0);
    }
  }
  unnamed_function_13964(piVar1 + 0xc);
  return;
}



/* F13966   WASM index 13966  Address 0x8103a6b5 */

int unnamed_function_13966(int param1)

{
  int *piVar1;
  int iVar2;
  
  unnamed_function_13967(param1 + 0x30);
  piVar1 = *(int **)(param1 + 0x2c);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = *(int **)(param1 + 0x24);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = *(int **)(param1 + 0x1c);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = *(int **)(param1 + 4);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return param1;
}



/* F13967   WASM index 13967  Address 0x8103a819 */

void unnamed_function_13967(int param1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = *(int **)(param1 + 0x2c);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = *(int **)(param1 + 0x24);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  iVar2 = *(int *)(param1 + 0x14);
  if (iVar2 != 0) {
    iVar3 = iVar2;
    if (*(int *)(param1 + 0x18) != 0) {
      iVar3 = *(int *)(param1 + 0x18) * 0xc;
      do {
        if (*(char *)(iVar3 + iVar2 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar3 + iVar2 + -0xc));
        }
        iVar3 = iVar3 + -0xc;
      } while (iVar3 != 0);
      iVar3 = *(int *)(param1 + 0x14);
    }
    *(int *)(param1 + 0x18) = (iVar2 - iVar3) / 0xc;
    unnamed_function_14769(iVar3);
  }
  piVar1 = *(int **)(param1 + 0x10);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = *(int **)(param1 + 8);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F13968   WASM index 13968  Address 0x8103a9e2 */

void unnamed_function_13968(int *param1,undefined4 param2)

{
  char cVar1;
  undefined1 (*pauVar2) [16];
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined8 *param1_00;
  int *piVar5;
  int param1_01;
  int *piVar6;
  int iVar7;
  int iVar8;
  longlong *plVar9;
  int *piVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  undefined8 *puVar14;
  int iVar15;
  uint uVar16;
  int *piVar17;
  
  piVar5 = (int *)*param1;
  if (*(char *)piVar5[1] != '\x01') goto code_r0x8103b229;
  param1_01 = *piVar5;
  pauVar2 = (undefined1 (*) [16])export::_Znwm(0x10);
  *pauVar2 = ZEXT816(0);
  piVar6 = *(int **)(param1_01 + 0x2ac);
  *(undefined1 (**) [16])(param1_01 + 0x2ac) = pauVar2;
  if (piVar6 != (int *)0x0) {
    piVar17 = (int *)piVar6[3];
    piVar6[3] = 0;
    if (piVar17 != (int *)0x0) {
      (**(code **)((ulonglong)*(uint *)(*piVar17 + 4) * 4))(piVar17);
    }
    piVar17 = (int *)piVar6[2];
    if ((piVar17 != (int *)0x0) && (iVar7 = piVar17[1], piVar17[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar17 + 8) * 4))(piVar17);
      iVar7 = piVar17[2];
      if ((iVar7 == 0) || (piVar17[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(piVar17);
      }
    }
    piVar17 = (int *)*piVar6;
    *piVar6 = 0;
    if (piVar17 != (int *)0x0) {
      (**(code **)((ulonglong)*(uint *)(*piVar17 + 4) * 4))(piVar17);
    }
    unnamed_function_14769(piVar6);
    pauVar2 = *(undefined1 (**) [16])(param1_01 + 0x2ac);
  }
  *(undefined1 *)(param1_01 + 0x2b4) = 0;
  iVar7 = piVar5[3];
  iVar8 = piVar5[4];
  if (iVar8 != 0) {
    *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
  }
  *(int *)(*pauVar2 + 4) = iVar7;
  piVar6 = *(int **)(*pauVar2 + 8);
  *(int *)(*pauVar2 + 8) = iVar8;
  if ((piVar6 != (int *)0x0) && (iVar7 = piVar6[1], piVar6[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
    iVar7 = piVar6[2];
    if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  iVar7 = piVar5[3];
  puVar3 = (undefined4 *)export::_Znwm(8);
  puVar3[1] = iVar7;
  *puVar3 = 0x1d6798;
  piVar6 = *(int **)(*(int *)(param1_01 + 0x2ac) + 0xc);
  *(undefined4 **)(*(int *)(param1_01 + 0x2ac) + 0xc) = puVar3;
  if (piVar6 != (int *)0x0) {
    (**(code **)((ulonglong)*(uint *)(*piVar6 + 4) * 4))(piVar6);
  }
  piVar6 = *(int **)(param1_01 + 0x45c);
  *(undefined8 *)(param1_01 + 0x458) = 0;
  if ((piVar6 != (int *)0x0) &&
     ((iVar7 = piVar6[2], iVar7 == 0 || (piVar6[2] = iVar7 + -1, iVar7 == 0)))) {
    (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
  }
  piVar6 = *(int **)(param1_01 + 0x2ac);
  if (piVar6 != (int *)0x0) {
    if (*piVar6 == 0) {
      if (piVar6[1] == 0) goto code_r0x8103ae37;
      piVar6 = (int *)(piVar6[1] + 0x10);
    }
    else {
      piVar6 = (int *)(*piVar6 + 0xc);
    }
    iVar7 = *piVar6;
    if (iVar7 != 0) {
      piVar6 = (int *)export::_Znwm(4);
      *piVar6 = iVar7;
      uVar11 = 1;
      uVar13 = 1;
      do {
        iVar8 = uVar11 * 4 + -4;
        iVar12 = piVar6[uVar11 - 1];
        iVar15 = (int)*(char *)(iVar12 + 0x1f);
        iVar7 = *(int *)(iVar12 + 0x18);
        if (-1 < iVar15) {
          iVar7 = iVar15;
        }
        if (iVar7 == 8) {
          plVar9 = *(longlong **)(iVar12 + 0x14);
          if (-1 < iVar15) {
            plVar9 = (longlong *)(iVar12 + 0x14);
          }
          if (*plVar9 == 0x646e756f72476666) {
            if (*(int *)(iVar12 + 8) != 0) {
              uVar4 = *(undefined4 *)(iVar12 + 4);
              piVar17 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(*(int *)(iVar12 + 8));
              if (piVar17 != (int *)0x0) {
                piVar17[2] = piVar17[2] + 1;
                *(undefined4 *)(param1_01 + 0x458) = uVar4;
                piVar10 = *(int **)(param1_01 + 0x45c);
                *(int **)(param1_01 + 0x45c) = piVar17;
                if ((piVar10 != (int *)0x0) &&
                   ((iVar7 = piVar10[2], iVar7 == 0 || (piVar10[2] = iVar7 + -1, iVar7 == 0)))) {
                  (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
                }
                iVar7 = piVar17[1];
                piVar17[1] = iVar7 + -1;
                if (iVar7 == 0) {
                  (**(code **)((ulonglong)*(uint *)(*piVar17 + 8) * 4))(piVar17);
                  iVar7 = piVar17[2];
                  if ((iVar7 == 0) || (piVar17[2] = iVar7 + -1, iVar7 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(piVar17);
                  }
                }
                *(undefined8 *)(param1_01 + 0x470) = *(undefined8 *)(iVar12 + 0x40);
                *(undefined1 (*) [16])(param1_01 + 0x460) = *(undefined1 (*) [16])(iVar12 + 0x30);
                *(undefined1 (*) [16])(param1_01 + 0x490) = *(undefined1 (*) [16])(iVar12 + 0x48);
                *(undefined1 (*) [16])(param1_01 + 0x4a0) = *(undefined1 (*) [16])(iVar12 + 0x58);
                *(undefined8 *)(param1_01 + 0x478) = *(undefined8 *)(iVar12 + 0x68);
                *(undefined1 (*) [16])(param1_01 + 0x480) = *(undefined1 (*) [16])(iVar12 + 0x70);
                break;
              }
            }
            unnamed_function_546();
            do {
              halt_trap();
            } while( true );
          }
        }
        uVar11 = iVar8 >> 2;
        if (*(int *)(iVar12 + 0x28) != 0) {
          iVar7 = *(int *)(iVar12 + 0x28) << 3;
          puVar3 = *(undefined4 **)(iVar12 + 0x24);
          do {
            uVar4 = *puVar3;
            if (uVar13 == uVar11) {
              uVar16 = uVar11 << 1;
              if (uVar11 == 0) {
                uVar16 = 1;
              }
              uVar13 = 0x3fffffff;
              if (uVar11 < 0x1fffffff) {
                uVar13 = uVar16;
              }
              piVar17 = (int *)export::_Znwm(uVar13 << 2);
              *(undefined4 *)((int)piVar17 + iVar8) = uVar4;
              if (iVar8 != 0) {
                memory_copy(0,0,iVar8,piVar6,piVar17);
              }
              unnamed_function_14769(piVar6);
              piVar6 = piVar17;
            }
            else {
              *(undefined4 *)((int)piVar6 + iVar8) = uVar4;
            }
            puVar3 = puVar3 + 2;
            iVar8 = iVar8 + 4;
            uVar11 = iVar8 >> 2;
            iVar7 = iVar7 + -8;
          } while (iVar7 != 0);
        }
      } while (uVar11 != 0);
      unnamed_function_13911(param1_01);
      unnamed_function_14769(piVar6);
    }
  }
code_r0x8103ae37:
  iVar8 = (*(int **)(param1_01 + 0x2ac))[3];
  iVar7 = **(int **)(param1_01 + 0x2ac);
  uVar4 = export::_Znwm(0x60);
  if (iVar7 == 0) {
    iVar7 = iVar8;
  }
  uVar4 = unnamed_function_6514(uVar4,iVar7);
  iVar7 = *(int *)(param1_01 + 0x2b0);
  *(undefined4 *)(param1_01 + 0x2b0) = uVar4;
  if (iVar7 != 0) {
    uVar4 = unnamed_function_6695(iVar7);
    unnamed_function_14769(uVar4);
  }
  iVar7 = piVar5[1];
  iVar8 = piVar5[2];
  if (iVar8 != 0) {
    *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
  }
  iVar12 = *(int *)(param1_01 + 0x2b0);
  piVar6 = (int *)export::_Znwm(0xc);
  piVar6[2] = iVar8;
  piVar6[1] = iVar7;
  *piVar6 = param1_01;
  *(undefined4 *)(iVar12 + 0x4c) = 0x37d1;
  uVar4 = *(undefined4 *)(iVar12 + 0x44);
  *(int **)(iVar12 + 0x44) = piVar6;
  iVar7 = *(int *)(iVar12 + 0x50);
  *(undefined4 *)(iVar12 + 0x50) = 0x1d67b8;
  uVar13 = *(uint *)(iVar7 + 4);
  if (uVar13 != 0) {
    (**(code **)((ulonglong)uVar13 * 4))(uVar4);
  }
  iVar7 = *(int *)(param1_01 + 0x2b0);
  piVar6 = (int *)(iVar7 + 0x34);
  cVar1 = *(char *)(iVar7 + 0x40);
  piVar17 = (int *)piVar5[5];
  if (cVar1 == (char)piVar17[3]) {
    if ((piVar17 != piVar6) && (cVar1 != '\0')) {
      unnamed_function_674(piVar6,*piVar17,*piVar17 + piVar17[1] * 0xc,piVar17[1]);
    }
  }
  else if (cVar1 == '\0') {
    piVar6[0] = 0;
    piVar6[1] = 0;
    *(undefined4 *)(iVar7 + 0x3c) = 0;
    uVar13 = piVar17[1];
    if (uVar13 != 0) {
      if (0x15555555 < uVar13) {
        unnamed_function_201();
        do {
          halt_trap();
        } while( true );
      }
      puVar14 = (undefined8 *)*piVar17;
      iVar12 = uVar13 * 0xc;
      param1_00 = (undefined8 *)export::_Znwm(iVar12);
      *(uint *)(iVar7 + 0x3c) = uVar13;
      *(undefined4 *)(iVar7 + 0x38) = 0;
      *piVar6 = (int)param1_00;
      iVar8 = -(int)param1_00;
      do {
        if (*(char *)((int)puVar14 + 0xb) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (param1_00,*(undefined4 *)puVar14,*(undefined4 *)((int)puVar14 + 4));
        }
        else {
          *(undefined4 *)(param1_00 + 1) = *(undefined4 *)(puVar14 + 1);
          *param1_00 = *puVar14;
        }
        iVar8 = iVar8 + -0xc;
        param1_00 = (undefined8 *)((int)param1_00 + 0xc);
        puVar14 = (undefined8 *)((int)puVar14 + 0xc);
        iVar12 = iVar12 + -0xc;
      } while (iVar12 != 0);
      *(int *)(iVar7 + 0x38) = -(*piVar6 + iVar8) / 0xc;
    }
    *(undefined1 *)(iVar7 + 0x40) = 1;
  }
  else {
    iVar8 = *piVar6;
    if (iVar8 != 0) {
      iVar12 = iVar8;
      if (*(int *)(iVar7 + 0x38) != 0) {
        iVar12 = *(int *)(iVar7 + 0x38) * 0xc;
        do {
          if (*(char *)(iVar12 + iVar8 + -1) < '\0') {
            unnamed_function_14769(*(undefined4 *)(iVar12 + iVar8 + -0xc));
          }
          iVar12 = iVar12 + -0xc;
        } while (iVar12 != 0);
        iVar12 = *piVar6;
      }
      *(int *)(iVar7 + 0x38) = (iVar8 - iVar12) / 0xc;
      unnamed_function_14769(iVar12);
    }
    *(undefined1 *)(iVar7 + 0x40) = 0;
  }
  pauVar2 = (undefined1 (*) [16])export::_Znwm(0x108);
  *(undefined8 *)(pauVar2[3] + 8) = 0;
  *(undefined1 (*) [16])(pauVar2[2] + 8) = ZEXT816(0);
  *(undefined8 *)(pauVar2[4] + 8) = 0;
  *(undefined8 *)pauVar2[4] = 0x3ff0000000000000;
  pauVar2[5] = ZEXT816(0);
  *(undefined8 *)pauVar2[6] = 0x3ff0000000000000;
  *pauVar2 = ZEXT816(0);
  pauVar2[1] = ZEXT816(0);
  *(undefined2 *)pauVar2[2] = 0;
  *(undefined8 *)(pauVar2[6] + 8) = 0;
  pauVar2[7] = ZEXT816(0);
  pauVar2[0x10][0] = 0;
  *(undefined8 *)(pauVar2[0xf] + 8) = 0;
  *(undefined8 *)pauVar2[8] = 0x3ff0000000000000;
  *(undefined8 *)(pauVar2[9] + 8) = 0;
  *(undefined1 (*) [16])(pauVar2[8] + 8) = ZEXT816(0);
  *(undefined8 *)pauVar2[10] = 0x3ff0000000000000;
  *(undefined8 *)(pauVar2[0xb] + 8) = 0;
  *(undefined1 (*) [16])(pauVar2[10] + 8) = ZEXT816(0);
  *(undefined8 *)pauVar2[0xc] = 0x3ff0000000000000;
  *(undefined8 *)(pauVar2[0xd] + 8) = 0;
  *(undefined1 (*) [16])(pauVar2[0xc] + 8) = ZEXT816(0);
  *(undefined8 *)pauVar2[0xf] = 0;
  pauVar2[0xe][8] = 0;
  *(undefined8 *)pauVar2[0xe] = 0x3ff0000000000000;
  iVar7 = *(int *)(param1_01 + 0x2c8);
  *(undefined1 (**) [16])(param1_01 + 0x2c8) = pauVar2;
  if (iVar7 != 0) {
    unnamed_function_14769(iVar7);
  }
  unnamed_function_6516(*(undefined4 *)(param1_01 + 0x2b0));
  unnamed_function_13924(param1_01);
code_r0x8103b229:
  unnamed_function_192(piVar5 + 7);
  return;
}



/* F13969   WASM index 13969  Address 0x8103b234 */

void unnamed_function_13969(int param1)

{
  int iVar1;
  int iVar2;
  
  if ((*(char *)(param1 + 0x18) == '\x01') && (iVar1 = *(int *)(param1 + 0xc), iVar1 != 0)) {
    iVar2 = iVar1;
    if (*(int *)(param1 + 0x10) != 0) {
      iVar2 = *(int *)(param1 + 0x10) * 0xc;
      do {
        if (*(char *)(iVar2 + iVar1 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar2 + iVar1 + -0xc));
        }
        iVar2 = iVar2 + -0xc;
      } while (iVar2 != 0);
      iVar2 = *(int *)(param1 + 0xc);
    }
    *(int *)(param1 + 0x10) = (iVar1 - iVar2) / 0xc;
    unnamed_function_14769(iVar2);
  }
  return;
}



/* F13970   WASM index 13970  Address 0x8103b2b6 */

undefined4 * unnamed_function_13970(undefined4 *param1)

{
  undefined4 *puVar1;
  undefined8 *param1_00;
  uint uVar2;
  undefined8 *puVar3;
  int param1_01;
  int iVar4;
  
  puVar1 = (undefined4 *)export::_Znwm(0x60);
  *puVar1 = *param1;
  iVar4 = param1[1];
  puVar1[1] = iVar4;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  *(undefined1 (*) [16])(puVar1 + 2) = *(undefined1 (*) [16])(param1 + 2);
  puVar1[6] = param1[6];
  iVar4 = param1[7];
  puVar1[7] = iVar4;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  puVar1[8] = param1[8];
  iVar4 = param1[9];
  puVar1[9] = iVar4;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  puVar1[10] = param1[10];
  iVar4 = param1[0xb];
  puVar1[0xb] = iVar4;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  *(undefined8 *)(puVar1 + 0xc) = *(undefined8 *)(param1 + 0xc);
  iVar4 = param1[0xe];
  puVar1[0xe] = iVar4;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  puVar1[0xf] = param1[0xf];
  iVar4 = param1[0x10];
  puVar1[0x10] = iVar4;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  *(undefined8 *)(puVar1 + 0x11) = 0;
  puVar1[0x13] = 0;
  uVar2 = param1[0x12];
  if (uVar2 != 0) {
    if (0x15555555 < uVar2) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    puVar3 = (undefined8 *)param1[0x11];
    param1_01 = uVar2 * 0xc;
    param1_00 = (undefined8 *)export::_Znwm(param1_01);
    puVar1[0x13] = uVar2;
    puVar1[0x12] = 0;
    puVar1[0x11] = param1_00;
    iVar4 = -(int)param1_00;
    do {
      if (*(char *)((int)puVar3 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (param1_00,*(undefined4 *)puVar3,*(undefined4 *)((int)puVar3 + 4));
      }
      else {
        *(undefined4 *)(param1_00 + 1) = *(undefined4 *)(puVar3 + 1);
        *param1_00 = *puVar3;
      }
      iVar4 = iVar4 + -0xc;
      param1_00 = (undefined8 *)((int)param1_00 + 0xc);
      puVar3 = (undefined8 *)((int)puVar3 + 0xc);
      param1_01 = param1_01 + -0xc;
    } while (param1_01 != 0);
    puVar1[0x12] = -(puVar1[0x11] + iVar4) / 0xc;
  }
  puVar1[0x14] = param1[0x14];
  iVar4 = param1[0x15];
  puVar1[0x15] = iVar4;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  puVar1[0x16] = param1[0x16];
  iVar4 = param1[0x17];
  puVar1[0x17] = iVar4;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  return puVar1;
}



/* F13971   WASM index 13971  Address 0x8103b4e4 */

void unnamed_function_13971(int param1)

{
  undefined4 param1_00;
  
  if (param1 != 0) {
    param1_00 = unnamed_function_13966(param1);
    unnamed_function_14769(param1_00);
  }
  return;
}



/* F13972   WASM index 13972  Address 0x8103b4f4 */

undefined4 unnamed_function_13972(int param1,undefined4 param2)

{
  undefined4 uVar1;
  
  uVar1 = unnamed_function_739(*(undefined4 *)(param1 + 4),param2);
  return uVar1;
}



/* F13973   WASM index 13973  Address 0x8103b501 */

void unnamed_function_13973(undefined4 param1,int param2)

{
  unnamed_function_742(param1,*(undefined4 *)(param2 + 4));
  return;
}



/* F13974   WASM index 13974  Address 0x8103b50e */

void unnamed_function_13974(int param1,undefined4 param2,undefined4 param3)

{
  unnamed_function_732(*(undefined4 *)(param1 + 4),param2,param3);
  return;
}



/* F13975   WASM index 13975  Address 0x8103b51d */

void unnamed_function_13975(int param1,undefined4 param2,undefined4 param3)

{
  unnamed_function_752(*(undefined4 *)(param1 + 4),param2,param3);
  return;
}



/* F13976   WASM index 13976  Address 0x8103b52c */

void unnamed_function_13976(int param1,undefined4 param2,undefined4 param3)

{
  unnamed_function_744(*(undefined4 *)(param1 + 4),param2);
  return;
}



/* F13977   WASM index 13977  Address 0x8103b539 */

uint unnamed_function_13977(int param1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = *(int *)(*(int *)(param1 + 4) + 0x2c);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    iVar1 = *(int *)(iVar1 + 0x28);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = (uint)(**(double **)(iVar1 + 0xc) <= *(double *)(iVar1 + 0x18));
    }
  }
  return uVar2;
}



/* F13978   WASM index 13978  Address 0x8103b567 */

undefined4 * unnamed_function_13978(undefined4 *param1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)export::_Znwm(0x18);
  *puVar1 = *param1;
  if (*(char *)((int)param1 + 0xf) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puVar1 + 1,param1[1],param1[2]);
  }
  else {
    puVar1[3] = param1[3];
    *(undefined8 *)(puVar1 + 1) = *(undefined8 *)(param1 + 1);
  }
  puVar1[4] = param1[4];
  iVar2 = param1[5];
  puVar1[5] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  return puVar1;
}



/* F13979   WASM index 13979  Address 0x8103b5e4 */

void unnamed_function_13979(int param1)

{
  int *piVar1;
  int iVar2;
  
  if (param1 != 0) {
    piVar1 = *(int **)(param1 + 0x14);
    if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    if (*(char *)(param1 + 0xf) < '\0') {
      unnamed_function_14769(*(undefined4 *)(param1 + 4));
    }
    unnamed_function_14769(param1);
  }
  return;
}



/* F13980   WASM index 13980  Address 0x8103b661 */

undefined8 * unnamed_function_13980(undefined8 *param1)

{
  undefined8 *puVar1;
  int iVar2;
  
  puVar1 = (undefined8 *)export::_Znwm(0x18);
  *puVar1 = *param1;
  iVar2 = *(int *)(param1 + 1);
  *(int *)(puVar1 + 1) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined4 *)((int)puVar1 + 0x14) = *(undefined4 *)((int)param1 + 0x14);
  *(undefined8 *)((int)puVar1 + 0xc) = *(undefined8 *)((int)param1 + 0xc);
  return puVar1;
}



/* F13981   WASM index 13981  Address 0x8103b6aa */

undefined4 * unnamed_function_13981(undefined4 *param1,undefined4 param2)

{
  *param1 = param2;
  *(undefined1 (*) [16])(param1 + 1) = ZEXT816(0);
  *(undefined1 *)(param1 + 5) = 0;
  *(undefined8 *)(param1 + 6) = 0;
  *(undefined1 *)(param1 + 8) = 0;
  *(undefined1 (*) [16])(param1 + 10) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 0xe) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 0x12) = ZEXT816(0);
  return param1;
}



/* F13982   WASM index 13982  Address 0x8103b72c */

void unnamed_function_13982(int param1)

{
  int *piVar1;
  int iVar2;
  int iStack_8;
  int *piStack_4;
  
  iStack_8 = *(int *)(param1 + 8);
  piStack_4 = *(int **)(param1 + 0xc);
  if (piStack_4 == (int *)0x0) {
    *(undefined4 *)(param1 + 8) = 0;
  }
  else {
    piStack_4[1] = piStack_4[1] + 1;
    piVar1 = *(int **)(param1 + 0xc);
    *(undefined8 *)(param1 + 8) = 0;
    if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
  }
  *(undefined1 *)(param1 + 0x14) = 0;
  *(undefined4 *)(param1 + 0x10) = 0;
  if (iStack_8 != 0) {
    unnamed_function_13568(&iStack_8,0);
    unnamed_function_13566(&iStack_8);
    unnamed_function_13565(&iStack_8);
  }
  piVar1 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar2 = piStack_4[1], piStack_4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F13983   WASM index 13983  Address 0x8103b853 */

void unnamed_function_13983(undefined1 (*param1) [16],int *param2)

{
  int *piVar1;
  undefined1 (*param1_00) [16];
  int iVar2;
  
  piVar1 = (int *)*param2;
  param1_00 = (undefined1 (*) [16])(piVar1 + 10);
  iVar2 = piVar1[4];
  if (iVar2 == 0) {
    iVar2 = *(int *)(*piVar1 + 0x4c);
    *(undefined8 *)(piVar1 + 0xe) = *(undefined8 *)(iVar2 + 0x40);
    *(undefined8 *)(piVar1 + 10) = *(undefined8 *)(iVar2 + 0x30);
    *(double *)(piVar1 + 0xc) = *(double *)(*piVar1 + 0xe0) * 0.9 + *(double *)(iVar2 + 0x38);
  }
  else {
    unnamed_function_6803(iVar2,1,0);
    if ((char)piVar1[5] == '\x01') {
      *(undefined8 *)(piVar1 + 0xe) = uRam001d68e8;
      *param1_00 = auRam001d68d8;
      unnamed_function_644(param1_00,iVar2 + 0x118);
    }
    else {
      *(undefined8 *)*param1_00 = *(undefined8 *)(iVar2 + 0x178);
      *(undefined8 *)(piVar1 + 0xc) = *(undefined8 *)(iVar2 + 0x180);
      *(undefined8 *)(piVar1 + 0xe) = *(undefined8 *)(iVar2 + 0x188);
    }
  }
  *(undefined8 *)param1[1] = *(undefined8 *)(piVar1 + 0xe);
  *param1 = *param1_00;
  return;
}



/* F13984   WASM index 13984  Address 0x8103b924 */

void unnamed_function_13984(int param1,uint param2)

{
  if (*(byte *)(param1 + 0x20) != param2) {
    *(char *)(param1 + 0x20) = (char)param2;
    if (*(int *)(param1 + 8) != 0) {
      unnamed_function_13568(param1 + 8,param2);
    }
    if (*(int *)(param1 + 0x18) != 0) {
      unnamed_function_13568(param1 + 0x18,param2);
    }
  }
  return;
}



/* F13985   WASM index 13985  Address 0x8103b960 */

void unnamed_function_13985(int param1)

{
  int iVar1;
  int *piVar2;
  
  unnamed_function_13982(param1);
  if (*(int *)(param1 + 0x18) != 0) {
    iVar1 = param1 + 0x18;
    unnamed_function_13568(iVar1,0);
    unnamed_function_13566(iVar1);
    unnamed_function_13565(iVar1);
    piVar2 = *(int **)(param1 + 0x1c);
    *(undefined8 *)(param1 + 0x18) = 0;
    if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar1 = piVar2[2];
      if ((iVar1 == 0) || (piVar2[2] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
  }
  *(undefined4 *)(param1 + 4) = 0;
  return;
}



/* F13986   WASM index 13986  Address 0x8103b9ee */

void unnamed_function_13986(int *param1,int param2)

{
  int iVar1;
  int iVar2;
  undefined8 *param1_00;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *param2_00;
  int param3;
  undefined4 *param1_01;
  undefined4 *puVar6;
  int iVar7;
  undefined8 uStack_18;
  int iStack_10;
  int iStack_c;
  int iStack_8;
  
  if (*(int **)(param2 + 0x2ac) == (int *)0x0) {
code_r0x8103ba38:
    param1[2] = 0;
    param1[0] = 0;
    param1[1] = 0;
    return;
  }
  iVar3 = **(int **)(param2 + 0x2ac);
  piVar4 = (int *)(iVar3 + 0x20);
  if (iVar3 == 0) {
    piVar4 = (int *)0x0;
  }
  if (piVar4 == (int *)0x0) goto code_r0x8103ba38;
  iVar1 = 0;
  iVar3 = piVar4[1];
  if (-1 < *(char *)((int)piVar4 + 0xb)) {
    iVar3 = (int)*(char *)((int)piVar4 + 0xb);
  }
  if (iVar3 == 0) goto code_r0x8103ba38;
  unnamed_function_191(&iStack_c,1);
  iVar3 = iStack_c;
  iVar5 = iStack_8 * 0xc;
  if (iStack_8 == 0) {
code_r0x8103bae4:
    if (iVar1 != iVar5) {
      if (*(char *)((int)piVar4 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_18,*piVar4,piVar4[1]);
      }
      else {
        iStack_10 = piVar4[2];
        uStack_18 = *(undefined8 *)piVar4;
      }
      param1_00 = (undefined8 *)export::_Znwm(0xc);
      param1[2] = 1;
      *param1 = (int)param1_00;
      if (iStack_10 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (param1_00,(undefined4)uStack_18,uStack_18._4_4_);
        param1[1] = 1;
        iVar3 = iStack_c;
        if (iStack_10 < 0) {
          unnamed_function_14769((undefined4)uStack_18);
          iVar3 = iStack_c;
        }
      }
      else {
        *(int *)(param1_00 + 1) = iStack_10;
        *param1_00 = uStack_18;
        param1[1] = 1;
        iVar3 = iStack_c;
      }
      goto code_r0x8103bba9;
    }
  }
  else {
    iVar1 = (int)*(char *)((int)piVar4 + 0xb);
    param2_00 = (int *)*piVar4;
    if (-1 < iVar1) {
      param2_00 = piVar4;
    }
    param3 = piVar4[1];
    if (-1 < iVar1) {
      param3 = iVar1;
    }
    iVar1 = 0;
    do {
      puVar6 = (undefined4 *)(iVar1 + iVar3);
      iVar7 = (int)*(char *)((int)puVar6 + 0xb);
      iVar2 = puVar6[1];
      if (-1 < iVar7) {
        iVar2 = iVar7;
      }
      if (param3 == iVar2) {
        param1_01 = (undefined4 *)*puVar6;
        if (-1 < iVar7) {
          param1_01 = puVar6;
        }
        iVar2 = unnamed_function_14743(param1_01,param2_00,param3);
        if (iVar2 == 0) goto code_r0x8103bae4;
      }
      iVar1 = iVar1 + 0xc;
    } while (iVar5 != iVar1);
  }
  param1[2] = 0;
  param1[0] = 0;
  param1[1] = 0;
code_r0x8103bba9:
  if (iVar3 == 0) {
    return;
  }
  iVar1 = iVar3;
  if (iStack_8 != 0) {
    iVar5 = iStack_8 * 0xc;
    do {
      if (*(char *)(iVar5 + iVar3 + -1) < '\0') {
        unnamed_function_14769(*(undefined4 *)(iVar5 + iVar3 + -0xc));
      }
      iVar5 = iVar5 + -0xc;
      iVar1 = iStack_c;
    } while (iVar5 != 0);
  }
  iStack_8 = (iVar3 - iVar1) / 0xc;
  unnamed_function_14769(iVar1);
  return;
}



/* F13987   WASM index 13987  Address 0x8103bc1e */

void unnamed_function_13987(int param1,int param2)

{
  undefined4 uVar1;
  int iVar2;
  double dVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined8 *puVar7;
  int iVar8;
  int iVar9;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined4 uStack_c8;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  uint uStack_b8;
  undefined1 auStack_b0 [4];
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  int iStack_a4;
  undefined1 uStack_a0;
  undefined1 auStack_98 [16];
  undefined1 auStack_88 [16];
  undefined1 auStack_78 [16];
  undefined4 uStack_68;
  undefined4 uStack_60;
  int iStack_5c;
  undefined1 uStack_58;
  undefined8 uStack_54;
  int iStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  char acStack_28 [8];
  undefined1 auStack_20 [12];
  int *piStack_14;
  undefined1 auStack_10 [12];
  int *piStack_4;
  
  iVar4 = *(int *)(*(int *)(param1 + 0x10) + 0x114);
  if (iVar4 == 0) {
    return;
  }
  iVar5 = param1 + 0x3c0;
  iVar2 = unnamed_function_5754(iVar5);
  if (iVar2 == 0) {
    return;
  }
  acStack_28[0] = '\0';
  _auStack_20 = ZEXT816(0);
  _auStack_10 = ZEXT816(0);
  if (param2 == 7) {
    uStack_2c = 5;
    uStack_30 = 0x166571;
    uStack_e8 = 0x500166571;
    uVar1 = unnamed_function_7014(iVar5,&uStack_e8);
code_r0x8103bd9d:
    unnamed_function_241(acStack_28,uVar1);
  }
  else {
    dVar3 = unnamed_function_2003();
    if ((int)FLOOR(dVar3 + dVar3) == 1) {
      uStack_40 = 0x13d670;
      uVar1 = 5;
      iVar2 = 0xb0;
    }
    else {
      uStack_38 = 0x12f5d3;
      uVar1 = 4;
      iVar2 = 0xb8;
    }
    *(undefined4 *)((int)&uStack_f0 + iVar2 + 4) = uVar1;
    uStack_d8 = *(undefined8 *)((int)&uStack_f0 + iVar2);
    uVar1 = unnamed_function_7014(iVar5,&uStack_d8);
    unnamed_function_241(acStack_28,uVar1);
    if (acStack_28[0] == '\x03') {
      iVar9 = (int)*(char *)(auStack_20._8_4_ + 0xb);
      iVar2 = *(int *)(auStack_20._8_4_ + 4);
      if (-1 < iVar9) {
        iVar2 = iVar9;
      }
      if (iVar2 == 4) {
        piVar6 = *(int **)auStack_20._8_4_;
        if (-1 < iVar9) {
          piVar6 = (int *)auStack_20._8_4_;
        }
        if (*piVar6 == 0x6c6c756e) {
          uStack_44 = 5;
          uStack_48 = 0x13d670;
          uStack_e0 = 0x50013d670;
          uVar1 = unnamed_function_7014(iVar5,&uStack_e0);
          goto code_r0x8103bd9d;
        }
      }
    }
  }
  iVar2 = unnamed_function_5754(acStack_28);
  if (iVar2 != 0) {
    if (acStack_28[0] == '\x03') {
      iVar5 = (int)*(char *)(auStack_20._8_4_ + 0xb);
      iVar2 = *(int *)(auStack_20._8_4_ + 4);
      if (-1 < iVar5) {
        iVar2 = iVar5;
      }
      if (iVar2 == 4) {
        piVar6 = *(int **)auStack_20._8_4_;
        if (-1 < iVar5) {
          piVar6 = (int *)auStack_20._8_4_;
        }
        if (*piVar6 == 0x6c6c756e) goto code_r0x8103c115;
      }
    }
    iVar2 = *(int *)(param1 + 0x4c);
    uStack_ac = 0;
    auStack_b0[0] = 0;
    uStack_a8 = 0;
    iStack_a4 = 0;
    uStack_a0 = 0;
    auStack_98 = ZEXT816(0);
    auStack_88 = ZEXT816(0);
    auStack_78 = ZEXT816(0);
    uStack_54 = 0;
    uStack_58 = 0;
    iStack_5c = 0x1743cc;
    uStack_60 = 0x8c9;
    iStack_4c = 0;
    unnamed_function_13986(&uStack_c0,param1);
    uVar1 = auStack_78._4_4_;
    if (auStack_78._4_4_ != 0) {
      if (auStack_78._8_4_ != 0) {
        iVar5 = auStack_78._8_4_ * 0xc;
        do {
          if (*(char *)(iVar5 + uVar1 + -1) < '\0') {
            unnamed_function_14769(*(undefined4 *)(iVar5 + uVar1 + -0xc));
          }
          iVar5 = iVar5 + -0xc;
        } while (iVar5 != 0);
      }
      unnamed_function_14769(auStack_78._4_4_);
    }
    auStack_78._4_4_ = uStack_c0;
    auStack_78._12_4_ = uStack_b8;
    auStack_78._8_4_ = uStack_bc;
    unnamed_function_5761(&uStack_d0,acStack_28);
    iVar5 = (uStack_c8 & 0x7fffffff) - 1;
    iVar9 = (int)uStack_c8._3_1_;
    if (-1 < iVar9) {
      iVar5 = 10;
    }
    iVar8 = uStack_d0._4_4_;
    if (-1 < iVar9) {
      iVar8 = iVar9;
    }
    if ((uint)(iVar5 - iVar8) < 4) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&uStack_d0,iVar5,(iVar8 - iVar5) + 4,iVar8,iVar8,0,4,0x1305c2);
    }
    else {
      puVar7 = (undefined8 *)uStack_d0;
      if (-1 < iVar9) {
        puVar7 = &uStack_d0;
      }
      *(undefined4 *)((int)puVar7 + iVar8) = 0x7661772e;
      iVar8 = iVar8 + 4;
      if ((int)uStack_c8 < 0) {
        uStack_d0 = CONCAT44(iVar8,(undefined8 *)uStack_d0);
      }
      else {
        uStack_c8 = CONCAT13((char)iVar8,(undefined3)uStack_c8) & 0x7fffffff;
      }
      *(undefined1 *)(iVar8 + (int)puVar7) = 0;
    }
    uStack_b8 = uStack_c8;
    uStack_c0 = (undefined4)uStack_d0;
    uStack_bc = (undefined4)((ulonglong)uStack_d0 >> 0x20);
    uStack_d0 = 0;
    uStack_c8 = 0;
    unnamed_function_3721
              (iVar4,&uStack_c0,-*(double *)(iVar2 + 0x30),*(double *)(iVar2 + 0x38),
               *(double *)(iVar2 + 0x40),auStack_b0);
    if ((int)uStack_b8 < 0) {
      unnamed_function_14769(uStack_c0);
    }
    if ((int)uStack_c8 < 0) {
      unnamed_function_14769((undefined8 *)uStack_d0);
    }
    if (iStack_4c < 0) {
      unnamed_function_14769((undefined4)uStack_54);
    }
    if (*(uint *)(iStack_5c + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_5c + 4) * 4))(uStack_68);
    }
    uVar1 = auStack_78._4_4_;
    if (auStack_78._4_4_ != 0) {
      iVar4 = auStack_78._4_4_;
      if (auStack_78._8_4_ != 0) {
        iVar4 = auStack_78._8_4_ * 0xc;
        do {
          iVar2 = iVar4 + uVar1;
          if (*(char *)(iVar2 + -1) < '\0') {
            unnamed_function_14769(*(undefined4 *)(iVar2 + -0xc));
          }
          iVar4 = iVar4 + -0xc;
        } while (iVar4 != 0);
        iVar4 = auStack_78._4_4_;
      }
      auStack_78._8_4_ = (uVar1 - iVar4) / 0xc;
      unnamed_function_14769(iVar4);
    }
    if (auStack_78[3] < '\0') {
      unnamed_function_14769(auStack_88._8_4_);
    }
    if (iStack_a4 < 0) {
      unnamed_function_14769(uStack_ac);
    }
  }
code_r0x8103c115:
  piVar6 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar4 = piStack_4[1], piStack_4[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar4 = piVar6[2];
    if ((iVar4 == 0) || (piVar6[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  uVar1 = auStack_10._4_4_;
  if (((int *)auStack_10._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_10._4_4_ + 4), *(int *)(auStack_10._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_10._4_4_ + 8) * 4))(auStack_10._4_4_);
    iVar4 = *(int *)(uVar1 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  piVar6 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar4 = piStack_14[1], piStack_14[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar4 = piVar6[2];
    if ((iVar4 == 0) || (piVar6[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  return;
}



/* F13988   WASM index 13988  Address 0x8103c21e */

void unnamed_function_13988(int *param1,int param2)

{
  int *piVar1;
  int iStack_18;
  int *piStack_14;
  int **ppiStack_10;
  int *piStack_c;
  int *piStack_8;
  
  if (*(char *)(param2 + 0x10) == '\x04') {
    piVar1 = (int *)*param1;
    piStack_14 = (int *)(*piVar1 + piVar1[1] * 4);
    piStack_c = &iStack_18;
    ppiStack_10 = &piStack_14;
    if (piVar1[1] == piVar1[2]) {
      iStack_18 = param2;
      piStack_8 = piVar1;
      unnamed_function_350(&ppiStack_10);
    }
    else {
      *piStack_14 = param2;
      piStack_14 = piStack_14 + 1;
    }
    piVar1[1] = (int)piStack_14 - *piVar1 >> 2;
  }
  return;
}



/* F13989   WASM index 13989  Address 0x8103c2ba */

void unnamed_function_13989
               (undefined1 (*param1) [16],undefined1 (*param2) [16],int param3,uint param4)

{
  bool bVar1;
  uint uVar2;
  undefined1 (*pauVar3) [16];
  undefined1 (*pauVar4) [16];
  undefined1 (*pauVar5) [16];
  undefined1 (*pauVar6) [16];
  int iVar7;
  int iVar8;
  undefined1 (*pauVar9) [16];
  undefined1 (*pauVar10) [16];
  uint uVar11;
  uint uVar12;
  uint uVar13;
  undefined1 (*pauVar14) [16];
  double dVar15;
  double dVar16;
  undefined8 uVar17;
  undefined1 auVar18 [16];
  uint uVar19;
  double dVar20;
  uint uVar21;
  
code_r0x8103c2cb:
  pauVar4 = param2 + -1;
  pauVar9 = param2 + -3;
  pauVar10 = param2 + -2;
  pauVar3 = param1;
code_r0x8103c2e2:
  do {
    do {
      param1 = pauVar3;
      uVar11 = (int)param2 - (int)param1 >> 4;
      if (uVar11 == 0) {
        return;
      }
      if (uVar11 == 1) {
        return;
      }
      if (uVar11 == 2) {
        if (*(double *)*param1 <= *(double *)param2[-1]) {
          return;
        }
code_r0x8103cfcd:
        auVar18 = *param1;
        *param1 = param2[-1];
        param2[-1] = auVar18;
        return;
      }
      if (uVar11 == 3) {
        pauVar3 = param1 + 1;
        pauVar4 = param2 + -1;
        dVar15 = *(double *)param1[1];
        if (dVar15 < *(double *)*param1) {
          if (dVar15 <= *(double *)*pauVar4) {
            auVar18 = *pauVar3;
            param1[1] = *param1;
            *param1 = auVar18;
            if (*(double *)param1[1] <= *(double *)*pauVar4) {
              return;
            }
            auVar18 = *pauVar3;
            *pauVar3 = *pauVar4;
            *pauVar4 = auVar18;
            return;
          }
          goto code_r0x8103cfcd;
        }
        if (dVar15 <= *(double *)*pauVar4) {
          return;
        }
        auVar18 = param1[1];
        *pauVar3 = *pauVar4;
        *pauVar4 = auVar18;
        if (*(double *)*param1 <= *(double *)param1[1]) {
          return;
        }
        auVar18 = *pauVar3;
code_r0x8103cfeb:
        param1[1] = *param1;
        *param1 = auVar18;
        return;
      }
      if (uVar11 == 4) {
        pauVar3 = param2 + -1;
        pauVar4 = param1 + 2;
        pauVar9 = param1 + 1;
        dVar15 = *(double *)param1[2];
        dVar16 = *(double *)param1[1];
        if (*(double *)*param1 <= dVar16) {
          if (dVar15 < dVar16) {
            auVar18 = param1[1];
            *pauVar9 = *pauVar4;
            param1[2] = auVar18;
            if (*(double *)param1[1] < *(double *)*param1) {
              auVar18 = *pauVar9;
              param1[1] = *param1;
              *param1 = auVar18;
            }
          }
        }
        else if (dVar15 < dVar16) {
          auVar18 = *pauVar4;
          param1[2] = *param1;
          *param1 = auVar18;
        }
        else {
          auVar18 = *pauVar9;
          param1[1] = *param1;
          *param1 = auVar18;
          if (dVar15 < *(double *)param1[1]) {
            auVar18 = *pauVar4;
            *pauVar4 = *pauVar9;
            *pauVar9 = auVar18;
          }
        }
        if (*(double *)*pauVar4 <= *(double *)*pauVar3) {
          return;
        }
        auVar18 = *pauVar4;
        *pauVar4 = *pauVar3;
        *pauVar3 = auVar18;
        if (*(double *)*pauVar9 <= *(double *)*pauVar4) {
          return;
        }
        auVar18 = param1[1];
        *pauVar9 = *pauVar4;
        param1[2] = auVar18;
        if (*(double *)*param1 <= *(double *)param1[1]) {
          return;
        }
        auVar18 = *pauVar9;
        goto code_r0x8103cfeb;
      }
      if (uVar11 == 5) {
        unnamed_function_13991(param1,param1 + 1,param1 + 2,param1 + 3,param2 + -1);
        return;
      }
      if ((int)uVar11 < 0x18) {
        pauVar3 = param1 + 1;
        if ((param4 & 1) == 0) {
          if (param2 == param1 || pauVar3 == param2) {
            return;
          }
          pauVar4 = param1 + -1;
          do {
            pauVar9 = pauVar3;
            dVar15 = *(double *)param1[1];
            if (dVar15 < *(double *)*param1) {
              uVar17 = *(undefined8 *)(param1[1] + 8);
              pauVar3 = pauVar4;
              do {
                pauVar10 = pauVar3;
                pauVar10[2] = pauVar10[1];
                pauVar3 = pauVar10 + -1;
              } while (dVar15 < *(double *)*pauVar10);
              *(undefined8 *)(pauVar10[1] + 8) = uVar17;
              *(double *)pauVar10[1] = dVar15;
            }
            pauVar4 = pauVar4 + 1;
            pauVar3 = pauVar9 + 1;
            param1 = pauVar9;
          } while (pauVar3 != param2);
          return;
        }
        if (param2 == param1 || pauVar3 == param2) {
          return;
        }
        iVar7 = 0;
        pauVar4 = param1;
        goto code_r0x8103c557;
      }
      if (param3 == 0) {
        if (param2 == param1) {
          return;
        }
        uVar12 = uVar11 - 2 >> 1;
        uVar21 = uVar12;
        goto code_r0x8103c67f;
      }
      pauVar3 = (undefined1 (*) [16])(*param1 + (uVar11 & 0x1ffffffe) * 8);
      dVar15 = *(double *)*pauVar4;
      if (uVar11 < 0x81) {
        dVar16 = *(double *)*param1;
        if (*(double *)*pauVar3 <= dVar16) {
          if (dVar15 < dVar16) {
            auVar18 = *param1;
            *param1 = *pauVar4;
            *pauVar4 = auVar18;
            if (*(double *)*param1 < *(double *)*pauVar3) {
              auVar18 = *pauVar3;
              *pauVar3 = *param1;
              *param1 = auVar18;
            }
          }
        }
        else if (dVar15 < dVar16) {
          auVar18 = *pauVar3;
          *pauVar3 = *pauVar4;
          *pauVar4 = auVar18;
        }
        else {
          auVar18 = *pauVar3;
          *pauVar3 = *param1;
          *param1 = auVar18;
          if (*(double *)*pauVar4 < *(double *)*param1) {
            auVar18 = *param1;
            *param1 = *pauVar4;
            *pauVar4 = auVar18;
          }
        }
      }
      else {
        dVar16 = *(double *)*pauVar3;
        if (*(double *)*param1 <= dVar16) {
          if (dVar15 < dVar16) {
            auVar18 = *pauVar3;
            *pauVar3 = *pauVar4;
            *pauVar4 = auVar18;
            if (*(double *)*pauVar3 < *(double *)*param1) {
              auVar18 = *param1;
              *param1 = *pauVar3;
              *pauVar3 = auVar18;
            }
          }
        }
        else if (dVar15 < dVar16) {
          auVar18 = *param1;
          *param1 = *pauVar4;
          *pauVar4 = auVar18;
        }
        else {
          auVar18 = *param1;
          *param1 = *pauVar3;
          *pauVar3 = auVar18;
          if (*(double *)*pauVar4 < *(double *)*pauVar3) {
            auVar18 = *pauVar3;
            *pauVar3 = *pauVar4;
            *pauVar4 = auVar18;
          }
        }
        pauVar5 = param1 + 1;
        pauVar14 = pauVar3 + -1;
        dVar15 = *(double *)*pauVar14;
        if (*(double *)param1[1] <= dVar15) {
          if (*(double *)*pauVar10 < dVar15) {
            auVar18 = *pauVar14;
            *pauVar14 = *pauVar10;
            *pauVar10 = auVar18;
            if (*(double *)*pauVar14 < *(double *)*pauVar5) {
              auVar18 = *pauVar5;
              *pauVar5 = *pauVar14;
              *pauVar14 = auVar18;
            }
          }
        }
        else if (*(double *)*pauVar10 < dVar15) {
          auVar18 = *pauVar5;
          *pauVar5 = *pauVar10;
          *pauVar10 = auVar18;
        }
        else {
          auVar18 = *pauVar5;
          *pauVar5 = *pauVar14;
          *pauVar14 = auVar18;
          if (*(double *)*pauVar10 < *(double *)*pauVar14) {
            auVar18 = *pauVar14;
            *pauVar14 = *pauVar10;
            *pauVar10 = auVar18;
          }
        }
        pauVar5 = pauVar3 + 1;
        pauVar6 = param1 + 2;
        dVar15 = *(double *)pauVar3[1];
        if (*(double *)param1[2] <= dVar15) {
          if (*(double *)*pauVar9 < dVar15) {
            auVar18 = *pauVar5;
            *pauVar5 = *pauVar9;
            *pauVar9 = auVar18;
            if (*(double *)*pauVar5 < *(double *)*pauVar6) {
              auVar18 = *pauVar6;
              *pauVar6 = *pauVar5;
              *pauVar5 = auVar18;
            }
          }
        }
        else if (*(double *)*pauVar9 < dVar15) {
          auVar18 = *pauVar6;
          *pauVar6 = *pauVar9;
          *pauVar9 = auVar18;
        }
        else {
          auVar18 = *pauVar6;
          *pauVar6 = *pauVar5;
          *pauVar5 = auVar18;
          if (*(double *)*pauVar9 < *(double *)*pauVar5) {
            auVar18 = *pauVar5;
            *pauVar5 = *pauVar9;
            *pauVar9 = auVar18;
          }
        }
        dVar15 = *(double *)*pauVar3;
        if (*(double *)*pauVar14 <= dVar15) {
          if (*(double *)pauVar3[1] < dVar15) {
            dVar15 = *(double *)*pauVar5;
            uVar17 = *(undefined8 *)(pauVar3[1] + 8);
            pauVar3[1] = *pauVar3;
            *(undefined8 *)(*pauVar3 + 8) = uVar17;
            *(double *)*pauVar3 = dVar15;
            if (dVar15 < *(double *)*pauVar14) {
              auVar18 = *pauVar3;
              *pauVar3 = *pauVar14;
              *pauVar14 = auVar18;
            }
          }
        }
        else if (*(double *)pauVar3[1] < dVar15) {
          auVar18 = *pauVar5;
          *pauVar5 = *pauVar14;
          *pauVar14 = auVar18;
        }
        else {
          auVar18 = *pauVar3;
          *pauVar3 = *pauVar14;
          *pauVar14 = auVar18;
          if (*(double *)pauVar3[1] < *(double *)*pauVar3) {
            auVar18 = *pauVar5;
            pauVar3[1] = *pauVar3;
            *pauVar3 = auVar18;
          }
        }
        auVar18 = *param1;
        *param1 = *pauVar3;
        *pauVar3 = auVar18;
      }
      param3 = param3 + -1;
      dVar15 = *(double *)*param1;
      if (((param4 & 1) == 0) && (dVar15 <= *(double *)param1[-1])) {
        pauVar3 = param1;
        if (dVar15 < *(double *)*pauVar4) goto code_r0x8103cdc7;
        goto code_r0x8103cda2;
      }
      uVar17 = *(undefined8 *)(*param1 + 8);
      iVar7 = 0;
      do {
        iVar8 = iVar7;
        iVar7 = iVar8 + 0x10;
      } while (*(double *)(param1[1] + iVar8) < dVar15);
      pauVar14 = (undefined1 (*) [16])(param1[1] + iVar8);
      pauVar5 = param2;
      if (iVar8 + 0x10 == 0x10) {
        do {
          if (pauVar5 <= pauVar14) break;
          pauVar5 = pauVar5 + -1;
        } while (dVar15 <= *(double *)*pauVar5);
      }
      else {
        do {
          pauVar5 = pauVar5 + -1;
        } while (dVar15 <= *(double *)*pauVar5);
      }
      pauVar3 = pauVar14;
      pauVar6 = pauVar5;
      if (pauVar14 < pauVar5) {
        do {
          auVar18 = *pauVar3;
          *pauVar3 = *pauVar6;
          *pauVar6 = auVar18;
          do {
            pauVar3 = pauVar3 + 1;
          } while (*(double *)*pauVar3 < dVar15);
          do {
            pauVar6 = pauVar6 + -1;
          } while (dVar15 <= *(double *)*pauVar6);
        } while (pauVar3 < pauVar6);
      }
      pauVar6 = pauVar3 + -1;
      if (pauVar6 != param1) {
        *param1 = *pauVar6;
      }
      *(double *)*pauVar6 = dVar15;
      *(undefined8 *)(pauVar3[-1] + 8) = uVar17;
      if (pauVar14 < pauVar5) break;
      iVar7 = unnamed_function_13990(param1,pauVar6);
      iVar8 = unnamed_function_13990(pauVar3,param2);
      if (iVar8 != 0) {
        param2 = pauVar6;
        if (iVar7 != 0) {
          return;
        }
        goto code_r0x8103c2cb;
      }
    } while (iVar7 != 0);
    unnamed_function_13989(param1,pauVar6,param3,param4 & 1);
    param4 = 0;
  } while( true );
code_r0x8103c557:
  pauVar9 = pauVar3;
  dVar15 = *(double *)pauVar4[1];
  if (dVar15 < *(double *)*pauVar4) {
    uVar17 = *(undefined8 *)(pauVar4[1] + 8);
    *pauVar9 = *pauVar4;
    iVar8 = iVar7;
    pauVar3 = param1;
    if (param1 != pauVar4) {
      do {
        pauVar3 = (undefined1 (*) [16])(*param1 + iVar8);
        if (*(double *)pauVar3[-1] <= dVar15) break;
        *pauVar3 = pauVar3[-1];
        iVar8 = iVar8 + -0x10;
        pauVar3 = param1;
      } while (iVar8 != 0);
    }
    *(undefined8 *)(*pauVar3 + 8) = uVar17;
    *(double *)*pauVar3 = dVar15;
  }
  iVar7 = iVar7 + 0x10;
  pauVar3 = pauVar9 + 1;
  pauVar4 = pauVar9;
  if (pauVar9 + 1 == param2) {
    return;
  }
  goto code_r0x8103c557;
code_r0x8103c67f:
  do {
    if (uVar21 <= uVar12) {
      uVar19 = uVar21 * 2 | 1;
      uVar13 = uVar21 * 2 + 2;
      if (uVar13 < uVar11) {
        dVar16 = *(double *)param1[uVar19];
        dVar15 = *(double *)param1[uVar13];
        if (*(double *)param1[uVar13] <= dVar16) {
          uVar13 = uVar19;
          dVar15 = dVar16;
        }
      }
      else {
        uVar13 = uVar19;
        dVar15 = *(double *)param1[uVar19];
      }
      dVar16 = *(double *)param1[uVar21];
      if (dVar16 <= dVar15) {
        uVar17 = *(undefined8 *)(param1[uVar21] + 8);
        uVar19 = uVar21;
        do {
          uVar2 = uVar13;
          pauVar3 = param1 + uVar2;
          param1[uVar19] = *pauVar3;
          if ((int)uVar12 < (int)uVar2) break;
          uVar19 = uVar2 * 2 | 1;
          uVar13 = uVar2 * 2 + 2;
          if ((int)uVar13 < (int)uVar11) {
            dVar20 = *(double *)param1[uVar19];
            dVar15 = *(double *)param1[uVar13];
            if (*(double *)param1[uVar13] <= dVar20) {
              uVar13 = uVar19;
              dVar15 = dVar20;
            }
          }
          else {
            uVar13 = uVar19;
            dVar15 = *(double *)param1[uVar19];
          }
          uVar19 = uVar2;
        } while (dVar16 <= dVar15);
        *(undefined8 *)(*pauVar3 + 8) = uVar17;
        *(double *)*pauVar3 = dVar16;
      }
    }
    bVar1 = 0 < (int)uVar21;
    uVar21 = uVar21 - 1;
  } while (bVar1);
  do {
    auVar18 = *param1;
    uVar21 = 0;
    pauVar3 = param1;
    do {
      uVar13 = uVar21 * 2 | 1;
      uVar19 = uVar21 * 2 + 2;
      uVar12 = uVar13;
      pauVar4 = pauVar3 + uVar21 + 1;
      if (((int)uVar19 < (int)uVar11) &&
         (pauVar4 = pauVar3 + uVar21 + 2, uVar12 = uVar19,
         *(double *)*pauVar4 <= *(double *)pauVar3[uVar21 + 1])) {
        uVar12 = uVar13;
        pauVar4 = pauVar3 + uVar21 + 1;
      }
      *pauVar3 = *pauVar4;
      uVar21 = uVar12;
      pauVar3 = pauVar4;
    } while ((int)uVar12 <= (int)(uVar11 - 2 >> 1));
    param2 = param2 + -1;
    if (param2 == pauVar4) {
      *pauVar4 = auVar18;
    }
    else {
      *pauVar4 = *param2;
      *param2 = auVar18;
      iVar7 = (int)pauVar4 + (0x10 - (int)param1) >> 4;
      if (1 < iVar7) {
        dVar15 = *(double *)*pauVar4;
        uVar21 = iVar7 - 2U >> 1;
        if (*(double *)param1[uVar21] < dVar15) {
          uVar17 = *(undefined8 *)(*pauVar4 + 8);
          pauVar3 = param1 + uVar21;
          do {
            pauVar9 = pauVar3;
            *pauVar4 = *pauVar9;
            if (uVar21 == 0) break;
            uVar21 = uVar21 - 1 >> 1;
            pauVar4 = pauVar9;
            pauVar3 = param1 + uVar21;
          } while (*(double *)param1[uVar21] < dVar15);
          *(undefined8 *)(*pauVar9 + 8) = uVar17;
          *(double *)*pauVar9 = dVar15;
        }
      }
    }
    bVar1 = (int)uVar11 < 3;
    uVar11 = uVar11 - 1;
    if (bVar1) {
      return;
    }
  } while( true );
  while (*(double *)*pauVar3 <= dVar15) {
code_r0x8103cda2:
    pauVar3 = pauVar3 + 1;
    if (param2 <= pauVar3) break;
  }
code_r0x8103cdd9:
  pauVar5 = param2;
  if (pauVar3 < param2) {
    do {
      pauVar5 = pauVar5 + -1;
    } while (dVar15 < *(double *)*pauVar5);
  }
  uVar17 = *(undefined8 *)(*param1 + 8);
  if (pauVar3 < pauVar5) {
    do {
      auVar18 = *pauVar3;
      *pauVar3 = *pauVar5;
      *pauVar5 = auVar18;
      do {
        pauVar3 = pauVar3 + 1;
      } while (*(double *)*pauVar3 <= dVar15);
      do {
        pauVar5 = pauVar5 + -1;
      } while (dVar15 < *(double *)*pauVar5);
    } while (pauVar3 < pauVar5);
  }
  pauVar5 = pauVar3 + -1;
  if (pauVar5 != param1) {
    *param1 = *pauVar5;
  }
  *(double *)*pauVar5 = dVar15;
  *(undefined8 *)(pauVar3[-1] + 8) = uVar17;
  param4 = 0;
  goto code_r0x8103c2e2;
code_r0x8103cdc7:
  do {
    pauVar3 = pauVar3 + 1;
  } while (*(double *)*pauVar3 <= dVar15);
  goto code_r0x8103cdd9;
}



/* F13990   WASM index 13990  Address 0x8103d002 */

undefined4 unnamed_function_13990(undefined1 (*param1) [16],undefined1 (*param2) [16])

{
  undefined1 (*pauVar1) [16];
  int iVar2;
  undefined1 (*pauVar3) [16];
  undefined1 (*pauVar4) [16];
  int iVar5;
  int iVar6;
  double dVar7;
  double dVar8;
  undefined8 uVar9;
  undefined1 auVar10 [16];
  double dVar11;
  
  iVar6 = 0;
  iVar5 = 0;
  iVar2 = (int)param2 - (int)param1 >> 4;
  if ((iVar2 != 0) && (iVar2 != 1)) {
    if (iVar2 == 2) {
      if (*(double *)param2[-1] < *(double *)*param1) {
code_r0x8103d406:
        auVar10 = *param1;
        *param1 = param2[-1];
        param2[-1] = auVar10;
        return 1;
      }
    }
    else if (iVar2 == 3) {
      pauVar1 = param1 + 1;
      pauVar3 = param2 + -1;
      dVar7 = *(double *)param1[1];
      if (*(double *)*param1 <= dVar7) {
        if (*(double *)*pauVar3 < dVar7) {
          auVar10 = param1[1];
          *pauVar1 = *pauVar3;
          *pauVar3 = auVar10;
          if (*(double *)param1[1] < *(double *)*param1) {
code_r0x8103d426:
            auVar10 = param1[1];
            param1[1] = *param1;
            *param1 = auVar10;
            return 1;
          }
        }
      }
      else {
        if (*(double *)*pauVar3 < dVar7) goto code_r0x8103d406;
        auVar10 = *pauVar1;
        param1[1] = *param1;
        *param1 = auVar10;
        if (*(double *)*pauVar3 < *(double *)param1[1]) {
          auVar10 = *pauVar1;
          *pauVar1 = *pauVar3;
          *pauVar3 = auVar10;
          return 1;
        }
      }
    }
    else if (iVar2 == 4) {
      pauVar1 = param2 + -1;
      pauVar3 = param1 + 2;
      pauVar4 = param1 + 1;
      dVar7 = *(double *)param1[2];
      dVar8 = *(double *)param1[1];
      dVar11 = *(double *)*param1;
      if (dVar11 <= dVar8) {
        if (dVar7 < dVar8) {
          dVar7 = *(double *)*pauVar3;
          uVar9 = *(undefined8 *)(param1[2] + 8);
          *pauVar3 = *pauVar4;
          *(undefined8 *)(param1[1] + 8) = uVar9;
          *(double *)*pauVar4 = dVar7;
          if (dVar7 < dVar11) {
            auVar10 = *pauVar4;
            param1[1] = *param1;
            *param1 = auVar10;
          }
        }
      }
      else if (dVar7 < dVar8) {
        auVar10 = *pauVar3;
        param1[2] = *param1;
        *param1 = auVar10;
      }
      else {
        auVar10 = *pauVar4;
        param1[1] = *param1;
        *param1 = auVar10;
        if (dVar7 < *(double *)param1[1]) {
          auVar10 = *pauVar3;
          *pauVar3 = *pauVar4;
          *pauVar4 = auVar10;
        }
      }
      if (*(double *)*pauVar1 < *(double *)*pauVar3) {
        auVar10 = *pauVar3;
        *pauVar3 = *pauVar1;
        *pauVar1 = auVar10;
        if (*(double *)*pauVar3 < *(double *)*pauVar4) {
          auVar10 = param1[1];
          *pauVar4 = *pauVar3;
          param1[2] = auVar10;
          if (*(double *)param1[1] < *(double *)*param1) goto code_r0x8103d426;
        }
      }
    }
    else {
      if (iVar2 == 5) {
        unnamed_function_13991(param1,param1 + 1,param1 + 2,param1 + 3,param2 + -1);
        return 1;
      }
      pauVar3 = param1 + 1;
      pauVar1 = param1 + 2;
      dVar7 = *(double *)param1[2];
      dVar8 = *(double *)param1[1];
      dVar11 = *(double *)*param1;
      if (dVar11 <= dVar8) {
        if (dVar7 < dVar8) {
          dVar7 = *(double *)*pauVar1;
          uVar9 = *(undefined8 *)(param1[2] + 8);
          *pauVar1 = *pauVar3;
          *(undefined8 *)(param1[1] + 8) = uVar9;
          *(double *)*pauVar3 = dVar7;
          if (dVar7 < dVar11) {
            auVar10 = *pauVar3;
            param1[1] = *param1;
            *param1 = auVar10;
          }
        }
      }
      else if (dVar7 < dVar8) {
        auVar10 = *pauVar1;
        param1[2] = *param1;
        *param1 = auVar10;
      }
      else {
        auVar10 = *pauVar3;
        param1[1] = *param1;
        *param1 = auVar10;
        if (dVar7 < *(double *)param1[1]) {
          auVar10 = *pauVar1;
          *pauVar1 = *pauVar3;
          *pauVar3 = auVar10;
        }
      }
      for (pauVar3 = param1 + 3; pauVar3 != param2; pauVar3 = pauVar3 + 1) {
        dVar7 = *(double *)*pauVar3;
        if (dVar7 < *(double *)*pauVar1) {
          uVar9 = *(undefined8 *)(*pauVar3 + 8);
          *pauVar3 = *pauVar1;
          iVar2 = iVar6;
          do {
            pauVar1 = (undefined1 (*) [16])(param1[2] + iVar2);
            if (*(double *)*(undefined1 (*) [16])(param1[1] + iVar2) <= dVar7) break;
            *(undefined1 (*) [16])(param1[2] + iVar2) = *(undefined1 (*) [16])(param1[1] + iVar2);
            iVar2 = iVar2 + -0x10;
            pauVar1 = param1;
          } while (iVar2 != -0x20);
          *(undefined8 *)(*pauVar1 + 8) = uVar9;
          *(double *)*pauVar1 = dVar7;
          iVar5 = iVar5 + 1;
          if (iVar5 == 8) {
            return (uint)(pauVar3 + 1 == param2);
          }
        }
        iVar6 = iVar6 + 0x10;
        pauVar1 = pauVar3;
      }
    }
  }
  return 1;
}



/* F13991   WASM index 13991  Address 0x8103d447 */

void unnamed_function_13991
               (undefined1 (*param1) [16],undefined1 (*param2) [16],undefined1 (*param3) [16],
               undefined1 (*param4) [16],undefined1 (*param5) [16])

{
  double dVar1;
  undefined1 auVar2 [16];
  
  dVar1 = *(double *)*param2;
  if (*(double *)*param1 <= dVar1) {
    if (*(double *)*param3 < dVar1) {
      auVar2 = *param2;
      *param2 = *param3;
      *param3 = auVar2;
      if (*(double *)*param2 < *(double *)*param1) {
        auVar2 = *param1;
        *param1 = *param2;
        *param2 = auVar2;
      }
    }
  }
  else if (*(double *)*param3 < dVar1) {
    auVar2 = *param1;
    *param1 = *param3;
    *param3 = auVar2;
  }
  else {
    auVar2 = *param1;
    *param1 = *param2;
    *param2 = auVar2;
    if (*(double *)*param3 < *(double *)*param2) {
      auVar2 = *param2;
      *param2 = *param3;
      *param3 = auVar2;
    }
  }
  if (*(double *)*param4 < *(double *)*param3) {
    auVar2 = *param3;
    *param3 = *param4;
    *param4 = auVar2;
    if (*(double *)*param3 < *(double *)*param2) {
      auVar2 = *param2;
      *param2 = *param3;
      *param3 = auVar2;
      if (*(double *)*param2 < *(double *)*param1) {
        auVar2 = *param1;
        *param1 = *param2;
        *param2 = auVar2;
      }
    }
  }
  if (*(double *)*param5 < *(double *)*param4) {
    auVar2 = *param4;
    *param4 = *param5;
    *param5 = auVar2;
    if (*(double *)*param4 < *(double *)*param3) {
      auVar2 = *param3;
      *param3 = *param4;
      *param4 = auVar2;
      if (*(double *)*param3 < *(double *)*param2) {
        auVar2 = *param2;
        *param2 = *param3;
        *param3 = auVar2;
        if (*(double *)*param2 < *(double *)*param1) {
          auVar2 = *param1;
          *param1 = *param2;
          *param2 = auVar2;
        }
      }
    }
  }
  return;
}



/* F13992   WASM index 13992  Address 0x8103d652 */

undefined4 unnamed_function_13992(uint param1)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  if (cRam001f5284 == '\0') {
    _uRam001f5270 = ZEXT816(0);
    uRam001f5280 = 0x3f800000;
    unnamed_function_14685(0x3826);
    cRam001f5284 = '\x01';
  }
  if ((uRam001f5270._4_4_ != 0) && (iRam001f527c != 0)) {
    uVar2 = uRam001f5270._4_4_ - 1 & param1;
    uVar4 = popcnt(uRam001f5270._4_4_);
    if ((1 < uVar4) && (uVar2 = param1, uRam001f5270._4_4_ <= param1)) {
      uVar2 = param1 % uRam001f5270._4_4_;
    }
    piVar1 = *(int **)((int)uRam001f5270 + uVar2 * 4);
    if ((piVar1 != (int *)0x0) && (piVar1 = (int *)*piVar1, piVar1 != (int *)0x0)) {
      do {
        uVar3 = piVar1[1];
        if (param1 == uVar3) {
          if (piVar1[2] == param1) {
            return piVar1[3];
          }
        }
        else {
          if (uVar4 < 2) {
            uVar3 = uVar3 & uRam001f5270._4_4_ - 1;
          }
          else if (uRam001f5270._4_4_ <= uVar3) {
            uVar3 = uVar3 % uRam001f5270._4_4_;
          }
          if (uVar3 != uVar2) {
            return 0;
          }
        }
        piVar1 = (int *)*piVar1;
      } while (piVar1 != (int *)0x0);
    }
  }
  return 0;
}



/* F13993   WASM index 13993  Address 0x8103d768 */

void unnamed_function_13993(undefined4 param1)

{
  int *param1_00;
  undefined4 param1_01;
  int param1_02;
  int iVar1;
  
  param1_00 = (int *)iRam001f5278;
  iVar1 = iRam001f5270;
  while (param1_00 != (int *)0x0) {
    param1_02 = param1_00[3];
    iRam001f5270 = iVar1;
    param1_00[3] = 0;
    iVar1 = *param1_00;
    if (param1_02 != 0) {
      param1_01 = unnamed_function_14003(param1_02);
      unnamed_function_14769(param1_01);
    }
    unnamed_function_14769(param1_00);
    param1_00 = (int *)iVar1;
    iVar1 = iRam001f5270;
  }
  iRam001f5270 = 0;
  if (iVar1 != 0) {
    unnamed_function_14769(iVar1);
  }
  return;
}



/* F13994_preview_create   WASM index 13994  Address 0x8103d7ce */

void unnamed_function_13994(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char cVar1;
  bool bVar2;
  uint *param3_00;
  char *pcVar3;
  undefined1 (*pauVar4) [16];
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined8 *puVar8;
  int *piVar9;
  int *piVar10;
  uint uVar11;
  undefined8 uVar12;
  int *piVar13;
  undefined8 uStack_248;
  double dStack_240;
  undefined8 uStack_238;
  undefined1 auStack_230 [16];
  undefined8 uStack_220;
  undefined8 uStack_218;
  double dStack_210;
  undefined8 uStack_208;
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  double dStack_1e0;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  double dStack_1b0;
  undefined8 uStack_1a8;
  undefined1 auStack_1a0 [16];
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined1 auStack_150 [16];
  undefined8 uStack_140;
  undefined1 auStack_138 [16];
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  double dStack_110;
  undefined8 uStack_108;
  undefined1 auStack_100 [16];
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined1 (*pauStack_e8) [16];
  int *piStack_e4;
  double dStack_e0;
  undefined8 uStack_d8;
  undefined1 auStack_d0 [16];
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined1 auStack_a0 [16];
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined1 (*pauStack_88) [16];
  int *piStack_84;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined1 auStack_70 [16];
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  uint *puStack_10;
  int iStack_c;
  int *piStack_8;
  undefined4 uStack_4;
  
  param3_00 = (uint *)export::_Znwm(0x28);
  param3_00[9] = 0;
  param3_00[7] = 0;
  param3_00[8] = 0;
  *(undefined1 (*) [16])(param3_00 + 3) = ZEXT816(0);
  *param3_00 = uRam001de850;
  uRam001de850 = uRam001de850 + 1;
  unnamed_function_1523(&pauStack_88);
  *(ulonglong *)(param3_00 + 1) = CONCAT44(piStack_84,pauStack_88);
  uStack_18 = 6;
  uStack_1c = 0x134494;
  uStack_120 = 0x600134494;
  pcVar3 = (char *)unnamed_function_7014(param3,&uStack_120);
  uStack_b0._0_4_ = CONCAT13(8,(undefined3)uStack_b0);
  uStack_b0 = (double)((ulonglong)uStack_b0 & 0xffffffffffffff00);
  uStack_b8 = 0x647261646e617473;
  puVar8 = *(undefined8 **)(pcVar3 + 0x10);
  if (*pcVar3 != '\x03') {
    puVar8 = &uStack_b8;
  }
  if (*(char *)((int)puVar8 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&pauStack_88,*(undefined4 *)puVar8,*(undefined4 *)((int)puVar8 + 4));
  }
  else {
    uStack_80._0_4_ = (uint *)*(int *)(puVar8 + 1);
    pauStack_88 = (undefined1 (*) [16])*puVar8;
    piStack_84 = (int *)((ulonglong)*puVar8 >> 0x20);
  }
  bVar2 = false;
  piVar13 = (int *)(int)uStack_80._3_1_;
  piVar10 = piStack_84;
  if (-1 < (int)piVar13) {
    piVar10 = piVar13;
  }
  if (piVar10 == (int *)0x8) {
    pauVar4 = pauStack_88;
    if (-1 < (int)piVar13) {
      pauVar4 = (undefined1 (*) [16])&pauStack_88;
    }
    bVar2 = *(longlong *)*pauVar4 == 0x647261646e617473;
  }
  if ((int)piVar13 < 0) {
    unnamed_function_14769(pauStack_88);
  }
  if (!bVar2) goto code_r0x8103df40;
  uVar11 = param3_00[1];
  uStack_78 = 0x3ff0000000000000;
  uStack_80._0_4_ = (uint *)0x0;
  uStack_80._4_4_ = 0x3ff00000;
  pauStack_88 = (undefined1 (*) [16])0x0;
  piStack_84 = (int *)0x3ff00000;
  uStack_a8 = 0x3fe5555555555555;
  uStack_b0 = 0.5333333333333333;
  uStack_b8 = 0x3fe1111111111111;
  uStack_118 = 0x4007e0485cda5e0a;
  unnamed_function_1524(&pauStack_e8,&pauStack_88,&uStack_b8,&uStack_118);
  pauStack_88 = pauStack_e8;
  piStack_84 = piStack_e4;
  if (piStack_e4 != (int *)0x0) {
    piStack_e4[1] = piStack_e4[1] + 1;
  }
  unnamed_function_6805(uVar11,&pauStack_88);
  piVar10 = piStack_84;
  if ((piStack_84 != (int *)0x0) && (iVar6 = piStack_84[1], piStack_84[1] = iVar6 + -1, iVar6 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(piStack_84);
    iVar6 = piVar10[2];
    if ((iVar6 == 0) || (piVar10[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  uStack_78 = 0x3ff0000000000000;
  uStack_80._0_4_ = (uint *)0x0;
  uStack_80._4_4_ = 0x3ff00000;
  pauStack_88 = (undefined1 (*) [16])0x0;
  piStack_84 = (int *)0x3ff00000;
  piVar10 = (int *)export::_Znwm(0x3c0);
  *piVar10 = 0x177bb8;
  piVar10[1] = 0;
  piVar10[2] = 0;
  uStack_128 = uStack_78;
  auStack_138._4_4_ = piStack_84;
  auStack_138._0_4_ = pauStack_88;
  auStack_138._8_4_ = (uint *)uStack_80;
  auStack_138._12_4_ = uStack_80._4_4_;
  pauVar4 = (undefined1 (*) [16])unnamed_function_1525(piVar10 + 4,auStack_138,1.7278759594743864);
  piVar13 = (int *)piVar10[6];
  if (piVar13 == (int *)0x0) {
    piVar10[5] = (int)pauVar4;
    piVar10[1] = piVar10[1] + 1;
    piVar10[2] = piVar10[2] + 1;
    piVar10[6] = (int)piVar10;
code_r0x8103db5f:
    iVar6 = piVar10[1];
    piVar10[1] = iVar6 + -1;
    if (iVar6 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
      iVar6 = piVar10[2];
      if ((iVar6 == 0) || (piVar10[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
  }
  else if (piVar13[1] == -1) {
    piVar10[5] = (int)pauVar4;
    piVar10[1] = piVar10[1] + 1;
    piVar10[2] = piVar10[2] + 1;
    piVar10[6] = (int)piVar10;
    iVar6 = piVar13[2];
    if ((iVar6 == 0) || (piVar13[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
    }
    goto code_r0x8103db5f;
  }
  piVar10[0x14] = -0x66666666;
  piVar10[0x15] = 0x40019999;
  piVar10[0x12] = 0;
  piVar10[0x13] = 0x40040000;
  piVar10[0x10] = 0;
  piVar10[0x11] = 0x3ff80000;
  piVar10[1] = piVar10[1] + 1;
  pauStack_88 = pauVar4;
  piStack_84 = piVar10;
  unnamed_function_6805(uVar11,&pauStack_88);
  piVar13 = piStack_84;
  if ((piStack_84 != (int *)0x0) && (iVar6 = piStack_84[1], piStack_84[1] = iVar6 + -1, iVar6 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(piStack_84);
    iVar6 = piVar13[2];
    if ((iVar6 == 0) || (piVar13[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
    }
  }
  uStack_78 = 0x3ff0000000000000;
  uStack_80._0_4_ = (uint *)0x0;
  uStack_80._4_4_ = 0x3ff00000;
  pauStack_88 = (undefined1 (*) [16])0x0;
  piStack_84 = (int *)0x3ff00000;
  piVar13 = (int *)export::_Znwm(0x3c0);
  *piVar13 = 0x177bb8;
  piVar13[1] = 0;
  piVar13[2] = 0;
  uStack_140 = uStack_78;
  auStack_150._4_4_ = piStack_84;
  auStack_150._0_4_ = pauStack_88;
  auStack_150._8_4_ = (uint *)uStack_80;
  auStack_150._12_4_ = uStack_80._4_4_;
  pauVar4 = (undefined1 (*) [16])unnamed_function_1525(piVar13 + 4,auStack_150,0.7853981633974483);
  piVar9 = (int *)piVar13[6];
  if (piVar9 == (int *)0x0) {
    piVar13[5] = (int)pauVar4;
    piVar13[1] = piVar13[1] + 1;
    piVar13[2] = piVar13[2] + 1;
    piVar13[6] = (int)piVar13;
code_r0x8103dd63:
    iVar6 = piVar13[1];
    piVar13[1] = iVar6 + -1;
    if (iVar6 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar13 + 8) * 4))(piVar13);
      iVar6 = piVar13[2];
      if ((iVar6 == 0) || (piVar13[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
      }
    }
  }
  else if (piVar9[1] == -1) {
    piVar13[5] = (int)pauVar4;
    piVar13[1] = piVar13[1] + 1;
    piVar13[2] = piVar13[2] + 1;
    piVar13[6] = (int)piVar13;
    iVar6 = piVar9[2];
    if ((iVar6 == 0) || (piVar9[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
    goto code_r0x8103dd63;
  }
  piVar13[0x14] = 0;
  piVar13[0x15] = -0x40000000;
  piVar13[0x12] = 0x33333333;
  piVar13[0x13] = 0x3ff33333;
  piVar13[0x10] = 0;
  piVar13[0x11] = -0x40080000;
  piVar13[1] = piVar13[1] + 1;
  pauStack_88 = pauVar4;
  piStack_84 = piVar13;
  unnamed_function_6805(uVar11,&pauStack_88);
  piVar9 = piStack_84;
  if ((piStack_84 != (int *)0x0) && (iVar6 = piStack_84[1], piStack_84[1] = iVar6 + -1, iVar6 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(piStack_84);
    iVar6 = piVar9[2];
    if ((iVar6 == 0) || (piVar9[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  iVar6 = piVar13[1];
  piVar13[1] = iVar6 + -1;
  if (iVar6 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar13 + 8) * 4))(piVar13);
    iVar6 = piVar13[2];
    if ((iVar6 == 0) || (piVar13[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
    }
  }
  iVar6 = piVar10[1];
  piVar10[1] = iVar6 + -1;
  if (iVar6 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
    iVar6 = piVar10[2];
    if ((iVar6 == 0) || (piVar10[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  piVar10 = piStack_e4;
  if ((piStack_e4 != (int *)0x0) && (iVar6 = piStack_e4[1], piStack_e4[1] = iVar6 + -1, iVar6 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_e4 + 8) * 4))(piStack_e4);
    iVar6 = piVar10[2];
    if ((iVar6 == 0) || (piVar10[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
code_r0x8103df40:
  uStack_20 = 10;
  uStack_24 = 0x132b83;
  uStack_158 = 0xa00132b83;
  uVar5 = unnamed_function_7014(param3,&uStack_158);
  iVar6 = unnamed_function_7010(uVar5);
  if (iVar6 != 0) {
    uVar11 = param3_00[1];
    pauStack_88 = (undefined1 (*) [16])export::_Znwm(0x10);
    (*pauStack_88)[0xc] = 0;
    *(undefined8 *)*pauStack_88 = uRam00132b8e;
    *(undefined4 *)(*pauStack_88 + 8) = uRam00132b96;
    piStack_84 = (int *)0xc;
    uStack_80._0_4_ = (uint *)0x80000010;
    uStack_118 = CONCAT44(uStack_118._4_4_,&pauStack_88);
    pauStack_e8 = (undefined1 (*) [16])(uVar11 + 0x204);
    unnamed_function_605(&uStack_b8,&pauStack_e8,&pauStack_88,&uStack_118);
    *(undefined8 *)((int)uStack_b8 + 0x18) = 0x3ff0000000000000;
    if ((int)(uint *)uStack_80 < 0) {
      unnamed_function_14769(pauStack_88);
    }
  }
  uStack_28 = 0xd;
  uStack_2c = 0x133675;
  uStack_160 = 0xd00133675;
  uVar5 = unnamed_function_7014(param3,&uStack_160);
  iVar6 = unnamed_function_7010(uVar5);
  if (iVar6 != 0) {
    uVar11 = param3_00[1];
    pauStack_88 = (undefined1 (*) [16])export::_Znwm(0x20);
    pauStack_88[1][0] = 0;
    *pauStack_88 = auRam00152ed8;
    piStack_84 = (int *)0x10;
    uStack_80._0_4_ = (uint *)0x80000020;
    uStack_118 = CONCAT44(uStack_118._4_4_,&pauStack_88);
    pauStack_e8 = (undefined1 (*) [16])(uVar11 + 0x204);
    unnamed_function_605(&uStack_b8,&pauStack_e8,&pauStack_88,&uStack_118);
    *(undefined8 *)((int)uStack_b8 + 0x18) = 0x3ff0000000000000;
    if ((int)(uint *)uStack_80 < 0) {
      unnamed_function_14769(pauStack_88);
    }
  }
  uStack_30 = 0xc;
  uStack_34 = 0x144c1c;
  uStack_168 = 0xc00144c1c;
  pcVar3 = (char *)unnamed_function_7014(param3,&uStack_168);
  if (*pcVar3 == '\x02') {
    uStack_38 = 0xc;
    uStack_3c = 0x144c1c;
    uStack_170 = 0xc00144c1c;
    pcVar3 = (char *)unnamed_function_7014(param3,&uStack_170);
    uVar12 = *(undefined8 *)(pcVar3 + 8);
    cVar1 = *pcVar3;
    uVar11 = param3_00[1];
    pauStack_88 = (undefined1 (*) [16])export::_Znwm(0x10);
    (*pauStack_88)[0xe] = 0;
    *(ulonglong *)*pauStack_88 = CONCAT26(uRam00144c2f,uRam00144c29);
    *(ulonglong *)(*pauStack_88 + 6) = CONCAT62(uRam00144c31,uRam00144c2f);
    piStack_84 = (int *)0xe;
    uStack_80._0_4_ = (uint *)0x80000010;
    uStack_118 = CONCAT44(uStack_118._4_4_,&pauStack_88);
    pauStack_e8 = (undefined1 (*) [16])(uVar11 + 0x204);
    unnamed_function_605(&uStack_b8,&pauStack_e8,&pauStack_88,&uStack_118);
    if (1 < (byte)(cVar1 - 1U)) {
      uVar12 = 0;
    }
    *(undefined8 *)((int)uStack_b8 + 0x18) = uVar12;
    if ((int)(uint *)uStack_80 < 0) {
      unnamed_function_14769(pauStack_88);
    }
  }
  uStack_40 = 0x15;
  uStack_44 = 0x141ea3;
  uStack_178 = 0x1500141ea3;
  pcVar3 = (char *)unnamed_function_7014(param3,&uStack_178);
  if (*pcVar3 == '\x01') {
    uStack_48 = 0x15;
    uStack_4c = 0x141ea3;
    uStack_180 = 0x1500141ea3;
    pcVar3 = (char *)unnamed_function_7014(param3,&uStack_180);
    *(bool *)(param3_00[1] + 0x199) = (byte)(*pcVar3 - 1U) < 2 && *(double *)(pcVar3 + 8) != 0.0;
  }
  unnamed_function_539(&pauStack_88);
  piVar10 = (int *)param3_00[4];
  *(ulonglong *)(param3_00 + 3) = CONCAT44(piStack_84,pauStack_88);
  pauStack_88 = (undefined1 (*) [16])0x0;
  piStack_84 = (int *)0x0;
  if ((piVar10 != (int *)0x0) && (iVar6 = piVar10[1], piVar10[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
    iVar6 = piVar10[2];
    if ((iVar6 == 0) || (piVar10[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  piVar10 = piStack_84;
  if ((piStack_84 != (int *)0x0) && (iVar6 = piStack_84[1], piStack_84[1] = iVar6 + -1, iVar6 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(piStack_84);
    iVar6 = piVar10[2];
    if ((iVar6 == 0) || (piVar10[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  uVar11 = param3_00[1];
  pauStack_88 = (undefined1 (*) [16])param3_00[3];
  piStack_84 = (int *)param3_00[4];
  if (piStack_84 != (int *)0x0) {
    piStack_84[1] = piStack_84[1] + 1;
  }
  unnamed_function_6805(uVar11,&pauStack_88);
  piVar10 = piStack_84;
  if ((piStack_84 != (int *)0x0) && (iVar6 = piStack_84[1], piStack_84[1] = iVar6 + -1, iVar6 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(piStack_84);
    iVar6 = piVar10[2];
    if ((iVar6 == 0) || (piVar10[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  uStack_50 = 6;
  uStack_54 = 0x1482fc;
  uStack_188 = 0x6001482fc;
  uVar5 = unnamed_function_7014(param3,&uStack_188);
  unnamed_function_14004(&uStack_b8,uVar5);
  pauStack_e8 = (undefined1 (*) [16])(param3_00[5] + param3_00[6] * 8);
  uStack_80._0_4_ = param3_00 + 5;
  pauStack_88 = (undefined1 (*) [16])&pauStack_e8;
  piStack_84 = (int *)&uStack_b8;
  if (param3_00[6] == param3_00[7]) {
    unnamed_function_379(&pauStack_88);
    pauVar4 = pauStack_e8;
  }
  else {
    *(undefined8 *)*pauStack_e8 = uStack_b8;
    uStack_b8 = 0;
    pauVar4 = (undefined1 (*) [16])(*pauStack_e8 + 8);
  }
  param3_00[6] = (int)((int)pauVar4 - param3_00[5]) >> 3;
  piVar10 = uStack_b8._4_4_;
  if ((uStack_b8._4_4_ != (int *)0x0) &&
     (iVar6 = uStack_b8._4_4_[1], uStack_b8._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_b8._4_4_ + 8) * 4))(uStack_b8._4_4_);
    iVar6 = piVar10[2];
    if ((iVar6 == 0) || (piVar10[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  pauStack_88 = (undefined1 (*) [16])param3_00[1];
  piStack_84 = (int *)param3_00[2];
  if (piStack_84 != (int *)0x0) {
    piStack_84[1] = piStack_84[1] + 1;
  }
  uVar11 = unnamed_function_2327(&pauStack_88);
  piVar10 = piStack_84;
  param3_00[9] = uVar11;
  if ((piStack_84 != (int *)0x0) && (iVar6 = piStack_84[1], piStack_84[1] = iVar6 + -1, iVar6 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(piStack_84);
    iVar6 = piVar10[2];
    if ((iVar6 == 0) || (piVar10[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  pauStack_88 = (undefined1 (*) [16])param3_00[3];
  piStack_84 = (int *)param3_00[4];
  if (piStack_84 != (int *)0x0) {
    piStack_84[1] = piStack_84[1] + 1;
  }
  uVar11 = unnamed_function_2327(&pauStack_88);
  piVar10 = piStack_84;
  param3_00[8] = uVar11;
  if ((piStack_84 != (int *)0x0) && (iVar6 = piStack_84[1], piStack_84[1] = iVar6 + -1, iVar6 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(piStack_84);
    iVar6 = piVar10[2];
    if ((iVar6 == 0) || (piVar10[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  *(undefined8 *)(param1 + 0x18) = 0;
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *param1 = 5;
  puVar7 = (undefined4 *)export::_Znwm(0x18);
  puVar7[5] = 0;
  *puVar7 = 0x174360;
  *(undefined1 (*) [16])(puVar7 + 1) = ZEXT816(0);
  *(undefined4 **)(param1 + 0x24) = puVar7;
  *(undefined4 **)(param1 + 0x20) = puVar7 + 3;
  pauStack_88 = (undefined1 (*) [16])CONCAT31(pauStack_88._1_3_,2);
  uStack_58 = 2;
  uStack_5c = 0x146670;
  uStack_78 = 0;
  auStack_70 = ZEXT816(0);
  uStack_1a8 = 0;
  dStack_1b0 = (double)*param3_00;
  auStack_1a0 = ZEXT816(0);
  uStack_1b8 = CONCAT44(piStack_84,pauStack_88);
  uStack_190 = 0x200146670;
  uStack_80 = dStack_1b0;
  unnamed_function_7016(param1,&uStack_190,&uStack_1b8);
  auStack_a0 = ZEXT816(0);
  uStack_b8 = CONCAT71(uStack_b8._1_7_,2);
  uStack_8c = 5;
  uStack_90 = 0x143448;
  uStack_a8 = 0;
  uStack_1c8 = 0;
  uStack_1d8 = 0;
  uStack_1d0 = 0;
  dStack_1e0 = (double)param3_00[9];
  uStack_1e8 = uStack_b8;
  uStack_1c0 = 0x500143448;
  uStack_b0 = dStack_1e0;
  unnamed_function_7016(param1,&uStack_1c0,&uStack_1e8);
  auStack_d0 = ZEXT816(0);
  pauStack_e8 = (undefined1 (*) [16])CONCAT31(pauStack_e8._1_3_,2);
  uStack_bc = 4;
  uStack_c0 = 0x1314a4;
  uStack_d8 = 0;
  uStack_1f8 = 0;
  uStack_208 = 0;
  uStack_200 = 0;
  dStack_210 = (double)param3_00[8];
  uStack_218 = CONCAT44(piStack_e4,pauStack_e8);
  uStack_1f0 = 0x4001314a4;
  dStack_e0 = dStack_210;
  unnamed_function_7016(param1,&uStack_1f0,&uStack_218);
  uStack_ec = 6;
  uStack_f0 = 0x1482fc;
  iStack_c = *(int *)param3_00[5];
  piStack_8 = (int *)((int *)param3_00[5])[1];
  if (piStack_8 != (int *)0x0) {
    piStack_8[1] = piStack_8[1] + 1;
  }
  uVar11 = unnamed_function_2324(&iStack_c);
  uStack_118 = CONCAT71(uStack_118._1_7_,2);
  uStack_108 = 0;
  auStack_100 = ZEXT816(0);
  uStack_238 = 0;
  auStack_230 = ZEXT816(0);
  dStack_240 = (double)uVar11;
  uStack_220 = CONCAT44(uStack_ec,uStack_f0);
  uStack_248 = uStack_118;
  dStack_110 = dStack_240;
  unnamed_function_7016(param1,&uStack_220,&uStack_248);
  piVar10 = piStack_8;
  if ((piStack_8 != (int *)0x0) && (iVar6 = piStack_8[1], piStack_8[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_8 + 8) * 4))(piStack_8);
    iVar6 = piVar10[2];
    if ((iVar6 == 0) || (piVar10[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  if (cRam001f5284 == '\0') {
    auRam001f5270 = ZEXT816(0);
    uRam001f5280 = 0x3f800000;
    unnamed_function_14685(0x3826);
    cRam001f5284 = '\x01';
  }
  uStack_4 = 0x1f5270;
  puStack_10 = param3_00;
  unnamed_function_3462(&iStack_c,&uStack_4,param3_00,&puStack_10);
  iVar6 = *(int *)(iStack_c + 0xc);
  *(uint **)(iStack_c + 0xc) = param3_00;
  if (iVar6 != 0) {
    uVar5 = unnamed_function_14003(iVar6);
    unnamed_function_14769(uVar5);
  }
  return;
}



/* F13995_preview_addCamera   WASM index 13995  Address 0x8103e9fd */

void unnamed_function_13995(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 param1_00;
  undefined8 *puVar6;
  int iVar7;
  undefined8 uStack_d8;
  double dStack_d0;
  undefined8 uStack_c8;
  undefined1 auStack_c0 [16];
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  double dStack_a0;
  undefined8 uStack_98;
  undefined1 auStack_90 [16];
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined4 uStack_70;
  int *piStack_6c;
  undefined8 uStack_68;
  double dStack_60;
  undefined8 uStack_58;
  undefined1 auStack_50 [16];
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined8 **ppuStack_38;
  undefined8 *puStack_34;
  double dStack_30;
  undefined8 uStack_28;
  undefined1 auStack_20 [16];
  undefined8 *puStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_8 = 0x146670;
  uStack_4 = 2;
  uStack_78 = 0x200146670;
  pcVar2 = (char *)unnamed_function_7014(param3,&uStack_78);
  param1_00 = (undefined4)(longlong)*(double *)(pcVar2 + 8);
  if (1 < (byte)(*pcVar2 - 1U)) {
    param1_00 = 0;
  }
  iVar3 = unnamed_function_13992(param1_00);
  if (iVar3 == 0) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  else {
    unnamed_function_14004(&uStack_68,param3);
    puStack_10 = (undefined8 *)(*(int *)(iVar3 + 0x14) + *(int *)(iVar3 + 0x18) * 8);
    dStack_30 = (double)CONCAT44(dStack_30._4_4_,iVar3 + 0x14);
    ppuStack_38 = &puStack_10;
    puStack_34 = &uStack_68;
    if (*(int *)(iVar3 + 0x18) == *(int *)(iVar3 + 0x1c)) {
      unnamed_function_379(&ppuStack_38);
      puVar6 = puStack_10;
    }
    else {
      *puStack_10 = uStack_68;
      uStack_68 = 0;
      puVar6 = puStack_10 + 1;
    }
    *(int *)(iVar3 + 0x18) = (int)puVar6 - *(int *)(iVar3 + 0x14) >> 3;
    piVar1 = uStack_68._4_4_;
    if ((uStack_68._4_4_ != (int *)0x0) &&
       (iVar7 = uStack_68._4_4_[1], uStack_68._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_68._4_4_ + 8) * 4))(uStack_68._4_4_);
      iVar7 = piVar1[2];
      if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    *(undefined8 *)(param1[1] + 8) = 0;
    *(undefined1 (*) [16])(*param1 + 8) = ZEXT816(0);
    (*param1)[0] = 5;
    puVar4 = (undefined4 *)export::_Znwm(0x18);
    puVar4[5] = 0;
    *puVar4 = 0x174360;
    *(undefined1 (*) [16])(puVar4 + 1) = ZEXT816(0);
    *(undefined4 **)(param1[2] + 4) = puVar4;
    *(undefined4 **)param1[2] = puVar4 + 3;
    ppuStack_38 = (undefined8 **)CONCAT31(ppuStack_38._1_3_,2);
    puStack_10 = (undefined8 *)0x13b7d1;
    uStack_28 = 0;
    auStack_20 = ZEXT816(0);
    uStack_98 = 0;
    auStack_90 = ZEXT816(0);
    dStack_a0 = (double)(*(int *)(iVar3 + 0x18) + -1);
    uStack_a8 = CONCAT44(puStack_34,ppuStack_38);
    uStack_c = 3;
    uStack_80 = 0x30013b7d1;
    dStack_30 = dStack_a0;
    unnamed_function_7016(param1,&uStack_80,&uStack_a8);
    uStack_3c = 6;
    uStack_40 = 0x1482fc;
    iVar3 = *(int *)(iVar3 + 0x14) + *(int *)(iVar3 + 0x18) * 8;
    uStack_70 = *(undefined4 *)(iVar3 + -8);
    piStack_6c = *(int **)(iVar3 + -4);
    if (piStack_6c != (int *)0x0) {
      piStack_6c[1] = piStack_6c[1] + 1;
    }
    uVar5 = unnamed_function_2324(&uStack_70);
    uStack_68 = CONCAT71(uStack_68._1_7_,2);
    uStack_58 = 0;
    auStack_50 = ZEXT816(0);
    uStack_c8 = 0;
    auStack_c0 = ZEXT816(0);
    dStack_d0 = (double)uVar5;
    uStack_b0 = CONCAT44(uStack_3c,uStack_40);
    uStack_d8 = uStack_68;
    dStack_60 = dStack_d0;
    unnamed_function_7016(param1,&uStack_b0,&uStack_d8);
    piVar1 = piStack_6c;
    if ((piStack_6c != (int *)0x0) &&
       (iVar3 = piStack_6c[1], piStack_6c[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
  }
  return;
}



/* F13996_preview_camera   WASM index 13996  Address 0x8103edac */

void unnamed_function_13996(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined1 auVar1 [16];
  char *pcVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined8 *puVar6;
  undefined4 uVar7;
  double dVar8;
  char cVar16;
  char cVar17;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  undefined1 uVar18;
  undefined8 uVar19;
  double dVar20;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  double dVar24;
  double dVar25;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined1 auStack_b8 [16];
  undefined8 uStack_a8;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_8 = 0x146670;
  uStack_4 = 2;
  uStack_f8 = 0x200146670;
  pcVar2 = (char *)unnamed_function_7014(param3,&uStack_f8);
  uVar7 = (undefined4)(longlong)*(double *)(pcVar2 + 8);
  if (1 < (byte)(*pcVar2 - 1U)) {
    uVar7 = 0;
  }
  iVar3 = unnamed_function_13992(uVar7);
  if (iVar3 == 0) {
    *param1 = 1;
    *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  }
  else {
    uStack_94 = 3;
    uStack_98 = 0x13b7d1;
    uStack_100 = 0x30013b7d1;
    pcVar2 = (char *)unnamed_function_7014(param3,&uStack_100);
    uVar5 = (uint)(longlong)*(double *)(pcVar2 + 8);
    if (1 < (byte)(*pcVar2 - 1U)) {
      uVar5 = 0;
    }
    if ((uVar5 < *(uint *)(iVar3 + 0x18)) &&
       (iVar3 = *(int *)(*(int *)(iVar3 + 0x14) + uVar5 * 8), iVar3 != 0)) {
      if (*(char *)(iVar3 + 0x10) == '\n') {
        uStack_c = 3;
        uStack_10 = 0x130172;
        uStack_178 = 0x300130172;
        pcVar2 = (char *)unnamed_function_7014(param3,&uStack_178);
        if (*pcVar2 == '\x02') {
          uStack_14 = 3;
          uStack_18 = 0x130172;
          uStack_180 = 0x300130172;
          pcVar2 = (char *)unnamed_function_7014(param3,&uStack_180);
          uVar19 = *(undefined8 *)(pcVar2 + 8);
          if (1 < (byte)(*pcVar2 - 1U)) {
            uVar19 = 0;
          }
          *(undefined8 *)(iVar3 + 0x508) = uVar19;
        }
        uStack_1c = 6;
        uStack_20 = 0x1339b3;
        uStack_188 = 0x6001339b3;
        pcVar2 = (char *)unnamed_function_7014(param3,&uStack_188);
        if (*pcVar2 == '\x02') {
          uStack_24 = 6;
          uStack_28 = 0x1339b3;
          uStack_190 = 0x6001339b3;
          pcVar2 = (char *)unnamed_function_7014(param3,&uStack_190);
          uVar19 = *(undefined8 *)(pcVar2 + 8);
          if (1 < (byte)(*pcVar2 - 1U)) {
            uVar19 = 0;
          }
          *(undefined8 *)(iVar3 + 0x510) = uVar19;
        }
        uStack_2c = 4;
        uStack_30 = 0x1381ef;
        uStack_198 = 0x4001381ef;
        pcVar2 = (char *)unnamed_function_7014(param3,&uStack_198);
        if (*pcVar2 == '\x02') {
          uStack_34 = 4;
          uStack_38 = 0x1381ef;
          uStack_1a0 = 0x4001381ef;
          pcVar2 = (char *)unnamed_function_7014(param3,&uStack_1a0);
          uVar19 = *(undefined8 *)(pcVar2 + 8);
          if (1 < (byte)(*pcVar2 - 1U)) {
            uVar19 = 0;
          }
          *(undefined8 *)(iVar3 + 0x518) = uVar19;
        }
        uStack_3c = 3;
        uStack_40 = 0x1381bf;
        uStack_1a8 = 0x3001381bf;
        pcVar2 = (char *)unnamed_function_7014(param3,&uStack_1a8);
        if (*pcVar2 == '\x02') {
          uStack_44 = 3;
          uStack_48 = 0x1381bf;
          uStack_1b0 = 0x3001381bf;
          pcVar2 = (char *)unnamed_function_7014(param3,&uStack_1b0);
          uVar19 = *(undefined8 *)(pcVar2 + 8);
          if (1 < (byte)(*pcVar2 - 1U)) {
            uVar19 = 0;
          }
          *(undefined8 *)(iVar3 + 0x520) = uVar19;
        }
        uStack_4c = 4;
        uStack_50 = 0x13b1a8;
        uStack_1b8 = 0x40013b1a8;
        pcVar2 = (char *)unnamed_function_7014(param3,&uStack_1b8);
        if (*pcVar2 == '\x02') {
          uStack_54 = 4;
          uStack_58 = 0x13b1a8;
          uStack_1c0 = 0x40013b1a8;
          pcVar2 = (char *)unnamed_function_7014(param3,&uStack_1c0);
          uVar19 = *(undefined8 *)(pcVar2 + 8);
          if (1 < (byte)(*pcVar2 - 1U)) {
            uVar19 = 0;
          }
          *(undefined8 *)(iVar3 + 0x528) = uVar19;
        }
        unnamed_function_6917(iVar3);
      }
      else {
        uStack_c = 4;
        uStack_10 = 0x133248;
        uStack_108 = 0x400133248;
        pcVar2 = (char *)unnamed_function_7014(param3,&uStack_108);
        if (*pcVar2 == '\x02') {
          uStack_14 = 4;
          uStack_18 = 0x133248;
          uStack_110 = 0x400133248;
          pcVar2 = (char *)unnamed_function_7014(param3,&uStack_110);
          uVar19 = *(undefined8 *)(pcVar2 + 8);
          if (1 < (byte)(*pcVar2 - 1U)) {
            uVar19 = 0;
          }
          *(undefined8 *)(iVar3 + 0x508) = uVar19;
        }
        uStack_1c = 5;
        uStack_20 = 0x132c89;
        uStack_118 = 0x500132c89;
        pcVar2 = (char *)unnamed_function_7014(param3,&uStack_118);
        if (*pcVar2 == '\x02') {
          uStack_24 = 5;
          uStack_28 = 0x132c89;
          uStack_120 = 0x500132c89;
          pcVar2 = (char *)unnamed_function_7014(param3,&uStack_120);
          uVar19 = *(undefined8 *)(pcVar2 + 8);
          if (1 < (byte)(*pcVar2 - 1U)) {
            uVar19 = 0;
          }
          *(undefined8 *)(iVar3 + 0x510) = uVar19;
        }
        uStack_2c = 3;
        uStack_30 = 0x138856;
        uStack_128 = 0x300138856;
        pcVar2 = (char *)unnamed_function_7014(param3,&uStack_128);
        if (*pcVar2 == '\x02') {
          uStack_34 = 3;
          uStack_38 = 0x138856;
          uStack_130 = 0x300138856;
          pcVar2 = (char *)unnamed_function_7014(param3,&uStack_130);
          uVar19 = *(undefined8 *)(pcVar2 + 8);
          if (1 < (byte)(*pcVar2 - 1U)) {
            uVar19 = 0;
          }
          *(undefined8 *)(iVar3 + 0x518) = uVar19;
        }
        uStack_3c = 6;
        uStack_40 = 0x13b132;
        uStack_138 = 0x60013b132;
        pcVar2 = (char *)unnamed_function_7014(param3,&uStack_138);
        if (*pcVar2 == '\x02') {
          uStack_44 = 6;
          uStack_48 = 0x13b132;
          uStack_140 = 0x60013b132;
          pcVar2 = (char *)unnamed_function_7014(param3,&uStack_140);
          uVar19 = *(undefined8 *)(pcVar2 + 8);
          if (1 < (byte)(*pcVar2 - 1U)) {
            uVar19 = 0;
          }
          *(undefined8 *)(iVar3 + 0x520) = uVar19;
        }
        uStack_4c = 4;
        uStack_50 = 0x1381ef;
        uStack_148 = 0x4001381ef;
        pcVar2 = (char *)unnamed_function_7014(param3,&uStack_148);
        if (*pcVar2 == '\x02') {
          uStack_54 = 4;
          uStack_58 = 0x1381ef;
          uStack_150 = 0x4001381ef;
          pcVar2 = (char *)unnamed_function_7014(param3,&uStack_150);
          uVar19 = *(undefined8 *)(pcVar2 + 8);
          if (1 < (byte)(*pcVar2 - 1U)) {
            uVar19 = 0;
          }
          *(undefined8 *)(iVar3 + 0x528) = uVar19;
        }
        uStack_5c = 3;
        uStack_60 = 0x1381bf;
        uStack_158 = 0x3001381bf;
        pcVar2 = (char *)unnamed_function_7014(param3,&uStack_158);
        if (*pcVar2 == '\x02') {
          uStack_64 = 3;
          uStack_68 = 0x1381bf;
          uStack_160 = 0x3001381bf;
          pcVar2 = (char *)unnamed_function_7014(param3,&uStack_160);
          uVar19 = *(undefined8 *)(pcVar2 + 8);
          if (1 < (byte)(*pcVar2 - 1U)) {
            uVar19 = 0;
          }
          *(undefined8 *)(iVar3 + 0x530) = uVar19;
        }
        uStack_6c = 4;
        uStack_70 = 0x13b1a8;
        uStack_168 = 0x40013b1a8;
        pcVar2 = (char *)unnamed_function_7014(param3,&uStack_168);
        if (*pcVar2 == '\x02') {
          uStack_74 = 4;
          uStack_78 = 0x13b1a8;
          uStack_170 = 0x40013b1a8;
          pcVar2 = (char *)unnamed_function_7014(param3,&uStack_170);
          uVar19 = *(undefined8 *)(pcVar2 + 8);
          if (1 < (byte)(*pcVar2 - 1U)) {
            uVar19 = 0;
          }
          *(undefined8 *)(iVar3 + 0x538) = uVar19;
        }
        unnamed_function_6918(iVar3);
      }
      uStack_7c = 8;
      uStack_80 = 0x139b95;
      uStack_1c8 = 0x800139b95;
      iVar4 = unnamed_function_7015(param3,&uStack_1c8);
      if (iVar4 != 0) {
        uStack_9c = 8;
        uStack_a0 = 0x139b95;
        uStack_1d0 = 0x800139b95;
        uVar7 = unnamed_function_7014(param3,&uStack_1d0);
        uStack_a8 = 0;
        auStack_b8 = ZEXT816(0);
        unnamed_function_7145(&uStack_98,uVar7,auStack_b8);
        *(undefined8 *)(iVar3 + 0x40) = uStack_88;
        auVar22._4_4_ = uStack_94;
        auVar22._0_4_ = uStack_98;
        auVar22._8_8_ = uStack_90;
        *(undefined1 (*) [16])(iVar3 + 0x30) = auVar22;
      }
      uStack_bc = 10;
      uStack_c0 = 0x13a017;
      uStack_1d8 = 0xa0013a017;
      pcVar2 = (char *)unnamed_function_7014(param3,&uStack_1d8);
      if (*pcVar2 == '\x04') {
        uStack_c4 = 10;
        uStack_c8 = 0x13a017;
        uStack_1e0 = 0xa0013a017;
        uVar7 = unnamed_function_7014(param3,&uStack_1e0);
        uVar5 = unnamed_function_7011(uVar7);
        if (3 < uVar5) {
          uStack_cc = 10;
          uStack_d0 = 0x13a017;
          uStack_1e8 = 0xa0013a017;
          uVar7 = unnamed_function_7014(param3,&uStack_1e8);
          puVar6 = (undefined8 *)unnamed_function_7012(uVar7,0);
          uVar19 = *puVar6;
          uVar9 = puVar6[1];
          pcVar2 = (char *)unnamed_function_7012(uVar7,1);
          uVar10 = *(undefined8 *)(pcVar2 + 8);
          cVar16 = *pcVar2;
          pcVar2 = (char *)unnamed_function_7012(uVar7,2);
          cVar17 = *pcVar2;
          uVar11 = *(undefined8 *)(pcVar2 + 8);
          pcVar2 = (char *)unnamed_function_7012(uVar7,3);
          uVar12 = *(undefined8 *)(pcVar2 + 8);
          auVar21[0] = (char)uVar19 + -1;
          auVar21[1] = cVar16 + -1;
          auVar21[2] = cVar17 + -1;
          auVar21[3] = *pcVar2 + -1;
          auVar21[4] = (char)((ulonglong)uVar19 >> 0x20) + -1;
          auVar21[5] = (char)((ulonglong)uVar19 >> 0x28) + -1;
          auVar21[6] = (char)((ulonglong)uVar19 >> 0x30) + -1;
          auVar21[7] = (char)((ulonglong)uVar19 >> 0x38) + -1;
          auVar21[8] = 0xff;
          auVar21[9] = 0xff;
          auVar21[10] = 0xff;
          auVar21[0xb] = 0xff;
          auVar21[0xc] = 0xff;
          auVar21[0xd] = 0xff;
          auVar21[0xe] = 0xff;
          auVar21[0xf] = 0xff;
          auVar26._8_8_ = 0x202020202020202;
          auVar26._0_8_ = 0x202020202020202;
          auVar22 = i8x16_lt_u(auVar26,auVar21);
          auVar23 = i16x8_extend_low_i8x16_s(auVar22);
          auVar23 = i32x4_extend_low_i16x8_s(auVar23);
          auVar23 = i64x2_extend_low_i32x4_s(auVar23);
          auVar27._8_8_ = uVar10;
          auVar27._0_8_ = uVar9;
          *(undefined1 (*) [16])(iVar3 + 0x48) = auVar23 & auVar27;
          uVar18 = auVar22[0];
          auVar23[2] = uVar18;
          auVar23._0_2_ = auVar22._2_2_;
          auVar23[3] = uVar18;
          auVar23[4] = uVar18;
          auVar23[5] = uVar18;
          auVar23[6] = uVar18;
          auVar23[7] = uVar18;
          auVar23[8] = uVar18;
          auVar23[9] = uVar18;
          auVar23[10] = uVar18;
          auVar23[0xb] = uVar18;
          auVar23[0xc] = uVar18;
          auVar23[0xd] = uVar18;
          auVar23[0xe] = uVar18;
          auVar23[0xf] = uVar18;
          auVar22 = i16x8_extend_low_i8x16_s(auVar23);
          auVar22 = i32x4_extend_low_i16x8_s(auVar22);
          auVar22 = i64x2_extend_low_i32x4_s(auVar22);
          auVar28._8_8_ = uVar12;
          auVar28._0_8_ = uVar11;
          *(undefined1 (*) [16])(iVar3 + 0x58) = auVar22 & auVar28;
        }
      }
      uStack_d4 = 2;
      uStack_d8 = 0x1386a6;
      uStack_1f0 = 0x2001386a6;
      iVar4 = unnamed_function_7015(param3,&uStack_1f0);
      if (iVar4 != 0) {
        uStack_dc = 2;
        uStack_e0 = 0x1386a6;
        uStack_1f8 = 0x2001386a6;
        uVar7 = unnamed_function_7014(param3,&uStack_1f8);
        uStack_a8 = 0;
        auStack_b8 = ZEXT816(0);
        unnamed_function_7145(&uStack_98,uVar7,auStack_b8);
        *(undefined8 *)(iVar3 + 0x90) = uStack_88;
        auVar1._4_4_ = uStack_94;
        auVar1._0_4_ = uStack_98;
        auVar1._8_8_ = uStack_90;
        *(undefined1 (*) [16])(iVar3 + 0x80) = auVar1;
      }
      uStack_e4 = 6;
      uStack_e8 = 0x133ea3;
      uStack_200 = 0x600133ea3;
      iVar4 = unnamed_function_7015(param3,&uStack_200);
      if (iVar4 != 0) {
        uStack_ec = 6;
        uStack_f0 = 0x133ea3;
        uStack_208 = 0x600133ea3;
        uVar7 = unnamed_function_7014(param3,&uStack_208);
        uStack_a8 = 0;
        auStack_b8 = ZEXT816(0);
        unnamed_function_7145(&uStack_98,uVar7,auStack_b8);
        unnamed_function_6802(iVar3,&uStack_98);
      }
      uStack_94 = 4;
      uStack_98 = 0x13ba00;
      uStack_210 = 0x40013ba00;
      pcVar2 = (char *)unnamed_function_7014(param3,&uStack_210);
      if (*pcVar2 == '\x02') {
        auStack_b8._0_8_ = 0x400000000;
        auStack_b8._0_4_ = 0x13ba00;
        uStack_218 = auStack_b8._0_8_;
        pcVar2 = (char *)unnamed_function_7014(param3,&uStack_218);
        dVar13 = *(double *)(iVar3 + 0x60);
        dVar14 = *(double *)(pcVar2 + 8) * 0.5;
        if (1 < (byte)(*pcVar2 - 1U)) {
          dVar14 = 0.0;
        }
        dVar8 = unnamed_function_14710(dVar14);
        dVar15 = *(double *)(iVar3 + 0x58);
        dVar14 = unnamed_function_14698(dVar14);
        dVar20 = *(double *)(iVar3 + 0x50);
        dVar24 = dVar8 * 0.0;
        dVar25 = *(double *)(iVar3 + 0x48);
        *(double *)(iVar3 + 0x58) =
             -dVar20 * dVar24 + dVar25 * dVar24 + dVar15 * dVar14 + dVar13 * dVar8;
        *(double *)(iVar3 + 0x60) =
             (-dVar20 * dVar24 + (dVar13 * dVar14 - dVar25 * dVar24)) - dVar15 * dVar8;
        *(double *)(iVar3 + 0x50) =
             (dVar15 * dVar24 + dVar20 * dVar14 + dVar13 * dVar24) - dVar25 * dVar8;
        *(double *)(iVar3 + 0x48) =
             (dVar20 * dVar8 + dVar25 * dVar14 + dVar13 * dVar24) - dVar15 * dVar24;
      }
      unnamed_function_6811(iVar3,1);
      *(undefined8 *)(param1 + 0x10) = 0;
      *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
      *param1 = 1;
    }
    else {
      *param1 = 1;
      *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
    }
  }
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F13997_preview_paint   WASM index 13997  Address 0x8103f96f */

void unnamed_function_13997(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  int *piVar11;
  uint uVar12;
  bool bVar13;
  undefined4 param3_00;
  uint uVar14;
  double param4;
  double dVar15;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_10 = 0x146670;
  uStack_c = 2;
  uStack_38 = 0x200146670;
  pcVar4 = (char *)unnamed_function_7014(param3,&uStack_38);
  uVar10 = (undefined4)(longlong)*(double *)(pcVar4 + 8);
  if (1 < (byte)(*pcVar4 - 1U)) {
    uVar10 = 0;
  }
  iVar5 = unnamed_function_13992(uVar10);
  if (iVar5 == 0) {
    *param1 = 1;
    *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  }
  else {
    uStack_4 = 3;
    uStack_8 = 0x13b7d1;
    uStack_40 = 0x30013b7d1;
    pcVar4 = (char *)unnamed_function_7014(param3,&uStack_40);
    uVar12 = (uint)(longlong)*(double *)(pcVar4 + 8);
    if (1 < (byte)(*pcVar4 - 1U)) {
      uVar12 = 0;
    }
    if ((uVar12 < *(uint *)(iVar5 + 0x18)) &&
       (iVar6 = *(int *)(*(int *)(iVar5 + 0x14) + uVar12 * 8), iVar6 != 0)) {
      uStack_4 = 4;
      uStack_8 = 0x13921e;
      uStack_48 = 0x40013921e;
      pcVar4 = (char *)unnamed_function_7014(param3,&uStack_48);
      iVar7 = *(int *)(*(int *)(iVar5 + 0xc) + 0x28);
      if (iVar7 != 0) {
        iVar8 = (int)(longlong)*(double *)(pcVar4 + 8);
        if (1 < (byte)(*pcVar4 - 1U)) {
          iVar8 = 0;
        }
        piVar11 = *(int **)(*(int *)(iVar5 + 0xc) + 0x24);
        uVar12 = iVar7 * 8 - 8;
        uVar14 = (uVar12 >> 3) + 1 & 3;
        piVar2 = piVar11;
        if (uVar14 != 0) {
          iVar9 = uVar14 << 3;
          do {
            if (iVar8 == 0) {
              bVar13 = true;
            }
            else {
              bVar13 = *(int *)(*piVar2 + 0xc) == iVar8;
            }
            *(bool *)(*piVar2 + 0x1f0) = bVar13;
            piVar2 = piVar2 + 2;
            iVar9 = iVar9 + -8;
          } while (iVar9 != 0);
        }
        if (0x17 < uVar12) {
          do {
            if (iVar8 == 0) {
              bVar13 = true;
            }
            else {
              bVar13 = *(int *)(*piVar2 + 0xc) == iVar8;
            }
            *(bool *)(*piVar2 + 0x1f0) = bVar13;
            if (iVar8 == 0) {
              bVar13 = true;
            }
            else {
              bVar13 = *(int *)(piVar2[2] + 0xc) == iVar8;
            }
            *(bool *)(piVar2[2] + 0x1f0) = bVar13;
            if (iVar8 == 0) {
              bVar13 = true;
            }
            else {
              bVar13 = *(int *)(piVar2[4] + 0xc) == iVar8;
            }
            *(bool *)(piVar2[4] + 0x1f0) = bVar13;
            if (iVar8 == 0) {
              bVar13 = true;
            }
            else {
              bVar13 = *(int *)(piVar2[6] + 0xc) == iVar8;
            }
            *(bool *)(piVar2[6] + 0x1f0) = bVar13;
            piVar2 = piVar2 + 8;
          } while (piVar2 != piVar11 + iVar7 * 2);
        }
      }
      uStack_14 = 6;
      uStack_18 = 0x136216;
      uVar10 = *(undefined4 *)(iVar5 + 4);
      uStack_50 = 0x600136216;
      pcVar4 = (char *)unnamed_function_7014(param3,&uStack_50);
      uStack_1c = 1;
      uStack_20 = 0x130162;
      dVar15 = *(double *)(pcVar4 + 8);
      cVar1 = *pcVar4;
      uStack_58 = 0x100130162;
      pcVar4 = (char *)unnamed_function_7014(param3,&uStack_58);
      uStack_24 = 1;
      uStack_28 = 0x13daef;
      param4 = *(double *)(pcVar4 + 8);
      uStack_60 = 0x10013daef;
      param3_00 = (undefined4)(longlong)dVar15;
      if (1 < (byte)(cVar1 - 1U)) {
        param3_00 = 0;
      }
      if (1 < (byte)(*pcVar4 - 1U)) {
        param4 = 0.0;
      }
      pcVar4 = (char *)unnamed_function_7014(param3,&uStack_60);
      dVar15 = *(double *)(pcVar4 + 8);
      if (1 < (byte)(*pcVar4 - 1U)) {
        dVar15 = 0.0;
      }
      unnamed_function_1990(uVar10,iVar6,param3_00,param4,dVar15);
      uStack_2c = 4;
      uStack_30 = 0x13921e;
      uStack_68 = 0x40013921e;
      pcVar4 = (char *)unnamed_function_7014(param3,&uStack_68);
      if ((0xfd < (byte)(*pcVar4 - 3U)) && (((longlong)*(double *)(pcVar4 + 8) & 0xffffffffU) != 0))
      {
        iVar6 = *(int *)(*(int *)(iVar5 + 0xc) + 0x28);
        if (iVar6 != 0) {
          piVar11 = *(int **)(*(int *)(iVar5 + 0xc) + 0x24);
          uVar12 = iVar6 * 8 - 8;
          piVar2 = piVar11;
          if (0x1f < uVar12) {
            uVar12 = (uVar12 >> 3) + 1;
            uVar14 = uVar12 & 3;
            if (uVar14 == 0) {
              uVar14 = 4;
            }
            iVar7 = uVar12 - uVar14;
            iVar5 = iVar7 * 2;
            piVar3 = piVar11;
            do {
              *(undefined1 *)(*piVar3 + 0x1f0) = 1;
              *(undefined1 *)(piVar3[2] + 0x1f0) = 1;
              *(undefined1 *)(piVar3[4] + 0x1f0) = 1;
              *(undefined1 *)(piVar3[6] + 0x1f0) = 1;
              piVar3 = piVar3 + 8;
              iVar7 = iVar7 + -4;
              piVar2 = piVar11 + iVar5;
            } while (iVar7 != 0);
          }
          do {
            *(undefined1 *)(*piVar2 + 0x1f0) = 1;
            piVar2 = piVar2 + 2;
          } while (piVar2 != piVar11 + iVar6 * 2);
        }
      }
      *(undefined8 *)(param1 + 0x10) = 0;
      *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
      *param1 = 1;
    }
    else {
      *param1 = 1;
      *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
    }
  }
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F13998_preview_paintBatch   WASM index 13998  Address 0x8103fdd3 */

void unnamed_function_13998(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined1 auVar1 [16];
  uint *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *piVar6;
  int *piVar7;
  char *pcVar8;
  undefined1 (*pauVar9) [16];
  int iVar10;
  int iVar11;
  int *piVar12;
  undefined4 uVar13;
  int *piVar14;
  int iVar15;
  uint uVar16;
  undefined4 *puVar17;
  uint uVar18;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined1 auStack_80 [16];
  undefined8 uStack_70;
  undefined4 uStack_68;
  int iStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  uint *puStack_58;
  undefined1 auStack_54 [16];
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int aiStack_38 [3];
  undefined8 uStack_2c;
  int iStack_24;
  undefined8 uStack_20;
  int iStack_18;
  int *piStack_14;
  int **ppiStack_10;
  int *piStack_c;
  undefined8 *puStack_8;
  
  aiStack_38[2] = 5;
  aiStack_38[1] = 0x134f22;
  iStack_18 = 0;
  uStack_20 = 0;
  uStack_a8 = 0x500134f22;
  iStack_24 = 0;
  uStack_2c = 0;
  pcVar8 = (char *)unnamed_function_7014(param3,&uStack_a8);
  piVar14 = (int *)0x1c0b78;
  if (*pcVar8 == '\x04') {
    piVar14 = *(int **)(pcVar8 + 0x18);
  }
  if (piVar14[1] != 0) {
    iVar10 = piVar14[1] * 0x28;
    iVar11 = *piVar14;
    do {
      uStack_40 = 0x146670;
      uStack_3c = 2;
      uStack_b0 = 0x200146670;
      pcVar8 = (char *)unnamed_function_7014(iVar11,&uStack_b0);
      uVar13 = (undefined4)(longlong)*(double *)(pcVar8 + 8);
      if (1 < (byte)(*pcVar8 - 1U)) {
        uVar13 = 0;
      }
      iVar15 = unnamed_function_13992(uVar13);
      aiStack_38[0] = iVar15;
      if (iVar15 != 0) {
        auStack_80._0_8_ = 0x300000000;
        auStack_80._0_4_ = 0x13b7d1;
        uStack_b8 = auStack_80._0_8_;
        pcVar8 = (char *)unnamed_function_7014(iVar11,&uStack_b8);
        uVar18 = (uint)(longlong)*(double *)(pcVar8 + 8);
        if (1 < (byte)(*pcVar8 - 1U)) {
          uVar18 = 0;
        }
        if ((uVar18 < *(uint *)(iVar15 + 0x18)) &&
           (iVar15 = *(int *)(*(int *)(iVar15 + 0x14) + uVar18 * 8), iVar15 != 0)) {
          auStack_54 = ZEXT816(0);
          uStack_84 = 1;
          uStack_88 = 0x130162;
          uStack_70 = 0;
          auStack_80 = ZEXT816(0);
          puStack_58 = (uint *)0x1743cc;
          uStack_5c = 0x8a4;
          uStack_c0 = 0x100130162;
          uStack_68 = 0;
          pcVar8 = (char *)unnamed_function_7014(iVar11,&uStack_c0);
          auVar1 = auStack_80;
          uStack_8c = 1;
          uStack_90 = 0x13daef;
          uStack_c8 = 0x10013daef;
          auStack_80._0_4_ = (undefined4)*(undefined8 *)(pcVar8 + 8);
          auStack_80._4_4_ = (undefined4)((ulonglong)*(undefined8 *)(pcVar8 + 8) >> 0x20);
          if (1 < (byte)(*pcVar8 - 1U)) {
            auStack_80._0_4_ = 0;
            auStack_80._4_4_ = 0;
          }
          auStack_80._8_8_ = auVar1._8_8_;
          pcVar8 = (char *)unnamed_function_7014(iVar11,&uStack_c8);
          auVar1 = auStack_80;
          uStack_94 = 6;
          uStack_98 = 0x136216;
          uStack_d0 = 0x600136216;
          uStack_70 = CONCAT44(iVar15,*(undefined4 *)(aiStack_38[0] + 4));
          auStack_80._8_4_ = (undefined4)*(undefined8 *)(pcVar8 + 8);
          auStack_80._12_4_ = (undefined4)((ulonglong)*(undefined8 *)(pcVar8 + 8) >> 0x20);
          if (1 < (byte)(*pcVar8 - 1U)) {
            auStack_80._8_4_ = 0;
            auStack_80._12_4_ = 0;
          }
          auStack_80._0_8_ = auVar1._0_8_;
          pcVar8 = (char *)unnamed_function_7014(iVar11,&uStack_d0);
          uStack_9c = 4;
          uStack_a0 = 0x13921e;
          uStack_d8 = 0x40013921e;
          uStack_68 = (undefined4)(longlong)*(double *)(pcVar8 + 8);
          if (1 < (byte)(*pcVar8 - 1U)) {
            uStack_68 = 0;
          }
          pcVar8 = (char *)unnamed_function_7014(iVar11,&uStack_d8);
          puVar2 = puStack_58;
          iVar15 = iStack_64;
          uStack_5c = 0x3830;
          iStack_64 = aiStack_38[0];
          uStack_60 = (undefined4)(longlong)*(double *)(pcVar8 + 8);
          if (1 < (byte)(*pcVar8 - 1U)) {
            uStack_60 = 0;
          }
          puStack_58 = (uint *)0x1d6a30;
          if (*(uint *)((int)puVar2 + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)((int)puVar2 + 4) * 4))(iVar15);
          }
          if (uStack_20._4_4_ == iStack_18) {
            pauVar9 = (undefined1 (*) [16])unnamed_function_7078(&uStack_20,auStack_80);
          }
          else {
            pauVar9 = (undefined1 (*) [16])((int)(undefined4 *)uStack_20 + uStack_20._4_4_ * 0x40);
            *(undefined4 *)(pauVar9[1] + 8) = uStack_68;
            *(undefined8 *)pauVar9[1] = uStack_70;
            *pauVar9 = auStack_80;
            *(ulonglong *)(pauVar9[1] + 0xc) = CONCAT44(uStack_60,iStack_64);
            *(undefined4 *)(pauVar9[2] + 4) = uStack_5c;
            *(uint **)(pauVar9[2] + 8) = puStack_58;
            if (*puStack_58 != 0) {
              uVar13 = (**(code **)((ulonglong)*puStack_58 * 4))(iStack_64);
              *(undefined4 *)(pauVar9[1] + 0xc) = uVar13;
            }
            *(undefined1 (*) [16])(pauVar9[2] + 0xc) = auStack_54;
            pauVar9 = pauVar9 + 4;
          }
          uStack_20 = CONCAT44((int)pauVar9 - (int)(undefined4 *)uStack_20 >> 6,
                               (undefined4 *)uStack_20);
          piStack_14 = (int *)((int)(int *)uStack_2c + uStack_2c._4_4_ * 4);
          puStack_8 = &uStack_2c;
          piStack_c = aiStack_38;
          ppiStack_10 = &piStack_14;
          if (uStack_2c._4_4_ == iStack_24) {
            unnamed_function_350(&ppiStack_10);
            piVar14 = piStack_14;
          }
          else {
            *piStack_14 = aiStack_38[0];
            piVar14 = piStack_14 + 1;
          }
          uStack_2c = CONCAT44((int)piVar14 - (int)(int *)uStack_2c >> 2,(int *)uStack_2c);
          if (puStack_58[1] != 0) {
            (**(code **)((ulonglong)puStack_58[1] * 4))(iStack_64);
          }
        }
      }
      iVar11 = iVar11 + 0x28;
      iVar10 = iVar10 + -0x28;
    } while (iVar10 != 0);
  }
  unnamed_function_1992(&uStack_20);
  piVar14 = (int *)uStack_2c;
  if (uStack_2c._4_4_ != 0) {
    piVar4 = (int *)uStack_2c;
    do {
      iVar11 = *(int *)(*(int *)(*piVar4 + 0xc) + 0x28);
      if (iVar11 != 0) {
        piVar12 = *(int **)(*(int *)(*piVar4 + 0xc) + 0x24);
        uVar18 = iVar11 * 8 - 8;
        piVar6 = piVar12;
        if (0x1f < uVar18) {
          uVar18 = (uVar18 >> 3) + 1;
          uVar16 = uVar18 & 3;
          if (uVar16 == 0) {
            uVar16 = 4;
          }
          iVar15 = uVar18 - uVar16;
          iVar10 = iVar15 * 2;
          piVar7 = piVar12;
          do {
            *(undefined1 *)(*piVar7 + 0x1f0) = 1;
            *(undefined1 *)(piVar7[2] + 0x1f0) = 1;
            *(undefined1 *)(piVar7[4] + 0x1f0) = 1;
            *(undefined1 *)(piVar7[6] + 0x1f0) = 1;
            piVar7 = piVar7 + 8;
            iVar15 = iVar15 + -4;
            piVar6 = piVar12 + iVar10;
          } while (iVar15 != 0);
        }
        do {
          *(undefined1 *)(*piVar6 + 0x1f0) = 1;
          piVar6 = piVar6 + 2;
        } while (piVar6 != piVar12 + iVar11 * 2);
      }
      piVar4 = piVar4 + 1;
    } while (piVar4 != (int *)uStack_2c + uStack_2c._4_4_);
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 2;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)uStack_20._4_4_;
  if ((int *)uStack_2c != (int *)0x0) {
    uStack_2c = uStack_2c & 0xffffffff;
    unnamed_function_14769(piVar14);
  }
  puVar3 = (undefined4 *)uStack_20;
  if ((undefined4 *)uStack_20 != (undefined4 *)0x0) {
    puVar5 = (undefined4 *)uStack_20;
    if (uStack_20._4_4_ != 0) {
      puVar17 = (undefined4 *)uStack_20 + uStack_20._4_4_ * 0x10;
      uVar18 = uStack_20._4_4_ * 0x40 - 0x40;
      puVar5 = puVar17;
      if ((uVar18 & 0x40) == 0) {
        puVar5 = puVar17 + -0x10;
        if (*(uint *)(puVar17[-6] + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(puVar17[-6] + 4) * 4))(puVar17[-9]);
        }
      }
      if (uVar18 != 0) {
        puVar5 = puVar5 + -0x19;
        do {
          if (*(uint *)(puVar5[0x13] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar5[0x13] + 4) * 4))(puVar5[0x10]);
          }
          if (*(uint *)(puVar5[3] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar5[3] + 4) * 4))(*puVar5);
          }
          puVar17 = puVar5 + -7;
          puVar5 = puVar5 + -0x20;
        } while (puVar17 != puVar3);
      }
      puVar5 = (undefined4 *)uStack_20;
    }
    uStack_20 = CONCAT44((int)puVar3 - (int)puVar5 >> 6,(undefined4 *)uStack_20);
    unnamed_function_14769(puVar5);
  }
  return;
}



/* F13999_preview_warmup   WASM index 13999  Address 0x81040474 */

void unnamed_function_13999(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  uint uVar1;
  char *pcVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined8 *puVar5;
  undefined4 param1_00;
  uint uVar6;
  int param3_00;
  undefined1 auStack_140 [8];
  undefined8 uStack_138;
  undefined1 auStack_130 [16];
  undefined1 auStack_120 [16];
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined1 auStack_f0 [16];
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  double dStack_c8;
  undefined8 uStack_c0;
  undefined1 auStack_b8 [16];
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  uint uStack_98;
  undefined4 uStack_94;
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [16];
  undefined4 uStack_70;
  undefined4 uStack_6c;
  uint uStack_68;
  undefined4 uStack_64;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined1 auStack_50 [16];
  char *pcStack_40;
  int *piStack_3c;
  undefined1 uStack_38;
  undefined7 uStack_37;
  double dStack_30;
  undefined8 uStack_28;
  undefined1 auStack_20 [16];
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 2;
  uStack_8 = 0x146670;
  uStack_a0 = 0x200146670;
  pcVar2 = (char *)unnamed_function_7014(param3,&uStack_a0);
  param1_00 = (undefined4)(longlong)*(double *)(pcVar2 + 8);
  if (1 < (byte)(*pcVar2 - 1U)) {
    param1_00 = 0;
  }
  iVar3 = unnamed_function_13992(param1_00);
  *(undefined8 *)(param1 + 8) = 0;
  *(undefined1 (*) [16])(param1 + 0x10) = ZEXT816(0);
  *param1 = 5;
  uVar1 = uRam001de854;
  uRam001de854 = uRam001de854 + 1;
  puVar4 = (undefined4 *)export::_Znwm(0x18);
  puVar4[5] = 0;
  *puVar4 = 0x174360;
  *(undefined1 (*) [16])(puVar4 + 1) = ZEXT816(0);
  *(undefined4 **)(param1 + 0x24) = puVar4;
  *(undefined4 **)(param1 + 0x20) = puVar4 + 3;
  uStack_c = 3;
  uStack_10 = 0x1384fa;
  uStack_38 = 2;
  uStack_28 = 0;
  dStack_c8 = (double)uVar1;
  auStack_20 = ZEXT816(0);
  uStack_c0 = 0;
  auStack_b8 = ZEXT816(0);
  uStack_a8 = 0x3001384fa;
  uStack_d0 = CONCAT71(uStack_37,2);
  dStack_30 = dStack_c8;
  unnamed_function_7016(param1,&uStack_a8,&uStack_d0);
  if (iVar3 != 0) {
    uStack_64 = 3;
    uStack_68 = 0x13b7d1;
    uStack_d8 = 0x30013b7d1;
    pcVar2 = (char *)unnamed_function_7014(param3,&uStack_d8);
    uVar6 = (uint)(longlong)*(double *)(pcVar2 + 8);
    if (1 < (byte)(*pcVar2 - 1U)) {
      uVar6 = 0;
    }
    if ((uVar6 < *(uint *)(iVar3 + 0x18)) &&
       (param3_00 = *(int *)(*(int *)(iVar3 + 0x14) + uVar6 * 8), param3_00 != 0)) {
      unnamed_function_1986(&pcStack_40,*(undefined4 *)(iVar3 + 4),param3_00);
      pcVar2 = pcStack_40;
      uStack_60 = 0x1d6a5000003831;
      uStack_68 = uVar1;
      if (*pcStack_40 == '\x01') {
        if (pcStack_40[1] == '\0') {
          unnamed_function_14006(&uStack_68,auStack_140);
        }
      }
      else {
        if (*(int *)(pcStack_40 + 0x14) == *(int *)(pcStack_40 + 0x18)) {
          puVar5 = (undefined8 *)unnamed_function_180(pcStack_40 + 0x10,&uStack_68);
        }
        else {
          puVar5 = (undefined8 *)(*(int *)(pcStack_40 + 0x10) + *(int *)(pcStack_40 + 0x14) * 0x10);
          *(undefined4 *)((int)puVar5 + 0xc) = 0x1d6a50;
          *(undefined4 *)(puVar5 + 1) = 0x3831;
          *puVar5 = CONCAT44(uStack_64,uVar1);
          puVar5 = puVar5 + 2;
        }
        *(int *)(pcVar2 + 0x14) = (int)puVar5 - *(int *)(pcVar2 + 0x10) >> 4;
      }
      iVar3 = 0x1d6a60;
      auStack_90._0_8_ = 0x1d6a6000000000;
      auStack_90._0_4_ = 0x3832;
      uStack_98 = uVar1;
      if (*pcStack_40 == '\x01') {
        if (pcStack_40[1] == '\x01') {
          unnamed_function_14007(&uStack_98,pcStack_40 + 4);
        }
      }
      else {
        if (*(int *)(pcStack_40 + 0x20) == *(int *)(pcStack_40 + 0x24)) {
          puVar5 = (undefined8 *)unnamed_function_180(pcStack_40 + 0x1c,&uStack_98);
        }
        else {
          puVar5 = (undefined8 *)(*(int *)(pcStack_40 + 0x1c) + *(int *)(pcStack_40 + 0x20) * 0x10);
          *(undefined4 *)((int)puVar5 + 0xc) = 0x1d6a60;
          *(undefined4 *)(puVar5 + 1) = 0x3832;
          *puVar5 = CONCAT44(uStack_94,uVar1);
          puVar5 = puVar5 + 2;
        }
        *(int *)(pcStack_40 + 0x20) = (int)puVar5 - *(int *)(pcStack_40 + 0x1c) >> 4;
        iVar3 = auStack_90._4_4_;
      }
      if (*(uint *)(iVar3 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iVar3 + 4) * 4))(uStack_98);
      }
      if (*(uint *)(uStack_60._4_4_ + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(uStack_60._4_4_ + 4) * 4))(uStack_68);
      }
      if (piStack_3c == (int *)0x0) {
        return;
      }
      iVar3 = piStack_3c[1];
      piStack_3c[1] = iVar3 + -1;
      if (iVar3 != 0) {
        return;
      }
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
      iVar3 = piStack_3c[2];
      if ((iVar3 != 0) && (piStack_3c[2] = iVar3 + -1, iVar3 != 0)) {
        return;
      }
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 0x10) * 4))(piStack_3c);
      return;
    }
  }
  piStack_3c = (int *)0x4;
  pcStack_40 = (char *)0x143140;
  uStack_68 = CONCAT31(uStack_68._1_3_,1);
  uStack_58 = 0;
  uStack_60 = 0x3ff0000000000000;
  auStack_50 = ZEXT816(0);
  uStack_100 = 0x3ff0000000000000;
  uStack_f8 = 0;
  auStack_f0 = ZEXT816(0);
  uStack_e0 = 0x400143140;
  uStack_108 = CONCAT44(uStack_64,uStack_68);
  unnamed_function_7016(param1,&uStack_e0,&uStack_108);
  uStack_6c = 2;
  uStack_70 = 0x13c8de;
  uStack_98 = CONCAT31(uStack_98._1_3_,1);
  auStack_90 = ZEXT816(0);
  auStack_80 = ZEXT816(0);
  auStack_130 = ZEXT816(0);
  auStack_120 = ZEXT816(0);
  uStack_110 = 0x20013c8de;
  uStack_138 = CONCAT44(uStack_94,uStack_98);
  unnamed_function_7016(param1,&uStack_110,&uStack_138);
  return;
}


