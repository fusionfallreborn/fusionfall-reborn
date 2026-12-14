
/* F13800   WASM index 13800  Address 0x8100db0c */

void unnamed_function_13800(int param1,longlong param2,int *param3)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  double dVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  undefined2 uVar10;
  uint uVar11;
  int iVar12;
  undefined1 auStack_48 [8];
  undefined8 uStack_40;
  undefined2 uStack_38;
  undefined8 uStack_30;
  undefined1 uStack_28;
  undefined1 auStack_20 [16];
  longlong lStack_8;
  
  uVar2 = *(uint *)(param1 + 0x14);
  if ((uVar2 != 0) && (*(int *)(param1 + 0x1c) != 0)) {
    lStack_8 = param2;
    uVar1 = export::_ZNSt3__213__hash_memoryEPKvm(&lStack_8,8);
    uVar10 = (undefined2)(uVar1 >> 0x10);
    uVar4 = uVar1 & uVar2 - 1;
    uVar11 = popcnt(uVar2);
    if (uVar11 < 2) {
      uVar8 = (undefined1)uVar4;
      uVar9 = (undefined1)(uVar4 >> 8);
      uVar10 = (undefined2)(uVar4 >> 0x10);
    }
    else if (uVar1 < uVar2) {
      uVar8 = (undefined1)uVar1;
      uVar9 = (undefined1)(uVar1 >> 8);
    }
    else {
      uVar4 = uVar1 % uVar2;
      uVar8 = (undefined1)uVar4;
      uVar9 = (undefined1)(uVar4 >> 8);
      uVar10 = (undefined2)(uVar4 >> 0x10);
    }
    piVar3 = *(int **)(*(int *)(param1 + 0x10) + CONCAT22(uVar10,CONCAT11(uVar9,uVar8)) * 4);
    if ((piVar3 != (int *)0x0) && (piVar3 = (int *)*piVar3, piVar3 != (int *)0x0)) {
      do {
        uVar4 = piVar3[1];
        if (uVar1 == uVar4) {
          if (*(longlong *)(piVar3 + 2) == param2) {
            iVar5 = *(int *)(*(int *)(param1 + 4) + piVar3[4] * 0x10 + 8);
            if (*(char *)(iVar5 + 0xb1) != '\x01') {
              return;
            }
            iVar6 = *(int *)(iVar5 + 0x20);
            if (iVar6 == 0) {
              return;
            }
            if (0.0 <= *(double *)(iVar5 + 0x90)) {
              return;
            }
            if (CONCAT22(*(char *)((int)param3 + 0xb) >> 7,(short)*(char *)((int)param3 + 0xb)) == 0
               ) {
              return;
            }
            if (0.0 < *(double *)(iVar5 + 0x10)) {
              dVar7 = (double)*(int *)(iVar5 + 0x18) / *(double *)(iVar5 + 0x10);
            }
            else {
              dVar7 = 1.0;
            }
            piVar3 = *(int **)(iVar6 + 0x18);
            if (piVar3 == (int *)0x0) {
              return;
            }
            if (CONCAT22(*(char *)((int)param3 + 0xb) >> 7,(short)*(char *)((int)param3 + 0xb)) == 0
               ) {
              return;
            }
            iVar5 = (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3,param3);
            if (iVar5 == 0) {
              return;
            }
            if (*(int *)(iVar6 + 0x20) == 10) {
              return;
            }
            if ((((CONCAT22(*(char *)((int)param3 + 0xb) >> 7,(short)*(char *)((int)param3 + 0xb))
                   == 6) && (*param3 == 0x636e6164 && (char)param3[1] == 'e')) && (dVar7 < 0.2)) &&
               ((byte)(*(char *)((int)param3 + 5) - 0x31U) < 5)) {
              return;
            }
            *(undefined4 *)(iVar6 + 0x20) = 0xe;
            piVar3 = (int *)(iVar6 + 0x24);
            if (piVar3 != param3) {
              iVar5 = (int)*(char *)((int)param3 + 0xb);
              if (*(char *)(iVar6 + 0x2f) < '\0') {
                iVar12 = *param3;
                uVar8 = (char)iVar12;
                uVar9 = (char)((uint)iVar12 >> 8);
                uVar10 = (short)((uint)iVar12 >> 0x10);
                if (-1 < iVar5) {
                  uVar8 = (char)param3;
                  uVar9 = (char)((uint)param3 >> 8);
                  uVar10 = (short)((uint)param3 >> 0x10);
                }
                iVar12 = param3[1];
                if (-1 < iVar5) {
                  iVar12 = iVar5;
                }
                export::
                _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                          (piVar3,CONCAT22(uVar10,CONCAT11(uVar9,uVar8)),iVar12);
              }
              else if (iVar5 < 0) {
                export::
                _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                          (piVar3,*param3,param3[1]);
              }
              else {
                *(int *)(iVar6 + 0x2c) = param3[2];
                *(undefined8 *)piVar3 = *(undefined8 *)param3;
              }
            }
            uStack_38 = 0x100;
            auStack_20 = ZEXT216(0);
            uStack_40 = 0x3fd3333333333333;
            uStack_28 = 0;
            uStack_30 = 0;
            auStack_48[0] = 1;
            (**(code **)((ulonglong)*(uint *)(**(int **)(iVar6 + 0x18) + 0xc) * 4))
                      (*(int **)(iVar6 + 0x18),param3,auStack_48);
            return;
          }
        }
        else {
          if (uVar11 < 2) {
            uVar4 = uVar4 & uVar2 - 1;
          }
          else if (uVar2 <= uVar4) {
            uVar4 = uVar4 % uVar2;
          }
          if (uVar4 != CONCAT22(uVar10,CONCAT11(uVar9,uVar8))) {
            return;
          }
        }
        piVar3 = (int *)*piVar3;
      } while (piVar3 != (int *)0x0);
    }
  }
  return;
}



/* F13801   WASM index 13801  Address 0x8100ddeb */

void unnamed_function_13801(int param1,longlong param2)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int param1_00;
  double param2_00;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  longlong lStack_8;
  
  uVar2 = *(uint *)(param1 + 0x14);
  if ((uVar2 != 0) && (*(int *)(param1 + 0x1c) != 0)) {
    lStack_8 = param2;
    uVar1 = export::_ZNSt3__213__hash_memoryEPKvm(&lStack_8,8);
    uVar5 = uVar1 & uVar2 - 1;
    uVar7 = popcnt(uVar2);
    if ((1 < uVar7) && (uVar5 = uVar1, uVar2 <= uVar1)) {
      uVar5 = uVar1 % uVar2;
    }
    piVar3 = *(int **)(*(int *)(param1 + 0x10) + uVar5 * 4);
    if ((piVar3 != (int *)0x0) && (piVar3 = (int *)*piVar3, piVar3 != (int *)0x0)) {
      do {
        uVar6 = piVar3[1];
        if (uVar1 == uVar6) {
          if (*(longlong *)(piVar3 + 2) == param2) {
            iVar4 = *(int *)(*(int *)(param1 + 4) + piVar3[4] * 0x10 + 8);
            if (*(char *)(iVar4 + 0xb1) != '\x01') {
              return;
            }
            param1_00 = *(int *)(iVar4 + 0x20);
            if (param1_00 == 0) {
              return;
            }
            if (0.0 < *(double *)(iVar4 + 0x10)) {
              param2_00 = (double)*(int *)(iVar4 + 0x18) / *(double *)(iVar4 + 0x10);
            }
            else {
              param2_00 = 1.0;
            }
            if (*(int *)(param1_00 + 0x18) == 0) {
              return;
            }
            if (*(int *)(param1_00 + 0x20) != 0xe) {
              return;
            }
            unnamed_function_4200(param1_00,param2_00);
            return;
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
            return;
          }
        }
        piVar3 = (int *)*piVar3;
      } while (piVar3 != (int *)0x0);
    }
  }
  return;
}



/* F13802   WASM index 13802  Address 0x8100df3a */

undefined4 unnamed_function_13802(int param1,longlong param2,undefined1 (*param3) [16])

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  longlong lStack_8;
  
  uVar2 = *(uint *)(param1 + 0x14);
  if ((uVar2 != 0) && (*(int *)(param1 + 0x1c) != 0)) {
    lStack_8 = param2;
    uVar1 = export::_ZNSt3__213__hash_memoryEPKvm(&lStack_8,8);
    uVar5 = uVar1 & uVar2 - 1;
    uVar7 = popcnt(uVar2);
    if ((1 < uVar7) && (uVar5 = uVar1, uVar2 <= uVar1)) {
      uVar5 = uVar1 % uVar2;
    }
    piVar3 = *(int **)(*(int *)(param1 + 0x10) + uVar5 * 4);
    if ((piVar3 != (int *)0x0) && (piVar3 = (int *)*piVar3, piVar3 != (int *)0x0)) {
      do {
        uVar6 = piVar3[1];
        if (uVar1 == uVar6) {
          if (*(longlong *)(piVar3 + 2) == param2) {
            iVar4 = *(int *)(*(int *)(param1 + 4) + piVar3[4] * 0x10 + 8);
            if (*(char *)(iVar4 + 0xb1) != '\x01') {
              return 0;
            }
            iVar4 = *(int *)(iVar4 + 0x20);
            if (iVar4 == 0) {
              return 0;
            }
            iVar4 = *(int *)(iVar4 + 8);
            if (iVar4 == 0) {
              return 0;
            }
            *(undefined8 *)param3[1] = *(undefined8 *)(iVar4 + 0x40);
            *param3 = *(undefined1 (*) [16])(iVar4 + 0x30);
            return 1;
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
        piVar3 = (int *)*piVar3;
      } while (piVar3 != (int *)0x0);
    }
  }
  return 0;
}



/* F13803   WASM index 13803  Address 0x8100e068 */

undefined4 unnamed_function_13803(int param1,longlong param2,undefined1 (*param3) [16])

{
  undefined1 auVar1 [16];
  uint uVar2;
  int param2_00;
  uint uVar3;
  int *piVar4;
  int iVar5;
  double dVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined8 uStack_18;
  undefined2 uStack_10;
  undefined1 uStack_e;
  char cStack_d;
  undefined4 uStack_c;
  undefined8 uStack_8;
  
  uVar3 = *(uint *)(param1 + 0x14);
  if ((uVar3 != 0) && (*(int *)(param1 + 0x1c) != 0)) {
    uStack_18 = param2;
    uVar2 = export::_ZNSt3__213__hash_memoryEPKvm(&uStack_18,8);
    uVar7 = uVar2 & uVar3 - 1;
    uVar9 = popcnt(uVar3);
    if ((1 < uVar9) && (uVar7 = uVar2, uVar3 <= uVar2)) {
      uVar7 = uVar2 % uVar3;
    }
    piVar4 = *(int **)(*(int *)(param1 + 0x10) + uVar7 * 4);
    if ((piVar4 != (int *)0x0) && (piVar4 = (int *)*piVar4, piVar4 != (int *)0x0)) {
      do {
        uVar8 = piVar4[1];
        if (uVar2 == uVar8) {
          if (*(longlong *)(piVar4 + 2) == param2) {
            iVar5 = *(int *)(*(int *)(param1 + 4) + piVar4[4] * 0x10 + 8);
            if (*(char *)(iVar5 + 0xb1) != '\x01') {
              return 0;
            }
            iVar5 = *(int *)(iVar5 + 0x20);
            if (iVar5 == 0) {
              return 0;
            }
            if (*(int *)(iVar5 + 8) == 0) {
              return 0;
            }
            uStack_e = 0;
            cStack_d = '\n';
            uStack_18._0_4_ = (undefined4)uRam001477d6;
            uStack_18._4_4_ = (undefined4)((ulonglong)uRam001477d6 >> 0x20);
            uStack_10 = uRam001477de;
            param2_00 = unnamed_function_4209(iVar5,&uStack_18);
            if (cStack_d < '\0') {
              unnamed_function_14769((undefined4)uStack_18);
            }
            if (param2_00 == 0) {
              iVar5 = *(int *)(iVar5 + 8);
              *(undefined8 *)param3[1] = *(undefined8 *)(iVar5 + 0x40);
              *param3 = *(undefined1 (*) [16])(iVar5 + 0x30);
              dVar6 = 0.7;
            }
            else {
              unnamed_function_6813(&uStack_18,param2_00);
              *(undefined8 *)param3[1] = uStack_8;
              auVar1._4_4_ = uStack_18._4_4_;
              auVar1._0_4_ = (undefined4)uStack_18;
              auVar1._8_2_ = uStack_10;
              auVar1[10] = uStack_e;
              auVar1[0xb] = cStack_d;
              auVar1._12_4_ = uStack_c;
              *param3 = auVar1;
              dVar6 = 0.3;
            }
            *(double *)(*param3 + 8) = *(double *)(*param3 + 8) + dVar6;
            return 1;
          }
        }
        else {
          if (uVar9 < 2) {
            uVar8 = uVar8 & uVar3 - 1;
          }
          else if (uVar3 <= uVar8) {
            uVar8 = uVar8 % uVar3;
          }
          if (uVar8 != uVar7) {
            return 0;
          }
        }
        piVar4 = (int *)*piVar4;
      } while (piVar4 != (int *)0x0);
    }
  }
  return 0;
}



/* F13804   WASM index 13804  Address 0x8100e22d */

undefined4 unnamed_function_13804(int param1,longlong param2)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  longlong lStack_8;
  
  uVar2 = *(uint *)(param1 + 0x14);
  if ((uVar2 != 0) && (*(int *)(param1 + 0x1c) != 0)) {
    lStack_8 = param2;
    uVar1 = export::_ZNSt3__213__hash_memoryEPKvm(&lStack_8,8);
    uVar5 = uVar1 & uVar2 - 1;
    uVar6 = popcnt(uVar2);
    if ((1 < uVar6) && (uVar5 = uVar1, uVar2 <= uVar1)) {
      uVar5 = uVar1 % uVar2;
    }
    piVar3 = *(int **)(*(int *)(param1 + 0x10) + uVar5 * 4);
    if ((piVar3 != (int *)0x0) && (piVar3 = (int *)*piVar3, piVar3 != (int *)0x0)) {
      do {
        uVar4 = piVar3[1];
        if (uVar4 == uVar1) {
          if (*(longlong *)(piVar3 + 2) == param2) {
            return *(undefined4 *)(*(int *)(*(int *)(param1 + 4) + piVar3[4] * 0x10 + 8) + 0xc);
          }
        }
        else {
          if (uVar6 < 2) {
            uVar4 = uVar4 & uVar2 - 1;
          }
          else if (uVar2 <= uVar4) {
            uVar4 = uVar4 % uVar2;
          }
          if (uVar4 != uVar5) {
            return 0xffffffff;
          }
        }
        piVar3 = (int *)*piVar3;
      } while (piVar3 != (int *)0x0);
    }
  }
  return 0xffffffff;
}



/* F13805   WASM index 13805  Address 0x8100e333 */

void unnamed_function_13805(int param1,longlong param2)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  int *param1_00;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  longlong lStack_10;
  longlong lStack_8;
  
  uVar2 = *(uint *)(param1 + 0x14);
  if ((uVar2 != 0) && (*(int *)(param1 + 0x1c) != 0)) {
    lStack_10 = param2;
    lStack_8 = param2;
    uVar1 = export::_ZNSt3__213__hash_memoryEPKvm(&lStack_8,8);
    uVar4 = uVar1 & uVar2 - 1;
    uVar7 = popcnt(uVar2);
    if ((1 < uVar7) && (uVar4 = uVar1, uVar2 <= uVar1)) {
      uVar4 = uVar1 % uVar2;
    }
    piVar3 = *(int **)(*(int *)(param1 + 0x10) + uVar4 * 4);
    if ((piVar3 != (int *)0x0) && (piVar3 = (int *)*piVar3, piVar3 != (int *)0x0)) {
      param1_00 = (int *)(param1 + 4);
      do {
        uVar5 = piVar3[1];
        if (uVar1 == uVar5) {
          if (*(longlong *)(piVar3 + 2) == param2) {
            iVar6 = *param1_00 + piVar3[4] * 0x10;
            piVar3 = *(int **)(iVar6 + 0xc);
            lStack_8 = *(longlong *)(iVar6 + 8);
            if (piVar3 == (int *)0x0) {
              unnamed_function_13789(param1_00,&lStack_10);
              unnamed_function_13806(param1,&lStack_8);
              return;
            }
            piVar3[1] = piVar3[1] + 1;
            unnamed_function_13789(param1_00,&lStack_10);
            unnamed_function_13806(param1,&lStack_8);
            iVar6 = piVar3[1];
            piVar3[1] = iVar6 + -1;
            if (iVar6 != 0) {
              return;
            }
            (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
            iVar6 = piVar3[2];
            if ((iVar6 != 0) && (piVar3[2] = iVar6 + -1, iVar6 != 0)) {
              return;
            }
            (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
            return;
          }
        }
        else {
          if (uVar7 < 2) {
            uVar5 = uVar5 & uVar2 - 1;
          }
          else if (uVar2 <= uVar5) {
            uVar5 = uVar5 % uVar2;
          }
          if (uVar5 != uVar4) {
            return;
          }
        }
        piVar3 = (int *)*piVar3;
      } while (piVar3 != (int *)0x0);
    }
  }
  return;
}



/* F13806   WASM index 13806  Address 0x8100e4c5 */

void unnamed_function_13806(int *param1,int *param2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  
  iVar1 = *param2;
  if (*(char *)(iVar1 + 0xb2) == '\0') {
    *(undefined1 *)(iVar1 + 0xb2) = 1;
    if (param1[0xd] != 0) {
      iVar1 = param1[0xd] << 3;
      piVar2 = (int *)param1[0xc];
      do {
        iVar3 = *param2;
        iVar5 = *piVar2;
        if (iVar3 == *(int *)(iVar5 + 0xc)) {
          if (*(char *)(iVar3 + 0x50) == '\x01') {
            *(undefined8 *)(iVar5 + 0x28) = *(undefined8 *)(iVar3 + 0x48);
            *(undefined1 (*) [16])(iVar5 + 0x18) = *(undefined1 (*) [16])(iVar3 + 0x38);
            iVar5 = *piVar2;
          }
          piVar4 = *(int **)(iVar5 + 0x10);
          *(undefined8 *)(iVar5 + 0xc) = 0;
          if ((piVar4 != (int *)0x0) && (iVar5 = piVar4[1], piVar4[1] = iVar5 + -1, iVar5 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
            iVar5 = piVar4[2];
            if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
            }
          }
          if (*(int *)(*piVar2 + 8) != 0) {
            *(undefined1 *)(*(int *)(*piVar2 + 8) + 0x118) = 0;
          }
        }
        piVar2 = piVar2 + 2;
        iVar1 = iVar1 + -8;
      } while (iVar1 != 0);
      iVar1 = *param2;
    }
    if (*(int *)(*param1 + 0x114) != 0) {
      unnamed_function_3725(*(int *)(*param1 + 0x114),iVar1 + 0xb8);
      iVar1 = *param2;
    }
    iVar1 = *(int *)(iVar1 + 0x20);
    *(undefined4 *)(iVar1 + 0x38) = 0;
    iVar5 = *(int *)(iVar1 + 0x3c);
    *(undefined4 *)(iVar1 + 0x3c) = 0x1743cc;
    uVar6 = *(uint *)(iVar5 + 4);
    if (uVar6 != 0) {
      (**(code **)((ulonglong)uVar6 * 4))(*(undefined4 *)(iVar1 + 0x30));
      iVar1 = *(int *)(*param2 + 0x20);
    }
    *(undefined4 *)(iVar1 + 0x48) = 0;
    iVar5 = *(int *)(iVar1 + 0x4c);
    *(undefined4 *)(iVar1 + 0x4c) = 0x1743cc;
    uVar6 = *(uint *)(iVar5 + 4);
    if (uVar6 != 0) {
      (**(code **)((ulonglong)uVar6 * 4))(*(undefined4 *)(iVar1 + 0x40));
      iVar1 = *(int *)(*param2 + 0x20);
    }
    *(undefined4 *)(iVar1 + 0x58) = 0;
    iVar5 = *(int *)(iVar1 + 0x5c);
    *(undefined4 *)(iVar1 + 0x5c) = 0x1743cc;
    uVar6 = *(uint *)(iVar5 + 4);
    if (uVar6 != 0) {
      (**(code **)((ulonglong)uVar6 * 4))(*(undefined4 *)(iVar1 + 0x50));
      iVar1 = *(int *)(*param2 + 0x20);
    }
    unnamed_function_4173(iVar1);
  }
  return;
}



/* F13807   WASM index 13807  Address 0x8100e684 */

/* WARNING: Removing unreachable block (ram,0x8100e6bd) */

void unnamed_function_13807(int *param1,double param2)

{
  double *pdVar1;
  undefined4 *puVar2;
  uint uVar3;
  double dVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  undefined4 param1_00;
  int iVar12;
  undefined8 *puVar13;
  int *piVar14;
  int iVar15;
  int iVar16;
  undefined8 uVar17;
  double *pdVar18;
  uint uVar19;
  undefined4 *puVar20;
  double *pdVar21;
  int *piVar22;
  double param4;
  double dVar23;
  double dVar24;
  double dVar25;
  uint uVar26;
  undefined8 *puVar27;
  undefined1 unaff_s2o [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined8 uStack_48;
  double **ppdStack_40;
  undefined4 uStack_3c;
  double dStack_38;
  double dStack_30;
  char cStack_28;
  int iStack_20;
  int *piStack_1c;
  double dStack_18;
  double *pdStack_c;
  int *piStack_8;
  int *piStack_4;
  
  dVar4 = import::h::now();
  unnamed_function_13808(param1);
  piStack_8 = (int *)0x0;
  auVar29._8_8_ = unaff_s2o._8_8_;
  auVar29._0_8_ = param2;
  auVar32._4_12_ = auVar29._4_12_;
  param4 = 0.1;
  if (param2 <= 0.1) {
    param4 = param2;
  }
  piVar5 = (int *)param1[2];
  if (piVar5 != (int *)0x0) {
    if ((int *)0x1fffffff < piVar5) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    pdStack_c = (double *)export::_Znwm((int)piVar5 << 3);
    iVar16 = (int)piVar5 << 4;
    piVar22 = param1 + 1;
    pdVar21 = (double *)*piVar22;
    piVar14 = (int *)0x0;
    piStack_4 = piVar5;
    do {
      auVar32._4_12_ = auVar29._4_12_;
      pdVar18 = pdStack_c + (int)piVar14;
      dStack_18 = (double)CONCAT44(dStack_18._4_4_,pdVar18);
      ppdStack_40 = &pdStack_c;
      uStack_48 = (double)CONCAT44(pdVar21,&dStack_18);
      if (piVar14 == piStack_4) {
        unnamed_function_339(&uStack_48);
        pdVar18 = dStack_18._0_4_;
      }
      else {
        auVar28._8_8_ = auVar29._8_8_;
        auVar28._0_8_ = *pdVar21;
        *pdVar18 = auVar28._0_8_;
        auVar32._4_12_ = auVar28._4_12_;
        pdVar18 = pdVar18 + 1;
      }
      auVar29._4_12_ = auVar32._4_12_;
      auVar29._0_4_ = 3;
      piVar14 = (int *)((int)pdVar18 - (int)pdStack_c >> 3);
      pdVar21 = pdVar21 + 2;
      iVar16 = iVar16 + -0x10;
      piStack_8 = piVar14;
      pdVar1 = pdStack_c;
    } while (iVar16 != 0);
    for (; pdVar1 != pdVar18; pdVar1 = pdVar1 + 1) {
      auVar32._4_12_ = auVar29._4_12_;
      dVar24 = *pdVar1;
      uVar6 = param1[5];
      dStack_18 = dVar24;
      if ((uVar6 != 0) && (param1[7] != 0)) {
        uStack_48 = dVar24;
        uVar3 = export::_ZNSt3__213__hash_memoryEPKvm(&uStack_48,8);
        uVar7 = uVar3 & uVar6 - 1;
        uVar26 = popcnt(uVar6);
        if ((uVar26 >= 2) && (uVar7 = uVar3, uVar6 <= uVar3)) {
          uVar7 = uVar3 % uVar6;
        }
        piVar5 = *(int **)(param1[4] + uVar7 * 4);
        if ((piVar5 != (int *)0x0) && (piVar5 = (int *)*piVar5, piVar5 != (int *)0x0)) {
          do {
            uVar19 = piVar5[1];
            if (uVar3 == uVar19) {
              if (*(double *)(piVar5 + 2) == dVar24) {
                iVar16 = *piVar22 + piVar5[4] * 0x10;
                iVar8 = *(int *)(iVar16 + 8);
                piVar5 = *(int **)(iVar16 + 0xc);
                auVar30._8_8_ = auVar29._8_8_;
                if (piVar5 != (int *)0x0) {
                  piVar5[1] = piVar5[1] + 1;
                  dVar24 = dStack_18;
                }
                auVar30._0_8_ = dVar24;
                iStack_20 = iVar8;
                piStack_1c = piVar5;
                unnamed_function_13792(&uStack_48,param1,dVar24);
                auVar31._4_12_ = auVar30._4_12_;
                if (cStack_28 == '\0') {
                  unnamed_function_13789(piVar22,&dStack_18);
                  auVar31._0_4_ = 0x30;
                  unnamed_function_13806(param1,&iStack_20);
                }
                else {
                  auVar31._8_8_ = auVar30._8_8_;
                  auVar31._0_8_ = dStack_30;
                  unnamed_function_13823
                            (iVar8 + 0x28,&uStack_48,dStack_30,param4,dVar4 / 1000.0,
                             *(undefined4 *)(*(int *)(iVar8 + 0x20) + 0x20));
                  iVar16 = *(int *)(*(int *)(iVar8 + 0x20) + 8);
                  if ((iVar16 != 0) && ((*(byte *)(iVar8 + 0x50) & 1) != 0)) {
                    *(undefined8 *)(iVar16 + 0x40) = *(undefined8 *)(iVar8 + 0x48);
                    *(undefined1 (*) [16])(iVar16 + 0x30) = *(undefined1 (*) [16])(iVar8 + 0x38);
                    auVar31._0_8_ = (*(double *)(iVar8 + 0x30) * -3.141592653589793) / 180.0;
                    unnamed_function_4133(iVar16 + 0x48,0.0,auVar31._0_8_,0.0,0);
                  }
                  if (*(char *)(iVar8 + 0xb1) == '\x01') {
                    if (0.0 < *(double *)(iVar8 + 0x10)) {
                      auVar31._0_8_ = (double)*(int *)(iVar8 + 0x18) / *(double *)(iVar8 + 0x10);
                    }
                    else {
                      auVar31._0_8_ = 1.0;
                    }
                    unnamed_function_4211(*(undefined4 *)(iVar8 + 0x20),param4,auVar31._0_8_);
                    if (*(double *)(iVar8 + 0x88) < 0.32) {
                      dVar24 = param4 + *(double *)(iVar8 + 0x88);
                      if (0.32 <= dVar24) {
                        dVar24 = 0.32;
                      }
                      *(double *)(iVar8 + 0x88) = dVar24;
                      auVar31._0_8_ = 0.32;
                      unnamed_function_4213(*(undefined4 *)(iVar8 + 0x20),dVar24 / 0.32);
                    }
                  }
                }
                auVar32._4_12_ = auVar31._4_12_;
                if ((piVar5 != (int *)0x0) &&
                   (iVar16 = piVar5[1], piVar5[1] = iVar16 + -1, iVar16 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
                  iVar16 = piVar5[2];
                  if ((iVar16 == 0) || (piVar5[2] = iVar16 + -1, iVar16 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
                  }
                }
                break;
              }
            }
            else {
              if (uVar26 < 2) {
                uVar19 = uVar19 & uVar6 - 1;
              }
              else if (uVar6 <= uVar19) {
                uVar19 = uVar19 % uVar6;
              }
              if (uVar19 != uVar7) break;
            }
            piVar5 = (int *)*piVar5;
          } while (piVar5 != (int *)0x0);
        }
      }
      auVar29._4_12_ = auVar32._4_12_;
      auVar29._0_4_ = 8;
    }
    if (pdStack_c != (double *)0x0) {
      piStack_8 = (int *)0x0;
      unnamed_function_14769(pdStack_c);
    }
  }
  uVar6 = param1[10];
  if (uVar6 != 0) {
    auVar32._0_4_ = 3;
    iVar16 = uVar6 * -8;
    do {
      uVar7 = uVar6 - 1;
      if (uVar7 < (uint)param1[10]) {
        puVar20 = (undefined4 *)(uVar7 * 8 + param1[9]);
        pdVar21 = (double *)*puVar20;
        piVar5 = (int *)puVar20[1];
        if (piVar5 != (int *)0x0) {
          piVar5[1] = piVar5[1] + 1;
        }
        pdStack_c = pdVar21;
        piStack_8 = piVar5;
        if (*(char *)((int)pdVar21 + 0xb2) == '\x01') {
          iVar8 = param1[9];
          puVar13 = (undefined8 *)(iVar8 + uVar7 * 8);
          if (uVar6 != param1[10]) {
            iVar11 = param1[10] * 8;
            iVar10 = iVar16 + iVar11;
            iVar11 = iVar11 + iVar8;
            do {
              puVar27 = puVar13 + 1;
              uVar17 = *puVar27;
              *puVar27 = 0;
              piVar14 = *(int **)((int)puVar13 + 4);
              *puVar13 = uVar17;
              if ((piVar14 != (int *)0x0) &&
                 (iVar8 = piVar14[1], piVar14[1] = iVar8 + -1, iVar8 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(piVar14);
                iVar8 = piVar14[2];
                if ((iVar8 == 0) || (piVar14[2] = iVar8 + -1, iVar8 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
                }
              }
              iVar10 = iVar10 + -8;
              puVar13 = puVar27;
            } while (iVar10 != 0);
            uVar6 = param1[10];
            iVar8 = param1[9];
            puVar13 = (undefined8 *)(iVar11 + -8);
          }
          puVar27 = (undefined8 *)(iVar8 + uVar6 * 8);
          if (puVar27 != puVar13) {
            do {
              piVar14 = *(int **)((int)puVar27 + -4);
              if ((piVar14 != (int *)0x0) &&
                 (iVar8 = piVar14[1], piVar14[1] = iVar8 + -1, iVar8 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(piVar14);
                iVar8 = piVar14[2];
                if ((iVar8 == 0) || (piVar14[2] = iVar8 + -1, iVar8 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
                }
              }
              puVar27 = puVar27 + -1;
            } while (puVar27 != puVar13);
            iVar8 = param1[9];
          }
          auVar32._0_4_ = 3;
          param1[10] = (int)puVar13 - iVar8 >> 3;
        }
        else if (*(char *)(pdVar21 + 0x16) == '\x01') {
          auVar32._0_8_ = *pdVar21;
          unnamed_function_13792(&uStack_48,param1,auVar32._0_8_);
          if (cStack_28 == '\x01') {
            auVar32._0_8_ = dStack_30;
            unnamed_function_13823
                      (pdVar21 + 5,&uStack_48,dStack_30,param4,dVar4 / 1000.0,
                       *(undefined4 *)(*(int *)(pdVar21 + 4) + 0x20));
            iVar8 = *(int *)(*(int *)(pdVar21 + 4) + 8);
            if ((iVar8 != 0) && (((ulonglong)pdVar21[10] & 1) != 0)) {
              *(double *)(iVar8 + 0x40) = pdVar21[9];
              *(undefined1 (*) [16])(iVar8 + 0x30) = *(undefined1 (*) [16])(pdVar21 + 7);
              auVar32._0_8_ = (pdVar21[6] * -3.141592653589793) / 180.0;
              unnamed_function_4133(iVar8 + 0x48,0.0,auVar32._0_8_,0.0,0);
            }
          }
          if (*(char *)((int)pdVar21 + 0xb1) == '\x01') {
            if (0.0 < pdVar21[2]) {
              auVar32._0_8_ = (double)*(int *)(pdVar21 + 3) / pdVar21[2];
            }
            else {
              auVar32._0_8_ = 1.0;
            }
            unnamed_function_4211(*(undefined4 *)(pdVar21 + 4),param4,auVar32._0_8_);
          }
        }
        else {
          auVar32._0_8_ = pdVar21[0x12];
          pdVar21[0x12] = param4 + auVar32._0_8_;
          dVar24 = 1.0;
          if (0.0 < pdVar21[0x13]) {
            dVar24 = (param4 + auVar32._0_8_) / pdVar21[0x13];
            auVar33._8_8_ = auVar32._8_8_;
            auVar33._0_8_ = dVar24;
            auVar32._4_12_ = auVar33._4_12_;
            auVar32._0_4_ = CONCAT31(0,dVar24 < 1.0);
            if (auVar32._0_4_ == 0) {
              dVar24 = 1.0;
            }
          }
          if (*(char *)((int)pdVar21 + 0xb1) == '\x01') {
            unnamed_function_4213(*(undefined4 *)(pdVar21 + 4),1.0 - dVar24);
            if (0.0 < pdVar21[2]) {
              auVar32._0_8_ = (double)*(int *)(pdVar21 + 3) / pdVar21[2];
            }
            else {
              auVar32._0_8_ = 1.0;
            }
            unnamed_function_4211(*(undefined4 *)(pdVar21 + 4),param4,auVar32._0_8_);
            dVar25 = pdVar21[0x14];
            if ((0.0 < dVar25) && (iVar8 = *(int *)(*(int *)(pdVar21 + 4) + 8), iVar8 != 0)) {
              dVar23 = dVar24 * -0.3 + 1.0;
              *(double *)(iVar8 + 0x78) = dVar23;
              *(double *)(iVar8 + 0x70) = dVar23;
              auVar32._0_8_ = dVar24 * dVar25;
              *(double *)(iVar8 + 0x38) = pdVar21[0x15] - auVar32._0_8_;
              *(double *)(iVar8 + 0x68) = -dVar23;
            }
          }
          if (1.0 <= dVar24) {
            auVar32._0_4_ = 0x44;
            unnamed_function_13806(param1,&pdStack_c);
            iVar8 = param1[10];
            if (iVar8 != 0) {
              iVar15 = param1[9];
              iVar11 = 0;
              iVar10 = iVar8;
code_r0x8100ee5f:
              auVar32._0_4_ = iVar15;
              puVar20 = (undefined4 *)(iVar11 + iVar15);
              if (pdVar21 != (double *)*puVar20) goto code_r0x8100efc4;
              puVar2 = puVar20;
              iVar12 = iVar15;
              if (iVar10 != 1) {
                iVar10 = iVar11;
                do {
                  puVar13 = (undefined8 *)(iVar10 + iVar15);
                  uVar17 = puVar13[1];
                  puVar13[1] = 0;
                  piVar14 = *(int **)((int)puVar13 + 4);
                  *puVar13 = uVar17;
                  if ((piVar14 != (int *)0x0) &&
                     (iVar12 = piVar14[1], piVar14[1] = iVar12 + -1, iVar12 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(piVar14);
                    iVar12 = piVar14[2];
                    if ((iVar12 == 0) || (piVar14[2] = iVar12 + -1, iVar12 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
                    }
                  }
                  auVar32._0_4_ = 8;
                  iVar10 = iVar10 + 8;
                } while (iVar8 * 8 + -8 != iVar10);
                iVar8 = param1[10];
                puVar2 = (undefined4 *)(iVar10 + iVar15);
                iVar12 = param1[9];
              }
              iVar10 = (int)puVar20 + (int)puVar2 + (-iVar11 - iVar15);
              iVar8 = iVar12 + iVar8 * 8;
              if (iVar10 != iVar8) {
                do {
                  piVar14 = *(int **)(iVar8 + -4);
                  if ((piVar14 != (int *)0x0) &&
                     (iVar11 = piVar14[1], piVar14[1] = iVar11 + -1, iVar11 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(piVar14);
                    iVar11 = piVar14[2];
                    if ((iVar11 == 0) || (piVar14[2] = iVar11 + -1, iVar11 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
                    }
                  }
                  iVar8 = iVar8 + -8;
                } while (iVar8 != iVar10);
                iVar12 = param1[9];
              }
              auVar32._0_4_ = 3;
              param1[10] = (int)puVar2 - iVar12 >> 3;
            }
          }
        }
code_r0x8100efd6:
        if (piVar5 != (int *)0x0) {
          iVar8 = piVar5[1];
          auVar32._0_4_ = 1;
          piVar5[1] = iVar8 + -1;
          if (iVar8 == 0) {
            (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
            iVar8 = piVar5[2];
            if (iVar8 != 0) {
              auVar32._0_4_ = 1;
              piVar5[2] = iVar8 + -1;
              if (iVar8 != 0) goto code_r0x8100f024;
            }
            auVar32._0_4_ = 1;
            (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
          }
        }
      }
code_r0x8100f024:
      iVar16 = iVar16 + 8;
      uVar6 = uVar7;
    } while (uVar7 != 0);
  }
  uVar6 = param1[0xd];
  if (uVar6 == 0) {
    return;
  }
  iVar16 = uVar6 * -8;
  do {
    uVar7 = uVar6 - 1;
    if (uVar7 < (uint)param1[0xd]) {
      piVar5 = (int *)(uVar7 * 8 + param1[0xc]);
      iVar8 = *piVar5;
      piVar5 = (int *)piVar5[1];
      if (piVar5 != (int *)0x0) {
        piVar5[1] = piVar5[1] + 1;
      }
      if (*(char *)(iVar8 + 0x3c) == '\x01') {
        iVar8 = param1[0xc];
        piVar14 = (int *)(uVar7 * 8 + iVar8);
        if (uVar6 != param1[0xd]) {
          iVar11 = param1[0xd] * 8;
          iVar10 = iVar16 + iVar11;
          iVar11 = iVar8 + iVar11;
          do {
            piVar22 = piVar14 + 2;
            piVar22[0] = 0;
            piVar22[1] = 0;
            piVar9 = (int *)piVar14[1];
            *(undefined8 *)piVar14 = *(undefined8 *)piVar22;
            if ((piVar9 != (int *)0x0) && (iVar8 = piVar9[1], piVar9[1] = iVar8 + -1, iVar8 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
              iVar8 = piVar9[2];
              if ((iVar8 == 0) || (piVar9[2] = iVar8 + -1, iVar8 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
              }
            }
            iVar10 = iVar10 + -8;
            piVar14 = piVar22;
          } while (iVar10 != 0);
          uVar6 = param1[0xd];
          iVar8 = param1[0xc];
          piVar14 = (int *)(iVar11 + -8);
        }
        piVar22 = (int *)(iVar8 + uVar6 * 8);
        if (piVar14 != piVar22) {
          do {
            piVar9 = (int *)piVar22[-1];
            if ((piVar9 != (int *)0x0) && (iVar8 = piVar9[1], piVar9[1] = iVar8 + -1, iVar8 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
              iVar8 = piVar9[2];
              if ((iVar8 == 0) || (piVar9[2] = iVar8 + -1, iVar8 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
              }
            }
            piVar22 = piVar22 + -2;
          } while (piVar22 != piVar14);
code_r0x8100f5e8:
          iVar8 = param1[0xc];
        }
code_r0x8100f5f0:
        param1[0xd] = (int)piVar14 - iVar8 >> 3;
      }
      else {
        iVar10 = *(int *)(iVar8 + 8);
        if (iVar10 != 0) {
          iVar11 = *(int *)(iVar8 + 0xc);
          if (iVar11 != 0) {
            if ((*(char *)(iVar11 + 0xb2) == '\0') && (*(char *)(iVar11 + 0x50) == '\x01')) {
              if (*(int *)(iVar8 + 0x38) == 0) {
                dVar4 = *(double *)(iVar11 + 0x40);
                dVar24 = *(double *)(iVar11 + 0x38);
                dVar25 = *(double *)(iVar11 + 0x48);
              }
              else {
                unnamed_function_6803(*(int *)(iVar8 + 0x38),1,0);
                unnamed_function_6813(&uStack_48,*(undefined4 *)(iVar8 + 0x38));
                dVar4 = (double)CONCAT44(uStack_3c,ppdStack_40);
                iVar10 = *(int *)(iVar8 + 8);
                dVar24 = uStack_48;
                dVar25 = dStack_38;
              }
              *(double *)(iVar8 + 0x28) = dVar25;
              *(double *)(iVar8 + 0x20) = dVar4;
              *(double *)(iVar8 + 0x18) = dVar24;
              unnamed_function_1958(iVar10,dVar24,dVar4,dVar25,0.0);
            }
            else if (param1[0xd] != 0) {
              iVar10 = param1[0xd] << 3;
              piVar14 = (int *)param1[0xc];
              do {
                iVar15 = *(int *)(iVar8 + 0xc);
                iVar11 = *piVar14;
                if (iVar15 == *(int *)(iVar11 + 0xc)) {
                  if (*(char *)(iVar15 + 0x50) == '\x01') {
                    *(undefined8 *)(iVar11 + 0x28) = *(undefined8 *)(iVar15 + 0x48);
                    *(undefined1 (*) [16])(iVar11 + 0x18) = *(undefined1 (*) [16])(iVar15 + 0x38);
                    iVar11 = *piVar14;
                  }
                  piVar22 = *(int **)(iVar11 + 0x10);
                  *(undefined8 *)(iVar11 + 0xc) = 0;
                  if ((piVar22 != (int *)0x0) &&
                     (iVar11 = piVar22[1], piVar22[1] = iVar11 + -1, iVar11 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar22 + 8) * 4))(piVar22);
                    iVar11 = piVar22[2];
                    if ((iVar11 == 0) || (piVar22[2] = iVar11 + -1, iVar11 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(piVar22);
                    }
                  }
                  if (*(int *)(*piVar14 + 8) != 0) {
                    *(undefined1 *)(*(int *)(*piVar14 + 8) + 0x118) = 0;
                  }
                }
                piVar14 = piVar14 + 2;
                iVar10 = iVar10 + -8;
              } while (iVar10 != 0);
            }
          }
          unnamed_function_1963(*(undefined4 *)(iVar8 + 8),param4,0,0);
          if (*(char *)(iVar8 + 0x3d) == '\x01') {
            iVar10 = unnamed_function_1960(*(undefined4 *)(iVar8 + 8));
            if (iVar10 != 0) goto code_r0x8100f3cd;
          }
          else {
            dVar4 = *(double *)(iVar8 + 0x30) - param4;
            *(double *)(iVar8 + 0x30) = dVar4;
            if (dVar4 <= 0.0) {
              unnamed_function_1962(*(undefined4 *)(iVar8 + 8),0);
              dVar4 = *(double *)(iVar8 + 0x30);
            }
            if ((dVar4 <= 0.0) &&
               (iVar10 = unnamed_function_1961(*(undefined4 *)(iVar8 + 8)), iVar10 == 0)) {
code_r0x8100f3cd:
              param1_00 = *(undefined4 *)(*param1 + 0xf0);
              iVar10 = *(int *)((int)*(double **)(iVar8 + 8) + 4);
              uStack_48 = **(double **)(iVar8 + 8);
              if (iVar10 != 0) {
                *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
              }
              unnamed_function_6808(param1_00,&uStack_48);
              piVar14 = uStack_48._4_4_;
              if ((uStack_48._4_4_ != (int *)0x0) &&
                 (iVar10 = uStack_48._4_4_[1], uStack_48._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*uStack_48._4_4_ + 8) * 4))(uStack_48._4_4_);
                iVar10 = piVar14[2];
                if ((iVar10 == 0) || (piVar14[2] = iVar10 + -1, iVar10 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
                }
              }
              unnamed_function_1968(*(undefined4 *)(iVar8 + 8));
              iVar10 = param1[0xd];
              if (iVar10 != 0) {
                iVar12 = param1[0xc];
                iVar15 = 0;
                iVar11 = iVar10;
code_r0x8100f483:
                piVar22 = (int *)(iVar15 + iVar12);
                if (iVar8 != *piVar22) goto code_r0x8100f5d4;
                piVar14 = piVar22;
                iVar8 = iVar12;
                if (iVar11 != 1) {
                  iVar8 = iVar15;
                  do {
                    puVar13 = (undefined8 *)(iVar8 + iVar12);
                    uVar17 = puVar13[1];
                    puVar13[1] = 0;
                    piVar14 = *(int **)((int)puVar13 + 4);
                    *puVar13 = uVar17;
                    if ((piVar14 != (int *)0x0) &&
                       (iVar11 = piVar14[1], piVar14[1] = iVar11 + -1, iVar11 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(piVar14);
                      iVar11 = piVar14[2];
                      if ((iVar11 == 0) || (piVar14[2] = iVar11 + -1, iVar11 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
                      }
                    }
                    iVar8 = iVar8 + 8;
                  } while (iVar10 * 8 + -8 != iVar8);
                  iVar10 = param1[0xd];
                  piVar14 = (int *)(iVar8 + iVar12);
                  iVar8 = param1[0xc];
                }
                iVar11 = (int)piVar22 + (int)piVar14 + (-iVar15 - iVar12);
                iVar10 = iVar8 + iVar10 * 8;
                if (iVar11 != iVar10) {
                  do {
                    piVar22 = *(int **)(iVar10 + -4);
                    if ((piVar22 != (int *)0x0) &&
                       (iVar8 = piVar22[1], piVar22[1] = iVar8 + -1, iVar8 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar22 + 8) * 4))(piVar22);
                      iVar8 = piVar22[2];
                      if ((iVar8 == 0) || (piVar22[2] = iVar8 + -1, iVar8 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(piVar22);
                      }
                    }
                    iVar10 = iVar10 + -8;
                  } while (iVar10 != iVar11);
                  goto code_r0x8100f5e8;
                }
                goto code_r0x8100f5f0;
              }
            }
          }
        }
      }
code_r0x8100f600:
      if ((piVar5 != (int *)0x0) && (iVar8 = piVar5[1], piVar5[1] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
        iVar8 = piVar5[2];
        if ((iVar8 == 0) || (piVar5[2] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
    }
    if (uVar7 == 0) {
      return;
    }
    iVar16 = iVar16 + 8;
    uVar6 = uVar7;
  } while( true );
code_r0x8100efc4:
  iVar11 = iVar11 + 8;
  iVar10 = iVar10 + -1;
  if (iVar10 == 0) goto code_r0x8100efd6;
  goto code_r0x8100ee5f;
code_r0x8100f5d4:
  iVar15 = iVar15 + 8;
  iVar11 = iVar11 + -1;
  if (iVar11 == 0) goto code_r0x8100f600;
  goto code_r0x8100f483;
}



/* F13808   WASM index 13808  Address 0x8100f66f */

void unnamed_function_13808(int param1)

{
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  double dVar5;
  longlong lVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  double dVar12;
  uint uVar13;
  int param1_00;
  uint uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined1 uStack_4;
  
  iVar7 = *(int *)(param1 + 0x3c);
  if ((iVar7 != 0) && (*(char *)(iVar7 + 0x698) == '\x01')) {
    if (*(char *)(iVar7 + 0x5e8) == '\x02') {
      dVar5 = *(double *)(iVar7 + 0x5f0);
      if (dVar5 < 0.0) {
        uVar8 = *(uint *)(param1 + 0x14);
        if (uVar8 == 0) {
          return;
        }
        if (*(int *)(param1 + 0x1c) == 0) {
          return;
        }
        uStack_10 = 0;
        uStack_c = 0xffffff00;
        uVar1 = export::_ZNSt3__213__hash_memoryEPKvm(&uStack_10,8);
        uVar11 = uVar1 & uVar8 - 1;
        uVar13 = popcnt(uVar8);
        if ((1 < uVar13) && (uVar11 = uVar1, uVar8 <= uVar1)) {
          uVar11 = uVar1 % uVar8;
        }
        piVar2 = *(int **)(*(int *)(param1 + 0x10) + uVar11 * 4);
        if (piVar2 == (int *)0x0) {
          return;
        }
        piVar2 = (int *)*piVar2;
        if (piVar2 == (int *)0x0) {
          return;
        }
        do {
          uVar9 = piVar2[1];
          if (uVar9 == uVar1) {
            if (*(longlong *)(piVar2 + 2) == -0x10000000000) {
              uStack_4 = 0;
              uStack_c = 0;
              uStack_8 = 0;
              uStack_10 = 0xffffffff;
              unnamed_function_13788(param1,0xffffff0000000000,&uStack_10);
              return;
            }
          }
          else {
            if (uVar13 < 2) {
              uVar9 = uVar9 & uVar8 - 1;
            }
            else if (uVar8 <= uVar9) {
              uVar9 = uVar9 % uVar8;
            }
            if (uVar9 != uVar11) {
              return;
            }
          }
          piVar2 = (int *)*piVar2;
          if (piVar2 == (int *)0x0) {
            return;
          }
        } while( true );
      }
      if (0.0 <= dVar5) {
        dVar12 = FLOOR(dVar5);
      }
      else {
        dVar12 = CEIL(dVar5);
      }
      if (dVar12 == dVar5) {
        if ((uint)(int)dVar5 < *(uint *)(iVar7 + 0x5dc)) {
          uStack_10 = unnamed_function_4610(*(int *)(iVar7 + 0x5d8) + (int)dVar5 * 0x28);
        }
        else {
          uStack_10 = 0;
        }
      }
      else {
        uStack_10 = 0;
      }
    }
    else {
      uStack_10 = 0;
    }
    piVar2 = (int *)unnamed_function_9005(param1 + 4,0x1d6170);
    iVar10 = *(int *)(iVar7 + 0x5cc) + uStack_10 * 0x78;
    if (*(uint *)(iVar7 + 0x5d0) <= uStack_10) {
      iVar10 = 0;
    }
    if ((int)uStack_10 < 0) {
      iVar10 = 0;
    }
    if ((piVar2 == (int *)0x0) || (*(uint *)(*piVar2 + 8) != uStack_10)) {
      uStack_c = 0;
      if (iVar10 == 0) {
        uStack_8 = 0;
      }
      else {
        param1_00 = iVar10 + 0x28;
        iVar4 = unnamed_function_5749(param1_00);
        if (iVar4 == 0) {
          dVar5 = unnamed_function_5753(param1_00);
        }
        else {
          lVar6 = unnamed_function_5751(param1_00);
          dVar5 = (double)lVar6;
        }
        uStack_c = unnamed_function_5280(dVar5);
        iVar10 = iVar10 + 0x50;
        iVar4 = unnamed_function_5749(iVar10);
        if (iVar4 == 0) {
          dVar5 = unnamed_function_5753(iVar10);
        }
        else {
          lVar6 = unnamed_function_5751(iVar10);
          dVar5 = (double)lVar6;
        }
        uStack_8 = unnamed_function_5280(dVar5);
      }
      if (*(char *)(iVar7 + 0x690) == '\x01') {
        uStack_4 = *(double *)(iVar7 + 0x688) != 0.0;
      }
      else {
        uStack_4 = false;
      }
      unnamed_function_13788(param1,0xffffff0000000000,&uStack_10);
    }
    else if (iVar10 != 0) {
      iVar10 = iVar10 + 0x50;
      iVar7 = unnamed_function_5749(iVar10);
      if (iVar7 == 0) {
        dVar5 = unnamed_function_5753(iVar10);
      }
      else {
        lVar6 = unnamed_function_5751(iVar10);
        dVar5 = (double)lVar6;
      }
      uVar3 = unnamed_function_5280(dVar5);
      *(undefined4 *)(*piVar2 + 0x18) = uVar3;
    }
  }
  return;
}



/* F13809   WASM index 13809  Address 0x8100f8fd */

uint unnamed_function_13809(int *param1,double *param2)

{
  undefined4 *puVar1;
  uint uVar2;
  double dStack_28;
  undefined1 auStack_20 [16];
  byte bStack_8;
  
  uVar2 = 0;
  puVar1 = (undefined4 *)*param1;
  if (*(char *)puVar1[1] == '\x01') {
    unnamed_function_13792(&dStack_28,*puVar1,*(undefined8 *)(puVar1 + 4));
    uVar2 = (uint)bStack_8;
    if (uVar2 == 1) {
      *(undefined1 (*) [16])(param2 + 1) = auStack_20;
      *param2 = -dStack_28;
    }
  }
  return uVar2;
}



/* F13810   WASM index 13810  Address 0x8100f95f */

undefined4 unnamed_function_13810(int *param1,double *param2)

{
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  uVar1 = 0;
  piVar3 = (int *)*param1;
  iVar4 = piVar3[1];
  if ((iVar4 != 0) &&
     (piVar2 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(iVar4), piVar2 != (int *)0x0)) {
    iVar4 = *piVar3;
    if ((iVar4 != 0) && ((*(char *)(iVar4 + 0xb2) == '\0' && (*(char *)(iVar4 + 0x50) == '\x01'))))
    {
      *(undefined1 (*) [16])(param2 + 1) = *(undefined1 (*) [16])(iVar4 + 0x40);
      *param2 = -*(double *)(iVar4 + 0x38);
      uVar1 = 1;
    }
    iVar4 = piVar2[1];
    piVar2[1] = iVar4 + -1;
    if (iVar4 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar4 = piVar2[2];
      if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
  }
  return uVar1;
}



/* F13811   WASM index 13811  Address 0x8100fa05 */

void unnamed_function_13811(int *param1,undefined4 param2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  double dVar4;
  longlong lVar5;
  undefined4 param1_00;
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
  undefined8 uStack_c;
  undefined1 uStack_4;
  
  if (*(char *)((undefined4 *)*param1)[1] == '\x01') {
    param1_00 = *(undefined4 *)*param1;
    uVar1 = unnamed_function_7012(param2,1);
    iVar2 = unnamed_function_5754(uVar1);
    if (iVar2 == 0) {
      uVar1 = unnamed_function_7012(param2,0);
      iVar2 = unnamed_function_5749(uVar1);
      if (iVar2 == 0) {
        dVar4 = unnamed_function_5753(uVar1);
      }
      else {
        lVar5 = unnamed_function_5751(uVar1);
        dVar4 = (double)lVar5;
      }
      iVar2 = unnamed_function_5280(dVar4);
      unnamed_function_13788(param1_00,(longlong)iVar2,0);
    }
    else {
      uStack_14 = 2;
      uStack_18 = 0x146670;
      uStack_4 = 0;
      uStack_c = 0;
      uStack_38 = 0x200146670;
      uVar3 = unnamed_function_7014(uVar1,&uStack_38);
      iVar2 = unnamed_function_5749(uVar3);
      if (iVar2 == 0) {
        dVar4 = unnamed_function_5753(uVar3);
      }
      else {
        lVar5 = unnamed_function_5751(uVar3);
        dVar4 = (double)lVar5;
      }
      uStack_10 = unnamed_function_5280(dVar4);
      uStack_1c = 5;
      uStack_20 = 0x13ba28;
      uStack_40 = 0x50013ba28;
      uVar3 = unnamed_function_7014(uVar1,&uStack_40);
      iVar2 = unnamed_function_5749(uVar3);
      if (iVar2 == 0) {
        dVar4 = unnamed_function_5753(uVar3);
      }
      else {
        lVar5 = unnamed_function_5751(uVar3);
        dVar4 = (double)lVar5;
      }
      uVar3 = unnamed_function_5280(dVar4);
      uStack_24 = 7;
      uStack_28 = 0x1483b1;
      uStack_c = CONCAT44(uStack_c._4_4_,uVar3);
      uStack_48 = 0x7001483b1;
      uVar3 = unnamed_function_7014(uVar1,&uStack_48);
      iVar2 = unnamed_function_5749(uVar3);
      if (iVar2 == 0) {
        dVar4 = unnamed_function_5753(uVar3);
      }
      else {
        lVar5 = unnamed_function_5751(uVar3);
        dVar4 = (double)lVar5;
      }
      uVar3 = unnamed_function_5280(dVar4);
      uStack_2c = 7;
      uStack_30 = 0x141241;
      uStack_c = CONCAT44(uVar3,(undefined4)uStack_c);
      uStack_50 = 0x700141241;
      uVar1 = unnamed_function_7014(uVar1,&uStack_50);
      uVar1 = unnamed_function_5754(uVar1);
      uStack_4 = (undefined1)uVar1;
      uVar1 = unnamed_function_7012(param2,0);
      iVar2 = unnamed_function_5749(uVar1);
      if (iVar2 == 0) {
        dVar4 = unnamed_function_5753(uVar1);
      }
      else {
        lVar5 = unnamed_function_5751(uVar1);
        dVar4 = (double)lVar5;
      }
      iVar2 = unnamed_function_5280(dVar4);
      unnamed_function_13788(param1_00,(longlong)iVar2,&uStack_10);
    }
  }
  return;
}



/* F13812   WASM index 13812  Address 0x8100fbb4 */

void unnamed_function_13812(int *param1,undefined4 param2)

{
  undefined4 param1_00;
  int iVar1;
  longlong lVar2;
  double param1_01;
  undefined4 param1_02;
  
  if (*(char *)((undefined4 *)*param1)[1] == '\x01') {
    param1_02 = *(undefined4 *)*param1;
    param1_00 = unnamed_function_7012(param2,0);
    iVar1 = unnamed_function_5749(param1_00);
    if (iVar1 == 0) {
      param1_01 = unnamed_function_5753(param1_00);
    }
    else {
      lVar2 = unnamed_function_5751(param1_00);
      param1_01 = (double)lVar2;
    }
    iVar1 = unnamed_function_5280(param1_01);
    unnamed_function_13805(param1_02,(longlong)iVar1);
  }
  return;
}



/* F13813   WASM index 13813  Address 0x8100fbf6 */

void unnamed_function_13813(int *param1,undefined4 param2)

{
  undefined4 in_register_20000004;
  undefined8 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 (*pauVar6) [16];
  double dVar7;
  longlong lVar8;
  int *piVar9;
  int iVar10;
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
  undefined8 uStack_f0;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined1 *puStack_e0;
  undefined4 uStack_dc;
  undefined8 uStack_d8;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined1 auStack_b8 [8];
  double dStack_b0;
  undefined8 uStack_a8;
  undefined1 auStack_a0 [12];
  int *piStack_94;
  undefined1 auStack_90 [16];
  undefined4 uStack_80;
  int *piStack_7c;
  undefined4 uStack_78;
  int *piStack_74;
  undefined4 uStack_70;
  int *piStack_6c;
  undefined1 auStack_68 [8];
  undefined8 uStack_60;
  int *piStack_58;
  int *piStack_54;
  undefined1 auStack_50 [12];
  int *piStack_44;
  undefined1 *puStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [20];
  int *piStack_24;
  int *piStack_1c;
  int *piStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if ((*(char *)((int *)*param1)[1] == '\x01') &&
     (piVar9 = *(int **)*param1, (uRam001dd72c >> 0x15 & 1) != 0)) {
    uVar2 = unnamed_function_7012(param2,0);
    uStack_4 = 4;
    uStack_8 = 0x130738;
    uStack_f0 = 0x400130738;
    uVar3 = unnamed_function_7014(uVar2,&uStack_f0);
    iVar4 = unnamed_function_5754(uVar3);
    if (iVar4 != 0) {
      uStack_c = 7;
      uStack_10 = 0x142eb4;
      uStack_f8 = 0x700142eb4;
      uVar3 = unnamed_function_7014(uVar2,&uStack_f8);
      dVar7 = unnamed_function_5753(uVar3);
      if (dVar7 == 4.0) {
        uStack_bc = 5;
        uStack_c0 = 0x1479e2;
        uStack_140 = 0x5001479e2;
        uVar3 = unnamed_function_7014(uVar2,&uStack_140);
        iVar4 = unnamed_function_5749(uVar3);
        if (iVar4 == 0) {
          dVar7 = unnamed_function_5753(uVar3);
        }
        else {
          lVar8 = unnamed_function_5751(uVar3);
          dVar7 = (double)lVar8;
        }
        iVar4 = unnamed_function_5280(dVar7);
        uStack_c4 = 4;
        uStack_c8 = 0x130738;
        uStack_a8 = 0;
        auStack_b8[0] = 2;
        _auStack_a0 = ZEXT816(0);
        dStack_b0 = (double)iVar4;
        uStack_148 = 0x400130738;
        uVar3 = (undefined4)((ulonglong)dVar7 >> 0x20);
        pauVar6 = (undefined1 (*) [16])unnamed_function_7014(uVar2,&uStack_148);
        auStack_90 = *pauVar6;
        uStack_80 = *(undefined4 *)pauVar6[1];
        piStack_7c = *(int **)(pauVar6[1] + 4);
        if (piStack_7c != (int *)0x0) {
          piStack_7c[1] = piStack_7c[1] + 1;
        }
        uStack_78 = *(undefined4 *)(pauVar6[1] + 8);
        piStack_74 = *(int **)(pauVar6[1] + 0xc);
        if (piStack_74 != (int *)0x0) {
          piStack_74[1] = piStack_74[1] + 1;
        }
        uStack_70 = *(undefined4 *)pauVar6[2];
        piStack_6c = *(int **)(pauVar6[2] + 4);
        if (piStack_6c != (int *)0x0) {
          piStack_6c[1] = piStack_6c[1] + 1;
        }
        uStack_60 = 0;
        auStack_68[0] = 3;
        piStack_54 = (int *)export::_Znwm(0x18);
        *(undefined1 *)((int)piStack_54 + 0x17) = 6;
        *piStack_54 = 0x174328;
        piStack_54[1] = 0;
        piStack_54[2] = 0;
        *(undefined1 *)((int)piStack_54 + 0x12) = 0;
        *(undefined2 *)(piStack_54 + 4) = uRam00137e13;
        piStack_54[3] = iRam00137e0f;
        uStack_3c = 3;
        _auStack_50 = ZEXT816(0);
        piStack_58 = piStack_54 + 3;
        puStack_40 = auStack_b8;
        uStack_150 = CONCAT44(3,puStack_40);
        unnamed_function_5755(auStack_38,&uStack_150);
        unnamed_function_14301(0x135bd2,0x144749,auStack_38);
        if ((piStack_14 != (int *)0x0) &&
           (iVar4 = piStack_14[1], piStack_14[1] = iVar4 + -1, iVar4 == 0)) {
          uVar1 = CONCAT44(uVar3,piStack_14);
          (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar1);
          uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
          iVar4 = piStack_14[2];
          if ((iVar4 == 0) || (piStack_14[2] = iVar4 + -1, iVar4 == 0)) {
            uVar1 = CONCAT44(uVar3,piStack_14);
            (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(uVar1);
            uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
          }
        }
        if ((piStack_1c != (int *)0x0) &&
           (iVar4 = piStack_1c[1], piStack_1c[1] = iVar4 + -1, iVar4 == 0)) {
          uVar1 = CONCAT44(uVar3,piStack_1c);
          (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(uVar1);
          uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
          iVar4 = piStack_1c[2];
          if ((iVar4 == 0) || (piStack_1c[2] = iVar4 + -1, iVar4 == 0)) {
            uVar1 = CONCAT44(uVar3,piStack_1c);
            (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(uVar1);
            uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
          }
        }
        if ((piStack_24 != (int *)0x0) &&
           (iVar4 = piStack_24[1], piStack_24[1] = iVar4 + -1, iVar4 == 0)) {
          uVar1 = CONCAT44(uVar3,piStack_24);
          (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(uVar1);
          uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
          iVar4 = piStack_24[2];
          if ((iVar4 == 0) || (piStack_24[2] = iVar4 + -1, iVar4 == 0)) {
            uVar1 = CONCAT44(uVar3,piStack_24);
            (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(uVar1);
            uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
          }
        }
        piVar9 = piStack_44;
        if ((piStack_44 != (int *)0x0) &&
           (iVar4 = piStack_44[1], piStack_44[1] = iVar4 + -1, iVar4 == 0)) {
          uVar1 = CONCAT44(uVar3,piStack_44);
          (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(uVar1);
          uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
          iVar4 = piVar9[2];
          if ((iVar4 == 0) || (piVar9[2] = iVar4 + -1, iVar4 == 0)) {
            uVar1 = CONCAT44(uVar3,piVar9);
            (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar1);
            uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
          }
        }
        uVar2 = auStack_50._4_4_;
        if (((int *)auStack_50._4_4_ != (int *)0x0) &&
           (iVar4 = *(int *)(auStack_50._4_4_ + 4), *(int *)(auStack_50._4_4_ + 4) = iVar4 + -1,
           iVar4 == 0)) {
          uVar1 = CONCAT44(uVar3,auStack_50._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_50._4_4_ + 8) * 4))(uVar1);
          uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
          iVar4 = *(int *)(uVar2 + 8);
          if ((iVar4 == 0) || (*(int *)(uVar2 + 8) = iVar4 + -1, iVar4 == 0)) {
            uVar1 = CONCAT44(uVar3,uVar2);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar1);
            uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
          }
        }
        piVar9 = piStack_54;
        if ((piStack_54 != (int *)0x0) &&
           (iVar4 = piStack_54[1], piStack_54[1] = iVar4 + -1, iVar4 == 0)) {
          uVar1 = CONCAT44(uVar3,piStack_54);
          (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(uVar1);
          uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
          iVar4 = piVar9[2];
          if ((iVar4 == 0) || (piVar9[2] = iVar4 + -1, iVar4 == 0)) {
            uVar1 = CONCAT44(uVar3,piVar9);
            (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar1);
            uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
          }
        }
        piVar9 = piStack_6c;
        if ((piStack_6c != (int *)0x0) &&
           (iVar4 = piStack_6c[1], piStack_6c[1] = iVar4 + -1, iVar4 == 0)) {
          uVar1 = CONCAT44(uVar3,piStack_6c);
          (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(uVar1);
          uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
          iVar4 = piVar9[2];
          if ((iVar4 == 0) || (piVar9[2] = iVar4 + -1, iVar4 == 0)) {
            uVar1 = CONCAT44(uVar3,piVar9);
            (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar1);
            uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
          }
        }
        piVar9 = piStack_74;
        if ((piStack_74 != (int *)0x0) &&
           (iVar4 = piStack_74[1], piStack_74[1] = iVar4 + -1, iVar4 == 0)) {
          uVar1 = CONCAT44(uVar3,piStack_74);
          (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(uVar1);
          uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
          iVar4 = piVar9[2];
          if ((iVar4 == 0) || (piVar9[2] = iVar4 + -1, iVar4 == 0)) {
            uVar1 = CONCAT44(uVar3,piVar9);
            (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar1);
            uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
          }
        }
        piVar9 = piStack_7c;
        if ((piStack_7c != (int *)0x0) &&
           (iVar4 = piStack_7c[1], piStack_7c[1] = iVar4 + -1, iVar4 == 0)) {
          uVar1 = CONCAT44(uVar3,piStack_7c);
          (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(uVar1);
          uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
          iVar4 = piVar9[2];
          if ((iVar4 == 0) || (piVar9[2] = iVar4 + -1, iVar4 == 0)) {
            uVar1 = CONCAT44(uVar3,piVar9);
            (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar1);
            uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
          }
        }
        piVar9 = piStack_94;
        if ((piStack_94 != (int *)0x0) &&
           (iVar4 = piStack_94[1], piStack_94[1] = iVar4 + -1, iVar4 == 0)) {
          uVar1 = CONCAT44(uVar3,piStack_94);
          (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(uVar1);
          uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
          iVar4 = piVar9[2];
          if ((iVar4 == 0) || (piVar9[2] = iVar4 + -1, iVar4 == 0)) {
            uVar1 = CONCAT44(uVar3,piVar9);
            (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar1);
            uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
          }
        }
        uVar2 = auStack_a0._4_4_;
        if (((int *)auStack_a0._4_4_ != (int *)0x0) &&
           (iVar4 = *(int *)(auStack_a0._4_4_ + 4), *(int *)(auStack_a0._4_4_ + 4) = iVar4 + -1,
           iVar4 == 0)) {
          uVar1 = CONCAT44(uVar3,auStack_a0._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a0._4_4_ + 8) * 4))(uVar1);
          uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
          iVar4 = *(int *)(uVar2 + 8);
          if ((iVar4 == 0) || (*(int *)(uVar2 + 8) = iVar4 + -1, iVar4 == 0)) {
            uVar1 = CONCAT44(uVar3,uVar2);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar1);
            uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
          }
        }
        piVar9 = uStack_a8._4_4_;
        if ((uStack_a8._4_4_ != (int *)0x0) &&
           (iVar4 = uStack_a8._4_4_[1], uStack_a8._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_a8._4_4_ + 8) * 4))
                    (CONCAT44(uVar3,uStack_a8._4_4_));
          iVar4 = piVar9[2];
          if ((iVar4 == 0) || (piVar9[2] = iVar4 + -1, iVar4 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
          }
        }
      }
      else {
        uStack_3c = 7;
        puStack_40 = (undefined1 *)0x142eb4;
        uStack_100 = 0x700142eb4;
        uVar3 = unnamed_function_7014(uVar2,&uStack_100);
        dVar7 = unnamed_function_5753(uVar3);
        if (dVar7 == 1.0) {
          uStack_bc = 5;
          uStack_c0 = 0x1479e2;
          uStack_108 = 0x5001479e2;
          uVar3 = unnamed_function_7014(uVar2,&uStack_108);
          iVar4 = unnamed_function_4610(uVar3);
          uStack_c4 = 5;
          uStack_c8 = 0x143d1f;
          uStack_110 = 0x500143d1f;
          uVar3 = unnamed_function_7014(uVar2,&uStack_110);
          dVar7 = unnamed_function_5753(uVar3);
          uStack_cc = 4;
          uStack_d0 = 0x13127f;
          uStack_118 = 0x40013127f;
          uVar3 = 0x13bbee;
          if (dVar7 != 1.0) {
            uVar3 = 0x144fa0;
          }
          uVar5 = unnamed_function_7014(uVar2,&uStack_118);
          dVar7 = unnamed_function_5753(uVar5);
          if (dVar7 == 1.0) {
            iVar10 = *(int *)(*piVar9 + 0x264);
            if (iVar10 == 0) {
              dVar7 = -1.0;
            }
            else {
              dVar7 = *(double *)(iVar10 + 0x28);
            }
            iVar10 = unnamed_function_5280(dVar7);
            uStack_d8 = -0x10000000000;
            if (iVar10 != iVar4) {
              uStack_d8 = (longlong)iVar4;
            }
            uVar5 = (undefined4)((ulonglong)dVar7 >> 0x20);
            iVar10 = unnamed_function_9005(piVar9 + 1,&uStack_d8);
            if (iVar10 != 0) {
              uStack_e4 = 4;
              uStack_e8 = 0x130738;
              uStack_a8 = 0;
              dStack_b0 = (double)iVar4;
              auStack_b8[0] = 2;
              _auStack_a0 = ZEXT816(0);
              uStack_130 = 0x400130738;
              pauVar6 = (undefined1 (*) [16])unnamed_function_7014(uVar2,&uStack_130);
              auStack_90 = *pauVar6;
              uStack_80 = *(undefined4 *)pauVar6[1];
              piStack_7c = *(int **)(pauVar6[1] + 4);
              if (piStack_7c != (int *)0x0) {
                piStack_7c[1] = piStack_7c[1] + 1;
              }
              uStack_78 = *(undefined4 *)(pauVar6[1] + 8);
              piStack_74 = *(int **)(pauVar6[1] + 0xc);
              if (piStack_74 != (int *)0x0) {
                piStack_74[1] = piStack_74[1] + 1;
              }
              uStack_70 = *(undefined4 *)pauVar6[2];
              piStack_6c = *(int **)(pauVar6[2] + 4);
              if (piStack_6c != (int *)0x0) {
                piStack_6c[1] = piStack_6c[1] + 1;
              }
              unnamed_function_3716(auStack_68,uVar3);
              uStack_dc = 3;
              puStack_e0 = auStack_b8;
              uStack_138 = CONCAT44(3,puStack_e0);
              unnamed_function_5755(auStack_38,&uStack_138);
              unnamed_function_14301(0x135bd2,0x14471d,auStack_38);
              unnamed_function_517(auStack_38);
              piVar9 = piStack_44;
              if ((piStack_44 != (int *)0x0) &&
                 (iVar4 = piStack_44[1], piStack_44[1] = iVar4 + -1, iVar4 == 0)) {
                uVar1 = CONCAT44(uVar5,piStack_44);
                (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(uVar1);
                uVar5 = (undefined4)((ulonglong)uVar1 >> 0x20);
                iVar4 = piVar9[2];
                if ((iVar4 == 0) || (piVar9[2] = iVar4 + -1, iVar4 == 0)) {
                  uVar1 = CONCAT44(uVar5,piVar9);
                  (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar1);
                  uVar5 = (undefined4)((ulonglong)uVar1 >> 0x20);
                }
              }
              if (((int *)auStack_50._4_4_ != (int *)0x0) &&
                 (iVar4 = *(int *)(auStack_50._4_4_ + 4),
                 *(int *)(auStack_50._4_4_ + 4) = iVar4 + -1, iVar4 == 0)) {
                uVar1 = CONCAT44(uVar5,auStack_50._4_4_);
                (**(code **)((ulonglong)*(uint *)(*(int *)auStack_50._4_4_ + 8) * 4))(uVar1);
                uVar5 = (undefined4)((ulonglong)uVar1 >> 0x20);
                iVar4 = *(int *)(auStack_50._4_4_ + 8);
                if ((iVar4 == 0) || (*(int *)(auStack_50._4_4_ + 8) = iVar4 + -1, iVar4 == 0)) {
                  uVar1 = CONCAT44(uVar5,auStack_50._4_4_);
                  (**(code **)((ulonglong)*(uint *)(*(int *)auStack_50._4_4_ + 0x10) * 4))(uVar1);
                  uVar5 = (undefined4)((ulonglong)uVar1 >> 0x20);
                }
              }
              if ((piStack_54 != (int *)0x0) &&
                 (iVar4 = piStack_54[1], piStack_54[1] = iVar4 + -1, iVar4 == 0)) {
                uVar1 = CONCAT44(uVar5,piStack_54);
                (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(uVar1);
                uVar5 = (undefined4)((ulonglong)uVar1 >> 0x20);
                iVar4 = piStack_54[2];
                if ((iVar4 == 0) || (piStack_54[2] = iVar4 + -1, iVar4 == 0)) {
                  uVar1 = CONCAT44(uVar5,piStack_54);
                  (**(code **)((ulonglong)*(uint *)(*piStack_54 + 0x10) * 4))(uVar1);
                  uVar5 = (undefined4)((ulonglong)uVar1 >> 0x20);
                }
              }
              piVar9 = piStack_6c;
              if ((piStack_6c != (int *)0x0) &&
                 (iVar4 = piStack_6c[1], piStack_6c[1] = iVar4 + -1, iVar4 == 0)) {
                uVar1 = CONCAT44(uVar5,piStack_6c);
                (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(uVar1);
                uVar5 = (undefined4)((ulonglong)uVar1 >> 0x20);
                iVar4 = piVar9[2];
                if ((iVar4 == 0) || (piVar9[2] = iVar4 + -1, iVar4 == 0)) {
                  uVar1 = CONCAT44(uVar5,piVar9);
                  (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar1);
                  uVar5 = (undefined4)((ulonglong)uVar1 >> 0x20);
                }
              }
              piVar9 = piStack_74;
              if ((piStack_74 != (int *)0x0) &&
                 (iVar4 = piStack_74[1], piStack_74[1] = iVar4 + -1, iVar4 == 0)) {
                uVar1 = CONCAT44(uVar5,piStack_74);
                (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(uVar1);
                uVar5 = (undefined4)((ulonglong)uVar1 >> 0x20);
                iVar4 = piVar9[2];
                if ((iVar4 == 0) || (piVar9[2] = iVar4 + -1, iVar4 == 0)) {
                  uVar1 = CONCAT44(uVar5,piVar9);
                  (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar1);
                  uVar5 = (undefined4)((ulonglong)uVar1 >> 0x20);
                }
              }
              piVar9 = piStack_7c;
              if ((piStack_7c != (int *)0x0) &&
                 (iVar4 = piStack_7c[1], piStack_7c[1] = iVar4 + -1, iVar4 == 0)) {
                uVar1 = CONCAT44(uVar5,piStack_7c);
                (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(uVar1);
                uVar5 = (undefined4)((ulonglong)uVar1 >> 0x20);
                iVar4 = piVar9[2];
                if ((iVar4 == 0) || (piVar9[2] = iVar4 + -1, iVar4 == 0)) {
                  uVar1 = CONCAT44(uVar5,piVar9);
                  (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar1);
                  uVar5 = (undefined4)((ulonglong)uVar1 >> 0x20);
                }
              }
              piVar9 = piStack_94;
              if ((piStack_94 != (int *)0x0) &&
                 (iVar4 = piStack_94[1], piStack_94[1] = iVar4 + -1, iVar4 == 0)) {
                uVar1 = CONCAT44(uVar5,piStack_94);
                (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(uVar1);
                uVar5 = (undefined4)((ulonglong)uVar1 >> 0x20);
                iVar4 = piVar9[2];
                if ((iVar4 == 0) || (piVar9[2] = iVar4 + -1, iVar4 == 0)) {
                  uVar1 = CONCAT44(uVar5,piVar9);
                  (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar1);
                  uVar5 = (undefined4)((ulonglong)uVar1 >> 0x20);
                }
              }
              uVar2 = auStack_a0._4_4_;
              if (((int *)auStack_a0._4_4_ != (int *)0x0) &&
                 (iVar4 = *(int *)(auStack_a0._4_4_ + 4),
                 *(int *)(auStack_a0._4_4_ + 4) = iVar4 + -1, iVar4 == 0)) {
                uVar1 = CONCAT44(uVar5,auStack_a0._4_4_);
                (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a0._4_4_ + 8) * 4))(uVar1);
                uVar5 = (undefined4)((ulonglong)uVar1 >> 0x20);
                iVar4 = *(int *)(uVar2 + 8);
                if ((iVar4 == 0) || (*(int *)(uVar2 + 8) = iVar4 + -1, iVar4 == 0)) {
                  uVar1 = CONCAT44(uVar5,uVar2);
                  (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar1);
                  uVar5 = (undefined4)((ulonglong)uVar1 >> 0x20);
                }
              }
              piVar9 = uStack_a8._4_4_;
              if ((uStack_a8._4_4_ != (int *)0x0) &&
                 (iVar4 = uStack_a8._4_4_[1], uStack_a8._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*uStack_a8._4_4_ + 8) * 4))
                          (CONCAT44(uVar5,uStack_a8._4_4_));
                iVar4 = piVar9[2];
                if ((iVar4 == 0) || (piVar9[2] = iVar4 + -1, iVar4 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
                }
              }
            }
          }
          else {
            uStack_dc = 4;
            puStack_e0 = (undefined1 *)0x130738;
            uStack_a8 = 0;
            dStack_b0 = (double)iVar4;
            auStack_b8[0] = 2;
            _auStack_a0 = ZEXT816(0);
            uStack_120 = 0x400130738;
            pauVar6 = (undefined1 (*) [16])unnamed_function_7014(uVar2,&uStack_120);
            auStack_90 = *pauVar6;
            uStack_80 = *(undefined4 *)pauVar6[1];
            piStack_7c = *(int **)(pauVar6[1] + 4);
            if (piStack_7c != (int *)0x0) {
              piStack_7c[1] = piStack_7c[1] + 1;
            }
            uStack_78 = *(undefined4 *)(pauVar6[1] + 8);
            piStack_74 = *(int **)(pauVar6[1] + 0xc);
            if (piStack_74 != (int *)0x0) {
              piStack_74[1] = piStack_74[1] + 1;
            }
            uStack_70 = *(undefined4 *)pauVar6[2];
            piStack_6c = *(int **)(pauVar6[2] + 4);
            if (piStack_6c != (int *)0x0) {
              piStack_6c[1] = piStack_6c[1] + 1;
            }
            unnamed_function_3716(auStack_68,uVar3);
            uStack_d8 = CONCAT44(3,auStack_b8);
            uStack_128 = uStack_d8;
            unnamed_function_5755(auStack_38,&uStack_128);
            unnamed_function_14301(0x135bd2,0x14470f,auStack_38);
            unnamed_function_517(auStack_38);
            piVar9 = piStack_44;
            if ((piStack_44 != (int *)0x0) &&
               (iVar4 = piStack_44[1], piStack_44[1] = iVar4 + -1, iVar4 == 0)) {
              uVar1 = CONCAT44(in_register_20000004,piStack_44);
              (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(uVar1);
              in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
              iVar4 = piVar9[2];
              if ((iVar4 == 0) || (piVar9[2] = iVar4 + -1, iVar4 == 0)) {
                uVar1 = CONCAT44(in_register_20000004,piVar9);
                (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar1);
                in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
              }
            }
            if (((int *)auStack_50._4_4_ != (int *)0x0) &&
               (iVar4 = *(int *)(auStack_50._4_4_ + 4), *(int *)(auStack_50._4_4_ + 4) = iVar4 + -1,
               iVar4 == 0)) {
              uVar1 = CONCAT44(in_register_20000004,auStack_50._4_4_);
              (**(code **)((ulonglong)*(uint *)(*(int *)auStack_50._4_4_ + 8) * 4))(uVar1);
              in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
              iVar4 = *(int *)(auStack_50._4_4_ + 8);
              if ((iVar4 == 0) || (*(int *)(auStack_50._4_4_ + 8) = iVar4 + -1, iVar4 == 0)) {
                uVar1 = CONCAT44(in_register_20000004,auStack_50._4_4_);
                (**(code **)((ulonglong)*(uint *)(*(int *)auStack_50._4_4_ + 0x10) * 4))(uVar1);
                in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
              }
            }
            if ((piStack_54 != (int *)0x0) &&
               (iVar4 = piStack_54[1], piStack_54[1] = iVar4 + -1, iVar4 == 0)) {
              uVar1 = CONCAT44(in_register_20000004,piStack_54);
              (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(uVar1);
              in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
              iVar4 = piStack_54[2];
              if ((iVar4 == 0) || (piStack_54[2] = iVar4 + -1, iVar4 == 0)) {
                uVar1 = CONCAT44(in_register_20000004,piStack_54);
                (**(code **)((ulonglong)*(uint *)(*piStack_54 + 0x10) * 4))(uVar1);
                in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
              }
            }
            piVar9 = piStack_6c;
            if ((piStack_6c != (int *)0x0) &&
               (iVar4 = piStack_6c[1], piStack_6c[1] = iVar4 + -1, iVar4 == 0)) {
              uVar1 = CONCAT44(in_register_20000004,piStack_6c);
              (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(uVar1);
              in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
              iVar4 = piVar9[2];
              if ((iVar4 == 0) || (piVar9[2] = iVar4 + -1, iVar4 == 0)) {
                uVar1 = CONCAT44(in_register_20000004,piVar9);
                (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar1);
                in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
              }
            }
            piVar9 = piStack_74;
            if ((piStack_74 != (int *)0x0) &&
               (iVar4 = piStack_74[1], piStack_74[1] = iVar4 + -1, iVar4 == 0)) {
              uVar1 = CONCAT44(in_register_20000004,piStack_74);
              (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(uVar1);
              in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
              iVar4 = piVar9[2];
              if ((iVar4 == 0) || (piVar9[2] = iVar4 + -1, iVar4 == 0)) {
                uVar1 = CONCAT44(in_register_20000004,piVar9);
                (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar1);
                in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
              }
            }
            piVar9 = piStack_7c;
            if ((piStack_7c != (int *)0x0) &&
               (iVar4 = piStack_7c[1], piStack_7c[1] = iVar4 + -1, iVar4 == 0)) {
              uVar1 = CONCAT44(in_register_20000004,piStack_7c);
              (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(uVar1);
              in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
              iVar4 = piVar9[2];
              if ((iVar4 == 0) || (piVar9[2] = iVar4 + -1, iVar4 == 0)) {
                uVar1 = CONCAT44(in_register_20000004,piVar9);
                (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar1);
                in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
              }
            }
            piVar9 = piStack_94;
            if ((piStack_94 != (int *)0x0) &&
               (iVar4 = piStack_94[1], piStack_94[1] = iVar4 + -1, iVar4 == 0)) {
              uVar1 = CONCAT44(in_register_20000004,piStack_94);
              (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(uVar1);
              in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
              iVar4 = piVar9[2];
              if ((iVar4 == 0) || (piVar9[2] = iVar4 + -1, iVar4 == 0)) {
                uVar1 = CONCAT44(in_register_20000004,piVar9);
                (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar1);
                in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
              }
            }
            uVar2 = auStack_a0._4_4_;
            if (((int *)auStack_a0._4_4_ != (int *)0x0) &&
               (iVar4 = *(int *)(auStack_a0._4_4_ + 4), *(int *)(auStack_a0._4_4_ + 4) = iVar4 + -1,
               iVar4 == 0)) {
              uVar1 = CONCAT44(in_register_20000004,auStack_a0._4_4_);
              (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a0._4_4_ + 8) * 4))(uVar1);
              in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
              iVar4 = *(int *)(uVar2 + 8);
              if ((iVar4 == 0) || (*(int *)(uVar2 + 8) = iVar4 + -1, iVar4 == 0)) {
                uVar1 = CONCAT44(in_register_20000004,uVar2);
                (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar1);
                in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
              }
            }
            piVar9 = uStack_a8._4_4_;
            if ((uStack_a8._4_4_ != (int *)0x0) &&
               (iVar4 = uStack_a8._4_4_[1], uStack_a8._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*uStack_a8._4_4_ + 8) * 4))
                        (CONCAT44(in_register_20000004,uStack_a8._4_4_));
              iVar4 = piVar9[2];
              if ((iVar4 == 0) || (piVar9[2] = iVar4 + -1, iVar4 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
              }
            }
          }
        }
      }
    }
  }
  return;
}



/* F13814   WASM index 13814  Address 0x81010c20 */

void unnamed_function_13814(int *param1,undefined4 param2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  double dVar4;
  int param1_00;
  uint uVar5;
  int *piVar6;
  int iVar7;
  longlong lVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  longlong lStack_8;
  
  if (*(char *)((int *)*param1)[1] == '\x01') {
    param1_00 = *(int *)*param1;
    uVar1 = unnamed_function_7012(param2,0);
    iVar2 = unnamed_function_5749(uVar1);
    if (iVar2 == 0) {
      dVar4 = unnamed_function_5753(uVar1);
    }
    else {
      lVar8 = unnamed_function_5751(uVar1);
      dVar4 = (double)lVar8;
    }
    iVar2 = unnamed_function_5280(dVar4);
    lVar8 = (longlong)iVar2;
    uVar1 = unnamed_function_7012(param2,1);
    dVar4 = unnamed_function_5753(uVar1);
    if (dVar4 <= 0.0) {
      unnamed_function_13805(param1_00,lVar8);
    }
    else {
      uVar5 = *(uint *)(param1_00 + 0x14);
      if ((uVar5 != 0) && (*(int *)(param1_00 + 0x1c) != 0)) {
        lStack_8 = lVar8;
        uVar3 = export::_ZNSt3__213__hash_memoryEPKvm(&lStack_8,8);
        uVar9 = uVar3 & uVar5 - 1;
        uVar11 = popcnt(uVar5);
        if ((1 < uVar11) && (uVar9 = uVar3, uVar5 <= uVar3)) {
          uVar9 = uVar3 % uVar5;
        }
        piVar6 = *(int **)(*(int *)(param1_00 + 0x10) + uVar9 * 4);
        if ((piVar6 != (int *)0x0) && (piVar6 = (int *)*piVar6, piVar6 != (int *)0x0)) {
          do {
            uVar10 = piVar6[1];
            if (uVar3 == uVar10) {
              if (*(longlong *)(piVar6 + 2) == lVar8) {
                iVar2 = piVar6[4];
                iVar7 = *(int *)(param1_00 + 4);
                uVar1 = unnamed_function_5280(dVar4);
                *(undefined4 *)(*(int *)(iVar7 + iVar2 * 0x10 + 8) + 0x18) = uVar1;
                break;
              }
            }
            else {
              if (uVar11 < 2) {
                uVar10 = uVar10 & uVar5 - 1;
              }
              else if (uVar5 <= uVar10) {
                uVar10 = uVar10 % uVar5;
              }
              if (uVar10 != uVar9) break;
            }
            piVar6 = (int *)*piVar6;
          } while (piVar6 != (int *)0x0);
        }
      }
      unnamed_function_13798(param1_00,lVar8,0);
    }
  }
  return;
}



/* F13815   WASM index 13815  Address 0x81010d92 */

void unnamed_function_13815(int param1)

{
  undefined4 param1_00;
  int param1_01;
  
  if (*(char *)(param1 + 0xd3) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 200));
  }
  param1_01 = *(int *)(param1 + 0x30);
  *(undefined4 *)(param1 + 0x30) = 0;
  if (param1_01 != 0) {
    param1_00 = unnamed_function_4172(param1_01);
    unnamed_function_14769(param1_00);
  }
  return;
}



/* F13816   WASM index 13816  Address 0x81010dcf */

void unnamed_function_13816(int *param1,undefined4 param2)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 param1_00;
  int iStack_8;
  int *piStack_4;
  
  puVar2 = (undefined4 *)*param1;
  if ((*(char *)puVar2[3] == '\x01') && (puVar2[2] != 0)) {
    piVar3 = (int *)*puVar2;
    piVar1 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(puVar2[2]);
    if (piVar1 != (int *)0x0) {
      iVar4 = puVar2[1];
      if ((iVar4 != 0) && (*(char *)(iVar4 + 0xb2) == '\0')) {
        iVar5 = *(int *)(*(int *)(iVar4 + 0x20) + 8);
        if (iVar5 != 0) {
          param1_00 = *(undefined4 *)(*piVar3 + 0x114);
          piStack_4 = *(int **)(*(int *)(iVar4 + 0x20) + 0xc);
          if (piStack_4 != (int *)0x0) {
            piStack_4[1] = piStack_4[1] + 1;
          }
          iStack_8 = iVar5;
          unnamed_function_3672(param1_00,&iStack_8);
          piVar3 = piStack_4;
          if ((piStack_4 != (int *)0x0) &&
             (iVar4 = piStack_4[1], piStack_4[1] = iVar4 + -1, iVar4 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
            iVar4 = piVar3[2];
            if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
            }
          }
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
  }
  return;
}



/* F13817   WASM index 13817  Address 0x81010f09 */

undefined8 * unnamed_function_13817(undefined8 *param1)

{
  undefined8 *puVar1;
  int iVar2;
  
  puVar1 = (undefined8 *)export::_Znwm(0x48);
  *puVar1 = *param1;
  iVar2 = *(int *)(param1 + 1);
  *(int *)(puVar1 + 1) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + 1;
  }
  *(undefined4 *)((int)puVar1 + 0xc) = *(undefined4 *)((int)param1 + 0xc);
  iVar2 = *(int *)(param1 + 2);
  *(int *)(puVar1 + 2) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined1 (*) [16])(puVar1 + 3) = *(undefined1 (*) [16])(param1 + 3);
  *(undefined4 *)(puVar1 + 5) = *(undefined4 *)(param1 + 5);
  iVar2 = *(int *)((int)param1 + 0x2c);
  *(int *)((int)puVar1 + 0x2c) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined4 *)(puVar1 + 6) = *(undefined4 *)(param1 + 6);
  iVar2 = *(int *)((int)param1 + 0x34);
  *(int *)((int)puVar1 + 0x34) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined4 *)(puVar1 + 7) = *(undefined4 *)(param1 + 7);
  iVar2 = *(int *)((int)param1 + 0x3c);
  *(int *)((int)puVar1 + 0x3c) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined1 *)((int)puVar1 + 0x44) = *(undefined1 *)((int)param1 + 0x44);
  *(undefined4 *)(puVar1 + 8) = *(undefined4 *)(param1 + 8);
  return puVar1;
}



/* F13818   WASM index 13818  Address 0x81010ffe */

void unnamed_function_13818(int param1)

{
  undefined4 param1_00;
  
  if (param1 != 0) {
    param1_00 = unnamed_function_13796(param1);
    unnamed_function_14769(param1_00);
  }
  return;
}



/* F13819   WASM index 13819  Address 0x8101100e */

undefined8 * unnamed_function_13819(undefined8 *param1)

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
  puVar1[2] = param1[2];
  return puVar1;
}



/* F13820   WASM index 13820  Address 0x8101104d */

void unnamed_function_13820(int param1)

{
  undefined4 param1_00;
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param1 + 0x20);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  iVar2 = *(int *)(param1 + 0x18);
  *(undefined4 *)(param1 + 0x18) = 0;
  if (iVar2 != 0) {
    param1_00 = unnamed_function_1750(iVar2);
    unnamed_function_14769(param1_00);
  }
  piVar1 = *(int **)(param1 + 0x14);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F13821   WASM index 13821  Address 0x8101111c */

undefined8 * unnamed_function_13821(undefined8 *param1)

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
  *(undefined4 *)((int)puVar1 + 0xc) = *(undefined4 *)((int)param1 + 0xc);
  iVar2 = *(int *)(param1 + 2);
  *(int *)(puVar1 + 2) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined1 *)((int)puVar1 + 0x14) = *(undefined1 *)((int)param1 + 0x14);
  return puVar1;
}



/* F13822   WASM index 13822  Address 0x81011183 */

void unnamed_function_13822(int param1,double param2)

{
  double dVar1;
  double dVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  *(double *)(param1 + 0x30) = param2;
  dVar1 = unnamed_function_2003();
  uVar3 = 0x20;
  dVar2 = unnamed_function_2003();
  if ((int)FLOOR(dVar2 * 3.0) != 1) {
    uVar3 = 8;
  }
  if ((int)FLOOR(dVar2 * 3.0) == 0) {
    uVar3 = 0x10;
  }
  uVar4 = 4;
  if ((int)FLOOR(dVar1 * 10.0) != 1) {
    uVar4 = 1;
  }
  if ((int)FLOOR(dVar1 * 10.0) == 0) {
    uVar4 = 2;
  }
  uVar5 = 0x80;
  dVar1 = unnamed_function_2003();
  if ((int)FLOOR(dVar1 * 10.0) != 1) {
    uVar5 = 0x40;
  }
  if ((int)FLOOR(dVar1 * 10.0) == 0) {
    uVar5 = 0x100;
  }
  *(uint *)(param1 + 0x38) = uVar3 | uVar4 | uVar5;
  dVar1 = unnamed_function_2003();
  *(double *)(param1 + 0x40) = ((dVar1 + 1.0) * 180.0) / 3.14;
  dVar1 = unnamed_function_2003();
  *(double *)(param1 + 0x48) = ((dVar1 * 1.5 + 0.5) * 180.0) / 3.14;
  dVar1 = unnamed_function_2003();
  *(double *)(param1 + 0x50) = dVar1 * 0.2 + 0.1;
  dVar1 = unnamed_function_2003();
  *(double *)(param1 + 0x58) = dVar1 + 0.5;
  return;
}



/* F13823   WASM index 13823  Address 0x8101127f */

void unnamed_function_13823
               (double *param1,double *param2,double param3,double param4,double param5,uint param6)

{
  undefined1 auVar1 [16];
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  
  if ((param6 < 0xe) && ((1 << (param6 & 0x1f) & 0x381cU) != 0)) {
    dVar2 = 0.0;
    if (param6 - 0xb < 3) {
      param1[1] = param3;
    }
  }
  else {
    dVar2 = param4;
    if (10.0 < param5 - param1[6]) {
      dVar3 = unnamed_function_2003();
      if ((int)FLOOR(dVar3 * 3.0) == 0) {
        unnamed_function_13822(param1,param5);
      }
      else {
        param1[6] = param5;
      }
    }
  }
  dVar3 = param1[7];
  if (((ulonglong)dVar3 & 0x80) == 0) {
    if (((ulonglong)dVar3 & 0x100) != 0) {
      param1[1] = param1[1] - dVar2 * param1[9];
    }
  }
  else {
    param1[1] = dVar2 * param1[9] + param1[1];
  }
  dVar4 = *param1;
  if (((ulonglong)dVar3 & 2) != 0) {
    dVar4 = dVar2 * param1[8] + dVar4;
    *param1 = dVar4;
  }
  if (((ulonglong)dVar3 & 4) != 0) {
    dVar4 = dVar4 - dVar2 * param1[8];
    *param1 = dVar4;
  }
  dVar2 = 1.12;
  if (((ulonglong)dVar3 & 0x10) != 0) {
    dVar5 = param1[10];
    dVar2 = unnamed_function_14710(param1[0xb] * param1[6] * 3.14);
    dVar2 = dVar5 * dVar2 + 1.12;
  }
  if (((ulonglong)dVar3 & 0x20) != 0) {
    dVar5 = param1[10];
    dVar3 = unnamed_function_14698(param1[0xb] * param1[6] * 3.14);
    dVar2 = dVar5 * dVar3 + dVar2;
  }
  dVar3 = param2[1];
  dVar5 = (dVar4 * 3.141592653589793) / 180.0;
  dVar4 = unnamed_function_14710(dVar5);
  dVar6 = param2[2] - dVar4 * 0.7;
  dVar4 = unnamed_function_14698(dVar5);
  dVar4 = *param2 - dVar4 * 0.7;
  if (*(char *)(param1 + 5) == '\0') {
    *(undefined1 *)(param1 + 5) = 1;
    param1[4] = dVar6;
    param1[3] = dVar2 + dVar3;
    param1[2] = dVar4;
    return;
  }
  dVar5 = param4 * 3.0;
  if (1.0 <= dVar5) {
    dVar5 = 1.0;
  }
  param1[4] = (dVar6 - param1[4]) * dVar5 + param1[4];
  dVar6 = SUB168(*(undefined1 (*) [16])(param1 + 2),0);
  dVar7 = SUB168(*(undefined1 (*) [16])(param1 + 2),8);
  auVar1._8_8_ = ((dVar2 + dVar3) - dVar7) * dVar5 + dVar7;
  auVar1._0_8_ = (dVar4 - dVar6) * dVar5 + dVar6;
  *(undefined1 (*) [16])(param1 + 2) = auVar1;
  return;
}



/* F13824   WASM index 13824  Address 0x810114b3 */

void unnamed_function_13824(int *param1,double param2)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  double dVar6;
  int iVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  double dVar11;
  undefined1 auStack_4c0 [16];
  undefined1 auStack_4b0 [12];
  int *piStack_4a4;
  undefined8 uStack_4a0;
  undefined1 auStack_498 [12];
  int iStack_48c;
  undefined2 uStack_488;
  undefined1 uStack_486;
  undefined4 uStack_484;
  int *piStack_47c;
  int iStack_478;
  int *piStack_474;
  double dStack_468;
  undefined8 uStack_460;
  undefined8 uStack_458;
  undefined8 uStack_450;
  undefined8 uStack_448;
  undefined1 auStack_440 [16];
  undefined8 uStack_430;
  undefined8 uStack_428;
  double dStack_420;
  undefined8 uStack_418;
  undefined1 auStack_410 [16];
  undefined8 uStack_400;
  undefined8 uStack_3f8;
  double dStack_3f0;
  undefined8 uStack_3e8;
  undefined1 auStack_3e0 [16];
  undefined8 uStack_3d0;
  undefined8 uStack_3c8;
  undefined1 auStack_3c0 [16];
  undefined1 auStack_3b0 [16];
  undefined8 uStack_3a0;
  undefined8 uStack_398;
  undefined8 uStack_390;
  undefined8 uStack_388;
  undefined8 uStack_380;
  undefined8 uStack_378;
  undefined8 uStack_370;
  undefined8 uStack_368;
  undefined8 uStack_360;
  undefined8 uStack_358;
  undefined8 uStack_350;
  undefined8 uStack_348;
  undefined8 uStack_340;
  undefined8 uStack_338;
  undefined8 uStack_330;
  undefined8 uStack_328;
  undefined1 auStack_320 [16];
  undefined8 uStack_310;
  undefined8 uStack_308;
  double dStack_300;
  undefined8 uStack_2f8;
  undefined1 auStack_2f0 [16];
  undefined8 uStack_2e0;
  undefined8 uStack_2d8;
  double dStack_2d0;
  undefined8 uStack_2c8;
  undefined1 auStack_2c0 [16];
  undefined8 uStack_2b0;
  undefined8 uStack_2a8;
  double dStack_2a0;
  undefined8 uStack_298;
  undefined1 auStack_290 [16];
  undefined8 uStack_280;
  undefined8 uStack_278;
  undefined8 uStack_270;
  undefined8 uStack_268;
  undefined1 auStack_260 [16];
  undefined8 uStack_250;
  double dStack_248;
  undefined8 uStack_240;
  undefined1 uStack_238;
  undefined7 uStack_237;
  undefined8 uStack_230;
  undefined8 uStack_228;
  undefined1 auStack_220 [16];
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined1 uStack_208;
  undefined7 uStack_207;
  double dStack_200;
  undefined8 uStack_1f8;
  undefined1 auStack_1f0 [16];
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined1 uStack_1d8;
  undefined7 uStack_1d7;
  double dStack_1d0;
  undefined8 uStack_1c8;
  undefined1 auStack_1c0 [16];
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined1 uStack_1a8;
  undefined7 uStack_1a7;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined4 *puStack_188;
  undefined4 *puStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined1 uStack_178;
  undefined7 uStack_177;
  double dStack_170;
  undefined8 uStack_168;
  undefined1 auStack_160 [16];
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined1 uStack_148;
  undefined7 uStack_147;
  double dStack_140;
  undefined8 uStack_138;
  undefined1 auStack_130 [16];
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined1 uStack_118;
  undefined7 uStack_117;
  double dStack_110;
  undefined8 uStack_108;
  undefined1 auStack_100 [16];
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined1 uStack_e8;
  undefined7 uStack_e7;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined1 auStack_d0 [16];
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined1 auStack_b8 [8];
  undefined1 auStack_b0 [16];
  undefined8 uStack_a0;
  int *piStack_98;
  int *piStack_94;
  undefined1 uStack_90;
  undefined7 uStack_8f;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined1 auStack_78 [16];
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined1 uStack_60;
  undefined7 uStack_5f;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined1 auStack_48 [16];
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 uStack_30;
  undefined7 uStack_2f;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined1 auStack_18 [16];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar3 = *param1;
  if (*(int *)(iVar3 + 0x118) != 0) {
    *(undefined8 *)(param1 + 0xc) = uRam001de7c8;
    *(undefined1 (*) [16])(param1 + 8) = auRam001de7b8;
    uStack_a0 = 0;
    auStack_b0 = ZEXT816(0);
    auStack_b8[0] = 5;
    piStack_94 = (int *)export::_Znwm(0x18);
    piStack_94[5] = 0;
    *piStack_94 = 0x174360;
    *(undefined1 (*) [16])(piStack_94 + 1) = ZEXT816(0);
    uStack_bc = 2;
    uStack_c0 = 0x13a1d1;
    uStack_e8 = 1;
    auStack_260 = ZEXT816(0);
    uStack_d8 = 0;
    uStack_270 = 0x3ff0000000000000;
    if (param2 <= 0.0) {
      uStack_270 = 0;
    }
    piStack_98 = piStack_94 + 3;
    uStack_268 = 0;
    uStack_250 = 0x20013a1d1;
    uStack_278 = CONCAT71(uStack_e7,1);
    uStack_e0 = uStack_270;
    auStack_d0 = auStack_260;
    unnamed_function_7016(auStack_b8,&uStack_250,&uStack_278);
    uStack_ec = 3;
    uStack_f0 = 0x133ba3;
    uStack_118 = 2;
    uStack_108 = 0;
    auStack_100 = ZEXT816(0);
    uStack_298 = 0;
    auStack_290 = ZEXT816(0);
    uStack_280 = 0x300133ba3;
    uStack_2a8 = CONCAT71(uStack_117,2);
    dStack_2a0 = (dRam001de7a0 + -1.0) * param2 + 1.0;
    dStack_110 = dStack_2a0;
    unnamed_function_7016(auStack_b8,&uStack_280,&uStack_2a8);
    uStack_11c = 3;
    uStack_120 = 0x13a1bc;
    uStack_148 = 2;
    uStack_138 = 0;
    auStack_130 = ZEXT816(0);
    uStack_2c8 = 0;
    auStack_2c0 = ZEXT816(0);
    uStack_2b0 = 0x30013a1bc;
    uStack_2d8 = CONCAT71(uStack_147,2);
    dStack_2d0 = (dRam001de7a8 + -1.0) * param2 + 1.0;
    dStack_140 = dStack_2d0;
    unnamed_function_7016(auStack_b8,&uStack_2b0,&uStack_2d8);
    uStack_14c = 3;
    uStack_150 = 0x13d09a;
    uStack_178 = 2;
    uStack_168 = 0;
    auStack_160 = ZEXT816(0);
    uStack_2f8 = 0;
    auStack_2f0 = ZEXT816(0);
    uStack_2e0 = 0x30013d09a;
    uStack_308 = CONCAT71(uStack_177,2);
    dStack_300 = (dRam001de7b0 + -1.0) * param2 + 1.0;
    dStack_170 = dStack_300;
    unnamed_function_7016(auStack_b8,&uStack_2e0,&uStack_308);
    uStack_17c = 4;
    uStack_180 = 0x131aa8;
    uStack_1a0 = 0;
    uStack_198 = 0;
    uStack_190 = 0;
    uStack_1a8 = 5;
    puStack_184 = (undefined4 *)export::_Znwm(0x18);
    puStack_184[5] = 0;
    *puStack_184 = 0x174360;
    *(undefined1 (*) [16])(puStack_184 + 1) = ZEXT816(0);
    uStack_4 = 1;
    uStack_8 = 0x13848a;
    uStack_30 = 2;
    uStack_20 = 0;
    auStack_320 = ZEXT816(0);
    uStack_330 = *(undefined8 *)(param1 + 8);
    puStack_188 = puStack_184 + 3;
    uStack_310 = 0x10013848a;
    uStack_338 = CONCAT71(uStack_2f,2);
    uStack_328 = 0;
    uStack_28 = uStack_330;
    auStack_18 = auStack_320;
    unnamed_function_7016(&uStack_1a8,&uStack_310,&uStack_338);
    auStack_48 = ZEXT816(0);
    uStack_60 = 2;
    uStack_34 = 1;
    uStack_38 = 0x14045a;
    uStack_50 = 0;
    uStack_360 = *(undefined8 *)(param1 + 10);
    uStack_348 = 0;
    uStack_358 = 0;
    uStack_350 = 0;
    uStack_368 = CONCAT71(uStack_5f,2);
    uStack_340 = 0x10014045a;
    uStack_58 = uStack_360;
    unnamed_function_7016(&uStack_1a8,&uStack_340,&uStack_368);
    auStack_78 = ZEXT816(0);
    uStack_90 = 2;
    uStack_64 = 1;
    uStack_68 = 0x148168;
    uStack_80 = 0;
    uStack_390 = *(undefined8 *)(param1 + 0xc);
    uStack_378 = 0;
    uStack_388 = 0;
    uStack_380 = 0;
    uStack_398 = CONCAT71(uStack_8f,2);
    uStack_370 = 0x100148168;
    uStack_88 = uStack_390;
    unnamed_function_7016(&uStack_1a8,&uStack_370,&uStack_398);
    uStack_3a0 = CONCAT44(uStack_17c,uStack_180);
    uStack_3c8 = CONCAT71(uStack_1a7,uStack_1a8);
    auStack_3c0._8_8_ = uStack_198;
    auStack_3c0._0_8_ = uStack_1a0;
    auStack_3b0._8_4_ = puStack_188;
    auStack_3b0._0_8_ = uStack_190;
    auStack_3b0._12_4_ = puStack_184;
    unnamed_function_7016(auStack_b8,&uStack_3a0,&uStack_3c8);
    uStack_1ac = 7;
    uStack_1b0 = 0x13267e;
    uStack_1d8 = 2;
    uStack_1c8 = 0;
    auStack_1c0 = ZEXT816(0);
    uStack_3e8 = 0;
    auStack_3e0 = ZEXT816(0);
    uStack_3d0 = 0x70013267e;
    uStack_3f8 = CONCAT71(uStack_1d7,2);
    dStack_3f0 = dRam001de7d0 * param2 + 0.0;
    dStack_1d0 = dStack_3f0;
    unnamed_function_7016(auStack_b8,&uStack_3d0,&uStack_3f8);
    uStack_1dc = 3;
    uStack_1e0 = 0x13febe;
    uStack_208 = 2;
    uStack_1f8 = 0;
    auStack_1f0 = ZEXT816(0);
    uStack_418 = 0;
    auStack_410 = ZEXT816(0);
    uStack_400 = 0x30013febe;
    uStack_428 = CONCAT71(uStack_207,2);
    dStack_420 = dRam001de7d8 * param2 + 0.0;
    dStack_200 = dStack_420;
    unnamed_function_7016(auStack_b8,&uStack_400,&uStack_428);
    uStack_20c = 7;
    uStack_210 = 0x133099;
    uStack_238 = 2;
    uStack_228 = 0;
    auStack_220 = ZEXT816(0);
    uStack_448 = 0;
    auStack_440 = ZEXT816(0);
    uStack_230 = uRam001de7e0;
    uStack_450 = uRam001de7e0;
    uStack_430 = 0x700133099;
    uStack_458 = CONCAT71(uStack_237,2);
    unnamed_function_7016(auStack_b8,&uStack_430,&uStack_458);
    unnamed_function_2710(*(undefined4 *)(iVar3 + 0x118),auStack_b8);
    piVar2 = piStack_94;
    if ((piStack_94 != (int *)0x0) &&
       (iVar4 = piStack_94[1], piStack_94[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(piStack_94);
      iVar4 = piVar2[2];
      if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = uStack_a0._4_4_;
    if ((uStack_a0._4_4_ != (int *)0x0) &&
       (iVar4 = uStack_a0._4_4_[1], uStack_a0._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_a0._4_4_ + 8) * 4))(uStack_a0._4_4_);
      iVar4 = piVar2[2];
      if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    uVar1 = auStack_b0._12_4_;
    if (((int *)auStack_b0._12_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_b0._12_4_ + 4), *(int *)(auStack_b0._12_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b0._12_4_ + 8) * 4))(auStack_b0._12_4_);
      iVar4 = *(int *)(uVar1 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
      }
    }
  }
  iVar4 = *(int *)(iVar3 + 0x114);
  if (iVar4 != 0) {
    dRam001dda60 = param2;
    if (1.0 <= param2) {
      dRam001dda60 = 1.0;
    }
    if (param2 <= 0.0) {
      dRam001dda60 = 0.0;
    }
    uStack_4a0 = 0;
    _auStack_4b0 = ZEXT816(0);
    auStack_4c0 = ZEXT816(0);
    unnamed_function_2768(auStack_498,auStack_4c0);
    if ((piStack_474 != (int *)0x0) &&
       (iVar7 = piStack_474[1], piStack_474[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_474 + 8) * 4))(piStack_474);
      iVar7 = piStack_474[2];
      if ((iVar7 == 0) || (piStack_474[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_474 + 0x10) * 4))(piStack_474);
      }
    }
    piVar2 = piStack_47c;
    if ((piStack_47c != (int *)0x0) &&
       (iVar7 = piStack_47c[1], piStack_47c[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_47c + 8) * 4))(piStack_47c);
      iVar7 = piVar2[2];
      if ((iVar7 == 0) || (piVar2[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = uStack_484;
    if ((uStack_484 != (int *)0x0) &&
       (iVar7 = uStack_484[1], uStack_484[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_484 + 8) * 4))(uStack_484);
      iVar7 = piVar2[2];
      if ((iVar7 == 0) || (piVar2[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = uStack_4a0._4_4_;
    if ((uStack_4a0._4_4_ != (int *)0x0) &&
       (iVar7 = uStack_4a0._4_4_[1], uStack_4a0._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_4a0._4_4_ + 8) * 4))(uStack_4a0._4_4_);
      iVar7 = piVar2[2];
      if ((iVar7 == 0) || (piVar2[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = piStack_4a4;
    if ((piStack_4a4 != (int *)0x0) &&
       (iVar7 = piStack_4a4[1], piStack_4a4[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4a4 + 8) * 4))(piStack_4a4);
      iVar7 = piVar2[2];
      if ((iVar7 == 0) || (piVar2[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    uVar1 = auStack_4b0._4_4_;
    if (((int *)auStack_4b0._4_4_ != (int *)0x0) &&
       (iVar7 = *(int *)(auStack_4b0._4_4_ + 4), *(int *)(auStack_4b0._4_4_ + 4) = iVar7 + -1,
       iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_4b0._4_4_ + 8) * 4))(auStack_4b0._4_4_);
      iVar7 = *(int *)(uVar1 + 8);
      if ((iVar7 == 0) || (*(int *)(uVar1 + 8) = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
      }
    }
    dVar6 = dRam001dda60;
    *(double *)(iVar4 + 0x70) = dRam001dda60;
    dRam001ddef8 = dVar6;
    if (1.0 <= dVar6) {
      dRam001ddef8 = 1.0;
    }
    if (dVar6 <= 0.0) {
      dRam001ddef8 = 0.0;
    }
    dVar6 = *(double *)(iVar4 + 0x70);
    dRam001ddb00 = dVar6;
    if (1.0 <= dVar6) {
      dRam001ddb00 = 1.0;
    }
    if (dVar6 <= 0.0) {
      dRam001ddb00 = 0.0;
    }
    if (iRam001e2a40 != 0) {
      uStack_484 = (int *)CONCAT13(6,(undefined3)uStack_484);
      uStack_486 = 0;
      iStack_48c = iRam00132ed2;
      uStack_488 = uRam00132ed6;
      piStack_47c = &iStack_48c;
      unnamed_function_945(&iStack_478,iRam001e2a40 + 0x1b0,&piStack_47c);
      dVar6 = dRam001ddb00;
      pbVar5 = *(byte **)(iStack_478 + 0x1c);
      *(double *)(pbVar5 + 8) = dRam001ddb00;
      if ((*pbVar5 & 0xfe) == 2) {
        *(int *)(pbVar5 + 0x88) = (int)dVar6;
      }
      if ((int)uStack_484 < 0) {
        unnamed_function_14769(iStack_48c);
      }
    }
    if (*(int *)(iVar4 + 0x348) != 0) {
      unnamed_function_3564(*(int *)(iVar4 + 0x348),*(double *)(iVar4 + 0x70));
    }
    unnamed_function_4093(0,*(double *)(iVar4 + 0x70));
    iVar4 = *(int *)(iVar3 + 0x138);
    if (iVar4 != 0) {
      uStack_460 = *(undefined8 *)(iVar4 + 0x40);
      dStack_468 = -*(double *)(iVar4 + 0x30);
      dStack_248 = dStack_468;
      uStack_240 = uStack_460;
      unnamed_function_3718(*(undefined4 *)(iVar3 + 0x114),&dStack_468);
    }
  }
  iVar4 = *(int *)(iVar3 + 0x100);
  if (iVar4 != 0) {
    *(undefined8 *)(iVar4 + 0x390) = uRam001de808;
    *(undefined1 (*) [16])(iVar4 + 0x380) = auRam001de7f8;
    iVar4 = *(int *)(iVar3 + 0x100);
    *(undefined8 *)(iVar4 + 0x3a0) = uRam001de810;
    *(undefined1 (*) [16])(iVar4 + 0x3a8) = auRam001de818;
    dVar6 = SUB168(*(undefined1 (*) [16])(iVar4 + 0x380),0);
    dVar11 = SUB168(*(undefined1 (*) [16])(iVar4 + 0x380),8);
    auVar8._0_8_ = (0.6 - dVar6) * param2 + dVar6;
    auVar8._8_8_ = (0.66 - dVar11) * param2 + dVar11;
    *(undefined1 (*) [16])(iVar4 + 0x380) = auVar8;
    *(double *)(iVar4 + 0x390) =
         (0.82 - *(double *)(iVar4 + 0x390)) * param2 + *(double *)(iVar4 + 0x390);
    iVar4 = *(int *)(iVar3 + 0x100);
    *(double *)(iVar4 + 0x3b0) =
         (0.34 - *(double *)(iVar4 + 0x3b0)) * param2 + *(double *)(iVar4 + 0x3b0);
    dVar6 = SUB168(*(undefined1 (*) [16])(iVar4 + 0x3a0),0);
    dVar11 = SUB168(*(undefined1 (*) [16])(iVar4 + 0x3a0),8);
    auVar9._0_8_ = (0.22 - dVar6) * param2 + dVar6;
    auVar9._8_8_ = (0.25 - dVar11) * param2 + dVar11;
    *(undefined1 (*) [16])(iVar4 + 0x3a0) = auVar9;
    *(double *)(iVar4 + 0x398) = dRam001de828 * ((dRam001de7e8 + -1.0) * param2 + 1.0);
  }
  iVar4 = *(int *)(iVar3 + 0x108);
  if (iVar4 != 0) {
    *(undefined8 *)(iVar4 + 0x390) = uRam001de840;
    *(undefined1 (*) [16])(iVar4 + 0x380) = auRam001de830;
    iVar3 = *(int *)(iVar3 + 0x108);
    *(double *)(iVar3 + 0x398) = dRam001de848 * ((dRam001de7f0 + -1.0) * param2 + 1.0);
    dVar6 = SUB168(*(undefined1 (*) [16])(iVar3 + 0x380),0);
    dVar11 = SUB168(*(undefined1 (*) [16])(iVar3 + 0x380),8);
    auVar10._0_8_ = (0.7 - dVar6) * param2 + dVar6;
    auVar10._8_8_ = (0.78 - dVar11) * param2 + dVar11;
    *(undefined1 (*) [16])(iVar3 + 0x380) = auVar10;
    *(double *)(iVar3 + 0x390) =
         (1.0 - *(double *)(iVar3 + 0x390)) * param2 + *(double *)(iVar3 + 0x390);
  }
  return;
}



/* F13825   WASM index 13825  Address 0x810123bd */

void unnamed_function_13825(undefined4 param1)

{
  if (iRam001f5220 != 0) {
    uRam001f5224 = 0;
    unnamed_function_14769(iRam001f5220);
  }
  return;
}



/* F13826_NPC_snapshot_data   WASM index 13826  Address 0x810123e6 */

undefined4 export::_377eeff3(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  
  iVar3 = iRam001f541c;
  uRam001f5224 = 0;
  if ((iRam001f541c != 0) && (iVar1 = *(int *)(iRam001f541c + 0x188), iVar1 != 0)) {
    if (*(int *)(iVar1 + 8) != 0) {
      iVar2 = *(int *)(iVar1 + 8) << 3;
      puVar4 = (undefined4 *)(*(int *)(iVar1 + 4) + 4);
      do {
        unnamed_function_13827(*puVar4,0.0);
        puVar4 = puVar4 + 2;
        iVar2 = iVar2 + -8;
      } while (iVar2 != 0);
      iVar1 = *(int *)(iVar3 + 0x188);
    }
    if (*(int *)(iVar1 + 0x38) != 0) {
      iVar3 = *(int *)(iVar1 + 0x38) << 2;
      puVar4 = *(undefined4 **)(iVar1 + 0x34);
      do {
        unnamed_function_13827(*puVar4,1024.0);
        puVar4 = puVar4 + 1;
        iVar3 = iVar3 + -4;
      } while (iVar3 != 0);
    }
  }
  return uRam001f5220;
}



/* F13827   WASM index 13827  Address 0x8101249c */

void unnamed_function_13827(int param1,double param2)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iStack_b8;
  int *piStack_b4;
  double dStack_b0;
  double dStack_a8;
  double dStack_a0;
  double dStack_98;
  undefined1 auStack_90 [16];
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  double dStack_60;
  double dStack_58;
  undefined8 uStack_50;
  double dStack_48;
  double dStack_40;
  undefined8 uStack_38;
  double dStack_30;
  double dStack_28;
  double dStack_20;
  undefined8 uStack_18;
  undefined1 auStack_10 [8];
  undefined8 uStack_8;
  
  uVar6 = 0x10;
  iVar7 = *(int *)(param1 + 0x2ac);
  if (iVar7 == 0) {
    uVar6 = 0;
  }
  uVar6 = (*(byte *)(param1 + 0x2ab) & 1) << 7 |
          (*(byte *)(param1 + 0x298) & 1) << 6 |
          (*(byte *)(param1 + 0x364) & 1) << 5 |
          ((uint)*(byte *)(param1 + 0x2ec) | (uint)*(byte *)(param1 + 0x328) << 1 |
           (uint)*(byte *)(param1 + 0x2aa) << 2 | (uint)*(byte *)(param1 + 0xf0) << 3) & 0xf | uVar6
          | (uint)*(byte *)(param1 + 0x299) << 8;
  iVar3 = *(int *)(param1 + 0x4c);
  if (iVar7 == 0) {
    uStack_8 = 0;
    uVar6 = (uint)*(byte *)(param1 + 0x2b5) << 0xb | uVar6;
    iStack_b8 = iVar3;
  }
  else {
    bVar1 = *(byte *)(param1 + 0x2b5);
    iVar4 = *(int *)(iVar7 + 4);
    unnamed_function_13909(&uStack_8,iVar7);
    uVar5 = 0x200;
    if (iVar4 == 0) {
      uVar5 = 0;
    }
    uVar6 = uVar5 | uVar6 | (uint)bVar1 << 0xb;
    iStack_b8 = *(int *)(param1 + 0x4c);
  }
  auStack_90 = *(undefined1 (*) [16])(iVar3 + 0x30);
  uStack_80 = *(undefined8 *)(iVar3 + 0x40);
  uStack_68 = *(undefined8 *)(param1 + 0xd8);
  uStack_70 = *(undefined8 *)(param1 + 0xe0);
  uStack_78 = *(undefined8 *)(param1 + 0x60);
  dStack_b0 = (double)*(int *)(param1 + 4);
  dStack_a8 = (double)*(int *)(param1 + 0x40);
  dStack_a0 = (double)*(int *)(param1 + 0x44);
  dStack_98 = (double)*(int *)(param1 + 0x48);
  dStack_60 = (double)*(int *)(param1 + 0xf4);
  dStack_58 = (double)*(int *)(param1 + 0xf8);
  dStack_48 = param2 + (double)uVar6;
  uStack_50 = *(undefined8 *)(param1 + 0x100);
  dStack_40 = (double)*(int *)(param1 + 0x240);
  uStack_38 = *(undefined8 *)(param1 + 0x270);
  piStack_b4 = *(int **)(param1 + 0x50);
  if (piStack_b4 != (int *)0x0) {
    piStack_b4[1] = piStack_b4[1] + 1;
  }
  uVar6 = unnamed_function_2324(&iStack_b8);
  dStack_30 = (double)uVar6;
  dStack_20 = 0.0;
  if ((int)uStack_8 == 0) {
    dStack_28 = 0.0;
  }
  else {
    uVar6 = unnamed_function_2324(&uStack_8);
    dStack_28 = (double)uVar6;
  }
  if ((*(int *)(param1 + 0x2ac) != 0) &&
     (iVar7 = *(int *)(*(int *)(param1 + 0x2ac) + 4), iVar7 != 0)) {
    uVar6 = unnamed_function_407(iVar7);
    dStack_20 = (double)uVar6;
  }
  piVar2 = piStack_b4;
  uStack_18 = *(undefined8 *)(param1 + 0xe8);
  if ((piStack_b4 != (int *)0x0) && (iVar7 = piStack_b4[1], piStack_b4[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 8) * 4))(piStack_b4);
    iVar7 = piVar2[2];
    if ((iVar7 == 0) || (piVar2[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  unnamed_function_611(0x1f5220,iRam001f5220 + iRam001f5224 * 8,&dStack_b0,auStack_10,0x14);
  piVar2 = uStack_8._4_4_;
  if ((uStack_8._4_4_ != (int *)0x0) &&
     (iVar7 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uStack_8._4_4_);
    iVar7 = piVar2[2];
    if ((iVar7 == 0) || (piVar2[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  return;
}



/* F13828_NPC_row_count   WASM index 13828  Address 0x81012799 */

uint export::_9bdc546b(void)

{
  return uRam001f5224 / 0x14;
}



/* F13829_world_npc_info   WASM index 13829  Address 0x810127a8 */

void unnamed_function_13829(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  undefined8 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  undefined8 uStack_738;
  double dStack_730;
  undefined8 uStack_728;
  undefined8 uStack_720;
  undefined8 uStack_718;
  undefined8 uStack_710;
  undefined8 uStack_708;
  undefined1 auStack_700 [16];
  undefined1 auStack_6f0 [16];
  undefined8 uStack_6e0;
  undefined8 uStack_6d8;
  undefined1 auStack_6d0 [16];
  undefined1 auStack_6c0 [16];
  undefined8 uStack_6b0;
  undefined8 uStack_6a8;
  double dStack_6a0;
  undefined8 uStack_698;
  undefined1 auStack_690 [16];
  undefined8 uStack_680;
  undefined8 uStack_678;
  undefined8 uStack_670;
  undefined8 uStack_668;
  undefined1 auStack_660 [16];
  undefined8 uStack_650;
  undefined8 uStack_648;
  double dStack_640;
  undefined8 uStack_638;
  undefined8 uStack_630;
  undefined8 uStack_628;
  undefined8 uStack_620;
  undefined8 uStack_618;
  undefined8 uStack_610;
  undefined8 uStack_608;
  undefined8 uStack_600;
  undefined8 uStack_5f8;
  undefined8 uStack_5f0;
  undefined8 uStack_5e8;
  undefined8 uStack_5e0;
  undefined8 uStack_5d8;
  undefined8 uStack_5d0;
  undefined8 uStack_5c8;
  undefined8 uStack_5c0;
  undefined8 uStack_5b8;
  undefined8 uStack_5b0;
  undefined8 uStack_5a8;
  undefined8 uStack_5a0;
  undefined8 uStack_598;
  undefined8 uStack_590;
  undefined8 uStack_588;
  double dStack_580;
  undefined8 uStack_578;
  undefined8 uStack_570;
  undefined8 uStack_568;
  undefined8 uStack_560;
  undefined8 uStack_558;
  double dStack_550;
  undefined8 uStack_548;
  undefined8 uStack_540;
  undefined8 uStack_538;
  undefined8 uStack_530;
  undefined8 uStack_528;
  double dStack_520;
  undefined8 uStack_518;
  undefined8 uStack_510;
  undefined8 uStack_508;
  undefined8 uStack_500;
  undefined8 uStack_4f8;
  undefined8 uStack_4f0;
  undefined8 uStack_4e8;
  undefined8 uStack_4e0;
  undefined8 uStack_4d8;
  undefined8 uStack_4d0;
  undefined8 uStack_4c8;
  double dStack_4c0;
  undefined8 uStack_4b8;
  undefined8 uStack_4b0;
  undefined8 uStack_4a8;
  undefined8 uStack_4a0;
  undefined8 uStack_498;
  double dStack_490;
  undefined8 uStack_488;
  undefined8 uStack_480;
  undefined8 uStack_478;
  undefined8 uStack_470;
  undefined8 uStack_468;
  double dStack_460;
  undefined8 uStack_458;
  undefined8 uStack_450;
  undefined8 uStack_448;
  undefined8 uStack_440;
  undefined8 uStack_438;
  undefined1 auStack_430 [16];
  undefined1 auStack_420 [16];
  undefined8 uStack_410;
  undefined1 auStack_408 [16];
  undefined8 uStack_3f8;
  undefined1 auStack_3f0 [16];
  undefined8 uStack_3e0;
  undefined8 uStack_3d8;
  double dStack_3d0;
  undefined8 uStack_3c8;
  undefined1 auStack_3c0 [16];
  undefined8 uStack_3b0;
  undefined1 uStack_3a8;
  undefined7 uStack_3a7;
  double dStack_3a0;
  undefined8 uStack_398;
  undefined1 auStack_390 [16];
  undefined4 uStack_380;
  undefined4 uStack_37c;
  undefined1 uStack_378;
  undefined7 uStack_377;
  double dStack_370;
  undefined8 uStack_368;
  undefined8 uStack_360;
  undefined8 uStack_358;
  undefined4 uStack_350;
  undefined4 uStack_34c;
  undefined4 uStack_348;
  int *piStack_344;
  double dStack_340;
  undefined8 uStack_338;
  undefined8 uStack_330;
  undefined8 uStack_328;
  undefined4 uStack_320;
  undefined4 uStack_31c;
  undefined8 uStack_318;
  undefined1 uStack_310;
  undefined7 uStack_30f;
  double dStack_308;
  undefined8 uStack_300;
  undefined1 auStack_2f8 [16];
  undefined4 uStack_2e8;
  undefined4 uStack_2e4;
  undefined1 uStack_2e0;
  undefined7 uStack_2df;
  undefined8 uStack_2d8;
  undefined8 uStack_2d0;
  undefined1 auStack_2c8 [16];
  undefined4 uStack_2b8;
  undefined4 uStack_2b4;
  undefined1 uStack_2b0;
  undefined7 uStack_2af;
  double dStack_2a8;
  undefined8 uStack_2a0;
  undefined1 auStack_298 [16];
  undefined4 uStack_288;
  undefined4 uStack_284;
  undefined1 uStack_280;
  undefined7 uStack_27f;
  undefined8 uStack_278;
  undefined8 uStack_270;
  undefined1 auStack_268 [16];
  undefined4 uStack_258;
  undefined4 uStack_254;
  undefined1 uStack_250;
  undefined7 uStack_24f;
  undefined8 uStack_248;
  undefined8 uStack_240;
  undefined1 auStack_238 [16];
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined1 uStack_220;
  undefined7 uStack_21f;
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined1 auStack_208 [16];
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined1 uStack_1f0;
  undefined7 uStack_1ef;
  double dStack_1e8;
  undefined8 uStack_1e0;
  undefined1 auStack_1d8 [16];
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined1 uStack_1c0;
  undefined7 uStack_1bf;
  double dStack_1b8;
  undefined8 uStack_1b0;
  undefined1 auStack_1a8 [16];
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined1 uStack_190;
  undefined7 uStack_18f;
  double dStack_188;
  undefined8 uStack_180;
  undefined1 auStack_178 [16];
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined1 uStack_160;
  undefined7 uStack_15f;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined1 auStack_148 [16];
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined1 uStack_130;
  undefined7 uStack_12f;
  double dStack_128;
  undefined8 uStack_120;
  undefined1 auStack_118 [16];
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined1 uStack_100;
  undefined7 uStack_ff;
  double dStack_f8;
  undefined8 uStack_f0;
  undefined1 auStack_e8 [16];
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined1 uStack_d0;
  undefined7 uStack_cf;
  double dStack_c8;
  undefined8 uStack_c0;
  undefined1 auStack_b8 [16];
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined4 uStack_90;
  int iStack_8c;
  undefined4 uStack_88;
  int iStack_84;
  undefined4 uStack_80;
  int iStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined8 uStack_70;
  int iStack_68;
  undefined1 uStack_60;
  undefined7 uStack_5f;
  undefined8 uStack_58;
  undefined4 *puStack_50;
  undefined4 *puStack_4c;
  undefined1 auStack_48 [16];
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 uStack_30;
  undefined7 uStack_2f;
  double dStack_28;
  undefined8 uStack_20;
  undefined1 auStack_18 [16];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar3 = unnamed_function_13830(param3);
  if (iVar3 == 0) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
    return;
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
  uStack_30 = 2;
  uStack_4 = 2;
  uStack_8 = 0x146670;
  uStack_20 = 0;
  auStack_18 = ZEXT816(0);
  uStack_3c8 = 0;
  dStack_3d0 = (double)*(int *)(iVar3 + 4);
  auStack_3c0 = ZEXT816(0);
  uStack_3d8 = CONCAT71(uStack_2f,2);
  uStack_3b0 = 0x200146670;
  dStack_28 = dStack_3d0;
  unnamed_function_7016(param1,&uStack_3b0,&uStack_3d8);
  uStack_34 = 4;
  uStack_38 = 0x1439bf;
  if (*(char *)(iVar3 + 0x2eb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_70,*(undefined4 *)(iVar3 + 0x2e0),*(undefined4 *)(iVar3 + 0x2e4));
  }
  else {
    iStack_68 = *(undefined4 *)(iVar3 + 0x2e8);
    uStack_70 = *(undefined8 *)(iVar3 + 0x2e0);
  }
  uStack_58 = 0;
  uStack_60 = 3;
  puStack_4c = (undefined4 *)export::_Znwm(0x18);
  *puStack_4c = 0x174328;
  *(undefined8 *)(puStack_4c + 1) = 0;
  puStack_4c[5] = iStack_68;
  *(undefined8 *)(puStack_4c + 3) = uStack_70;
  auStack_3f0 = ZEXT816(0);
  puStack_50 = puStack_4c + 3;
  uStack_70 = 0;
  iStack_68 = 0;
  auStack_408._1_7_ = uStack_5f;
  auStack_408[0] = uStack_60;
  auStack_408._8_8_ = uStack_58;
  uStack_3e0 = CONCAT44(uStack_34,uStack_38);
  uStack_3f8 = CONCAT44(puStack_4c,puStack_50);
  auStack_48 = auStack_3f0;
  unnamed_function_7016(param1,&uStack_3e0,auStack_408);
  if (iStack_68 < 0) {
    unnamed_function_14769((undefined4)uStack_70);
  }
  uStack_74 = 3;
  uStack_78 = 0x12f8c9;
  uStack_a0 = SUB168(*(undefined1 (*) [16])(iVar3 + 0x18),0);
  uStack_98 = SUB168(*(undefined1 (*) [16])(iVar3 + 0x18),8);
  uStack_90 = *(undefined4 *)(iVar3 + 0x28);
  iStack_8c = *(int *)(iVar3 + 0x2c);
  if (iStack_8c != 0) {
    *(int *)(iStack_8c + 4) = *(int *)(iStack_8c + 4) + 1;
  }
  uStack_88 = *(undefined4 *)(iVar3 + 0x30);
  iStack_84 = *(int *)(iVar3 + 0x34);
  uVar1 = *(undefined8 *)(iVar3 + 0x30);
  if (iStack_84 != 0) {
    *(int *)(iStack_84 + 4) = *(int *)(iStack_84 + 4) + 1;
  }
  uStack_80 = *(undefined4 *)(iVar3 + 0x38);
  iStack_7c = *(int *)(iVar3 + 0x3c);
  if (iStack_7c != 0) {
    *(int *)(iStack_7c + 4) = *(int *)(iStack_7c + 4) + 1;
  }
  uStack_410 = 0x30012f8c9;
  uStack_438 = uStack_a0;
  auStack_430._8_4_ = uStack_90;
  auStack_430._0_8_ = uStack_98;
  auStack_430._12_4_ = iStack_8c;
  auStack_420._8_4_ = uStack_80;
  auStack_420._0_8_ = uVar1;
  auStack_420._12_4_ = iStack_7c;
  unnamed_function_7016(param1,&uStack_410,&uStack_438);
  auStack_b8 = ZEXT816(0);
  uStack_d0 = 2;
  uStack_a4 = 4;
  uStack_a8 = 0x142bfb;
  uStack_c0 = 0;
  uStack_448 = 0;
  uStack_458 = 0;
  uStack_450 = 0;
  dStack_460 = (double)*(int *)(iVar3 + 0x40);
  uStack_468 = CONCAT71(uStack_cf,2);
  uStack_440 = 0x400142bfb;
  dStack_c8 = dStack_460;
  unnamed_function_7016(param1,&uStack_440,&uStack_468);
  auStack_e8 = ZEXT816(0);
  uStack_100 = 2;
  uStack_d4 = 9;
  uStack_d8 = 0x1380f4;
  uStack_f0 = 0;
  uStack_478 = 0;
  uStack_488 = 0;
  uStack_480 = 0;
  dStack_490 = (double)*(int *)(iVar3 + 0x44);
  uStack_498 = CONCAT71(uStack_ff,2);
  uStack_470 = 0x9001380f4;
  dStack_f8 = dStack_490;
  unnamed_function_7016(param1,&uStack_470,&uStack_498);
  auStack_118 = ZEXT816(0);
  uStack_130 = 2;
  uStack_104 = 4;
  uStack_108 = 0x13b777;
  uStack_120 = 0;
  uStack_4a8 = 0;
  uStack_4b8 = 0;
  uStack_4b0 = 0;
  dStack_4c0 = (double)*(int *)(iVar3 + 0x48);
  uStack_4c8 = CONCAT71(uStack_12f,2);
  uStack_4a0 = 0x40013b777;
  dStack_128 = dStack_4c0;
  unnamed_function_7016(param1,&uStack_4a0,&uStack_4c8);
  auStack_148 = ZEXT816(0);
  uStack_160 = 2;
  uStack_134 = 5;
  uStack_138 = 0x13bfeb;
  uStack_150 = 0;
  uStack_4f0 = *(undefined8 *)(iVar3 + 0x100);
  uStack_4d8 = 0;
  uStack_4e8 = 0;
  uStack_4e0 = 0;
  uStack_4f8 = CONCAT71(uStack_15f,2);
  uStack_4d0 = 0x50013bfeb;
  uStack_158 = uStack_4f0;
  unnamed_function_7016(param1,&uStack_4d0,&uStack_4f8);
  auStack_178 = ZEXT816(0);
  uStack_190 = 2;
  uStack_164 = 2;
  uStack_168 = 0x138cca;
  uStack_180 = 0;
  uStack_508 = 0;
  uStack_518 = 0;
  uStack_510 = 0;
  dStack_520 = (double)*(int *)(iVar3 + 0xf4);
  uStack_528 = CONCAT71(uStack_18f,2);
  uStack_500 = 0x200138cca;
  dStack_188 = dStack_520;
  unnamed_function_7016(param1,&uStack_500,&uStack_528);
  auStack_1a8 = ZEXT816(0);
  uStack_1c0 = 2;
  uStack_194 = 5;
  uStack_198 = 0x1390ea;
  uStack_1b0 = 0;
  uStack_538 = 0;
  uStack_548 = 0;
  uStack_540 = 0;
  dStack_550 = (double)*(int *)(iVar3 + 0xf8);
  uStack_558 = CONCAT71(uStack_1bf,2);
  uStack_530 = 0x5001390ea;
  dStack_1b8 = dStack_550;
  unnamed_function_7016(param1,&uStack_530,&uStack_558);
  auStack_1d8 = ZEXT816(0);
  uStack_1f0 = 2;
  uStack_1c4 = 10;
  uStack_1c8 = 0x142cc9;
  uStack_1e0 = 0;
  uStack_568 = 0;
  uStack_578 = 0;
  uStack_570 = 0;
  dStack_580 = (double)*(int *)(iVar3 + 0x108);
  uStack_588 = CONCAT71(uStack_1ef,2);
  uStack_560 = 0xa00142cc9;
  dStack_1e8 = dStack_580;
  unnamed_function_7016(param1,&uStack_560,&uStack_588);
  auStack_208 = ZEXT816(0);
  uStack_220 = 2;
  uStack_1f4 = 6;
  uStack_1f8 = 0x134125;
  uStack_210 = 0;
  uStack_5b0 = *(undefined8 *)(iVar3 + 0xd8);
  uStack_598 = 0;
  uStack_5a8 = 0;
  uStack_5a0 = 0;
  uStack_5b8 = CONCAT71(uStack_21f,2);
  uStack_590 = 0x600134125;
  uStack_218 = uStack_5b0;
  unnamed_function_7016(param1,&uStack_590,&uStack_5b8);
  auStack_238 = ZEXT816(0);
  uStack_250 = 2;
  uStack_224 = 6;
  uStack_228 = 0x132d10;
  uStack_240 = 0;
  uStack_5e0 = *(undefined8 *)(iVar3 + 0xe0);
  uStack_5c8 = 0;
  uStack_5d8 = 0;
  uStack_5d0 = 0;
  uStack_5e8 = CONCAT71(uStack_24f,2);
  uStack_5c0 = 0x600132d10;
  uStack_248 = uStack_5e0;
  unnamed_function_7016(param1,&uStack_5c0,&uStack_5e8);
  auStack_268 = ZEXT816(0);
  uStack_280 = 2;
  uStack_254 = 8;
  uStack_258 = 0x152cf7;
  uStack_270 = 0;
  uStack_610 = *(undefined8 *)(iVar3 + 0xe8);
  uStack_5f8 = 0;
  uStack_608 = 0;
  uStack_600 = 0;
  uStack_618 = CONCAT71(uStack_27f,2);
  uStack_5f0 = 0x800152cf7;
  uStack_278 = uStack_610;
  unnamed_function_7016(param1,&uStack_5f0,&uStack_618);
  auStack_298 = ZEXT816(0);
  uStack_2b0 = 1;
  uStack_284 = 6;
  uStack_288 = 0x147343;
  uStack_2a0 = 0;
  uStack_628 = 0;
  uStack_638 = 0;
  uStack_630 = 0;
  dStack_640 = (double)*(byte *)(iVar3 + 0x2b5);
  uStack_648 = CONCAT71(uStack_2af,1);
  uStack_620 = 0x600147343;
  dStack_2a8 = dStack_640;
  unnamed_function_7016(param1,&uStack_620,&uStack_648);
  uStack_2b4 = 4;
  uStack_2b8 = 0x147bfb;
  if (*(int *)(iVar3 + 0x2ac) == 0) {
    uStack_670 = 0;
  }
  else {
    uStack_670 = 0x3ff0000000000000;
    if (*(int *)(*(int *)(iVar3 + 0x2ac) + 4) == 0) {
      uStack_670 = 0;
    }
  }
  uStack_2e0 = 1;
  uStack_2d0 = 0;
  auStack_2c8 = ZEXT816(0);
  uStack_650 = 0x400147bfb;
  uStack_668 = 0;
  auStack_660 = ZEXT816(0);
  uStack_678 = CONCAT71(uStack_2df,1);
  uStack_2d8 = uStack_670;
  unnamed_function_7016(param1,&uStack_650,&uStack_678);
  uStack_2e4 = 5;
  uStack_2e8 = 0x1385be;
  uStack_348 = *(undefined4 *)(iVar3 + 0x4c);
  piStack_344 = *(int **)(iVar3 + 0x50);
  if (piStack_344 != (int *)0x0) {
    piStack_344[1] = piStack_344[1] + 1;
  }
  uVar5 = unnamed_function_2324(&uStack_348);
  uStack_310 = 2;
  uStack_300 = 0;
  auStack_2f8 = ZEXT816(0);
  uStack_698 = 0;
  auStack_690 = ZEXT816(0);
  dStack_6a0 = (double)uVar5;
  uStack_680 = CONCAT44(uStack_2e4,uStack_2e8);
  uStack_6a8 = CONCAT71(uStack_30f,2);
  dStack_308 = dStack_6a0;
  unnamed_function_7016(param1,&uStack_680,&uStack_6a8);
  piVar2 = piStack_344;
  if ((piStack_344 != (int *)0x0) &&
     (iVar6 = piStack_344[1], piStack_344[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_344 + 8) * 4))(piStack_344);
    iVar6 = piVar2[2];
    if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  if (*(int *)(iVar3 + 0x2ac) == 0) {
    uStack_318 = 0;
  }
  else {
    unnamed_function_13909(&uStack_318,*(int *)(iVar3 + 0x2ac));
    uStack_31c = 10;
    uStack_320 = 0x1385eb;
    if ((int)uStack_318 != 0) {
      uVar5 = unnamed_function_2324(&uStack_318);
      uStack_348 = CONCAT31(uStack_348._1_3_,2);
      dStack_340 = (double)uVar5;
      goto code_r0x81013438;
    }
  }
  uStack_31c = 10;
  uStack_320 = 0x1385eb;
  uStack_348 = 0;
  piStack_344 = (int *)0x0;
  dStack_340 = 0.0;
code_r0x81013438:
  uStack_328 = 0;
  uStack_330 = 0;
  uStack_338 = 0;
  uStack_6b0 = CONCAT44(uStack_31c,uStack_320);
  uStack_6d8 = CONCAT44(piStack_344,uStack_348);
  auStack_6d0._8_8_ = 0;
  auStack_6d0._0_8_ = dStack_340;
  auStack_6c0 = ZEXT816(0);
  unnamed_function_7016(param1,&uStack_6b0,&uStack_6d8);
  uStack_34c = 7;
  uStack_350 = 0x137ff0;
  if ((*(int *)(iVar3 + 0x2ac) == 0) || (iVar6 = *(int *)(*(int *)(iVar3 + 0x2ac) + 4), iVar6 == 0))
  {
    uStack_378 = 0;
    uStack_377 = 0;
    dStack_370 = 0.0;
  }
  else {
    uVar5 = unnamed_function_407(iVar6);
    uStack_378 = 2;
    dStack_370 = (double)uVar5;
  }
  uStack_358 = 0;
  uStack_360 = 0;
  uStack_368 = 0;
  uStack_6e0 = CONCAT44(uStack_34c,uStack_350);
  uStack_708 = CONCAT71(uStack_377,uStack_378);
  auStack_700._8_8_ = 0;
  auStack_700._0_8_ = dStack_370;
  auStack_6f0 = ZEXT816(0);
  unnamed_function_7016(param1,&uStack_6e0,&uStack_708);
  auStack_390 = ZEXT816(0);
  uStack_3a8 = 2;
  uStack_37c = 7;
  uStack_380 = 0x13aeed;
  uStack_398 = 0;
  uStack_718 = 0;
  uStack_728 = 0;
  uStack_720 = 0;
  dStack_730 = (double)*(int *)(iVar3 + 0x2d4);
  uStack_738 = CONCAT71(uStack_3a7,2);
  uStack_710 = 0x70013aeed;
  dStack_3a0 = dStack_730;
  unnamed_function_7016(param1,&uStack_710,&uStack_738);
  piVar2 = uStack_318._4_4_;
  if ((uStack_318._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_318._4_4_[1], uStack_318._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_318._4_4_ + 8) * 4))(uStack_318._4_4_);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  return;
}



/* F13830   WASM index 13830  Address 0x8101368e */

undefined4 unnamed_function_13830(undefined4 param1)

{
  undefined4 param1_00;
  int iVar1;
  uint uVar2;
  longlong lVar3;
  double param1_01;
  int iVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if ((iRam001f541c != 0) && (iVar4 = *(int *)(iRam001f541c + 0x188), iVar4 != 0)) {
    uStack_4 = 2;
    uStack_8 = 0x146670;
    uStack_10 = 0x200146670;
    param1_00 = unnamed_function_7014(param1,&uStack_10);
    iVar1 = unnamed_function_5749(param1_00);
    if (iVar1 == 0) {
      param1_01 = unnamed_function_5753(param1_00);
    }
    else {
      lVar3 = unnamed_function_5751(param1_00);
      param1_01 = (double)lVar3;
    }
    uVar2 = unnamed_function_5280(param1_01);
    uVar5 = *(uint *)(iVar4 + 0x14);
    if ((uVar5 != 0) && (*(int *)(iVar4 + 0x1c) != 0)) {
      uVar7 = uVar5 - 1 & uVar2;
      uVar9 = popcnt(uVar5);
      if ((1 < uVar9) && (uVar7 = uVar2, uVar5 <= uVar2)) {
        uVar7 = uVar2 % uVar5;
      }
      piVar6 = *(int **)(*(int *)(iVar4 + 0x10) + uVar7 * 4);
      if ((piVar6 != (int *)0x0) && (piVar6 = (int *)*piVar6, piVar6 != (int *)0x0)) {
        do {
          uVar8 = piVar6[1];
          if (uVar2 == uVar8) {
            if (piVar6[2] == uVar2) {
              return *(undefined4 *)(*(int *)(iVar4 + 4) + piVar6[3] * 8 + 4);
            }
          }
          else {
            if (uVar9 < 2) {
              uVar8 = uVar8 & uVar5 - 1;
            }
            else if (uVar5 <= uVar8) {
              uVar8 = uVar8 % uVar5;
            }
            if (uVar8 != uVar7) {
              return 0;
            }
          }
          piVar6 = (int *)*piVar6;
        } while (piVar6 != (int *)0x0);
      }
    }
  }
  return 0;
}



/* F13831_world_npc_ids   WASM index 13831  Address 0x810137c9 */

void unnamed_function_13831(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined8 uStack_50;
  double dStack_48;
  undefined8 uStack_40;
  undefined1 auStack_38 [16];
  undefined1 uStack_28;
  undefined7 uStack_27;
  double dStack_20;
  undefined8 uStack_18;
  undefined1 auStack_10 [16];
  
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *param1 = 4;
  puVar1 = (undefined4 *)export::_Znwm(0x18);
  puVar1[5] = 0;
  *puVar1 = 0x1743b8;
  *(undefined1 (*) [16])(puVar1 + 1) = ZEXT816(0);
  *(undefined4 **)(param1 + 0x1c) = puVar1;
  *(undefined4 **)(param1 + 0x18) = puVar1 + 3;
  if (((iRam001f541c != 0) && (iVar2 = *(int *)(iRam001f541c + 0x188), iVar2 != 0)) &&
     (*(int *)(iVar2 + 8) != 0)) {
    iVar3 = *(int *)(iVar2 + 8) << 3;
    piVar4 = *(int **)(iVar2 + 4);
    uStack_18 = 0;
    uStack_28 = 2;
    auStack_10 = ZEXT816(0);
    do {
      uStack_50 = CONCAT71(uStack_27,uStack_28);
      uStack_40 = uStack_18;
      auStack_38 = auStack_10;
      dStack_48 = (double)*piVar4;
      dStack_20 = dStack_48;
      unnamed_function_7013(param1,&uStack_50);
      piVar4 = piVar4 + 2;
      iVar3 = iVar3 + -8;
    } while (iVar3 != 0);
  }
  return;
}



/* F13832_world_npc_setQuestSymbol   WASM index 13832  Address 0x81013904 */

void unnamed_function_13832(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  int param1_00;
  undefined4 uVar1;
  int iVar2;
  longlong lVar3;
  double param1_01;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  param1_00 = unnamed_function_13830(param3);
  if (param1_00 != 0) {
    uStack_4 = 3;
    uStack_8 = 0x13ad24;
    uStack_10 = 0x30013ad24;
    uVar1 = unnamed_function_7014(param3,&uStack_10);
    iVar2 = unnamed_function_5749(uVar1);
    if (iVar2 == 0) {
      param1_01 = unnamed_function_5753(uVar1);
    }
    else {
      lVar3 = unnamed_function_5751(uVar1);
      param1_01 = (double)lVar3;
    }
    uVar1 = unnamed_function_5280(param1_01);
    unnamed_function_13925(param1_00,uVar1);
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F13833_world_npc_setSmartIndicator   WASM index 13833  Address 0x8101399c */

void unnamed_function_13833(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  int param1_00;
  undefined4 uVar1;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  param1_00 = unnamed_function_13830(param3);
  if (param1_00 != 0) {
    uStack_4 = 2;
    uStack_8 = 0x13a1d1;
    uStack_10 = 0x20013a1d1;
    uVar1 = unnamed_function_7014(param3,&uStack_10);
    uVar1 = unnamed_function_7010(uVar1);
    unnamed_function_13926(param1_00,uVar1);
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F13834_world_npc_set   WASM index 13834  Address 0x81013a1d */

void unnamed_function_13834(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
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
  
  iVar1 = unnamed_function_13830(param3);
  if (iVar1 == 0) {
    *param1 = 1;
    *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  }
  else {
    uStack_4 = 7;
    uStack_8 = 0x13fd0b;
    uStack_28 = 0x70013fd0b;
    iVar2 = unnamed_function_7015(param3,&uStack_28);
    if (iVar2 != 0) {
      uStack_c = 7;
      uStack_10 = 0x13fd0b;
      uStack_30 = 0x70013fd0b;
      uVar3 = unnamed_function_7014(param3,&uStack_30);
      uVar3 = unnamed_function_7010(uVar3);
      *(char *)(iVar1 + 0x364) = (char)uVar3;
    }
    uStack_14 = 0xc;
    uStack_18 = 0x13ab39;
    uStack_38 = 0xc0013ab39;
    iVar2 = unnamed_function_7015(param3,&uStack_38);
    if (iVar2 != 0) {
      uStack_1c = 0xc;
      uStack_20 = 0x13ab39;
      uStack_40 = 0xc0013ab39;
      uVar3 = unnamed_function_7014(param3,&uStack_40);
      uVar3 = unnamed_function_7010(uVar3);
      *(char *)(iVar1 + 0x2ab) = (char)uVar3;
    }
    *(undefined8 *)(param1 + 0x10) = 0;
    *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
    *param1 = 1;
  }
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F13835_world_npc_faceTarget   WASM index 13835  Address 0x81013b40 */

void unnamed_function_13835(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  int param1_00;
  undefined4 uVar1;
  double dVar2;
  double dVar3;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  double dStack_18;
  double dStack_10;
  double dStack_8;
  
  param1_00 = unnamed_function_13830(param3);
  if (param1_00 != 0) {
    uStack_1c = 1;
    uStack_20 = 0x12f853;
    uStack_40 = 0x10012f853;
    uVar1 = unnamed_function_7014(param3,&uStack_40);
    dVar2 = unnamed_function_5753(uVar1);
    uStack_24 = 1;
    uStack_28 = 0x12f06b;
    uStack_48 = 0x10012f06b;
    uVar1 = unnamed_function_7014(param3,&uStack_48);
    dVar3 = unnamed_function_5753(uVar1);
    uStack_2c = 1;
    uStack_30 = 0x12e198;
    uStack_50 = 0x10012e198;
    uVar1 = unnamed_function_7014(param3,&uStack_50);
    dStack_8 = unnamed_function_5753(uVar1);
    uStack_34 = 7;
    uStack_38 = 0x13254a;
    uStack_58 = 0x70013254a;
    dStack_18 = dVar2;
    dStack_10 = dVar3;
    uVar1 = unnamed_function_7014(param3,&uStack_58);
    uVar1 = unnamed_function_7010(uVar1);
    unnamed_function_13945(param1_00,&dStack_18,uVar1);
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F13836_world_npc_resetRotation   WASM index 13836  Address 0x81013c60 */

void unnamed_function_13836(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  int param1_00;
  
  param1_00 = unnamed_function_13830(param3);
  if (param1_00 != 0) {
    unnamed_function_13946(param1_00);
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F13837_world_npc_forceStop   WASM index 13837  Address 0x81013ca9 */

void unnamed_function_13837(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  int iVar1;
  
  iVar1 = unnamed_function_13830(param3);
  if (iVar1 != 0) {
    *(undefined8 *)(iVar1 + 0x128) = *(undefined8 *)(*(int *)(iVar1 + 0x4c) + 0x30);
    *(undefined1 (*) [16])(iVar1 + 0x130) = *(undefined1 (*) [16])(*(int *)(iVar1 + 0x4c) + 0x38);
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F13838_world_npc_iconPoint   WASM index 13838  Address 0x81013d0b */

void unnamed_function_13838(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uStack_a0;
  undefined1 auStack_98 [8];
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined1 auStack_80 [12];
  int *piStack_74;
  undefined1 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined1 auStack_58 [12];
  int *piStack_4c;
  undefined1 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined1 auStack_30 [12];
  int *piStack_24;
  undefined1 *puStack_20;
  undefined4 uStack_1c;
  undefined1 auStack_18 [16];
  undefined8 uStack_8;
  
  iVar3 = unnamed_function_13830(param3);
  uStack_8 = 0;
  auStack_18 = ZEXT816(0);
  if (((iVar3 == 0) || (*(int *)(iVar3 + 0x2cc) == 0)) ||
     (iVar3 = unnamed_function_13850(*(int *)(iVar3 + 0x2cc),auStack_18), iVar3 == 0)) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  else {
    uStack_1c = 3;
    uStack_88 = 0;
    uStack_90 = auStack_18._0_8_;
    auStack_98[0] = 2;
    _auStack_80 = ZEXT816(0);
    uStack_60 = 0;
    uStack_68 = auStack_18._8_8_;
    uStack_70 = 2;
    _auStack_58 = ZEXT816(0);
    uStack_38 = 0;
    uStack_40 = uStack_8;
    uStack_48 = 2;
    _auStack_30 = ZEXT816(0);
    puStack_20 = auStack_98;
    uStack_a0 = CONCAT44(3,puStack_20);
    unnamed_function_5755(param1,&uStack_a0);
    piVar1 = piStack_24;
    if ((piStack_24 != (int *)0x0) &&
       (iVar3 = piStack_24[1], piStack_24[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uVar2 = auStack_30._4_4_;
    if (((int *)auStack_30._4_4_ != (int *)0x0) &&
       (iVar3 = *(int *)(auStack_30._4_4_ + 4), *(int *)(auStack_30._4_4_ + 4) = iVar3 + -1,
       iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_30._4_4_ + 8) * 4))(auStack_30._4_4_);
      iVar3 = *(int *)(uVar2 + 8);
      if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
    piVar1 = uStack_38._4_4_;
    if ((uStack_38._4_4_ != (int *)0x0) &&
       (iVar3 = uStack_38._4_4_[1], uStack_38._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_38._4_4_ + 8) * 4))(uStack_38._4_4_);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_4c;
    if ((piStack_4c != (int *)0x0) &&
       (iVar3 = piStack_4c[1], piStack_4c[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uVar2 = auStack_58._4_4_;
    if (((int *)auStack_58._4_4_ != (int *)0x0) &&
       (iVar3 = *(int *)(auStack_58._4_4_ + 4), *(int *)(auStack_58._4_4_ + 4) = iVar3 + -1,
       iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._4_4_ + 8) * 4))(auStack_58._4_4_);
      iVar3 = *(int *)(uVar2 + 8);
      if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
    piVar1 = uStack_60._4_4_;
    if ((uStack_60._4_4_ != (int *)0x0) &&
       (iVar3 = uStack_60._4_4_[1], uStack_60._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_60._4_4_ + 8) * 4))(uStack_60._4_4_);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_74;
    if ((piStack_74 != (int *)0x0) &&
       (iVar3 = piStack_74[1], piStack_74[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uVar2 = auStack_80._4_4_;
    if (((int *)auStack_80._4_4_ != (int *)0x0) &&
       (iVar3 = *(int *)(auStack_80._4_4_ + 4), *(int *)(auStack_80._4_4_ + 4) = iVar3 + -1,
       iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_80._4_4_ + 8) * 4))(auStack_80._4_4_);
      iVar3 = *(int *)(uVar2 + 8);
      if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
    piVar1 = uStack_88._4_4_;
    if ((uStack_88._4_4_ != (int *)0x0) &&
       (iVar3 = uStack_88._4_4_[1], uStack_88._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_88._4_4_ + 8) * 4))(uStack_88._4_4_);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
  }
  return;
}



/* F13839_world_npcs_add   WASM index 13839  Address 0x8101415a */

void unnamed_function_13839(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  undefined4 param2_00;
  int param1_00;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if ((iRam001f541c != 0) && (param1_00 = *(int *)(iRam001f541c + 0x188), param1_00 != 0)) {
    uStack_4 = 6;
    uStack_8 = 0x1381c8;
    uStack_10 = 0x6001381c8;
    param2_00 = unnamed_function_7014(param3,&uStack_10);
    unnamed_function_13871(param1_00,param2_00);
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F13840_world_npcs_remove   WASM index 13840  Address 0x810141e9 */

void unnamed_function_13840(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  undefined4 uVar1;
  int iVar2;
  longlong lVar3;
  double param1_00;
  int param1_01;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if ((iRam001f541c != 0) && (param1_01 = *(int *)(iRam001f541c + 0x188), param1_01 != 0)) {
    uStack_4 = 2;
    uStack_8 = 0x146670;
    uStack_10 = 0x200146670;
    uVar1 = unnamed_function_7014(param3,&uStack_10);
    iVar2 = unnamed_function_5749(uVar1);
    if (iVar2 == 0) {
      param1_00 = unnamed_function_5753(uVar1);
    }
    else {
      lVar3 = unnamed_function_5751(uVar1);
      param1_00 = (double)lVar3;
    }
    uVar1 = unnamed_function_5280(param1_00);
    unnamed_function_13875(param1_01,uVar1);
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F13841_world_npcs_delayDelete   WASM index 13841  Address 0x81014293 */

void unnamed_function_13841(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  undefined4 uVar1;
  int iVar2;
  longlong lVar3;
  double param1_00;
  int param1_01;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if ((iRam001f541c != 0) && (param1_01 = *(int *)(iRam001f541c + 0x188), param1_01 != 0)) {
    uStack_4 = 2;
    uStack_8 = 0x146670;
    uStack_10 = 0x200146670;
    uVar1 = unnamed_function_7014(param3,&uStack_10);
    iVar2 = unnamed_function_5749(uVar1);
    if (iVar2 == 0) {
      param1_00 = unnamed_function_5753(uVar1);
    }
    else {
      lVar3 = unnamed_function_5751(uVar1);
      param1_00 = (double)lVar3;
    }
    uVar1 = unnamed_function_5280(param1_00);
    unnamed_function_13884(param1_01,uVar1);
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F13842_world_npcs_move   WASM index 13842  Address 0x8101433d */

void unnamed_function_13842(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 param3_00;
  longlong lVar3;
  double param1_00;
  int param1_01;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if ((iRam001f541c != 0) && (param1_01 = *(int *)(iRam001f541c + 0x188), param1_01 != 0)) {
    uStack_4 = 2;
    uStack_8 = 0x146670;
    uStack_18 = 0x200146670;
    uVar1 = unnamed_function_7014(param3,&uStack_18);
    iVar2 = unnamed_function_5749(uVar1);
    if (iVar2 == 0) {
      param1_00 = unnamed_function_5753(uVar1);
    }
    else {
      lVar3 = unnamed_function_5751(uVar1);
      param1_00 = (double)lVar3;
    }
    uVar1 = unnamed_function_5280(param1_00);
    uStack_c = 3;
    uStack_10 = 0x1327cd;
    uStack_20 = 0x3001327cd;
    param3_00 = unnamed_function_7014(param3,&uStack_20);
    unnamed_function_13886(param1_01,uVar1,param3_00);
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F13843_world_npcs_attack   WASM index 13843  Address 0x81014410 */

void unnamed_function_13843(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 param3_00;
  longlong lVar3;
  double param1_00;
  int param1_01;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if ((iRam001f541c != 0) && (param1_01 = *(int *)(iRam001f541c + 0x188), param1_01 != 0)) {
    uStack_4 = 2;
    uStack_8 = 0x146670;
    uStack_18 = 0x200146670;
    uVar1 = unnamed_function_7014(param3,&uStack_18);
    iVar2 = unnamed_function_5749(uVar1);
    if (iVar2 == 0) {
      param1_00 = unnamed_function_5753(uVar1);
    }
    else {
      lVar3 = unnamed_function_5751(uVar1);
      param1_00 = (double)lVar3;
    }
    uVar1 = unnamed_function_5280(param1_00);
    uStack_c = 7;
    uStack_10 = 0x134ed2;
    uStack_20 = 0x700134ed2;
    param3_00 = unnamed_function_7014(param3,&uStack_20);
    unnamed_function_13887(param1_01,uVar1,param3_00);
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F13844_world_npcs_removeAll   WASM index 13844  Address 0x810144e2 */

void unnamed_function_13844(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  if ((iRam001f541c != 0) && (*(int *)(iRam001f541c + 0x188) != 0)) {
    unnamed_function_13855(*(int *)(iRam001f541c + 0x188));
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F13845_world_npc_firePoint   WASM index 13845  Address 0x8101453d */

void unnamed_function_13845(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  undefined4 uVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  undefined8 **ppuVar5;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined1 auStack_90 [12];
  int *piStack_84;
  undefined1 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined1 auStack_68 [12];
  int *piStack_5c;
  undefined1 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined1 auStack_40 [12];
  int *piStack_34;
  undefined8 *puStack_2c;
  undefined4 uStack_28;
  undefined1 uStack_21;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined1 auStack_18 [16];
  undefined8 uStack_8;
  
  piVar2 = (int *)unnamed_function_13830(param3);
  uStack_8 = 0;
  auStack_18 = ZEXT816(0);
  if (piVar2 != (int *)0x0) {
    uStack_1c = 4;
    uStack_20 = 0x13c94f;
    uStack_b0 = 0x40013c94f;
    pcVar3 = (char *)unnamed_function_7014(param3,&uStack_b0);
    uStack_21 = 0;
    puStack_2c = (undefined8 *)((uint)puStack_2c & 0xffffff00);
    ppuVar5 = *(undefined8 ***)(pcVar3 + 0x10);
    if (*pcVar3 != '\x03') {
      ppuVar5 = &puStack_2c;
    }
    if (*(char *)((int)ppuVar5 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_a8,*ppuVar5,ppuVar5[1]);
    }
    else {
      uStack_a0 = CONCAT44(uStack_a0._4_4_,ppuVar5[2]);
      uStack_a8 = *(undefined8 *)ppuVar5;
    }
    iVar4 = (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2,&uStack_a8,auStack_18);
    if (uStack_a0._3_1_ < '\0') {
      unnamed_function_14769((undefined4)uStack_a8);
    }
    if (iVar4 != 0) {
      uStack_28 = 3;
      uStack_98 = 0;
      uStack_a0 = auStack_18._0_8_;
      uStack_a8 = CONCAT71(uStack_a8._1_7_,2);
      _auStack_90 = ZEXT816(0);
      uStack_70 = 0;
      uStack_78 = auStack_18._8_8_;
      uStack_80 = 2;
      _auStack_68 = ZEXT816(0);
      uStack_48 = 0;
      uStack_50 = uStack_8;
      uStack_58 = 2;
      _auStack_40 = ZEXT816(0);
      puStack_2c = &uStack_a8;
      uStack_b8 = CONCAT44(3,puStack_2c);
      unnamed_function_5755(param1,&uStack_b8);
      piVar2 = piStack_34;
      if ((piStack_34 != (int *)0x0) &&
         (iVar4 = piStack_34[1], piStack_34[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
        iVar4 = piVar2[2];
        if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      uVar1 = auStack_40._4_4_;
      if (((int *)auStack_40._4_4_ != (int *)0x0) &&
         (iVar4 = *(int *)(auStack_40._4_4_ + 4), *(int *)(auStack_40._4_4_ + 4) = iVar4 + -1,
         iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_40._4_4_ + 8) * 4))(auStack_40._4_4_);
        iVar4 = *(int *)(uVar1 + 8);
        if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
        }
      }
      piVar2 = uStack_48._4_4_;
      if ((uStack_48._4_4_ != (int *)0x0) &&
         (iVar4 = uStack_48._4_4_[1], uStack_48._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_48._4_4_ + 8) * 4))(uStack_48._4_4_);
        iVar4 = piVar2[2];
        if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      piVar2 = piStack_5c;
      if ((piStack_5c != (int *)0x0) &&
         (iVar4 = piStack_5c[1], piStack_5c[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
        iVar4 = piVar2[2];
        if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      uVar1 = auStack_68._4_4_;
      if (((int *)auStack_68._4_4_ != (int *)0x0) &&
         (iVar4 = *(int *)(auStack_68._4_4_ + 4), *(int *)(auStack_68._4_4_ + 4) = iVar4 + -1,
         iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_68._4_4_ + 8) * 4))(auStack_68._4_4_);
        iVar4 = *(int *)(uVar1 + 8);
        if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
        }
      }
      piVar2 = uStack_70._4_4_;
      if ((uStack_70._4_4_ != (int *)0x0) &&
         (iVar4 = uStack_70._4_4_[1], uStack_70._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_70._4_4_ + 8) * 4))(uStack_70._4_4_);
        iVar4 = piVar2[2];
        if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      piVar2 = piStack_84;
      if ((piStack_84 != (int *)0x0) &&
         (iVar4 = piStack_84[1], piStack_84[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(piStack_84);
        iVar4 = piVar2[2];
        if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      uVar1 = auStack_90._4_4_;
      if (((int *)auStack_90._4_4_ != (int *)0x0) &&
         (iVar4 = *(int *)(auStack_90._4_4_ + 4), *(int *)(auStack_90._4_4_ + 4) = iVar4 + -1,
         iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_90._4_4_ + 8) * 4))(auStack_90._4_4_);
        iVar4 = *(int *)(uVar1 + 8);
        if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
        }
      }
      piVar2 = uStack_98._4_4_;
      if (uStack_98._4_4_ == (int *)0x0) {
        return;
      }
      iVar4 = uStack_98._4_4_[1];
      uStack_98._4_4_[1] = iVar4 + -1;
      if (iVar4 != 0) {
        return;
      }
      (**(code **)((ulonglong)*(uint *)(*uStack_98._4_4_ + 8) * 4))(uStack_98._4_4_);
      iVar4 = piVar2[2];
      if ((iVar4 != 0) && (piVar2[2] = iVar4 + -1, iVar4 != 0)) {
        return;
      }
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      return;
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F13846   WASM index 13846  Address 0x81014a30 */

void unnamed_function_13846(int *param1)

{
  uint uVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  longlong lVar7;
  double dVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int *piVar12;
  undefined1 (*param1_00) [16];
  double param5;
  double param4;
  undefined8 uStack_b0;
  undefined1 uStack_a8;
  undefined1 uStack_a7;
  undefined1 uStack_a6;
  char cStack_a5;
  undefined4 uStack_a4;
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
  
  iVar9 = *param1;
  uStack_a4 = 6;
  uStack_a8 = 0xd1;
  uStack_a7 = 0x3a;
  uStack_a6 = 0x13;
  cStack_a5 = '\0';
  iVar10 = *(int *)(iVar9 + 0x40);
  uStack_b0 = 0x600133ad1;
  uVar3 = unnamed_function_7014(iVar9 + 0x18,&uStack_b0);
  iVar4 = unnamed_function_5749(uVar3);
  if (iVar4 == 0) {
    dVar8 = unnamed_function_5753(uVar3);
  }
  else {
    lVar7 = unnamed_function_5751(uVar3);
    dVar8 = (double)lVar7;
  }
  uVar5 = unnamed_function_5280(dVar8);
  uVar3 = (undefined4)((ulonglong)dVar8 >> 0x20);
  uVar11 = *(uint *)(iVar9 + 0x2d4);
  uVar1 = uVar5;
  if ((iVar10 != 0xd) && (uVar1 = uVar11, iVar10 != 0xe)) {
    if ((iVar10 == 0xf) || ((iVar10 == 0x10 || (iVar10 != 0x11)))) {
      if (((uVar5 != 0) && (iVar10 != 0)) &&
         ((iVar10 == 1 ||
          ((((iVar10 == 2 || (iVar10 == 3)) || (iVar10 == 4)) || ((iVar10 == 5 || (iVar10 != 6))))))
         )) {
        uVar1 = uVar5;
      }
    }
    else {
      iVar4 = *(int *)(*(int *)(iVar9 + 0x10) + 0x264);
      if (iVar4 == 0) {
        iVar4 = 0;
      }
      else {
        dVar8 = *(double *)(iVar4 + 0x58);
        iVar4 = unnamed_function_5280(dVar8);
        uVar3 = (undefined4)((ulonglong)dVar8 >> 0x20);
      }
      uVar1 = 0x32b;
      if (iVar4 != *(int *)(iVar9 + 4)) {
        uVar1 = uVar5;
      }
    }
  }
  iVar4 = *param1;
  *(uint *)(iVar4 + 0x2d4) = uVar1;
  if (((-1 < (int)uVar1) && (uVar1 != 0x1e)) &&
     ((param1[1] == 0 &&
      ((*(int *)(iVar4 + 0x2ac) != 0 &&
       (iVar4 = *(int *)(*(int *)(iVar4 + 0x10) + 0x1c0), iVar4 != 0)))))) {
    *(undefined1 *)(param1 + 4) = 0;
    param1[3] = 0;
    piVar12 = *(int **)(*param1 + 0x2ac);
    if (piVar12 != (int *)0x0) {
      if (*piVar12 == 0) {
        if (piVar12[1] == 0) {
          iVar9 = 0;
        }
        else {
          iVar9 = *(int *)(piVar12[1] + 0x18);
        }
      }
      else {
        iVar9 = *(int *)(*piVar12 + 0x14);
      }
      if (iVar9 != 0) {
        iVar10 = 0;
        uStack_a8 = 0;
        uStack_b0 = 0x6e6f6349656d6147;
        cStack_a5 = '\b';
        iVar6 = unnamed_function_172(iVar9 + 8,&uStack_b0);
        if (iVar6 != 0) {
          iVar10 = *(int *)(iVar6 + 0x14);
        }
        if (cStack_a5 < '\0') {
          unnamed_function_14769((undefined4)uStack_b0);
        }
        if (iVar10 == 0) {
          uStack_a6 = 0;
          cStack_a5 = '\n';
          iVar10 = 0;
          uStack_b0 = uRam001477d6;
          uStack_a8 = (undefined1)uRam001477de;
          uStack_a7 = (undefined1)((ushort)uRam001477de >> 8);
          iVar9 = unnamed_function_172(iVar9 + 8,&uStack_b0);
          if (iVar9 != 0) {
            iVar10 = *(int *)(iVar9 + 0x14);
          }
          if (cStack_a5 < '\0') {
            unnamed_function_14769((undefined4)uStack_b0);
          }
          if (iVar10 != 0) {
            *(undefined1 *)(param1 + 4) = 1;
            param1[3] = iVar10;
          }
        }
        else {
          param1[3] = iVar10;
        }
      }
    }
    iVar9 = param1[3];
    if (iVar9 == 0) {
      iVar9 = *(int *)(*param1 + 0x4c);
      *(undefined8 *)(param1 + 10) = *(undefined8 *)(iVar9 + 0x40);
      *(undefined8 *)(param1 + 6) = *(undefined8 *)(iVar9 + 0x30);
      *(double *)(param1 + 8) = *(double *)(*param1 + 0xe0) * 0.9 + *(double *)(iVar9 + 0x38);
    }
    else {
      param1_00 = (undefined1 (*) [16])(param1 + 6);
      unnamed_function_6803(iVar9,1,0);
      if ((char)param1[4] == '\x01') {
        *(undefined8 *)(param1 + 10) = uRam001d6380;
        *param1_00 = auRam001d6370;
        unnamed_function_644(param1_00,iVar9 + 0x118);
      }
      else {
        *(undefined8 *)*param1_00 = *(undefined8 *)(iVar9 + 0x178);
        *(undefined8 *)(param1 + 8) = *(undefined8 *)(iVar9 + 0x180);
        *(undefined8 *)(param1 + 10) = *(undefined8 *)(iVar9 + 0x188);
      }
    }
    dVar8 = *(double *)(param1 + 10);
    param5 = *(double *)(param1 + 8);
    param4 = *(double *)(param1 + 6);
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
    iStack_8c = 0x1d6388;
    uStack_90 = 0x377a;
    apiStack_98[0] = param1;
    unnamed_function_13907(&uStack_88,*param1 + 0x450,apiStack_98);
    auStack_78._4_4_ = piStack_84;
    auStack_78._0_4_ = uStack_88;
    auStack_78._8_4_ = uStack_80;
    auStack_78._12_4_ = uStack_7c;
    uStack_7c = 0x1743cc;
    uStack_80 = 0;
    if (*(uint *)(iStack_8c + 4) != 0) {
      uVar2 = CONCAT44(uVar3,apiStack_98[0]);
      (**(code **)((ulonglong)*(uint *)(iStack_8c + 4) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
    uStack_48 = CONCAT11(1,(undefined1)uStack_48);
    unnamed_function_13576(&uStack_88,iVar4 + 4,(double)uVar1,param4,param5,dVar8,auStack_78);
    piVar12 = (int *)param1[2];
    *(ulonglong *)(param1 + 1) = CONCAT44(piStack_84,uStack_88);
    uStack_88 = 0;
    piStack_84 = (int *)0x0;
    if ((piVar12 != (int *)0x0) && (iVar4 = piVar12[1], piVar12[1] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piVar12);
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = piVar12[2];
      if ((iVar4 == 0) || (piVar12[2] = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,piVar12);
        (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    piVar12 = piStack_84;
    if ((piStack_84 != (int *)0x0) &&
       (iVar4 = piStack_84[1], piStack_84[1] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piStack_84);
      (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = piVar12[2];
      if ((iVar4 == 0) || (piVar12[2] = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,piVar12);
        (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    if ((param1[1] != 0) && (*(char *)((int)param1 + 0x11) == '\x01')) {
      unnamed_function_13568(param1 + 1,1);
    }
    if (*(uint *)(iStack_4 + 4) != 0) {
      uVar2 = CONCAT44(uVar3,uStack_10);
      (**(code **)((ulonglong)*(uint *)(iStack_4 + 4) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
    if (*(uint *)(iStack_4c + 4) != 0) {
      uVar2 = CONCAT44(uVar3,uStack_58);
      (**(code **)((ulonglong)*(uint *)(iStack_4c + 4) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
    if (*(uint *)(iStack_5c + 4) != 0) {
      uVar2 = CONCAT44(uVar3,uStack_68);
      (**(code **)((ulonglong)*(uint *)(iStack_5c + 4) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
    if (*(uint *)(auStack_78._12_4_ + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(auStack_78._12_4_ + 4) * 4))
                (CONCAT44(uVar3,auStack_78._0_4_));
    }
  }
  return;
}



/* F13847   WASM index 13847  Address 0x81014f9b */

void unnamed_function_13847(undefined1 (*param1) [16],int *param2)

{
  int *piVar1;
  undefined1 (*param1_00) [16];
  int iVar2;
  
  piVar1 = (int *)*param2;
  param1_00 = (undefined1 (*) [16])(piVar1 + 6);
  iVar2 = piVar1[3];
  if (iVar2 == 0) {
    iVar2 = *(int *)(*piVar1 + 0x4c);
    *(undefined8 *)(piVar1 + 10) = *(undefined8 *)(iVar2 + 0x40);
    *(undefined8 *)(piVar1 + 6) = *(undefined8 *)(iVar2 + 0x30);
    *(double *)(piVar1 + 8) = *(double *)(*piVar1 + 0xe0) * 0.9 + *(double *)(iVar2 + 0x38);
  }
  else {
    unnamed_function_6803(iVar2,1,0);
    if ((char)piVar1[4] == '\x01') {
      *(undefined8 *)(piVar1 + 10) = uRam001d6380;
      *param1_00 = auRam001d6370;
      unnamed_function_644(param1_00,iVar2 + 0x118);
    }
    else {
      *(undefined8 *)*param1_00 = *(undefined8 *)(iVar2 + 0x178);
      *(undefined8 *)(piVar1 + 8) = *(undefined8 *)(iVar2 + 0x180);
      *(undefined8 *)(piVar1 + 10) = *(undefined8 *)(iVar2 + 0x188);
    }
  }
  *(undefined8 *)param1[1] = *(undefined8 *)(piVar1 + 10);
  *param1 = *param1_00;
  return;
}



/* F13848   WASM index 13848  Address 0x8101506c */

void unnamed_function_13848(int param1,uint param2)

{
  if ((*(byte *)(param1 + 0x11) != param2) &&
     (*(char *)(param1 + 0x11) = (char)param2, *(int *)(param1 + 4) != 0)) {
    unnamed_function_13568(param1 + 4,param2);
  }
  return;
}



/* F13849   WASM index 13849  Address 0x81015096 */

void unnamed_function_13849(int param1)

{
  int *piVar1;
  int iVar2;
  int iStack_8;
  int *piStack_4;
  
  iStack_8 = *(int *)(param1 + 4);
  piStack_4 = *(int **)(param1 + 8);
  if (piStack_4 == (int *)0x0) {
    *(undefined4 *)(param1 + 4) = 0;
  }
  else {
    piStack_4[1] = piStack_4[1] + 1;
    piVar1 = *(int **)(param1 + 8);
    *(undefined8 *)(param1 + 4) = 0;
    if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
  }
  *(undefined1 *)(param1 + 0x10) = 0;
  *(undefined4 *)(param1 + 0xc) = 0;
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



/* F13850   WASM index 13850  Address 0x810151bd */

uint unnamed_function_13850(int *param1,undefined1 (*param2) [16])

{
  int iVar1;
  undefined1 (*param1_00) [16];
  int iVar2;
  
  iVar1 = param1[1];
  if (iVar1 != 0) {
    param1_00 = (undefined1 (*) [16])(param1 + 6);
    iVar2 = param1[3];
    if (iVar2 == 0) {
      iVar2 = *(int *)(*param1 + 0x4c);
      *(undefined8 *)(param1 + 10) = *(undefined8 *)(iVar2 + 0x40);
      *(undefined8 *)(param1 + 6) = *(undefined8 *)(iVar2 + 0x30);
      *(double *)(param1 + 8) = *(double *)(*param1 + 0xe0) * 0.9 + *(double *)(iVar2 + 0x38);
    }
    else {
      unnamed_function_6803(iVar2,1,0);
      if ((char)param1[4] == '\x01') {
        *(undefined8 *)(param1 + 10) = uRam001d6380;
        *param1_00 = auRam001d6370;
        unnamed_function_644(param1_00,iVar2 + 0x118);
      }
      else {
        *(undefined8 *)*param1_00 = *(undefined8 *)(iVar2 + 0x178);
        *(undefined8 *)(param1 + 8) = *(undefined8 *)(iVar2 + 0x180);
        *(undefined8 *)(param1 + 10) = *(undefined8 *)(iVar2 + 0x188);
      }
    }
    *(undefined8 *)param2[1] = *(undefined8 *)(param1 + 10);
    *param2 = *param1_00;
  }
  return (uint)(iVar1 != 0);
}



/* F13851   WASM index 13851  Address 0x81015299 */

undefined1 (*) [16] unnamed_function_13851(int param1,int param2,undefined1 (*param3) [16])

{
  undefined1 auVar1 [16];
  double dVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  undefined1 auVar6 [16];
  double dVar7;
  double dVar9;
  undefined1 auVar10 [16];
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  undefined1 auVar18 [16];
  double dVar19;
  int iStack_18;
  int *piStack_14;
  int **ppiStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  double dVar8;
  
  if (cRam001f5238 == '\0') {
    unnamed_function_14685(0x377b);
    cRam001f5238 = '\x01';
  }
  iRam001f5230 = 0;
  iVar5 = iRam001f5230;
  for (iStack_18 = param1; (iRam001f5230 = iVar5, iStack_18 != 0 && (iStack_18 != param2));
      iStack_18 = *(int *)(iStack_18 + 0x20)) {
    piStack_14 = (int *)(iRam001f522c + iVar5 * 4);
    uStack_8 = 0x1f522c;
    piStack_c = &iStack_18;
    ppiStack_10 = &piStack_14;
    if (iVar5 == iRam001f5234) {
      unnamed_function_350(&ppiStack_10);
    }
    else {
      *piStack_14 = iStack_18;
      piStack_14 = piStack_14 + 1;
    }
    iVar5 = (int)piStack_14 - iRam001f522c >> 2;
  }
  *(undefined8 *)param3[1] = 0;
  *param3 = ZEXT816(0);
  *(undefined8 *)(param3[1] + 8) = 0x3ff0000000000000;
  if (0 < iVar5) {
    uVar3 = iVar5 + 1;
    auVar10 = *param3;
    auVar18[8] = auVar10[0];
    auVar18._0_8_ = (double)*(undefined8 *)param3[1];
    auVar18[9] = auVar10[1];
    auVar18[10] = auVar10[2];
    auVar18[0xb] = auVar10[3];
    auVar18[0xc] = auVar10[4];
    auVar18[0xd] = auVar10[5];
    auVar18[0xe] = auVar10[6];
    auVar18[0xf] = auVar10[7];
    piVar4 = (int *)(iRam001f522c + iVar5 * 4);
    dVar2 = 1.0;
    do {
      piVar4 = piVar4 + -1;
      iVar5 = *piVar4;
      auVar6 = *(undefined1 (*) [16])(iVar5 + 0x50);
      dVar8 = auVar18._0_8_;
      dVar11 = auVar18._8_8_;
      dVar7 = -dVar8;
      dVar12 = *(double *)(iVar5 + 0x58);
      dVar13 = *(double *)(iVar5 + 0x60);
      auVar18 = *(undefined1 (*) [16])(iVar5 + 0x48);
      dVar17 = auVar18._0_8_;
      dVar15 = auVar10._8_8_;
      dVar19 = auVar18._8_8_;
      dVar9 = dVar7 * dVar12 + ((dVar2 * dVar13 - auVar10._0_8_ * dVar17) - dVar15 * dVar19);
      *(double *)(param3[1] + 8) = dVar9;
      auVar1[8] = SUB81(dVar7,0);
      auVar1._0_8_ = -dVar15;
      auVar1[9] = (char)((ulonglong)dVar7 >> 8);
      auVar1[10] = (char)((ulonglong)dVar7 >> 0x10);
      auVar1[0xb] = (char)((ulonglong)dVar7 >> 0x18);
      auVar1[0xc] = (char)((ulonglong)dVar7 >> 0x20);
      auVar1[0xd] = (char)((ulonglong)dVar7 >> 0x28);
      auVar1[0xe] = (char)((ulonglong)dVar7 >> 0x30);
      auVar1[0xf] = (char)((ulonglong)dVar7 >> 0x38);
      dVar14 = auVar6._0_8_;
      dVar16 = auVar6._8_8_;
      auVar6[8] = auVar18[0];
      auVar6._0_8_ = dVar12;
      auVar6[9] = auVar18[1];
      auVar6[10] = auVar18[2];
      auVar6[0xb] = auVar18[3];
      auVar6[0xc] = auVar18[4];
      auVar6[0xd] = auVar18[5];
      auVar6[0xe] = auVar18[6];
      auVar6[0xf] = auVar18[7];
      dVar7 = dVar15 * dVar16 + dVar11 * dVar13 + dVar2 * auVar6._8_8_;
      auVar18._0_8_ = dVar17 * -dVar15 + auVar10._0_8_ * dVar14 + dVar8 * dVar13 + dVar2 * dVar12;
      auVar18._8_8_ = dVar19 * auVar1._8_8_ + dVar7;
      *(double *)param3[1] = auVar18._0_8_;
      auVar10._0_8_ = dVar7 - dVar8 * dVar14;
      auVar10._8_8_ = (dVar8 * dVar17 + dVar15 * dVar13 + dVar2 * dVar19) - dVar11 * dVar16;
      *param3 = auVar10;
      uVar3 = uVar3 - 1;
      dVar2 = dVar9;
    } while (1 < uVar3);
  }
  return param3;
}



/* F13852   WASM index 13852  Address 0x81015524 */

void unnamed_function_13852(int param1,int param2,undefined1 (*param3) [16])

{
  double *pdVar1;
  int param1_00;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  undefined1 auStack_20 [16];
  undefined8 uStack_10;
  double dStack_8;
  
  param1_00 = *(int *)(param1 + 0x20);
  if ((param1_00 == 0) || (param2 == param1_00)) {
    *(undefined1 (*) [16])(param1 + 0x58) = param3[1];
    *(undefined1 (*) [16])(param1 + 0x48) = *param3;
  }
  else {
    uStack_10 = 0;
    auStack_20 = ZEXT816(0);
    dStack_8 = 1.0;
    pdVar1 = (double *)unnamed_function_13851(param1_00,param2,auStack_20);
    *(double *)(param1 + 0x60) = dStack_8;
    dVar2 = pdVar1[2];
    *(double *)(param1 + 0x58) = -dVar2;
    dVar3 = pdVar1[1];
    *(double *)(param1 + 0x50) = -dVar3;
    dVar4 = *pdVar1;
    *(double *)(param1 + 0x48) = -dVar4;
    dVar5 = *(double *)param3[1];
    dVar6 = *(double *)(*param3 + 8);
    dVar7 = *(double *)(param3[1] + 8);
    dVar8 = *(double *)*param3;
    *(double *)(param1 + 0x60) = dVar2 * dVar5 + dVar3 * dVar6 + dStack_8 * dVar7 + dVar4 * dVar8;
    *(double *)(param1 + 0x58) =
         dVar3 * dVar8 + ((dStack_8 * dVar5 - dVar2 * dVar7) - dVar4 * dVar6);
    *(double *)(param1 + 0x50) =
         dVar4 * dVar5 + ((dStack_8 * dVar6 - dVar3 * dVar7) - dVar2 * dVar8);
    *(double *)(param1 + 0x48) =
         dVar2 * dVar6 + ((dStack_8 * dVar8 - dVar4 * dVar7) - dVar3 * dVar5);
  }
  unnamed_function_6811(param1,1);
  return;
}



/* F13853   WASM index 13853  Address 0x81015663 */

void unnamed_function_13853(undefined4 param1)

{
  if (iRam001f522c != 0) {
    uRam001f5230 = 0;
    unnamed_function_14769(iRam001f522c);
  }
  return;
}



/* F13854   WASM index 13854  Address 0x8101568c */

void unnamed_function_13854(int *param1,int param2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  
  iVar2 = *param1;
  if (*(int *)(iVar2 + 8) != 0) {
    iVar3 = *(int *)(iVar2 + 4);
    iVar4 = *(int *)(iVar2 + 8) * 8;
    uVar8 = iVar4 - 8;
    iVar6 = iVar3;
    if ((uVar8 & 8) == 0) {
      if ((*(int *)(iVar3 + 4) != 0) && (iVar6 = *(int *)(*(int *)(iVar3 + 4) + 0x4c), iVar6 != 0))
      {
        (**(code **)((ulonglong)*(uint *)(param2 + 8) * 4))(param2,iVar6);
      }
      iVar6 = iVar3 + 8;
    }
    if (uVar8 != 0) {
      do {
        if ((*(int *)(iVar6 + 4) != 0) && (iVar5 = *(int *)(*(int *)(iVar6 + 4) + 0x4c), iVar5 != 0)
           ) {
          (**(code **)((ulonglong)*(uint *)(param2 + 8) * 4))(param2,iVar5);
        }
        if ((*(int *)(iVar6 + 0xc) != 0) &&
           (iVar5 = *(int *)(*(int *)(iVar6 + 0xc) + 0x4c), iVar5 != 0)) {
          (**(code **)((ulonglong)*(uint *)(param2 + 8) * 4))(param2,iVar5);
        }
        iVar6 = iVar6 + 0x10;
      } while (iVar6 != iVar4 + iVar3);
    }
  }
  if (*(int *)(iVar2 + 0x44) != 0) {
    iVar3 = *(int *)(iVar2 + 0x40);
    iVar4 = *(int *)(iVar2 + 0x44) * 8;
    uVar8 = iVar4 - 8;
    iVar6 = iVar3;
    if ((uVar8 & 8) == 0) {
      if ((*(int *)(iVar3 + 4) != 0) && (iVar6 = *(int *)(*(int *)(iVar3 + 4) + 0x4c), iVar6 != 0))
      {
        (**(code **)((ulonglong)*(uint *)(param2 + 8) * 4))(param2,iVar6);
      }
      iVar6 = iVar3 + 8;
    }
    if (uVar8 != 0) {
      do {
        if ((*(int *)(iVar6 + 4) != 0) && (iVar5 = *(int *)(*(int *)(iVar6 + 4) + 0x4c), iVar5 != 0)
           ) {
          (**(code **)((ulonglong)*(uint *)(param2 + 8) * 4))(param2,iVar5);
        }
        if ((*(int *)(iVar6 + 0xc) != 0) &&
           (iVar5 = *(int *)(*(int *)(iVar6 + 0xc) + 0x4c), iVar5 != 0)) {
          (**(code **)((ulonglong)*(uint *)(param2 + 8) * 4))(param2,iVar5);
        }
        iVar6 = iVar6 + 0x10;
      } while (iVar6 != iVar4 + iVar3);
    }
  }
  iVar6 = *(int *)(iVar2 + 0x38);
  if (iVar6 != 0) {
    piVar7 = *(int **)(iVar2 + 0x34);
    uVar8 = iVar6 * 4 - 4;
    piVar1 = piVar7;
    if ((uVar8 & 4) == 0) {
      if ((*piVar7 != 0) && (iVar2 = *(int *)(*piVar7 + 0x4c), iVar2 != 0)) {
        (**(code **)((ulonglong)*(uint *)(param2 + 8) * 4))(param2,iVar2);
      }
      piVar1 = piVar7 + 1;
    }
    if (uVar8 != 0) {
      do {
        if ((*piVar1 != 0) && (iVar2 = *(int *)(*piVar1 + 0x4c), iVar2 != 0)) {
          (**(code **)((ulonglong)*(uint *)(param2 + 8) * 4))(param2,iVar2);
        }
        if ((piVar1[1] != 0) && (iVar2 = *(int *)(piVar1[1] + 0x4c), iVar2 != 0)) {
          (**(code **)((ulonglong)*(uint *)(param2 + 8) * 4))(param2,iVar2);
        }
        piVar1 = piVar1 + 2;
      } while (piVar1 != piVar7 + iVar6);
    }
  }
  return;
}



/* F13855   WASM index 13855  Address 0x810158c2 */

void unnamed_function_13855(int param1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  
  piVar1 = *(int **)(param1 + 4);
  piVar3 = piVar1;
  if (*(int *)(param1 + 8) != 0) {
    iVar6 = *(int *)(param1 + 8) << 3;
    piVar1 = piVar1 + 1;
    do {
      unnamed_function_13951(*piVar1);
      piVar1 = piVar1 + 2;
      iVar6 = iVar6 + -8;
    } while (iVar6 != 0);
    piVar1 = *(int **)(param1 + 4);
    iVar6 = *(int *)(param1 + 8);
    piVar3 = piVar1;
    if (iVar6 != 0) {
      piVar3 = piVar1 + iVar6 * 2;
      uVar4 = iVar6 * 8 - 8;
      if ((uVar4 & 8) == 0) {
        piVar5 = (int *)piVar3[-1];
        piVar3[-1] = 0;
        piVar3 = piVar3 + -2;
        if (piVar5 != (int *)0x0) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 4) * 4))(piVar5);
        }
      }
      if (uVar4 != 0) {
        piVar3 = piVar3 + -3;
        do {
          piVar5 = (int *)piVar3[2];
          piVar3[2] = 0;
          if (piVar5 != (int *)0x0) {
            (**(code **)((ulonglong)*(uint *)(*piVar5 + 4) * 4))(piVar5);
          }
          piVar5 = (int *)*piVar3;
          *piVar3 = 0;
          if (piVar5 != (int *)0x0) {
            (**(code **)((ulonglong)*(uint *)(*piVar5 + 4) * 4))(piVar5);
          }
          piVar5 = piVar3 + -1;
          piVar3 = piVar3 + -4;
        } while (piVar5 != piVar1);
      }
      piVar3 = *(int **)(param1 + 4);
    }
  }
  *(int *)(param1 + 8) = (int)piVar1 - (int)piVar3 >> 3;
  if (*(int *)(param1 + 0x1c) != 0) {
    piVar3 = (int *)*(int *)(param1 + 0x18);
    while (piVar3 != (int *)0x0) {
      iVar6 = *piVar3;
      unnamed_function_14769(piVar3);
      piVar3 = (int *)iVar6;
    }
    *(undefined4 *)(param1 + 0x18) = 0;
    if ((*(int *)(param1 + 0x14) != 0) && (iVar6 = *(int *)(param1 + 0x14) << 2, iVar6 != 0)) {
      memory_fill(0,iVar6,0,*(undefined4 *)(param1 + 0x10));
    }
    *(undefined4 *)(param1 + 0x1c) = 0;
  }
  piVar1 = *(int **)(param1 + 0x34);
  piVar3 = piVar1;
  if (*(int *)(param1 + 0x38) != 0) {
    iVar6 = *(int *)(param1 + 0x38) << 2;
    do {
      unnamed_function_13951(*piVar1);
      piVar1 = piVar1 + 1;
      iVar6 = iVar6 + -4;
    } while (iVar6 != 0);
    piVar1 = *(int **)(param1 + 0x34);
    iVar6 = *(int *)(param1 + 0x38);
    piVar3 = piVar1;
    if (iVar6 != 0) {
      piVar3 = piVar1 + iVar6;
      uVar4 = iVar6 * 4 - 4;
      if ((uVar4 & 4) == 0) {
        piVar3 = piVar3 + -1;
        piVar5 = (int *)*piVar3;
        *piVar3 = 0;
        if (piVar5 != (int *)0x0) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 4) * 4))(piVar5);
        }
      }
      if (uVar4 != 0) {
        do {
          piVar5 = piVar3 + -2;
          piVar2 = (int *)piVar3[-1];
          piVar3[-1] = 0;
          if (piVar2 != (int *)0x0) {
            (**(code **)((ulonglong)*(uint *)(*piVar2 + 4) * 4))(piVar2);
          }
          piVar3 = (int *)*piVar5;
          *piVar5 = 0;
          if (piVar3 != (int *)0x0) {
            (**(code **)((ulonglong)*(uint *)(*piVar3 + 4) * 4))(piVar3);
          }
          piVar3 = piVar5;
        } while (piVar1 != piVar5);
      }
      piVar3 = *(int **)(param1 + 0x34);
    }
  }
  *(int *)(param1 + 0x38) = (int)piVar1 - (int)piVar3 >> 2;
  piVar1 = *(int **)(param1 + 0x40);
  piVar3 = piVar1;
  if (*(int *)(param1 + 0x44) != 0) {
    iVar6 = *(int *)(param1 + 0x44) << 3;
    piVar1 = piVar1 + 1;
    do {
      unnamed_function_13951(*piVar1);
      piVar1 = piVar1 + 2;
      iVar6 = iVar6 + -8;
    } while (iVar6 != 0);
    piVar1 = *(int **)(param1 + 0x40);
    iVar6 = *(int *)(param1 + 0x44);
    piVar3 = piVar1;
    if (iVar6 != 0) {
      piVar3 = piVar1 + iVar6 * 2;
      uVar4 = iVar6 * 8 - 8;
      if ((uVar4 & 8) == 0) {
        piVar5 = (int *)piVar3[-1];
        piVar3[-1] = 0;
        piVar3 = piVar3 + -2;
        if (piVar5 != (int *)0x0) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 4) * 4))(piVar5);
        }
      }
      if (uVar4 != 0) {
        piVar3 = piVar3 + -3;
        do {
          piVar5 = (int *)piVar3[2];
          piVar3[2] = 0;
          if (piVar5 != (int *)0x0) {
            (**(code **)((ulonglong)*(uint *)(*piVar5 + 4) * 4))(piVar5);
          }
          piVar5 = (int *)*piVar3;
          *piVar3 = 0;
          if (piVar5 != (int *)0x0) {
            (**(code **)((ulonglong)*(uint *)(*piVar5 + 4) * 4))(piVar5);
          }
          piVar5 = piVar3 + -1;
          piVar3 = piVar3 + -4;
        } while (piVar5 != piVar1);
      }
      piVar3 = *(int **)(param1 + 0x40);
    }
  }
  *(int *)(param1 + 0x44) = (int)piVar1 - (int)piVar3 >> 3;
  if (*(int *)(param1 + 0x58) != 0) {
    piVar3 = (int *)*(int *)(param1 + 0x54);
    while (piVar3 != (int *)0x0) {
      iVar6 = *piVar3;
      unnamed_function_14769(piVar3);
      piVar3 = (int *)iVar6;
    }
    *(undefined4 *)(param1 + 0x54) = 0;
    if ((*(int *)(param1 + 0x50) != 0) && (iVar6 = *(int *)(param1 + 0x50) << 2, iVar6 != 0)) {
      memory_fill(0,iVar6,0,*(undefined4 *)(param1 + 0x4c));
    }
    *(undefined4 *)(param1 + 0x58) = 0;
  }
  *(undefined4 *)(param1 + 0x2c) = 0;
  *(undefined8 *)(param1 + 0x60) = 0;
  unnamed_function_211(param1 + 0x88,*(undefined4 *)(param1 + 0x88));
  *(undefined1 *)(param1 + 0x68) = 0;
  return;
}



/* F13856   WASM index 13856  Address 0x81015cb3 */

void unnamed_function_13856(int param1)

{
  int iVar1;
  uint uVar2;
  undefined4 ****ppppuVar3;
  int iVar4;
  undefined4 param1_00;
  undefined4 ***pppuStack_c;
  uint uStack_8;
  undefined4 uStack_4;
  
  unnamed_function_13855(param1);
  if (*(int *)(param1 + 0x24) != 0) {
    iVar1 = -0x24;
    do {
      iVar4 = *(int *)(param1 + 0x24);
      param1_00 = *(undefined4 *)(iVar1 + 0x1d63c4);
      uVar2 = unnamed_function_14745(param1_00);
      if (0x7fffffee < uVar2) {
        unnamed_function_209();
        do {
          halt_trap();
        } while( true );
      }
      if (uVar2 < 0xb) {
        uStack_4 = CONCAT13((char)uVar2,(undefined3)uStack_4);
        ppppuVar3 = &pppuStack_c;
      }
      else {
        ppppuVar3 = (undefined4 ****)export::_Znwm((uVar2 & 0x7ffffff0) + 0x10);
        uStack_4 = (uVar2 & 0x7ffffff0) + 0x80000010;
        pppuStack_c = ppppuVar3;
        uStack_8 = uVar2;
      }
      if (uVar2 != 0) {
        memory_copy(0,0,uVar2,param1_00,ppppuVar3);
      }
      *(undefined1 *)(uVar2 + (int)ppppuVar3) = 0;
      unnamed_function_8733(iVar4 + 0x11c,&pppuStack_c);
      if (uStack_4 < 0) {
        unnamed_function_14769(pppuStack_c);
      }
      iVar1 = iVar1 + 4;
    } while (iVar1 != 0);
    *(undefined4 *)(param1 + 0x24) = 0;
  }
  return;
}



/* F13857   WASM index 13857  Address 0x81015d9c */

void unnamed_function_13857(undefined4 *param1,undefined4 param2)

{
  undefined4 param2_00;
  undefined4 param1_00;
  
  param1_00 = *param1;
  param2_00 = unnamed_function_7012(param2,0);
  unnamed_function_13871(param1_00,param2_00);
  return;
}



/* F13858   WASM index 13858  Address 0x81015dae */

void unnamed_function_13858(undefined4 *param1,undefined4 param2)

{
  undefined4 uVar1;
  int iVar2;
  longlong lVar3;
  double param1_00;
  undefined4 param1_01;
  
  param1_01 = *param1;
  uVar1 = unnamed_function_7012(param2,0);
  iVar2 = unnamed_function_5749(uVar1);
  if (iVar2 == 0) {
    param1_00 = unnamed_function_5753(uVar1);
  }
  else {
    lVar3 = unnamed_function_5751(uVar1);
    param1_00 = (double)lVar3;
  }
  uVar1 = unnamed_function_5280(param1_00);
  unnamed_function_13884(param1_01,uVar1);
  return;
}



/* F13859   WASM index 13859  Address 0x81015ddc */

void unnamed_function_13859(int *param1,undefined4 param2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  longlong lVar4;
  double param1_00;
  int iVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  
  iVar5 = *param1;
  uVar1 = unnamed_function_7012(param2,0);
  iVar2 = unnamed_function_5749(uVar1);
  if (iVar2 == 0) {
    param1_00 = unnamed_function_5753(uVar1);
  }
  else {
    lVar4 = unnamed_function_5751(uVar1);
    param1_00 = (double)lVar4;
  }
  uVar3 = unnamed_function_5280(param1_00);
  uVar1 = unnamed_function_7012(param2,1);
  uVar6 = *(uint *)(iVar5 + 0x14);
  if ((uVar6 != 0) && (*(int *)(iVar5 + 0x1c) != 0)) {
    uVar8 = uVar6 - 1 & uVar3;
    uVar10 = popcnt(uVar6);
    if ((1 < uVar10) && (uVar8 = uVar3, uVar6 <= uVar3)) {
      uVar8 = uVar3 % uVar6;
    }
    piVar7 = *(int **)(*(int *)(iVar5 + 0x10) + uVar8 * 4);
    if ((piVar7 != (int *)0x0) && (piVar7 = (int *)*piVar7, piVar7 != (int *)0x0)) {
      do {
        uVar9 = piVar7[1];
        if (uVar3 == uVar9) {
          if (piVar7[2] == uVar3) {
            iVar2 = *(int *)(*(int *)(iVar5 + 4) + piVar7[3] * 8 + 4);
            if (iVar2 == 0) {
              return;
            }
            unnamed_function_13930(iVar2,uVar1);
            return;
          }
        }
        else {
          if (uVar10 < 2) {
            uVar9 = uVar9 & uVar6 - 1;
          }
          else if (uVar6 <= uVar9) {
            uVar9 = uVar9 % uVar6;
          }
          if (uVar9 != uVar8) {
            return;
          }
        }
        piVar7 = (int *)*piVar7;
      } while (piVar7 != (int *)0x0);
    }
  }
  return;
}



/* F13860   WASM index 13860  Address 0x81015eeb */

void unnamed_function_13860(undefined4 *param1,undefined4 param2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 param3;
  longlong lVar3;
  double param1_00;
  undefined4 param1_01;
  
  param1_01 = *param1;
  uVar1 = unnamed_function_7012(param2,0);
  iVar2 = unnamed_function_5749(uVar1);
  if (iVar2 == 0) {
    param1_00 = unnamed_function_5753(uVar1);
  }
  else {
    lVar3 = unnamed_function_5751(uVar1);
    param1_00 = (double)lVar3;
  }
  uVar1 = unnamed_function_5280(param1_00);
  param3 = unnamed_function_7012(param2,1);
  unnamed_function_13887(param1_01,uVar1,param3);
  return;
}



/* F13861   WASM index 13861  Address 0x81015f20 */

void unnamed_function_13861(int *param1,undefined4 param2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  double dVar5;
  longlong lVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  undefined8 uStack_c;
  int *piStack_4;
  
  iVar7 = *param1;
  uVar1 = unnamed_function_7012(param2,0);
  iVar2 = unnamed_function_5749(uVar1);
  if (iVar2 == 0) {
    dVar5 = unnamed_function_5753(uVar1);
  }
  else {
    lVar6 = unnamed_function_5751(uVar1);
    dVar5 = (double)lVar6;
  }
  uVar3 = unnamed_function_5280(dVar5);
  uVar1 = unnamed_function_7012(param2,1);
  iVar2 = unnamed_function_5749(uVar1);
  if (iVar2 == 0) {
    dVar5 = unnamed_function_5753(uVar1);
  }
  else {
    lVar6 = unnamed_function_5751(uVar1);
    dVar5 = (double)lVar6;
  }
  uVar4 = unnamed_function_5280(dVar5);
  uVar1 = unnamed_function_7012(param2,2);
  iVar2 = unnamed_function_5749(uVar1);
  if (iVar2 == 0) {
    dVar5 = unnamed_function_5753(uVar1);
  }
  else {
    lVar6 = unnamed_function_5751(uVar1);
    dVar5 = (double)lVar6;
  }
  unnamed_function_5280(dVar5);
  uVar1 = unnamed_function_7012(param2,3);
  iVar2 = unnamed_function_5749(uVar1);
  if (iVar2 == 0) {
    dVar5 = unnamed_function_5753(uVar1);
  }
  else {
    lVar6 = unnamed_function_5751(uVar1);
    dVar5 = (double)lVar6;
  }
  uVar1 = unnamed_function_5280(dVar5);
  uVar8 = *(uint *)(iVar7 + 0x14);
  if (uVar8 == 0) {
    return;
  }
  if (*(int *)(iVar7 + 0x1c) == 0) {
    return;
  }
  uVar12 = uVar8 - 1 & uVar4;
  uVar14 = popcnt(uVar8);
  if ((1 < uVar14) && (uVar12 = uVar4, uVar8 <= uVar4)) {
    uVar12 = uVar4 % uVar8;
  }
  piVar9 = *(int **)(*(int *)(iVar7 + 0x10) + uVar12 * 4);
  if (piVar9 == (int *)0x0) {
    return;
  }
  piVar9 = (int *)*piVar9;
  if (piVar9 == (int *)0x0) {
    return;
  }
  uVar10 = uVar8 - 1;
  do {
    uVar13 = piVar9[1];
    if (uVar4 == uVar13) {
      if (piVar9[2] == uVar4) {
        iVar2 = *(int *)(*(int *)(iVar7 + 4) + piVar9[3] * 8 + 4);
        if (iVar2 == 0) {
          return;
        }
        if (uVar14 < 2) {
          uVar4 = uVar3 & uVar10;
        }
        else {
          uVar4 = uVar3;
          if (uVar8 <= uVar3) {
            uVar4 = uVar3 % uVar8;
          }
        }
        piVar9 = *(int **)(*(int *)(iVar7 + 0x10) + uVar4 * 4);
        if ((piVar9 == (int *)0x0) || (piVar9 = (int *)*piVar9, piVar9 == (int *)0x0))
        goto code_r0x81016131;
        break;
      }
    }
    else {
      if (uVar14 < 2) {
        uVar13 = uVar13 & uVar10;
      }
      else if (uVar8 <= uVar13) {
        uVar13 = uVar13 % uVar8;
      }
      if (uVar12 != uVar13) {
        return;
      }
    }
    piVar9 = (int *)*piVar9;
    if (piVar9 == (int *)0x0) {
      return;
    }
  } while( true );
  do {
    uVar12 = piVar9[1];
    if (uVar3 == uVar12) {
      if (piVar9[2] == uVar3) {
        iVar7 = *(int *)(*(int *)(iVar7 + 4) + piVar9[3] * 8 + 4);
        *(undefined4 *)(iVar2 + 0xf4) = uVar1;
        if (iVar7 == 0) goto code_r0x81016194;
        iVar11 = *(int *)(iVar7 + 0x4c);
        piStack_4 = *(int **)(iVar7 + 0x50);
        if (piStack_4 != (int *)0x0) {
          piStack_4[1] = piStack_4[1] + 1;
        }
        uVar1 = 2;
        if (iVar11 == 0) {
          uVar1 = 0;
        }
        uStack_c = CONCAT44(iVar11,uVar1);
        goto code_r0x810161a3;
      }
    }
    else {
      if (uVar14 < 2) {
        uVar12 = uVar12 & uVar10;
      }
      else if (uVar8 <= uVar12) {
        uVar12 = uVar12 % uVar8;
      }
      if (uVar4 != uVar12) break;
    }
    piVar9 = (int *)*piVar9;
  } while (piVar9 != (int *)0x0);
code_r0x81016131:
  *(undefined4 *)(iVar2 + 0xf4) = uVar1;
code_r0x81016194:
  piStack_4 = (int *)0x0;
  uStack_c = 1;
code_r0x810161a3:
  uVar1 = (undefined4)((ulonglong)dVar5 >> 0x20);
  unnamed_function_13931(iVar2,7,&uStack_c);
  piVar9 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar2 = piStack_4[1], piStack_4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(CONCAT44(uVar1,piStack_4));
    iVar2 = piVar9[2];
    if ((iVar2 == 0) || (piVar9[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  return;
}



/* F13862   WASM index 13862  Address 0x8101620c */

void unnamed_function_13862(int *param1,undefined4 param2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined4 **ppuVar3;
  int **ppiVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined4 uVar10;
  int iVar11;
  undefined8 *puVar12;
  undefined4 *puVar13;
  int *piVar14;
  int *piVar15;
  int *piVar16;
  int *piVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  longlong lVar21;
  int iVar22;
  uint uVar23;
  int *piVar24;
  int iVar25;
  int *piVar26;
  int iVar27;
  double dVar28;
  uint uVar29;
  uint uVar30;
  char *pcVar31;
  int *piVar32;
  double dVar33;
  uint uVar34;
  undefined8 uStack_230;
  undefined8 uStack_228;
  undefined8 uStack_220;
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  undefined4 *puStack_1f0;
  undefined4 uStack_1ec;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined1 auStack_1d8 [8];
  undefined1 auStack_1d0 [4];
  int *piStack_1cc;
  undefined8 *puStack_1c8;
  longlong lStack_1c4;
  undefined1 (*pauStack_1bc) [16];
  undefined8 uStack_1b8;
  char *pcStack_1b0;
  int *piStack_1ac;
  undefined8 uStack_1a8;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  int *piStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  int iStack_18c;
  undefined4 uStack_188;
  int *piStack_184;
  int *piStack_180;
  int iStack_17c;
  int *piStack_178;
  undefined4 *puStack_174;
  undefined4 **ppuStack_170;
  int **ppiStack_16c;
  int *piStack_168;
  undefined4 uStack_164;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  int *piStack_128;
  int *piStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined1 auStack_110 [4];
  undefined4 uStack_10c;
  undefined8 uStack_108;
  uint uStack_100;
  int *piStack_fc;
  undefined1 auStack_f8 [12];
  int *piStack_ec;
  undefined1 auStack_e8 [16];
  undefined1 auStack_d8 [16];
  undefined4 uStack_c8;
  undefined4 uStack_c0;
  int iStack_bc;
  undefined1 uStack_b8;
  undefined8 uStack_b4;
  int iStack_ac;
  undefined8 *puStack_a4;
  longlong lStack_a0;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined1 auStack_78 [20];
  int *piStack_64;
  int *piStack_5c;
  int *piStack_54;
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
  
  iVar22 = *param1;
  uVar6 = unnamed_function_7012(param2,0);
  iVar7 = unnamed_function_5754(uVar6);
  if (iVar7 != 0) {
    uStack_4 = 5;
    uStack_8 = 0x1479e8;
    uStack_30 = 0x5001479e8;
    uVar8 = unnamed_function_7014(uVar6,&uStack_30);
    iVar7 = unnamed_function_5749(uVar8);
    if (iVar7 == 0) {
      dVar18 = unnamed_function_5753(uVar8);
    }
    else {
      lVar21 = unnamed_function_5751(uVar8);
      dVar18 = (double)lVar21;
    }
    uVar9 = unnamed_function_5280(dVar18);
    uVar23 = *(uint *)(iVar22 + 0x14);
    if ((uVar23 != 0) && (*(int *)(iVar22 + 0x1c) != 0)) {
      uVar29 = uVar23 - 1 & uVar9;
      uVar34 = popcnt(uVar23);
      if ((1 < uVar34) && (uVar29 = uVar9, uVar23 <= uVar9)) {
        uVar29 = uVar9 % uVar23;
      }
      piVar24 = *(int **)(*(int *)(iVar22 + 0x10) + uVar29 * 4);
      if ((piVar24 != (int *)0x0) && (piVar24 = (int *)*piVar24, piVar24 != (int *)0x0)) {
        do {
          uVar30 = piVar24[1];
          if (uVar9 == uVar30) {
            if (piVar24[2] == uVar9) {
              iVar7 = *(int *)(*(int *)(iVar22 + 4) + piVar24[3] * 8 + 4);
              if (iVar7 == 0) {
                return;
              }
              uStack_c = 7;
              uStack_10 = 0x147950;
              uStack_38 = 0x700147950;
              uVar8 = unnamed_function_7014(uVar6,&uStack_38);
              iVar22 = unnamed_function_5749(uVar8);
              if (iVar22 == 0) {
                dVar18 = unnamed_function_5753(uVar8);
              }
              else {
                lVar21 = unnamed_function_5751(uVar8);
                dVar18 = (double)lVar21;
              }
              iVar22 = unnamed_function_5280(dVar18);
              uStack_14 = 1;
              uStack_18 = 0x12f853;
              uStack_40 = 0x10012f853;
              uVar8 = (undefined4)((ulonglong)dVar18 >> 0x20);
              uVar10 = unnamed_function_7014(uVar6,&uStack_40);
              dVar18 = unnamed_function_5753(uVar10);
              uStack_1c = 1;
              uStack_20 = 0x12f06b;
              uStack_48 = 0x10012f06b;
              uVar10 = unnamed_function_7014(uVar6,&uStack_48);
              dVar19 = unnamed_function_5753(uVar10);
              uStack_24 = 1;
              uStack_28 = 0x12e198;
              uStack_50 = 0x10012e198;
              uVar6 = unnamed_function_7014(uVar6,&uStack_50);
              dVar20 = unnamed_function_5753(uVar6);
              uStack_100 = 0;
              piStack_fc = (int *)0x0;
              uStack_108 = (double)iVar22;
              auStack_110[0] = 2;
              _auStack_f8 = ZEXT816(0);
              unnamed_function_4957(auStack_78,auStack_110);
              piVar24 = piStack_ec;
              if ((piStack_ec != (int *)0x0) &&
                 (iVar11 = piStack_ec[1], piStack_ec[1] = iVar11 + -1, iVar11 == 0)) {
                uVar5 = CONCAT44(uVar8,piStack_ec);
                (**(code **)((ulonglong)*(uint *)(*piStack_ec + 8) * 4))(uVar5);
                uVar8 = (undefined4)((ulonglong)uVar5 >> 0x20);
                iVar11 = piVar24[2];
                if ((iVar11 == 0) || (piVar24[2] = iVar11 + -1, iVar11 == 0)) {
                  uVar5 = CONCAT44(uVar8,piVar24);
                  (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar5);
                  uVar8 = (undefined4)((ulonglong)uVar5 >> 0x20);
                }
              }
              uVar6 = auStack_f8._4_4_;
              if (((int *)auStack_f8._4_4_ != (int *)0x0) &&
                 (iVar11 = *(int *)(auStack_f8._4_4_ + 4),
                 *(int *)(auStack_f8._4_4_ + 4) = iVar11 + -1, iVar11 == 0)) {
                uVar5 = CONCAT44(uVar8,auStack_f8._4_4_);
                (**(code **)((ulonglong)*(uint *)(*(int *)auStack_f8._4_4_ + 8) * 4))(uVar5);
                uVar8 = (undefined4)((ulonglong)uVar5 >> 0x20);
                iVar11 = *(int *)(uVar6 + 8);
                if ((iVar11 == 0) || (*(int *)(uVar6 + 8) = iVar11 + -1, iVar11 == 0)) {
                  uVar5 = CONCAT44(uVar8,uVar6);
                  (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar5);
                  uVar8 = (undefined4)((ulonglong)uVar5 >> 0x20);
                }
              }
              piVar24 = piStack_fc;
              if ((piStack_fc != (int *)0x0) &&
                 (iVar11 = piStack_fc[1], piStack_fc[1] = iVar11 + -1, iVar11 == 0)) {
                uVar5 = CONCAT44(uVar8,piStack_fc);
                (**(code **)((ulonglong)*(uint *)(*piStack_fc + 8) * 4))(uVar5);
                uVar8 = (undefined4)((ulonglong)uVar5 >> 0x20);
                iVar11 = piVar24[2];
                if ((iVar11 == 0) || (piVar24[2] = iVar11 + -1, iVar11 == 0)) {
                  uVar5 = CONCAT44(uVar8,piVar24);
                  (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar5);
                  uVar8 = (undefined4)((ulonglong)uVar5 >> 0x20);
                }
              }
              dVar28 = dVar18 / -100.0 - *(double *)(*(int *)(iVar7 + 0x4c) + 0x30);
              dVar33 = dVar19 / 100.0 - *(double *)(*(int *)(iVar7 + 0x4c) + 0x40);
              if (1e-06 < dVar28 * dVar28 + dVar33 * dVar33) {
                dVar33 = unnamed_function_14693(dVar28,dVar33);
                uVar8 = (undefined4)((ulonglong)dVar28 >> 0x20);
                *(double *)(iVar7 + 0x158) = dVar33;
              }
              iVar11 = unnamed_function_5754(auStack_78);
              if (iVar11 != 0) {
                uStack_7c = 8;
                uStack_80 = 0x142ed0;
                uStack_130 = 0x800142ed0;
                iVar27 = iVar7 + 0x18;
                uVar6 = unnamed_function_7014(iVar27,&uStack_130);
                iVar11 = unnamed_function_5749(uVar6);
                if (iVar11 == 0) {
                  dVar28 = unnamed_function_5753(uVar6);
                }
                else {
                  lVar21 = unnamed_function_5751(uVar6);
                  dVar28 = (double)lVar21;
                }
                iVar11 = unnamed_function_5280(dVar28);
                uVar8 = (undefined4)((ulonglong)dVar28 >> 0x20);
                if (0 < iVar11) {
                  uStack_84 = 8;
                  uStack_88 = 0x142ed0;
                  uStack_138 = 0x800142ed0;
                  uVar6 = unnamed_function_7014(iVar27,&uStack_138);
                  iVar11 = unnamed_function_5749(uVar6);
                  if (iVar11 == 0) {
                    dVar28 = unnamed_function_5753(uVar6);
                  }
                  else {
                    lVar21 = unnamed_function_5751(uVar6);
                    dVar28 = (double)lVar21;
                  }
                  iVar11 = unnamed_function_5280(dVar28);
                  uVar8 = (undefined4)((ulonglong)dVar28 >> 0x20);
                  if (iVar11 == iVar22) {
                    uStack_8c = 9;
                    uStack_90 = 0x142d9c;
                    uStack_140 = 0x900142d9c;
                    uVar6 = unnamed_function_7014(auStack_78,&uStack_140);
                    iVar11 = unnamed_function_5749(uVar6);
                    if (iVar11 == 0) {
                      dVar28 = unnamed_function_5753(uVar6);
                    }
                    else {
                      lVar21 = unnamed_function_5751(uVar6);
                      dVar28 = (double)lVar21;
                    }
                    iVar11 = unnamed_function_5280(dVar28);
                    uVar8 = (undefined4)((ulonglong)dVar28 >> 0x20);
                    if (iVar11 != 0x17) {
                      iVar11 = *(int *)(iVar7 + 0x10);
                      piVar24 = *(int **)(iVar11 + 0x1d4);
                      if (piVar24 != (int *)0x0) {
                        uStack_94 = 10;
                        uStack_98 = 0x148549;
                        uStack_148 = 0xa00148549;
                        uVar6 = unnamed_function_7014(auStack_78,&uStack_148);
                        iVar11 = unnamed_function_5749(uVar6);
                        if (iVar11 == 0) {
                          dVar28 = unnamed_function_5753(uVar6);
                        }
                        else {
                          lVar21 = unnamed_function_5751(uVar6);
                          dVar28 = (double)lVar21;
                        }
                        iVar11 = unnamed_function_5280(dVar28);
                        uVar8 = (undefined4)((ulonglong)dVar28 >> 0x20);
                        if (0.0 < (double)iVar11 * 0.036764) {
                          unnamed_function_13620
                                    (&iStack_17c,*(undefined4 *)(*piVar24 + 0x114),dVar18 / -100.0,
                                     dVar20 / 100.0,dVar19 / 100.0,(double)iVar11 * 0.036764,0.0);
                          iVar11 = iStack_17c;
                          if (iStack_17c != 0) {
                            piStack_180 = (int *)export::_Znwm(0x28);
                            piStack_180[4] = 0;
                            piStack_180[5] = 0;
                            *piStack_180 = 0x1d5fa8;
                            piStack_180[1] = 0;
                            piStack_180[2] = 0;
                            *(undefined1 (*) [16])(piStack_180 + 6) = ZEXT816(0);
                            piStack_184 = piStack_180 + 4;
                            if (piStack_178 == (int *)0x0) {
                              piStack_180[7] = 0;
                              piStack_180[6] = iVar11;
                            }
                            else {
                              piStack_178[1] = piStack_178[1] + 1;
                              piStack_180[6] = iVar11;
                              piVar14 = (int *)piStack_180[7];
                              piStack_180[7] = (int)piStack_178;
                              if ((piVar14 != (int *)0x0) &&
                                 (iVar11 = piVar14[1], piVar14[1] = iVar11 + -1, iVar11 == 0)) {
                                uVar5 = CONCAT44(uVar8,piVar14);
                                (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(uVar5);
                                uVar8 = (undefined4)((ulonglong)uVar5 >> 0x20);
                                iVar11 = piVar14[2];
                                if ((iVar11 == 0) || (piVar14[2] = iVar11 + -1, iVar11 == 0)) {
                                  uVar5 = CONCAT44(uVar8,piVar14);
                                  (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar5);
                                  uVar8 = (undefined4)((ulonglong)uVar5 >> 0x20);
                                }
                              }
                            }
                            piStack_184[4] = 0;
                            piStack_184[5] = 0x40080000;
                            puStack_174 = (undefined4 *)(piVar24[1] + piVar24[2] * 8);
                            piStack_168 = piVar24 + 1;
                            ppiStack_16c = &piStack_184;
                            ppuStack_170 = &puStack_174;
                            if (piVar24[2] == piVar24[3]) {
                              unnamed_function_509(&ppuStack_170);
                              puVar13 = puStack_174;
                            }
                            else {
                              *puStack_174 = piStack_184;
                              puStack_174[1] = piStack_180;
                              if (piStack_180 != (int *)0x0) {
                                piStack_180[1] = piStack_180[1] + 1;
                              }
                              puVar13 = puStack_174 + 2;
                            }
                            piVar24[2] = (int)puVar13 - piVar24[1] >> 3;
                            if ((char)piVar24[6] == '\x01') {
                              ppuStack_170 = (undefined4 **)piVar24[7];
                              ppiStack_16c = (int **)piVar24[8];
                              if (ppiStack_16c != (int **)0x0) {
                                ((int *)ppiStack_16c)[1] = ((int *)ppiStack_16c)[1] + 1;
                              }
                            }
                            else {
                              *(undefined1 *)(piVar24 + 6) = 1;
                              piVar14 = (int *)export::_Znwm(0x3c);
                              *piVar14 = 0x1779b8;
                              piVar14[1] = 1;
                              piVar14[2] = 0;
                              *(undefined1 (*) [16])(piVar14 + 3) = ZEXT816(0);
                              *(undefined1 (*) [16])(piVar14 + 7) = ZEXT816(0);
                              *(undefined1 (*) [16])(piVar14 + 0xb) = ZEXT816(0);
                              piVar16 = piVar14 + 3;
                              piVar24[7] = (int)piVar16;
                              piVar15 = (int *)piVar24[8];
                              piVar24[8] = (int)piVar14;
                              if ((piVar15 != (int *)0x0) &&
                                 (iVar11 = piVar15[1], piVar15[1] = iVar11 + -1, iVar11 == 0)) {
                                uVar5 = CONCAT44(uVar8,piVar15);
                                (**(code **)((ulonglong)*(uint *)(*piVar15 + 8) * 4))(uVar5);
                                uVar8 = (undefined4)((ulonglong)uVar5 >> 0x20);
                                iVar11 = piVar15[2];
                                if ((iVar11 == 0) || (piVar15[2] = iVar11 + -1, iVar11 == 0)) {
                                  uVar5 = CONCAT44(uVar8,piVar15);
                                  (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar5);
                                  uVar8 = (undefined4)((ulonglong)uVar5 >> 0x20);
                                }
                              }
                              pauStack_1bc = (undefined1 (*) [16])export::_Znwm(0x20);
                              pauStack_1bc[1][7] = 0;
                              auVar2[0xf] = uRam00144307;
                              auVar2._0_15_ = auRam001442f8;
                              *pauStack_1bc = auVar2;
                              *(ulonglong *)(*pauStack_1bc + 0xf) =
                                   CONCAT71(uRam00144308,uRam00144307);
                              uStack_1b8 = -0x7fffffdfffffffe9;
                              puStack_1c8 = (undefined8 *)export::_Znwm(0x20);
                              auVar2 = _auStack_1d8;
                              *(undefined1 *)((int)puStack_1c8 + 0x1b) = 0;
                              *puStack_1c8 = uRam001360d3;
                              auVar1[0xf] = (undefined1)uRam001360ea;
                              auVar1._0_15_ = auRam001360db;
                              *(undefined1 (*) [16])(puStack_1c8 + 1) = auVar1;
                              *(undefined4 *)((int)puStack_1c8 + 0x17) = uRam001360ea;
                              lStack_1c4 = -0x7fffffdfffffffe5;
                              piStack_1cc._0_1_ = 0;
                              auStack_1d8 = auVar2._0_8_;
                              auStack_1d0 = (undefined1  [4])0x0;
                              unnamed_function_4008
                                        (&pcStack_1b0,&pauStack_1bc,&puStack_1c8,auStack_1d8 + 8);
                              piVar14[1] = piVar14[1] + 1;
                              auStack_1d8 = (undefined1  [8])0x1d5f8000000000;
                              auStack_1d8._0_4_ = 0x370d;
                              piVar15 = (int *)export::_Znwm(0xc);
                              pcVar31 = pcStack_1b0;
                              piVar15[2] = (int)piVar14;
                              piVar15[1] = (int)piVar16;
                              *piVar15 = (int)piVar24;
                              uStack_1e0 = CONCAT44(uStack_1e0._4_4_,piVar15);
                              if (*pcStack_1b0 == '\x01') {
                                if (pcStack_1b0[1] == '\0') {
                                  unnamed_function_13684(&uStack_1e0,pcStack_1b0 + 4);
                                }
                              }
                              else {
                                if (*(int *)(pcStack_1b0 + 0x1c) == *(int *)(pcStack_1b0 + 0x20)) {
                                  puVar12 = (undefined8 *)
                                            unnamed_function_180(pcStack_1b0 + 0x18,&uStack_1e0);
                                }
                                else {
                                  puVar12 = (undefined8 *)
                                            (*(int *)(pcStack_1b0 + 0x18) +
                                            *(int *)(pcStack_1b0 + 0x1c) * 0x10);
                                  *puVar12 = uStack_1e0;
                                  *(undefined4 *)(puVar12 + 1) = auStack_1d8._0_4_;
                                  *(undefined4 *)((int)puVar12 + 0xc) = auStack_1d8._4_4_;
                                  if (*(int *)(auStack_1d8._4_4_ + 4) != 0) {
                                    auStack_1d8 = (undefined1  [8])0x1743cc00000000;
                                  }
                                  puVar12 = puVar12 + 2;
                                }
                                *(int *)(pcVar31 + 0x1c) =
                                     (int)puVar12 - *(int *)(pcVar31 + 0x18) >> 4;
                              }
                              piVar14[1] = piVar14[1] + 1;
                              iVar11 = 0x1d5f90;
                              uStack_1e8 = 4.0848588735814403e-308;
                              puVar13 = (undefined4 *)export::_Znwm(8);
                              puVar13[1] = piVar14;
                              *puVar13 = piVar16;
                              puStack_1f0 = puVar13;
                              if (*pcStack_1b0 == '\x01') {
                                if (pcStack_1b0[1] == '\x01') {
                                  pcVar31 = *(char **)(pcStack_1b0 + 0xc);
                                  if (-1 < pcStack_1b0[0x17]) {
                                    pcVar31 = pcStack_1b0 + 0xc;
                                  }
                                  uStack_200 = CONCAT44(uStack_200._4_4_,pcVar31);
                                  unnamed_function_7048(2,0x136d77,&uStack_200);
                                  uStack_208 = 0;
                                  uStack_1a8 = 0;
                                  unnamed_function_258(puVar13,&uStack_208);
                                }
                              }
                              else {
                                if (*(int *)(pcStack_1b0 + 0x28) == *(int *)(pcStack_1b0 + 0x2c)) {
                                  puVar12 = (undefined8 *)
                                            unnamed_function_180(pcStack_1b0 + 0x24,&puStack_1f0);
                                }
                                else {
                                  puVar12 = (undefined8 *)
                                            (*(int *)(pcStack_1b0 + 0x24) +
                                            *(int *)(pcStack_1b0 + 0x28) * 0x10);
                                  *(undefined4 *)((int)puVar12 + 0xc) = 0x1d5f90;
                                  *puVar12 = CONCAT44(uStack_1ec,puVar13);
                                  *(undefined4 *)(puVar12 + 1) = 0x370e;
                                  uStack_1e8 = 3.2353730305520953e-308;
                                  puVar12 = puVar12 + 2;
                                }
                                *(int *)(pcStack_1b0 + 0x28) =
                                     (int)puVar12 - *(int *)(pcStack_1b0 + 0x24) >> 4;
                                iVar11 = uStack_1e8._4_4_;
                              }
                              if (*(uint *)(iVar11 + 4) != 0) {
                                uVar5 = CONCAT44(uVar8,puStack_1f0);
                                (**(code **)((ulonglong)*(uint *)(iVar11 + 4) * 4))(uVar5);
                                uVar8 = (undefined4)((ulonglong)uVar5 >> 0x20);
                              }
                              if (*(uint *)(auStack_1d8._4_4_ + 4) != 0) {
                                uVar5 = CONCAT44(uVar8,(undefined4)uStack_1e0);
                                (**(code **)((ulonglong)*(uint *)(auStack_1d8._4_4_ + 4) * 4))
                                          (uVar5);
                                uVar8 = (undefined4)((ulonglong)uVar5 >> 0x20);
                              }
                              piVar15 = piStack_1ac;
                              if ((piStack_1ac != (int *)0x0) &&
                                 (iVar11 = piStack_1ac[1], piStack_1ac[1] = iVar11 + -1, iVar11 == 0
                                 )) {
                                uVar5 = CONCAT44(uVar8,piStack_1ac);
                                (**(code **)((ulonglong)*(uint *)(*piStack_1ac + 8) * 4))(uVar5);
                                uVar8 = (undefined4)((ulonglong)uVar5 >> 0x20);
                                iVar11 = piVar15[2];
                                if ((iVar11 == 0) || (piVar15[2] = iVar11 + -1, iVar11 == 0)) {
                                  uVar5 = CONCAT44(uVar8,piVar15);
                                  (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar5);
                                  uVar8 = (undefined4)((ulonglong)uVar5 >> 0x20);
                                }
                              }
                              if (lStack_1c4 < 0) {
                                unnamed_function_14769(puStack_1c8);
                              }
                              if (uStack_1b8 < 0) {
                                unnamed_function_14769(pauStack_1bc);
                              }
                              ppuStack_170 = (undefined4 **)piVar24[7];
                              ppiStack_16c = (int **)piVar24[8];
                              if (ppiStack_16c != (int **)0x0) {
                                ((int *)ppiStack_16c)[1] = ((int *)ppiStack_16c)[1] + 1;
                              }
                              iVar11 = piVar14[1];
                              piVar14[1] = iVar11 + -1;
                              if (iVar11 == 0) {
                                uVar5 = CONCAT44(uVar8,piVar14);
                                (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(uVar5);
                                uVar8 = (undefined4)((ulonglong)uVar5 >> 0x20);
                                iVar11 = piVar14[2];
                                if ((iVar11 == 0) || (piVar14[2] = iVar11 + -1, iVar11 == 0)) {
                                  uVar5 = CONCAT44(uVar8,piVar14);
                                  (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar5);
                                  uVar8 = (undefined4)((ulonglong)uVar5 >> 0x20);
                                }
                              }
                            }
                            piVar16 = piStack_178;
                            iVar11 = iStack_17c;
                            piVar15 = piStack_180;
                            piVar14 = piStack_184;
                            if (piStack_180 != (int *)0x0) {
                              piStack_180[1] = piStack_180[1] + 1;
                            }
                            if (piStack_178 != (int *)0x0) {
                              piStack_178[1] = piStack_178[1] + 1;
                            }
                            iVar25 = 0x1d5fbc;
                            iStack_18c = 0x1d5fbc;
                            uStack_190 = 0x370f;
                            piStack_198 = (int *)export::_Znwm(0x14);
                            ppuVar3 = ppuStack_170;
                            piStack_198[4] = (int)piVar16;
                            piStack_198[3] = iVar11;
                            piStack_198[2] = (int)piVar15;
                            piStack_198[1] = (int)piVar14;
                            *piStack_198 = (int)piVar24;
                            if (*(char *)ppuStack_170 == '\x01') {
                              if (*(char *)((int)ppuStack_170 + 1) == '\0') {
                                unnamed_function_13686(&piStack_198,ppuStack_170 + 1);
                              }
                            }
                            else {
                              if (ppuStack_170[7] == ppuStack_170[8]) {
                                puVar12 = (undefined8 *)
                                          unnamed_function_180(ppuStack_170 + 6,&piStack_198);
                              }
                              else {
                                puVar12 = (undefined8 *)(ppuStack_170[6] + (int)ppuStack_170[7] * 4)
                                ;
                                *(undefined4 *)((int)puVar12 + 0xc) = 0x1d5fbc;
                                *puVar12 = CONCAT44(uStack_194,piStack_198);
                                *(undefined4 *)(puVar12 + 1) = 0x370f;
                                iStack_18c = 0x1743cc;
                                uStack_190 = 0;
                                puVar12 = puVar12 + 2;
                              }
                              ppuVar3[7] = (undefined4 *)((int)puVar12 - (int)ppuVar3[6] >> 4);
                              iVar25 = iStack_18c;
                            }
                            if (*(uint *)(iVar25 + 4) != 0) {
                              uVar5 = CONCAT44(uVar8,piStack_198);
                              (**(code **)((ulonglong)*(uint *)(iVar25 + 4) * 4))(uVar5);
                              uVar8 = (undefined4)((ulonglong)uVar5 >> 0x20);
                            }
                            ppiVar4 = ppiStack_16c;
                            if ((ppiStack_16c != (int **)0x0) &&
                               (iVar11 = (int)ppiStack_16c[1],
                               ppiStack_16c[1] = (int *)(iVar11 + -1), iVar11 == 0)) {
                              uVar5 = CONCAT44(uVar8,ppiStack_16c);
                              (**(code **)((ulonglong)*(uint *)((int)*ppiStack_16c + 8) * 4))(uVar5)
                              ;
                              uVar8 = (undefined4)((ulonglong)uVar5 >> 0x20);
                              iVar11 = (int)ppiVar4[2];
                              if ((iVar11 == 0) || (ppiVar4[2] = (int *)(iVar11 + -1), iVar11 == 0))
                              {
                                uVar5 = CONCAT44(uVar8,ppiVar4);
                                (**(code **)((ulonglong)*(uint *)((int)*ppiVar4 + 0x10) * 4))(uVar5)
                                ;
                                uVar8 = (undefined4)((ulonglong)uVar5 >> 0x20);
                              }
                            }
                            piVar24 = piStack_180;
                            if ((piStack_180 != (int *)0x0) &&
                               (iVar11 = piStack_180[1], piStack_180[1] = iVar11 + -1, iVar11 == 0))
                            {
                              uVar5 = CONCAT44(uVar8,piStack_180);
                              (**(code **)((ulonglong)*(uint *)(*piStack_180 + 8) * 4))(uVar5);
                              uVar8 = (undefined4)((ulonglong)uVar5 >> 0x20);
                              iVar11 = piVar24[2];
                              if ((iVar11 == 0) || (piVar24[2] = iVar11 + -1, iVar11 == 0)) {
                                uVar5 = CONCAT44(uVar8,piVar24);
                                (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar5);
                                uVar8 = (undefined4)((ulonglong)uVar5 >> 0x20);
                              }
                            }
                          }
                          piVar24 = piStack_178;
                          if ((piStack_178 != (int *)0x0) &&
                             (iVar11 = piStack_178[1], piStack_178[1] = iVar11 + -1, iVar11 == 0)) {
                            uVar5 = CONCAT44(uVar8,piStack_178);
                            (**(code **)((ulonglong)*(uint *)(*piStack_178 + 8) * 4))(uVar5);
                            uVar8 = (undefined4)((ulonglong)uVar5 >> 0x20);
                            iVar11 = piVar24[2];
                            if ((iVar11 == 0) || (piVar24[2] = iVar11 + -1, iVar11 == 0)) {
                              uVar5 = CONCAT44(uVar8,piVar24);
                              (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar5);
                              uVar8 = (undefined4)((ulonglong)uVar5 >> 0x20);
                            }
                          }
                        }
                        iVar11 = *(int *)(iVar7 + 0x10);
                      }
                      iVar25 = *(int *)(iVar11 + 0x114);
                      if (iVar25 != 0) {
                        iVar11 = *(int *)(iVar7 + 0x4c);
                        puStack_a4 = (undefined8 *)export::_Znwm(0x20);
                        *(undefined1 *)((int)puStack_a4 + 0x19) = 0;
                        *puStack_a4 = uRam0013035d;
                        *(undefined1 (*) [16])(puStack_a4 + 1) = auRam00130365;
                        *(undefined1 *)(puStack_a4 + 3) = uRam00130375;
                        lStack_a0 = -0x7fffffdfffffffe7;
                        uStack_10c = 0;
                        auStack_110[0] = 0;
                        uStack_108._0_4_ = 0;
                        uStack_108._4_4_ = 0;
                        uStack_100 = uStack_100 & 0xffffff00;
                        _auStack_f8 = ZEXT816(0);
                        auStack_e8 = ZEXT816(0);
                        auStack_d8 = ZEXT816(0);
                        uStack_b4 = 0;
                        uStack_b8 = 0;
                        iStack_bc = 0x1743cc;
                        uStack_c0 = 0x8c9;
                        iStack_ac = 0;
                        uVar5 = CONCAT44(uVar8,iVar25);
                        unnamed_function_3721
                                  (iVar25,&puStack_a4,-*(double *)(iVar11 + 0x30),
                                   *(double *)(iVar11 + 0x38),*(double *)(iVar11 + 0x40),auStack_110
                                  );
                        if (iStack_ac < 0) {
                          uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),(undefined4)uStack_b4);
                          unnamed_function_14769((undefined4)uStack_b4);
                        }
                        if (*(uint *)(iStack_bc + 4) != 0) {
                          uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),uStack_c8);
                          (**(code **)((ulonglong)*(uint *)(iStack_bc + 4) * 4))(uVar5);
                        }
                        uVar8 = (undefined4)((ulonglong)uVar5 >> 0x20);
                        uVar6 = auStack_d8._4_4_;
                        if (auStack_d8._4_4_ != 0) {
                          iVar11 = auStack_d8._4_4_;
                          if (auStack_d8._8_4_ != 0) {
                            iVar11 = auStack_d8._8_4_ * 0xc;
                            do {
                              iVar25 = uVar6 + iVar11;
                              if (*(char *)(iVar25 + -1) < '\0') {
                                uVar8 = *(undefined4 *)(iVar25 + -0xc);
                                uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),uVar8);
                                unnamed_function_14769(uVar8);
                              }
                              uVar8 = (undefined4)((ulonglong)uVar5 >> 0x20);
                              iVar11 = iVar11 + -0xc;
                            } while (iVar11 != 0);
                            iVar11 = auStack_d8._4_4_;
                          }
                          auStack_d8._8_4_ = (uVar6 - iVar11) / 0xc;
                          unnamed_function_14769(iVar11);
                        }
                        if (auStack_d8[3] < '\0') {
                          unnamed_function_14769(auStack_e8._8_4_);
                        }
                        if (uStack_108._4_4_ < 0) {
                          unnamed_function_14769(uStack_10c);
                        }
                        if (lStack_a0 < 0) {
                          unnamed_function_14769(puStack_a4);
                        }
                        iVar11 = *(int *)(iVar7 + 0x10);
                      }
                      if (*(int *)(iVar11 + 0x1c0) != 0) {
                        uStack_114 = 5;
                        uStack_118 = 0x143d1f;
                        uStack_150 = 0x500143d1f;
                        uVar6 = unnamed_function_7014(iVar27,&uStack_150);
                        iVar11 = unnamed_function_5749(uVar6);
                        if (iVar11 == 0) {
                          dVar18 = unnamed_function_5753(uVar6);
                        }
                        else {
                          lVar21 = unnamed_function_5751(uVar6);
                          dVar18 = (double)lVar21;
                        }
                        iVar11 = unnamed_function_5280(dVar18);
                        iVar27 = *(int *)(iVar7 + 0x450);
                        piVar24 = *(int **)(iVar7 + 0x454);
                        if (piVar24 != (int *)0x0) {
                          piVar24[1] = piVar24[1] + 1;
                        }
                        piVar14 = (int *)export::_Znwm(0x28);
                        piVar14[4] = 0;
                        piVar14[5] = 0;
                        *piVar14 = 0x177410;
                        piVar14[1] = 0;
                        piVar14[2] = 0;
                        *(undefined1 (*) [16])(piVar14 + 6) = ZEXT816(0);
                        if (piVar24 != (int *)0x0) {
                          piVar24[1] = piVar24[1] + 1;
                        }
                        piVar14[1] = piVar14[1] + 1;
                        piVar15 = (int *)export::_Znwm(0x14);
                        piVar15[4] = (int)piVar14;
                        piVar32 = piVar14 + 4;
                        piVar15[3] = (int)piVar32;
                        piVar15[2] = (int)piVar24;
                        piVar15[1] = iVar27;
                        *piVar15 = iVar7;
                        piVar16 = (int *)export::_Znwm(0x120);
                        *piVar16 = 0x1c1988;
                        piVar16[1] = 0;
                        piVar16[2] = 0;
                        piVar26 = piVar16 + 4;
                        memory_fill(0,0x110,0,piVar26);
                        piVar16[0x40] = 0x1743cc;
                        piVar16[0x3f] = 0x8a4;
                        piVar16[0x3c] = 0x1743cc;
                        piVar16[0x3b] = 0x1983;
                        piVar16[0x37] = 1;
                        piVar16[0x36] = 0x1743cc;
                        piVar16[0x35] = 0x2188;
                        piVar16[0x2d] = 0x1743cc;
                        piVar16[0x2c] = 0x1d4;
                        piVar16[0x29] = 0x1743cc;
                        piVar16[0x28] = 0x8a4;
                        piVar16[0x25] = 0x1743cc;
                        piVar16[0x24] = 0x8a4;
                        piVar16[0x21] = 0x1743cc;
                        piVar16[0x20] = 0x8a4;
                        piVar16[0x1d] = 0x1743cc;
                        piVar16[0x1c] = 0x2189;
                        *(undefined1 (*) [16])(piVar16 + 0x41) = ZEXT816(0);
                        *(undefined8 *)((int)piVar16 + 0x111) = 0;
                        piVar17 = (int *)export::_Znwm(0x14);
                        piVar17[2] = (int)piVar24;
                        piVar17[1] = iVar27;
                        *piVar17 = iVar7;
                        if (piVar24 != (int *)0x0) {
                          piVar24[1] = piVar24[1] + 1;
                        }
                        piVar17[4] = (int)piVar14;
                        piVar17[3] = (int)piVar32;
                        piVar16[7] = 0x1d68a8;
                        piVar16[6] = 0x37ca;
                        piVar16[4] = (int)piVar17;
                        piVar14[1] = piVar14[1] + 1;
                        piVar17 = (int *)export::_Znwm(0x14);
                        piVar17[2] = (int)piVar24;
                        piVar17[1] = iVar27;
                        *piVar17 = iVar7;
                        if (piVar24 != (int *)0x0) {
                          piVar24[1] = piVar24[1] + 1;
                        }
                        piVar16[10] = 0x37ca;
                        piVar16[8] = (int)piVar17;
                        piVar16[0xe] = 0x37cb;
                        iVar27 = *(int *)(iVar7 + 0x10);
                        piVar16[0xc] = iVar27;
                        piVar14[1] = piVar14[1] + 1;
                        piVar17[4] = (int)piVar14;
                        piVar17[3] = (int)piVar32;
                        piVar16[0xb] = 0x1d68a8;
                        piVar16[0xf] = 0x1d68b8;
                        piVar16[0x11] = 0;
                        *(undefined1 *)(piVar16 + 0x10) = 1;
                        *(double *)(piVar16 + 0x30) = (double)iVar11;
                        *(double *)(piVar16 + 0x2e) = (double)iVar11;
                        uStack_11c = 6;
                        uStack_120 = 0x133ad1;
                        uVar10 = *(undefined4 *)(iVar27 + 0x1c0);
                        uStack_158 = 0x600133ad1;
                        uVar6 = unnamed_function_7014(auStack_78,&uStack_158);
                        iVar11 = unnamed_function_5749(uVar6);
                        if (iVar11 == 0) {
                          dVar18 = unnamed_function_5753(uVar6);
                        }
                        else {
                          lVar21 = unnamed_function_5751(uVar6);
                          dVar18 = (double)lVar21;
                        }
                        iVar11 = unnamed_function_5280(dVar18);
                        piVar16[1] = piVar16[1] + 1;
                        uStack_160 = CONCAT44(piVar16,piVar26);
                        uVar8 = (undefined4)((ulonglong)dVar18 >> 0x20);
                        piStack_128 = piVar26;
                        piStack_124 = piVar16;
                        unnamed_function_13075(uVar10,(double)iVar11,&uStack_160);
                        iVar11 = piVar16[1];
                        piVar16[1] = iVar11 + -1;
                        if (iVar11 == 0) {
                          uVar5 = CONCAT44(uVar8,piVar16);
                          (**(code **)((ulonglong)*(uint *)(*piVar16 + 8) * 4))(uVar5);
                          uVar8 = (undefined4)((ulonglong)uVar5 >> 0x20);
                          iVar11 = piVar16[2];
                          if ((iVar11 == 0) || (piVar16[2] = iVar11 + -1, iVar11 == 0)) {
                            uVar5 = CONCAT44(uVar8,piVar16);
                            (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar5);
                            uVar8 = (undefined4)((ulonglong)uVar5 >> 0x20);
                          }
                        }
                        piVar16 = (int *)piVar15[4];
                        if ((piVar16 != (int *)0x0) &&
                           (iVar11 = piVar16[1], piVar16[1] = iVar11 + -1, iVar11 == 0)) {
                          uVar5 = CONCAT44(uVar8,piVar16);
                          (**(code **)((ulonglong)*(uint *)(*piVar16 + 8) * 4))(uVar5);
                          uVar8 = (undefined4)((ulonglong)uVar5 >> 0x20);
                          iVar11 = piVar16[2];
                          if ((iVar11 == 0) || (piVar16[2] = iVar11 + -1, iVar11 == 0)) {
                            uVar5 = CONCAT44(uVar8,piVar16);
                            (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar5);
                            uVar8 = (undefined4)((ulonglong)uVar5 >> 0x20);
                          }
                        }
                        piVar16 = (int *)piVar15[2];
                        if ((piVar16 != (int *)0x0) &&
                           (iVar11 = piVar16[1], piVar16[1] = iVar11 + -1, iVar11 == 0)) {
                          uVar5 = CONCAT44(uVar8,piVar16);
                          (**(code **)((ulonglong)*(uint *)(*piVar16 + 8) * 4))(uVar5);
                          uVar8 = (undefined4)((ulonglong)uVar5 >> 0x20);
                          iVar11 = piVar16[2];
                          if ((iVar11 == 0) || (piVar16[2] = iVar11 + -1, iVar11 == 0)) {
                            uVar5 = CONCAT44(uVar8,piVar16);
                            (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar5);
                            uVar8 = (undefined4)((ulonglong)uVar5 >> 0x20);
                          }
                        }
                        unnamed_function_14769(piVar15);
                        iVar11 = piVar14[1];
                        piVar14[1] = iVar11 + -1;
                        if (iVar11 == 0) {
                          uVar5 = CONCAT44(uVar8,piVar14);
                          (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(uVar5);
                          uVar8 = (undefined4)((ulonglong)uVar5 >> 0x20);
                          iVar11 = piVar14[2];
                          if ((iVar11 == 0) || (piVar14[2] = iVar11 + -1, iVar11 == 0)) {
                            uVar5 = CONCAT44(uVar8,piVar14);
                            (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar5);
                            uVar8 = (undefined4)((ulonglong)uVar5 >> 0x20);
                          }
                        }
                        if ((piVar24 != (int *)0x0) &&
                           (iVar11 = piVar24[1], piVar24[1] = iVar11 + -1, iVar11 == 0)) {
                          uVar5 = CONCAT44(uVar8,piVar24);
                          (**(code **)((ulonglong)*(uint *)(*piVar24 + 8) * 4))(uVar5);
                          uVar8 = (undefined4)((ulonglong)uVar5 >> 0x20);
                          iVar11 = piVar24[2];
                          if ((iVar11 == 0) || (piVar24[2] = iVar11 + -1, iVar11 == 0)) {
                            uVar5 = CONCAT44(uVar8,piVar24);
                            (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar5);
                            uVar8 = (undefined4)((ulonglong)uVar5 >> 0x20);
                          }
                        }
                      }
                      if (*(int *)(iVar7 + 0x2b0) != 0) {
                        unnamed_function_6527(*(int *)(iVar7 + 0x2b0));
                      }
code_r0x81017711:
                      dVar18 = 0.0;
                      iVar27 = iVar7 + 0x18;
                      iVar11 = unnamed_function_5754(iVar27);
                      if (iVar11 == 0) goto code_r0x81017ba2;
                      uStack_164 = 8;
                      piStack_168 = (int *)0x142ed0;
                      uStack_1f8 = 0x800142ed0;
                      uVar6 = unnamed_function_7014(iVar27,&uStack_1f8);
                      iVar11 = unnamed_function_5749(uVar6);
                      if (iVar11 == 0) {
                        dVar19 = unnamed_function_5753(uVar6);
                      }
                      else {
                        lVar21 = unnamed_function_5751(uVar6);
                        dVar19 = (double)lVar21;
                      }
                      iVar11 = unnamed_function_5280(dVar19);
                      if (iVar11 == iVar22) {
                        ppiStack_16c = (int **)0xa;
                        ppuStack_170 = (undefined4 **)0x13fb7c;
                        uStack_230 = 0xa0013fb7c;
                        uVar6 = unnamed_function_7014(iVar27,&uStack_230);
                        iVar22 = unnamed_function_5749(uVar6);
                        if (iVar22 == 0) {
                          dVar18 = unnamed_function_5753(uVar6);
                        }
                        else {
                          lVar21 = unnamed_function_5751(uVar6);
                          dVar18 = (double)lVar21;
                        }
code_r0x81017954:
                        iVar22 = unnamed_function_5280(dVar18);
                        uVar8 = (undefined4)((ulonglong)dVar18 >> 0x20);
                        dVar18 = (double)iVar22;
                      }
                      else {
                        puStack_174 = (undefined4 *)0x6;
                        piStack_178 = (int *)0x166ad8;
                        uStack_200 = 0x600166ad8;
                        uVar6 = unnamed_function_7014(iVar27,&uStack_200);
                        iVar11 = unnamed_function_5749(uVar6);
                        if (iVar11 == 0) {
                          dVar19 = unnamed_function_5753(uVar6);
                        }
                        else {
                          lVar21 = unnamed_function_5751(uVar6);
                          dVar19 = (double)lVar21;
                        }
                        iVar11 = unnamed_function_5280(dVar19);
                        if (iVar11 == iVar22) {
                          iStack_17c = 0xc;
                          piStack_180 = (int *)0x13fb94;
                          uStack_228 = 0xc0013fb94;
                          uVar6 = unnamed_function_7014(iVar27,&uStack_228);
                          iVar22 = unnamed_function_5749(uVar6);
                          if (iVar22 == 0) {
                            dVar18 = unnamed_function_5753(uVar6);
                          }
                          else {
                            lVar21 = unnamed_function_5751(uVar6);
                            dVar18 = (double)lVar21;
                          }
                          goto code_r0x81017954;
                        }
                        piStack_184 = (int *)0x6;
                        uStack_188 = 0x1666ac;
                        uStack_208 = 0x6001666ac;
                        uVar6 = unnamed_function_7014(iVar27,&uStack_208);
                        iVar11 = unnamed_function_5749(uVar6);
                        if (iVar11 == 0) {
                          dVar19 = unnamed_function_5753(uVar6);
                        }
                        else {
                          lVar21 = unnamed_function_5751(uVar6);
                          dVar19 = (double)lVar21;
                        }
                        iVar11 = unnamed_function_5280(dVar19);
                        if (iVar11 == iVar22) {
                          iStack_18c = 0xc;
                          uStack_190 = 0x13fb87;
                          uStack_220 = 0xc0013fb87;
                          uVar6 = unnamed_function_7014(iVar27,&uStack_220);
                          iVar22 = unnamed_function_5749(uVar6);
                          if (iVar22 == 0) {
                            dVar18 = unnamed_function_5753(uVar6);
                          }
                          else {
                            lVar21 = unnamed_function_5751(uVar6);
                            dVar18 = (double)lVar21;
                          }
                          goto code_r0x81017954;
                        }
                        uStack_194 = 7;
                        piStack_198 = (int *)0x130f63;
                        uStack_210 = 0x700130f63;
                        uVar6 = unnamed_function_7014(iVar27,&uStack_210);
                        iVar11 = unnamed_function_5749(uVar6);
                        if (iVar11 == 0) {
                          dVar19 = unnamed_function_5753(uVar6);
                        }
                        else {
                          lVar21 = unnamed_function_5751(uVar6);
                          dVar19 = (double)lVar21;
                        }
                        iVar11 = unnamed_function_5280(dVar19);
                        uVar8 = (undefined4)((ulonglong)dVar19 >> 0x20);
                        if (iVar11 == iVar22) {
                          uStack_19c = 0xd;
                          uStack_1a0 = 0x13fb40;
                          uStack_218 = 0xd0013fb40;
                          uVar6 = unnamed_function_7014(iVar27,&uStack_218);
                          iVar22 = unnamed_function_5749(uVar6);
                          if (iVar22 == 0) {
                            dVar18 = unnamed_function_5753(uVar6);
                          }
                          else {
                            lVar21 = unnamed_function_5751(uVar6);
                            dVar18 = (double)lVar21;
                          }
                          goto code_r0x81017954;
                        }
                      }
                      uStack_1e0 = 0;
                      puStack_1f0 = (undefined4 *)CONCAT31(puStack_1f0._1_3_,2);
                      _auStack_1d8 = ZEXT816(0);
                      uStack_1e8 = dVar18;
                      unnamed_function_5019(&puStack_1c8,&puStack_1f0);
                      piVar24 = piStack_1cc;
                      if ((piStack_1cc != (int *)0x0) &&
                         (iVar22 = piStack_1cc[1], piStack_1cc[1] = iVar22 + -1, iVar22 == 0)) {
                        uVar5 = CONCAT44(uVar8,piStack_1cc);
                        (**(code **)((ulonglong)*(uint *)(*piStack_1cc + 8) * 4))(uVar5);
                        uVar8 = (undefined4)((ulonglong)uVar5 >> 0x20);
                        iVar22 = piVar24[2];
                        if ((iVar22 == 0) || (piVar24[2] = iVar22 + -1, iVar22 == 0)) {
                          uVar5 = CONCAT44(uVar8,piVar24);
                          (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar5);
                          uVar8 = (undefined4)((ulonglong)uVar5 >> 0x20);
                        }
                      }
                      uVar6 = auStack_1d8._4_4_;
                      if (((int *)auStack_1d8._4_4_ != (int *)0x0) &&
                         (iVar22 = *(int *)(auStack_1d8._4_4_ + 4),
                         *(int *)(auStack_1d8._4_4_ + 4) = iVar22 + -1, iVar22 == 0)) {
                        uVar5 = CONCAT44(uVar8,auStack_1d8._4_4_);
                        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1d8._4_4_ + 8) * 4))
                                  (uVar5);
                        uVar8 = (undefined4)((ulonglong)uVar5 >> 0x20);
                        iVar22 = *(int *)(uVar6 + 8);
                        if ((iVar22 == 0) || (*(int *)(uVar6 + 8) = iVar22 + -1, iVar22 == 0)) {
                          uVar5 = CONCAT44(uVar8,uVar6);
                          (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar5);
                          uVar8 = (undefined4)((ulonglong)uVar5 >> 0x20);
                        }
                      }
                      piVar24 = uStack_1e0._4_4_;
                      if ((uStack_1e0._4_4_ != (int *)0x0) &&
                         (iVar22 = uStack_1e0._4_4_[1], uStack_1e0._4_4_[1] = iVar22 + -1,
                         iVar22 == 0)) {
                        uVar5 = CONCAT44(uVar8,uStack_1e0._4_4_);
                        (**(code **)((ulonglong)*(uint *)(*uStack_1e0._4_4_ + 8) * 4))(uVar5);
                        uVar8 = (undefined4)((ulonglong)uVar5 >> 0x20);
                        iVar22 = piVar24[2];
                        if ((iVar22 == 0) || (piVar24[2] = iVar22 + -1, iVar22 == 0)) {
                          uVar5 = CONCAT44(uVar8,piVar24);
                          (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar5);
                          uVar8 = (undefined4)((ulonglong)uVar5 >> 0x20);
                        }
                      }
                      unnamed_function_13942(*(undefined4 *)(iVar7 + 4),&puStack_1c8);
                      piVar24 = uStack_1a8._4_4_;
                      if ((uStack_1a8._4_4_ != (int *)0x0) &&
                         (iVar7 = uStack_1a8._4_4_[1], uStack_1a8._4_4_[1] = iVar7 + -1, iVar7 == 0)
                         ) {
                        uVar5 = CONCAT44(uVar8,uStack_1a8._4_4_);
                        (**(code **)((ulonglong)*(uint *)(*uStack_1a8._4_4_ + 8) * 4))(uVar5);
                        uVar8 = (undefined4)((ulonglong)uVar5 >> 0x20);
                        iVar7 = piVar24[2];
                        if ((iVar7 == 0) || (piVar24[2] = iVar7 + -1, iVar7 == 0)) {
                          uVar5 = CONCAT44(uVar8,piVar24);
                          (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar5);
                          uVar8 = (undefined4)((ulonglong)uVar5 >> 0x20);
                        }
                      }
                      if ((piStack_1ac != (int *)0x0) &&
                         (iVar7 = piStack_1ac[1], piStack_1ac[1] = iVar7 + -1, iVar7 == 0)) {
                        uVar5 = CONCAT44(uVar8,piStack_1ac);
                        (**(code **)((ulonglong)*(uint *)(*piStack_1ac + 8) * 4))(uVar5);
                        uVar8 = (undefined4)((ulonglong)uVar5 >> 0x20);
                        iVar7 = piStack_1ac[2];
                        if ((iVar7 == 0) || (piStack_1ac[2] = iVar7 + -1, iVar7 == 0)) {
                          uVar5 = CONCAT44(uVar8,piStack_1ac);
                          (**(code **)((ulonglong)*(uint *)(*piStack_1ac + 0x10) * 4))(uVar5);
                          uVar8 = (undefined4)((ulonglong)uVar5 >> 0x20);
                        }
                      }
                      piVar24 = uStack_1b8._4_4_;
                      if ((uStack_1b8._4_4_ != (int *)0x0) &&
                         (iVar7 = uStack_1b8._4_4_[1], uStack_1b8._4_4_[1] = iVar7 + -1, iVar7 == 0)
                         ) {
                        uVar5 = CONCAT44(uVar8,uStack_1b8._4_4_);
                        (**(code **)((ulonglong)*(uint *)(*uStack_1b8._4_4_ + 8) * 4))(uVar5);
                        uVar8 = (undefined4)((ulonglong)uVar5 >> 0x20);
                        iVar7 = piVar24[2];
                        if ((iVar7 == 0) || (piVar24[2] = iVar7 + -1, iVar7 == 0)) {
                          uVar5 = CONCAT44(uVar8,piVar24);
                          (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar5);
                          uVar8 = (undefined4)((ulonglong)uVar5 >> 0x20);
                        }
                      }
code_r0x81017ba2:
                      if ((piStack_54 != (int *)0x0) &&
                         (iVar7 = piStack_54[1], piStack_54[1] = iVar7 + -1, iVar7 == 0)) {
                        uVar5 = CONCAT44(uVar8,piStack_54);
                        (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(uVar5);
                        uVar8 = (undefined4)((ulonglong)uVar5 >> 0x20);
                        iVar7 = piStack_54[2];
                        if ((iVar7 == 0) || (piStack_54[2] = iVar7 + -1, iVar7 == 0)) {
                          uVar5 = CONCAT44(uVar8,piStack_54);
                          (**(code **)((ulonglong)*(uint *)(*piStack_54 + 0x10) * 4))(uVar5);
                          uVar8 = (undefined4)((ulonglong)uVar5 >> 0x20);
                        }
                      }
                      if ((piStack_5c != (int *)0x0) &&
                         (iVar7 = piStack_5c[1], piStack_5c[1] = iVar7 + -1, iVar7 == 0)) {
                        uVar5 = CONCAT44(uVar8,piStack_5c);
                        (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(uVar5);
                        uVar8 = (undefined4)((ulonglong)uVar5 >> 0x20);
                        iVar7 = piStack_5c[2];
                        if ((iVar7 == 0) || (piStack_5c[2] = iVar7 + -1, iVar7 == 0)) {
                          uVar5 = CONCAT44(uVar8,piStack_5c);
                          (**(code **)((ulonglong)*(uint *)(*piStack_5c + 0x10) * 4))(uVar5);
                          uVar8 = (undefined4)((ulonglong)uVar5 >> 0x20);
                        }
                      }
                      if (piStack_64 == (int *)0x0) {
                        return;
                      }
                      iVar7 = piStack_64[1];
                      piStack_64[1] = iVar7 + -1;
                      if (iVar7 != 0) {
                        return;
                      }
                      (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))
                                (CONCAT44(uVar8,piStack_64));
                      iVar7 = piStack_64[2];
                      if ((iVar7 != 0) && (piStack_64[2] = iVar7 + -1, iVar7 != 0)) {
                        return;
                      }
                      (**(code **)((ulonglong)*(uint *)(*piStack_64 + 0x10) * 4))(piStack_64);
                      return;
                    }
                  }
                }
              }
              if (*(int *)(iVar7 + 0x2b0) != 0) {
                unnamed_function_6526(*(int *)(iVar7 + 0x2b0));
              }
              goto code_r0x81017711;
            }
          }
          else {
            if (uVar34 < 2) {
              uVar30 = uVar30 & uVar23 - 1;
            }
            else if (uVar23 <= uVar30) {
              uVar30 = uVar30 % uVar23;
            }
            if (uVar30 != uVar29) {
              return;
            }
          }
          piVar24 = (int *)*piVar24;
        } while (piVar24 != (int *)0x0);
      }
    }
  }
  return;
}



/* F13863   WASM index 13863  Address 0x81017cc0 */

void unnamed_function_13863(int *param1,undefined4 param2)

{
  undefined1 auVar1 [16];
  undefined8 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  undefined4 param2_00;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  longlong lVar12;
  int iVar13;
  uint uVar14;
  int *piVar15;
  int param1_00;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined1 auStack_f0 [4];
  int *piStack_ec;
  uint uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  int iStack_dc;
  uint uStack_d8;
  undefined1 auStack_d0 [16];
  undefined1 auStack_c0 [16];
  undefined1 auStack_b0 [16];
  undefined1 auStack_a0 [16];
  uint uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  int iStack_84;
  undefined4 uStack_80;
  undefined4 uStack_78;
  int iStack_74;
  undefined8 *puStack_6c;
  longlong lStack_68;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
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
  
  iVar13 = *param1;
  uVar3 = unnamed_function_7012(param2,0);
  iVar4 = unnamed_function_5754(uVar3);
  if (iVar4 != 0) {
    uStack_4 = 5;
    uStack_8 = 0x1479e8;
    uStack_30 = 0x5001479e8;
    uVar5 = unnamed_function_7014(uVar3,&uStack_30);
    iVar4 = unnamed_function_5749(uVar5);
    if (iVar4 == 0) {
      dVar8 = unnamed_function_5753(uVar5);
    }
    else {
      lVar12 = unnamed_function_5751(uVar5);
      dVar8 = (double)lVar12;
    }
    uVar6 = unnamed_function_5280(dVar8);
    uVar14 = *(uint *)(iVar13 + 0x14);
    if ((uVar14 != 0) && (*(int *)(iVar13 + 0x1c) != 0)) {
      uVar16 = uVar14 - 1 & uVar6;
      uVar18 = popcnt(uVar14);
      if ((1 < uVar18) && (uVar16 = uVar6, uVar14 <= uVar6)) {
        uVar16 = uVar6 % uVar14;
      }
      piVar15 = *(int **)(*(int *)(iVar13 + 0x10) + uVar16 * 4);
      if ((piVar15 != (int *)0x0) && (piVar15 = (int *)*piVar15, piVar15 != (int *)0x0)) {
        do {
          uVar17 = piVar15[1];
          if (uVar6 == uVar17) {
            if (piVar15[2] == uVar6) {
              iVar4 = *(int *)(*(int *)(iVar13 + 4) + piVar15[3] * 8 + 4);
              if (iVar4 == 0) {
                return;
              }
              uStack_c = 7;
              uStack_10 = 0x147950;
              uStack_38 = 0x700147950;
              uVar5 = unnamed_function_7014(uVar3,&uStack_38);
              iVar13 = unnamed_function_5749(uVar5);
              if (iVar13 == 0) {
                dVar8 = unnamed_function_5753(uVar5);
              }
              else {
                lVar12 = unnamed_function_5751(uVar5);
                dVar8 = (double)lVar12;
              }
              iVar13 = unnamed_function_5280(dVar8);
              uStack_14 = 1;
              uStack_18 = 0x12f853;
              uStack_40 = 0x10012f853;
              uVar5 = unnamed_function_7014(uVar3,&uStack_40);
              dVar8 = unnamed_function_5753(uVar5);
              uStack_1c = 1;
              uStack_20 = 0x12f06b;
              uStack_48 = 0x10012f06b;
              uVar5 = unnamed_function_7014(uVar3,&uStack_48);
              dVar9 = unnamed_function_5753(uVar5);
              uStack_24 = 1;
              uStack_28 = 0x12e198;
              uStack_50 = 0x10012e198;
              uVar3 = unnamed_function_7014(uVar3,&uStack_50);
              dVar10 = unnamed_function_5753(uVar3);
              param1_00 = iVar4 + 0x18;
              iVar7 = unnamed_function_5754(param1_00);
              if (iVar7 == 0) {
                return;
              }
              if (*(int *)(iVar4 + 0x2b0) == 0) {
                return;
              }
              uStack_54 = 8;
              uStack_58 = 0x142ed0;
              uStack_128 = 0x800142ed0;
              uVar3 = unnamed_function_7014(param1_00,&uStack_128);
              iVar7 = unnamed_function_5749(uVar3);
              if (iVar7 == 0) {
                dVar11 = unnamed_function_5753(uVar3);
              }
              else {
                lVar12 = unnamed_function_5751(uVar3);
                dVar11 = (double)lVar12;
              }
              iVar7 = unnamed_function_5280(dVar11);
              if ((0 < iVar13) && (iVar13 == iVar7)) {
                uStack_5c = 7;
                uStack_60 = 0x13d0e9;
                uVar5 = *(undefined4 *)(iVar4 + 0x2b0);
                uStack_160 = 0x70013d0e9;
                uVar3 = unnamed_function_7014(param1_00,&uStack_160);
                iVar13 = unnamed_function_5749(uVar3);
                if (iVar13 == 0) {
                  dVar11 = unnamed_function_5753(uVar3);
                }
                else {
                  lVar12 = unnamed_function_5751(uVar3);
                  dVar11 = (double)lVar12;
                }
                param2_00 = unnamed_function_5280(dVar11);
                uVar3 = (undefined4)((ulonglong)dVar11 >> 0x20);
                unnamed_function_6530(uVar5,param2_00);
                iVar7 = *(int *)(iVar4 + 0x10);
                iVar13 = *(int *)(iVar7 + 0x114);
                if (iVar13 != 0) {
                  iVar7 = *(int *)(iVar4 + 0x4c);
                  puStack_6c = (undefined8 *)export::_Znwm(0x20);
                  *(undefined1 *)((int)puStack_6c + 0x1b) = 0;
                  *puStack_6c = uRam0013040d;
                  auVar1[0xf] = (undefined1)uRam00130424;
                  auVar1._0_15_ = auRam00130415;
                  *(undefined1 (*) [16])(puStack_6c + 1) = auVar1;
                  *(undefined4 *)((int)puStack_6c + 0x17) = uRam00130424;
                  lStack_68 = -0x7fffffdfffffffe5;
                  uStack_e4 = 0;
                  uStack_e8 = uStack_e8 & 0xffffff00;
                  uStack_e0 = 0;
                  iStack_dc = 0;
                  uStack_d8 = uStack_d8 & 0xffffff00;
                  auStack_d0 = ZEXT816(0);
                  auStack_c0 = ZEXT816(0);
                  auStack_b0 = ZEXT816(0);
                  uStack_8c = 0;
                  uStack_88 = 0;
                  uStack_90 = uStack_90 & 0xffffff00;
                  auStack_a0._8_4_ = 0x8c9;
                  auStack_a0._12_4_ = 0x1743cc;
                  iStack_84 = 0;
                  uVar2 = CONCAT44(uVar3,iVar13);
                  unnamed_function_3721
                            (iVar13,&puStack_6c,-*(double *)(iVar7 + 0x30),*(double *)(iVar7 + 0x38)
                             ,*(double *)(iVar7 + 0x40),&uStack_e8);
                  if (iStack_84 < 0) {
                    uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),uStack_8c);
                    unnamed_function_14769(uStack_8c);
                  }
                  if (*(uint *)(auStack_a0._12_4_ + 4) != 0) {
                    uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),auStack_a0._0_4_);
                    (**(code **)((ulonglong)*(uint *)(auStack_a0._12_4_ + 4) * 4))(uVar2);
                  }
                  uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
                  uVar5 = auStack_b0._4_4_;
                  if (auStack_b0._4_4_ != 0) {
                    iVar13 = auStack_b0._4_4_;
                    if (auStack_b0._8_4_ != 0) {
                      iVar13 = auStack_b0._8_4_ * 0xc;
                      do {
                        iVar7 = iVar13 + uVar5;
                        if (*(char *)(iVar7 + -1) < '\0') {
                          uVar3 = *(undefined4 *)(iVar7 + -0xc);
                          uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),uVar3);
                          unnamed_function_14769(uVar3);
                        }
                        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
                        iVar13 = iVar13 + -0xc;
                      } while (iVar13 != 0);
                      iVar13 = auStack_b0._4_4_;
                    }
                    auStack_b0._8_4_ = (uVar5 - iVar13) / 0xc;
                    unnamed_function_14769(iVar13);
                  }
                  if (auStack_b0[3] < '\0') {
                    unnamed_function_14769(auStack_c0._8_4_);
                  }
                  if (iStack_dc < 0) {
                    unnamed_function_14769(uStack_e4);
                  }
                  if (lStack_68 < 0) {
                    unnamed_function_14769(puStack_6c);
                  }
                  iVar7 = *(int *)(iVar4 + 0x10);
                }
                if (*(int *)(iVar7 + 0x1c0) == 0) {
                  return;
                }
                auStack_c0._8_2_ = 0;
                auStack_c0._0_8_ = 0x1743cc00000000;
                auStack_c0._0_4_ = 0x5a6;
                auStack_d0._0_8_ = 0x1743cc00000000;
                auStack_d0._0_4_ = 0x2186;
                iStack_dc = 0x1743cc;
                uStack_e0 = 0x2186;
                auStack_a0 = ZEXT816(0);
                iStack_74 = 0x1743cc;
                uStack_78 = 0x2187;
                uStack_88 = 0;
                iStack_84 = 0;
                uStack_90 = 0;
                uStack_8c = 0x3ff00000;
                auStack_b0 = ZEXT816(0x3fe3333333333333);
                unnamed_function_13576
                          (auStack_f0,*(int *)(iVar7 + 0x1c0) + 4,766.0,dVar8 / -100.0,
                           dVar10 / 100.0,dVar9 / 100.0,&uStack_e8);
                if ((piStack_ec != (int *)0x0) &&
                   (iVar4 = piStack_ec[1], piStack_ec[1] = iVar4 + -1, iVar4 == 0)) {
                  uVar2 = CONCAT44(uVar3,piStack_ec);
                  (**(code **)((ulonglong)*(uint *)(*piStack_ec + 8) * 4))(uVar2);
                  uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
                  iVar4 = piStack_ec[2];
                  if ((iVar4 == 0) || (piStack_ec[2] = iVar4 + -1, iVar4 == 0)) {
                    uVar2 = CONCAT44(uVar3,piStack_ec);
                    (**(code **)((ulonglong)*(uint *)(*piStack_ec + 0x10) * 4))(uVar2);
                    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
                  }
                }
                if (*(uint *)(iStack_74 + 4) != 0) {
                  uVar2 = CONCAT44(uVar3,uStack_80);
                  (**(code **)((ulonglong)*(uint *)(iStack_74 + 4) * 4))(uVar2);
                  uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
                }
                if (*(uint *)(auStack_c0._4_4_ + 4) != 0) {
                  uVar2 = CONCAT44(uVar3,auStack_d0._8_4_);
                  (**(code **)((ulonglong)*(uint *)(auStack_c0._4_4_ + 4) * 4))(uVar2);
                  uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
                }
                if (*(uint *)(auStack_d0._4_4_ + 4) != 0) {
                  uVar2 = CONCAT44(uVar3,uStack_d8);
                  (**(code **)((ulonglong)*(uint *)(auStack_d0._4_4_ + 4) * 4))(uVar2);
                  uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
                }
                if (*(uint *)(iStack_dc + 4) == 0) {
                  return;
                }
                (**(code **)((ulonglong)*(uint *)(iStack_dc + 4) * 4))(CONCAT44(uVar3,uStack_e8));
                return;
              }
              uStack_f4 = 6;
              uStack_f8 = 0x166ad8;
              uStack_130 = 0x600166ad8;
              uVar3 = unnamed_function_7014(param1_00,&uStack_130);
              iVar7 = unnamed_function_5749(uVar3);
              if (iVar7 == 0) {
                dVar8 = unnamed_function_5753(uVar3);
              }
              else {
                lVar12 = unnamed_function_5751(uVar3);
                dVar8 = (double)lVar12;
              }
              iVar7 = unnamed_function_5280(dVar8);
              if ((0 < iVar13) && (iVar13 == iVar7)) {
                uStack_fc = 9;
                uStack_100 = 0x13d0fb;
                uVar5 = *(undefined4 *)(iVar4 + 0x2b0);
                uStack_158 = 0x90013d0fb;
                uVar3 = unnamed_function_7014(param1_00,&uStack_158);
                iVar4 = unnamed_function_5749(uVar3);
                if (iVar4 == 0) {
                  dVar8 = unnamed_function_5753(uVar3);
                }
                else {
                  lVar12 = unnamed_function_5751(uVar3);
                  dVar8 = (double)lVar12;
                }
                uVar3 = unnamed_function_5280(dVar8);
                unnamed_function_6530(uVar5,uVar3);
                return;
              }
              uStack_104 = 6;
              uStack_108 = 0x1666ac;
              uStack_138 = 0x6001666ac;
              uVar3 = unnamed_function_7014(param1_00,&uStack_138);
              iVar7 = unnamed_function_5749(uVar3);
              if (iVar7 == 0) {
                dVar8 = unnamed_function_5753(uVar3);
              }
              else {
                lVar12 = unnamed_function_5751(uVar3);
                dVar8 = (double)lVar12;
              }
              iVar7 = unnamed_function_5280(dVar8);
              if ((0 < iVar13) && (iVar13 == iVar7)) {
                uStack_10c = 9;
                uStack_110 = 0x13d0f1;
                uVar5 = *(undefined4 *)(iVar4 + 0x2b0);
                uStack_150 = 0x90013d0f1;
                uVar3 = unnamed_function_7014(param1_00,&uStack_150);
                iVar4 = unnamed_function_5749(uVar3);
                if (iVar4 == 0) {
                  dVar8 = unnamed_function_5753(uVar3);
                }
                else {
                  lVar12 = unnamed_function_5751(uVar3);
                  dVar8 = (double)lVar12;
                }
                uVar3 = unnamed_function_5280(dVar8);
                unnamed_function_6530(uVar5,uVar3);
                return;
              }
              uStack_114 = 7;
              uStack_118 = 0x130f63;
              uStack_140 = 0x700130f63;
              uVar3 = unnamed_function_7014(param1_00,&uStack_140);
              iVar7 = unnamed_function_5749(uVar3);
              if (iVar7 == 0) {
                dVar8 = unnamed_function_5753(uVar3);
              }
              else {
                lVar12 = unnamed_function_5751(uVar3);
                dVar8 = (double)lVar12;
              }
              iVar7 = unnamed_function_5280(dVar8);
              if (iVar13 < 1) {
                return;
              }
              if (iVar13 != iVar7) {
                return;
              }
              uStack_11c = 10;
              uStack_120 = 0x13d0b9;
              uVar5 = *(undefined4 *)(iVar4 + 0x2b0);
              uStack_148 = 0xa0013d0b9;
              uVar3 = unnamed_function_7014(param1_00,&uStack_148);
              uVar3 = unnamed_function_4610(uVar3);
              unnamed_function_6530(uVar5,uVar3);
              return;
            }
          }
          else {
            if (uVar18 < 2) {
              uVar17 = uVar17 & uVar14 - 1;
            }
            else if (uVar14 <= uVar17) {
              uVar17 = uVar17 % uVar14;
            }
            if (uVar17 != uVar16) {
              return;
            }
          }
          piVar15 = (int *)*piVar15;
        } while (piVar15 != (int *)0x0);
      }
    }
  }
  return;
}



/* F13864   WASM index 13864  Address 0x81018512 */

void unnamed_function_13864(int *param1,undefined4 param2)

{
  undefined8 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 *******pppppppuVar7;
  double dVar8;
  double dVar9;
  longlong lVar10;
  int iVar11;
  uint uVar12;
  int *piVar13;
  int iVar14;
  double param1_00;
  uint uVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 ******ppppppuStack_f8;
  uint uStack_f4;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined1 auStack_e0 [12];
  int *piStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined1 auStack_c8 [4];
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  int iStack_bc;
  undefined1 uStack_b8;
  int *piStack_b4;
  undefined1 auStack_b0 [12];
  int *piStack_a4;
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [16];
  undefined4 uStack_80;
  undefined4 uStack_78;
  int iStack_74;
  undefined1 uStack_70;
  undefined8 uStack_6c;
  int iStack_64;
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
  
  iVar11 = *param1;
  uVar2 = unnamed_function_7012(param2,0);
  iVar3 = unnamed_function_5754(uVar2);
  if (iVar3 != 0) {
    uStack_4 = 5;
    uStack_8 = 0x1479e8;
    uStack_38 = 0x5001479e8;
    uVar4 = unnamed_function_7014(uVar2,&uStack_38);
    iVar3 = unnamed_function_5749(uVar4);
    if (iVar3 == 0) {
      dVar8 = unnamed_function_5753(uVar4);
    }
    else {
      lVar10 = unnamed_function_5751(uVar4);
      dVar8 = (double)lVar10;
    }
    uVar5 = unnamed_function_5280(dVar8);
    uVar12 = *(uint *)(iVar11 + 0x14);
    if ((uVar12 != 0) && (*(int *)(iVar11 + 0x1c) != 0)) {
      uVar15 = uVar12 - 1 & uVar5;
      uVar18 = popcnt(uVar12);
      if ((1 < uVar18) && (uVar15 = uVar5, uVar12 <= uVar5)) {
        uVar15 = uVar5 % uVar12;
      }
      piVar13 = *(int **)(*(int *)(iVar11 + 0x10) + uVar15 * 4);
      if ((piVar13 != (int *)0x0) && (piVar13 = (int *)*piVar13, piVar13 != (int *)0x0)) {
        do {
          uVar16 = piVar13[1];
          if (uVar5 == uVar16) {
            if (piVar13[2] == uVar5) {
              iVar3 = *(int *)(*(int *)(iVar11 + 4) + piVar13[3] * 8 + 4);
              if (iVar3 == 0) {
                return;
              }
              uStack_c = 7;
              uStack_10 = 0x147950;
              uStack_40 = 0x700147950;
              uVar4 = unnamed_function_7014(uVar2,&uStack_40);
              iVar11 = unnamed_function_5749(uVar4);
              if (iVar11 == 0) {
                dVar8 = unnamed_function_5753(uVar4);
              }
              else {
                lVar10 = unnamed_function_5751(uVar4);
                dVar8 = (double)lVar10;
              }
              unnamed_function_5280(dVar8);
              uStack_14 = 5;
              uStack_18 = 0x143d1f;
              uStack_48 = 0x500143d1f;
              uVar4 = unnamed_function_7014(uVar2,&uStack_48);
              iVar11 = unnamed_function_5749(uVar4);
              if (iVar11 == 0) {
                dVar8 = unnamed_function_5753(uVar4);
              }
              else {
                lVar10 = unnamed_function_5751(uVar4);
                dVar8 = (double)lVar10;
              }
              iVar11 = unnamed_function_5280(dVar8);
              uStack_1c = 1;
              uStack_20 = 0x12f853;
              uStack_50 = 0x10012f853;
              uVar4 = (undefined4)((ulonglong)dVar8 >> 0x20);
              uVar6 = unnamed_function_7014(uVar2,&uStack_50);
              dVar8 = unnamed_function_5753(uVar6);
              uStack_24 = 1;
              uStack_28 = 0x12f06b;
              uStack_58 = 0x10012f06b;
              uVar6 = unnamed_function_7014(uVar2,&uStack_58);
              dVar9 = unnamed_function_5753(uVar6);
              uStack_2c = 1;
              uStack_30 = 0x12e198;
              uStack_60 = 0x10012e198;
              uVar2 = unnamed_function_7014(uVar2,&uStack_60);
              unnamed_function_5753(uVar2);
              *(undefined8 *)(iVar3 + 0x2a0) = 0;
              *(undefined1 *)(iVar3 + 0x299) = 1;
              if (iVar11 < 1) {
                iVar11 = 0;
              }
              iVar17 = *(int *)(iVar3 + 0x4c);
              param1_00 = dVar8 / -100.0 - *(double *)(iVar17 + 0x30);
              dVar8 = dVar9 / 100.0 - *(double *)(iVar17 + 0x40);
              if (1e-06 <= param1_00 * param1_00 + dVar8 * dVar8) {
                dVar8 = unnamed_function_14693(param1_00,dVar8);
                *(double *)(iVar3 + 0x60) = dVar8;
                *(double *)(iVar3 + 0x150) = dVar8;
                uVar4 = (undefined4)((ulonglong)param1_00 >> 0x20);
                unnamed_function_4133
                          (iVar17 + 0x48,*(double *)(iVar3 + 0x58),dVar8,*(double *)(iVar3 + 0x68),
                           *(undefined4 *)(iVar3 + 0x70));
                unnamed_function_13911(iVar3);
              }
              if (*(int *)(iVar3 + 0x2b0) != 0) {
                unnamed_function_6528(*(int *)(iVar3 + 0x2b0));
              }
              if (1 < iVar11) {
                iVar11 = 2;
              }
              unnamed_function_13943(iVar3,iVar11 + 0x212);
              iVar17 = *(int *)(*(int *)(iVar3 + 0x10) + 0x114);
              if (iVar17 != 0) {
                iVar14 = *(int *)(iVar3 + 0x4c);
                uVar2 = *(undefined4 *)(iVar11 * 4 + 0x1d65ac);
                uVar5 = unnamed_function_14745(uVar2);
                if (0x7fffffee < uVar5) {
                  unnamed_function_209();
                  do {
                    halt_trap();
                  } while( true );
                }
                if (uVar5 < 0xb) {
                  uStack_f0._0_4_ = CONCAT13((char)uVar5,(undefined3)uStack_f0);
                  pppppppuVar7 = &ppppppuStack_f8;
                }
                else {
                  pppppppuVar7 = (undefined4 *******)export::_Znwm((uVar5 & 0x7ffffff0) + 0x10);
                  uStack_f0 = (double)CONCAT44(uStack_f0._4_4_,(uVar5 & 0x7ffffff0) + 0x80000010);
                  ppppppuStack_f8 = pppppppuVar7;
                  uStack_f4 = uVar5;
                }
                if (uVar5 != 0) {
                  memory_copy(0,0,uVar5,uVar2,pppppppuVar7);
                }
                *(undefined1 *)(uVar5 + (int)pppppppuVar7) = 0;
                uStack_c4 = 0;
                auStack_c8[0] = 0;
                uStack_c0 = 0;
                iStack_bc = 0;
                uStack_b8 = 0;
                _auStack_b0 = ZEXT816(0);
                auStack_a0 = ZEXT816(0);
                auStack_90 = ZEXT816(0);
                uStack_6c = 0;
                uStack_70 = 0;
                iStack_74 = 0x1743cc;
                uStack_78 = 0x8c9;
                iStack_64 = 0;
                unnamed_function_3721
                          (iVar17,&ppppppuStack_f8,-*(double *)(iVar14 + 0x30),
                           *(double *)(iVar14 + 0x38),*(double *)(iVar14 + 0x40),auStack_c8);
                if (iStack_64 < 0) {
                  unnamed_function_14769((undefined4)uStack_6c);
                }
                if (*(uint *)(iStack_74 + 4) != 0) {
                  (**(code **)((ulonglong)*(uint *)(iStack_74 + 4) * 4))(CONCAT44(uVar4,uStack_80));
                }
                uVar2 = auStack_90._4_4_;
                if (auStack_90._4_4_ != 0) {
                  iVar11 = auStack_90._4_4_;
                  if (auStack_90._8_4_ != 0) {
                    iVar11 = auStack_90._8_4_ * 0xc;
                    do {
                      iVar17 = uVar2 + iVar11;
                      if (*(char *)(iVar17 + -1) < '\0') {
                        unnamed_function_14769(*(undefined4 *)(iVar17 + -0xc));
                      }
                      iVar11 = iVar11 + -0xc;
                    } while (iVar11 != 0);
                    iVar11 = auStack_90._4_4_;
                  }
                  auStack_90._8_4_ = (uVar2 - iVar11) / 0xc;
                  unnamed_function_14769(iVar11);
                }
                if (auStack_90[3] < '\0') {
                  unnamed_function_14769(auStack_a0._8_4_);
                }
                if (iStack_bc < 0) {
                  unnamed_function_14769(uStack_c4);
                }
                if (uStack_f0._3_1_ < '\0') {
                  unnamed_function_14769(ppppppuStack_f8);
                }
              }
              uStack_cc = 5;
              uStack_d0 = 0x145ee4;
              uStack_108 = 0x500145ee4;
              uVar2 = unnamed_function_7014(iVar3 + 0x18,&uStack_108);
              iVar11 = unnamed_function_5749(uVar2);
              if (iVar11 == 0) {
                dVar8 = unnamed_function_5753(uVar2);
              }
              else {
                lVar10 = unnamed_function_5751(uVar2);
                dVar8 = (double)lVar10;
              }
              iVar11 = unnamed_function_5280(dVar8);
              if (iVar11 == 2) {
                unnamed_function_13943(iVar3,0x250);
              }
              uStack_fc = 0x10;
              uStack_100 = 0x13fb6b;
              uStack_110 = 0x100013fb6b;
              uVar2 = unnamed_function_7014(iVar3 + 0x18,&uStack_110);
              iVar11 = unnamed_function_5749(uVar2);
              if (iVar11 == 0) {
                dVar8 = unnamed_function_5753(uVar2);
              }
              else {
                lVar10 = unnamed_function_5751(uVar2);
                dVar8 = (double)lVar10;
              }
              iVar11 = unnamed_function_5280(dVar8);
              uStack_e8 = 0;
              ppppppuStack_f8 = (undefined4 ******)CONCAT31(ppppppuStack_f8._1_3_,2);
              _auStack_e0 = ZEXT816(0);
              uStack_f0 = (double)iVar11;
              uVar2 = (undefined4)((ulonglong)dVar8 >> 0x20);
              unnamed_function_5019(auStack_c8,&ppppppuStack_f8);
              piVar13 = piStack_d4;
              if ((piStack_d4 != (int *)0x0) &&
                 (iVar11 = piStack_d4[1], piStack_d4[1] = iVar11 + -1, iVar11 == 0)) {
                uVar1 = CONCAT44(uVar2,piStack_d4);
                (**(code **)((ulonglong)*(uint *)(*piStack_d4 + 8) * 4))(uVar1);
                uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
                iVar11 = piVar13[2];
                if ((iVar11 == 0) || (piVar13[2] = iVar11 + -1, iVar11 == 0)) {
                  uVar1 = CONCAT44(uVar2,piVar13);
                  (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(uVar1);
                  uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
                }
              }
              uVar4 = auStack_e0._4_4_;
              if (((int *)auStack_e0._4_4_ != (int *)0x0) &&
                 (iVar11 = *(int *)(auStack_e0._4_4_ + 4),
                 *(int *)(auStack_e0._4_4_ + 4) = iVar11 + -1, iVar11 == 0)) {
                uVar1 = CONCAT44(uVar2,auStack_e0._4_4_);
                (**(code **)((ulonglong)*(uint *)(*(int *)auStack_e0._4_4_ + 8) * 4))(uVar1);
                uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
                iVar11 = *(int *)(uVar4 + 8);
                if ((iVar11 == 0) || (*(int *)(uVar4 + 8) = iVar11 + -1, iVar11 == 0)) {
                  uVar1 = CONCAT44(uVar2,uVar4);
                  (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar1);
                  uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
                }
              }
              piVar13 = uStack_e8._4_4_;
              if ((uStack_e8._4_4_ != (int *)0x0) &&
                 (iVar11 = uStack_e8._4_4_[1], uStack_e8._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
                uVar1 = CONCAT44(uVar2,uStack_e8._4_4_);
                (**(code **)((ulonglong)*(uint *)(*uStack_e8._4_4_ + 8) * 4))(uVar1);
                uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
                iVar11 = piVar13[2];
                if ((iVar11 == 0) || (piVar13[2] = iVar11 + -1, iVar11 == 0)) {
                  uVar1 = CONCAT44(uVar2,piVar13);
                  (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(uVar1);
                  uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
                }
              }
              unnamed_function_13942(*(undefined4 *)(iVar3 + 4),auStack_c8);
              piVar13 = piStack_a4;
              if ((piStack_a4 != (int *)0x0) &&
                 (iVar3 = piStack_a4[1], piStack_a4[1] = iVar3 + -1, iVar3 == 0)) {
                uVar1 = CONCAT44(uVar2,piStack_a4);
                (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(uVar1);
                uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
                iVar3 = piVar13[2];
                if ((iVar3 == 0) || (piVar13[2] = iVar3 + -1, iVar3 == 0)) {
                  uVar1 = CONCAT44(uVar2,piVar13);
                  (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(uVar1);
                  uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
                }
              }
              uVar4 = auStack_b0._4_4_;
              if (((int *)auStack_b0._4_4_ != (int *)0x0) &&
                 (iVar3 = *(int *)(auStack_b0._4_4_ + 4),
                 *(int *)(auStack_b0._4_4_ + 4) = iVar3 + -1, iVar3 == 0)) {
                uVar1 = CONCAT44(uVar2,auStack_b0._4_4_);
                (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b0._4_4_ + 8) * 4))(uVar1);
                uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
                iVar3 = *(int *)(uVar4 + 8);
                if ((iVar3 == 0) || (*(int *)(uVar4 + 8) = iVar3 + -1, iVar3 == 0)) {
                  uVar1 = CONCAT44(uVar2,uVar4);
                  (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar1);
                  uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
                }
              }
              if (piStack_b4 == (int *)0x0) {
                return;
              }
              iVar3 = piStack_b4[1];
              piStack_b4[1] = iVar3 + -1;
              if (iVar3 != 0) {
                return;
              }
              (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 8) * 4))(CONCAT44(uVar2,piStack_b4));
              iVar3 = piStack_b4[2];
              if ((iVar3 != 0) && (piStack_b4[2] = iVar3 + -1, iVar3 != 0)) {
                return;
              }
              (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 0x10) * 4))(piStack_b4);
              return;
            }
          }
          else {
            if (uVar18 < 2) {
              uVar16 = uVar16 & uVar12 - 1;
            }
            else if (uVar12 <= uVar16) {
              uVar16 = uVar16 % uVar12;
            }
            if (uVar16 != uVar15) {
              return;
            }
          }
          piVar13 = (int *)*piVar13;
        } while (piVar13 != (int *)0x0);
      }
    }
  }
  return;
}



/* F13865   WASM index 13865  Address 0x81018d41 */

void unnamed_function_13865(int *param1,undefined4 param2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  double dVar5;
  longlong lVar6;
  double dVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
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
  
  iVar8 = *param1;
  uVar1 = unnamed_function_7012(param2,0);
  iVar2 = unnamed_function_5754(uVar1);
  if (iVar2 != 0) {
    uStack_4 = 5;
    uStack_8 = 0x1479e8;
    uStack_38 = 0x5001479e8;
    uVar3 = unnamed_function_7014(uVar1,&uStack_38);
    iVar2 = unnamed_function_5749(uVar3);
    if (iVar2 == 0) {
      dVar5 = unnamed_function_5753(uVar3);
    }
    else {
      lVar6 = unnamed_function_5751(uVar3);
      dVar5 = (double)lVar6;
    }
    uVar4 = unnamed_function_5280(dVar5);
    uVar9 = *(uint *)(iVar8 + 0x14);
    if ((uVar9 != 0) && (*(int *)(iVar8 + 0x1c) != 0)) {
      uVar11 = uVar9 - 1 & uVar4;
      uVar13 = popcnt(uVar9);
      if ((1 < uVar13) && (uVar11 = uVar4, uVar9 <= uVar4)) {
        uVar11 = uVar4 % uVar9;
      }
      piVar10 = *(int **)(*(int *)(iVar8 + 0x10) + uVar11 * 4);
      if ((piVar10 != (int *)0x0) && (piVar10 = (int *)*piVar10, piVar10 != (int *)0x0)) {
        do {
          uVar12 = piVar10[1];
          if (uVar4 == uVar12) {
            if (piVar10[2] == uVar4) {
              iVar2 = *(int *)(*(int *)(iVar8 + 4) + piVar10[3] * 8 + 4);
              if (iVar2 == 0) {
                return;
              }
              uStack_c = 7;
              uStack_10 = 0x147950;
              uStack_40 = 0x700147950;
              uVar3 = unnamed_function_7014(uVar1,&uStack_40);
              iVar8 = unnamed_function_5749(uVar3);
              if (iVar8 == 0) {
                dVar5 = unnamed_function_5753(uVar3);
              }
              else {
                lVar6 = unnamed_function_5751(uVar3);
                dVar5 = (double)lVar6;
              }
              unnamed_function_5280(dVar5);
              uStack_14 = 5;
              uStack_18 = 0x143d1f;
              uStack_48 = 0x500143d1f;
              uVar3 = unnamed_function_7014(uVar1,&uStack_48);
              iVar8 = unnamed_function_5749(uVar3);
              if (iVar8 == 0) {
                dVar5 = unnamed_function_5753(uVar3);
              }
              else {
                lVar6 = unnamed_function_5751(uVar3);
                dVar5 = (double)lVar6;
              }
              unnamed_function_5280(dVar5);
              uStack_1c = 1;
              uStack_20 = 0x12f853;
              uStack_50 = 0x10012f853;
              uVar3 = unnamed_function_7014(uVar1,&uStack_50);
              dVar5 = unnamed_function_5753(uVar3);
              uStack_24 = 1;
              uStack_28 = 0x12f06b;
              uStack_58 = 0x10012f06b;
              uVar3 = unnamed_function_7014(uVar1,&uStack_58);
              dVar7 = unnamed_function_5753(uVar3);
              uStack_2c = 1;
              uStack_30 = 0x12e198;
              uStack_60 = 0x10012e198;
              uVar1 = unnamed_function_7014(uVar1,&uStack_60);
              unnamed_function_5753(uVar1);
              *(undefined1 *)(iVar2 + 0x299) = 0;
              iVar8 = *(int *)(iVar2 + 0x4c);
              dVar5 = dVar5 / -100.0 - *(double *)(iVar8 + 0x30);
              dVar7 = dVar7 / 100.0 - *(double *)(iVar8 + 0x40);
              if (1e-06 <= dVar5 * dVar5 + dVar7 * dVar7) {
                dVar5 = unnamed_function_14693(dVar5,dVar7);
                *(double *)(iVar2 + 0x60) = dVar5;
                *(double *)(iVar2 + 0x150) = dVar5;
                unnamed_function_4133
                          (iVar8 + 0x48,*(double *)(iVar2 + 0x58),dVar5,*(double *)(iVar2 + 0x68),
                           *(undefined4 *)(iVar2 + 0x70));
                unnamed_function_13911(iVar2);
              }
              if (*(int *)(iVar2 + 0x2b0) == 0) {
                return;
              }
              unnamed_function_6529(*(int *)(iVar2 + 0x2b0));
              return;
            }
          }
          else {
            if (uVar13 < 2) {
              uVar12 = uVar12 & uVar9 - 1;
            }
            else if (uVar9 <= uVar12) {
              uVar12 = uVar12 % uVar9;
            }
            if (uVar12 != uVar11) {
              return;
            }
          }
          piVar10 = (int *)*piVar10;
        } while (piVar10 != (int *)0x0);
      }
    }
  }
  return;
}



/* F13866   WASM index 13866  Address 0x8101900c */

void unnamed_function_13866(int *param1,undefined4 param2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  longlong lVar13;
  int iVar14;
  uint uVar15;
  int *piVar16;
  undefined8 uVar17;
  undefined1 auVar18 [16];
  uint uVar19;
  uint uVar20;
  double dVar21;
  uint uVar22;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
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
  
  iVar14 = *param1;
  uVar1 = unnamed_function_7012(param2,0);
  iVar2 = unnamed_function_5754(uVar1);
  if (iVar2 != 0) {
    uStack_4 = 5;
    uStack_8 = 0x1479e8;
    uStack_50 = 0x5001479e8;
    uVar3 = unnamed_function_7014(uVar1,&uStack_50);
    iVar2 = unnamed_function_5749(uVar3);
    if (iVar2 == 0) {
      dVar6 = unnamed_function_5753(uVar3);
    }
    else {
      lVar13 = unnamed_function_5751(uVar3);
      dVar6 = (double)lVar13;
    }
    uVar4 = unnamed_function_5280(dVar6);
    uVar15 = *(uint *)(iVar14 + 0x14);
    if ((uVar15 != 0) && (*(int *)(iVar14 + 0x1c) != 0)) {
      uVar19 = uVar15 - 1 & uVar4;
      uVar22 = popcnt(uVar15);
      if ((1 < uVar22) && (uVar19 = uVar4, uVar15 <= uVar4)) {
        uVar19 = uVar4 % uVar15;
      }
      piVar16 = *(int **)(*(int *)(iVar14 + 0x10) + uVar19 * 4);
      if ((piVar16 != (int *)0x0) && (piVar16 = (int *)*piVar16, piVar16 != (int *)0x0)) {
        do {
          uVar20 = piVar16[1];
          if (uVar4 == uVar20) {
            if (piVar16[2] == uVar4) {
              iVar2 = *(int *)(*(int *)(iVar14 + 4) + piVar16[3] * 8 + 4);
              if (iVar2 == 0) {
                return;
              }
              uStack_c = 5;
              uStack_10 = 0x150283;
              uStack_58 = 0x500150283;
              uVar3 = unnamed_function_7014(uVar1,&uStack_58);
              dVar6 = unnamed_function_5753(uVar3);
              uStack_14 = 5;
              uStack_18 = 0x14feae;
              uStack_60 = 0x50014feae;
              uVar3 = unnamed_function_7014(uVar1,&uStack_60);
              dVar7 = unnamed_function_5753(uVar3);
              uStack_1c = 5;
              uStack_20 = 0x14fdf8;
              uStack_68 = 0x50014fdf8;
              uVar3 = unnamed_function_7014(uVar1,&uStack_68);
              dVar8 = unnamed_function_5753(uVar3);
              uStack_24 = 1;
              uStack_28 = 0x12f853;
              uStack_70 = 0x10012f853;
              uVar3 = unnamed_function_7014(uVar1,&uStack_70);
              dVar9 = unnamed_function_5753(uVar3);
              uStack_2c = 1;
              uStack_30 = 0x12f06b;
              uStack_78 = 0x10012f06b;
              uVar3 = unnamed_function_7014(uVar1,&uStack_78);
              dVar10 = unnamed_function_5753(uVar3);
              uStack_34 = 1;
              uStack_38 = 0x12e198;
              uStack_80 = 0x10012e198;
              uVar3 = unnamed_function_7014(uVar1,&uStack_80);
              dVar11 = unnamed_function_5753(uVar3);
              uStack_3c = 6;
              uStack_40 = 0x134125;
              uStack_88 = 0x600134125;
              uVar3 = unnamed_function_7014(uVar1,&uStack_88);
              iVar14 = unnamed_function_5749(uVar3);
              if (iVar14 == 0) {
                dVar12 = unnamed_function_5753(uVar3);
              }
              else {
                lVar13 = unnamed_function_5751(uVar3);
                dVar12 = (double)lVar13;
              }
              iVar14 = unnamed_function_5280(dVar12);
              uStack_44 = 5;
              uStack_48 = 0x12efb5;
              uStack_90 = 0x50012efb5;
              uVar1 = unnamed_function_7014(uVar1,&uStack_90);
              iVar5 = unnamed_function_5749(uVar1);
              if (iVar5 == 0) {
                dVar12 = unnamed_function_5753(uVar1);
              }
              else {
                lVar13 = unnamed_function_5751(uVar1);
                dVar12 = (double)lVar13;
              }
              uVar4 = unnamed_function_5280(dVar12);
              uVar1 = (undefined4)((ulonglong)dVar12 >> 0x20);
              if ((((*(int *)(iVar2 + 0x184) != 0) &&
                   (*(int *)(*(int *)(iVar2 + 0x10) + 0x1d8) != 0)) &&
                  (iVar5 = *(int *)(iVar2 + 0x184), iVar5 != 0)) && (*(int *)(iVar5 + 0x50) != 2)) {
                *(undefined1 *)(iVar5 + 0x60) = 1;
                *(undefined8 *)(iVar5 + 0x58) = 0;
                *(undefined4 *)(iVar5 + 0x50) = 2;
              }
              dVar10 = dVar10 / 100.0;
              dVar9 = dVar9 / -100.0;
              piVar16 = *(int **)(iVar2 + 0x188);
              *(undefined8 *)(iVar2 + 0x184) = 0;
              if ((piVar16 != (int *)0x0) &&
                 (iVar5 = piVar16[1], piVar16[1] = iVar5 + -1, iVar5 == 0)) {
                uVar17 = CONCAT44(uVar1,piVar16);
                (**(code **)((ulonglong)*(uint *)(*piVar16 + 8) * 4))(uVar17);
                uVar1 = (undefined4)((ulonglong)uVar17 >> 0x20);
                iVar5 = piVar16[2];
                if ((iVar5 == 0) || (piVar16[2] = iVar5 + -1, iVar5 == 0)) {
                  uVar17 = CONCAT44(uVar1,piVar16);
                  (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar17);
                  uVar1 = (undefined4)((ulonglong)uVar17 >> 0x20);
                }
              }
              *(undefined8 *)(iVar2 + 0x1a0) = 0;
              *(undefined1 (*) [16])(iVar2 + 400) = ZEXT816(0);
              iVar5 = *(int *)(iVar2 + 0x4c);
              dVar12 = dVar9 - *(double *)(iVar5 + 0x30);
              dVar21 = dVar10 - *(double *)(iVar5 + 0x40);
              if (1e-06 < dVar12 * dVar12 + dVar21 * dVar21) {
                dVar21 = unnamed_function_14693(dVar12,dVar21);
                uVar1 = (undefined4)((ulonglong)dVar12 >> 0x20);
                *(double *)(iVar2 + 0x158) = dVar21;
              }
              auVar18 = *(undefined1 (*) [16])(iVar5 + 0x30);
              uVar17 = *(undefined8 *)(iVar5 + 0x40);
              *(double *)(iVar2 + 0x1b8) = dVar10;
              *(double *)(iVar2 + 0x1b0) = dVar11 / 100.0;
              *(double *)(iVar2 + 0x1a8) = dVar9;
              *(undefined8 *)(iVar2 + 0x138) = uVar17;
              *(undefined1 (*) [16])(iVar2 + 0x128) = auVar18;
              if ((int)uVar4 < 1) {
                dVar11 = 1.2;
              }
              else {
                dVar11 = (double)uVar4 / 1000.0;
              }
              *(double *)(iVar2 + 400) = dVar11 + 1.5;
              iVar5 = *(int *)(*(int *)(iVar2 + 0x10) + 0x1d8);
              if (iVar5 != 0) {
                unnamed_function_13462
                          (&uStack_98,iVar5,dVar6 / -100.0,dVar8 / 100.0,dVar7 / 100.0,dVar9,dVar10,
                           (double)iVar14 / 100.0,dVar11);
                piVar16 = *(int **)(iVar2 + 0x188);
                *(undefined8 *)(iVar2 + 0x184) = uStack_98;
                uStack_98 = 0;
                if (piVar16 != (int *)0x0) {
                  iVar14 = piVar16[1];
                  piVar16[1] = iVar14 + -1;
                  if (iVar14 == 0) {
                    uVar17 = CONCAT44(uVar1,piVar16);
                    (**(code **)((ulonglong)*(uint *)(*piVar16 + 8) * 4))(uVar17);
                    uVar1 = (undefined4)((ulonglong)uVar17 >> 0x20);
                    iVar14 = piVar16[2];
                    if ((iVar14 == 0) || (piVar16[2] = iVar14 + -1, iVar14 == 0)) {
                      uVar17 = CONCAT44(uVar1,piVar16);
                      (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar17);
                      uVar1 = (undefined4)((ulonglong)uVar17 >> 0x20);
                    }
                  }
                  piVar16 = uStack_98._4_4_;
                  if ((uStack_98._4_4_ != (int *)0x0) &&
                     (iVar14 = uStack_98._4_4_[1], uStack_98._4_4_[1] = iVar14 + -1, iVar14 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*uStack_98._4_4_ + 8) * 4))
                              (CONCAT44(uVar1,uStack_98._4_4_));
                    iVar14 = piVar16[2];
                    if ((iVar14 == 0) || (piVar16[2] = iVar14 + -1, iVar14 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
                    }
                  }
                }
              }
              if (*(int *)(iVar2 + 0x2b0) == 0) {
                return;
              }
              unnamed_function_6521(*(int *)(iVar2 + 0x2b0));
              return;
            }
          }
          else {
            if (uVar22 < 2) {
              uVar20 = uVar20 & uVar15 - 1;
            }
            else if (uVar15 <= uVar20) {
              uVar20 = uVar20 % uVar15;
            }
            if (uVar20 != uVar19) {
              return;
            }
          }
          piVar16 = (int *)*piVar16;
        } while (piVar16 != (int *)0x0);
      }
    }
  }
  return;
}



/* F13867   WASM index 13867  Address 0x81019594 */

void unnamed_function_13867(int *param1,undefined4 param2)

{
  bool bVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  char *param1_00;
  int iVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  longlong lVar15;
  double dVar16;
  double dVar17;
  int *piVar18;
  uint uVar19;
  int iVar20;
  int *piVar21;
  undefined8 uVar22;
  undefined1 unaff_s0o [16];
  undefined1 auVar23 [16];
  undefined8 uVar34;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar33 [12];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  uint uVar35;
  uint uVar36;
  double dVar37;
  double dVar38;
  undefined1 unaff_s1o [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  uint uVar47;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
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
  
  iVar9 = 0;
  dVar12 = 0.0;
  dVar37 = 0.0;
  dVar16 = 0.0;
  auVar26._0_8_ = 0.0;
  piVar18 = (int *)*param1;
  uVar5 = unnamed_function_7012(param2,0);
  iVar6 = unnamed_function_5754(uVar5);
  if (iVar6 != 0) {
    uStack_4 = 5;
    uStack_8 = 0x1479e8;
    auVar23._8_8_ = unaff_s1o._8_8_;
    uStack_60 = 0x5001479e8;
    uVar7 = unnamed_function_7014(uVar5,&uStack_60);
    iVar6 = unnamed_function_5749(uVar7);
    uVar34 = unaff_s0o._8_8_;
    if (iVar6 == 0) {
      dVar10 = unnamed_function_5753(uVar7);
    }
    else {
      lVar15 = unnamed_function_5751(uVar7);
      dVar10 = (double)lVar15;
    }
    uVar8 = unnamed_function_5280(dVar10);
    uVar19 = piVar18[5];
    if ((uVar19 != 0) && (piVar18[7] != 0)) {
      uVar35 = uVar19 - 1 & uVar8;
      uVar47 = popcnt(uVar19);
      if ((1 < uVar47) && (uVar35 = uVar8, uVar19 <= uVar8)) {
        uVar35 = uVar8 % uVar19;
      }
      piVar21 = *(int **)(piVar18[4] + uVar35 * 4);
      if ((piVar21 != (int *)0x0) && (piVar21 = (int *)*piVar21, piVar21 != (int *)0x0)) {
        do {
          uVar36 = piVar21[1];
          if (uVar8 == uVar36) {
            if (piVar21[2] == uVar8) {
              iVar9 = *(int *)(piVar18[1] + piVar21[3] * 8 + 4);
              break;
            }
          }
          else {
            if (uVar47 < 2) {
              uVar36 = uVar36 & uVar19 - 1;
            }
            else if (uVar19 <= uVar36) {
              uVar36 = uVar36 % uVar19;
            }
            if (uVar36 != uVar35) break;
          }
          piVar21 = (int *)*piVar21;
        } while (piVar21 != (int *)0x0);
      }
    }
    uStack_c = 1;
    uStack_10 = 0x12f853;
    uStack_68 = 0x10012f853;
    uVar7 = unnamed_function_7014(uVar5,&uStack_68);
    dVar10 = unnamed_function_5753(uVar7);
    uStack_14 = 1;
    uStack_18 = 0x12f06b;
    uStack_70 = 0x10012f06b;
    dVar10 = dVar10 / -100.0;
    uVar7 = unnamed_function_7014(uVar5,&uStack_70);
    dVar11 = unnamed_function_5753(uVar7);
    auVar23._0_8_ = 0x4059000000000000;
    dVar11 = dVar11 / 100.0;
    if (iVar9 != 0) {
      uStack_1c = 8;
      uStack_20 = 0x139e0b;
      uStack_78 = 0x800139e0b;
      uVar7 = unnamed_function_7014(uVar5,&uStack_78);
      iVar6 = unnamed_function_5749(uVar7);
      if (iVar6 == 0) {
        dVar12 = unnamed_function_5753(uVar7);
      }
      else {
        lVar15 = unnamed_function_5751(uVar7);
        dVar12 = (double)lVar15;
      }
      iVar6 = unnamed_function_5280(dVar12);
      if (iVar6 < 1) {
        dVar12 = 0.0;
      }
      else {
        dVar16 = dVar10 - *(double *)(*(int *)(iVar9 + 0x4c) + 0x30);
        dVar37 = dVar11 - *(double *)(*(int *)(iVar9 + 0x4c) + 0x40);
        dVar12 = unnamed_function_1577(dVar16,dVar37);
      }
      uStack_24 = 1;
      uStack_28 = 0x12f853;
      uStack_80 = 0x10012f853;
      uVar7 = unnamed_function_7014(uVar5,&uStack_80);
      dVar14 = unnamed_function_5753(uVar7);
      uStack_2c = 1;
      uStack_30 = 0x12f06b;
      uStack_88 = 0x10012f06b;
      uVar7 = unnamed_function_7014(uVar5,&uStack_88);
      dVar38 = unnamed_function_5753(uVar7);
      uStack_34 = 1;
      uStack_38 = 0x12e198;
      uStack_90 = 0x10012e198;
      uVar7 = unnamed_function_7014(uVar5,&uStack_90);
      dVar13 = unnamed_function_5753(uVar7);
      uStack_3c = 8;
      uStack_40 = 0x139e0b;
      uStack_98 = 0x800139e0b;
      uVar7 = unnamed_function_7014(uVar5,&uStack_98);
      iVar6 = unnamed_function_5749(uVar7);
      if (iVar6 == 0) {
        dVar17 = unnamed_function_5753(uVar7);
      }
      else {
        lVar15 = unnamed_function_5751(uVar7);
        dVar17 = (double)lVar15;
      }
      uVar8 = unnamed_function_5280(dVar17);
      if ((int)uVar8 < 1) {
        if ((((*(int *)(iVar9 + 0x184) != 0) && (*(int *)(*(int *)(iVar9 + 0x10) + 0x1d8) != 0)) &&
            (iVar6 = *(int *)(iVar9 + 0x184), iVar6 != 0)) && (*(int *)(iVar6 + 0x50) != 2)) {
          *(undefined1 *)(iVar6 + 0x60) = 1;
          *(undefined8 *)(iVar6 + 0x58) = 0;
          *(undefined4 *)(iVar6 + 0x50) = 2;
        }
        piVar21 = *(int **)(iVar9 + 0x188);
        *(undefined8 *)(iVar9 + 0x184) = 0;
        if ((piVar21 != (int *)0x0) && (iVar6 = piVar21[1], piVar21[1] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar21 + 8) * 4))(piVar21);
          iVar6 = piVar21[2];
          if ((iVar6 == 0) || (piVar21[2] = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(piVar21);
          }
        }
        *(undefined8 *)(iVar9 + 0x1a0) = 0;
        auVar23 = ZEXT816(0);
        *(undefined1 (*) [16])(iVar9 + 400) = auVar23;
      }
      else {
        if (((*(int *)(iVar9 + 0x184) != 0) && (*(int *)(*(int *)(iVar9 + 0x10) + 0x1d8) != 0)) &&
           ((iVar6 = *(int *)(iVar9 + 0x184), iVar6 != 0 && (*(int *)(iVar6 + 0x50) != 2)))) {
          *(undefined8 *)(iVar6 + 0x58) = 0;
          *(undefined4 *)(iVar6 + 0x50) = 2;
        }
        piVar21 = *(int **)(iVar9 + 0x188);
        *(undefined8 *)(iVar9 + 0x184) = 0;
        if ((piVar21 != (int *)0x0) && (iVar6 = piVar21[1], piVar21[1] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar21 + 8) * 4))(piVar21);
          iVar6 = piVar21[2];
          if ((iVar6 == 0) || (piVar21[2] = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(piVar21);
          }
        }
        *(undefined8 *)(iVar9 + 400) = 0;
        auVar23 = *(undefined1 (*) [16])(*(int *)(iVar9 + 0x4c) + 0x38);
        uVar34 = auVar23._8_8_;
        uVar22 = *(undefined8 *)(*(int *)(iVar9 + 0x4c) + 0x30);
        *(double *)(iVar9 + 0x128) = dVar14 / -100.0;
        *(double *)(iVar9 + 0x130) = dVar13 / 100.0;
        *(double *)(iVar9 + 0x138) = dVar38 / 100.0;
        *(double *)(iVar9 + 0x198) = (double)uVar8 / 1000.0;
        *(undefined8 *)(iVar9 + 0x1a0) = 0;
        *(double *)(iVar9 + 0x1d8) = dVar14 / -100.0;
        *(double *)(iVar9 + 0x1e0) = dVar13 / 100.0;
        *(double *)(iVar9 + 0x1e8) = dVar38 / 100.0;
        *(undefined8 *)(iVar9 + 0x1c0) = uVar22;
        *(undefined1 (*) [16])(iVar9 + 0x1c8) = auVar23;
        if (*(int *)(iVar9 + 0x2b0) != 0) {
          unnamed_function_6525(*(int *)(iVar9 + 0x2b0));
        }
      }
    }
    uStack_44 = 4;
    uStack_48 = 0x13447e;
    auVar39._8_8_ = auVar23._8_8_;
    uStack_a0 = 0x40013447e;
    param1_00 = (char *)unnamed_function_7014(uVar5,&uStack_a0);
    uStack_4c = 8;
    uStack_50 = 0x139e0b;
    uStack_a8 = 0x800139e0b;
    uVar7 = unnamed_function_7014(uVar5,&uStack_a8);
    dVar14 = unnamed_function_5753(uVar7);
    auVar24._8_8_ = uVar34;
    auVar24._0_8_ = dVar14;
    auVar25._4_12_ = auVar24._4_12_;
    if (((0.0 < dVar14) && (iVar9 = unnamed_function_5754(param1_00), iVar9 != 0)) &&
       (iVar9 = unnamed_function_7011(param1_00), iVar9 != 0)) {
      auVar25._0_4_ = piVar18[9];
      if (auVar25._0_4_ != 0) {
        auVar26._0_8_ = *(double *)(auVar25._0_4_ + 0x28);
        auVar26._8_8_ = uVar34;
        auVar25 = auVar26;
      }
      uStack_54 = 8;
      uStack_58 = 0x139e0b;
      uStack_b0 = 0x800139e0b;
      uVar5 = unnamed_function_7014(uVar5,&uStack_b0);
      iVar9 = unnamed_function_5749(uVar5);
      auVar27._8_8_ = auVar25._8_8_;
      if (iVar9 == 0) {
        dVar14 = unnamed_function_5753(uVar5);
      }
      else {
        lVar15 = unnamed_function_5751(uVar5);
        dVar14 = (double)lVar15;
      }
      iVar9 = unnamed_function_5280(dVar14);
      piVar21 = (int *)0x1c0b78;
      if (*param1_00 == '\x04') {
        piVar21 = *(int **)(param1_00 + 0x18);
      }
      if (piVar21[1] != 0) {
        bVar1 = 0.0001 < dVar12;
        dVar14 = 0.0;
        if (bVar1) {
          dVar14 = dVar37;
        }
        dVar37 = 0.0;
        if (bVar1) {
          dVar37 = dVar12;
        }
        dVar12 = 0.0;
        if (bVar1) {
          dVar12 = dVar16;
        }
        auVar39._0_8_ = 0x408f400000000000;
        auVar27._0_8_ = (double)iVar9 / 1000.0;
        auVar33 = auVar27._4_12_;
        iVar9 = *piVar21;
        auVar40._4_12_ = auVar39._4_12_;
        auVar40._0_4_ = piVar21[1] * 0x28;
        iVar6 = iVar9 + auVar40._0_4_;
        do {
          dVar16 = unnamed_function_5753(iVar9);
          auVar28._8_8_ = auVar33._4_8_;
          iVar20 = *piVar18;
          auVar28._0_8_ = dVar16;
          auVar45._8_8_ = auVar40._8_8_;
          auVar45._0_8_ = auVar26._0_8_;
          auVar33 = auVar28._4_12_;
          auVar43._4_12_ = auVar45._4_12_;
          if (dVar16 == auVar26._0_8_) {
            if (*(int *)(iVar20 + 0x230) != 0) {
              dVar16 = dVar11 - *(double *)(*(int *)(iVar20 + 0x138) + 0x40);
              auVar30._0_8_ = dVar10 - *(double *)(*(int *)(iVar20 + 0x138) + 0x30);
              if (0.0001 < dVar37) {
                dVar38 = (auVar30._0_8_ * dVar12 + dVar14 * dVar16) / dVar37;
                auVar4._8_8_ = 0;
                auVar4._0_8_ = auVar45._8_8_;
                auVar42 = auVar4 << 0x40;
                if (dVar38 <= 0.0) {
                  dVar38 = 0.0;
                }
                auVar29._8_8_ = auVar28._8_8_;
                auVar29._0_8_ = dVar12;
                dVar13 = dVar14;
              }
              else {
                dVar13 = 0.0;
                dVar38 = 0.0;
                auVar2._8_8_ = 0;
                auVar2._0_8_ = auVar28._8_8_;
                auVar29 = auVar2 << 0x40;
                dVar17 = unnamed_function_1577(auVar30._0_8_,dVar16);
                auVar41._8_8_ = auVar45._8_8_;
                auVar41._0_8_ = dVar17;
                auVar42._12_4_ = 0;
                auVar42._0_12_ = auVar41._4_12_;
                auVar42 = auVar42 << 0x20;
                if (0.0001 < dVar17) {
                  auVar30._8_8_ = auVar28._8_8_;
                  dVar13 = dVar16;
                  dVar38 = dVar17;
                  auVar29 = auVar30;
                }
              }
              auVar33 = auVar29._4_12_;
              auVar45._8_8_ = auVar42._8_8_;
              auVar45._0_8_ = auVar29._0_8_;
              unnamed_function_13664
                        (*(undefined4 *)(*piVar18 + 0x230),auVar29._0_8_,dVar13,dVar38,auVar27._0_8_
                        );
            }
          }
          else {
            iVar20 = *(int *)(iVar20 + 0x180);
            if (iVar20 != 0) {
              auVar31._8_8_ = auVar28._8_8_;
              auVar31._0_8_ = dVar16;
              uVar8 = unnamed_function_5280(dVar16);
              auVar33 = auVar31._4_12_;
              uVar19 = *(uint *)(iVar20 + 0x14);
              if ((uVar19 != 0) && (*(int *)(iVar20 + 0x1c) != 0)) {
                uVar35 = uVar19 - 1 & uVar8;
                uVar47 = popcnt(uVar19);
                if ((1 < uVar47) && (uVar35 = uVar8, uVar19 <= uVar8)) {
                  uVar35 = uVar8 % uVar19;
                }
                auVar43._0_4_ = uVar35 * 4;
                piVar21 = *(int **)(*(int *)(iVar20 + 0x10) + auVar43._0_4_);
                auVar45 = auVar43;
                if ((piVar21 != (int *)0x0) && (piVar21 = (int *)*piVar21, piVar21 != (int *)0x0)) {
                  auVar44._4_12_ = auVar43._4_12_;
                  auVar44._0_4_ = 1;
                  do {
                    auVar45._4_12_ = auVar44._4_12_;
                    uVar36 = piVar21[1];
                    if (uVar8 == uVar36) {
                      auVar45._0_4_ = uVar8;
                      if (piVar21[2] == uVar8) {
                        auVar45._0_4_ = piVar21[3] * 8;
                        iVar20 = *(int *)(*(int *)(iVar20 + 4) + auVar45._0_4_ + 4);
                        if (iVar20 != 0) {
                          auVar46._8_8_ = auVar44._8_8_;
                          dVar16 = dVar11 - *(double *)(*(int *)(iVar20 + 0x40) + 0x40);
                          auVar32._0_8_ = dVar10 - *(double *)(*(int *)(iVar20 + 0x40) + 0x30);
                          auVar32._8_8_ = auVar28._8_8_;
                          auVar33 = auVar32._4_12_;
                          if (0.0001 < dVar37) {
                            dVar38 = (auVar32._0_8_ * dVar12 + dVar14 * dVar16) / dVar37;
                            if (dVar38 <= 0.0) {
                              dVar38 = 0.0;
                            }
                            auVar46._0_8_ = dVar12;
                            dVar13 = dVar14;
                            auVar45 = auVar46;
                          }
                          else {
                            dVar13 = 0.0;
                            dVar38 = 0.0;
                            auVar3._8_8_ = 0;
                            auVar3._0_8_ = auVar46._8_8_;
                            auVar45 = auVar3 << 0x40;
                            dVar17 = unnamed_function_1577(auVar32._0_8_,dVar16);
                            if (0.0001 < dVar17) {
                              auVar45._8_8_ = auVar46._8_8_;
                              auVar45._0_8_ = auVar32._0_8_;
                              dVar13 = dVar16;
                              dVar38 = dVar17;
                            }
                          }
                          unnamed_function_14066(iVar20,auVar45._0_8_,dVar13,dVar38,auVar27._0_8_);
                        }
                        break;
                      }
                    }
                    else {
                      if (1 < uVar47) {
                        if (uVar19 <= uVar36) {
                          uVar36 = uVar36 % uVar19;
                        }
                      }
                      else {
                        uVar36 = uVar36 & uVar19 - 1;
                      }
                      auVar45._0_4_ = uVar35;
                      if (uVar36 != uVar35) break;
                    }
                    piVar21 = (int *)*piVar21;
                    auVar44 = auVar45;
                  } while (piVar21 != (int *)0x0);
                }
              }
            }
          }
          auVar40._4_12_ = auVar45._4_12_;
          iVar9 = iVar9 + 0x28;
          auVar40._0_4_ = iVar6;
        } while (iVar9 != iVar6);
      }
    }
  }
  return;
}



/* F13868   WASM index 13868  Address 0x81019e47 */

/* WARNING: Removing unreachable block (ram,0x8101a391) */

void unnamed_function_13868(int *param1,undefined4 param2)

{
  bool bVar1;
  ulonglong uVar2;
  undefined1 auVar3 [16];
  undefined4 *puVar4;
  undefined1 (*pauVar5) [16];
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  longlong lVar17;
  double dVar18;
  int *piVar19;
  uint uVar20;
  int *piVar21;
  uint uVar22;
  double dVar23;
  double dVar24;
  uint uVar25;
  undefined1 (*pauVar26) [16];
  undefined4 *puVar27;
  undefined1 (*pauVar28) [16];
  undefined8 uVar29;
  uint uVar30;
  undefined4 *puVar31;
  int iVar32;
  int *piVar33;
  int iVar34;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  int iStack_94;
  int *piStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  int iStack_84;
  int iStack_80;
  int iStack_7c;
  int iStack_78;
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
  int *piStack_24;
  int **ppiStack_20;
  int *piStack_1c;
  int *piStack_18;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  dVar24 = 0.0;
  piVar19 = (int *)*param1;
  uVar6 = unnamed_function_7012(param2,0);
  uStack_4 = 7;
  uStack_8 = 0x15411a;
  uStack_10 = 0x70015411a;
  uVar7 = unnamed_function_7014(uVar6,&uStack_10);
  iVar8 = unnamed_function_5749(uVar7);
  if (iVar8 == 0) {
    dVar11 = unnamed_function_5753(uVar7);
  }
  else {
    lVar17 = unnamed_function_5751(uVar7);
    dVar11 = (double)lVar17;
  }
  uVar9 = unnamed_function_5280(dVar11);
  uVar20 = piVar19[5];
  if ((uVar20 != 0) && (piVar19[7] != 0)) {
    uVar22 = uVar20 - 1 & uVar9;
    uVar30 = popcnt(uVar20);
    if ((1 < uVar30) && (uVar22 = uVar9, uVar20 <= uVar9)) {
      uVar22 = uVar9 % uVar20;
    }
    piVar21 = *(int **)(piVar19[4] + uVar22 * 4);
    if ((piVar21 != (int *)0x0) && (piVar21 = (int *)*piVar21, piVar21 != (int *)0x0)) {
      do {
        uVar25 = piVar21[1];
        if (uVar9 == uVar25) {
          if (piVar21[2] == uVar9) {
            iVar8 = *(int *)(piVar19[1] + piVar21[3] * 8 + 4);
            if ((iVar8 != 0) && (iVar8 = *(int *)(iVar8 + 0x2b0), iVar8 != 0)) {
              unnamed_function_6530(iVar8,2);
            }
            break;
          }
        }
        else {
          if (uVar30 < 2) {
            uVar25 = uVar25 & uVar20 - 1;
          }
          else if (uVar20 <= uVar25) {
            uVar25 = uVar25 % uVar20;
          }
          if (uVar25 != uVar22) break;
        }
        piVar21 = (int *)*piVar21;
      } while (piVar21 != (int *)0x0);
    }
  }
  piVar19 = *(int **)(*piVar19 + 0x1dc);
  if (piVar19 != (int *)0x0) {
    iVar8 = unnamed_function_5754(uVar6);
    if (iVar8 != 0) {
      uStack_28 = 7;
      uStack_2c = 0x15411a;
      uStack_a0 = 0x70015411a;
      piVar21 = piVar19 + 1;
      uVar7 = unnamed_function_7014(uVar6,&uStack_a0);
      iVar8 = unnamed_function_5749(uVar7);
      if (iVar8 == 0) {
        dVar11 = unnamed_function_5753(uVar7);
      }
      else {
        lVar17 = unnamed_function_5751(uVar7);
        dVar11 = (double)lVar17;
      }
      iVar8 = unnamed_function_5280(dVar11);
      uVar9 = piVar19[2];
      if (0 < piVar19[2]) {
        do {
          iVar10 = *piVar21;
          iVar32 = (uVar9 - 1) * 0x10;
          piVar33 = (int *)(iVar10 + iVar32);
          if (iVar8 == *piVar33) {
            if ((*(int *)(*piVar19 + 0x1d8) != 0) && (piVar33[2] != 0)) {
              iVar10 = piVar33[2] << 3;
              piVar33 = (int *)piVar33[1];
              do {
                iVar34 = *piVar33;
                if ((iVar34 != 0) && (*(int *)(iVar34 + 0x50) != 2)) {
                  *(undefined1 *)(iVar34 + 0x60) = 1;
                  *(undefined8 *)(iVar34 + 0x58) = 0;
                  *(undefined4 *)(iVar34 + 0x50) = 2;
                }
                piVar33 = piVar33 + 2;
                iVar10 = iVar10 + -8;
              } while (iVar10 != 0);
              iVar10 = *piVar21;
            }
            unnamed_function_14260(piVar21,iVar10 + iVar32);
          }
          bVar1 = 1 < uVar9;
          uVar9 = uVar9 - 1;
        } while (bVar1);
      }
      if (*(int *)(*piVar19 + 0x1d8) != 0) {
        uStack_30 = 6;
        uStack_34 = 0x1319c6;
        uStack_a8 = 0x6001319c6;
        uVar7 = unnamed_function_7014(uVar6,&uStack_a8);
        iVar10 = unnamed_function_5749(uVar7);
        if (iVar10 == 0) {
          dVar11 = unnamed_function_5753(uVar7);
        }
        else {
          lVar17 = unnamed_function_5751(uVar7);
          dVar11 = (double)lVar17;
        }
        uVar9 = unnamed_function_5280(dVar11);
        uStack_38 = 2;
        uStack_3c = 0x150296;
        uStack_b0 = 0x200150296;
        uVar7 = unnamed_function_7014(uVar6,&uStack_b0);
        dVar11 = unnamed_function_5753(uVar7);
        uStack_40 = 2;
        uStack_44 = 0x14fe05;
        uStack_b8 = 0x20014fe05;
        uVar7 = unnamed_function_7014(uVar6,&uStack_b8);
        dVar12 = unnamed_function_5753(uVar7);
        uStack_48 = 2;
        uStack_4c = 0x14fec9;
        uStack_c0 = 0x20014fec9;
        uVar7 = unnamed_function_7014(uVar6,&uStack_c0);
        dVar13 = unnamed_function_5753(uVar7);
        uStack_50 = 7;
        uStack_54 = 0x13d3d7;
        uStack_c8 = 0x70013d3d7;
        uVar7 = unnamed_function_7014(uVar6,&uStack_c8);
        dVar14 = unnamed_function_5753(uVar7);
        uStack_58 = 7;
        uStack_5c = 0x13415c;
        uStack_d0 = 0x70013415c;
        uVar7 = unnamed_function_7014(uVar6,&uStack_d0);
        dVar15 = unnamed_function_5753(uVar7);
        uStack_60 = 6;
        uStack_64 = 0x12efcb;
        uStack_d8 = 0x60012efcb;
        uVar7 = unnamed_function_7014(uVar6,&uStack_d8);
        iVar10 = unnamed_function_5749(uVar7);
        if (iVar10 == 0) {
          dVar16 = unnamed_function_5753(uVar7);
        }
        else {
          lVar17 = unnamed_function_5751(uVar7);
          dVar16 = (double)lVar17;
        }
        iVar10 = unnamed_function_5280(dVar16);
        if (iVar10 < 1) {
          dVar16 = 1.2;
        }
        else {
          uStack_68 = 6;
          uStack_6c = 0x12efcb;
          uStack_e0 = 0x60012efcb;
          uVar7 = unnamed_function_7014(uVar6,&uStack_e0);
          iVar10 = unnamed_function_5749(uVar7);
          if (iVar10 == 0) {
            dVar16 = unnamed_function_5753(uVar7);
          }
          else {
            lVar17 = unnamed_function_5751(uVar7);
            dVar16 = (double)lVar17;
          }
          iVar10 = unnamed_function_5280(dVar16);
          dVar16 = (double)iVar10 / 1000.0;
        }
        uStack_70 = 6;
        uStack_74 = 0x1374bf;
        uStack_e8 = 0x6001374bf;
        uVar7 = unnamed_function_7014(uVar6,&uStack_e8);
        iVar10 = unnamed_function_5749(uVar7);
        if (iVar10 == 0) {
          dVar18 = unnamed_function_5753(uVar7);
        }
        else {
          lVar17 = unnamed_function_5751(uVar7);
          dVar18 = (double)lVar17;
        }
        uVar20 = unnamed_function_5280(dVar18);
        iStack_78 = 0;
        iStack_80 = 0;
        iStack_7c = 0;
        iStack_84 = iVar8;
        if (0 < (int)uVar9) {
          uStack_88 = 6;
          uStack_8c = 0x1444c4;
          uVar22 = 0x10;
          if ((int)uVar9 < 0x10) {
            uVar22 = uVar9;
          }
          uVar2 = (ulonglong)uVar22;
          do {
            uStack_f0 = CONCAT44(uStack_88,uStack_8c);
            uVar7 = unnamed_function_7014(uVar6,&uStack_f0);
            dVar18 = unnamed_function_5753(uVar7);
            dVar23 = (((dVar24 * 360.0) / (double)uVar2 + dVar18) * 3.141592653589793) / 180.0;
            dVar18 = unnamed_function_14710(dVar23);
            dVar23 = unnamed_function_14698(dVar23);
            unnamed_function_13462
                      (&iStack_94,*(undefined4 *)(*piVar19 + 0x1d8),dVar11 / -100.0,dVar12 / 100.0,
                       dVar13 / 100.0,dVar11 / -100.0 - dVar23 * (dVar14 / 100.0),
                       dVar18 * (dVar14 / 100.0) + dVar13 / 100.0,dVar15 / 100.0,dVar16);
            if (iStack_94 != 0) {
              iVar8 = *(int *)(iStack_94 + 0x38);
              *(double *)(iVar8 + 0x18) = (double)(uVar20 & 0xff) / 255.0;
              *(double *)(iVar8 + 0x10) = (double)(uVar20 >> 8 & 0xff) / 255.0;
              *(double *)(iVar8 + 8) = (double)(uVar20 >> 0x10 & 0xff) / 255.0;
              piStack_24 = (int *)(iStack_80 + iStack_7c * 8);
              ppiStack_20 = &piStack_24;
              piStack_1c = &iStack_94;
              piStack_18 = &iStack_80;
              if (iStack_78 == iStack_7c) {
                unnamed_function_509(&ppiStack_20);
                piVar33 = piStack_24;
              }
              else {
                *piStack_24 = iStack_94;
                piStack_24[1] = (int)piStack_90;
                if (piStack_90 != (int *)0x0) {
                  piStack_90[1] = piStack_90[1] + 1;
                }
                piVar33 = piStack_24 + 2;
              }
              iStack_7c = (int)piVar33 - iStack_80 >> 3;
            }
            piVar33 = piStack_90;
            if ((piStack_90 != (int *)0x0) &&
               (iVar8 = piStack_90[1], piStack_90[1] = iVar8 + -1, iVar8 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_90 + 8) * 4))(piStack_90);
              iVar8 = piVar33[2];
              if ((iVar8 == 0) || (piVar33[2] = iVar8 + -1, iVar8 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(piVar33);
              }
            }
            dVar24 = dVar24 + 1.0;
            uVar22 = uVar22 - 1;
          } while (uVar22 != 0);
        }
        iVar8 = iStack_78;
        if (piVar19[2] == piVar19[3]) {
          iVar8 = 0;
          iVar10 = piVar19[2];
          uVar9 = iVar10 + 1;
          if (0xfffffff < uVar9) {
            unnamed_function_201();
            do {
              halt_trap();
            } while( true );
          }
          uVar20 = piVar19[3] << 1;
          if (uVar20 <= uVar9) {
            uVar20 = uVar9;
          }
          uVar9 = 0xfffffff;
          if ((uint)piVar19[3] < 0x7ffffff) {
            uVar9 = uVar20;
          }
          if (uVar9 != 0) {
            if (0xfffffff < uVar9) {
              unnamed_function_197();
              do {
                halt_trap();
              } while( true );
            }
            iVar8 = export::_Znwm(uVar9 << 4);
          }
          auVar3._4_4_ = iStack_80;
          auVar3._0_4_ = iStack_84;
          auVar3._8_4_ = iStack_7c;
          auVar3._12_4_ = iStack_78;
          iStack_7c = 0;
          iStack_78 = 0;
          iStack_80 = 0;
          pauVar26 = (undefined1 (*) [16])(iVar8 + iVar10 * 0x10);
          *pauVar26 = auVar3;
          puVar31 = (undefined4 *)*piVar21;
          puVar27 = puVar31 + piVar19[2] * 4;
          pauVar28 = pauVar26 + -piVar19[2];
          puVar4 = puVar31;
          pauVar5 = pauVar28;
          if (puVar31 != puVar27) {
            do {
              uVar29 = *(undefined8 *)(puVar4 + 1);
              *(undefined8 *)(puVar4 + 1) = 0;
              *(undefined8 *)(*pauVar5 + 4) = uVar29;
              uVar6 = puVar4[3];
              puVar4[3] = 0;
              *(undefined4 *)*pauVar5 = *puVar4;
              *(undefined4 *)(*pauVar5 + 0xc) = uVar6;
              pauVar5 = pauVar5 + 1;
              puVar4 = puVar4 + 4;
            } while (puVar4 != puVar27);
            do {
              iVar8 = puVar31[1];
              if (iVar8 != 0) {
                iVar10 = iVar8;
                if (puVar31[2] != 0) {
                  iVar10 = puVar31[2] << 3;
                  do {
                    piVar33 = *(int **)(iVar10 + iVar8 + -4);
                    if ((piVar33 != (int *)0x0) &&
                       (iVar32 = piVar33[1], piVar33[1] = iVar32 + -1, iVar32 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar33 + 8) * 4))(piVar33);
                      iVar32 = piVar33[2];
                      if ((iVar32 == 0) || (piVar33[2] = iVar32 + -1, iVar32 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(piVar33);
                      }
                    }
                    iVar10 = iVar10 + -8;
                  } while (iVar10 != 0);
                  iVar10 = puVar31[1];
                }
                puVar31[2] = iVar8 - iVar10 >> 3;
                unnamed_function_14769(iVar10);
              }
              puVar31 = puVar31 + 4;
            } while (puVar31 != puVar27);
          }
          iVar8 = *piVar21;
          *piVar21 = (int)pauVar28;
          piVar19[3] = uVar9;
          piVar19[2] = (int)pauVar26 + (0x10 - (int)pauVar28) >> 4;
          if (iVar8 != 0) {
            unnamed_function_14769(iVar8);
          }
        }
        else {
          uVar29 = CONCAT44(iStack_7c,iStack_80);
          iStack_80 = 0;
          iStack_7c = 0;
          pauVar26 = (undefined1 (*) [16])(*piVar21 + piVar19[2] * 0x10);
          *(undefined8 *)(*pauVar26 + 4) = uVar29;
          *(int *)*pauVar26 = iStack_84;
          iStack_78 = 0;
          *(int *)(*pauVar26 + 0xc) = iVar8;
        }
        iVar8 = iStack_80;
        piVar19[2] = (int)pauVar26 + (0x10 - piVar19[1]) >> 4;
        if (iStack_80 != 0) {
          if (iStack_7c != 0) {
            iVar32 = iStack_80 + -4;
            iVar10 = iStack_7c << 3;
            do {
              piVar19 = *(int **)(iVar10 + iVar32);
              if ((piVar19 != (int *)0x0) &&
                 (iVar34 = piVar19[1], piVar19[1] = iVar34 + -1, iVar34 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar19 + 8) * 4))(piVar19);
                iVar34 = piVar19[2];
                if ((iVar34 == 0) || (piVar19[2] = iVar34 + -1, iVar34 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(piVar19);
                }
              }
              iVar10 = iVar10 + -8;
            } while (iVar10 != 0);
          }
          iStack_7c = iVar8 - iStack_80 >> 3;
          unnamed_function_14769(iStack_80);
        }
      }
    }
  }
  return;
}



/* F13869   WASM index 13869  Address 0x8101a8b6 */

/* WARNING: Removing unreachable block (ram,0x8101c627) */
/* WARNING: Removing unreachable block (ram,0x8101c638) */
/* WARNING: Removing unreachable block (ram,0x8101c64f) */
/* WARNING: Removing unreachable block (ram,0x8101c64c) */

void unnamed_function_13869(undefined4 *param1,undefined4 param2)

{
  bool bVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  ulonglong uVar9;
  undefined2 uVar10;
  undefined1 (*pauVar11) [16];
  undefined1 uVar12;
  undefined1 (*pauVar13) [16];
  undefined1 uVar14;
  undefined1 (**ppauVar15) [16];
  undefined1 (*pauVar16) [16];
  undefined8 uVar17;
  undefined4 param1_00;
  int iVar18;
  undefined4 uVar19;
  uint uVar20;
  uint uVar21;
  undefined4 uVar22;
  undefined1 (*pauVar23) [16];
  undefined4 *puVar24;
  char *param1_01;
  int iVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  double dVar33;
  double dVar34;
  longlong lVar35;
  int *param1_02;
  int iVar36;
  undefined8 *puVar37;
  undefined1 (*pauVar38) [16];
  uint uVar39;
  int iVar40;
  int *piVar41;
  int *piVar42;
  double dVar43;
  uint uVar44;
  undefined8 *puVar45;
  undefined8 *puVar46;
  int *piVar47;
  int *piVar48;
  undefined1 (*pauVar49) [16];
  double dVar50;
  undefined1 auVar51 [16];
  int iVar52;
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined8 uStack_2a8;
  undefined8 uStack_2a0;
  undefined8 uStack_298;
  undefined8 uStack_290;
  undefined8 uStack_288;
  undefined8 uStack_280;
  undefined8 uStack_278;
  undefined8 uStack_270;
  undefined8 uStack_268;
  undefined8 uStack_260;
  undefined8 uStack_258;
  undefined8 uStack_250;
  undefined8 uStack_248;
  undefined8 uStack_240;
  undefined8 uStack_238;
  undefined8 uStack_230;
  undefined8 uStack_228;
  undefined8 uStack_220;
  undefined4 uStack_214;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  int iStack_1ec;
  longlong lStack_1e8;
  int iStack_1e0;
  longlong lStack_1dc;
  undefined1 (*pauStack_1d4) [16];
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  char cStack_1bd;
  int iStack_1bc;
  longlong lStack_1b8;
  int iStack_1b0;
  longlong lStack_1ac;
  undefined8 *puStack_1a4;
  undefined8 uStack_1a0;
  int iStack_198;
  longlong lStack_194;
  int iStack_18c;
  longlong lStack_188;
  undefined8 *puStack_180;
  undefined8 uStack_17c;
  undefined1 (*pauStack_174) [16];
  undefined1 uStack_170;
  undefined1 uStack_16f;
  undefined1 uStack_16e;
  uint uStack_16d;
  char cStack_169;
  undefined4 uStack_168;
  undefined4 uStack_164;
  int *piStack_160;
  int *piStack_15c;
  undefined8 uStack_158;
  undefined8 uStack_150;
  int iStack_148;
  int *piStack_144;
  undefined8 uStack_140;
  undefined4 *puStack_138;
  int *piStack_134;
  double dStack_130;
  double dStack_128;
  double dStack_120;
  double dStack_118;
  double dStack_110;
  double dStack_108;
  double dStack_100;
  undefined8 uStack_f8;
  double dStack_f0;
  int iStack_e8;
  double dStack_e0;
  double dStack_d8;
  double dStack_d0;
  double dStack_c8;
  double dStack_c0;
  double dStack_a0;
  double dStack_98;
  double dStack_90;
  double dStack_88;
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
  undefined8 *puStack_1c;
  undefined1 (**appauStack_18 [2]) [16];
  undefined1 (**ppauStack_10) [16];
  undefined8 uStack_c;
  
  uVar39 = 0;
  param1_02 = *(int **)(*(int *)*param1 + 0x1dc);
  if (param1_02 != (int *)0x0) {
    param1_00 = unnamed_function_7012(param2,0);
    iVar18 = unnamed_function_5754(param1_00);
    if (iVar18 != 0) {
      uStack_24 = 7;
      uStack_28 = 0x15411a;
      uStack_220 = 0x70015411a;
      uVar19 = unnamed_function_7014(param1_00,&uStack_220);
      iVar18 = unnamed_function_5749(uVar19);
      if (iVar18 == 0) {
        dVar26 = unnamed_function_5753(uVar19);
      }
      else {
        lVar35 = unnamed_function_5751(uVar19);
        dVar26 = (double)lVar35;
      }
      iVar18 = unnamed_function_5280(dVar26);
      uStack_2c = 6;
      uStack_30 = 0x147141;
      uStack_228 = 0x600147141;
      uVar19 = unnamed_function_7014(param1_00,&uStack_228);
      dVar26 = unnamed_function_5753(uVar19);
      dVar26 = dVar26 / 100.0;
      if (0 < param1_02[2]) {
        piVar41 = param1_02 + 1;
        iVar40 = param1_02[2];
        do {
          iVar25 = *piVar41;
          iVar52 = (iVar40 + -1) * 0x10;
          piVar47 = (int *)(iVar25 + iVar52);
          if (iVar18 == *piVar47) {
            if ((*(int *)(*param1_02 + 0x1d8) != 0) && (piVar47[2] != 0)) {
              iVar25 = piVar47[2] << 3;
              piVar47 = (int *)piVar47[1];
              do {
                if (0.0 < dVar26) {
                  iVar36 = *piVar47;
                  if ((iVar36 != 0) && (*(int *)(iVar36 + 0x50) != 2)) {
                    *(undefined8 *)(iVar36 + 0x58) = 0;
                    *(undefined4 *)(iVar36 + 0x50) = 2;
                  }
                }
                else {
                  iVar36 = *piVar47;
                  if ((iVar36 != 0) && (*(int *)(iVar36 + 0x50) != 2)) {
                    *(undefined1 *)(iVar36 + 0x60) = 1;
                    *(undefined8 *)(iVar36 + 0x58) = 0;
                    *(undefined4 *)(iVar36 + 0x50) = 2;
                  }
                }
                piVar47 = piVar47 + 2;
                iVar25 = iVar25 + -8;
              } while (iVar25 != 0);
              iVar25 = *piVar41;
            }
            unnamed_function_14260(piVar41,iVar25 + iVar52);
          }
          bVar1 = 1 < iVar40;
          iVar40 = iVar40 + -1;
        } while (bVar1);
      }
      if ((0.0 < dVar26) && (*(int *)(*param1_02 + 0xf0) != 0)) {
        uStack_34 = 6;
        uStack_38 = 0x1319c6;
        uStack_230 = 0x6001319c6;
        uVar19 = unnamed_function_7014(param1_00,&uStack_230);
        iVar18 = unnamed_function_5749(uVar19);
        if (iVar18 == 0) {
          dVar27 = unnamed_function_5753(uVar19);
        }
        else {
          lVar35 = unnamed_function_5751(uVar19);
          dVar27 = (double)lVar35;
        }
        uVar20 = unnamed_function_5280(dVar27);
        uStack_3c = 2;
        uStack_40 = 0x150296;
        uStack_238 = 0x200150296;
        uVar19 = unnamed_function_7014(param1_00,&uStack_238);
        dVar27 = unnamed_function_5753(uVar19);
        uStack_44 = 2;
        uStack_48 = 0x14fe05;
        uStack_240 = 0x20014fe05;
        uVar19 = unnamed_function_7014(param1_00,&uStack_240);
        dVar28 = unnamed_function_5753(uVar19);
        uStack_4c = 2;
        uStack_50 = 0x14fec9;
        uStack_248 = 0x20014fec9;
        uVar19 = unnamed_function_7014(param1_00,&uStack_248);
        dVar29 = unnamed_function_5753(uVar19);
        uStack_54 = 7;
        uStack_58 = 0x13d3d7;
        uStack_250 = 0x70013d3d7;
        uVar19 = unnamed_function_7014(param1_00,&uStack_250);
        dVar30 = unnamed_function_5753(uVar19);
        uStack_5c = 7;
        uStack_60 = 0x13415c;
        uStack_258 = 0x70013415c;
        uVar19 = unnamed_function_7014(param1_00,&uStack_258);
        dVar31 = unnamed_function_5753(uVar19);
        uStack_64 = 6;
        uStack_68 = 0x1374bf;
        uStack_260 = 0x6001374bf;
        uVar19 = unnamed_function_7014(param1_00,&uStack_260);
        iVar18 = unnamed_function_5749(uVar19);
        if (iVar18 == 0) {
          dVar32 = unnamed_function_5753(uVar19);
        }
        else {
          lVar35 = unnamed_function_5751(uVar19);
          dVar32 = (double)lVar35;
        }
        uVar21 = unnamed_function_5280(dVar32);
        uStack_6c = 6;
        uStack_70 = 0x143d4f;
        uStack_268 = 0x600143d4f;
        uVar44 = uVar20;
        if ((int)uVar20 < 1) {
          uVar44 = 0;
        }
        uVar19 = unnamed_function_7014(param1_00,&uStack_268);
        iVar18 = unnamed_function_5749(uVar19);
        if (iVar18 == 0) {
          dVar32 = unnamed_function_5753(uVar19);
        }
        else {
          lVar35 = unnamed_function_5751(uVar19);
          dVar32 = (double)lVar35;
        }
        iVar18 = unnamed_function_5280(dVar32);
        uStack_74 = 7;
        uStack_78 = 0x1363b4;
        uStack_270 = 0x7001363b4;
        uVar19 = (undefined4)((ulonglong)dVar32 >> 0x20);
        uVar22 = unnamed_function_7014(param1_00,&uStack_270);
        dVar32 = unnamed_function_5753(uVar22);
        uStack_7c = 0xb;
        uStack_80 = 0x134138;
        uStack_278 = 0xb00134138;
        uVar22 = unnamed_function_7014(param1_00,&uStack_278);
        dVar33 = unnamed_function_5753(uVar22);
        if (param1_02[0x11] == 0) {
          unnamed_function_6768(&piStack_160,0x20,0x16);
          piVar41 = (int *)param1_02[0x12];
          *(ulonglong *)(param1_02 + 0x11) = CONCAT44(piStack_15c,piStack_160);
          piStack_160 = (int *)0x0;
          piStack_15c = (int *)0x0;
          if ((piVar41 != (int *)0x0) &&
             (iVar40 = piVar41[1], piVar41[1] = iVar40 + -1, iVar40 == 0)) {
            uVar17 = CONCAT44(uVar19,piVar41);
            (**(code **)((ulonglong)*(uint *)(*piVar41 + 8) * 4))(uVar17);
            uVar19 = (undefined4)((ulonglong)uVar17 >> 0x20);
            iVar40 = piVar41[2];
            if ((iVar40 == 0) || (piVar41[2] = iVar40 + -1, iVar40 == 0)) {
              uVar17 = CONCAT44(uVar19,piVar41);
              (**(code **)((ulonglong)*(uint *)(*piVar41 + 0x10) * 4))(uVar17);
              uVar19 = (undefined4)((ulonglong)uVar17 >> 0x20);
            }
          }
          piVar41 = piStack_15c;
          if ((piStack_15c != (int *)0x0) &&
             (iVar40 = piStack_15c[1], piStack_15c[1] = iVar40 + -1, iVar40 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_15c + 8) * 4))(CONCAT44(uVar19,piStack_15c));
            iVar40 = piVar41[2];
            if ((iVar40 == 0) || (piVar41[2] = iVar40 + -1, iVar40 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar41 + 0x10) * 4))(piVar41);
            }
          }
        }
        auVar51._0_8_ = (double)(uVar21 >> 0x10 & 0xff) / 255.0;
        auVar51._8_8_ = (double)(uVar21 >> 8 & 0xff) / 255.0;
        dVar50 = (double)(uVar21 & 0xff) / 255.0;
        if (iVar18 == 1) {
          iVar40 = unnamed_function_14261(param1_02,1);
          if (iVar40 != 0) {
            iVar25 = *(int *)(iVar40 + 0x28);
            *(double *)(iVar25 + 0x18) = dVar50;
            *(undefined1 (*) [16])(iVar25 + 8) = auVar51;
            iVar40 = *(int *)(iVar40 + 0x30);
            *(undefined8 *)(iVar40 + 0x18) = 0x3fe199999999999a;
            *(undefined8 *)(iVar40 + 0x10) = 0x3ff0000000000000;
            *(undefined8 *)(iVar40 + 8) = 0x3feb333333333333;
          }
          iVar40 = unnamed_function_14261(param1_02,0);
          if (iVar40 != 0) {
            iVar25 = *(int *)(iVar40 + 0x28);
            *(double *)(iVar25 + 0x18) = dVar50 * 0.2;
            auVar53._0_8_ = auVar51._0_8_ * 0.2;
            auVar53._8_8_ = auVar51._8_8_ * 0.2;
            *(undefined1 (*) [16])(iVar25 + 8) = auVar53;
            iVar40 = *(int *)(iVar40 + 0x30);
            auVar54._0_8_ = (0.5 - auVar51._0_8_ * 0.5) * 0.4 + auVar51._0_8_ * 0.5;
            auVar54._8_8_ = (0.56 - auVar51._8_8_ * 0.5) * 0.4 + auVar51._8_8_ * 0.5;
            *(undefined1 (*) [16])(iVar40 + 8) = auVar54;
            *(double *)(iVar40 + 0x18) = (0.46 - dVar50 * 0.5) * 0.4 + dVar50 * 0.5;
          }
        }
        uVar14 = uRam001455a6;
        pauVar13 = pauRam001455a2;
        uVar12 = uRam00143643;
        pauVar11 = pauRam0014363f;
        uVar10 = uRam00137300;
        pauVar49 = pauRam001372fc;
        if (0xf < (int)uVar44) {
          uVar44 = 0x10;
        }
        dVar27 = dVar27 / -100.0;
        dVar29 = dVar29 / 100.0;
        dVar30 = dVar30 / 100.0;
        if (0 < (int)uVar20) {
          dVar31 = (dVar31 / 100.0) * 0.7;
          if (dVar31 <= 0.4) {
            dVar31 = 0.4;
          }
          dVar28 = dVar28 / 100.0;
          dVar32 = dVar32 / 1000.0;
          if (dVar32 <= 0.0) {
            dVar32 = 0.0;
          }
          dVar33 = dVar33 / 100.0;
          if (dVar33 <= 0.0) {
            dVar33 = 0.0;
          }
          piVar41 = param1_02 + 4;
          dVar43 = 0.0;
          do {
            memory_fill(0,0x60,0,&piStack_160);
            dStack_d0 = 1.0;
            dStack_d8 = 1.0;
            dStack_e0 = 1.0;
            iStack_e8 = 0;
            dStack_f0 = 1.0;
            uStack_f8 = 0;
            dStack_100 = 1.0;
            memory_fill(0,0x48,0,&dStack_c8);
            uStack_164 = 6;
            uStack_168 = 0x1444c4;
            uStack_280 = 0x6001444c4;
            uVar19 = unnamed_function_7014(param1_00,&uStack_280);
            dVar34 = unnamed_function_5753(uVar19);
            dVar34 = ((dVar34 + (dVar43 * 360.0) / (double)uVar44) * 3.141592653589793) / 180.0;
            dStack_130 = dVar27;
            dStack_128 = dVar28;
            dStack_120 = dVar29;
            dStack_108 = dVar30;
            dStack_100 = dVar26;
            dStack_f0 = dVar31;
            iStack_e8 = iVar18;
            dStack_e0 = auVar51._0_8_;
            dStack_d8 = auVar51._8_8_;
            dStack_d0 = dVar50;
            dStack_c8 = dVar32;
            dStack_c0 = dVar33;
            dStack_a0 = dVar27;
            dStack_98 = dVar28;
            dStack_90 = dVar29;
            dStack_88 = dVar28;
            dStack_110 = unnamed_function_14710(dVar34);
            dStack_118 = unnamed_function_14698(dVar34);
            dStack_118 = -dStack_118;
            uVar19 = (undefined4)((ulonglong)dVar34 >> 0x20);
            pauVar23 = (undefined1 (*) [16])export::_Znwm(0xd0);
            piVar47 = (int *)uStack_140._4_4_;
            *(undefined4 *)*pauVar23 = 0x175b6c;
            *(undefined8 *)(*pauVar23 + 4) = 0;
            uStack_140._0_4_ = pauVar23 + 1;
            memory_fill(0,0xc0,0,(undefined1 (*) [16])uStack_140);
            *(undefined8 *)(pauVar23[1] + 8) = 0x3ff0000000000000;
            pauVar23[1][0] = 1;
            if ((uStack_140._4_4_ != (undefined1 (*) [16])0x0) &&
               (iVar40 = *(int *)((int)uStack_140._4_4_ + 4),
               *(int *)((int)uStack_140._4_4_ + 4) = iVar40 + -1, iVar40 == 0)) {
              iVar40 = *(int *)uStack_140._4_4_;
              uVar17 = CONCAT44(uVar19,uStack_140._4_4_);
              uStack_140._4_4_ = pauVar23;
              (**(code **)((ulonglong)*(uint *)(iVar40 + 8) * 4))(uVar17);
              uVar19 = (undefined4)((ulonglong)uVar17 >> 0x20);
              iVar40 = piVar47[2];
              if ((iVar40 == 0) ||
                 (piVar47[2] = iVar40 + -1, pauVar23 = uStack_140._4_4_, iVar40 == 0)) {
                uVar17 = CONCAT44(uVar19,piVar47);
                (**(code **)((ulonglong)*(uint *)(*piVar47 + 0x10) * 4))(uVar17);
                uVar19 = (undefined4)((ulonglong)uVar17 >> 0x20);
                pauVar23 = uStack_140._4_4_;
              }
            }
            uStack_140._4_4_ = pauVar23;
            uVar20 = param1_02[0x10] << 0xd ^ param1_02[0x10];
            uVar20 = uVar20 >> 0x11 ^ uVar20;
            uVar20 = uVar20 << 5 ^ uVar20;
            param1_02[0x10] = uVar20;
            piVar42 = (int *)export::_Znwm(0xd0);
            piVar47 = piStack_134;
            *piVar42 = 0x175b6c;
            *(undefined8 *)(piVar42 + 1) = 0;
            puStack_138 = piVar42 + 4;
            memory_fill(0,0xc0,0,puStack_138);
            *(double *)(piVar42 + 6) = (double)(uVar20 & 0xffffff) * 5.960464477539063e-08 * 10.0;
            *(undefined1 *)(piVar42 + 4) = 1;
            if ((piStack_134 != (int *)0x0) &&
               (iVar40 = piStack_134[1], piStack_134[1] = iVar40 + -1, iVar40 == 0)) {
              iVar40 = *piStack_134;
              uVar17 = CONCAT44(uVar19,piStack_134);
              piStack_134 = piVar42;
              (**(code **)((ulonglong)*(uint *)(iVar40 + 8) * 4))(uVar17);
              uVar19 = (undefined4)((ulonglong)uVar17 >> 0x20);
              iVar40 = piVar47[2];
              if ((iVar40 == 0) || (piVar47[2] = iVar40 + -1, piVar42 = piStack_134, iVar40 == 0)) {
                uVar17 = CONCAT44(uVar19,piVar47);
                (**(code **)((ulonglong)*(uint *)(*piVar47 + 0x10) * 4))(uVar17);
                uVar19 = (undefined4)((ulonglong)uVar17 >> 0x20);
                piVar42 = piStack_134;
              }
            }
            piStack_134 = piVar42;
            uStack_c = 0;
            ppauStack_10 = (undefined1 (**) [16])&uStack_c;
            puVar24 = (undefined4 *)export::_Znwm(0xd0);
            *puVar24 = 0x175b6c;
            *(undefined8 *)(puVar24 + 1) = 0;
            memory_fill(0,0xc0,0,puVar24 + 4);
            *(double *)(puVar24 + 10) = dVar50;
            *(double *)(puVar24 + 8) = auVar51._8_8_;
            *(double *)(puVar24 + 6) = auVar51._0_8_;
            *(undefined1 *)(puVar24 + 4) = 7;
            cStack_169 = '\x06';
            pauStack_174 = pauVar49;
            uStack_170 = (undefined1)uVar10;
            uStack_16f = (undefined1)((ushort)uVar10 >> 8);
            uStack_16e = 0;
            appauStack_18[0] = &pauStack_174;
            unnamed_function_945(&uStack_1c8,&ppauStack_10,appauStack_18);
            *(undefined4 **)((int)(int *)uStack_1c8 + 0x1c) = puVar24 + 4;
            piVar47 = *(int **)((int)(int *)uStack_1c8 + 0x20);
            *(undefined4 **)((int)(int *)uStack_1c8 + 0x20) = puVar24;
            if ((piVar47 != (int *)0x0) &&
               (iVar40 = piVar47[1], piVar47[1] = iVar40 + -1, iVar40 == 0)) {
              uVar17 = CONCAT44(uVar19,piVar47);
              (**(code **)((ulonglong)*(uint *)(*piVar47 + 8) * 4))(uVar17);
              uVar19 = (undefined4)((ulonglong)uVar17 >> 0x20);
              iVar40 = piVar47[2];
              if ((iVar40 == 0) || (piVar47[2] = iVar40 + -1, iVar40 == 0)) {
                uVar17 = CONCAT44(uVar19,piVar47);
                (**(code **)((ulonglong)*(uint *)(*piVar47 + 0x10) * 4))(uVar17);
                uVar19 = (undefined4)((ulonglong)uVar17 >> 0x20);
              }
            }
            if (cStack_169 < '\0') {
              unnamed_function_14769(pauStack_174);
            }
            cStack_169 = '\x05';
            uStack_16f = 0;
            pauStack_174 = pauVar13;
            uStack_170 = uVar14;
            appauStack_18[0] = &pauStack_174;
            unnamed_function_945(&uStack_1c8,&ppauStack_10,appauStack_18);
            if (uStack_140._4_4_ != (undefined1 (*) [16])0x0) {
              *(int *)(*uStack_140._4_4_ + 4) = *(int *)(*uStack_140._4_4_ + 4) + 1;
            }
            *(undefined1 (**) [16])((int)(int *)uStack_1c8 + 0x1c) = (undefined1 (*) [16])uStack_140
            ;
            piVar47 = *(int **)((int)(int *)uStack_1c8 + 0x20);
            *(undefined1 (**) [16])((int)(int *)uStack_1c8 + 0x20) = uStack_140._4_4_;
            if ((piVar47 != (int *)0x0) &&
               (iVar40 = piVar47[1], piVar47[1] = iVar40 + -1, iVar40 == 0)) {
              uVar17 = CONCAT44(uVar19,piVar47);
              (**(code **)((ulonglong)*(uint *)(*piVar47 + 8) * 4))(uVar17);
              uVar19 = (undefined4)((ulonglong)uVar17 >> 0x20);
              iVar40 = piVar47[2];
              if ((iVar40 == 0) || (piVar47[2] = iVar40 + -1, iVar40 == 0)) {
                uVar17 = CONCAT44(uVar19,piVar47);
                (**(code **)((ulonglong)*(uint *)(*piVar47 + 0x10) * 4))(uVar17);
                uVar19 = (undefined4)((ulonglong)uVar17 >> 0x20);
              }
            }
            if (cStack_169 < '\0') {
              unnamed_function_14769(pauStack_174);
            }
            cStack_169 = '\x05';
            uStack_16f = 0;
            pauStack_174 = pauVar11;
            uStack_170 = uVar12;
            appauStack_18[0] = &pauStack_174;
            unnamed_function_945(&uStack_1c8,&ppauStack_10,appauStack_18);
            if (piStack_134 != (undefined4 *)0x0) {
              piStack_134[1] = piStack_134[1] + 1;
            }
            *(undefined4 **)((int)(int *)uStack_1c8 + 0x1c) = puStack_138;
            piVar47 = *(int **)((int)(int *)uStack_1c8 + 0x20);
            *(int **)((int)(int *)uStack_1c8 + 0x20) = piStack_134;
            if ((piVar47 != (int *)0x0) &&
               (iVar40 = piVar47[1], piVar47[1] = iVar40 + -1, iVar40 == 0)) {
              uVar17 = CONCAT44(uVar19,piVar47);
              (**(code **)((ulonglong)*(uint *)(*piVar47 + 8) * 4))(uVar17);
              uVar19 = (undefined4)((ulonglong)uVar17 >> 0x20);
              iVar40 = piVar47[2];
              if ((iVar40 == 0) || (piVar47[2] = iVar40 + -1, iVar40 == 0)) {
                uVar17 = CONCAT44(uVar19,piVar47);
                (**(code **)((ulonglong)*(uint *)(*piVar47 + 0x10) * 4))(uVar17);
                uVar19 = (undefined4)((ulonglong)uVar17 >> 0x20);
              }
            }
            if (cStack_169 < '\0') {
              unnamed_function_14769(pauStack_174);
            }
            if (iVar18 == 1) {
              uStack_17c = 0;
              puStack_180 = &uStack_17c;
              if (uStack_c._4_4_ != (int *)0x0) {
                puVar45 = (undefined8 *)
                          unnamed_function_943
                                    (&puStack_180,(undefined1 (*) [16])uStack_c,&puStack_180);
                *(undefined8 **)(puVar45 + 1) = &uStack_17c;
                puVar37 = puVar45;
                do {
                  puStack_180 = puVar37;
                  puVar37 = *(undefined8 **)puStack_180;
                } while (puVar37 != (undefined8 *)0x0);
                uStack_17c = CONCAT44(uStack_c._4_4_,puVar45);
              }
              iStack_18c = export::_Znwm(0x220);
              lStack_188 = -0x7ffffddffffffdf0;
              memory_copy(0,0,0x210,0x121bf9,iStack_18c);
              *(undefined1 *)(iStack_18c + 0x210) = 0;
              iStack_198 = export::_Znwm(0x350);
              lStack_194 = -0x7ffffcaffffffcc0;
              memory_copy(0,0,0x340,0x124155,iStack_198);
              *(undefined1 *)(iStack_198 + 0x340) = 0;
              unnamed_function_6783(&pauStack_174,&puStack_180,&iStack_18c,&iStack_198);
              piVar47 = uStack_150._4_4_;
              uStack_150._0_4_ = pauStack_174;
              uVar17 = CONCAT17((undefined1)uStack_16d,
                                CONCAT16(uStack_16e,
                                         CONCAT15(uStack_16f,CONCAT14(uStack_170,pauStack_174))));
              pauStack_174 = (undefined1 (*) [16])0x0;
              uStack_170 = 0;
              uStack_16f = 0;
              uStack_16e = 0;
              uStack_16d = uStack_16d & 0xffffff00;
              uStack_150._4_4_ = (int *)((ulonglong)uVar17 >> 0x20);
              if (piVar47 != (int *)0x0) {
                iVar40 = piVar47[1];
                piVar47[1] = iVar40 + -1;
                if (iVar40 == 0) {
                  uVar17 = CONCAT44(uVar19,piVar47);
                  (**(code **)((ulonglong)*(uint *)(*piVar47 + 8) * 4))(uVar17);
                  uVar19 = (undefined4)((ulonglong)uVar17 >> 0x20);
                  iVar40 = piVar47[2];
                  if ((iVar40 == 0) || (piVar47[2] = iVar40 + -1, iVar40 == 0)) {
                    uVar17 = CONCAT44(uVar19,piVar47);
                    (**(code **)((ulonglong)*(uint *)(*piVar47 + 0x10) * 4))(uVar17);
                    uVar19 = (undefined4)((ulonglong)uVar17 >> 0x20);
                  }
                }
                piVar47 = (int *)CONCAT13((undefined1)uStack_16d,
                                          CONCAT12(uStack_16e,CONCAT11(uStack_16f,uStack_170)));
                if ((piVar47 != (int *)0x0) &&
                   (iVar40 = piVar47[1], piVar47[1] = iVar40 + -1, iVar40 == 0)) {
                  uVar17 = CONCAT44(uVar19,piVar47);
                  (**(code **)((ulonglong)*(uint *)(*piVar47 + 8) * 4))(uVar17);
                  uVar19 = (undefined4)((ulonglong)uVar17 >> 0x20);
                  iVar40 = piVar47[2];
                  if ((iVar40 == 0) || (piVar47[2] = iVar40 + -1, iVar40 == 0)) {
                    uVar17 = CONCAT44(uVar19,piVar47);
                    (**(code **)((ulonglong)*(uint *)(*piVar47 + 0x10) * 4))(uVar17);
                    uVar19 = (undefined4)((ulonglong)uVar17 >> 0x20);
                  }
                }
              }
              if (lStack_194 < 0) {
                unnamed_function_14769(iStack_198);
              }
              if (lStack_188 < 0) {
                unnamed_function_14769(iStack_18c);
              }
              uStack_1c8 = CONCAT44(uStack_1c8._4_4_,&puStack_180);
              unnamed_function_947(&uStack_1c8,(undefined4)uStack_17c);
              dVar34 = 2.1;
            }
            else {
              uStack_1a0 = 0;
              puStack_1a4 = &uStack_1a0;
              if (uStack_c._4_4_ != (int *)0x0) {
                puVar45 = (undefined8 *)
                          unnamed_function_943
                                    (&puStack_1a4,(undefined1 (*) [16])uStack_c,&puStack_1a4);
                *(undefined8 **)(puVar45 + 1) = &uStack_1a0;
                puVar37 = puVar45;
                do {
                  puStack_1a4 = puVar37;
                  puVar37 = *(undefined8 **)puStack_1a4;
                } while (puVar37 != (undefined8 *)0x0);
                uStack_1a0 = CONCAT44(uStack_c._4_4_,puVar45);
              }
              iStack_1b0 = export::_Znwm(0xe0);
              lStack_1ac = -0x7fffff1fffffff28;
              memory_copy(0,0,0xd8,0x121e0a,iStack_1b0);
              *(undefined1 *)(iStack_1b0 + 0xd8) = 0;
              iStack_1bc = export::_Znwm(0x180);
              lStack_1b8 = -0x7ffffe7ffffffe8c;
              memory_copy(0,0,0x174,0x124496,iStack_1bc);
              *(undefined1 *)(iStack_1bc + 0x174) = 0;
              unnamed_function_6783(&pauStack_174,&puStack_1a4,&iStack_1b0,&iStack_1bc);
              piVar47 = uStack_150._4_4_;
              uStack_150._0_4_ = pauStack_174;
              uVar17 = CONCAT17((undefined1)uStack_16d,
                                CONCAT16(uStack_16e,
                                         CONCAT15(uStack_16f,CONCAT14(uStack_170,pauStack_174))));
              pauStack_174 = (undefined1 (*) [16])0x0;
              uStack_170 = 0;
              uStack_16f = 0;
              uStack_16e = 0;
              uStack_16d = uStack_16d & 0xffffff00;
              uStack_150._4_4_ = (int *)((ulonglong)uVar17 >> 0x20);
              if (piVar47 != (int *)0x0) {
                iVar40 = piVar47[1];
                piVar47[1] = iVar40 + -1;
                if (iVar40 == 0) {
                  uVar17 = CONCAT44(uVar19,piVar47);
                  (**(code **)((ulonglong)*(uint *)(*piVar47 + 8) * 4))(uVar17);
                  uVar19 = (undefined4)((ulonglong)uVar17 >> 0x20);
                  iVar40 = piVar47[2];
                  if ((iVar40 == 0) || (piVar47[2] = iVar40 + -1, iVar40 == 0)) {
                    uVar17 = CONCAT44(uVar19,piVar47);
                    (**(code **)((ulonglong)*(uint *)(*piVar47 + 0x10) * 4))(uVar17);
                    uVar19 = (undefined4)((ulonglong)uVar17 >> 0x20);
                  }
                }
                piVar47 = (int *)CONCAT13((undefined1)uStack_16d,
                                          CONCAT12(uStack_16e,CONCAT11(uStack_16f,uStack_170)));
                if ((piVar47 != (int *)0x0) &&
                   (iVar40 = piVar47[1], piVar47[1] = iVar40 + -1, iVar40 == 0)) {
                  uVar17 = CONCAT44(uVar19,piVar47);
                  (**(code **)((ulonglong)*(uint *)(*piVar47 + 8) * 4))(uVar17);
                  uVar19 = (undefined4)((ulonglong)uVar17 >> 0x20);
                  iVar40 = piVar47[2];
                  if ((iVar40 == 0) || (piVar47[2] = iVar40 + -1, iVar40 == 0)) {
                    uVar17 = CONCAT44(uVar19,piVar47);
                    (**(code **)((ulonglong)*(uint *)(*piVar47 + 0x10) * 4))(uVar17);
                    uVar19 = (undefined4)((ulonglong)uVar17 >> 0x20);
                  }
                }
              }
              if (lStack_1b8 < 0) {
                unnamed_function_14769(iStack_1bc);
              }
              if (lStack_1ac < 0) {
                unnamed_function_14769(iStack_1b0);
              }
              uStack_1c8 = CONCAT44(uStack_1c8._4_4_,&puStack_1a4);
              unnamed_function_947(&uStack_1c8,(undefined4)uStack_1a0);
              dVar34 = 1.8;
            }
            ((undefined1 (*) [16])uStack_150)[10][1] = 0;
            ((undefined1 (*) [16])uStack_150)[2][0] = 1;
            uStack_170 = 0;
            uStack_16f = 0;
            uStack_16e = 0;
            uStack_16d = 0;
            cStack_169 = 0;
            pauStack_174 = (undefined1 (*) [16])&uStack_170;
            pauVar23 = (undefined1 (*) [16])export::_Znwm(0xd0);
            uVar17 = uStack_1c8;
            *(undefined4 *)*pauVar23 = 0x175b6c;
            *(undefined8 *)(*pauVar23 + 4) = 0;
            memory_fill(0,0xc0,0,pauVar23 + 1);
            *(double *)(pauVar23[2] + 8) = dVar50;
            *(double *)pauVar23[2] = auVar51._8_8_;
            *(double *)(pauVar23[1] + 8) = auVar51._0_8_;
            pauVar23[1][0] = 7;
            cStack_1bd = '\x06';
            uStack_1c8._7_1_ = SUB81(uVar17,7);
            uStack_1c8._0_7_ = (uint7)CONCAT24(uVar10,pauVar49);
            puStack_1c = &uStack_1c8;
            unnamed_function_945(appauStack_18,&pauStack_174,&puStack_1c);
            ppauVar15 = appauStack_18[0];
            appauStack_18[0][7] = pauVar23 + 1;
            pauVar38 = ppauVar15[8];
            ppauVar15[8] = pauVar23;
            if ((pauVar38 != (undefined1 (*) [16])0x0) &&
               (iVar40 = *(int *)(*pauVar38 + 4), *(int *)(*pauVar38 + 4) = iVar40 + -1, iVar40 == 0
               )) {
              uVar17 = CONCAT44(uVar19,pauVar38);
              (**(code **)((ulonglong)*(uint *)(*(int *)*pauVar38 + 8) * 4))(uVar17);
              uVar19 = (undefined4)((ulonglong)uVar17 >> 0x20);
              iVar40 = *(int *)(*pauVar38 + 8);
              if ((iVar40 == 0) || (*(int *)(*pauVar38 + 8) = iVar40 + -1, iVar40 == 0)) {
                uVar17 = CONCAT44(uVar19,pauVar38);
                (**(code **)((ulonglong)*(uint *)(*(int *)*pauVar38 + 0x10) * 4))(uVar17);
                uVar19 = (undefined4)((ulonglong)uVar17 >> 0x20);
              }
            }
            if (cStack_1bd < '\0') {
              unnamed_function_14769((int *)uStack_1c8);
            }
            cStack_1bd = '\x05';
            uVar9 = uStack_1c8 >> 0x28;
            uStack_1c8._0_5_ = CONCAT14(uVar14,pauVar13);
            uStack_1c8 = CONCAT35((int3)uVar9,(undefined5)uStack_1c8) & 0xffff00ffffffffff;
            puStack_1c = &uStack_1c8;
            unnamed_function_945(appauStack_18,&pauStack_174,&puStack_1c);
            ppauVar15 = appauStack_18[0];
            pauVar23 = uStack_140._4_4_;
            if (uStack_140._4_4_ != (undefined1 (*) [16])0x0) {
              *(int *)(*uStack_140._4_4_ + 4) = *(int *)(*uStack_140._4_4_ + 4) + 1;
            }
            appauStack_18[0][7] = (undefined1 (*) [16])uStack_140;
            pauVar38 = ppauVar15[8];
            ppauVar15[8] = pauVar23;
            if ((pauVar38 != (undefined1 (*) [16])0x0) &&
               (iVar40 = *(int *)(*pauVar38 + 4), *(int *)(*pauVar38 + 4) = iVar40 + -1, iVar40 == 0
               )) {
              uVar17 = CONCAT44(uVar19,pauVar38);
              (**(code **)((ulonglong)*(uint *)(*(int *)*pauVar38 + 8) * 4))(uVar17);
              uVar19 = (undefined4)((ulonglong)uVar17 >> 0x20);
              iVar40 = *(int *)(*pauVar38 + 8);
              if ((iVar40 == 0) || (*(int *)(*pauVar38 + 8) = iVar40 + -1, iVar40 == 0)) {
                uVar17 = CONCAT44(uVar19,pauVar38);
                (**(code **)((ulonglong)*(uint *)(*(int *)*pauVar38 + 0x10) * 4))(uVar17);
                uVar19 = (undefined4)((ulonglong)uVar17 >> 0x20);
              }
            }
            if (cStack_1bd < '\0') {
              unnamed_function_14769((int *)uStack_1c8);
            }
            uStack_1d0 = 0;
            pauStack_1d4 = (undefined1 (*) [16])&uStack_1d0;
            if (CONCAT13(cStack_169,uStack_16d._1_3_) != 0) {
              pauVar38 = (undefined1 (*) [16])
                         unnamed_function_943
                                   (&pauStack_1d4,
                                    CONCAT13((undefined1)uStack_16d,
                                             CONCAT12(uStack_16e,CONCAT11(uStack_16f,uStack_170))),
                                    &pauStack_1d4);
              *(undefined1 (**) [16])((int)*pauVar38 + 8) = (undefined1 (*) [16])&uStack_1d0;
              pauVar23 = pauVar38;
              do {
                pauStack_1d4 = pauVar23;
                pauVar23 = *(undefined1 (**) [16])*pauStack_1d4;
              } while (pauVar23 != (undefined1 (*) [16])0x0);
              uStack_1d0 = CONCAT44(CONCAT13(cStack_169,uStack_16d._1_3_),pauVar38);
            }
            iStack_1e0 = export::_Znwm(0xe0);
            lStack_1dc = -0x7fffff1fffffff28;
            memory_copy(0,0,0xd8,0x121e0a,iStack_1e0);
            *(undefined1 *)(iStack_1e0 + 0xd8) = 0;
            iStack_1ec = export::_Znwm(0x110);
            lStack_1e8 = -0x7ffffeeffffffef3;
            memory_copy(0,0,0x10d,0x123413,iStack_1ec);
            *(undefined1 *)(iStack_1ec + 0x10d) = 0;
            unnamed_function_6783(&uStack_1c8,&pauStack_1d4,&iStack_1e0,&iStack_1ec);
            piVar47 = piStack_144;
            uVar9 = uStack_1c8;
            uStack_1c8 = 0;
            iStack_148 = (int)uVar9;
            piStack_144 = (int *)(uVar9 >> 0x20);
            if (piVar47 != (int *)0x0) {
              iVar40 = piVar47[1];
              piVar47[1] = iVar40 + -1;
              if (iVar40 == 0) {
                uVar17 = CONCAT44(uVar19,piVar47);
                (**(code **)((ulonglong)*(uint *)(*piVar47 + 8) * 4))(uVar17);
                uVar19 = (undefined4)((ulonglong)uVar17 >> 0x20);
                iVar40 = piVar47[2];
                if ((iVar40 == 0) || (piVar47[2] = iVar40 + -1, iVar40 == 0)) {
                  uVar17 = CONCAT44(uVar19,piVar47);
                  (**(code **)((ulonglong)*(uint *)(*piVar47 + 0x10) * 4))(uVar17);
                  uVar19 = (undefined4)((ulonglong)uVar17 >> 0x20);
                }
              }
              piVar47 = uStack_1c8._4_4_;
              if ((uStack_1c8._4_4_ != (int *)0x0) &&
                 (iVar40 = uStack_1c8._4_4_[1], uStack_1c8._4_4_[1] = iVar40 + -1, iVar40 == 0)) {
                uVar17 = CONCAT44(uVar19,uStack_1c8._4_4_);
                (**(code **)((ulonglong)*(uint *)(*uStack_1c8._4_4_ + 8) * 4))(uVar17);
                uVar19 = (undefined4)((ulonglong)uVar17 >> 0x20);
                iVar40 = piVar47[2];
                if ((iVar40 == 0) || (piVar47[2] = iVar40 + -1, iVar40 == 0)) {
                  uVar17 = CONCAT44(uVar19,piVar47);
                  (**(code **)((ulonglong)*(uint *)(*piVar47 + 0x10) * 4))(uVar17);
                  uVar19 = (undefined4)((ulonglong)uVar17 >> 0x20);
                }
              }
            }
            if (lStack_1e8 < 0) {
              unnamed_function_14769(iStack_1ec);
            }
            if (lStack_1dc < 0) {
              unnamed_function_14769(iStack_1e0);
            }
            appauStack_18[0] = &pauStack_1d4;
            unnamed_function_947(appauStack_18,(undefined4)uStack_1d0);
            *(undefined1 *)(iStack_148 + 0x72) = 0;
            *(undefined1 *)(iStack_148 + 0x20) = 1;
            *(undefined1 *)(iStack_148 + 0xa1) = 0;
            *(undefined4 *)(iStack_148 + 0x30) = 2;
            *(undefined4 *)(iStack_148 + 0x18) = 1;
            piVar47 = (int *)export::_Znwm(0x3b8);
            *piVar47 = 0x1758f8;
            piVar47[1] = 0;
            piVar47[2] = 0;
            piVar42 = piVar47 + 4;
            unnamed_function_689(piVar42,param1_02 + 0x11,&uStack_150);
            piVar48 = (int *)piVar47[6];
            if (piVar48 == (int *)0x0) {
              piVar47[5] = (int)piVar42;
              piVar47[1] = piVar47[1] + 1;
              piVar47[2] = piVar47[2] + 1;
              piVar47[6] = (int)piVar47;
code_r0x8101bf39:
              iVar40 = piVar47[1];
              piVar47[1] = iVar40 + -1;
              if (iVar40 == 0) {
                uVar17 = CONCAT44(uVar19,piVar47);
                (**(code **)((ulonglong)*(uint *)(*piVar47 + 8) * 4))(uVar17);
                uVar19 = (undefined4)((ulonglong)uVar17 >> 0x20);
                iVar40 = piVar47[2];
                if ((iVar40 == 0) || (piVar47[2] = iVar40 + -1, iVar40 == 0)) {
                  uVar17 = CONCAT44(uVar19,piVar47);
                  (**(code **)((ulonglong)*(uint *)(*piVar47 + 0x10) * 4))(uVar17);
                  uVar19 = (undefined4)((ulonglong)uVar17 >> 0x20);
                }
              }
            }
            else if (piVar48[1] == -1) {
              piVar47[5] = (int)piVar42;
              piVar47[1] = piVar47[1] + 1;
              piVar47[2] = piVar47[2] + 1;
              piVar47[6] = (int)piVar47;
              iVar40 = piVar48[2];
              if ((iVar40 == 0) || (piVar48[2] = iVar40 + -1, iVar40 == 0)) {
                uVar17 = CONCAT44(uVar19,piVar48);
                (**(code **)((ulonglong)*(uint *)(*piVar48 + 0x10) * 4))(uVar17);
                uVar19 = (undefined4)((ulonglong)uVar17 >> 0x20);
              }
              goto code_r0x8101bf39;
            }
            piVar48 = piStack_15c;
            piStack_160 = piVar42;
            if ((piStack_15c != (int *)0x0) &&
               (iVar40 = piStack_15c[1], piStack_15c[1] = iVar40 + -1, iVar40 == 0)) {
              iVar40 = *piStack_15c;
              uVar17 = CONCAT44(uVar19,piStack_15c);
              piStack_15c = piVar47;
              (**(code **)((ulonglong)*(uint *)(iVar40 + 8) * 4))(uVar17);
              uVar19 = (undefined4)((ulonglong)uVar17 >> 0x20);
              iVar40 = piVar48[2];
              if ((iVar40 == 0) || (piVar48[2] = iVar40 + -1, piVar47 = piStack_15c, iVar40 == 0)) {
                uVar17 = CONCAT44(uVar19,piVar48);
                (**(code **)((ulonglong)*(uint *)(*piVar48 + 0x10) * 4))(uVar17);
                uVar19 = (undefined4)((ulonglong)uVar17 >> 0x20);
                piVar47 = piStack_15c;
              }
            }
            piStack_15c = piVar47;
            piVar47 = (int *)export::_Znwm(0x3b8);
            *piVar47 = 0x1758f8;
            piVar47[1] = 0;
            piVar47[2] = 0;
            piVar42 = piVar47 + 4;
            unnamed_function_689(piVar42,param1_02 + 0x11,&iStack_148);
            piVar48 = (int *)piVar47[6];
            if (piVar48 == (int *)0x0) {
              piVar47[5] = (int)piVar42;
              piVar47[1] = piVar47[1] + 1;
              piVar47[2] = piVar47[2] + 1;
              piVar47[6] = (int)piVar47;
code_r0x8101c0a3:
              iVar40 = piVar47[1];
              piVar47[1] = iVar40 + -1;
              if (iVar40 == 0) {
                uVar17 = CONCAT44(uVar19,piVar47);
                (**(code **)((ulonglong)*(uint *)(*piVar47 + 8) * 4))(uVar17);
                uVar19 = (undefined4)((ulonglong)uVar17 >> 0x20);
                iVar40 = piVar47[2];
                if ((iVar40 == 0) || (piVar47[2] = iVar40 + -1, iVar40 == 0)) {
                  uVar17 = CONCAT44(uVar19,piVar47);
                  (**(code **)((ulonglong)*(uint *)(*piVar47 + 0x10) * 4))(uVar17);
                  uVar19 = (undefined4)((ulonglong)uVar17 >> 0x20);
                }
              }
            }
            else if (piVar48[1] == -1) {
              piVar47[5] = (int)piVar42;
              piVar47[1] = piVar47[1] + 1;
              piVar47[2] = piVar47[2] + 1;
              piVar47[6] = (int)piVar47;
              iVar40 = piVar48[2];
              if ((iVar40 == 0) || (piVar48[2] = iVar40 + -1, iVar40 == 0)) {
                uVar17 = CONCAT44(uVar19,piVar48);
                (**(code **)((ulonglong)*(uint *)(*piVar48 + 0x10) * 4))(uVar17);
                uVar19 = (undefined4)((ulonglong)uVar17 >> 0x20);
              }
              goto code_r0x8101c0a3;
            }
            piVar48 = uStack_158._4_4_;
            uStack_158._0_4_ = piVar42;
            if ((uStack_158._4_4_ != (int *)0x0) &&
               (iVar40 = uStack_158._4_4_[1], uStack_158._4_4_[1] = iVar40 + -1, iVar40 == 0)) {
              iVar40 = *uStack_158._4_4_;
              uVar17 = CONCAT44(uVar19,uStack_158._4_4_);
              uStack_158._4_4_ = piVar47;
              (**(code **)((ulonglong)*(uint *)(iVar40 + 8) * 4))(uVar17);
              uVar19 = (undefined4)((ulonglong)uVar17 >> 0x20);
              iVar40 = piVar48[2];
              if ((iVar40 == 0) ||
                 (piVar48[2] = iVar40 + -1, piVar47 = uStack_158._4_4_, iVar40 == 0)) {
                uVar17 = CONCAT44(uVar19,piVar48);
                (**(code **)((ulonglong)*(uint *)(*piVar48 + 0x10) * 4))(uVar17);
                uVar19 = (undefined4)((ulonglong)uVar17 >> 0x20);
                piVar47 = uStack_158._4_4_;
              }
            }
            uStack_158._4_4_ = piVar47;
            *(double *)(piStack_160 + 0x1a) = dVar31;
            *(double *)(piStack_160 + 0x1c) = dVar31;
            *(double *)(piStack_160 + 0x1e) = dVar31;
            *(undefined1 *)((int)piStack_160 + 499) = 0;
            dVar34 = dVar31 * dVar34;
            *(double *)((int *)uStack_158 + 0x1a) = dVar34;
            *(double *)((int *)uStack_158 + 0x1c) = dVar34;
            *(double *)((int *)uStack_158 + 0x1e) = dVar34;
            *(undefined1 *)((int)(int *)uStack_158 + 499) = 0;
            uVar22 = *(undefined4 *)(*param1_02 + 0xf0);
            uStack_1c8._0_4_ = piStack_160;
            uStack_1c8._4_4_ = piStack_15c;
            if (piStack_15c != (int *)0x0) {
              piStack_15c[1] = piStack_15c[1] + 1;
            }
            unnamed_function_6805(uVar22,&uStack_1c8);
            piVar47 = uStack_1c8._4_4_;
            if ((uStack_1c8._4_4_ != (int *)0x0) &&
               (iVar40 = uStack_1c8._4_4_[1], uStack_1c8._4_4_[1] = iVar40 + -1, iVar40 == 0)) {
              uVar17 = CONCAT44(uVar19,uStack_1c8._4_4_);
              (**(code **)((ulonglong)*(uint *)(*uStack_1c8._4_4_ + 8) * 4))(uVar17);
              uVar19 = (undefined4)((ulonglong)uVar17 >> 0x20);
              iVar40 = piVar47[2];
              if ((iVar40 == 0) || (piVar47[2] = iVar40 + -1, iVar40 == 0)) {
                uVar17 = CONCAT44(uVar19,piVar47);
                (**(code **)((ulonglong)*(uint *)(*piVar47 + 0x10) * 4))(uVar17);
                uVar19 = (undefined4)((ulonglong)uVar17 >> 0x20);
              }
            }
            uVar22 = *(undefined4 *)(*param1_02 + 0xf0);
            uStack_1c8._0_4_ = (int *)uStack_158;
            uStack_1c8._4_4_ = uStack_158._4_4_;
            if (uStack_158._4_4_ != (int *)0x0) {
              uStack_158._4_4_[1] = uStack_158._4_4_[1] + 1;
            }
            unnamed_function_6805(uVar22,&uStack_1c8);
            piVar47 = uStack_1c8._4_4_;
            if ((uStack_1c8._4_4_ != (int *)0x0) &&
               (iVar40 = uStack_1c8._4_4_[1], uStack_1c8._4_4_[1] = iVar40 + -1, iVar40 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*uStack_1c8._4_4_ + 8) * 4))
                        (CONCAT44(uVar19,uStack_1c8._4_4_));
              iVar40 = piVar47[2];
              if ((iVar40 == 0) || (piVar47[2] = iVar40 + -1, iVar40 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar47 + 0x10) * 4))(piVar47);
              }
            }
            if (param1_02[5] == param1_02[6]) {
              iVar40 = param1_02[5];
              uVar20 = iVar40 + 1;
              if (0x1249249 < uVar20) {
                unnamed_function_201();
                do {
                  halt_trap();
                } while( true );
              }
              uVar21 = param1_02[6] << 1;
              if (uVar21 <= uVar20) {
                uVar21 = uVar20;
              }
              uVar20 = 0x1249249;
              if ((uint)param1_02[6] < 0x924924) {
                uVar20 = uVar21;
              }
              if (0x1249249 < uVar20) {
                unnamed_function_197();
                do {
                  halt_trap();
                } while( true );
              }
              iVar25 = export::_Znwm(uVar20 * 0xe0);
              auVar2._4_4_ = piStack_15c;
              auVar2._0_4_ = piStack_160;
              auVar2._8_4_ = (int *)uStack_158;
              auVar2._12_4_ = uStack_158._4_4_;
              piStack_160 = (int *)0x0;
              piStack_15c = (int *)0x0;
              uStack_158._0_4_ = (int *)0x0;
              uStack_158._4_4_ = (int *)0x0;
              pauVar23 = (undefined1 (*) [16])(iVar25 + iVar40 * 0xe0);
              *pauVar23 = auVar2;
              auVar5._4_4_ = uStack_150._4_4_;
              auVar5._0_4_ = (undefined1 (*) [16])uStack_150;
              auVar5._8_4_ = iStack_148;
              auVar5._12_4_ = piStack_144;
              uStack_150._0_4_ = (undefined1 (*) [16])0x0;
              uStack_150._4_4_ = (int *)0x0;
              iStack_148 = 0;
              piStack_144 = (int *)0x0;
              pauVar23[1] = auVar5;
              auVar8._4_4_ = uStack_140._4_4_;
              auVar8._0_4_ = (undefined1 (*) [16])uStack_140;
              auVar8._8_4_ = puStack_138;
              auVar8._12_4_ = piStack_134;
              uStack_140._0_4_ = (undefined1 (*) [16])0x0;
              uStack_140._4_4_ = (undefined1 (*) [16])0x0;
              puStack_138 = (undefined4 *)0x0;
              piStack_134 = (int *)0x0;
              pauVar23[2] = auVar8;
              memory_copy(0,0,0xb0,&dStack_130,pauVar23 + 3);
              piVar47 = param1_02 + 5;
              iVar40 = *piVar47;
              pauVar38 = pauVar23 + iVar40 * -0xe;
              if (iVar40 != 0) {
                puVar45 = (undefined8 *)*piVar41;
                puVar46 = puVar45 + iVar40 * 0x1c;
                puVar37 = puVar45;
                pauVar16 = pauVar38;
                do {
                  *(undefined8 *)*pauVar16 = *puVar37;
                  *puVar37 = 0;
                  *(undefined1 (*) [16])(*pauVar16 + 8) = *(undefined1 (*) [16])(puVar37 + 1);
                  *(undefined1 (*) [16])(puVar37 + 1) = ZEXT816(0);
                  *(undefined1 (*) [16])(pauVar16[1] + 8) = *(undefined1 (*) [16])(puVar37 + 3);
                  *(undefined1 (*) [16])(puVar37 + 3) = ZEXT816(0);
                  *(undefined4 *)(pauVar16[2] + 0xc) = *(undefined4 *)((int)puVar37 + 0x2c);
                  *(undefined4 *)(pauVar16[2] + 8) = *(undefined4 *)(puVar37 + 5);
                  *(undefined4 *)((int)puVar37 + 0x2c) = 0;
                  *(undefined4 *)(puVar37 + 5) = 0;
                  memory_copy(0,0,0xb0,puVar37 + 6,pauVar16 + 3);
                  pauVar16 = pauVar16 + 0xe;
                  puVar37 = puVar37 + 0x1c;
                } while (puVar37 != puVar46);
                do {
                  iVar40 = unnamed_function_3856(puVar45);
                  puVar45 = puVar45 + 0x1c;
                } while ((undefined8 *)(iVar40 + 0xe0) != puVar46);
              }
              *piVar47 = 0;
              iVar40 = *piVar41;
              *piVar47 = ((int)pauVar23 + (0xe0 - (int)pauVar38)) / 0xe0;
              *piVar41 = (int)pauVar38;
              param1_02[6] = uVar20;
              if (iVar40 != 0) {
                unnamed_function_14769(iVar40);
              }
            }
            else {
              pauVar23 = (undefined1 (*) [16])(*piVar41 + param1_02[5] * 0xe0);
              *(ulonglong *)*pauVar23 = CONCAT44(piStack_15c,piStack_160);
              piStack_160 = (int *)0x0;
              piStack_15c = (int *)0x0;
              auVar4._4_4_ = uStack_158._4_4_;
              auVar4._0_4_ = (int *)uStack_158;
              auVar4._8_4_ = (undefined1 (*) [16])uStack_150;
              auVar4._12_4_ = uStack_150._4_4_;
              *(undefined1 (*) [16])(*pauVar23 + 8) = auVar4;
              uStack_158._0_4_ = (int *)0x0;
              uStack_158._4_4_ = (int *)0x0;
              uStack_150._0_4_ = (undefined1 (*) [16])0x0;
              uStack_150._4_4_ = (int *)0x0;
              auVar7._4_4_ = piStack_144;
              auVar7._0_4_ = iStack_148;
              auVar7._8_4_ = (undefined1 (*) [16])uStack_140;
              auVar7._12_4_ = uStack_140._4_4_;
              *(undefined1 (*) [16])(pauVar23[1] + 8) = auVar7;
              iStack_148 = 0;
              piStack_144 = (int *)0x0;
              uStack_140._0_4_ = (undefined1 (*) [16])0x0;
              uStack_140._4_4_ = (undefined1 (*) [16])0x0;
              *(int **)(pauVar23[2] + 0xc) = piStack_134;
              *(undefined4 **)(pauVar23[2] + 8) = puStack_138;
              piStack_134 = (int *)0x0;
              puStack_138 = (undefined4 *)0x0;
              memory_copy(0,0,0xb0,&dStack_130,pauVar23 + 3);
            }
            param1_02[5] = ((int)pauVar23 + (0xe0 - *piVar41)) / 0xe0;
            uStack_1c8 = CONCAT44(uStack_1c8._4_4_,&pauStack_174);
            unnamed_function_947
                      (&uStack_1c8,
                       CONCAT13((undefined1)uStack_16d,
                                CONCAT12(uStack_16e,CONCAT11(uStack_16f,uStack_170))));
            pauStack_174 = (undefined1 (*) [16])&ppauStack_10;
            unnamed_function_947(&pauStack_174,(undefined1 (*) [16])uStack_c);
            dVar43 = dVar43 + 1.0;
            unnamed_function_3856(&piStack_160);
            uVar39 = uVar39 + 1;
          } while (uVar39 != uVar44);
        }
        uStack_1f0 = 4;
        uStack_1f4 = 0x13447e;
        uStack_288 = 0x40013447e;
        param1_01 = (char *)unnamed_function_7014(param1_00,&uStack_288);
        uStack_1f8 = 6;
        uStack_1fc = 0x141076;
        uStack_290 = 0x600141076;
        uVar19 = unnamed_function_7014(param1_00,&uStack_290);
        dVar28 = unnamed_function_5753(uVar19);
        iVar18 = unnamed_function_5754(param1_01);
        if (iVar18 != 0) {
          if (*(int *)(*param1_02 + 0x264) == 0) {
            dVar31 = 0.0;
          }
          else {
            dVar31 = *(double *)(*(int *)(*param1_02 + 0x264) + 0x28);
          }
          piVar41 = (int *)0x1c0b78;
          if (*param1_01 == '\x04') {
            piVar41 = *(int **)(param1_01 + 0x18);
          }
          if (piVar41[1] != 0) {
            iVar18 = *piVar41;
            iVar40 = iVar18 + piVar41[1] * 0x28;
            uStack_200 = 6;
            uStack_204 = 0x154105;
            uVar39 = 1;
            if (1 < uVar44) {
              uVar39 = uVar44;
            }
            do {
              uStack_158._0_4_ = (int *)0x0;
              uStack_158._4_4_ = (int *)0x0;
              uStack_150._0_4_ = (undefined1 (*) [16])0x0;
              uStack_150._4_4_ = (int *)0x0;
              iStack_148 = 0;
              piStack_144 = (int *)0x0;
              uStack_140._0_4_ = (undefined1 (*) [16])0x0;
              uStack_140._4_4_ = (undefined1 (*) [16])0x0;
              piStack_160 = (int *)0x0;
              uStack_298 = CONCAT44(uStack_200,uStack_204);
              uVar19 = unnamed_function_7014(iVar18,&uStack_298);
              iVar25 = unnamed_function_5749(uVar19);
              if (iVar25 == 0) {
                dVar32 = unnamed_function_5753(uVar19);
              }
              else {
                lVar35 = unnamed_function_5751(uVar19);
                dVar32 = (double)lVar35;
              }
              piStack_160 = (int *)unnamed_function_5280(dVar32);
              uStack_208 = 6;
              uStack_20c = 0x1444c4;
              uStack_2a0 = 0x6001444c4;
              uVar19 = unnamed_function_7014(param1_00,&uStack_2a0);
              dVar32 = unnamed_function_5753(uVar19);
              uStack_210 = 5;
              uStack_214 = 0x143488;
              uStack_2a8 = 0x500143488;
              uVar19 = unnamed_function_7014(iVar18,&uStack_2a8);
              iVar25 = unnamed_function_5749(uVar19);
              if (iVar25 == 0) {
                dVar33 = unnamed_function_5753(uVar19);
              }
              else {
                lVar35 = unnamed_function_5751(uVar19);
                dVar33 = (double)lVar35;
              }
              iVar25 = unnamed_function_5280(dVar33);
              dVar33 = ((dVar32 + ((double)iVar25 * 360.0) / (double)uVar39) * 3.141592653589793) /
                       180.0;
              dVar32 = unnamed_function_14710(dVar33);
              iStack_148 = SUB84(dVar32,0);
              piStack_144 = (int *)((ulonglong)dVar32 >> 0x20);
              uStack_150 = unnamed_function_14698(dVar33);
              uStack_150 = -uStack_150;
              if (((double)(int)piStack_160 == dVar31) &&
                 (iVar25 = *(int *)(*param1_02 + 0x138), iVar25 != 0)) {
code_r0x8101c9ff:
                dVar32 = (*(double *)(iVar25 + 0x30) - dVar27) * uStack_150 +
                         dVar32 * (*(double *)(iVar25 + 0x40) - dVar29);
                if (dVar32 <= 0.0) {
                  dVar32 = 0.0;
                }
                dVar33 = dVar30;
                if (dVar32 <= dVar30) {
                  dVar33 = dVar32;
                }
                dVar32 = *(double *)(param1_02 + 0xe) + dVar33 / dVar26;
                uStack_158._0_4_ = SUB84(dVar32,0);
                uStack_158._4_4_ = (int *)((ulonglong)dVar32 >> 0x20);
                pauStack_174 = (undefined1 (*) [16])(param1_02[10] + param1_02[0xb] * 0x28);
                uStack_c._4_4_ = param1_02 + 10;
                uStack_c._0_4_ = (undefined1 (*) [16])&piStack_160;
                ppauStack_10 = &pauStack_174;
                if (param1_02[0xb] == param1_02[0xc]) {
                  uStack_140 = dVar28 / 100.0;
                  uStack_158 = dVar32;
                  unnamed_function_1160(&ppauStack_10);
                  pauVar49 = pauStack_174;
                }
                else {
                  *(double *)pauStack_174[2] = dVar28 / 100.0;
                  auVar6._8_4_ = iStack_148;
                  auVar6._0_8_ = uStack_150;
                  auVar6._12_4_ = piStack_144;
                  pauStack_174[1] = auVar6;
                  auVar3._4_4_ = piStack_15c;
                  auVar3._0_4_ = piStack_160;
                  auVar3._8_4_ = (int *)uStack_158;
                  auVar3._12_4_ = uStack_158._4_4_;
                  *pauStack_174 = auVar3;
                  pauVar49 = (undefined1 (*) [16])(pauStack_174[2] + 8);
                }
                param1_02[0xb] = ((int)pauVar49 - param1_02[10]) / 0x28;
              }
              else {
                iVar25 = *(int *)(*param1_02 + 0x180);
                if ((iVar25 != 0) &&
                   ((piVar41 = *(int **)(iVar25 + 0x14), piVar41 != (int *)0x0 &&
                    (*(int *)(iVar25 + 0x1c) != 0)))) {
                  piVar47 = (int *)((int)piVar41 - 1U & (uint)piStack_160);
                  uVar20 = popcnt(piVar41);
                  if ((uVar20 >= 2) && (piVar47 = piStack_160, piVar41 <= piStack_160)) {
                    piVar47 = (int *)((uint)piStack_160 % (uint)piVar41);
                  }
                  piVar42 = *(int **)(*(int *)(iVar25 + 0x10) + (int)piVar47 * 4);
                  if ((piVar42 != (int *)0x0) && (piVar42 = (int *)*piVar42, piVar42 != (int *)0x0))
                  {
                    do {
                      piVar48 = (int *)piVar42[1];
                      if (piStack_160 == piVar48) {
                        if ((int *)piVar42[2] == piStack_160) {
                          iVar25 = *(int *)(*(int *)(iVar25 + 4) + piVar42[3] * 8 + 4);
                          if (iVar25 != 0) {
                            iVar25 = *(int *)(iVar25 + 0x40);
                            goto code_r0x8101c9ff;
                          }
                          break;
                        }
                      }
                      else {
                        if (uVar20 < 2) {
                          piVar48 = (int *)((uint)piVar48 & (int)piVar41 - 1U);
                        }
                        else if (piVar41 <= piVar48) {
                          piVar48 = (int *)((uint)piVar48 % (uint)piVar41);
                        }
                        if (piVar48 != piVar47) break;
                      }
                      piVar42 = (int *)*piVar42;
                    } while (piVar42 != (int *)0x0);
                  }
                }
              }
              iVar18 = iVar18 + 0x28;
            } while (iVar18 != iVar40);
          }
        }
      }
    }
  }
  return;
}



/* F13870   WASM index 13870  Address 0x8101cafd */

void unnamed_function_13870(undefined4 *param1,int param2)

{
  char *pcVar1;
  int *piVar2;
  undefined8 *puVar3;
  undefined4 *param1_00;
  int *piVar4;
  int iVar5;
  int *piVar6;
  char *apcStack_30 [2];
  undefined4 *puStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  int *piStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  int iStack_c;
  char *pcStack_8;
  int *piStack_4;
  
  if (*(char *)(param2 + 0xa0) == '\x01') {
    *param1 = *(undefined4 *)(param2 + 0xa4);
    iVar5 = *(int *)(param2 + 0xa8);
    param1[1] = iVar5;
    if (iVar5 != 0) {
      *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
    }
  }
  else {
    *(undefined1 *)(param2 + 0xa0) = 1;
    piVar2 = (int *)export::_Znwm(0x34);
    piVar2[3] = 0;
    piVar2[4] = 0;
    *piVar2 = 0x17439c;
    piVar2[1] = 1;
    piVar2[2] = 0;
    *(undefined1 (*) [16])(piVar2 + 5) = ZEXT816(0);
    *(undefined1 (*) [16])(piVar2 + 9) = ZEXT816(0);
    piVar6 = piVar2 + 3;
    *(int **)(param2 + 0xa4) = piVar6;
    piVar4 = *(int **)(param2 + 0xa8);
    *(int **)(param2 + 0xa8) = piVar2;
    if ((piVar4 != (int *)0x0) && (iVar5 = piVar4[1], piVar4[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
      iVar5 = piVar4[2];
      if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    iVar5 = *(int *)(param2 + 0xd0);
    piVar4 = *(int **)(param2 + 0xd4);
    if (piVar4 == (int *)0x0) {
      unnamed_function_4992(&pcStack_8);
    }
    else {
      piVar4[1] = piVar4[1] + 1;
      unnamed_function_4992(&pcStack_8);
      piVar4[1] = piVar4[1] + 1;
    }
    piVar2[1] = piVar2[1] + 1;
    iStack_c = 0x1d64a4;
    uStack_10 = 0x378a;
    piStack_18 = (int *)export::_Znwm(0x14);
    pcVar1 = pcStack_8;
    piStack_18[4] = (int)piVar2;
    piStack_18[3] = (int)piVar6;
    piStack_18[2] = (int)piVar4;
    piStack_18[1] = iVar5;
    *piStack_18 = param2;
    if (*pcStack_8 == '\x01') {
      if (pcStack_8[1] == '\0') {
        unnamed_function_13873(piStack_18);
      }
    }
    else {
      if (*(int *)(pcStack_8 + 0x40) == *(int *)(pcStack_8 + 0x44)) {
        puVar3 = (undefined8 *)unnamed_function_180(pcStack_8 + 0x3c,&piStack_18);
      }
      else {
        puVar3 = (undefined8 *)(*(int *)(pcStack_8 + 0x3c) + *(int *)(pcStack_8 + 0x40) * 0x10);
        *puVar3 = CONCAT44(uStack_14,piStack_18);
        *(undefined4 *)(puVar3 + 1) = uStack_10;
        *(int *)((int)puVar3 + 0xc) = iStack_c;
        if (*(int *)(iStack_c + 4) != 0) {
          uStack_10 = 0;
          iStack_c = 0x1743cc;
        }
        puVar3 = puVar3 + 2;
      }
      *(int *)(pcVar1 + 0x40) = (int)puVar3 - *(int *)(pcVar1 + 0x3c) >> 4;
    }
    piVar2[1] = piVar2[1] + 1;
    iVar5 = 0x1d64b4;
    iStack_1c = 0x1d64b4;
    uStack_20 = 0x378b;
    param1_00 = (undefined4 *)export::_Znwm(8);
    param1_00[1] = piVar2;
    *param1_00 = piVar6;
    puStack_28 = param1_00;
    if (*pcStack_8 == '\x01') {
      if (pcStack_8[1] == '\x01') {
        apcStack_30[0] = *(char **)(pcStack_8 + 0x30);
        if (-1 < pcStack_8[0x3b]) {
          apcStack_30[0] = pcStack_8 + 0x30;
        }
        unnamed_function_7048(3,0x136dd5,apcStack_30);
        unnamed_function_192(param1_00);
      }
    }
    else {
      if (*(int *)(pcStack_8 + 0x4c) == *(int *)(pcStack_8 + 0x50)) {
        puVar3 = (undefined8 *)unnamed_function_180(pcStack_8 + 0x48,&puStack_28);
      }
      else {
        puVar3 = (undefined8 *)(*(int *)(pcStack_8 + 0x48) + *(int *)(pcStack_8 + 0x4c) * 0x10);
        *(undefined4 *)((int)puVar3 + 0xc) = 0x1d64b4;
        *puVar3 = CONCAT44(uStack_24,param1_00);
        *(undefined4 *)(puVar3 + 1) = 0x378b;
        iStack_1c = 0x1743cc;
        uStack_20 = 0;
        puVar3 = puVar3 + 2;
      }
      *(int *)(pcStack_8 + 0x4c) = (int)puVar3 - *(int *)(pcStack_8 + 0x48) >> 4;
      iVar5 = iStack_1c;
    }
    if (*(uint *)(iVar5 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar5 + 4) * 4))(puStack_28);
    }
    if (*(uint *)(iStack_c + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_c + 4) * 4))(piStack_18);
    }
    if ((piStack_4 != (int *)0x0) && (iVar5 = piStack_4[1], piStack_4[1] = iVar5 + -1, iVar5 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar5 = piStack_4[2];
      if ((iVar5 == 0) || (piStack_4[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
      }
    }
    *param1 = *(undefined4 *)(param2 + 0xa4);
    iVar5 = *(int *)(param2 + 0xa8);
    param1[1] = iVar5;
    if (iVar5 != 0) {
      *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
    }
    if ((piVar4 != (int *)0x0) && (iVar5 = piVar4[1], piVar4[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
      iVar5 = piVar4[2];
      if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    iVar5 = piVar2[1];
    piVar2[1] = iVar5 + -1;
    if (iVar5 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar5 = piVar2[2];
      if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
  }
  return;
}



/* F13871   WASM index 13871  Address 0x8101cf87 */

/* WARNING: Removing unreachable block (ram,0x8101d818) */
/* WARNING: Removing unreachable block (ram,0x8101d823) */
/* WARNING: Removing unreachable block (ram,0x8101d832) */
/* WARNING: Removing unreachable block (ram,0x8101d845) */
/* WARNING: Removing unreachable block (ram,0x8101d85d) */
/* WARNING: Removing unreachable block (ram,0x8101d869) */
/* WARNING: Removing unreachable block (ram,0x8101d85b) */
/* WARNING: Removing unreachable block (ram,0x8101d86c) */
/* WARNING: Removing unreachable block (ram,0x8101d843) */
/* WARNING: Removing unreachable block (ram,0x8101d830) */
/* WARNING: Removing unreachable block (ram,0x8101d87d) */
/* WARNING: Removing unreachable block (ram,0x8101d88a) */
/* WARNING: Removing unreachable block (ram,0x8101d89d) */
/* WARNING: Removing unreachable block (ram,0x8101d8b5) */
/* WARNING: Removing unreachable block (ram,0x8101d8c1) */
/* WARNING: Removing unreachable block (ram,0x8101d8b3) */
/* WARNING: Removing unreachable block (ram,0x8101d8c4) */
/* WARNING: Removing unreachable block (ram,0x8101d89b) */
/* WARNING: Removing unreachable block (ram,0x8101d888) */
/* WARNING: Removing unreachable block (ram,0x8101d8d5) */
/* WARNING: Removing unreachable block (ram,0x8101d8df) */
/* WARNING: Removing unreachable block (ram,0x8101d8f2) */
/* WARNING: Removing unreachable block (ram,0x8101d90a) */
/* WARNING: Removing unreachable block (ram,0x8101d916) */
/* WARNING: Removing unreachable block (ram,0x8101d908) */
/* WARNING: Removing unreachable block (ram,0x8101d919) */
/* WARNING: Removing unreachable block (ram,0x8101d8f0) */
/* WARNING: Removing unreachable block (ram,0x8101d8dd) */
/* WARNING: Removing unreachable block (ram,0x8101d928) */
/* WARNING: Removing unreachable block (ram,0x8101d93a) */
/* WARNING: Removing unreachable block (ram,0x8101d937) */
/* WARNING: Type propagation algorithm not settling */

void unnamed_function_13871(undefined4 *****param1,undefined1 (*param2) [16])

{
  char cVar1;
  char cVar2;
  bool bVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined4 ***pppuVar7;
  undefined4 in_register_20000004;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined4 in_register_20000014;
  int iVar10;
  undefined4 uVar11;
  undefined4 ******ppppppuVar12;
  undefined4 *****pppppuVar13;
  undefined4 uVar14;
  char *pcVar15;
  undefined1 (*pauVar16) [16];
  double dVar17;
  double dVar18;
  longlong lVar19;
  undefined4 ****ppppuVar20;
  int *piVar21;
  int iVar22;
  int *piVar23;
  int iVar24;
  int *piVar25;
  undefined4 *****pppppuVar26;
  undefined4 **ppuVar27;
  undefined4 ***pppuVar28;
  double dVar29;
  undefined4 ***pppuVar30;
  undefined4 ***pppuVar31;
  undefined4 ***pppuVar32;
  undefined4 ***pppuVar33;
  undefined4 *****pppppuVar34;
  undefined4 *puVar35;
  undefined4 ******ppppppuVar36;
  undefined2 *puVar37;
  undefined4 *******pppppppuVar38;
  undefined4 ****ppppuVar39;
  undefined4 ***pppuVar40;
  undefined4 ***pppuVar41;
  uint uVar42;
  undefined1 auVar43 [16];
  undefined8 uStack_3f0;
  undefined8 uStack_3e8;
  undefined8 uStack_3e0;
  undefined8 uStack_3d8;
  undefined8 uStack_3d0;
  double dStack_3c8;
  undefined4 *****pppppuStack_3c0;
  undefined2 uStack_3b8;
  undefined1 uStack_3b6;
  undefined1 uStack_3b5;
  undefined4 uStack_3b4;
  int iStack_3b0;
  undefined4 uStack_3ac;
  undefined1 uStack_3a8;
  undefined4 uStack_3a0;
  undefined4 uStack_39c;
  undefined4 uStack_398;
  undefined4 uStack_394;
  undefined4 uStack_390;
  undefined4 uStack_38c;
  undefined1 auStack_388 [16];
  undefined4 uStack_378;
  int *piStack_374;
  undefined4 uStack_370;
  int *piStack_36c;
  undefined4 uStack_368;
  int *piStack_364;
  undefined4 uStack_360;
  undefined4 uStack_35c;
  undefined1 auStack_358 [16];
  undefined1 auStack_348 [12];
  int *piStack_33c;
  undefined8 uStack_338;
  undefined8 uStack_330;
  undefined8 uStack_328;
  undefined8 uStack_320;
  undefined8 uStack_318;
  undefined8 uStack_310;
  undefined8 uStack_308;
  undefined8 uStack_300;
  undefined8 uStack_2f8;
  undefined8 uStack_2f0;
  undefined8 uStack_2e8;
  undefined8 uStack_2e0;
  undefined8 uStack_2d8;
  undefined8 uStack_2d0;
  undefined8 uStack_2c8;
  undefined8 uStack_2c0;
  undefined8 uStack_2b8;
  undefined8 uStack_2b0;
  undefined8 uStack_2a8;
  undefined8 uStack_2a0;
  undefined8 uStack_298;
  undefined8 uStack_290;
  undefined8 uStack_288;
  undefined8 uStack_280;
  undefined8 uStack_278;
  undefined8 uStack_270;
  undefined8 uStack_268;
  undefined8 uStack_260;
  undefined8 uStack_258;
  undefined8 uStack_250;
  undefined8 uStack_248;
  undefined8 uStack_240;
  undefined8 uStack_238;
  undefined8 uStack_230;
  undefined8 uStack_228;
  undefined8 uStack_220;
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  int iStack_1b8;
  undefined4 uStack_1b4;
  double dStack_1b0;
  undefined8 uStack_1a8;
  undefined1 auStack_1a0 [8];
  undefined8 uStack_198;
  undefined4 *****pppppuStack_190;
  undefined4 *****pppppuStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  int *piStack_17c;
  undefined4 uStack_178;
  int *piStack_174;
  undefined4 uStack_170;
  int *piStack_16c;
  undefined4 uStack_168;
  int *piStack_164;
  undefined4 ***pppuStack_160;
  undefined4 ***pppuStack_15c;
  int iStack_158;
  undefined4 ***pppuStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 *****pppppuStack_140;
  int iStack_13c;
  undefined4 *****pppppuStack_138;
  undefined4 *****pppppuStack_134;
  longlong lStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined4 uStack_118;
  int *piStack_114;
  undefined4 uStack_110;
  int *piStack_10c;
  undefined4 **ppuStack_108;
  undefined4 **ppuStack_104;
  undefined4 *******apppppppuStack_100 [2];
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined4 ******ppppppuStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 *******apppppppuStack_c4 [2];
  char cStack_b9;
  int *piStack_b8;
  undefined4 uStack_b4;
  undefined4 *****pppppuStack_b0;
  undefined4 *****pppppuStack_ac;
  longlong lStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined4 uStack_90;
  int *piStack_8c;
  undefined4 uStack_88;
  int iStack_84;
  undefined4 **ppuStack_80;
  undefined4 **ppuStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined1 auStack_68 [16];
  undefined4 *****pppppuStack_58;
  undefined4 *****pppppuStack_54;
  undefined4 *****pppppuStack_50;
  undefined4 *****pppppuStack_4c;
  undefined4 *****pppppuStack_48;
  undefined4 *****pppppuStack_44;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 *****pppppuStack_2c;
  undefined1 auStack_28 [4];
  int *piStack_24;
  undefined1 auStack_20 [16];
  undefined4 *******pppppppuStack_10;
  undefined4 ******ppppppuStack_c;
  undefined4 *****pppppuStack_8;
  
  dVar18 = 0.0;
  iVar10 = unnamed_function_5754(param2);
  if (iVar10 == 0) {
    return;
  }
  if (*(char *)(param1 + 0x21) == '\0') {
    unnamed_function_13870(auStack_28,param1);
    if ((piStack_24 != (int *)0x0) &&
       (iVar10 = piStack_24[1], piStack_24[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))
                (CONCAT44(in_register_20000004,piStack_24));
      iVar10 = piStack_24[2];
      if ((iVar10 == 0) || (piStack_24[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(piStack_24);
      }
    }
    if (param1[0x23] == param1[0x24]) {
      ppppuVar39 = (undefined4 ****)unnamed_function_551(param1 + 0x22,param2);
    }
    else {
      pauVar16 = (undefined1 (*) [16])(param1[0x22] + (int)param1[0x23] * 10);
      *pauVar16 = *param2;
      *(undefined4 ****)pauVar16[1] = *(undefined4 ****)param2[1];
      pppuVar28 = *(undefined4 ****)(param2[1] + 4);
      *(undefined4 ****)((int)pauVar16[1] + 4) = pppuVar28;
      if (pppuVar28 != (undefined4 ***)0x0) {
        pppuVar28[1] = (undefined4 **)((int)pppuVar28[1] + 1);
      }
      *(undefined4 ****)((int)pauVar16[1] + 8) = *(undefined4 ****)(param2[1] + 8);
      pppuVar28 = *(undefined4 ****)(param2[1] + 0xc);
      *(undefined4 ****)((int)pauVar16[1] + 0xc) = pppuVar28;
      if (pppuVar28 != (undefined4 ***)0x0) {
        pppuVar28[1] = (undefined4 **)((int)pppuVar28[1] + 1);
      }
      *(undefined4 ****)pauVar16[2] = *(undefined4 ****)param2[2];
      pppuVar28 = *(undefined4 ****)(param2[2] + 4);
      *(undefined4 ****)((int)pauVar16[2] + 4) = pppuVar28;
      if (pppuVar28 != (undefined4 ***)0x0) {
        pppuVar28[1] = (undefined4 **)((int)pppuVar28[1] + 1);
      }
      ppppuVar39 = (undefined4 ****)((int)pauVar16[2] + 8);
    }
    param1[0x23] = (undefined4 ****)(((int)ppppuVar39 - (int)param1[0x22]) / 0x28);
    return;
  }
  uStack_30 = 7;
  uStack_34 = 0x15411a;
  uStack_d8 = 0x70015411a;
  uVar11 = unnamed_function_7014(param2,&uStack_d8);
  iVar10 = unnamed_function_5749(uVar11);
  if (iVar10 == 0) {
    dVar17 = unnamed_function_5753(uVar11);
  }
  else {
    lVar19 = unnamed_function_5751(uVar11);
    dVar17 = (double)lVar19;
  }
  pppppuStack_2c = (undefined4 *****)unnamed_function_5280(dVar17);
  unnamed_function_13875(param1,pppppuStack_2c);
  uStack_38 = 3;
  uStack_3c = 0x1516b8;
  uStack_e0 = 0x3001516b8;
  uVar11 = unnamed_function_7014(param2,&uStack_e0);
  iVar10 = unnamed_function_5749(uVar11);
  if (iVar10 == 0) {
    dVar17 = unnamed_function_5753(uVar11);
  }
  else {
    lVar19 = unnamed_function_5751(uVar11);
    dVar17 = (double)lVar19;
  }
  iVar10 = unnamed_function_5280(dVar17);
  if (iVar10 < 1) {
    unnamed_function_13876(param1,pppppuStack_2c);
    return;
  }
  uStack_6c = 8;
  uStack_70 = 0x142eeb;
  uStack_e8 = 0x800142eeb;
  uVar11 = unnamed_function_7014(param2,&uStack_e8);
  unnamed_function_5011(auStack_68,uVar11);
  iVar10 = unnamed_function_5754(auStack_68);
  if (iVar10 == 0) {
    uStack_74 = 8;
    uStack_78 = 0x142eeb;
    uStack_f0 = 0x800142eeb;
    uVar11 = unnamed_function_7014(param2,&uStack_f0);
    iVar10 = unnamed_function_5749(uVar11);
    if (iVar10 == 0) {
      dVar18 = unnamed_function_5753(uVar11);
    }
    else {
      lVar19 = unnamed_function_5751(uVar11);
      dVar18 = (double)lVar19;
    }
    uVar14 = unnamed_function_5280(dVar18);
    uVar11 = (undefined4)((ulonglong)dVar18 >> 0x20);
    unnamed_function_4998(&pppppppuStack_10,uVar14);
    if ((char)pppppuStack_8 == '\x01') {
      pauVar16 = (undefined1 (*) [16])param1[0x2b];
      if (pauVar16 == (undefined1 (*) [16])0x0) {
        pauVar16 = (undefined1 (*) [16])export::_Znwm(0x20);
        *(undefined4 ****)((int)(pauVar16 + 1) + 0) = (undefined4 ***)0x0;
        *(undefined4 ****)((int)(pauVar16 + 1) + 4) = (undefined4 ***)0x0;
        *pauVar16 = ZEXT816(0);
        *(undefined4 ****)((int)(pauVar16 + 1) + 8) = (undefined4 ***)0x0;
        *(undefined4 ****)((int)(pauVar16 + 1) + 0xc) = (undefined4 ***)0x3f800000;
        param1[0x2b] = (undefined4 ****)pauVar16;
      }
      lVar19 = *(longlong *)(param1 + 0x2c) + 1;
      *(longlong *)(param1 + 0x2c) = lVar19;
      uStack_118 = *(undefined4 *)param2[1];
      piStack_114 = *(int **)(param2[1] + 4);
      uStack_a0 = SUB168(*param2,0);
      uStack_98 = SUB168(*param2,8);
      if (piStack_114 != (int *)0x0) {
        piStack_114[1] = piStack_114[1] + 1;
      }
      uStack_88 = *(undefined4 *)(param2[1] + 8);
      iStack_84 = *(int *)(param2[1] + 0xc);
      uVar9 = *(undefined8 *)(param2[1] + 8);
      if (iStack_84 != 0) {
        *(int *)(iStack_84 + 4) = *(int *)(iStack_84 + 4) + 1;
      }
      ppuStack_108 = *(undefined4 ***)param2[2];
      ppuStack_104 = *(undefined4 ***)(param2[2] + 4);
      if (ppuStack_104 != (undefined4 **)0x0) {
        ppuStack_104[1] = (undefined4 *)((int)ppuStack_104[1] + 1);
      }
      uStack_110 = (undefined4)uVar9;
      piStack_10c = (int *)((ulonglong)uVar9 >> 0x20);
      uStack_120 = uStack_98;
      uStack_128 = uStack_a0;
      pppppuVar26 = *(undefined4 ******)pauVar16[1];
      lStack_130 = lVar19;
      lStack_a8 = lVar19;
      uStack_90 = uStack_118;
      piStack_8c = piStack_114;
      ppuStack_80 = ppuStack_108;
      ppuStack_7c = ppuStack_104;
      if ((pppppuVar26 != (undefined4 *****)0x0) &&
         (*(undefined4 ****)((int)pauVar16[1] + 8) != (undefined4 ***)0x0)) {
        pppppuVar13 = (undefined4 *****)((uint)pppppuStack_2c & (int)pppppuVar26 - 1U);
        uVar42 = popcnt(pppppuVar26);
        if ((1 < uVar42) && (pppppuVar13 = pppppuStack_2c, pppppuVar26 <= pppppuStack_2c)) {
          pppppuVar13 = (undefined4 *****)((uint)pppppuStack_2c % (uint)pppppuVar26);
        }
        pppuVar28 = (*(undefined4 *****)((int)*pauVar16 + 0xc))[(int)pppppuVar13];
        if ((pppuVar28 != (undefined4 ***)0x0) &&
           (ppuVar27 = *pppuVar28, ppuVar27 != (undefined4 **)0x0)) {
          do {
            pppppuVar34 = (undefined4 *****)ppuVar27[1];
            if (pppppuStack_2c == pppppuVar34) {
              if ((undefined4 *****)ppuVar27[2] == pppppuStack_2c) {
                pppuVar28 = *(undefined4 ****)*pauVar16;
                puVar35 = ppuVar27[3];
                *(longlong *)(pppuVar28 + (int)puVar35 * 0xe + 2) = lVar19;
                unnamed_function_240(pppuVar28 + (int)puVar35 * 0xe + 4,&uStack_128);
                goto code_r0x8101d9bc;
              }
            }
            else {
              if (uVar42 < 2) {
                pppppuVar34 = (undefined4 *****)((uint)pppppuVar34 & (int)pppppuVar26 - 1U);
              }
              else if (pppppuVar26 <= pppppuVar34) {
                pppppuVar34 = (undefined4 *****)((uint)pppppuVar34 % (uint)pppppuVar26);
              }
              if (pppppuVar34 != pppppuVar13) break;
            }
            ppuVar27 = (undefined4 **)*ppuVar27;
          } while (ppuVar27 != (undefined4 **)0x0);
        }
      }
      pppuVar28 = *(undefined4 ****)((int)*pauVar16 + 4);
      pppppuStack_140 = &pppppuStack_2c;
      pppppuStack_134 = (undefined4 *****)((int)*pauVar16 + 0xc);
      unnamed_function_13129(&iStack_13c,&pppppuStack_134,&pppppuStack_2c,&pppppuStack_140);
      *(undefined4 ****)(iStack_13c + 0xc) = pppuVar28;
      if (*(undefined4 ****)((int)*pauVar16 + 4) == *(undefined4 ****)((int)*pauVar16 + 8)) {
        pppuVar28 = *(undefined4 ****)((int)*pauVar16 + 4);
        pppuVar30 = (undefined4 ***)((int)pppuVar28 + 1);
        if ((undefined4 ***)0x4924924 < pppuVar30) {
          unnamed_function_201();
          do {
            halt_trap();
          } while( true );
        }
        pppuVar40 = (undefined4 ***)((int)*(undefined4 ****)((int)*pauVar16 + 8) << 1);
        if (pppuVar40 <= pppuVar30) {
          pppuVar40 = pppuVar30;
        }
        pppuVar30 = (undefined4 ***)0x4924924;
        if (*(undefined4 ****)((int)*pauVar16 + 8) < (undefined4 ***)0x2492492) {
          pppuVar30 = pppuVar40;
        }
        if ((undefined4 ***)0x4924924 < pppuVar30) {
          unnamed_function_197();
          do {
            halt_trap();
          } while( true );
        }
        uVar8 = CONCAT44(uVar11,(int)pppuVar30 * 0x38);
        pppuStack_160 = (undefined4 ***)export::_Znwm((int)pppuVar30 * 0x38);
        uVar11 = (undefined4)((ulonglong)uVar8 >> 0x20);
        pppuVar31 = (undefined4 ***)((int)pppuStack_160 + (int)pppuVar28 * 0x38);
        *pppuVar31 = pppppuStack_2c;
        *(longlong *)(pppuVar31 + 2) = lStack_130;
        auVar43._8_8_ = uStack_120;
        auVar43._0_8_ = uStack_128;
        *(undefined1 (*) [16])(pppuVar31 + 4) = auVar43;
        auVar6._4_4_ = piStack_114;
        auVar6._0_4_ = uStack_118;
        auVar6._8_4_ = uStack_110;
        auVar6._12_4_ = piStack_10c;
        uStack_118 = 0;
        piStack_114 = (int *)0x0;
        uStack_110 = 0;
        piStack_10c = (int *)0x0;
        *(undefined1 (*) [16])(pppuVar31 + 8) = auVar6;
        uVar9 = CONCAT44(ppuStack_104,ppuStack_108);
        ppuStack_108 = (undefined4 **)0x0;
        ppuStack_104 = (undefined4 **)0x0;
        *(undefined8 *)(pppuVar31 + 0xc) = uVar9;
        iStack_158 = 1;
        pppuVar28 = *(undefined4 ****)*pauVar16;
        ppppuVar39 = (undefined4 ****)((int)*pauVar16 + 4);
        pppuVar41 = *ppppuVar39;
        pppuVar32 = pppuVar28 + (int)pppuVar41 * 0xe;
        pppuVar33 = pppuVar31 + (int)pppuVar41 * -0xe;
        pppuVar40 = pppuVar28;
        pppuVar7 = pppuVar33;
        pppuStack_15c = pppuVar31;
        pppuStack_154 = pppuVar30;
        if (pppuVar41 != (undefined4 ***)0x0) {
          do {
            *pppuVar7 = *pppuVar40;
            *(undefined8 *)(pppuVar7 + 2) = *(undefined8 *)(pppuVar40 + 2);
            *(undefined1 (*) [16])(pppuVar7 + 4) = *(undefined1 (*) [16])(pppuVar40 + 4);
            *(undefined1 (*) [16])(pppuVar7 + 8) = *(undefined1 (*) [16])(pppuVar40 + 8);
            *(undefined1 (*) [16])(pppuVar40 + 8) = ZEXT816(0);
            pppuVar7[0xd] = pppuVar40[0xd];
            pppuVar7[0xc] = pppuVar40[0xc];
            pppuVar40[0xd] = (undefined4 **)0x0;
            pppuVar40[0xc] = (undefined4 **)0x0;
            pppuVar7 = pppuVar7 + 0xe;
            pppuVar40 = pppuVar40 + 0xe;
          } while (pppuVar40 != pppuVar32);
        }
        for (; pppuVar28 != pppuVar32; pppuVar28 = pppuVar28 + 0xe) {
          ppuVar27 = pppuVar28[0xd];
          if ((ppuVar27 != (undefined4 **)0x0) &&
             (puVar35 = ppuVar27[1], ppuVar27[1] = (undefined4 *)((int)puVar35 + -1),
             puVar35 == (undefined4 *)0x0)) {
            uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),ppuVar27);
            (**(code **)((ulonglong)(uint)(*ppuVar27)[2] * 4))(uVar8);
            puVar35 = ppuVar27[2];
            if ((puVar35 == (undefined4 *)0x0) ||
               (ppuVar27[2] = (undefined4 *)((int)puVar35 + -1), puVar35 == (undefined4 *)0x0)) {
              uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),ppuVar27);
              (**(code **)((ulonglong)(uint)(*ppuVar27)[4] * 4))(uVar8);
            }
          }
          ppuVar27 = pppuVar28[0xb];
          if ((ppuVar27 != (undefined4 **)0x0) &&
             (puVar35 = ppuVar27[1], ppuVar27[1] = (undefined4 *)((int)puVar35 + -1),
             puVar35 == (undefined4 *)0x0)) {
            uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),ppuVar27);
            (**(code **)((ulonglong)(uint)(*ppuVar27)[2] * 4))(uVar8);
            puVar35 = ppuVar27[2];
            if ((puVar35 == (undefined4 *)0x0) ||
               (ppuVar27[2] = (undefined4 *)((int)puVar35 + -1), puVar35 == (undefined4 *)0x0)) {
              uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),ppuVar27);
              (**(code **)((ulonglong)(uint)(*ppuVar27)[4] * 4))(uVar8);
            }
          }
          ppuVar27 = pppuVar28[9];
          if ((ppuVar27 != (undefined4 **)0x0) &&
             (puVar35 = ppuVar27[1], ppuVar27[1] = (undefined4 *)((int)puVar35 + -1),
             puVar35 == (undefined4 *)0x0)) {
            uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),ppuVar27);
            (**(code **)((ulonglong)(uint)(*ppuVar27)[2] * 4))(uVar8);
            puVar35 = ppuVar27[2];
            if ((puVar35 == (undefined4 *)0x0) ||
               (ppuVar27[2] = (undefined4 *)((int)puVar35 + -1), puVar35 == (undefined4 *)0x0)) {
              uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),ppuVar27);
              (**(code **)((ulonglong)(uint)(*ppuVar27)[4] * 4))(uVar8);
            }
          }
          uVar11 = (undefined4)((ulonglong)uVar8 >> 0x20);
        }
        *ppppuVar39 = (undefined4 ***)0x0;
        pppuStack_160 = *(undefined4 ****)*pauVar16;
        *ppppuVar39 = (undefined4 ***)
                      (((int)pppuStack_15c + (iStack_158 * 0x38 - (int)pppuVar33)) / 0x38);
        *(undefined4 ****)*pauVar16 = pppuVar33;
        pppuVar28 = *(undefined4 ****)((int)*pauVar16 + 8);
        *(undefined4 ****)((int)*pauVar16 + 8) = pppuStack_154;
        iStack_158 = 0;
        pppuStack_15c = pppuStack_160;
        pppuStack_154 = pppuVar28;
        if (pppuStack_160 != (undefined4 ***)0x0) {
          unnamed_function_14769(pppuStack_160);
        }
      }
      else {
        pppuVar31 = *(undefined4 ****)*pauVar16 + (int)*(undefined4 ****)((int)*pauVar16 + 4) * 0xe;
        *pppuVar31 = pppppuStack_2c;
        *(longlong *)(pppuVar31 + 2) = lStack_130;
        auVar4._8_8_ = uStack_120;
        auVar4._0_8_ = uStack_128;
        *(undefined1 (*) [16])(pppuVar31 + 4) = auVar4;
        auVar5._4_4_ = piStack_114;
        auVar5._0_4_ = uStack_118;
        auVar5._8_4_ = uStack_110;
        auVar5._12_4_ = piStack_10c;
        *(undefined1 (*) [16])(pppuVar31 + 8) = auVar5;
        uStack_118 = 0;
        piStack_114 = (int *)0x0;
        uStack_110 = 0;
        piStack_10c = (int *)0x0;
        pppuVar31[0xd] = ppuStack_104;
        pppuVar31[0xc] = ppuStack_108;
        ppuStack_104 = (undefined4 **)0x0;
        ppuStack_108 = (undefined4 **)0x0;
      }
      *(undefined4 ****)((int)*pauVar16 + 4) =
           (undefined4 ***)(((int)pppuVar31 + (0x38 - (int)*(undefined4 ****)*pauVar16)) / 0x38);
code_r0x8101d9bc:
      ppuVar27 = ppuStack_104;
      if ((ppuStack_104 != (undefined4 **)0x0) &&
         (puVar35 = ppuStack_104[1], ppuStack_104[1] = (undefined4 *)((int)puVar35 + -1),
         puVar35 == (undefined4 *)0x0)) {
        uVar9 = CONCAT44(uVar11,ppuStack_104);
        (**(code **)((ulonglong)(uint)(*ppuStack_104)[2] * 4))(uVar9);
        uVar11 = (undefined4)((ulonglong)uVar9 >> 0x20);
        puVar35 = ppuVar27[2];
        if ((puVar35 == (undefined4 *)0x0) ||
           (ppuVar27[2] = (undefined4 *)((int)puVar35 + -1), puVar35 == (undefined4 *)0x0)) {
          uVar9 = CONCAT44(uVar11,ppuVar27);
          (**(code **)((ulonglong)(uint)(*ppuVar27)[4] * 4))(uVar9);
          uVar11 = (undefined4)((ulonglong)uVar9 >> 0x20);
        }
      }
      piVar21 = piStack_10c;
      if ((piStack_10c != (int *)0x0) &&
         (iVar10 = piStack_10c[1], piStack_10c[1] = iVar10 + -1, iVar10 == 0)) {
        uVar9 = CONCAT44(uVar11,piStack_10c);
        (**(code **)((ulonglong)*(uint *)(*piStack_10c + 8) * 4))(uVar9);
        uVar11 = (undefined4)((ulonglong)uVar9 >> 0x20);
        iVar10 = piVar21[2];
        if ((iVar10 == 0) || (piVar21[2] = iVar10 + -1, iVar10 == 0)) {
          uVar9 = CONCAT44(uVar11,piVar21);
          (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(uVar9);
          uVar11 = (undefined4)((ulonglong)uVar9 >> 0x20);
        }
      }
      piVar21 = piStack_114;
      if ((piStack_114 != (int *)0x0) &&
         (iVar10 = piStack_114[1], piStack_114[1] = iVar10 + -1, iVar10 == 0)) {
        uVar9 = CONCAT44(uVar11,piStack_114);
        (**(code **)((ulonglong)*(uint *)(*piStack_114 + 8) * 4))(uVar9);
        uVar11 = (undefined4)((ulonglong)uVar9 >> 0x20);
        iVar10 = piVar21[2];
        if ((iVar10 == 0) || (piVar21[2] = iVar10 + -1, iVar10 == 0)) {
          uVar9 = CONCAT44(uVar11,piVar21);
          (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(uVar9);
          uVar11 = (undefined4)((ulonglong)uVar9 >> 0x20);
        }
      }
      pppppuVar26 = pppppuStack_2c;
      ppppuVar39 = param1[0x34];
      ppppuVar20 = param1[0x35];
      if (ppppuVar20 != (undefined4 ****)0x0) {
        ppppuVar20[1] = (undefined4 ***)((int)ppppuVar20[1] + 2);
      }
      auStack_20 = *param2;
      iVar10 = *(int *)param2[1];
      piVar21 = *(int **)(param2[1] + 4);
      if (piVar21 != (int *)0x0) {
        piVar21[1] = piVar21[1] + 1;
      }
      iVar22 = *(int *)(param2[1] + 8);
      piVar23 = *(int **)(param2[1] + 0xc);
      if (piVar23 != (int *)0x0) {
        piVar23[1] = piVar23[1] + 1;
      }
      iVar24 = *(int *)param2[2];
      piVar25 = *(int **)(param2[2] + 4);
      if (piVar25 != (int *)0x0) {
        piVar25[1] = piVar25[1] + 1;
      }
      pppppuStack_ac = (undefined4 *****)0x1d64c4;
      pppppuStack_b0 = (undefined4 *****)0x378c;
      piStack_b8 = (int *)export::_Znwm(0x40);
      *(longlong *)(piStack_b8 + 4) = lVar19;
      piStack_b8[3] = (int)pppppuVar26;
      piStack_b8[2] = (int)ppppuVar20;
      piStack_b8[1] = (int)ppppuVar39;
      *piStack_b8 = (int)param1;
      piStack_b8[0xb] = (int)piVar21;
      piStack_b8[10] = iVar10;
      *(undefined1 (*) [16])(piStack_b8 + 6) = auStack_20;
      if (piVar21 != (int *)0x0) {
        piVar21[1] = piVar21[1] + 1;
      }
      piStack_b8[0xd] = (int)piVar23;
      piStack_b8[0xc] = iVar22;
      if (piVar23 != (int *)0x0) {
        piVar23[1] = piVar23[1] + 1;
      }
      piStack_b8[0xf] = (int)piVar25;
      piStack_b8[0xe] = iVar24;
      if ((piVar25 != (int *)0x0) && (piVar25[1] == -1)) {
        uVar9 = CONCAT44(uVar11,piVar25);
        (**(code **)((ulonglong)*(uint *)(*piVar25 + 8) * 4))(uVar9);
        uVar11 = (undefined4)((ulonglong)uVar9 >> 0x20);
        iVar10 = piVar25[2];
        if ((iVar10 == 0) || (piVar25[2] = iVar10 + -1, iVar10 == 0)) {
          uVar9 = CONCAT44(uVar11,piVar25);
          (**(code **)((ulonglong)*(uint *)(*piVar25 + 0x10) * 4))(uVar9);
          uVar11 = (undefined4)((ulonglong)uVar9 >> 0x20);
        }
      }
      if ((piVar23 != (int *)0x0) && (iVar10 = piVar23[1], piVar23[1] = iVar10 + -1, iVar10 == 0)) {
        uVar9 = CONCAT44(uVar11,piVar23);
        (**(code **)((ulonglong)*(uint *)(*piVar23 + 8) * 4))(uVar9);
        uVar11 = (undefined4)((ulonglong)uVar9 >> 0x20);
        iVar10 = piVar23[2];
        if ((iVar10 == 0) || (piVar23[2] = iVar10 + -1, iVar10 == 0)) {
          uVar9 = CONCAT44(uVar11,piVar23);
          (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar9);
          uVar11 = (undefined4)((ulonglong)uVar9 >> 0x20);
        }
      }
      if ((piVar21 != (int *)0x0) && (iVar10 = piVar21[1], piVar21[1] = iVar10 + -1, iVar10 == 0)) {
        uVar9 = CONCAT44(uVar11,piVar21);
        (**(code **)((ulonglong)*(uint *)(*piVar21 + 8) * 4))(uVar9);
        uVar11 = (undefined4)((ulonglong)uVar9 >> 0x20);
        iVar10 = piVar21[2];
        if ((iVar10 == 0) || (piVar21[2] = iVar10 + -1, iVar10 == 0)) {
          uVar9 = CONCAT44(uVar11,piVar21);
          (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(uVar9);
          uVar11 = (undefined4)((ulonglong)uVar9 >> 0x20);
        }
      }
      pppppppuVar38 = pppppppuStack_10;
      if (*(char *)pppppppuStack_10 == '\x01') {
        if (*(char *)((int)pppppppuStack_10 + 1) == '\0') {
          uVar9 = CONCAT44(uVar11,&piStack_b8);
          (**(code **)(ZEXT48(pppppuStack_b0) * 4))
                    (uVar9,CONCAT44(in_register_20000014,(char *)((int)pppppppuStack_10 + 2)));
          uVar11 = (undefined4)((ulonglong)uVar9 >> 0x20);
        }
      }
      else {
        if (pppppppuStack_10[5] == pppppppuStack_10[6]) {
          ppppppuVar12 = (undefined4 ******)unnamed_function_180(pppppppuStack_10 + 4,&piStack_b8);
        }
        else {
          ppppppuVar12 = pppppppuStack_10[4] + (int)pppppppuStack_10[5] * 4;
          *(ulonglong *)ppppppuVar12 = CONCAT44(uStack_b4,piStack_b8);
          ppppppuVar12[2] = pppppuStack_b0;
          ppppppuVar12[3] = pppppuStack_ac;
          if (pppppuStack_ac[1] != (undefined4 ****)0x0) {
            pppppuStack_b0 = (undefined4 *****)0x0;
            pppppuStack_ac = (undefined4 *****)0x1743cc;
          }
          ppppppuVar12 = ppppppuVar12 + 4;
        }
        pppppppuVar38[5] = (undefined4 ******)((int)ppppppuVar12 - (int)pppppppuVar38[4] >> 4);
      }
      if (pppppuStack_ac[1] != (undefined4 ****)0x0) {
        uVar9 = CONCAT44(uVar11,piStack_b8);
        (**(code **)(ZEXT48(pppppuStack_ac[1]) * 4))(uVar9);
        uVar11 = (undefined4)((ulonglong)uVar9 >> 0x20);
      }
      if ((ppppuVar20 != (undefined4 ****)0x0) &&
         (pppuVar28 = ppppuVar20[1], ppppuVar20[1] = (undefined4 ***)((int)pppuVar28 + -1),
         pppuVar28 == (undefined4 ***)0x0)) {
        uVar9 = CONCAT44(uVar11,ppppuVar20);
        (**(code **)(ZEXT48((*ppppuVar20)[2]) * 4))(uVar9);
        uVar11 = (undefined4)((ulonglong)uVar9 >> 0x20);
        pppuVar28 = ppppuVar20[2];
        if ((pppuVar28 == (undefined4 ***)0x0) ||
           (ppppuVar20[2] = (undefined4 ***)((int)pppuVar28 + -1), pppuVar28 == (undefined4 ***)0x0)
           ) {
          uVar9 = CONCAT44(uVar11,ppppuVar20);
          (**(code **)(ZEXT48((*ppppuVar20)[4]) * 4))(uVar9);
          uVar11 = (undefined4)((ulonglong)uVar9 >> 0x20);
        }
      }
    }
    else {
      uStack_c8 = 8;
      uStack_cc = 0x142eeb;
      uStack_f8 = 0x800142eeb;
      uVar14 = unnamed_function_7014(param2,&uStack_f8);
      unnamed_function_5761(apppppppuStack_c4,uVar14);
      apppppppuStack_100[0] = apppppppuStack_c4[0];
      if (-1 < cStack_b9) {
        apppppppuStack_100[0] = apppppppuStack_c4;
      }
      unnamed_function_7048(2,0x13656a,apppppppuStack_100);
      if (cStack_b9 < '\0') {
        unnamed_function_14769(apppppppuStack_c4[0]);
      }
    }
    ppppppuVar12 = ppppppuStack_c;
    if ((((char)pppppuStack_8 == '\x01') && (ppppppuStack_c != (undefined4 ******)0x0)) &&
       (pppppuVar26 = ppppppuStack_c[1],
       ppppppuStack_c[1] = (undefined4 *****)((int)pppppuVar26 + -1),
       pppppuVar26 == (undefined4 *****)0x0)) {
      uVar9 = CONCAT44(uVar11,ppppppuStack_c);
      (**(code **)(ZEXT48((*ppppppuStack_c)[2]) * 4))(uVar9);
      uVar11 = (undefined4)((ulonglong)uVar9 >> 0x20);
      pppppuVar26 = ppppppuVar12[2];
      if ((pppppuVar26 == (undefined4 *****)0x0) ||
         (ppppppuVar12[2] = (undefined4 *****)((int)pppppuVar26 + -1),
         pppppuVar26 == (undefined4 *****)0x0)) {
        uVar9 = CONCAT44(uVar11,ppppppuVar12);
        (**(code **)(ZEXT48((*ppppppuVar12)[4]) * 4))(uVar9);
        uVar11 = (undefined4)((ulonglong)uVar9 >> 0x20);
      }
    }
    goto code_r0x8102068d;
  }
  pppppuVar26 = (undefined4 *****)param1[0x14];
  if ((pppppuVar26 != (undefined4 *****)0x0) && (param1[0x16] != (undefined4 ****)0x0)) {
    pppppuVar13 = (undefined4 *****)((uint)pppppuStack_2c & (int)pppppuVar26 - 1U);
    uVar42 = popcnt(pppppuVar26);
    if ((1 < uVar42) && (pppppuVar13 = pppppuStack_2c, pppppuVar26 <= pppppuStack_2c)) {
      pppppuVar13 = (undefined4 *****)((uint)pppppuStack_2c % (uint)pppppuVar26);
    }
    if ((param1[0x13][(int)pppppuVar13] != (undefined4 ***)0x0) &&
       (ppuVar27 = *param1[0x13][(int)pppppuVar13], ppuVar27 != (undefined4 **)0x0)) {
      do {
        pppppuVar34 = (undefined4 *****)ppuVar27[1];
        if (pppppuStack_2c == pppppuVar34) {
          if ((undefined4 *****)ppuVar27[2] == pppppuStack_2c) {
            ppppuVar39 = param1[0x10];
            pppuVar28 = ppppuVar39[(int)ppuVar27[3] * 2 + 1];
            ppppuVar39[(int)ppuVar27[3] * 2 + 1] = (undefined4 ***)0x0;
            unnamed_function_13878(param1 + 0x10,&pppppuStack_2c);
            pppppuStack_134 = (undefined4 *****)0x4;
            pppppuStack_138 = (undefined4 *****)0x142bfb;
            uStack_1f8 = 0x400142bfb;
            bVar3 = false;
            uVar11 = unnamed_function_7014(auStack_68,&uStack_1f8);
            iVar10 = unnamed_function_5749(uVar11);
            if (iVar10 == 0) {
              dVar17 = unnamed_function_5753(uVar11);
            }
            else {
              lVar19 = unnamed_function_5751(uVar11);
              dVar17 = (double)lVar19;
            }
            ppuVar27 = (undefined4 **)unnamed_function_5280(dVar17);
            uVar11 = (undefined4)((ulonglong)dVar17 >> 0x20);
            if (ppuVar27 == pppuVar28[0x10]) {
              iStack_13c = 0xc;
              pppppuStack_140 = (undefined4 *****)0x144b03;
              uStack_200 = 0xc00144b03;
              uVar14 = unnamed_function_7014(param2,&uStack_200);
              dVar17 = unnamed_function_5753(uVar14);
              if (0.0 < dVar17) {
                uStack_144 = 0xc;
                uStack_148 = 0x144b03;
                uStack_208 = 0xc00144b03;
                uVar14 = unnamed_function_7014(param2,&uStack_208);
                dVar18 = unnamed_function_5753(uVar14);
              }
              bVar3 = false;
              if (dVar18 == *(double *)(pppuVar28 + 0x1e)) {
                unnamed_function_241(pppuVar28 + 6,auStack_68);
                uStack_14c = 8;
                uStack_150 = 0x142eeb;
                uStack_210 = 0x800142eeb;
                uVar11 = unnamed_function_7014(param2,&uStack_210);
                iVar10 = unnamed_function_5749(uVar11);
                if (iVar10 == 0) {
                  dVar18 = unnamed_function_5753(uVar11);
                }
                else {
                  lVar19 = unnamed_function_5751(uVar11);
                  dVar18 = (double)lVar19;
                }
                ppuVar27 = (undefined4 **)unnamed_function_5280(dVar18);
                pppuVar28[0x11] = ppuVar27;
                pppuStack_154 = (undefined4 ***)0xc;
                iStack_158 = 0x15167e;
                uStack_218 = 0xc0015167e;
                uVar11 = unnamed_function_7014(param2,&uStack_218);
                iVar10 = unnamed_function_5749(uVar11);
                if (iVar10 == 0) {
                  dVar18 = unnamed_function_5753(uVar11);
                }
                else {
                  lVar19 = unnamed_function_5751(uVar11);
                  dVar18 = (double)lVar19;
                }
                ppuVar27 = (undefined4 **)unnamed_function_5280(dVar18);
                pppuVar28[0x2a] = ppuVar27;
                pppuStack_15c = (undefined4 ***)0xa;
                pppuStack_160 = (undefined4 ***)0x134b0f;
                uStack_220 = 0xa00134b0f;
                uVar11 = (undefined4)((ulonglong)dVar18 >> 0x20);
                uVar14 = unnamed_function_7014(param2,&uStack_220);
                uVar14 = unnamed_function_5754(uVar14);
                *(char *)(pppuVar28 + 0x2b) = (char)uVar14;
                pppppuStack_18c = (undefined4 *****)0x8;
                pppppuStack_190 = (undefined4 *****)0x137f0c;
                uStack_228 = 0x800137f0c;
                uVar14 = unnamed_function_7014(param2,&uStack_228);
                iVar10 = unnamed_function_5754(uVar14);
                if (iVar10 == 0) {
                  uStack_168 = 0;
                  piStack_164 = (int *)0x0;
                  uStack_178 = 0;
                  piStack_174 = (int *)0x0;
                  uStack_170 = 0;
                  piStack_16c = (int *)0x0;
                  uStack_188 = 0;
                  uStack_184 = 0;
                  uStack_180 = 0;
                  piStack_17c = (int *)0x0;
                }
                else {
                  uStack_198._0_4_ = 0x137f0c;
                  uStack_198._4_4_ = (int *)0x8;
                  uStack_230 = uStack_198;
                  pauVar16 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_230);
                  auVar43 = *pauVar16;
                  uStack_188 = auVar43._0_4_;
                  uStack_184 = auVar43._4_4_;
                  uStack_180 = auVar43._8_4_;
                  piStack_17c = auVar43._12_4_;
                  uStack_178 = *(undefined4 *)pauVar16[1];
                  piStack_174 = *(int **)(pauVar16[1] + 4);
                  if (piStack_174 != (int *)0x0) {
                    piStack_174[1] = piStack_174[1] + 1;
                  }
                  uStack_170 = *(undefined4 *)(pauVar16[1] + 8);
                  piStack_16c = *(int **)(pauVar16[1] + 0xc);
                  if (piStack_16c != (int *)0x0) {
                    piStack_16c[1] = piStack_16c[1] + 1;
                  }
                  uStack_168 = *(undefined4 *)pauVar16[2];
                  piStack_164 = *(int **)(pauVar16[2] + 4);
                  if (piStack_164 != (int *)0x0) {
                    piStack_164[1] = piStack_164[1] + 1;
                  }
                }
                unnamed_function_241(pppuVar28 + 0x2c,&uStack_188);
                piVar21 = piStack_164;
                if ((piStack_164 != (int *)0x0) &&
                   (iVar10 = piStack_164[1], piStack_164[1] = iVar10 + -1, iVar10 == 0)) {
                  uVar9 = CONCAT44(uVar11,piStack_164);
                  (**(code **)((ulonglong)*(uint *)(*piStack_164 + 8) * 4))(uVar9);
                  uVar11 = (undefined4)((ulonglong)uVar9 >> 0x20);
                  iVar10 = piVar21[2];
                  if ((iVar10 == 0) || (piVar21[2] = iVar10 + -1, iVar10 == 0)) {
                    uVar9 = CONCAT44(uVar11,piVar21);
                    (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(uVar9);
                    uVar11 = (undefined4)((ulonglong)uVar9 >> 0x20);
                  }
                }
                piVar21 = piStack_16c;
                if ((piStack_16c != (int *)0x0) &&
                   (iVar10 = piStack_16c[1], piStack_16c[1] = iVar10 + -1, iVar10 == 0)) {
                  uVar9 = CONCAT44(uVar11,piStack_16c);
                  (**(code **)((ulonglong)*(uint *)(*piStack_16c + 8) * 4))(uVar9);
                  uVar11 = (undefined4)((ulonglong)uVar9 >> 0x20);
                  iVar10 = piVar21[2];
                  if ((iVar10 == 0) || (piVar21[2] = iVar10 + -1, iVar10 == 0)) {
                    uVar9 = CONCAT44(uVar11,piVar21);
                    (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(uVar9);
                    uVar11 = (undefined4)((ulonglong)uVar9 >> 0x20);
                  }
                }
                piVar21 = piStack_174;
                if ((piStack_174 != (int *)0x0) &&
                   (iVar10 = piStack_174[1], piStack_174[1] = iVar10 + -1, iVar10 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piStack_174 + 8) * 4))
                            (CONCAT44(uVar11,piStack_174));
                  iVar10 = piVar21[2];
                  if ((iVar10 == 0) || (piVar21[2] = iVar10 + -1, iVar10 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(piVar21);
                  }
                }
                auStack_1a0 = (undefined1  [8])0x300000000;
                auStack_1a0._0_4_ = 0x1516b8;
                uStack_238 = auStack_1a0;
                uVar11 = unnamed_function_7014(param2,&uStack_238);
                iVar10 = unnamed_function_5749(uVar11);
                if (iVar10 == 0) {
                  dVar18 = unnamed_function_5753(uVar11);
                }
                else {
                  lVar19 = unnamed_function_5751(uVar11);
                  dVar18 = (double)lVar19;
                }
                ppuVar27 = (undefined4 **)unnamed_function_5280(dVar18);
                pppuVar28[0x3d] = ppuVar27;
                ppuVar27 = pppuVar28[0x2a];
                if ((int)ppuVar27 < 1) {
                  if (pppuVar28[0x12] == (undefined4 **)0x2) {
                    uStack_1a8 = 0x200138cca;
                    uStack_248 = 0x200138cca;
                    uVar11 = unnamed_function_7014(auStack_68,&uStack_248);
                    iVar10 = unnamed_function_5749(uVar11);
                    if (iVar10 == 0) {
                      dVar18 = unnamed_function_5753(uVar11);
                    }
                    else {
                      lVar19 = unnamed_function_5751(uVar11);
                      dVar18 = (double)lVar19;
                    }
                    iVar10 = unnamed_function_5280(dVar18);
                    ppuVar27 = (undefined4 **)(int)FLOOR((double)iVar10 * 2.5);
                  }
                  else {
                    dStack_1b0 = 4.2446245916817e-314;
                    uStack_240 = 0x200138cca;
                    uVar11 = unnamed_function_7014(auStack_68,&uStack_240);
                    iVar10 = unnamed_function_5749(uVar11);
                    if (iVar10 == 0) {
                      dVar18 = unnamed_function_5753(uVar11);
                    }
                    else {
                      lVar19 = unnamed_function_5751(uVar11);
                      dVar18 = (double)lVar19;
                    }
                    ppuVar27 = (undefined4 **)unnamed_function_5280(dVar18);
                  }
                }
                pppuVar28[0x3e] = ppuVar27;
                uStack_1b4 = 0xc;
                iStack_1b8 = 0x13c098;
                uStack_250 = 0xc0013c098;
                uVar11 = unnamed_function_7014(param2,&uStack_250);
                dVar18 = unnamed_function_5753(uVar11);
                if (0.0 < dVar18) {
                  uStack_1bc = 0xc;
                  uStack_1c0 = 0x13c098;
                  uStack_260 = 0xc0013c098;
                  uVar11 = unnamed_function_7014(param2,&uStack_260);
                  dVar18 = unnamed_function_5753(uVar11);
                }
                else {
                  uStack_1c4 = 5;
                  uStack_1c8 = 0x13bfeb;
                  uStack_258 = 0x50013bfeb;
                  uVar11 = unnamed_function_7014(auStack_68,&uStack_258);
                  iVar10 = unnamed_function_5749(uVar11);
                  if (iVar10 == 0) {
                    dVar18 = unnamed_function_5753(uVar11);
                  }
                  else {
                    lVar19 = unnamed_function_5751(uVar11);
                    dVar18 = (double)lVar19;
                  }
                  iVar10 = unnamed_function_5280(dVar18);
                  dVar18 = (double)iVar10;
                }
                *(double *)(pppuVar28 + 0x40) = dVar18;
                uStack_1cc = 0xb;
                uStack_1d0 = 0x142cd4;
                uStack_268 = 0xb00142cd4;
                uVar11 = unnamed_function_7014(param2,&uStack_268);
                iVar10 = unnamed_function_5749(uVar11);
                if (iVar10 == 0) {
                  dVar18 = unnamed_function_5753(uVar11);
                }
                else {
                  lVar19 = unnamed_function_5751(uVar11);
                  dVar18 = (double)lVar19;
                }
                ppuVar27 = (undefined4 **)unnamed_function_5280(dVar18);
                pppuVar28[0x42] = ppuVar27;
                uStack_1d4 = 2;
                uStack_1d8 = 0x150296;
                uStack_270 = 0x200150296;
                pcVar15 = (char *)unnamed_function_7014(param2,&uStack_270);
                uStack_1dc = 2;
                uStack_1e0 = 0x14fe05;
                dVar17 = *(double *)(pcVar15 + 8);
                cVar1 = *pcVar15;
                uStack_278 = 0x20014fe05;
                pcVar15 = (char *)unnamed_function_7014(param2,&uStack_278);
                uStack_1e4 = 2;
                uStack_1e8 = 0x14fec9;
                dVar18 = *(double *)(pcVar15 + 8);
                cVar2 = *pcVar15;
                uStack_280 = 0x20014fec9;
                pcVar15 = (char *)unnamed_function_7014(param2,&uStack_280);
                dVar29 = *(double *)(pcVar15 + 8);
                ppuVar27 = pppuVar28[0x13];
                dVar17 = dVar17 / -100.0;
                if (cVar1 != '\x02') {
                  dVar17 = NAN;
                }
                *(double *)(ppuVar27 + 0xc) = dVar17;
                dVar18 = dVar18 / 100.0;
                if (cVar2 != '\x02') {
                  dVar18 = NAN;
                }
                if (*(char *)(pppuVar28 + 0x3c) == '\0') {
                  dVar18 = dVar18 + 1.0;
                }
                *(double *)(ppuVar27 + 0xe) = dVar18;
                dVar29 = dVar29 / 100.0;
                if (*pcVar15 != '\x02') {
                  dVar29 = NAN;
                }
                *(double *)(ppuVar27 + 0x10) = dVar29;
                *(undefined2 *)(pppuVar28 + 0x52) = 0;
                *(double *)(pppuVar28 + 0x44) = dVar17;
                *(double *)(pppuVar28 + 0x46) = dVar18;
                *(double *)(pppuVar28 + 0x48) = dVar29;
                *(double *)(pppuVar28 + 0x4a) = dVar17;
                *(double *)(pppuVar28 + 0x4c) = dVar18;
                *(double *)(pppuVar28 + 0x4e) = dVar29;
                pppuVar28[0x50] = (undefined4 **)0x0;
                pppuVar28[0x51] = (undefined4 **)0x40100000;
                uStack_1ec = 6;
                uStack_1f0 = 0x1444c4;
                uStack_288 = 0x6001444c4;
                uVar11 = unnamed_function_7014(param2,&uStack_288);
                iVar10 = unnamed_function_5749(uVar11);
                if (iVar10 == 0) {
                  dVar18 = unnamed_function_5753(uVar11);
                }
                else {
                  lVar19 = unnamed_function_5751(uVar11);
                  dVar18 = (double)lVar19;
                }
                iVar10 = unnamed_function_5280(dVar18);
                dVar17 = (double)(-0xb4 - iVar10) * 0.017453292519943295;
                *(double *)(pppuVar28 + 0x56) = dVar17;
                *(double *)(pppuVar28 + 300) = dVar17;
                *(double *)(pppuVar28 + 0x54) = dVar17;
                *(double *)(pppuVar28 + 0x18) = dVar17;
                uVar11 = (undefined4)((ulonglong)dVar18 >> 0x20);
                unnamed_function_4133
                          (pppuVar28[0x13] + 0x12,*(double *)(pppuVar28 + 0x16),dVar17,
                           *(double *)(pppuVar28 + 0x1a),pppuVar28[0x1c]);
                unnamed_function_13911(pppuVar28);
                pppuVar28[0x58] = (undefined4 **)0x0;
                pppuVar28[0x59] = (undefined4 **)0x0;
                *(undefined2 *)(pppuVar28 + 0xd9) = 0;
                *(undefined1 (*) [16])(pppuVar28 + 0x5a) = ZEXT816(0);
                if (*(char *)(pppuVar28 + 0xe2) == '\x01') {
                  *(undefined1 *)(pppuVar28 + 0xe2) = 0;
                }
                pppuVar28[0x9c] = (undefined4 **)0x0;
                pppuVar28[0x9d] = (undefined4 **)0x0;
                pppuVar28[0x99] = (undefined4 **)0x0;
                pppuVar28[0x96] = (undefined4 **)0x0;
                pppuVar28[0x97] = (undefined4 **)0x0;
                pppuVar28[0x94] = (undefined4 **)0x0;
                pppuVar28[0x95] = (undefined4 **)0xbff00000;
                pppuVar28[0x90] = (undefined4 **)0x0;
                *(undefined1 *)((int)pppuVar28 + 0x3fa) = 0;
                *(undefined2 *)(pppuVar28 + 0xfe) = 0;
                *(undefined2 *)(pppuVar28 + 0x9a) = 0x100;
                *(undefined1 *)(pppuVar28 + 0xaa) = 0;
                *(undefined1 *)(pppuVar28 + 0xa6) = 0;
                pppuVar28[0xa3] = (undefined4 **)0x0;
                pppuVar28[0xa4] = (undefined4 **)0x0;
                *(undefined1 *)(pppuVar28 + 0xa2) = 0;
                pppuVar28[0xa0] = (undefined4 **)0x0;
                pppuVar28[0xa1] = (undefined4 **)0x0;
                pppuVar28[0x9f] = (undefined4 **)0x0;
                *(undefined1 *)(pppuVar28 + 0x9e) = 0;
                dVar18 = unnamed_function_2003();
                *(undefined1 *)(pppuVar28 + 0xca) = 0;
                *(undefined1 *)(pppuVar28 + 0xbb) = 0;
                pppuVar28[0xa8] = (undefined4 **)0x0;
                pppuVar28[0xa9] = (undefined4 **)0x0;
                *(undefined1 *)((int)pppuVar28 + 0x299) = 0;
                *(undefined1 *)(pppuVar28 + 0xbe) = 0;
                pppuVar28[0xbc] = (undefined4 **)0x0;
                pppuVar28[0xbd] = (undefined4 **)0x0;
                pppuVar28[0xc1] = (undefined4 **)0x0;
                *(double *)(pppuVar28 + 0xe4) = dVar18 * 15.0;
                ppuVar27 = pppuVar28[0xc2];
                pppuVar28[0xc2] = (undefined4 **)0x1743cc;
                if (ppuVar27[1] != (undefined4 *)0x0) {
                  uVar9 = CONCAT44(uVar11,pppuVar28[0xbf]);
                  (**(code **)(ZEXT48(ppuVar27[1]) * 4))(uVar9);
                  uVar11 = (undefined4)((ulonglong)uVar9 >> 0x20);
                }
                pppuVar28[0xc6] = (undefined4 **)0x0;
                pppuVar28[199] = (undefined4 **)0xbff00000;
                pppuVar28[0xc4] = (undefined4 **)0x0;
                pppuVar28[0xc5] = (undefined4 **)0x0;
                ppuVar27 = pppuVar28[0xc9];
                pppuVar28[200] = (undefined4 **)0x0;
                pppuVar28[0xc9] = (undefined4 **)0x0;
                if ((ppuVar27 != (undefined4 **)0x0) &&
                   (puVar35 = ppuVar27[1], ppuVar27[1] = (undefined4 *)((int)puVar35 + -1),
                   puVar35 == (undefined4 *)0x0)) {
                  uVar9 = CONCAT44(uVar11,ppuVar27);
                  (**(code **)((ulonglong)(uint)(*ppuVar27)[2] * 4))(uVar9);
                  uVar11 = (undefined4)((ulonglong)uVar9 >> 0x20);
                  puVar35 = ppuVar27[2];
                  if ((puVar35 == (undefined4 *)0x0) ||
                     (ppuVar27[2] = (undefined4 *)((int)puVar35 + -1), puVar35 == (undefined4 *)0x0)
                     ) {
                    uVar9 = CONCAT44(uVar11,ppuVar27);
                    (**(code **)((ulonglong)(uint)(*ppuVar27)[4] * 4))(uVar9);
                    uVar11 = (undefined4)((ulonglong)uVar9 >> 0x20);
                  }
                }
                bVar3 = true;
                if (pppuVar28[0xac] != (undefined4 **)0x0) {
                  unnamed_function_6518(pppuVar28[0xac]);
                  bVar3 = true;
                }
              }
            }
            if (bVar3) {
              unnamed_function_13879(param1 + 1,&pppppuStack_2c,pppuVar28);
              goto code_r0x8102068d;
            }
            unnamed_function_13951(pppuVar28);
            (**(code **)(ZEXT48((*pppuVar28)[1]) * 4))(CONCAT44(uVar11,pppuVar28));
            break;
          }
        }
        else {
          if (uVar42 < 2) {
            pppppuVar34 = (undefined4 *****)((uint)pppppuVar34 & (int)pppppuVar26 - 1U);
          }
          else if (pppppuVar26 <= pppppuVar34) {
            pppppuVar34 = (undefined4 *****)((uint)pppppuVar34 % (uint)pppppuVar26);
          }
          if (pppppuVar34 != pppppuVar13) break;
        }
        ppuVar27 = (undefined4 **)*ppuVar27;
      } while (ppuVar27 != (undefined4 **)0x0);
    }
  }
  pppppuVar26 = pppppuStack_2c;
  ppppppuVar12 = (undefined4 ******)export::_Znwm(0x4b8);
  *(undefined1 *)(ppppppuVar12 + 2) = 0;
  ppppppuVar12[1] = (undefined4 *****)0x0;
  ppppppuVar12[3] = param1;
  *ppppppuVar12 = (undefined4 *****)0x1d6598;
  ppppppuVar12[4] = (undefined4 *****)*param1;
  *(undefined1 (*) [16])(ppppppuVar12 + 6) = auStack_68;
  ppppppuVar12[10] = pppppuStack_58;
  ppppppuVar12[0xb] = pppppuStack_54;
  if (pppppuStack_54 != (undefined4 *****)0x0) {
    pppppuStack_54[1] = (undefined4 ****)((int)pppppuStack_54[1] + 1);
  }
  ppppppuVar12[0xc] = pppppuStack_50;
  ppppppuVar12[0xd] = pppppuStack_4c;
  if (pppppuStack_4c != (undefined4 *****)0x0) {
    pppppuStack_4c[1] = (undefined4 ****)((int)pppppuStack_4c[1] + 1);
  }
  ppppppuVar12[0xe] = pppppuStack_48;
  ppppppuVar12[0xf] = pppppuStack_44;
  if (pppppuStack_44 != (undefined4 *****)0x0) {
    pppppuStack_44[1] = (undefined4 ****)((int)pppppuStack_44[1] + 1);
  }
  ppppppuVar12[0x1c] = (undefined4 *****)0x0;
  ppppppuVar12[0x1a] = (undefined4 *****)0x0;
  ppppppuVar12[0x1b] = (undefined4 *****)0x0;
  *(undefined1 (*) [16])(ppppppuVar12 + 0x16) = ZEXT816(0);
  *(undefined1 *)(ppppppuVar12 + 0x2c) = 0;
  *(undefined1 *)(ppppppuVar12 + 0x20) = 0;
  ppppppuVar12[0x1e] = (undefined4 *****)0x0;
  ppppppuVar12[0x1f] = (undefined4 *****)0x0;
  *(undefined1 (*) [16])(ppppppuVar12 + 0x10) = ZEXT816(0);
  ppppppuVar12[0x14] = (undefined4 *****)0x0;
  *(undefined1 (*) [16])(ppppppuVar12 + 0x22) = ZEXT816(0);
  *(undefined1 (*) [16])(ppppppuVar12 + 0x26) = ZEXT816(0);
  *(undefined8 *)((int)ppppppuVar12 + 0xa5) = 0;
  *(undefined1 (*) [16])(ppppppuVar12 + 0x2e) = ZEXT816(0);
  *(undefined1 (*) [16])(ppppppuVar12 + 0x32) = ZEXT816(0);
  *(undefined1 (*) [16])(ppppppuVar12 + 0x36) = ZEXT816(0);
  *(undefined1 *)(ppppppuVar12 + 0x3c) = 0;
  ppppppuVar12[0x42] = (undefined4 *****)0x0;
  ppppppuVar12[0x3d] = (undefined4 *****)0x0;
  ppppppuVar12[0x3e] = (undefined4 *****)0x0;
  ppppppuVar12[0x40] = (undefined4 *****)0x0;
  ppppppuVar12[0x41] = (undefined4 *****)0x0;
  ppppppuVar12[0x3a] = (undefined4 *****)0x0;
  ppppppuVar12[0x3b] = (undefined4 *****)0x3ff00000;
  *(undefined1 (*) [16])(ppppppuVar12 + 0x4c) = ZEXT816(0);
  *(undefined1 (*) [16])(ppppppuVar12 + 0x48) = ZEXT816(0);
  *(undefined1 (*) [16])(ppppppuVar12 + 0x44) = ZEXT816(0);
  ppppppuVar12[0x92] = (undefined4 *****)0x0;
  ppppppuVar12[0x93] = (undefined4 *****)0x0;
  *(undefined2 *)(ppppppuVar12 + 0x52) = 0;
  ppppppuVar12[0x50] = (undefined4 *****)0x0;
  ppppppuVar12[0x51] = (undefined4 *****)0x40100000;
  ppppppuVar12[0x60] = (undefined4 *****)0x0;
  ppppppuVar12[0x61] = (undefined4 *****)0x0;
  ppppppuVar12[0x62] = (undefined4 *****)0x0;
  *(undefined1 (*) [16])(ppppppuVar12 + 0x54) = ZEXT816(0);
  *(undefined1 (*) [16])(ppppppuVar12 + 0x58) = ZEXT816(0);
  *(undefined1 (*) [16])(ppppppuVar12 + 0x5c) = ZEXT816(0);
  memory_fill(0,0xb4,0,ppppppuVar12 + 100);
  ppppppuVar12[0xb4] = (undefined4 *****)0x0;
  ppppppuVar12[0xb5] = (undefined4 *****)0xffffffff;
  ppppppuVar12[0xb2] = (undefined4 *****)0x0;
  ppppppuVar12[0xb3] = (undefined4 *****)0x0;
  *(undefined1 *)(ppppppuVar12 + 0xb1) = 0;
  *(undefined2 *)(ppppppuVar12 + 0xa6) = 0;
  ppppppuVar12[0xa3] = (undefined4 *****)0x0;
  ppppppuVar12[0xa4] = (undefined4 *****)0x0;
  *(undefined1 *)(ppppppuVar12 + 0xa2) = 0;
  ppppppuVar12[0xa0] = (undefined4 *****)0x0;
  ppppppuVar12[0xa1] = (undefined4 *****)0x0;
  ppppppuVar12[0x9f] = (undefined4 *****)0x0;
  *(undefined1 *)(ppppppuVar12 + 0x9e) = 0;
  ppppppuVar12[0x9c] = (undefined4 *****)0x0;
  ppppppuVar12[0x9d] = (undefined4 *****)0x0;
  ppppppuVar12[0x94] = (undefined4 *****)0x0;
  ppppppuVar12[0x95] = (undefined4 *****)0xbff00000;
  *(undefined1 (*) [16])(ppppppuVar12 + 0x96) = ZEXT816(0);
  *(undefined2 *)(ppppppuVar12 + 0x9a) = 0;
  ppppppuVar12[0xa8] = (undefined4 *****)0x0;
  ppppppuVar12[0xa9] = (undefined4 *****)0x0;
  *(undefined1 (*) [16])(ppppppuVar12 + 0xaa) = ZEXT816(0);
  *(undefined1 *)(ppppppuVar12 + 0xae) = 0;
  ppppppuVar12[0xbc] = (undefined4 *****)0x0;
  ppppppuVar12[0xbd] = (undefined4 *****)0x0;
  *(undefined1 *)(ppppppuVar12 + 0xbe) = 0;
  *(undefined8 *)((int)ppppppuVar12 + 0x2e5) = 0;
  *(undefined1 (*) [16])(ppppppuVar12 + 0xb6) = ZEXT816(0);
  *(undefined1 *)(ppppppuVar12 + 0xe6) = 0;
  ppppppuVar12[0xe4] = (undefined4 *****)0x0;
  ppppppuVar12[0xe5] = (undefined4 *****)0x0;
  *(undefined1 *)(ppppppuVar12 + 0xe2) = 0;
  *(undefined1 *)(ppppppuVar12 + 0xda) = 0;
  *(undefined2 *)(ppppppuVar12 + 0xd9) = 0;
  ppppppuVar12[0xd8] = (undefined4 *****)0x0;
  *(undefined1 *)(ppppppuVar12 + 0xd6) = 0;
  *(undefined1 *)(ppppppuVar12 + 0xcc) = 0;
  ppppppuVar12[0xc6] = (undefined4 *****)0x0;
  ppppppuVar12[199] = (undefined4 *****)0xbff00000;
  ppppppuVar12[0xc4] = (undefined4 *****)0x0;
  ppppppuVar12[0xc5] = (undefined4 *****)0x0;
  ppppppuVar12[0xc2] = (undefined4 *****)0x1743cc;
  ppppppuVar12[0xc1] = (undefined4 *****)0x2186;
  *(undefined1 *)(ppppppuVar12 + 0xca) = 0;
  ppppppuVar12[200] = (undefined4 *****)0x0;
  ppppppuVar12[0xc9] = (undefined4 *****)0x0;
  *(undefined1 (*) [16])(ppppppuVar12 + 0xe8) = ZEXT816(0);
  *(undefined1 *)(ppppppuVar12 + 0xf0) = 0;
  *(undefined1 (*) [16])(ppppppuVar12 + 0xec) = ZEXT816(0);
  ppppppuVar12[0xfa] = (undefined4 *****)0x0;
  *(undefined1 (*) [16])(ppppppuVar12 + 0xf6) = ZEXT816(0);
  *(undefined1 (*) [16])(ppppppuVar12 + 0xf2) = ZEXT816(0);
  ppppppuVar12[0xfc] = (undefined4 *****)0x0;
  ppppppuVar12[0xfd] = (undefined4 *****)0x0;
  *(undefined4 *)((int)ppppppuVar12 + 0x3f7) = 0;
  ppppppuVar12[0xff] = (undefined4 *****)0xffffffff;
  *(undefined1 *)(ppppppuVar12 + 0x100) = 0;
  memory_fill(0,0x48,0,ppppppuVar12 + 0x102);
  pppppuVar13 = (undefined4 *****)export::_Znwm(0x10);
  *(undefined1 (*) [16])(ppppppuVar12 + 0x11a) = ZEXT816(0);
  *(undefined1 (*) [16])(ppppppuVar12 + 0x116) = ZEXT816(0);
  *(undefined1 *)(pppppuVar13 + 3) = 1;
  *pppppuVar13 = (undefined4 ****)0x1745a4;
  pppppuVar13[1] = (undefined4 ****)0x0;
  pppppuVar13[2] = (undefined4 ****)0x0;
  ppppppuVar12[0x115] = pppppuVar13;
  ppppppuVar12[0x124] = (undefined4 *****)0x0;
  ppppppuVar12[0x125] = (undefined4 *****)0x0;
  ppppppuVar12[0x122] = (undefined4 *****)0x0;
  ppppppuVar12[0x123] = (undefined4 *****)0x3ff00000;
  ppppppuVar12[0x120] = (undefined4 *****)0x0;
  ppppppuVar12[0x121] = (undefined4 *****)0x3ff00000;
  ppppppuVar12[0x11e] = (undefined4 *****)0x0;
  ppppppuVar12[0x11f] = (undefined4 *****)0x3ff00000;
  *(undefined1 (*) [16])(ppppppuVar12 + 0x126) = ZEXT816(0);
  ppppppuVar12[300] = (undefined4 *****)0x0;
  ppppppuVar12[0x12d] = (undefined4 *****)0x0;
  ppppppuVar12[0x12a] = (undefined4 *****)0x0;
  ppppppuVar12[299] = (undefined4 *****)0x3ff00000;
  ppppppuVar12[1] = pppppuVar26;
  ppppppuVar12[0x114] = pppppuVar13 + 3;
  uStack_144 = 0x142bfb;
  pppppuStack_140 = (undefined4 *****)0x4;
  uStack_268 = 0x400142bfb;
  ppppppuVar36 = ppppppuVar12 + 6;
  uVar11 = unnamed_function_7014(ppppppuVar36,&uStack_268);
  iVar10 = unnamed_function_5749(uVar11);
  if (iVar10 == 0) {
    dVar18 = unnamed_function_5753(uVar11);
  }
  else {
    lVar19 = unnamed_function_5751(uVar11);
    dVar18 = (double)lVar19;
  }
  pppppuVar26 = (undefined4 *****)unnamed_function_5280(dVar18);
  ppppppuVar12[0x10] = pppppuVar26;
  uStack_148 = 8;
  uStack_14c = 0x142eeb;
  uStack_270 = 0x800142eeb;
  uVar11 = unnamed_function_7014(param2,&uStack_270);
  iVar10 = unnamed_function_5749(uVar11);
  if (iVar10 == 0) {
    dVar18 = unnamed_function_5753(uVar11);
  }
  else {
    lVar19 = unnamed_function_5751(uVar11);
    dVar18 = (double)lVar19;
  }
  pppppuVar26 = (undefined4 *****)unnamed_function_5280(dVar18);
  ppppppuVar12[0x11] = pppppuVar26;
  uStack_150 = 4;
  pppuStack_154 = (undefined4 ***)0x13b777;
  uStack_278 = 0x40013b777;
  uVar11 = unnamed_function_7014(ppppppuVar36,&uStack_278);
  iVar10 = unnamed_function_5749(uVar11);
  if (iVar10 == 0) {
    dVar18 = unnamed_function_5753(uVar11);
  }
  else {
    lVar19 = unnamed_function_5751(uVar11);
    dVar18 = (double)lVar19;
  }
  pppppuVar26 = (undefined4 *****)unnamed_function_5280(dVar18);
  ppppppuVar12[0x12] = pppppuVar26;
  uVar11 = (undefined4)((ulonglong)dVar18 >> 0x20);
  unnamed_function_539(&pppppuStack_190);
  pppppuVar26 = ppppppuVar12[0x14];
  *(ulonglong *)(ppppppuVar12 + 0x13) = CONCAT44(pppppuStack_18c,pppppuStack_190);
  pppppuStack_190 = (undefined4 *****)0x0;
  pppppuStack_18c = (undefined4 *****)0x0;
  if (pppppuVar26 != (undefined4 *****)0x0) {
    ppppuVar39 = pppppuVar26[1];
    pppppuVar26[1] = (undefined4 ****)((int)ppppuVar39 + -1);
    if (ppppuVar39 == (undefined4 ****)0x0) {
      uVar9 = CONCAT44(uVar11,pppppuVar26);
      (**(code **)(ZEXT48((*pppppuVar26)[2]) * 4))(uVar9);
      uVar11 = (undefined4)((ulonglong)uVar9 >> 0x20);
      ppppuVar39 = pppppuVar26[2];
      if ((ppppuVar39 == (undefined4 ****)0x0) ||
         (pppppuVar26[2] = (undefined4 ****)((int)ppppuVar39 + -1),
         ppppuVar39 == (undefined4 ****)0x0)) {
        uVar9 = CONCAT44(uVar11,pppppuVar26);
        (**(code **)(ZEXT48((*pppppuVar26)[4]) * 4))(uVar9);
        uVar11 = (undefined4)((ulonglong)uVar9 >> 0x20);
      }
    }
    pppppuVar26 = pppppuStack_18c;
    if ((pppppuStack_18c != (undefined4 *****)0x0) &&
       (iVar10 = (int)pppppuStack_18c[1], pppppuStack_18c[1] = (undefined4 ****)(iVar10 + -1),
       iVar10 == 0)) {
      uVar9 = CONCAT44(uVar11,pppppuStack_18c);
      (**(code **)((ulonglong)*(uint *)((int)*pppppuStack_18c + 8) * 4))(uVar9);
      uVar11 = (undefined4)((ulonglong)uVar9 >> 0x20);
      iVar10 = (int)pppppuVar26[2];
      if ((iVar10 == 0) || (pppppuVar26[2] = (undefined4 ****)(iVar10 + -1), iVar10 == 0)) {
        uVar9 = CONCAT44(uVar11,pppppuVar26);
        (**(code **)((ulonglong)*(uint *)((int)*pppppuVar26 + 0x10) * 4))(uVar9);
        uVar11 = (undefined4)((ulonglong)uVar9 >> 0x20);
      }
    }
  }
  iStack_158 = 0xc;
  pppuStack_15c = (undefined4 ***)0x144b03;
  uStack_280 = 0xc00144b03;
  uVar14 = unnamed_function_7014(param2,&uStack_280);
  dVar18 = unnamed_function_5753(uVar14);
  if (0.0 < dVar18) {
    pppuStack_160 = (undefined4 ***)0xc;
    piStack_164 = (int *)0x144b03;
    uStack_288 = 0xc00144b03;
    uVar14 = unnamed_function_7014(param2,&uStack_288);
    dVar18 = unnamed_function_5753(uVar14);
  }
  else {
    dVar18 = 0.0;
  }
  *(double *)(ppppppuVar12 + 0x1e) = dVar18;
  uStack_1bc = 4;
  uStack_1c0 = 0x13d5b4;
  uStack_1a8 = 0;
  iStack_1b8 = CONCAT31(iStack_1b8._1_3_,2);
  _auStack_1a0 = ZEXT816(0);
  uStack_290 = 0x40013d5b4;
  dStack_1b0 = (double)(int)ppppppuVar12[0x11];
  uVar14 = unnamed_function_7014(ppppppuVar36,&uStack_290);
  unnamed_function_5008(&pppppuStack_190,&iStack_1b8,uVar14);
  unnamed_function_240(ppppppuVar12 + 0x20,&pppppuStack_190);
  piVar21 = piStack_16c;
  if ((piStack_16c != (int *)0x0) &&
     (iVar10 = piStack_16c[1], piStack_16c[1] = iVar10 + -1, iVar10 == 0)) {
    uVar9 = CONCAT44(uVar11,piStack_16c);
    (**(code **)((ulonglong)*(uint *)(*piStack_16c + 8) * 4))(uVar9);
    uVar11 = (undefined4)((ulonglong)uVar9 >> 0x20);
    iVar10 = piVar21[2];
    if ((iVar10 == 0) || (piVar21[2] = iVar10 + -1, iVar10 == 0)) {
      uVar9 = CONCAT44(uVar11,piVar21);
      (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(uVar9);
      uVar11 = (undefined4)((ulonglong)uVar9 >> 0x20);
    }
  }
  piVar21 = piStack_174;
  if ((piStack_174 != (int *)0x0) &&
     (iVar10 = piStack_174[1], piStack_174[1] = iVar10 + -1, iVar10 == 0)) {
    uVar9 = CONCAT44(uVar11,piStack_174);
    (**(code **)((ulonglong)*(uint *)(*piStack_174 + 8) * 4))(uVar9);
    uVar11 = (undefined4)((ulonglong)uVar9 >> 0x20);
    iVar10 = piVar21[2];
    if ((iVar10 == 0) || (piVar21[2] = iVar10 + -1, iVar10 == 0)) {
      uVar9 = CONCAT44(uVar11,piVar21);
      (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(uVar9);
      uVar11 = (undefined4)((ulonglong)uVar9 >> 0x20);
    }
  }
  piVar21 = piStack_17c;
  if ((piStack_17c != (int *)0x0) &&
     (iVar10 = piStack_17c[1], piStack_17c[1] = iVar10 + -1, iVar10 == 0)) {
    uVar9 = CONCAT44(uVar11,piStack_17c);
    (**(code **)((ulonglong)*(uint *)(*piStack_17c + 8) * 4))(uVar9);
    uVar11 = (undefined4)((ulonglong)uVar9 >> 0x20);
    iVar10 = piVar21[2];
    if ((iVar10 == 0) || (piVar21[2] = iVar10 + -1, iVar10 == 0)) {
      uVar9 = CONCAT44(uVar11,piVar21);
      (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(uVar9);
      uVar11 = (undefined4)((ulonglong)uVar9 >> 0x20);
    }
  }
  piVar21 = uStack_198._4_4_;
  if ((uStack_198._4_4_ != (int *)0x0) &&
     (iVar10 = uStack_198._4_4_[1], uStack_198._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
    uVar9 = CONCAT44(uVar11,uStack_198._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_198._4_4_ + 8) * 4))(uVar9);
    uVar11 = (undefined4)((ulonglong)uVar9 >> 0x20);
    iVar10 = piVar21[2];
    if ((iVar10 == 0) || (piVar21[2] = iVar10 + -1, iVar10 == 0)) {
      uVar9 = CONCAT44(uVar11,piVar21);
      (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(uVar9);
      uVar11 = (undefined4)((ulonglong)uVar9 >> 0x20);
    }
  }
  uVar14 = auStack_1a0._4_4_;
  if (((int *)auStack_1a0._4_4_ != (int *)0x0) &&
     (iVar10 = *(int *)(auStack_1a0._4_4_ + 4), *(int *)(auStack_1a0._4_4_ + 4) = iVar10 + -1,
     iVar10 == 0)) {
    uVar9 = CONCAT44(uVar11,auStack_1a0._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1a0._4_4_ + 8) * 4))(uVar9);
    uVar11 = (undefined4)((ulonglong)uVar9 >> 0x20);
    iVar10 = *(int *)(uVar14 + 8);
    if ((iVar10 == 0) || (*(int *)(uVar14 + 8) = iVar10 + -1, iVar10 == 0)) {
      uVar9 = CONCAT44(uVar11,uVar14);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar14 + 0x10) * 4))(uVar9);
      uVar11 = (undefined4)((ulonglong)uVar9 >> 0x20);
    }
  }
  piVar21 = uStack_1a8._4_4_;
  if ((uStack_1a8._4_4_ != (int *)0x0) &&
     (iVar10 = uStack_1a8._4_4_[1], uStack_1a8._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_1a8._4_4_ + 8) * 4))
              (CONCAT44(uVar11,uStack_1a8._4_4_));
    iVar10 = piVar21[2];
    if ((iVar10 == 0) || (piVar21[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(piVar21);
    }
  }
  uStack_1c4 = 0xc;
  uStack_1c8 = 0x15167e;
  uStack_298 = 0xc0015167e;
  uVar11 = unnamed_function_7014(param2,&uStack_298);
  iVar10 = unnamed_function_5749(uVar11);
  if (iVar10 == 0) {
    dVar18 = unnamed_function_5753(uVar11);
  }
  else {
    lVar19 = unnamed_function_5751(uVar11);
    dVar18 = (double)lVar19;
  }
  pppppuVar26 = (undefined4 *****)unnamed_function_5280(dVar18);
  ppppppuVar12[0x2a] = pppppuVar26;
  uStack_1cc = 10;
  uStack_1d0 = 0x134b0f;
  uStack_2a0 = 0xa00134b0f;
  uVar11 = (undefined4)((ulonglong)dVar18 >> 0x20);
  uVar14 = unnamed_function_7014(param2,&uStack_2a0);
  uVar14 = unnamed_function_5754(uVar14);
  *(char *)(ppppppuVar12 + 0x2b) = (char)uVar14;
  uStack_1d4 = 8;
  uStack_1d8 = 0x137f0c;
  uStack_2a8 = 0x800137f0c;
  uVar14 = unnamed_function_7014(param2,&uStack_2a8);
  iVar10 = unnamed_function_5754(uVar14);
  if (iVar10 == 0) {
    uStack_170 = 0;
    piStack_16c = (int *)0x0;
    uStack_180 = 0;
    piStack_17c = (int *)0x0;
    uStack_178 = 0;
    piStack_174 = (int *)0x0;
    pppppuStack_190 = (undefined4 *****)0x0;
    pppppuStack_18c = (undefined4 *****)0x0;
    uStack_188 = 0;
    uStack_184 = 0;
  }
  else {
    uStack_1dc = 8;
    uStack_1e0 = 0x137f0c;
    uStack_2b0 = 0x800137f0c;
    pauVar16 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_2b0);
    auVar43 = *pauVar16;
    pppppuStack_190 = auVar43._0_4_;
    pppppuStack_18c = auVar43._4_4_;
    uStack_188 = auVar43._8_4_;
    uStack_184 = auVar43._12_4_;
    uStack_180 = *(undefined4 *)pauVar16[1];
    piStack_17c = *(int **)(pauVar16[1] + 4);
    if (piStack_17c != (int *)0x0) {
      piStack_17c[1] = piStack_17c[1] + 1;
    }
    uStack_178 = *(undefined4 *)(pauVar16[1] + 8);
    piStack_174 = *(int **)(pauVar16[1] + 0xc);
    if (piStack_174 != (int *)0x0) {
      piStack_174[1] = piStack_174[1] + 1;
    }
    uStack_170 = *(undefined4 *)pauVar16[2];
    piStack_16c = *(int **)(pauVar16[2] + 4);
    if (piStack_16c != (int *)0x0) {
      piStack_16c[1] = piStack_16c[1] + 1;
    }
  }
  unnamed_function_241(ppppppuVar12 + 0x2c,&pppppuStack_190);
  piVar21 = piStack_16c;
  if ((piStack_16c != (int *)0x0) &&
     (iVar10 = piStack_16c[1], piStack_16c[1] = iVar10 + -1, iVar10 == 0)) {
    uVar9 = CONCAT44(uVar11,piStack_16c);
    (**(code **)((ulonglong)*(uint *)(*piStack_16c + 8) * 4))(uVar9);
    uVar11 = (undefined4)((ulonglong)uVar9 >> 0x20);
    iVar10 = piVar21[2];
    if ((iVar10 == 0) || (piVar21[2] = iVar10 + -1, iVar10 == 0)) {
      uVar9 = CONCAT44(uVar11,piVar21);
      (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(uVar9);
      uVar11 = (undefined4)((ulonglong)uVar9 >> 0x20);
    }
  }
  piVar21 = piStack_174;
  if ((piStack_174 != (int *)0x0) &&
     (iVar10 = piStack_174[1], piStack_174[1] = iVar10 + -1, iVar10 == 0)) {
    uVar9 = CONCAT44(uVar11,piStack_174);
    (**(code **)((ulonglong)*(uint *)(*piStack_174 + 8) * 4))(uVar9);
    uVar11 = (undefined4)((ulonglong)uVar9 >> 0x20);
    iVar10 = piVar21[2];
    if ((iVar10 == 0) || (piVar21[2] = iVar10 + -1, iVar10 == 0)) {
      uVar9 = CONCAT44(uVar11,piVar21);
      (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(uVar9);
      uVar11 = (undefined4)((ulonglong)uVar9 >> 0x20);
    }
  }
  piVar21 = piStack_17c;
  if ((piStack_17c != (int *)0x0) &&
     (iVar10 = piStack_17c[1], piStack_17c[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_17c + 8) * 4))(CONCAT44(uVar11,piStack_17c));
    iVar10 = piVar21[2];
    if ((iVar10 == 0) || (piVar21[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(piVar21);
    }
  }
  uStack_1e4 = 6;
  uStack_1e8 = 0x134125;
  uStack_2b8 = 0x600134125;
  uVar11 = unnamed_function_7014(ppppppuVar36,&uStack_2b8);
  iVar10 = unnamed_function_5749(uVar11);
  if (iVar10 == 0) {
    dVar18 = unnamed_function_5753(uVar11);
  }
  else {
    lVar19 = unnamed_function_5751(uVar11);
    dVar18 = (double)lVar19;
  }
  iVar10 = unnamed_function_5280(dVar18);
  *(double *)(ppppppuVar12 + 0x36) = (double)iVar10 * 0.01;
  uStack_1ec = 6;
  uStack_1f0 = 0x132d10;
  uStack_2c0 = 0x600132d10;
  uVar11 = unnamed_function_7014(ppppppuVar36,&uStack_2c0);
  iVar10 = unnamed_function_5749(uVar11);
  if (iVar10 == 0) {
    dVar18 = unnamed_function_5753(uVar11);
  }
  else {
    lVar19 = unnamed_function_5751(uVar11);
    dVar18 = (double)lVar19;
  }
  iVar10 = unnamed_function_5280(dVar18);
  ppppppuVar12[0x3a] = (undefined4 *****)0x0;
  ppppppuVar12[0x3b] = (undefined4 *****)0x3ff00000;
  *(double *)(ppppppuVar12 + 0x38) = (double)iVar10 * 0.01;
  *(bool *)(ppppppuVar12 + 0x3c) = 99 < (int)ppppppuVar12[0x10];
  uStack_188 = CONCAT13(7,(undefined3)uStack_188);
  pppppuStack_190 = pppppuRam00137138;
  pppppuStack_18c = (undefined4 *****)(uint)uRam0013713c;
  pppppuStack_138 = &pppppuStack_190;
  pppppuStack_134 = ppppppuVar12[0x13] + 0x81;
  uVar11 = (undefined4)((ulonglong)dVar18 >> 0x20);
  unnamed_function_605(&iStack_1b8,&pppppuStack_134,pppppuStack_138,&pppppuStack_138);
  *(undefined8 *)(iStack_1b8 + 0x18) = 0x3ff0000000000000;
  if (uStack_188 < 0) {
    unnamed_function_14769(pppppuStack_190);
  }
  if (*(char *)(ppppppuVar12 + 0x3c) == '\0') {
    ppppuVar39 = ppppppuVar12[4][0x3c];
    pppppuStack_190 = ppppppuVar12[0x13];
    pppppuStack_18c = ppppppuVar12[0x14];
    if (pppppuStack_18c != (undefined4 *****)0x0) {
      pppppuStack_18c[1] = (undefined4 ****)((int)pppppuStack_18c[1] + 1);
    }
    unnamed_function_6805(ppppuVar39,&pppppuStack_190);
    pppppuVar26 = pppppuStack_18c;
    if ((pppppuStack_18c != (undefined4 *****)0x0) &&
       (ppppuVar39 = pppppuStack_18c[1],
       pppppuStack_18c[1] = (undefined4 ****)((int)ppppuVar39 + -1),
       ppppuVar39 == (undefined4 ****)0x0)) {
      (**(code **)(ZEXT48((*pppppuStack_18c)[2]) * 4))(CONCAT44(uVar11,pppppuStack_18c));
      ppppuVar39 = pppppuVar26[2];
      if ((ppppuVar39 == (undefined4 ****)0x0) ||
         (pppppuVar26[2] = (undefined4 ****)((int)ppppuVar39 + -1),
         ppppuVar39 == (undefined4 ****)0x0)) {
        (**(code **)(ZEXT48((*pppppuVar26)[4]) * 4))(pppppuVar26);
      }
    }
  }
  uStack_1f8 = 0x3001516b8;
  uStack_2c8 = 0x3001516b8;
  uVar11 = unnamed_function_7014(param2,&uStack_2c8);
  iVar10 = unnamed_function_5749(uVar11);
  if (iVar10 == 0) {
    dVar18 = unnamed_function_5753(uVar11);
  }
  else {
    lVar19 = unnamed_function_5751(uVar11);
    dVar18 = (double)lVar19;
  }
  pppppuVar26 = (undefined4 *****)unnamed_function_5280(dVar18);
  ppppppuVar12[0x3d] = pppppuVar26;
  pppppuVar26 = ppppppuVar12[0x2a];
  if ((int)pppppuVar26 < 1) {
    if (ppppppuVar12[0x12] == (undefined4 *****)0x2) {
      uStack_200 = 0x200138cca;
      uStack_2d8 = 0x200138cca;
      uVar11 = unnamed_function_7014(ppppppuVar36,&uStack_2d8);
      iVar10 = unnamed_function_5749(uVar11);
      if (iVar10 == 0) {
        dVar18 = unnamed_function_5753(uVar11);
      }
      else {
        lVar19 = unnamed_function_5751(uVar11);
        dVar18 = (double)lVar19;
      }
      iVar10 = unnamed_function_5280(dVar18);
      pppppuVar26 = (undefined4 *****)(int)FLOOR((double)iVar10 * 2.5);
    }
    else {
      uStack_208 = 0x200138cca;
      uStack_2d0 = 0x200138cca;
      uVar11 = unnamed_function_7014(ppppppuVar36,&uStack_2d0);
      iVar10 = unnamed_function_5749(uVar11);
      if (iVar10 == 0) {
        dVar18 = unnamed_function_5753(uVar11);
      }
      else {
        lVar19 = unnamed_function_5751(uVar11);
        dVar18 = (double)lVar19;
      }
      pppppuVar26 = (undefined4 *****)unnamed_function_5280(dVar18);
    }
  }
  ppppppuVar12[0x3e] = pppppuVar26;
  uStack_210 = 0xc0013c098;
  uStack_2e0 = 0xc0013c098;
  uVar11 = unnamed_function_7014(param2,&uStack_2e0);
  dVar18 = unnamed_function_5753(uVar11);
  if (0.0 < dVar18) {
    uStack_218 = 0xc0013c098;
    uStack_2f0 = 0xc0013c098;
    uVar11 = unnamed_function_7014(param2,&uStack_2f0);
    dVar18 = unnamed_function_5753(uVar11);
  }
  else {
    uStack_220 = 0x50013bfeb;
    uStack_2e8 = 0x50013bfeb;
    uVar11 = unnamed_function_7014(ppppppuVar36,&uStack_2e8);
    iVar10 = unnamed_function_5749(uVar11);
    if (iVar10 == 0) {
      dVar18 = unnamed_function_5753(uVar11);
    }
    else {
      lVar19 = unnamed_function_5751(uVar11);
      dVar18 = (double)lVar19;
    }
    iVar10 = unnamed_function_5280(dVar18);
    dVar18 = (double)iVar10;
  }
  *(double *)(ppppppuVar12 + 0x40) = dVar18;
  uStack_228 = 0xb00142cd4;
  uStack_2f8 = 0xb00142cd4;
  uVar11 = unnamed_function_7014(param2,&uStack_2f8);
  iVar10 = unnamed_function_5749(uVar11);
  if (iVar10 == 0) {
    dVar18 = unnamed_function_5753(uVar11);
  }
  else {
    lVar19 = unnamed_function_5751(uVar11);
    dVar18 = (double)lVar19;
  }
  pppppuVar26 = (undefined4 *****)unnamed_function_5280(dVar18);
  ppppppuVar12[0x42] = pppppuVar26;
  uStack_230 = 0x200150296;
  uStack_300 = 0x200150296;
  pcVar15 = (char *)unnamed_function_7014(param2,&uStack_300);
  uStack_238 = 0x20014fe05;
  dVar17 = *(double *)(pcVar15 + 8);
  cVar1 = *pcVar15;
  uStack_308 = 0x20014fe05;
  pcVar15 = (char *)unnamed_function_7014(param2,&uStack_308);
  uStack_240 = 0x20014fec9;
  dVar18 = *(double *)(pcVar15 + 8);
  cVar2 = *pcVar15;
  uStack_310 = 0x20014fec9;
  pcVar15 = (char *)unnamed_function_7014(param2,&uStack_310);
  dVar29 = *(double *)(pcVar15 + 8);
  pppppuVar26 = ppppppuVar12[0x13];
  dVar17 = dVar17 / -100.0;
  if (cVar1 != '\x02') {
    dVar17 = NAN;
  }
  *(double *)(pppppuVar26 + 0xc) = dVar17;
  dVar18 = dVar18 / 100.0;
  if (cVar2 != '\x02') {
    dVar18 = NAN;
  }
  if (*(char *)(ppppppuVar12 + 0x3c) == '\0') {
    dVar18 = dVar18 + 1.0;
  }
  *(double *)(pppppuVar26 + 0xe) = dVar18;
  dVar29 = dVar29 / 100.0;
  if (*pcVar15 != '\x02') {
    dVar29 = NAN;
  }
  *(double *)(pppppuVar26 + 0x10) = dVar29;
  *(undefined2 *)(ppppppuVar12 + 0x52) = 0;
  *(double *)(ppppppuVar12 + 0x44) = dVar17;
  *(double *)(ppppppuVar12 + 0x46) = dVar18;
  *(double *)(ppppppuVar12 + 0x48) = dVar29;
  *(double *)(ppppppuVar12 + 0x4a) = dVar17;
  *(double *)(ppppppuVar12 + 0x4c) = dVar18;
  *(double *)(ppppppuVar12 + 0x4e) = dVar29;
  ppppppuVar12[0x50] = (undefined4 *****)0x0;
  ppppppuVar12[0x51] = (undefined4 *****)0x40100000;
  uStack_248 = 0x6001444c4;
  uStack_318 = 0x6001444c4;
  uVar11 = unnamed_function_7014(param2,&uStack_318);
  iVar10 = unnamed_function_5749(uVar11);
  if (iVar10 == 0) {
    dVar18 = unnamed_function_5753(uVar11);
  }
  else {
    lVar19 = unnamed_function_5751(uVar11);
    dVar18 = (double)lVar19;
  }
  iVar10 = unnamed_function_5280(dVar18);
  dVar17 = (double)(-0xb4 - iVar10) * 0.017453292519943295;
  *(double *)(ppppppuVar12 + 300) = dVar17;
  *(double *)(ppppppuVar12 + 0x56) = dVar17;
  *(double *)(ppppppuVar12 + 0x54) = dVar17;
  *(double *)(ppppppuVar12 + 0x18) = dVar17;
  uVar11 = (undefined4)((ulonglong)dVar18 >> 0x20);
  unnamed_function_4133
            (ppppppuVar12[0x13] + 0x12,*(double *)(ppppppuVar12 + 0x16),dVar17,
             *(double *)(ppppppuVar12 + 0x1a),ppppppuVar12[0x1c]);
  unnamed_function_13911(ppppppuVar12);
  *(byte *)((int)ppppppuVar12 + 0x2aa) = *(byte *)(ppppppuVar12 + 0x3c) ^ 1;
  dVar18 = (double)(int)ppppppuVar12[1] * 0.6180339887;
  if (0.0 <= dVar18) {
    dVar17 = FLOOR(dVar18);
  }
  else {
    dVar17 = CEIL(dVar18);
  }
  *(double *)(ppppppuVar12 + 0x92) =
       (double)((ulonglong)ABS(dVar18 - dVar17) | (ulonglong)dVar18 & 0x8000000000000000) / 10.0;
  dVar18 = unnamed_function_2003();
  *(double *)(ppppppuVar12 + 0xe4) = dVar18 * 15.0;
  uStack_250 = 0x600137e0f;
  uStack_320 = 0x600137e0f;
  uVar14 = unnamed_function_7014(ppppppuVar36,&uStack_320);
  dVar18 = unnamed_function_5753(uVar14);
  if (0.0 < dVar18) {
    uStack_258 = 0x600137e0f;
    uStack_328 = 0x600137e0f;
    uVar14 = unnamed_function_7014(ppppppuVar36,&uStack_328);
    unnamed_function_5018(&pppppuStack_190,uVar14);
  }
  else {
    uStack_170 = 0;
    piStack_16c = (int *)0x0;
    uStack_180 = 0;
    piStack_17c = (int *)0x0;
    uStack_178 = 0;
    piStack_174 = (int *)0x0;
    pppppuStack_190 = (undefined4 *****)0x0;
    pppppuStack_18c = (undefined4 *****)0x0;
    uStack_188 = 0;
    uStack_184 = 0;
  }
  unnamed_function_240(ppppppuVar12 + 0xe6,&pppppuStack_190);
  piVar21 = piStack_16c;
  if ((piStack_16c != (int *)0x0) &&
     (iVar10 = piStack_16c[1], piStack_16c[1] = iVar10 + -1, iVar10 == 0)) {
    uVar9 = CONCAT44(uVar11,piStack_16c);
    (**(code **)((ulonglong)*(uint *)(*piStack_16c + 8) * 4))(uVar9);
    uVar11 = (undefined4)((ulonglong)uVar9 >> 0x20);
    iVar10 = piVar21[2];
    if ((iVar10 == 0) || (piVar21[2] = iVar10 + -1, iVar10 == 0)) {
      uVar9 = CONCAT44(uVar11,piVar21);
      (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(uVar9);
      uVar11 = (undefined4)((ulonglong)uVar9 >> 0x20);
    }
  }
  piVar21 = piStack_174;
  if ((piStack_174 != (int *)0x0) &&
     (iVar10 = piStack_174[1], piStack_174[1] = iVar10 + -1, iVar10 == 0)) {
    uVar9 = CONCAT44(uVar11,piStack_174);
    (**(code **)((ulonglong)*(uint *)(*piStack_174 + 8) * 4))(uVar9);
    uVar11 = (undefined4)((ulonglong)uVar9 >> 0x20);
    iVar10 = piVar21[2];
    if ((iVar10 == 0) || (piVar21[2] = iVar10 + -1, iVar10 == 0)) {
      uVar9 = CONCAT44(uVar11,piVar21);
      (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(uVar9);
      uVar11 = (undefined4)((ulonglong)uVar9 >> 0x20);
    }
  }
  piVar21 = piStack_17c;
  if ((piStack_17c != (int *)0x0) &&
     (iVar10 = piStack_17c[1], piStack_17c[1] = iVar10 + -1, iVar10 == 0)) {
    uVar9 = CONCAT44(uVar11,piStack_17c);
    (**(code **)((ulonglong)*(uint *)(*piStack_17c + 8) * 4))(uVar9);
    uVar11 = (undefined4)((ulonglong)uVar9 >> 0x20);
    iVar10 = piVar21[2];
    if ((iVar10 == 0) || (piVar21[2] = iVar10 + -1, iVar10 == 0)) {
      uVar9 = CONCAT44(uVar11,piVar21);
      (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(uVar9);
      uVar11 = (undefined4)((ulonglong)uVar9 >> 0x20);
    }
  }
  uStack_260 = 0x40013d5b4;
  uStack_330 = 0x40013d5b4;
  uVar14 = unnamed_function_7014(ppppppuVar36,&uStack_330);
  unnamed_function_5014(&pppppuStack_190,uVar14);
  unnamed_function_240(ppppppuVar12 + 0xf0,&pppppuStack_190);
  piVar21 = piStack_16c;
  if ((piStack_16c != (int *)0x0) &&
     (iVar10 = piStack_16c[1], piStack_16c[1] = iVar10 + -1, iVar10 == 0)) {
    uVar9 = CONCAT44(uVar11,piStack_16c);
    (**(code **)((ulonglong)*(uint *)(*piStack_16c + 8) * 4))(uVar9);
    uVar11 = (undefined4)((ulonglong)uVar9 >> 0x20);
    iVar10 = piVar21[2];
    if ((iVar10 == 0) || (piVar21[2] = iVar10 + -1, iVar10 == 0)) {
      uVar9 = CONCAT44(uVar11,piVar21);
      (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(uVar9);
      uVar11 = (undefined4)((ulonglong)uVar9 >> 0x20);
    }
  }
  piVar21 = piStack_174;
  if ((piStack_174 != (int *)0x0) &&
     (iVar10 = piStack_174[1], piStack_174[1] = iVar10 + -1, iVar10 == 0)) {
    uVar9 = CONCAT44(uVar11,piStack_174);
    (**(code **)((ulonglong)*(uint *)(*piStack_174 + 8) * 4))(uVar9);
    uVar11 = (undefined4)((ulonglong)uVar9 >> 0x20);
    iVar10 = piVar21[2];
    if ((iVar10 == 0) || (piVar21[2] = iVar10 + -1, iVar10 == 0)) {
      uVar9 = CONCAT44(uVar11,piVar21);
      (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(uVar9);
      uVar11 = (undefined4)((ulonglong)uVar9 >> 0x20);
    }
  }
  piVar21 = piStack_17c;
  if ((piStack_17c != (int *)0x0) &&
     (iVar10 = piStack_17c[1], piStack_17c[1] = iVar10 + -1, iVar10 == 0)) {
    uVar9 = CONCAT44(uVar11,piStack_17c);
    (**(code **)((ulonglong)*(uint *)(*piStack_17c + 8) * 4))(uVar9);
    uVar11 = (undefined4)((ulonglong)uVar9 >> 0x20);
    iVar10 = piVar21[2];
    if ((iVar10 == 0) || (piVar21[2] = iVar10 + -1, iVar10 == 0)) {
      uVar9 = CONCAT44(uVar11,piVar21);
      (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(uVar9);
      uVar11 = (undefined4)((ulonglong)uVar9 >> 0x20);
    }
  }
  uStack_35c = 4;
  uStack_360 = 0x147bfb;
  uStack_3d8 = 0x400147bfb;
  ppppppuVar36 = ppppppuVar12 + 6;
  uVar14 = unnamed_function_7014(ppppppuVar36,&uStack_3d8);
  iVar10 = unnamed_function_5754(uVar14);
  if (iVar10 == 0) {
    uStack_338 = 0;
    _auStack_348 = ZEXT816(0);
    auStack_358 = ZEXT816(0);
  }
  else {
    unnamed_function_5023(auStack_358,ppppppuVar36);
  }
  iVar10 = unnamed_function_5754(auStack_358);
  if (iVar10 == 0) {
code_r0x81020117:
    uStack_39c = 4;
    uStack_3a0 = 0x1439bf;
    uStack_3e8 = 0x4001439bf;
    uVar14 = unnamed_function_7014(ppppppuVar36,&uStack_3e8);
    unnamed_function_5016(auStack_388,uVar14);
  }
  else {
    uStack_38c = 7;
    uStack_390 = 0x143ab8;
    uStack_3e0 = 0x700143ab8;
    uVar14 = unnamed_function_7014(auStack_358,&uStack_3e0);
    iVar10 = unnamed_function_5754(uVar14);
    if (iVar10 == 0) goto code_r0x81020117;
    uStack_394 = 7;
    uStack_398 = 0x143ab8;
    uStack_3f0 = 0x700143ab8;
    pauVar16 = (undefined1 (*) [16])unnamed_function_7014(auStack_358,&uStack_3f0);
    auStack_388 = *pauVar16;
    uStack_378 = *(undefined4 *)pauVar16[1];
    piStack_374 = *(int **)(pauVar16[1] + 4);
    if (piStack_374 != (int *)0x0) {
      piStack_374[1] = piStack_374[1] + 1;
    }
    uStack_370 = *(undefined4 *)(pauVar16[1] + 8);
    piStack_36c = *(int **)(pauVar16[1] + 0xc);
    if (piStack_36c != (int *)0x0) {
      piStack_36c[1] = piStack_36c[1] + 1;
    }
    uStack_368 = *(undefined4 *)pauVar16[2];
    piStack_364 = *(int **)(pauVar16[2] + 4);
    if (piStack_364 != (int *)0x0) {
      piStack_364[1] = piStack_364[1] + 1;
    }
  }
  iVar10 = unnamed_function_5754(auStack_388);
  if (iVar10 == 0) {
    pppppuStack_3c0 = (undefined4 *****)0x0;
    dStack_3c8 = 0.0;
  }
  else {
    unnamed_function_5761(&dStack_3c8,auStack_388);
  }
  if (*(char *)((int)ppppppuVar12 + 0x2eb) < '\0') {
    unnamed_function_14769(ppppppuVar12[0xb8]);
  }
  ppppppuVar12[0xba] = pppppuStack_3c0;
  *(double *)(ppppppuVar12 + 0xb8) = dStack_3c8;
  if ((*(char *)(ppppppuVar12 + 0x3c) == '\0') &&
     ((1 << ((uint)ppppppuVar12[0x10] & 0x1f) & 0x2020380U) == 0 ||
      (undefined4 *****)0x19 < ppppppuVar12[0x10])) {
    pppppuVar26 = ppppppuVar12[0xb9];
    if (-1 < *(char *)((int)ppppppuVar12 + 0x2eb)) {
      pppppuVar26 = (undefined4 *****)(int)*(char *)((int)ppppppuVar12 + 0x2eb);
    }
    if (pppppuVar26 != (undefined4 *****)0x0) {
      uStack_3b5 = 0;
      uStack_3b4 = 0;
      uStack_3a8 = 1;
      pppppuStack_3c0 = (undefined4 *****)CONCAT31(pppppuStack_3c0._1_3_,1);
      iStack_3b0 = 0x3000000;
      dStack_3c8 = *(double *)(ppppppuVar12 + 0x38);
      if (dStack_3c8 <= 0.2) {
        dStack_3c8 = 1.6;
      }
      iVar10 = 0xc;
      if (ppppppuVar12[0x12] != (undefined4 *****)0x1) {
        iVar10 = 0x10;
      }
      uStack_3ac = *(undefined4 *)(iVar10 + 0x1d6070);
      puVar37 = (undefined2 *)0x147c10;
      if (ppppppuVar12[0x12] != (undefined4 *****)0x1) {
        puVar37 = (undefined2 *)0x14801f;
      }
      uStack_3b8 = *puVar37;
      uStack_3b6 = *(undefined1 *)(puVar37 + 1);
      unnamed_function_13742(&uStack_3d0,ppppppuVar12 + 0xb8,&dStack_3c8);
      pppppuVar26 = ppppppuVar12[0xb7];
      *(undefined8 *)(ppppppuVar12 + 0xb6) = uStack_3d0;
      uStack_3d0 = 0;
      if ((pppppuVar26 != (undefined4 *****)0x0) &&
         (ppppuVar39 = pppppuVar26[1], pppppuVar26[1] = (undefined4 ****)((int)ppppuVar39 + -1),
         ppppuVar39 == (undefined4 ****)0x0)) {
        uVar9 = CONCAT44(uVar11,pppppuVar26);
        (**(code **)(ZEXT48((*pppppuVar26)[2]) * 4))(uVar9);
        uVar11 = (undefined4)((ulonglong)uVar9 >> 0x20);
        ppppuVar39 = pppppuVar26[2];
        if ((ppppuVar39 == (undefined4 ****)0x0) ||
           (pppppuVar26[2] = (undefined4 ****)((int)ppppuVar39 + -1),
           ppppuVar39 == (undefined4 ****)0x0)) {
          uVar9 = CONCAT44(uVar11,pppppuVar26);
          (**(code **)(ZEXT48((*pppppuVar26)[4]) * 4))(uVar9);
          uVar11 = (undefined4)((ulonglong)uVar9 >> 0x20);
        }
      }
      piVar21 = uStack_3d0._4_4_;
      if ((uStack_3d0._4_4_ != (int *)0x0) &&
         (iVar10 = uStack_3d0._4_4_[1], uStack_3d0._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
        uVar9 = CONCAT44(uVar11,uStack_3d0._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_3d0._4_4_ + 8) * 4))(uVar9);
        uVar11 = (undefined4)((ulonglong)uVar9 >> 0x20);
        iVar10 = piVar21[2];
        if ((iVar10 == 0) || (piVar21[2] = iVar10 + -1, iVar10 == 0)) {
          uVar9 = CONCAT44(uVar11,piVar21);
          (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(uVar9);
          uVar11 = (undefined4)((ulonglong)uVar9 >> 0x20);
        }
      }
      pppppuVar26 = ppppppuVar12[0xb6];
      if ((pppppuVar26 != (undefined4 *****)0x0) && (*pppppuVar26 != (undefined4 ****)0x0)) {
        pppppuVar13 = ppppppuVar12[0x13];
        ppppuVar39 = pppppuVar26[1];
        uStack_3d0 = CONCAT44(ppppuVar39,*pppppuVar26);
        if (ppppuVar39 != (undefined4 ****)0x0) {
          ppppuVar39[1] = (undefined4 ***)((int)ppppuVar39[1] + 1);
        }
        unnamed_function_6805(pppppuVar13,&uStack_3d0);
        piVar21 = uStack_3d0._4_4_;
        if ((uStack_3d0._4_4_ != (int *)0x0) &&
           (iVar10 = uStack_3d0._4_4_[1], uStack_3d0._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
          uVar9 = CONCAT44(uVar11,uStack_3d0._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_3d0._4_4_ + 8) * 4))(uVar9);
          uVar11 = (undefined4)((ulonglong)uVar9 >> 0x20);
          iVar10 = piVar21[2];
          if ((iVar10 == 0) || (piVar21[2] = iVar10 + -1, iVar10 == 0)) {
            uVar9 = CONCAT44(uVar11,piVar21);
            (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(uVar9);
            uVar11 = (undefined4)((ulonglong)uVar9 >> 0x20);
          }
        }
      }
      if (iStack_3b0 < 0) {
        unnamed_function_14769(CONCAT13(uStack_3b5,CONCAT12(uStack_3b6,uStack_3b8)));
      }
    }
  }
  piVar21 = piStack_364;
  if ((piStack_364 != (int *)0x0) &&
     (iVar10 = piStack_364[1], piStack_364[1] = iVar10 + -1, iVar10 == 0)) {
    uVar9 = CONCAT44(uVar11,piStack_364);
    (**(code **)((ulonglong)*(uint *)(*piStack_364 + 8) * 4))(uVar9);
    uVar11 = (undefined4)((ulonglong)uVar9 >> 0x20);
    iVar10 = piVar21[2];
    if ((iVar10 == 0) || (piVar21[2] = iVar10 + -1, iVar10 == 0)) {
      uVar9 = CONCAT44(uVar11,piVar21);
      (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(uVar9);
      uVar11 = (undefined4)((ulonglong)uVar9 >> 0x20);
    }
  }
  piVar21 = piStack_36c;
  if ((piStack_36c != (int *)0x0) &&
     (iVar10 = piStack_36c[1], piStack_36c[1] = iVar10 + -1, iVar10 == 0)) {
    uVar9 = CONCAT44(uVar11,piStack_36c);
    (**(code **)((ulonglong)*(uint *)(*piStack_36c + 8) * 4))(uVar9);
    uVar11 = (undefined4)((ulonglong)uVar9 >> 0x20);
    iVar10 = piVar21[2];
    if ((iVar10 == 0) || (piVar21[2] = iVar10 + -1, iVar10 == 0)) {
      uVar9 = CONCAT44(uVar11,piVar21);
      (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(uVar9);
      uVar11 = (undefined4)((ulonglong)uVar9 >> 0x20);
    }
  }
  piVar21 = piStack_374;
  if ((piStack_374 != (int *)0x0) &&
     (iVar10 = piStack_374[1], piStack_374[1] = iVar10 + -1, iVar10 == 0)) {
    uVar9 = CONCAT44(uVar11,piStack_374);
    (**(code **)((ulonglong)*(uint *)(*piStack_374 + 8) * 4))(uVar9);
    uVar11 = (undefined4)((ulonglong)uVar9 >> 0x20);
    iVar10 = piVar21[2];
    if ((iVar10 == 0) || (piVar21[2] = iVar10 + -1, iVar10 == 0)) {
      uVar9 = CONCAT44(uVar11,piVar21);
      (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(uVar9);
      uVar11 = (undefined4)((ulonglong)uVar9 >> 0x20);
    }
  }
  piVar21 = uStack_338._4_4_;
  if ((uStack_338._4_4_ != (int *)0x0) &&
     (iVar10 = uStack_338._4_4_[1], uStack_338._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
    uVar9 = CONCAT44(uVar11,uStack_338._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_338._4_4_ + 8) * 4))(uVar9);
    uVar11 = (undefined4)((ulonglong)uVar9 >> 0x20);
    iVar10 = piVar21[2];
    if ((iVar10 == 0) || (piVar21[2] = iVar10 + -1, iVar10 == 0)) {
      uVar9 = CONCAT44(uVar11,piVar21);
      (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(uVar9);
      uVar11 = (undefined4)((ulonglong)uVar9 >> 0x20);
    }
  }
  piVar21 = piStack_33c;
  if ((piStack_33c != (int *)0x0) &&
     (iVar10 = piStack_33c[1], piStack_33c[1] = iVar10 + -1, iVar10 == 0)) {
    uVar9 = CONCAT44(uVar11,piStack_33c);
    (**(code **)((ulonglong)*(uint *)(*piStack_33c + 8) * 4))(uVar9);
    uVar11 = (undefined4)((ulonglong)uVar9 >> 0x20);
    iVar10 = piVar21[2];
    if ((iVar10 == 0) || (piVar21[2] = iVar10 + -1, iVar10 == 0)) {
      uVar9 = CONCAT44(uVar11,piVar21);
      (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(uVar9);
      uVar11 = (undefined4)((ulonglong)uVar9 >> 0x20);
    }
  }
  uVar14 = auStack_348._4_4_;
  if (((int *)auStack_348._4_4_ != (int *)0x0) &&
     (iVar10 = *(int *)(auStack_348._4_4_ + 4), *(int *)(auStack_348._4_4_ + 4) = iVar10 + -1,
     iVar10 == 0)) {
    uVar9 = CONCAT44(uVar11,auStack_348._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_348._4_4_ + 8) * 4))(uVar9);
    uVar11 = (undefined4)((ulonglong)uVar9 >> 0x20);
    iVar10 = *(int *)(uVar14 + 8);
    if ((iVar10 == 0) || (*(int *)(uVar14 + 8) = iVar10 + -1, iVar10 == 0)) {
      uVar9 = CONCAT44(uVar11,uVar14);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar14 + 0x10) * 4))(uVar9);
      uVar11 = (undefined4)((ulonglong)uVar9 >> 0x20);
    }
  }
  ppppppuStack_d0 = ppppppuVar12;
  unnamed_function_13879(param1 + 1,&pppppuStack_2c,ppppppuVar12);
  apppppppuStack_c4[0] = (undefined4 *******)(param1[10] + (int)param1[0xb]);
  pppppuStack_8 = param1 + 10;
  ppppppuStack_c = &ppppppuStack_d0;
  pppppppuStack_10 = apppppppuStack_c4;
  if (param1[0xb] == param1[0xc]) {
    unnamed_function_350(&pppppppuStack_10);
    pppppppuVar38 = apppppppuStack_c4[0];
  }
  else {
    *apppppppuStack_c4[0] = ppppppuVar12;
    pppppppuVar38 = apppppppuStack_c4[0] + 1;
  }
  param1[0xb] = (undefined4 ****)((int)pppppppuVar38 - (int)param1[10] >> 2);
  unnamed_function_13880(param1);
code_r0x8102068d:
  if ((pppppuStack_44 != (undefined4 *****)0x0) &&
     (ppppuVar39 = pppppuStack_44[1], pppppuStack_44[1] = (undefined4 ****)((int)ppppuVar39 + -1),
     ppppuVar39 == (undefined4 ****)0x0)) {
    uVar9 = CONCAT44(uVar11,pppppuStack_44);
    (**(code **)(ZEXT48((*pppppuStack_44)[2]) * 4))(uVar9);
    uVar11 = (undefined4)((ulonglong)uVar9 >> 0x20);
    ppppuVar39 = pppppuStack_44[2];
    if ((ppppuVar39 == (undefined4 ****)0x0) ||
       (pppppuStack_44[2] = (undefined4 ****)((int)ppppuVar39 + -1),
       ppppuVar39 == (undefined4 ****)0x0)) {
      uVar9 = CONCAT44(uVar11,pppppuStack_44);
      (**(code **)(ZEXT48((*pppppuStack_44)[4]) * 4))(uVar9);
      uVar11 = (undefined4)((ulonglong)uVar9 >> 0x20);
    }
  }
  if ((pppppuStack_4c != (undefined4 *****)0x0) &&
     (ppppuVar39 = pppppuStack_4c[1], pppppuStack_4c[1] = (undefined4 ****)((int)ppppuVar39 + -1),
     ppppuVar39 == (undefined4 ****)0x0)) {
    uVar9 = CONCAT44(uVar11,pppppuStack_4c);
    (**(code **)(ZEXT48((*pppppuStack_4c)[2]) * 4))(uVar9);
    uVar11 = (undefined4)((ulonglong)uVar9 >> 0x20);
    ppppuVar39 = pppppuStack_4c[2];
    if ((ppppuVar39 == (undefined4 ****)0x0) ||
       (pppppuStack_4c[2] = (undefined4 ****)((int)ppppuVar39 + -1),
       ppppuVar39 == (undefined4 ****)0x0)) {
      uVar9 = CONCAT44(uVar11,pppppuStack_4c);
      (**(code **)(ZEXT48((*pppppuStack_4c)[4]) * 4))(uVar9);
      uVar11 = (undefined4)((ulonglong)uVar9 >> 0x20);
    }
  }
  if ((pppppuStack_54 != (undefined4 *****)0x0) &&
     (ppppuVar39 = pppppuStack_54[1], pppppuStack_54[1] = (undefined4 ****)((int)ppppuVar39 + -1),
     ppppuVar39 == (undefined4 ****)0x0)) {
    (**(code **)(ZEXT48((*pppppuStack_54)[2]) * 4))(CONCAT44(uVar11,pppppuStack_54));
    ppppuVar39 = pppppuStack_54[2];
    if ((ppppuVar39 == (undefined4 ****)0x0) ||
       (pppppuStack_54[2] = (undefined4 ****)((int)ppppuVar39 + -1),
       ppppuVar39 == (undefined4 ****)0x0)) {
      (**(code **)(ZEXT48((*pppppuStack_54)[4]) * 4))(pppppuStack_54);
    }
  }
  return;
}



/* F13872   WASM index 13872  Address 0x81020795 */

void unnamed_function_13872(undefined4 *param1,undefined4 param2)

{
  unnamed_function_13873(*param1);
  return;
}



/* F13873   WASM index 13873  Address 0x810207a1 */

void unnamed_function_13873(int *param1)

{
  int param1_00;
  int iVar1;
  int param2;
  int param2_00;
  int iStack_c;
  int iStack_8;
  undefined4 uStack_4;
  
  if (*(char *)param1[1] == '\x01') {
    param1_00 = *param1;
    *(undefined1 *)(param1_00 + 0x84) = 1;
    iVar1 = *(int *)(param1_00 + 0x8c);
    param2 = *(int *)(param1_00 + 0x88);
    *(undefined8 *)(param1_00 + 0x88) = 0;
    uStack_4 = *(undefined4 *)(param1_00 + 0x90);
    *(undefined4 *)(param1_00 + 0x90) = 0;
    iStack_c = param2;
    iStack_8 = iVar1;
    unnamed_function_211(param1_00 + 0x88,0);
    if (iVar1 != 0) {
      iVar1 = iVar1 * 0x28;
      param2_00 = param2;
      do {
        unnamed_function_13871(param1_00,param2_00);
        param2_00 = param2_00 + 0x28;
        iVar1 = iVar1 + -0x28;
      } while (iVar1 != 0);
    }
    if (param2 != 0) {
      unnamed_function_211(&iStack_c,param2);
      unnamed_function_14769(iStack_c);
    }
  }
  unnamed_function_192(param1 + 3);
  return;
}



/* F13874   WASM index 13874  Address 0x8102086a */

void unnamed_function_13874(undefined4 *param1,int *param2)

{
  undefined4 param1_00;
  int aiStack_10 [4];
  
  param1_00 = *param1;
  aiStack_10[0] = *param2;
  if (-1 < *(char *)((int)param2 + 0xb)) {
    aiStack_10[0] = (int)param2;
  }
  unnamed_function_7048(3,0x136dd5,aiStack_10);
  unnamed_function_192(param1_00);
  return;
}



/* F13875   WASM index 13875  Address 0x810208a9 */

void unnamed_function_13875(int param1,uint param2)

{
  bool bVar1;
  double dVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int param2_00;
  undefined1 auVar9 [16];
  uint uVar10;
  int iVar11;
  uint uVar12;
  int aiStack_14 [3];
  int *piStack_8;
  uint uStack_4;
  
  uStack_4 = param2;
  if (*(int *)(param1 + 0xac) != 0) {
    unnamed_function_13881(*(int *)(param1 + 0xac),&uStack_4);
  }
  uVar3 = *(uint *)(param1 + 0x14);
  if (uVar3 == 0) {
    return;
  }
  if (*(int *)(param1 + 0x1c) == 0) {
    return;
  }
  uVar10 = uStack_4 & uVar3 - 1;
  uVar12 = popcnt(uVar3);
  if ((1 < uVar12) && (uVar10 = uStack_4, uVar3 <= uStack_4)) {
    uVar10 = uStack_4 % uVar3;
  }
  piVar4 = *(int **)(*(int *)(param1 + 0x10) + uVar10 * 4);
  if (piVar4 == (int *)0x0) {
    return;
  }
  piVar4 = (int *)*piVar4;
  if (piVar4 == (int *)0x0) {
    return;
  }
  do {
    uVar5 = piVar4[1];
    if (uVar5 == uStack_4) {
      if (piVar4[2] == uStack_4) {
        piVar4 = (int *)unnamed_function_13882(param1,uStack_4);
        param2_00 = 0;
        bVar1 = false;
        iVar6 = param2_00;
        piStack_8 = piVar4;
        if ((((char)piVar4[0xbb] != '\0') || (iVar6 = 0, *(char *)((int)piVar4 + 0x2b5) != '\x01'))
           || (piVar4[0xab] == 0)) goto code_r0x81020cb1;
        if ((char)piVar4[0xd6] == '\x01') {
          *(undefined1 *)(piVar4 + 0xd6) = 0;
          piVar7 = (int *)piVar4[0xab];
          if (piVar7 != (int *)0x0) {
            iVar6 = piVar4[0xcc];
            if (*piVar7 == 0) {
              if (piVar7[1] == 0) {
                iVar11 = 0;
              }
              else {
                iVar11 = *(int *)(piVar7[1] + 0x10);
              }
            }
            else {
              iVar11 = *(int *)(*piVar7 + 0xc);
            }
            if (iVar11 == iVar6) {
              auVar9 = *(undefined1 (*) [16])(piVar4 + 0xce);
              *(undefined8 *)(iVar6 + 0x78) = *(undefined8 *)(piVar4 + 0xd2);
              *(undefined1 (*) [16])(iVar6 + 0x68) = auVar9;
            }
          }
        }
        iVar6 = piVar4[0xd8];
        if (iVar6 != 0) {
          piVar4[0xd8] = 0;
          piVar7 = *(int **)(iVar6 + 0x94);
          unnamed_function_14769(iVar6);
          piVar8 = (int *)piVar4[0xab];
          if ((piVar8 != (int *)0x0) && (piVar8 == piVar7)) {
            if (*piVar8 == 0) {
              if (piVar8[1] == 0) {
                iVar11 = 0;
              }
              else {
                iVar11 = *(int *)(piVar8[1] + 0x10);
              }
            }
            else {
              iVar11 = *(int *)(*piVar8 + 0xc);
            }
            if (iVar11 != 0) {
              if (*piVar8 == 0) {
                if (piVar8[1] == 0) {
                  iVar11 = 0;
                }
                else {
                  iVar11 = *(int *)(piVar8[1] + 0x10);
                }
              }
              else {
                iVar11 = *(int *)(*piVar8 + 0xc);
              }
              if ((iVar11 != 0) && (0.0 < *(double *)(iVar6 + 0x68))) {
                *(undefined1 (*) [16])(iVar11 + 0x58) = *(undefined1 (*) [16])(iVar6 + 0x80);
                *(undefined1 (*) [16])(iVar11 + 0x48) = *(undefined1 (*) [16])(iVar6 + 0x70);
              }
              *(undefined8 *)(iVar6 + 0x68) = 0;
              if (*piVar8 != 0) {
                unnamed_function_6582(*piVar8,0.0,0);
              }
              if (*piVar8 == 0) {
                if (piVar8[1] == 0) {
                  iVar6 = 0;
                }
                else {
                  iVar6 = *(int *)(piVar8[1] + 0x10);
                }
              }
              else {
                iVar6 = *(int *)(*piVar8 + 0xc);
              }
              *(undefined8 *)(iVar6 + 0x30) = 0;
              if (*piVar8 == 0) {
                if (piVar8[1] == 0) {
                  iVar6 = 0;
                }
                else {
                  iVar6 = *(int *)(piVar8[1] + 0x10);
                }
              }
              else {
                iVar6 = *(int *)(*piVar8 + 0xc);
              }
              *(undefined8 *)(iVar6 + 0x40) = 0;
            }
          }
        }
        iVar6 = *(int *)(piVar4[4] + 0x16c);
        if (((iVar6 != 0) && (piVar7 = piVar4 + 0x9e, piVar7 != (int *)0x0)) &&
           ((char)*piVar7 == '\x01')) {
          *(char *)piVar7 = '\0';
          *(int *)(iVar6 + 0x30) = *(int *)(iVar6 + 0x30) + -1;
        }
        *(undefined1 *)(piVar4 + 0xa6) = 0;
        unnamed_function_13937(piVar4,0);
        *(undefined1 *)(piVar4 + 0xaa) = 1;
        if (piVar4[0xb4] != 0) {
          unnamed_function_13984(piVar4[0xb4],1);
        }
        if (piVar4[0xb3] != 0) {
          unnamed_function_13848(piVar4[0xb3],1);
        }
        dVar2 = import::h::now();
        piVar4 = piStack_8;
        *(double *)(piStack_8 + 0xfc) = dVar2;
        piStack_8 = (int *)0x0;
        aiStack_14[0] = piVar4[1];
        unnamed_function_13879(param1 + 0x40,aiStack_14,piVar4);
        iVar6 = *(int *)(param1 + 0x44);
        iVar11 = 0x18;
        if (cRam001f521c == '\0') {
          iVar11 = 0x40;
        }
        if ((iVar6 <= iVar11) || (iVar6 == 0)) goto code_r0x81020cac;
        piVar4 = *(int **)(param1 + 0x40);
        piVar7 = piVar4 + iVar6 * 2;
        dVar2 = INFINITY;
        break;
      }
    }
    else {
      if (uVar12 < 2) {
        uVar5 = uVar5 & uVar3 - 1;
      }
      else if (uVar3 <= uVar5) {
        uVar5 = uVar5 % uVar3;
      }
      if (uVar5 != uVar10) {
        return;
      }
    }
    piVar4 = (int *)*piVar4;
    if (piVar4 == (int *)0x0) {
      return;
    }
  } while( true );
code_r0x81020c60:
  piVar8 = piVar4 + 1;
  if (*(double *)(*piVar8 + 0x3f0) < dVar2) {
    param2_00 = *piVar4;
    bVar1 = true;
    piVar4 = piVar4 + 2;
    dVar2 = *(double *)(*piVar8 + 0x3f0);
    if (piVar7 == piVar4) goto code_r0x81020ca4;
    goto code_r0x81020c60;
  }
  piVar4 = piVar4 + 2;
  if (piVar4 == piVar7) {
    if (bVar1) {
code_r0x81020ca4:
      unnamed_function_13876(param1,param2_00);
    }
code_r0x81020cac:
    iVar6 = 1;
code_r0x81020cb1:
    piVar4 = piStack_8;
    if (iVar6 == 0) {
      unnamed_function_13951(piStack_8);
    }
    else if (piStack_8 == (int *)0x0) {
      return;
    }
    (**(code **)((ulonglong)*(uint *)(*piVar4 + 4) * 4))(piVar4);
    return;
  }
  goto code_r0x81020c60;
}



/* F13876   WASM index 13876  Address 0x81020cec */

void unnamed_function_13876(int param1,uint param2)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uStack_4;
  
  uVar1 = *(uint *)(param1 + 0x50);
  if ((uVar1 != 0) && (*(int *)(param1 + 0x58) != 0)) {
    uVar4 = uVar1 - 1 & param2;
    uVar6 = popcnt(uVar1);
    if ((1 < uVar6) && (uVar4 = param2, uVar1 <= param2)) {
      uVar4 = param2 % uVar1;
    }
    piVar2 = *(int **)(*(int *)(param1 + 0x4c) + uVar4 * 4);
    if ((piVar2 != (int *)0x0) && (piVar2 = (int *)*piVar2, piVar2 != (int *)0x0)) {
      do {
        uVar5 = piVar2[1];
        if (param2 == uVar5) {
          if (piVar2[2] == param2) {
            iVar3 = *(int *)(param1 + 0x40) + piVar2[3] * 8;
            piVar2 = *(int **)(iVar3 + 4);
            *(undefined4 *)(iVar3 + 4) = 0;
            uStack_4 = param2;
            unnamed_function_13878((int *)(param1 + 0x40),&uStack_4);
            unnamed_function_13951(piVar2);
            (**(code **)((ulonglong)*(uint *)(*piVar2 + 4) * 4))(piVar2);
            return;
          }
        }
        else {
          if (uVar6 < 2) {
            uVar5 = uVar5 & uVar1 - 1;
          }
          else if (uVar1 <= uVar5) {
            uVar5 = uVar5 % uVar1;
          }
          if (uVar5 != uVar4) {
            return;
          }
        }
        piVar2 = (int *)*piVar2;
      } while (piVar2 != (int *)0x0);
    }
  }
  return;
}



/* F13877   WASM index 13877  Address 0x81020e01 */

void unnamed_function_13877(int *param1,undefined4 param2)

{
  int *piVar1;
  int param1_00;
  int *param1_01;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  piVar1 = (int *)*param1;
  if (*(char *)piVar1[1] == '\x01') {
    param1_00 = *piVar1;
    param1_01 = *(int **)(param1_00 + 0xac);
    if (((param1_01 != (int *)0x0) && (uVar2 = param1_01[4], uVar2 != 0)) && (param1_01[6] != 0)) {
      uVar3 = piVar1[3];
      uVar5 = uVar3 & uVar2 - 1;
      uVar7 = popcnt(uVar2);
      if ((1 < uVar7) && (uVar5 = uVar3, uVar2 <= uVar3)) {
        uVar5 = uVar3 % uVar2;
      }
      piVar4 = *(int **)(param1_01[3] + uVar5 * 4);
      if ((piVar4 != (int *)0x0) && (piVar4 = (int *)*piVar4, piVar4 != (int *)0x0)) {
        do {
          uVar6 = piVar4[1];
          if (uVar3 == uVar6) {
            if (piVar4[2] == uVar3) {
              if (*(longlong *)(*param1_01 + piVar4[3] * 0x38 + 8) != *(longlong *)(piVar1 + 4)) {
                return;
              }
              unnamed_function_13881(param1_01,piVar1 + 3);
              unnamed_function_13871(param1_00,piVar1 + 6);
              return;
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
              return;
            }
          }
          piVar4 = (int *)*piVar4;
        } while (piVar4 != (int *)0x0);
      }
    }
  }
  return;
}



/* F13878   WASM index 13878  Address 0x81020f18 */

void unnamed_function_13878(int *param1,uint *param2)

{
  uint uVar1;
  int *param2_00;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined8 *puVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int aiStack_18 [4];
  int iStack_8;
  int *piStack_4;
  
  uVar1 = param1[4];
  if ((uVar1 != 0) && (param1[6] != 0)) {
    param2_00 = param1 + 3;
    uVar8 = *param2;
    uVar9 = uVar8 & uVar1 - 1;
    uVar11 = popcnt(uVar1);
    if ((1 < uVar11) && (uVar9 = uVar8, uVar1 <= uVar8)) {
      uVar9 = uVar8 % uVar1;
    }
    piVar2 = *(int **)(*param2_00 + uVar9 * 4);
    if ((piVar2 != (int *)0x0) && (piVar2 = (int *)*piVar2, piVar2 != (int *)0x0)) {
      do {
        uVar10 = piVar2[1];
        if (uVar8 == uVar10) {
          if (piVar2[2] == uVar8) {
            uVar1 = piVar2[3];
            unnamed_function_170(aiStack_18,param2_00,piVar2);
            iVar5 = aiStack_18[0];
            aiStack_18[0] = 0;
            if (iVar5 != 0) {
              unnamed_function_14769(iVar5);
            }
            iVar3 = uVar1 * 8;
            iVar4 = *param1;
            iVar5 = param1[1];
            if (iVar5 == uVar1 + 1) {
              iVar7 = iVar4 + iVar3;
            }
            else {
              iVar5 = iVar5 * 8 + -8;
              iVar7 = -iVar4;
              do {
                puVar6 = (undefined8 *)(iVar4 + iVar3);
                piVar2 = *(int **)((int)puVar6 + 4);
                *puVar6 = puVar6[1];
                *(undefined4 *)((int)puVar6 + 0xc) = 0;
                if (piVar2 != (int *)0x0) {
                  (**(code **)((ulonglong)*(uint *)(*piVar2 + 4) * 4))(piVar2);
                }
                iVar4 = iVar4 + 8;
                iVar7 = iVar7 + -8;
                iVar5 = iVar5 + -8;
              } while (iVar3 != iVar5);
              iVar5 = param1[1];
              iVar4 = *param1;
              iVar7 = uVar1 * 8 - iVar7;
            }
            iVar5 = iVar4 + iVar5 * 8;
            if (iVar7 != iVar5) {
              do {
                piVar2 = *(int **)(iVar5 + -4);
                *(int *)(iVar5 + -4) = 0;
                if (piVar2 != (int *)0x0) {
                  (**(code **)((ulonglong)*(uint *)(*piVar2 + 4) * 4))(piVar2);
                }
                iVar5 = iVar5 + -8;
              } while (iVar5 != iVar7);
              iVar4 = *param1;
            }
            uVar9 = iVar7 - iVar4 >> 3;
            param1[1] = uVar9;
            if (uVar9 <= uVar1) {
              return;
            }
            iVar5 = uVar1 << 3;
            do {
              iStack_8 = *param1 + iVar5;
              piStack_4 = param2_00;
              unnamed_function_13129(aiStack_18,&piStack_4,iStack_8,&iStack_8);
              *(uint *)(aiStack_18[0] + 0xc) = uVar1;
              iVar5 = iVar5 + 8;
              uVar1 = uVar1 + 1;
            } while (uVar1 < (uint)param1[1]);
            return;
          }
        }
        else {
          if (uVar11 < 2) {
            uVar10 = uVar10 & uVar1 - 1;
          }
          else if (uVar1 <= uVar10) {
            uVar10 = uVar10 % uVar1;
          }
          if (uVar10 != uVar9) {
            return;
          }
        }
        piVar2 = (int *)*piVar2;
      } while (piVar2 != (int *)0x0);
    }
  }
  return;
}



/* F13879   WASM index 13879  Address 0x81021171 */

void unnamed_function_13879(int *param1,uint *param2,int *param3)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int *apiStack_20 [2];
  uint *puStack_18;
  uint *puStack_14;
  uint **ppuStack_10;
  uint *puStack_c;
  int **ppiStack_8;
  int *piStack_4;
  
  puStack_14 = (uint *)(param1 + 3);
  uVar1 = param1[4];
  apiStack_20[0] = param3;
  if ((uVar1 != 0) && (param1[6] != 0)) {
    uVar5 = *param2;
    uVar6 = uVar5 & uVar1 - 1;
    uVar8 = popcnt(uVar1);
    if ((1 < uVar8) && (uVar6 = uVar5, uVar1 <= uVar5)) {
      uVar6 = uVar5 % uVar1;
    }
    piVar2 = *(int **)(*puStack_14 + uVar6 * 4);
    if ((piVar2 != (int *)0x0) && (piVar2 = (int *)*piVar2, piVar2 != (int *)0x0)) {
      do {
        uVar7 = piVar2[1];
        if (uVar5 == uVar7) {
          if (piVar2[2] == uVar5) {
            iVar3 = *param1 + piVar2[3] * 8;
            piVar2 = *(int **)(iVar3 + 4);
            *(int **)(iVar3 + 4) = param3;
            if (piVar2 == (int *)0x0) {
              return;
            }
            (**(code **)((ulonglong)*(uint *)(*piVar2 + 4) * 4))(piVar2);
            return;
          }
        }
        else {
          if (uVar8 < 2) {
            uVar7 = uVar7 & uVar1 - 1;
          }
          else if (uVar1 <= uVar7) {
            uVar7 = uVar7 % uVar1;
          }
          if (uVar7 != uVar6) break;
        }
        piVar2 = (int *)*piVar2;
      } while (piVar2 != (int *)0x0);
    }
  }
  puVar4 = (uint *)param1[1];
  puStack_18 = param2;
  unnamed_function_13129(&ppuStack_10,&puStack_14,param2,&puStack_18);
  ppuStack_10[3] = puVar4;
  puStack_14 = (uint *)(*param1 + param1[1] * 8);
  ppuStack_10 = &puStack_14;
  puStack_c = param2;
  ppiStack_8 = apiStack_20;
  piStack_4 = param1;
  if (param1[1] == param1[2]) {
    unnamed_function_13131(&ppuStack_10);
    puVar4 = puStack_14;
  }
  else {
    *puStack_14 = *param2;
    apiStack_20[0] = (int *)0x0;
    puStack_14[1] = (uint)param3;
    puVar4 = puStack_14 + 2;
  }
  piVar2 = apiStack_20[0];
  param1[1] = (int)puVar4 - *param1 >> 3;
  apiStack_20[0] = (int *)0x0;
  if (piVar2 != (int *)0x0) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 4) * 4))(piVar2);
  }
  return;
}



/* F13880   WASM index 13880  Address 0x8102136b */

void unnamed_function_13880(int *param1)

{
  bool bVar1;
  double dVar2;
  undefined8 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  uint uVar9;
  double dVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  double dVar15;
  uint uVar16;
  double dVar17;
  undefined4 auStack_2c [2];
  char cStack_21;
  undefined8 uStack_20;
  int iStack_18;
  int *apiStack_10 [2];
  undefined4 uStack_8;
  int iStack_4;
  
  if ((char)param1[0x1a] == '\0') {
    iVar4 = param1[0xb];
    do {
      if (iVar4 == 0) {
        return;
      }
      iVar5 = *(int *)(*param1 + 0x138);
      if (iVar5 == 0) {
        iVar14 = 0;
      }
      else {
        dVar2 = INFINITY;
        iVar14 = 0;
        iVar11 = 0;
        piVar8 = (int *)param1[10];
        do {
          iVar6 = *(int *)(*piVar8 + 0x4c);
          dVar10 = *(double *)(iVar6 + 0x40) - *(double *)(iVar5 + 0x40);
          dVar15 = *(double *)(iVar6 + 0x30) - *(double *)(iVar5 + 0x30);
          dVar17 = *(double *)(iVar6 + 0x38) - *(double *)(iVar5 + 0x38);
          dVar10 = dVar10 * dVar10 + dVar15 * dVar15 + dVar17 * dVar17;
          iVar6 = iVar11;
          if (dVar2 <= dVar10) {
            iVar6 = iVar14;
            dVar10 = dVar2;
          }
          dVar2 = dVar10;
          iVar14 = iVar6;
          piVar8 = piVar8 + 1;
          iVar11 = iVar11 + 1;
        } while (iVar4 != iVar11);
      }
      piVar8 = (int *)param1[10] + iVar14;
      iVar5 = *piVar8;
      iVar4 = (iVar4 - iVar14) * 4 + -4;
      if (iVar4 != 0) {
        memory_copy(0,0,iVar4,piVar8 + 1,piVar8);
      }
      iVar4 = (int)piVar8 + (iVar4 - param1[10]) >> 2;
      param1[0xb] = iVar4;
      if (((iVar5 != 0) && (uVar7 = param1[5], uVar7 != 0)) && (param1[7] != 0)) {
        uVar12 = *(uint *)(iVar5 + 4);
        uVar13 = uVar12 & uVar7 - 1;
        uVar16 = popcnt(uVar7);
        bVar1 = 1 < uVar16;
        if ((bVar1) && (uVar13 = uVar12, uVar7 <= uVar12)) {
          uVar13 = uVar12 % uVar7;
        }
        piVar8 = *(int **)(param1[4] + uVar13 * 4);
        if ((piVar8 != (int *)0x0) && (piVar8 = (int *)*piVar8, piVar8 != (int *)0x0)) {
          uVar16 = uVar7 - 1;
          do {
            uVar9 = piVar8[1];
            if (uVar9 == uVar12) {
              if (piVar8[2] == uVar12) {
                uVar13 = uVar12 & uVar16;
                if ((bVar1) && (uVar13 = uVar12, uVar7 <= uVar12)) {
                  uVar13 = uVar12 % uVar7;
                }
                piVar8 = *(int **)(param1[4] + uVar13 * 4);
                if (piVar8 != (int *)0x0) {
                  piVar8 = (int *)*piVar8;
                  goto joined_r0x8102156f;
                }
                break;
              }
            }
            else {
              if (bVar1) {
                if (uVar7 <= uVar9) {
                  uVar9 = uVar9 % uVar7;
                }
              }
              else {
                uVar9 = uVar9 & uVar16;
              }
              if (uVar9 != uVar13) break;
            }
            piVar8 = (int *)*piVar8;
          } while (piVar8 != (int *)0x0);
        }
      }
code_r0x810215dc:
    } while ((char)param1[0x1a] == '\0');
  }
  return;
joined_r0x8102156f:
  if (piVar8 == (int *)0x0) goto code_r0x810215dc;
  uVar9 = piVar8[1];
  if (uVar12 == uVar9) {
    if (piVar8[2] == uVar12) {
      if (*(int *)(param1[1] + piVar8[3] * 8 + 4) == iVar5) {
        *(undefined1 *)(param1 + 0x1a) = 1;
        iVar4 = param1[0x34];
        piVar8 = (int *)param1[0x35];
        if (piVar8 != (int *)0x0) {
          iVar14 = piVar8[1];
          piVar8[1] = iVar14 + 1;
          uVar12 = *(uint *)(iVar5 + 4);
          piVar8[1] = iVar14 + 2;
        }
        iStack_4 = 0x1d6580;
        uStack_8 = 0x378d;
        apiStack_10[0] = (int *)export::_Znwm(0x14);
        apiStack_10[0][4] = iVar5;
        apiStack_10[0][3] = uVar12;
        apiStack_10[0][2] = (int)piVar8;
        apiStack_10[0][1] = iVar4;
        *apiStack_10[0] = (int)param1;
        export::_ZNSt3__29to_stringEi(auStack_2c,*(undefined4 *)(iVar5 + 0x40));
        puVar3 = (undefined8 *)
                 export::
                 _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                           (auStack_2c,0,0x16dfaf,4);
        iStack_18 = *(int *)(puVar3 + 1);
        uStack_20 = *puVar3;
        *puVar3 = 0;
        *(undefined4 *)(puVar3 + 1) = 0;
        unnamed_function_1480(apiStack_10,&uStack_20);
        if (iStack_18 < 0) {
          unnamed_function_14769((undefined4)uStack_20);
        }
        if (cStack_21 < '\0') {
          unnamed_function_14769(auStack_2c[0]);
        }
        if (*(uint *)(iStack_4 + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(iStack_4 + 4) * 4))(apiStack_10[0]);
        }
        if (piVar8 == (int *)0x0) {
          return;
        }
        iVar4 = piVar8[1];
        piVar8[1] = iVar4 + -1;
        if (iVar4 != 0) {
          return;
        }
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
        iVar4 = piVar8[2];
        if ((iVar4 != 0) && (piVar8[2] = iVar4 + -1, iVar4 != 0)) {
          return;
        }
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
        return;
      }
      goto code_r0x810215dc;
    }
  }
  else {
    if (bVar1) {
      if (uVar7 <= uVar9) {
        uVar9 = uVar9 % uVar7;
      }
    }
    else {
      uVar9 = uVar9 & uVar16;
    }
    if (uVar9 != uVar13) goto code_r0x810215dc;
  }
  piVar8 = (int *)*piVar8;
  goto joined_r0x8102156f;
}



/* F13881   WASM index 13881  Address 0x81021751 */

void unnamed_function_13881(int *param1,uint *param2)

{
  uint uVar1;
  int *param2_00;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int aiStack_18 [4];
  int iStack_8;
  int *piStack_4;
  
  uVar1 = param1[4];
  if ((uVar1 != 0) && (param1[6] != 0)) {
    param2_00 = param1 + 3;
    uVar4 = *param2;
    uVar5 = uVar4 & uVar1 - 1;
    uVar10 = popcnt(uVar1);
    if ((1 < uVar10) && (uVar5 = uVar4, uVar1 <= uVar4)) {
      uVar5 = uVar4 % uVar1;
    }
    piVar2 = *(int **)(*param2_00 + uVar5 * 4);
    if ((piVar2 != (int *)0x0) && (piVar2 = (int *)*piVar2, piVar2 != (int *)0x0)) {
      do {
        uVar6 = piVar2[1];
        if (uVar4 == uVar6) {
          if (piVar2[2] == uVar4) {
            uVar1 = piVar2[3];
            unnamed_function_170(aiStack_18,param2_00,piVar2);
            iVar3 = aiStack_18[0];
            aiStack_18[0] = 0;
            if (iVar3 != 0) {
              unnamed_function_14769(iVar3);
            }
            iVar3 = *param1;
            iVar11 = uVar1 * 0x38;
            if (param1[1] * 0x38 != iVar11 + 0x38) {
              iVar7 = param1[1] * 0x38 + -0x38;
              iVar9 = -iVar3;
              do {
                puVar8 = (undefined4 *)(iVar3 + iVar11);
                *puVar8 = puVar8[0xe];
                *(undefined8 *)(puVar8 + 2) = *(undefined8 *)(puVar8 + 0x10);
                unnamed_function_240(puVar8 + 4,puVar8 + 0x12);
                iVar3 = iVar3 + 0x38;
                iVar9 = iVar9 + -0x38;
                iVar7 = iVar7 + -0x38;
              } while (iVar11 != iVar7);
              iVar3 = -iVar9;
            }
            unnamed_function_13885(param1,iVar11 + iVar3);
            if ((uint)param1[1] <= uVar1) {
              return;
            }
            iVar3 = uVar1 * 0x38;
            do {
              iStack_8 = *param1 + iVar3;
              piStack_4 = param2_00;
              unnamed_function_13129(aiStack_18,&piStack_4,iStack_8,&iStack_8);
              *(uint *)(aiStack_18[0] + 0xc) = uVar1;
              iVar3 = iVar3 + 0x38;
              uVar1 = uVar1 + 1;
            } while (uVar1 < (uint)param1[1]);
            return;
          }
        }
        else {
          if (uVar10 < 2) {
            uVar6 = uVar6 & uVar1 - 1;
          }
          else if (uVar1 <= uVar6) {
            uVar6 = uVar6 % uVar1;
          }
          if (uVar6 != uVar5) {
            return;
          }
        }
        piVar2 = (int *)*piVar2;
      } while (piVar2 != (int *)0x0);
    }
  }
  return;
}



/* F13882   WASM index 13882  Address 0x81021941 */

undefined4 unnamed_function_13882(int *param1,uint param2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 param2_00;
  int param3;
  uint uStack_4;
  
  uVar1 = param1[5];
  uVar2 = popcnt(uVar1);
  if (uVar2 < 2) {
    uVar2 = uVar1 - 1 & param2;
  }
  else {
    uVar2 = param2;
    if (uVar1 <= param2) {
      uVar2 = param2 % uVar1;
    }
  }
  piVar4 = *(int **)(param1[4] + uVar2 * 4);
  do {
    do {
      piVar4 = (int *)*piVar4;
    } while (param2 != piVar4[1]);
  } while (piVar4[2] != param2);
  iVar5 = param1[1] + piVar4[3] * 8;
  param2_00 = *(undefined4 *)(iVar5 + 4);
  *(undefined4 *)(iVar5 + 4) = 0;
  uStack_4 = param2;
  unnamed_function_13878(param1 + 1,&uStack_4);
  if (*(int *)(*param1 + 0x224) != 0) {
    unnamed_function_13037(*(int *)(*param1 + 0x224),2,uStack_4);
  }
  iVar3 = param1[10];
  param3 = param1[0xb];
  iVar5 = unnamed_function_14748(iVar3,param2_00,param3);
  if (iVar5 == 0) {
    iVar5 = iVar3 + param3 * 4;
  }
  if (iVar5 != param1[10] + param1[0xb] * 4) {
    iVar3 = param1[0xb] * 4 + (param1[10] - iVar5) + -4;
    if (iVar3 != 0) {
      memory_copy(0,0,iVar3,iVar5 + 4,iVar5);
    }
    param1[0xb] = (iVar5 + iVar3) - param1[10] >> 2;
  }
  return param2_00;
}



/* F13883   WASM index 13883  Address 0x81021a63 */

void unnamed_function_13883(int *param1)

{
  undefined8 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  undefined1 (*pauVar8) [16];
  undefined4 *param1_00;
  undefined8 *puVar9;
  int *piVar10;
  int iVar11;
  uint uVar12;
  int *piVar13;
  uint uVar14;
  uint uVar15;
  int *piVar16;
  int *piVar17;
  int iVar18;
  int *piVar19;
  int iVar20;
  char *pcVar21;
  uint uVar22;
  uint uVar23;
  int *piVar24;
  int *piVar25;
  undefined1 auVar26 [16];
  uint uVar27;
  undefined8 uStack_500;
  double dStack_4f8;
  undefined8 uStack_4f0;
  undefined1 auStack_4e8 [16];
  undefined8 uStack_4d8;
  undefined8 uStack_4d0;
  double dStack_4c8;
  undefined8 uStack_4c0;
  undefined8 uStack_4b8;
  undefined8 uStack_4b0;
  undefined8 uStack_4a8;
  undefined8 uStack_4a0;
  undefined1 auStack_498 [16];
  undefined1 auStack_488 [16];
  undefined8 uStack_478;
  undefined8 uStack_470;
  double dStack_468;
  undefined8 uStack_460;
  undefined8 uStack_458;
  undefined8 uStack_450;
  undefined8 uStack_448;
  undefined8 uStack_440;
  undefined1 auStack_438 [16];
  undefined1 auStack_428 [16];
  undefined8 uStack_418;
  undefined8 uStack_410;
  undefined8 uStack_408;
  undefined1 auStack_400 [16];
  undefined1 auStack_3f0 [16];
  undefined8 uStack_3e0;
  undefined8 uStack_3d8;
  undefined8 uStack_3d0;
  undefined1 auStack_3c8 [16];
  undefined1 auStack_3b8 [16];
  undefined8 uStack_3a8;
  undefined8 uStack_3a0;
  undefined8 uStack_398;
  undefined1 auStack_390 [16];
  undefined1 auStack_380 [16];
  undefined8 uStack_370;
  undefined8 uStack_368;
  undefined8 uStack_360;
  double dStack_358;
  undefined8 uStack_350;
  undefined1 auStack_348 [16];
  undefined8 uStack_338;
  undefined8 uStack_330;
  undefined1 auStack_328 [16];
  undefined1 auStack_318 [16];
  undefined8 uStack_308;
  undefined8 uStack_300;
  undefined4 *puStack_2f8;
  undefined4 uStack_2f4;
  undefined4 uStack_2f0;
  int iStack_2ec;
  int *piStack_2e8;
  undefined4 uStack_2e4;
  undefined4 uStack_2e0;
  int iStack_2dc;
  char *pcStack_2d8;
  int *piStack_2d4;
  undefined4 auStack_2d0 [2];
  undefined8 uStack_2c8;
  undefined8 uStack_2c0;
  undefined1 auStack_2b8 [12];
  int *piStack_2ac;
  undefined1 uStack_2a8;
  undefined7 uStack_2a7;
  double dStack_2a0;
  undefined8 uStack_298;
  undefined1 auStack_290 [16];
  undefined4 uStack_280;
  undefined4 uStack_27c;
  undefined1 uStack_278;
  undefined7 uStack_277;
  double dStack_270;
  undefined8 uStack_268;
  undefined1 auStack_260 [16];
  undefined4 uStack_250;
  undefined4 uStack_24c;
  undefined8 uStack_248;
  undefined8 uStack_240;
  undefined4 uStack_238;
  int iStack_234;
  undefined4 uStack_230;
  int iStack_22c;
  undefined4 uStack_228;
  int iStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined1 uStack_218;
  undefined7 uStack_217;
  double dStack_210;
  undefined8 uStack_208;
  undefined1 auStack_200 [16];
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined4 uStack_1d0;
  int iStack_1cc;
  undefined4 uStack_1c8;
  int iStack_1c4;
  undefined4 uStack_1c0;
  int iStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined4 uStack_198;
  int iStack_194;
  undefined4 uStack_190;
  int iStack_18c;
  undefined4 uStack_188;
  int iStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined4 uStack_160;
  int iStack_15c;
  undefined4 uStack_158;
  int iStack_154;
  undefined4 uStack_150;
  int iStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined4 uStack_128;
  int iStack_124;
  undefined4 uStack_120;
  int iStack_11c;
  undefined4 uStack_118;
  int iStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined1 uStack_108;
  undefined7 uStack_107;
  double dStack_100;
  undefined8 uStack_f8;
  undefined1 auStack_f0 [16];
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined4 uStack_c8;
  int iStack_c4;
  undefined4 uStack_c0;
  int iStack_bc;
  undefined4 uStack_b8;
  int iStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  int iStack_a4;
  undefined1 auStack_a0 [16];
  undefined8 uStack_90;
  int *piStack_88;
  int *piStack_84;
  undefined8 uStack_80;
  int iStack_78;
  undefined8 uStack_68;
  int *piStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  int iStack_54;
  int *piStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int *piStack_38;
  int *piStack_34;
  int *piStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  int *piStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  int iStack_c;
  int *piStack_8;
  int *piStack_4;
  
  piVar10 = (int *)*param1;
  if (*(char *)piVar10[1] != '\x01') {
    return;
  }
  iVar11 = *piVar10;
  uVar12 = *(uint *)(iVar11 + 0x14);
  if ((uVar12 != 0) && (*(int *)(iVar11 + 0x1c) != 0)) {
    uVar22 = piVar10[3];
    uVar23 = uVar22 & uVar12 - 1;
    uVar27 = popcnt(uVar12);
    if ((1 < uVar27) && (uVar23 = uVar22, uVar12 <= uVar22)) {
      uVar23 = uVar22 % uVar12;
    }
    piVar13 = *(int **)(*(int *)(iVar11 + 0x10) + uVar23 * 4);
    if ((piVar13 != (int *)0x0) && (piVar13 = (int *)*piVar13, piVar13 != (int *)0x0)) {
      uVar14 = uVar12 - 1;
      do {
        uVar15 = piVar13[1];
        if (uVar15 == uVar22) {
          if (piVar13[2] == uVar22) {
            iVar3 = 0;
            uVar23 = uVar14 & uVar22;
            if ((1 < uVar27) && (uVar23 = uVar22, uVar12 <= uVar22)) {
              uVar23 = uVar22 % uVar12;
            }
            piVar13 = *(int **)(*(int *)(iVar11 + 0x10) + uVar23 * 4);
            iVar2 = 0;
            if ((piVar13 == (int *)0x0) ||
               (piVar13 = (int *)*piVar13, iVar2 = iVar3, piVar13 == (int *)0x0))
            goto code_r0x81021bfb;
            goto code_r0x81021b99;
          }
        }
        else {
          if (uVar27 < 2) {
            uVar15 = uVar15 & uVar14;
          }
          else if (uVar12 <= uVar15) {
            uVar15 = uVar15 % uVar12;
          }
          if (uVar15 != uVar23) break;
        }
        piVar13 = (int *)*piVar13;
      } while (piVar13 != (int *)0x0);
    }
  }
code_r0x81021c08:
  *(undefined1 *)(iVar11 + 0x68) = 0;
  unnamed_function_13880(iVar11);
  return;
code_r0x81021b99:
  do {
    uVar15 = piVar13[1];
    if (uVar22 == uVar15) {
      if (piVar13[2] == uVar22) {
        iVar2 = *(int *)(*(int *)(iVar11 + 4) + piVar13[3] * 8 + 4);
        break;
      }
    }
    else {
      if (uVar27 < 2) {
        uVar15 = uVar15 & uVar14;
      }
      else if (uVar12 <= uVar15) {
        uVar15 = uVar15 % uVar12;
      }
      if (uVar15 != uVar23) break;
    }
    piVar13 = (int *)*piVar13;
  } while (piVar13 != (int *)0x0);
code_r0x81021bfb:
  iVar3 = piVar10[4];
  if (iVar2 != iVar3) goto code_r0x81021c08;
  if ((*(char *)(iVar3 + 0x2b6) != '\0') || ((*(byte *)(iVar3 + 0x2b5) & 1) != 0)) {
    piStack_4 = (int *)export::_Znwm(0x34);
    *piStack_4 = 0x17439c;
    *(undefined1 (*) [16])(piStack_4 + 1) = ZEXT816(0);
    *(undefined1 (*) [16])(piStack_4 + 5) = ZEXT816(0);
    *(undefined1 (*) [16])(piStack_4 + 9) = ZEXT816(0);
    piStack_8 = piStack_4 + 3;
    unnamed_function_192(&piStack_8);
    goto code_r0x810232bf;
  }
  *(undefined1 *)(iVar3 + 0x2b6) = 1;
  piVar13 = (int *)export::_Znwm(0x34);
  *piVar13 = 0x17439c;
  *(undefined1 (*) [16])(piVar13 + 1) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar13 + 5) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar13 + 9) = ZEXT816(0);
  piVar24 = piVar13 + 3;
  iVar2 = *(int *)(iVar3 + 0x450);
  piVar16 = *(int **)(iVar3 + 0x454);
  if (piVar16 != (int *)0x0) {
    piVar16[1] = piVar16[1] + 2;
  }
  piVar13[1] = piVar13[1] + 1;
  uStack_3c = 4;
  uStack_40 = 0x147bfb;
  uStack_68 = 0x400147bfb;
  piStack_8 = piVar24;
  piStack_4 = piVar13;
  uVar4 = unnamed_function_7014(iVar3 + 0x18,&uStack_68);
  iVar5 = unnamed_function_5754(uVar4);
  if (iVar5 == 0) {
    if (*(char *)(iVar3 + 0xf0) == '\0') {
      iVar5 = unnamed_function_5754((undefined1 (*) [16])(iVar3 + 0x3c0));
      if (iVar5 != 0) {
        uVar4 = export::_Znwm(0x88);
        uStack_a8 = *(undefined4 *)(iVar3 + 0x4c);
        iStack_a4 = *(int *)(iVar3 + 0x50);
        uStack_300 = *(undefined8 *)(iVar3 + 0x4c);
        if (iStack_a4 != 0) {
          *(int *)(iStack_a4 + 4) = *(int *)(iStack_a4 + 4) + 1;
        }
        iVar5 = unnamed_function_6548(uVar4,&uStack_300);
        piVar6 = (int *)export::_Znwm(0x10);
        piVar6[3] = iVar5;
        *piVar6 = 0x1d66c0;
        piVar6[1] = 0;
        piVar6[2] = 0;
        piVar17 = piVar6 + 3;
        iVar18 = *(int *)(iVar3 + 0x450);
        piVar19 = *(int **)(iVar3 + 0x454);
        if (piVar19 != (int *)0x0) {
          iVar20 = piVar19[1];
          piVar19[1] = iVar20 + 1;
          iVar5 = *piVar17;
          piVar19[1] = iVar20 + 2;
        }
        piVar7 = (int *)export::_Znwm(0xc);
        piVar7[2] = (int)piVar19;
        piVar7[1] = iVar18;
        *piVar7 = iVar3;
        *(undefined4 *)(iVar5 + 0x40) = 0;
        iVar20 = *(int *)(iVar5 + 0x44);
        *(undefined4 *)(iVar5 + 0x44) = 0x1743cc;
        uVar12 = *(uint *)(iVar20 + 4);
        if (uVar12 != 0) {
          (**(code **)((ulonglong)uVar12 * 4))(*(undefined4 *)(iVar5 + 0x38));
        }
        *(undefined4 *)(iVar5 + 0x44) = 0x1d66d4;
        *(undefined4 *)(iVar5 + 0x40) = 0x37b5;
        *(int **)(iVar5 + 0x38) = piVar7;
        uStack_90 = 0;
        auStack_a0 = ZEXT816(0);
        uStack_a8 = CONCAT31(uStack_a8._1_3_,5);
        piStack_84 = (int *)export::_Znwm(0x18);
        piStack_84[5] = 0;
        *piStack_84 = 0x174360;
        *(undefined1 (*) [16])(piStack_84 + 1) = ZEXT816(0);
        uStack_ac = 4;
        uStack_b0 = 0x13d5b4;
        piStack_88 = piStack_84 + 3;
        auVar26 = *(undefined1 (*) [16])(iVar3 + 0x3c0);
        uStack_d8 = auVar26._0_8_;
        uStack_d0 = auVar26._8_8_;
        uStack_c8 = *(undefined4 *)(iVar3 + 0x3d0);
        iStack_c4 = *(int *)(iVar3 + 0x3d4);
        if (iStack_c4 != 0) {
          *(int *)(iStack_c4 + 4) = *(int *)(iStack_c4 + 4) + 1;
        }
        uStack_c0 = *(undefined4 *)(iVar3 + 0x3d8);
        iStack_bc = *(int *)(iVar3 + 0x3dc);
        uVar1 = *(undefined8 *)(iVar3 + 0x3d8);
        if (iStack_bc != 0) {
          *(int *)(iStack_bc + 4) = *(int *)(iStack_bc + 4) + 1;
        }
        uStack_b8 = *(undefined4 *)(iVar3 + 0x3e0);
        iStack_b4 = *(int *)(iVar3 + 0x3e4);
        if (iStack_b4 != 0) {
          *(int *)(iStack_b4 + 4) = *(int *)(iStack_b4 + 4) + 1;
        }
        uStack_308 = 0x40013d5b4;
        uStack_330 = uStack_d8;
        auStack_328._8_4_ = uStack_c8;
        auStack_328._0_8_ = uStack_d0;
        auStack_328._12_4_ = iStack_c4;
        auStack_318._8_4_ = uStack_b8;
        auStack_318._0_8_ = uVar1;
        auStack_318._12_4_ = iStack_b4;
        unnamed_function_7016(&uStack_a8,&uStack_308,&uStack_330);
        uStack_dc = 5;
        uStack_e0 = 0x144a02;
        dStack_358 = unnamed_function_13922(iVar3);
        uStack_108 = 2;
        uStack_f8 = 0;
        auStack_f0 = ZEXT816(0);
        uStack_350 = 0;
        auStack_348 = ZEXT816(0);
        uStack_338 = CONCAT44(uStack_dc,uStack_e0);
        uStack_360 = CONCAT71(uStack_107,2);
        dStack_100 = dStack_358;
        unnamed_function_7016(&uStack_a8,&uStack_338,&uStack_360);
        uStack_10c = 5;
        uStack_110 = 0x134ba4;
        iVar20 = iVar3 + 0x80;
        iVar5 = unnamed_function_5754(iVar20);
        if (iVar5 == 0) {
          uStack_118 = 0;
          iStack_114 = 0;
          uStack_128 = 0;
          iStack_124 = 0;
          uStack_120 = 0;
          iStack_11c = 0;
          uStack_138 = 0;
          uStack_130 = 0;
        }
        else {
          uStack_13c = 5;
          uStack_140 = 0x134ba4;
          uStack_368 = 0x500134ba4;
          pauVar8 = (undefined1 (*) [16])unnamed_function_7014(iVar20,&uStack_368);
          uStack_138 = SUB168(*pauVar8,0);
          uStack_130 = SUB168(*pauVar8,8);
          uStack_128 = *(undefined4 *)pauVar8[1];
          iStack_124 = *(int *)(pauVar8[1] + 4);
          if (iStack_124 != 0) {
            *(int *)(iStack_124 + 4) = *(int *)(iStack_124 + 4) + 1;
          }
          uStack_120 = *(undefined4 *)(pauVar8[1] + 8);
          iStack_11c = *(int *)(pauVar8[1] + 0xc);
          if (iStack_11c != 0) {
            *(int *)(iStack_11c + 4) = *(int *)(iStack_11c + 4) + 1;
          }
          uStack_118 = *(undefined4 *)pauVar8[2];
          iStack_114 = *(int *)(pauVar8[2] + 4);
          if (iStack_114 != 0) {
            *(int *)(iStack_114 + 4) = *(int *)(iStack_114 + 4) + 1;
          }
        }
        uStack_370 = CONCAT44(uStack_10c,uStack_110);
        uStack_398 = uStack_138;
        auStack_390._8_4_ = uStack_128;
        auStack_390._0_8_ = uStack_130;
        auStack_390._12_4_ = iStack_124;
        auStack_380._4_4_ = iStack_11c;
        auStack_380._0_4_ = uStack_120;
        auStack_380._8_4_ = uStack_118;
        auStack_380._12_4_ = iStack_114;
        unnamed_function_7016(&uStack_a8,&uStack_370,&uStack_398);
        uStack_144 = 7;
        uStack_148 = 0x13499b;
        iVar5 = unnamed_function_5754(iVar20);
        if (iVar5 == 0) {
          uStack_150 = 0;
          iStack_14c = 0;
          uStack_160 = 0;
          iStack_15c = 0;
          uStack_158 = 0;
          iStack_154 = 0;
          uStack_170 = 0;
          uStack_168 = 0;
        }
        else {
          uStack_174 = 7;
          uStack_178 = 0x13499b;
          uStack_3a0 = 0x70013499b;
          pauVar8 = (undefined1 (*) [16])unnamed_function_7014(iVar20,&uStack_3a0);
          uStack_170 = SUB168(*pauVar8,0);
          uStack_168 = SUB168(*pauVar8,8);
          uStack_160 = *(undefined4 *)pauVar8[1];
          iStack_15c = *(int *)(pauVar8[1] + 4);
          if (iStack_15c != 0) {
            *(int *)(iStack_15c + 4) = *(int *)(iStack_15c + 4) + 1;
          }
          uStack_158 = *(undefined4 *)(pauVar8[1] + 8);
          iStack_154 = *(int *)(pauVar8[1] + 0xc);
          if (iStack_154 != 0) {
            *(int *)(iStack_154 + 4) = *(int *)(iStack_154 + 4) + 1;
          }
          uStack_150 = *(undefined4 *)pauVar8[2];
          iStack_14c = *(int *)(pauVar8[2] + 4);
          if (iStack_14c != 0) {
            *(int *)(iStack_14c + 4) = *(int *)(iStack_14c + 4) + 1;
          }
        }
        uStack_3a8 = CONCAT44(uStack_144,uStack_148);
        uStack_3d0 = uStack_170;
        auStack_3c8._8_4_ = uStack_160;
        auStack_3c8._0_8_ = uStack_168;
        auStack_3c8._12_4_ = iStack_15c;
        auStack_3b8._4_4_ = iStack_154;
        auStack_3b8._0_4_ = uStack_158;
        auStack_3b8._8_4_ = uStack_150;
        auStack_3b8._12_4_ = iStack_14c;
        unnamed_function_7016(&uStack_a8,&uStack_3a8,&uStack_3d0);
        uStack_1ac = 7;
        uStack_1b0 = 0x13d0e1;
        uStack_17c = 7;
        uStack_180 = 0x13d0e1;
        uStack_3d8 = 0x70013d0e1;
        iVar5 = iVar3 + 0x18;
        pauVar8 = (undefined1 (*) [16])unnamed_function_7014(iVar5,&uStack_3d8);
        uStack_1a8 = SUB168(*pauVar8,0);
        uStack_1a0 = SUB168(*pauVar8,8);
        uStack_198 = *(undefined4 *)pauVar8[1];
        iStack_194 = *(int *)(pauVar8[1] + 4);
        if (iStack_194 != 0) {
          *(int *)(iStack_194 + 4) = *(int *)(iStack_194 + 4) + 1;
        }
        uStack_190 = *(undefined4 *)(pauVar8[1] + 8);
        iStack_18c = *(int *)(pauVar8[1] + 0xc);
        uVar1 = *(undefined8 *)(pauVar8[1] + 8);
        if (iStack_18c != 0) {
          *(int *)(iStack_18c + 4) = *(int *)(iStack_18c + 4) + 1;
        }
        uStack_188 = *(undefined4 *)pauVar8[2];
        iStack_184 = *(int *)(pauVar8[2] + 4);
        if (iStack_184 != 0) {
          *(int *)(iStack_184 + 4) = *(int *)(iStack_184 + 4) + 1;
        }
        uStack_3e0 = CONCAT44(uStack_17c,uStack_180);
        uStack_408 = uStack_1a8;
        auStack_400._8_4_ = uStack_198;
        auStack_400._0_8_ = uStack_1a0;
        auStack_400._12_4_ = iStack_194;
        auStack_3f0._8_4_ = uStack_188;
        auStack_3f0._0_8_ = uVar1;
        auStack_3f0._12_4_ = iStack_184;
        unnamed_function_7016(&uStack_a8,&uStack_3e0,&uStack_408);
        uStack_1e4 = 6;
        uStack_1e8 = 0x13d0d1;
        uStack_1b4 = 6;
        uStack_1b8 = 0x13d0d1;
        uStack_410 = 0x60013d0d1;
        pauVar8 = (undefined1 (*) [16])unnamed_function_7014(iVar5,&uStack_410);
        uStack_1e0 = SUB168(*pauVar8,0);
        uStack_1d8 = SUB168(*pauVar8,8);
        uStack_1d0 = *(undefined4 *)pauVar8[1];
        iStack_1cc = *(int *)(pauVar8[1] + 4);
        if (iStack_1cc != 0) {
          *(int *)(iStack_1cc + 4) = *(int *)(iStack_1cc + 4) + 1;
        }
        uStack_1c8 = *(undefined4 *)(pauVar8[1] + 8);
        iStack_1c4 = *(int *)(pauVar8[1] + 0xc);
        uVar1 = *(undefined8 *)(pauVar8[1] + 8);
        if (iStack_1c4 != 0) {
          *(int *)(iStack_1c4 + 4) = *(int *)(iStack_1c4 + 4) + 1;
        }
        uStack_1c0 = *(undefined4 *)pauVar8[2];
        iStack_1bc = *(int *)(pauVar8[2] + 4);
        if (iStack_1bc != 0) {
          *(int *)(iStack_1bc + 4) = *(int *)(iStack_1bc + 4) + 1;
        }
        uStack_418 = CONCAT44(uStack_1b4,uStack_1b8);
        uStack_440 = uStack_1e0;
        auStack_438._8_4_ = uStack_1d0;
        auStack_438._0_8_ = uStack_1d8;
        auStack_438._12_4_ = iStack_1cc;
        auStack_428._8_4_ = uStack_1c0;
        auStack_428._0_8_ = uVar1;
        auStack_428._12_4_ = iStack_1bc;
        unnamed_function_7016(&uStack_a8,&uStack_418,&uStack_440);
        auStack_200 = ZEXT816(0);
        uStack_218 = 1;
        uStack_1ec = 8;
        uStack_1f0 = 0x134b06;
        uStack_208 = 0;
        uStack_450 = 0;
        uStack_460 = 0;
        uStack_458 = 0;
        dStack_468 = (double)*(byte *)(iVar3 + 0xac);
        uStack_470 = CONCAT71(uStack_217,1);
        uStack_448 = 0x800134b06;
        dStack_210 = dStack_468;
        unnamed_function_7016(&uStack_a8,&uStack_448,&uStack_470);
        uStack_21c = 6;
        uStack_220 = 0x137f05;
        uStack_248 = SUB168(*(undefined1 (*) [16])(iVar3 + 0xb0),0);
        uStack_240 = SUB168(*(undefined1 (*) [16])(iVar3 + 0xb0),8);
        uStack_238 = *(undefined4 *)(iVar3 + 0xc0);
        iStack_234 = *(int *)(iVar3 + 0xc4);
        if (iStack_234 != 0) {
          *(int *)(iStack_234 + 4) = *(int *)(iStack_234 + 4) + 1;
        }
        uStack_230 = *(undefined4 *)(iVar3 + 200);
        iStack_22c = *(int *)(iVar3 + 0xcc);
        uVar1 = *(undefined8 *)(iVar3 + 200);
        if (iStack_22c != 0) {
          *(int *)(iStack_22c + 4) = *(int *)(iStack_22c + 4) + 1;
        }
        uStack_228 = *(undefined4 *)(iVar3 + 0xd0);
        iStack_224 = *(int *)(iVar3 + 0xd4);
        if (iStack_224 != 0) {
          *(int *)(iStack_224 + 4) = *(int *)(iStack_224 + 4) + 1;
        }
        uStack_478 = 0x600137f05;
        uStack_4a0 = uStack_248;
        auStack_498._8_4_ = uStack_238;
        auStack_498._0_8_ = uStack_240;
        auStack_498._12_4_ = iStack_234;
        auStack_488._8_4_ = uStack_228;
        auStack_488._0_8_ = uVar1;
        auStack_488._12_4_ = iStack_224;
        unnamed_function_7016(&uStack_a8,&uStack_478,&uStack_4a0);
        auStack_260 = ZEXT816(0);
        uStack_278 = 1;
        uStack_24c = 9;
        uStack_250 = 0x144669;
        uStack_268 = 0;
        uStack_4b0 = 0;
        uStack_4c0 = 0;
        uStack_4b8 = 0;
        dStack_4c8 = (double)*(byte *)(iVar3 + 0xf0);
        uStack_4d0 = CONCAT71(uStack_277,1);
        uStack_4a8 = 0x900144669;
        dStack_270 = dStack_4c8;
        unnamed_function_7016(&uStack_a8,&uStack_4a8,&uStack_4d0);
        uStack_27c = 8;
        uStack_280 = 0x140d92;
        uStack_2c8 = unnamed_function_13922(iVar3);
        uStack_2c0 = 0;
        auStack_2d0[0] = CONCAT31(auStack_2d0[0]._1_3_,2);
        _auStack_2b8 = ZEXT816(0);
        dStack_4f8 = unnamed_function_5015(iVar5,auStack_2d0);
        uStack_2a8 = 2;
        uStack_298 = 0;
        auStack_290 = ZEXT816(0);
        uStack_4f0 = 0;
        auStack_4e8 = ZEXT816(0);
        uStack_4d8 = CONCAT44(uStack_27c,uStack_280);
        uStack_500 = CONCAT71(uStack_2a7,2);
        dStack_2a0 = dStack_4f8;
        unnamed_function_7016(&uStack_a8,&uStack_4d8,&uStack_500);
        piVar7 = piStack_2ac;
        if ((piStack_2ac != (int *)0x0) &&
           (iVar5 = piStack_2ac[1], piStack_2ac[1] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_2ac + 8) * 4))(piStack_2ac);
          iVar5 = piVar7[2];
          if ((iVar5 == 0) || (piVar7[2] = iVar5 + -1, iVar5 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
          }
        }
        uVar4 = auStack_2b8._4_4_;
        if (((int *)auStack_2b8._4_4_ != (int *)0x0) &&
           (iVar5 = *(int *)(auStack_2b8._4_4_ + 4), *(int *)(auStack_2b8._4_4_ + 4) = iVar5 + -1,
           iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_2b8._4_4_ + 8) * 4))(auStack_2b8._4_4_);
          iVar5 = *(int *)(uVar4 + 8);
          if ((iVar5 == 0) || (*(int *)(uVar4 + 8) = iVar5 + -1, iVar5 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
          }
        }
        piVar7 = uStack_2c0._4_4_;
        if ((uStack_2c0._4_4_ != (int *)0x0) &&
           (iVar5 = uStack_2c0._4_4_[1], uStack_2c0._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_2c0._4_4_ + 8) * 4))(uStack_2c0._4_4_);
          iVar5 = piVar7[2];
          if ((iVar5 == 0) || (piVar7[2] = iVar5 + -1, iVar5 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
          }
        }
        piVar7 = (int *)export::_Znwm(0x34);
        *piVar7 = 0x17439c;
        *(undefined1 (*) [16])(piVar7 + 1) = ZEXT816(0);
        *(undefined1 (*) [16])(piVar7 + 5) = ZEXT816(0);
        *(undefined1 (*) [16])(piVar7 + 9) = ZEXT816(0);
        piVar25 = piVar7 + 3;
        uStack_2c8 = 3.2353730305522425e-308;
        piStack_38 = piVar25;
        piStack_34 = piVar7;
        unnamed_function_6557(&pcStack_2d8,*piVar17,&uStack_a8,auStack_2d0);
        if (piVar19 != (int *)0x0) {
          piVar19[1] = piVar19[1] + 1;
        }
        piVar6[1] = piVar6[1] + 1;
        piVar7[1] = piVar7[1] + 1;
        iStack_2dc = 0x1d66f4;
        uStack_2e0 = 0x37b6;
        piStack_2e8 = (int *)export::_Znwm(0x1c);
        pcVar21 = pcStack_2d8;
        piStack_2e8[6] = (int)piVar7;
        piStack_2e8[5] = (int)piVar25;
        piStack_2e8[4] = (int)piVar6;
        piStack_2e8[3] = (int)piVar17;
        piStack_2e8[2] = (int)piVar19;
        piStack_2e8[1] = iVar18;
        *piStack_2e8 = iVar3;
        if (*pcStack_2d8 == '\x01') {
          if (pcStack_2d8[1] == '\0') {
            unnamed_function_13923(&piStack_2e8,pcStack_2d8 + 2);
          }
        }
        else {
          if (*(int *)(pcStack_2d8 + 0x14) == *(int *)(pcStack_2d8 + 0x18)) {
            puVar9 = (undefined8 *)unnamed_function_180(pcStack_2d8 + 0x10,&piStack_2e8);
          }
          else {
            puVar9 = (undefined8 *)
                     (*(int *)(pcStack_2d8 + 0x10) + *(int *)(pcStack_2d8 + 0x14) * 0x10);
            *puVar9 = CONCAT44(uStack_2e4,piStack_2e8);
            *(undefined4 *)(puVar9 + 1) = uStack_2e0;
            *(int *)((int)puVar9 + 0xc) = iStack_2dc;
            if (*(int *)(iStack_2dc + 4) != 0) {
              uStack_2e0 = 0;
              iStack_2dc = 0x1743cc;
            }
            puVar9 = puVar9 + 2;
          }
          *(int *)(pcVar21 + 0x14) = (int)puVar9 - *(int *)(pcVar21 + 0x10) >> 4;
        }
        piVar7[1] = piVar7[1] + 1;
        iStack_2ec = 0x1d6704;
        uStack_2f0 = 0x37b7;
        param1_00 = (undefined4 *)export::_Znwm(8);
        param1_00[1] = piVar7;
        *param1_00 = piVar25;
        puStack_2f8 = param1_00;
        if (*pcStack_2d8 == '\x01') {
          if (pcStack_2d8[1] == '\x01') {
            if (pcStack_2d8[0xf] < '\0') {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (&uStack_80,*(undefined4 *)(pcStack_2d8 + 4),
                         *(undefined4 *)(pcStack_2d8 + 8));
            }
            else {
              iStack_78 = *(int *)(pcStack_2d8 + 0xc);
              uStack_80 = *(undefined8 *)(pcStack_2d8 + 4);
            }
            unnamed_function_193(param1_00,&uStack_80);
            if (iStack_78 < 0) {
              unnamed_function_14769((undefined4)uStack_80);
            }
          }
        }
        else {
          if (*(int *)(pcStack_2d8 + 0x20) == *(int *)(pcStack_2d8 + 0x24)) {
            puVar9 = (undefined8 *)unnamed_function_180(pcStack_2d8 + 0x1c,&puStack_2f8);
          }
          else {
            puVar9 = (undefined8 *)
                     (*(int *)(pcStack_2d8 + 0x1c) + *(int *)(pcStack_2d8 + 0x20) * 0x10);
            *puVar9 = CONCAT44(uStack_2f4,param1_00);
            *(undefined4 *)(puVar9 + 1) = uStack_2f0;
            *(int *)((int)puVar9 + 0xc) = iStack_2ec;
            if (*(int *)(iStack_2ec + 4) != 0) {
              uStack_2f0 = 0;
              iStack_2ec = 0x1743cc;
            }
            puVar9 = puVar9 + 2;
          }
          *(int *)(pcStack_2d8 + 0x20) = (int)puVar9 - *(int *)(pcStack_2d8 + 0x1c) >> 4;
        }
        if (*(uint *)(iStack_2ec + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(iStack_2ec + 4) * 4))(puStack_2f8);
        }
        if (*(uint *)(iStack_2dc + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(iStack_2dc + 4) * 4))(piStack_2e8);
        }
        if ((piStack_2d4 != (int *)0x0) &&
           (iVar5 = piStack_2d4[1], piStack_2d4[1] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_2d4 + 8) * 4))(piStack_2d4);
          iVar5 = piStack_2d4[2];
          if ((iVar5 == 0) || (piStack_2d4[2] = iVar5 + -1, iVar5 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_2d4 + 0x10) * 4))(piStack_2d4);
          }
        }
        if (*(uint *)(uStack_2c8._4_4_ + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(uStack_2c8._4_4_ + 4) * 4))(auStack_2d0[0]);
        }
        piVar17 = piStack_84;
        if ((piStack_84 != (int *)0x0) &&
           (iVar5 = piStack_84[1], piStack_84[1] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(piStack_84);
          iVar5 = piVar17[2];
          if ((iVar5 == 0) || (piVar17[2] = iVar5 + -1, iVar5 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(piVar17);
          }
        }
        piVar17 = uStack_90._4_4_;
        if ((uStack_90._4_4_ != (int *)0x0) &&
           (iVar5 = uStack_90._4_4_[1], uStack_90._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_90._4_4_ + 8) * 4))(uStack_90._4_4_);
          iVar5 = piVar17[2];
          if ((iVar5 == 0) || (piVar17[2] = iVar5 + -1, iVar5 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(piVar17);
          }
        }
        uVar4 = auStack_a0._12_4_;
        if (((int *)auStack_a0._12_4_ != (int *)0x0) &&
           (iVar5 = *(int *)(auStack_a0._12_4_ + 4), *(int *)(auStack_a0._12_4_ + 4) = iVar5 + -1,
           iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a0._12_4_ + 8) * 4))(auStack_a0._12_4_);
          iVar5 = *(int *)(uVar4 + 8);
          if ((iVar5 == 0) || (*(int *)(uVar4 + 8) = iVar5 + -1, iVar5 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
          }
        }
        if ((piVar19 != (int *)0x0) && (iVar5 = piVar19[1], piVar19[1] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar19 + 8) * 4))(piVar19);
          iVar5 = piVar19[2];
          if ((iVar5 == 0) || (piVar19[2] = iVar5 + -1, iVar5 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(piVar19);
          }
        }
        iVar5 = piVar6[1];
        piVar6[1] = iVar5 + -1;
        if (iVar5 == 0) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
          iVar5 = piVar6[2];
          if ((iVar5 == 0) || (piVar6[2] = iVar5 + -1, iVar5 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
          }
        }
        goto code_r0x81022f3c;
      }
    }
    piStack_34 = (int *)export::_Znwm(0x34);
    *piStack_34 = 0x17439c;
    *(undefined1 (*) [16])(piStack_34 + 1) = ZEXT816(0);
    *(undefined1 (*) [16])(piStack_34 + 5) = ZEXT816(0);
    *(undefined1 (*) [16])(piStack_34 + 9) = ZEXT816(0);
    piStack_38 = piStack_34 + 3;
    unnamed_function_192(&piStack_38);
  }
  else {
    unnamed_function_13915(&piStack_38,iVar3);
  }
code_r0x81022f3c:
  if (piVar16 != (int *)0x0) {
    piVar16[1] = piVar16[1] + 1;
  }
  piVar13[1] = piVar13[1] + 1;
  iStack_44 = 0x1d6698;
  uStack_48 = 0x37af;
  piStack_50 = (int *)export::_Znwm(0x14);
  piVar6 = piStack_38;
  piStack_50[4] = (int)piVar13;
  piStack_50[3] = (int)piVar24;
  piStack_50[2] = (int)piVar16;
  piStack_50[1] = iVar2;
  *piStack_50 = iVar3;
  if ((char)*piStack_38 == '\x01') {
    if (*(char *)((int)piStack_38 + 1) == '\0') {
      unnamed_function_13917(piStack_50);
    }
  }
  else {
    if (piStack_38[5] == piStack_38[6]) {
      puVar9 = (undefined8 *)unnamed_function_180(piStack_38 + 4,&piStack_50);
    }
    else {
      puVar9 = (undefined8 *)(piStack_38[4] + piStack_38[5] * 0x10);
      *puVar9 = CONCAT44(uStack_4c,piStack_50);
      *(undefined4 *)(puVar9 + 1) = uStack_48;
      *(int *)((int)puVar9 + 0xc) = iStack_44;
      if (*(int *)(iStack_44 + 4) != 0) {
        uStack_48 = 0;
        iStack_44 = 0x1743cc;
      }
      puVar9 = puVar9 + 2;
    }
    piVar6[5] = (int)puVar9 - piVar6[4] >> 4;
  }
  if (piVar16 != (int *)0x0) {
    piVar16[1] = piVar16[1] + 2;
  }
  piVar13[1] = piVar13[1] + 1;
  iVar5 = 0x1d66a8;
  iStack_54 = 0x1d66a8;
  uStack_58 = 0x37b0;
  piStack_60 = (int *)export::_Znwm(0x20);
  piVar6 = piStack_38;
  piStack_60[7] = (int)piVar13;
  piStack_60[6] = (int)piVar24;
  piStack_60[5] = (int)piVar16;
  piStack_60[4] = iVar2;
  piStack_60[3] = iVar3;
  piStack_60[2] = (int)piVar16;
  piStack_60[1] = iVar2;
  *piStack_60 = iVar3;
  if ((char)*piStack_38 == '\x01') {
    if (*(char *)((int)piStack_38 + 1) == '\x01') {
      unnamed_function_13918(&piStack_60,piStack_38 + 1);
    }
  }
  else {
    if (piStack_38[8] == piStack_38[9]) {
      puVar9 = (undefined8 *)unnamed_function_180(piStack_38 + 7,&piStack_60);
    }
    else {
      puVar9 = (undefined8 *)(piStack_38[7] + piStack_38[8] * 0x10);
      *(undefined4 *)((int)puVar9 + 0xc) = 0x1d66a8;
      *puVar9 = CONCAT44(uStack_5c,piStack_60);
      *(undefined4 *)(puVar9 + 1) = 0x37b0;
      iStack_54 = 0x1743cc;
      uStack_58 = 0;
      puVar9 = puVar9 + 2;
    }
    piVar6[8] = (int)puVar9 - piVar6[7] >> 4;
    iVar5 = iStack_54;
  }
  if (*(uint *)(iVar5 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar5 + 4) * 4))(piStack_60);
  }
  if (*(uint *)(iStack_44 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_44 + 4) * 4))(piStack_50);
  }
  piVar24 = piStack_34;
  if ((piStack_34 != (int *)0x0) && (iVar3 = piStack_34[1], piStack_34[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
    iVar3 = piVar24[2];
    if ((iVar3 == 0) || (piVar24[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
    }
  }
  iVar3 = piVar13[1];
  piVar13[1] = iVar3 + -1;
  if (iVar3 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar13 + 8) * 4))(piVar13);
    iVar3 = piVar13[2];
    if ((iVar3 == 0) || (piVar13[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
    }
  }
  if (piVar16 != (int *)0x0) {
    iVar3 = piVar16[1];
    piVar16[1] = iVar3 + -1;
    if (iVar3 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar16 + 8) * 4))(piVar16);
      iVar3 = piVar16[2];
      if ((iVar3 == 0) || (piVar16[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
      }
    }
    iVar3 = piVar16[1];
    piVar16[1] = iVar3 + -1;
    if (iVar3 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar16 + 8) * 4))(piVar16);
      iVar3 = piVar16[2];
      if ((iVar3 == 0) || (piVar16[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
      }
    }
  }
code_r0x810232bf:
  pcVar21 = (char *)piVar10[1];
  iVar3 = piVar10[2];
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  iStack_c = 0x1d6560;
  uStack_10 = 0x378e;
  piStack_18 = (int *)export::_Znwm(0xc);
  piVar13 = piStack_8;
  piStack_18[2] = iVar3;
  piStack_18[1] = (int)pcVar21;
  *piStack_18 = iVar11;
  if ((char)*piStack_8 == '\x01') {
    if ((*(char *)((int)piStack_8 + 1) == '\0') && (*pcVar21 == '\x01')) {
      *(undefined1 *)(iVar11 + 0x68) = 0;
    }
  }
  else {
    if (piStack_8[5] == piStack_8[6]) {
      puVar9 = (undefined8 *)unnamed_function_180(piStack_8 + 4,&piStack_18);
    }
    else {
      puVar9 = (undefined8 *)(piStack_8[4] + piStack_8[5] * 0x10);
      *puVar9 = CONCAT44(uStack_14,piStack_18);
      *(undefined4 *)(puVar9 + 1) = uStack_10;
      *(int *)((int)puVar9 + 0xc) = iStack_c;
      if (*(int *)(iStack_c + 4) != 0) {
        uStack_10 = 0;
        iStack_c = 0x1743cc;
      }
      puVar9 = puVar9 + 2;
    }
    piVar13[5] = (int)puVar9 - piVar13[4] >> 4;
  }
  pcVar21 = (char *)piVar10[1];
  iVar3 = piVar10[2];
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  iVar2 = 0x1d6570;
  iStack_1c = 0x1d6570;
  uStack_20 = 0x378f;
  piStack_28 = (int *)export::_Znwm(0xc);
  piVar10 = piStack_8;
  piStack_28[2] = iVar3;
  piStack_28[1] = (int)pcVar21;
  *piStack_28 = iVar11;
  if ((char)*piStack_8 == '\x01') {
    if ((*(char *)((int)piStack_8 + 1) == '\x01') && (*pcVar21 == '\x01')) {
      *(undefined1 *)(iVar11 + 0x68) = 0;
    }
  }
  else {
    if (piStack_8[8] == piStack_8[9]) {
      puVar9 = (undefined8 *)unnamed_function_180(piStack_8 + 7,&piStack_28);
    }
    else {
      puVar9 = (undefined8 *)(piStack_8[7] + piStack_8[8] * 0x10);
      *(undefined4 *)((int)puVar9 + 0xc) = 0x1d6570;
      *puVar9 = CONCAT44(uStack_24,piStack_28);
      *(undefined4 *)(puVar9 + 1) = 0x378f;
      iStack_1c = 0x1743cc;
      uStack_20 = 0;
      puVar9 = puVar9 + 2;
    }
    piVar10[8] = (int)puVar9 - piVar10[7] >> 4;
    iVar2 = iStack_1c;
  }
  if (*(uint *)(iVar2 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar2 + 4) * 4))(piStack_28);
  }
  if (*(uint *)(iStack_c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_c + 4) * 4))(piStack_18);
  }
  piVar10 = piStack_4;
  if (piStack_4 == (int *)0x0) {
    return;
  }
  iVar11 = piStack_4[1];
  piStack_4[1] = iVar11 + -1;
  if (iVar11 != 0) {
    return;
  }
  (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
  iVar11 = piVar10[2];
  if ((iVar11 != 0) && (piVar10[2] = iVar11 + -1, iVar11 != 0)) {
    return;
  }
  (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
  return;
}



/* F13884   WASM index 13884  Address 0x8102354c */

void unnamed_function_13884(int param1,uint param2)

{
  bool bVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  double dVar8;
  uint uVar9;
  uint uVar10;
  undefined4 *puVar11;
  uint uVar12;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int *piStack_18;
  undefined4 *puStack_14;
  undefined4 **ppuStack_10;
  int **ppiStack_c;
  int iStack_8;
  
  uVar5 = *(uint *)(param1 + 0x14);
  if ((uVar5 != 0) && (*(int *)(param1 + 0x1c) != 0)) {
    uVar9 = uVar5 - 1 & param2;
    uVar12 = popcnt(uVar5);
    if ((1 < uVar12) && (uVar9 = param2, uVar5 <= param2)) {
      uVar9 = param2 % uVar5;
    }
    piVar6 = *(int **)(*(int *)(param1 + 0x10) + uVar9 * 4);
    if ((piVar6 != (int *)0x0) && (piVar6 = (int *)*piVar6, piVar6 != (int *)0x0)) {
      do {
        uVar10 = piVar6[1];
        if (param2 == uVar10) {
          if (piVar6[2] == param2) {
            iVar7 = *(int *)(*(int *)(param1 + 4) + piVar6[3] * 8 + 4);
            if (iVar7 != 0) {
              bVar1 = false;
              bVar2 = false;
              if (((*(char *)(iVar7 + 0x2ec) == '\x01') &&
                  (bVar1 = bVar2, (*(byte *)(iVar7 + 0x328) & 1) == 0)) &&
                 ((*(byte *)(iVar7 + 0xf0) & 1) == 0)) {
                uStack_2c = 4;
                uStack_30 = 0x147bfb;
                uStack_38 = 0x400147bfb;
                uVar3 = unnamed_function_7014(iVar7 + 0x18,&uStack_38);
                iVar4 = unnamed_function_5754(uVar3);
                if (iVar4 == 0) {
                  bVar1 = true;
                  if (*(int *)(iVar7 + 800) == 0) {
                    dVar8 = *(double *)(iVar7 + 0x318);
                    if (dVar8 < 0.0) {
                      dVar8 = -1.0;
                      if ((cRam001de13a != '\0') && (*(char *)(iVar7 + 0xf0) == '\0')) {
                        uStack_24 = 4;
                        uStack_28 = 0x147bfb;
                        uStack_40 = 0x400147bfb;
                        uVar3 = unnamed_function_7014(iVar7 + 0x18,&uStack_40);
                        iVar4 = unnamed_function_5754(uVar3);
                        if (iVar4 == 0) {
                          dVar8 = 0.0;
                          if (*(int *)(iVar7 + 0x2ac) != 0) {
                            dVar8 = unnamed_function_13910(*(int *)(iVar7 + 0x2ac));
                          }
                          if (dVar8 == 0.0) {
                            dVar8 = 1.2;
                          }
                          if (dVar8 <= 0.25) {
                            dVar8 = 0.25;
                          }
                          dVar8 = dVar8 + 0.9;
                        }
                      }
                      *(double *)(iVar7 + 0x318) = dVar8;
                      bVar1 = true;
                      if (*(int *)(iVar7 + 800) != 0) goto code_r0x8102376c;
                    }
                    bVar1 = 0.0 <= dVar8;
                  }
                }
              }
code_r0x8102376c:
              if (bVar1) {
                piVar6 = (int *)unnamed_function_13882(param1,param2);
                puStack_14 = (undefined4 *)(*(int *)(param1 + 0x34) + *(int *)(param1 + 0x38) * 4);
                iStack_8 = param1 + 0x34;
                ppiStack_c = &piStack_18;
                ppuStack_10 = &puStack_14;
                if (*(int *)(param1 + 0x38) == *(int *)(param1 + 0x3c)) {
                  piStack_18 = piVar6;
                  unnamed_function_1841(&ppuStack_10);
                  puVar11 = puStack_14;
                }
                else {
                  piStack_18 = (int *)0x0;
                  *puStack_14 = piVar6;
                  puVar11 = puStack_14 + 1;
                }
                piVar6 = piStack_18;
                *(int *)(param1 + 0x38) = (int)puVar11 - *(int *)(param1 + 0x34) >> 2;
                piStack_18 = (int *)0x0;
                if (piVar6 == (int *)0x0) {
                  return;
                }
                (**(code **)((ulonglong)*(uint *)(*piVar6 + 4) * 4))(piVar6);
                return;
              }
            }
            break;
          }
        }
        else {
          if (uVar12 < 2) {
            uVar10 = uVar10 & uVar5 - 1;
          }
          else if (uVar5 <= uVar10) {
            uVar10 = uVar10 % uVar5;
          }
          if (uVar10 != uVar9) break;
        }
        piVar6 = (int *)*piVar6;
      } while (piVar6 != (int *)0x0);
    }
  }
  unnamed_function_13875(param1,param2);
  return;
}



/* F13885   WASM index 13885  Address 0x81023832 */

void unnamed_function_13885(int *param1,int *param2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  iVar1 = *param1;
  piVar2 = (int *)(iVar1 + param1[1] * 0x38);
  if (piVar2 != param2) {
    piVar2 = piVar2 + -5;
    do {
      piVar3 = (int *)piVar2[4];
      if ((piVar3 != (int *)0x0) && (iVar1 = piVar3[1], piVar3[1] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
        iVar1 = piVar3[2];
        if ((iVar1 == 0) || (piVar3[2] = iVar1 + -1, iVar1 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
      piVar3 = (int *)piVar2[2];
      if ((piVar3 != (int *)0x0) && (iVar1 = piVar3[1], piVar3[1] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
        iVar1 = piVar3[2];
        if ((iVar1 == 0) || (piVar3[2] = iVar1 + -1, iVar1 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
      piVar3 = (int *)*piVar2;
      if ((piVar3 != (int *)0x0) && (iVar1 = piVar3[1], piVar3[1] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
        iVar1 = piVar3[2];
        if ((iVar1 == 0) || (piVar3[2] = iVar1 + -1, iVar1 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
      piVar3 = piVar2 + -9;
      piVar2 = piVar2 + -0xe;
    } while (piVar3 != param2);
    iVar1 = *param1;
  }
  param1[1] = ((int)param2 - iVar1) / 0x38;
  return;
}



/* F13886   WASM index 13886  Address 0x81023985 */

void unnamed_function_13886(int param1,uint param2,undefined4 param3)

{
  uint uVar1;
  int *piVar2;
  int param1_00;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  uVar1 = *(uint *)(param1 + 0x14);
  if ((uVar1 != 0) && (*(int *)(param1 + 0x1c) != 0)) {
    uVar3 = uVar1 - 1 & param2;
    uVar5 = popcnt(uVar1);
    if ((1 < uVar5) && (uVar3 = param2, uVar1 <= param2)) {
      uVar3 = param2 % uVar1;
    }
    piVar2 = *(int **)(*(int *)(param1 + 0x10) + uVar3 * 4);
    if ((piVar2 != (int *)0x0) && (piVar2 = (int *)*piVar2, piVar2 != (int *)0x0)) {
      do {
        uVar4 = piVar2[1];
        if (param2 == uVar4) {
          if (piVar2[2] == param2) {
            param1_00 = *(int *)(*(int *)(param1 + 4) + piVar2[3] * 8 + 4);
            if (param1_00 == 0) {
              return;
            }
            unnamed_function_13930(param1_00,param3);
            return;
          }
        }
        else {
          if (uVar5 < 2) {
            uVar4 = uVar4 & uVar1 - 1;
          }
          else if (uVar1 <= uVar4) {
            uVar4 = uVar4 % uVar1;
          }
          if (uVar4 != uVar3) {
            return;
          }
        }
        piVar2 = (int *)*piVar2;
      } while (piVar2 != (int *)0x0);
    }
  }
  return;
}



/* F13887   WASM index 13887  Address 0x81023a61 */

void unnamed_function_13887(int *param1,uint param2,char *param3)

{
  double *pdVar1;
  double *pdVar2;
  undefined8 uVar3;
  undefined4 in_register_20000014;
  undefined1 *puVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int *piVar8;
  int *piVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined8 *puVar12;
  int iVar13;
  int iVar14;
  int *piVar15;
  int *piVar16;
  int *piVar17;
  int *piVar18;
  int *piVar19;
  double dVar20;
  longlong lVar21;
  double dVar22;
  int param1_00;
  undefined1 (*param2_00) [16];
  uint uVar23;
  char *pcVar24;
  char *pcVar25;
  char *pcVar26;
  char *pcVar27;
  int iVar28;
  undefined8 *puVar29;
  int iVar30;
  int *piVar31;
  int *piVar32;
  int iVar33;
  int iVar34;
  uint uVar35;
  uint uVar36;
  undefined1 (*pauVar37) [16];
  int iVar38;
  uint uVar39;
  int iVar40;
  uint uVar41;
  undefined4 *puStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  int iStack_18c;
  int *piStack_188;
  undefined4 uStack_184;
  uint uStack_180;
  int iStack_17c;
  undefined4 auStack_178 [2];
  undefined4 uStack_170;
  int iStack_16c;
  char *pcStack_168;
  int *piStack_164;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  int *piStack_138;
  undefined4 uStack_134;
  uint uStack_130;
  int iStack_12c;
  undefined4 auStack_124 [2];
  char cStack_119;
  undefined4 *puStack_10c;
  undefined4 uStack_108;
  undefined1 auStack_104 [12];
  undefined4 auStack_f8 [2];
  char cStack_ed;
  undefined4 auStack_ec [2];
  char cStack_e1;
  char *pcStack_e0;
  undefined4 *puStack_dc;
  int iStack_d8;
  int iStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined8 uStack_c0;
  undefined4 uStack_b8;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  int *piStack_68;
  int *piStack_64;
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
  undefined1 auStack_30 [16];
  undefined8 uStack_20;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined8 uStack_c;
  int iStack_4;
  
  iVar5 = 0;
  iVar13 = 0;
  iVar34 = 0;
  uVar35 = param1[5];
  if (uVar35 == 0) {
    param1_00 = 0;
  }
  else if (param1[7] == 0) {
    param1_00 = 0;
  }
  else {
    uVar23 = popcnt(uVar35);
    if (uVar23 < 2) {
      uVar41 = uVar35 - 1 & param2;
    }
    else {
      uVar41 = param2;
      if (uVar35 <= param2) {
        uVar41 = param2 % uVar35;
      }
    }
    puVar10 = *(undefined4 **)(param1[4] + uVar41 * 4);
    if (puVar10 == (undefined4 *)0x0) {
      param1_00 = 0;
    }
    else {
      piVar8 = (int *)*puVar10;
      if (piVar8 == (int *)0x0) {
        param1_00 = 0;
      }
      else {
        do {
          uVar36 = piVar8[1];
          if (param2 == uVar36) {
            if (piVar8[2] == param2) {
              param1_00 = *(int *)(param1[1] + piVar8[3] * 8 + 4);
              goto code_r0x81023b4f;
            }
          }
          else {
            if (uVar23 < 2) {
              uVar36 = uVar35 - 1 & uVar36;
            }
            else if (uVar35 <= uVar36) {
              uVar36 = uVar36 % uVar35;
            }
            if (uVar41 != uVar36) {
              param1_00 = 0;
              goto code_r0x81023b4f;
            }
          }
          piVar8 = (int *)*piVar8;
        } while (piVar8 != (int *)0x0);
        param1_00 = 0;
      }
    }
  }
code_r0x81023b4f:
  iStack_4 = 0;
  uStack_c = 0;
  if (*param3 == '\x04') {
    iVar30 = (*(int **)(param3 + 0x18))[1];
    if (iVar30 == 0) goto code_r0x81025081;
    iVar33 = **(int **)(param3 + 0x18);
    iVar38 = 0;
    iVar14 = 0;
    do {
      param2_00 = (undefined1 (*) [16])(iVar33 + iVar5);
      if (iStack_4 == iVar38) {
        puVar4 = (undefined1 *)unnamed_function_551(&uStack_c,param2_00);
      }
      else {
        pauVar37 = (undefined1 (*) [16])(iVar14 + iVar38 * 0x28);
        *pauVar37 = *param2_00;
        *(undefined4 *)pauVar37[1] = *(undefined4 *)param2_00[1];
        iVar14 = *(int *)(param2_00[1] + 4);
        *(int *)(pauVar37[1] + 4) = iVar14;
        if (iVar14 != 0) {
          *(int *)(iVar14 + 4) = *(int *)(iVar14 + 4) + 1;
        }
        *(undefined4 *)(pauVar37[1] + 8) = *(undefined4 *)(param2_00[1] + 8);
        iVar14 = *(int *)(param2_00[1] + 0xc);
        *(int *)(pauVar37[1] + 0xc) = iVar14;
        if (iVar14 != 0) {
          *(int *)(iVar14 + 4) = *(int *)(iVar14 + 4) + 1;
        }
        *(undefined4 *)pauVar37[2] = *(undefined4 *)param2_00[2];
        iVar14 = *(int *)(param2_00[2] + 4);
        *(int *)(pauVar37[2] + 4) = iVar14;
        if (iVar14 != 0) {
          *(int *)(iVar14 + 4) = *(int *)(iVar14 + 4) + 1;
        }
        puVar4 = pauVar37[2] + 8;
      }
      iVar38 = ((int)puVar4 - (int)uStack_c) / 0x28;
      uStack_c = CONCAT44(iVar38,(int)uStack_c);
      iVar5 = iVar5 + 0x28;
      iVar14 = (int)uStack_c;
    } while (iVar30 * 0x28 != iVar5);
  }
  else {
    iVar5 = unnamed_function_551(&uStack_c,param3);
    iVar38 = (iVar5 - (int)uStack_c) / 0x28;
    uStack_c = CONCAT44(iVar38,(int)uStack_c);
    iVar14 = (int)uStack_c;
  }
  if ((param1_00 == 0) || (iVar38 == 0)) goto code_r0x81025081;
  uStack_10 = 2;
  uStack_14 = 0x146670;
  uStack_70 = 0x200146670;
  uVar6 = unnamed_function_7014(iVar14,&uStack_70);
  iVar5 = unnamed_function_5749(uVar6);
  if (iVar5 == 0) {
    dVar20 = unnamed_function_5753(uVar6);
  }
  else {
    lVar21 = unnamed_function_5751(uVar6);
    dVar20 = (double)lVar21;
  }
  uVar7 = unnamed_function_5280(dVar20);
  uVar6 = (undefined4)((ulonglong)dVar20 >> 0x20);
  piVar8 = (int *)unnamed_function_13888(param1,uVar7);
  piVar9 = (int *)export::_Znwm(0x10);
  piVar9[3] = (int)piVar8;
  *piVar9 = 0x1d64dc;
  piVar9[1] = 0;
  piVar9[2] = 0;
  uStack_20 = 0;
  auStack_30 = ZEXT816(0);
  if (piVar8 == (int *)0x0) {
    uStack_34 = 2;
    uStack_38 = 0x146670;
    uStack_78 = 0x200146670;
    uVar6 = unnamed_function_7014((int)uStack_c,&uStack_78);
    iVar5 = unnamed_function_5749(uVar6);
    if (iVar5 == 0) {
      dVar20 = unnamed_function_5753(uVar6);
    }
    else {
      lVar21 = unnamed_function_5751(uVar6);
      dVar20 = (double)lVar21;
    }
    uVar35 = unnamed_function_5280(dVar20);
    uVar6 = (undefined4)((ulonglong)dVar20 >> 0x20);
    pdVar2 = (double *)0x0;
    pdVar1 = (double *)0x0;
    uVar23 = param1[5];
    if ((uVar23 != 0) && (pdVar2 = pdVar1, param1[7] != 0)) {
      uVar41 = popcnt(uVar23);
      if (uVar41 < 2) {
        uVar36 = uVar23 - 1 & uVar35;
      }
      else {
        uVar36 = uVar35;
        if (uVar23 <= uVar35) {
          uVar36 = uVar35 % uVar23;
        }
      }
      piVar15 = *(int **)(param1[4] + uVar36 * 4);
      if ((piVar15 != (int *)0x0) && (piVar15 = (int *)*piVar15, piVar15 != (int *)0x0)) {
        do {
          uVar39 = piVar15[1];
          if (uVar35 == uVar39) {
            if (piVar15[2] == uVar35) {
              iVar5 = *(int *)(param1[1] + piVar15[3] * 8 + 4);
              if ((iVar5 != 0) && (iVar5 = *(int *)(iVar5 + 0x4c), iVar5 != 0))
              goto code_r0x81023e6a;
              break;
            }
          }
          else {
            if (uVar41 < 2) {
              uVar39 = uVar39 & uVar23 - 1;
            }
            else if (uVar23 <= uVar39) {
              uVar39 = uVar39 % uVar23;
            }
            if (uVar36 != uVar39) break;
          }
          piVar15 = (int *)*piVar15;
        } while (piVar15 != (int *)0x0);
      }
    }
  }
  else {
    iVar5 = *piVar8;
code_r0x81023e6a:
    uStack_20 = *(undefined8 *)(iVar5 + 0x40);
    auStack_30 = *(undefined1 (*) [16])(iVar5 + 0x30);
    pdVar2 = (double *)auStack_30;
  }
  if ((((*(int *)(param1_00 + 0x2b0) != 0) &&
       (iVar5 = unnamed_function_6524(*(int *)(param1_00 + 0x2b0)), iVar5 == 0)) &&
      (*(int *)(param1_00 + 0x2ac) != 0)) && (*(char *)(param1_00 + 0x2b4) == '\0')) {
    *(undefined1 *)(param1_00 + 0x2b4) = 1;
    iVar30 = param1_00 + 0x3c0;
    iVar5 = unnamed_function_5754(iVar30);
    if (iVar5 == 0) {
code_r0x81023f5a:
      uStack_b8 = 0;
      uStack_c0 = 0;
    }
    else {
      uStack_c4 = 5;
      uStack_c8 = 0x13d64e;
      uStack_148 = 0x50013d64e;
      uVar7 = unnamed_function_7014(iVar30,&uStack_148);
      iVar5 = unnamed_function_5754(uVar7);
      if (iVar5 == 0) goto code_r0x81023f5a;
      uStack_cc = 5;
      uStack_d0 = 0x13d64e;
      uStack_150 = 0x50013d64e;
      uVar7 = unnamed_function_7014(iVar30,&uStack_150);
      unnamed_function_5761(auStack_124,uVar7);
      unnamed_function_6697(&uStack_c0,auStack_124);
      if (cStack_119 < '\0') {
        unnamed_function_14769(auStack_124[0]);
      }
    }
    iVar5 = **(int **)(param1_00 + 0x2ac);
    if (iVar5 != 0) {
      uVar23 = (uint)uStack_b8._3_1_;
      uVar35 = uStack_c0._4_4_;
      if (-1 < (int)uVar23) {
        uVar35 = uVar23;
      }
      if (3 < uVar35) {
        pcVar24 = (char *)uStack_c0;
        if (-1 < (int)uVar23) {
          pcVar24 = (char *)&uStack_c0;
        }
        pcVar25 = pcVar24 + 3;
        pcVar27 = pcVar24;
        if (pcVar25 != pcVar24 + 4) {
code_r0x81023fca:
          while( true ) {
            pcVar26 = pcVar27 + 3;
            if (*pcVar26 != '_') goto code_r0x81023fda;
            if (((pcVar27[2] == 'c') && (pcVar27[1] == 'p')) && (*pcVar27 == 'n')) break;
            if (pcVar26 == pcVar25) goto code_r0x81024819;
            pcVar27 = pcVar27 + -1;
          }
          if ((pcVar27 != pcVar24 + 4) && (pcVar27 == pcVar24)) {
            iVar30 = *(int *)(param1_00 + 0x450);
            iVar14 = *(int *)(param1_00 + 0x454);
            if (iVar14 != 0) {
              *(int *)(iVar14 + 4) = *(int *)(iVar14 + 4) + 1;
              iVar5 = **(int **)(param1_00 + 0x2ac);
            }
            iStack_d8 = iVar30;
            iStack_d4 = iVar14;
            dVar20 = import::h::now();
            unnamed_function_2476(auStack_f8,&uStack_c0,4,0xffffffff);
            unnamed_function_552(auStack_ec,0x148697,auStack_f8);
            puVar10 = (undefined4 *)unnamed_function_547(auStack_124,0x166b87);
            unnamed_function_547(puVar10 + 3,0x166797);
            uStack_108 = 2;
            uStack_158 = CONCAT44(2,puVar10);
            puStack_10c = puVar10;
            piVar15 = (int *)unnamed_function_8950(auStack_104,&uStack_158);
            if ((*(int *)(iVar5 + 0x1c) == 0) || (*(int *)(iVar5 + 0x14) == 0)) {
              puStack_dc = (undefined4 *)export::_Znwm(0x38);
              *puStack_dc = 0x192c7c;
              *(undefined1 (*) [16])(puStack_dc + 1) = ZEXT816(0);
              *(undefined1 (*) [16])(puStack_dc + 5) = ZEXT816(0);
              *(undefined1 (*) [16])(puStack_dc + 9) = ZEXT816(0);
              puStack_dc[0xd] = 0;
              pcStack_e0 = (char *)(puStack_dc + 3);
              unnamed_function_5267(&pcStack_e0,0);
              goto code_r0x81024675;
            }
            iVar38 = *(int *)(iVar5 + 100);
            iVar33 = *(int *)(iVar5 + 0x60);
            piVar16 = *(int **)(iVar5 + 0x68);
            if (piVar16 != (int *)0x0) {
              piVar16[1] = piVar16[1] + 1;
            }
            puVar11 = (undefined4 *)export::_Znwm(0x38);
            *puVar11 = 0x192c7c;
            *(undefined1 (*) [16])(puVar11 + 1) = ZEXT816(0);
            *(undefined1 (*) [16])(puVar11 + 5) = ZEXT816(0);
            *(undefined1 (*) [16])(puVar11 + 9) = ZEXT816(0);
            puVar11[0xd] = 0;
            pcVar24 = (char *)(puVar11 + 3);
            iStack_16c = 0x1743cc;
            uStack_170 = 0x12a;
            lVar21 = CONCAT44(in_register_20000014,auStack_ec);
            pcStack_e0 = pcVar24;
            puStack_dc = puVar11;
            unnamed_function_6709(&pcStack_168,auStack_ec,0,auStack_178,0);
            if (piVar16 != (int *)0x0) {
              piVar16[1] = piVar16[1] + 1;
            }
            uVar35 = piVar15[1];
            if (uVar35 == 0) {
              uVar35 = 0;
            }
            else {
              if (0x15555555 < uVar35) goto code_r0x8102467f;
              iVar28 = *piVar15;
              iVar13 = export::_Znwm(uVar35 * 0xc);
              iVar40 = 0;
              do {
                puVar12 = (undefined8 *)(iVar40 + iVar13);
                puVar29 = (undefined8 *)(iVar40 + iVar28);
                if (*(char *)((int)puVar29 + 0xb) < '\0') {
                  lVar21 = CONCAT44((int)((ulonglong)lVar21 >> 0x20),*(undefined4 *)puVar29);
                  export::
                  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                            (puVar12,*(undefined4 *)puVar29,*(undefined4 *)((int)puVar29 + 4));
                }
                else {
                  *(undefined4 *)(puVar12 + 1) = *(undefined4 *)(puVar29 + 1);
                  *puVar12 = *puVar29;
                }
                iVar40 = iVar40 + 0xc;
              } while (uVar35 * 0xc != iVar40);
              uVar35 = iVar40 / 0xc;
            }
            puVar11[1] = puVar11[1] + 1;
            iStack_17c = 0x1976d8;
            uStack_180 = 0x1f26;
            piVar17 = (int *)export::_Znwm(0x24);
            piVar17[6] = 0;
            piVar17[4] = 0;
            piVar17[5] = 0;
            piVar17[3] = iVar33;
            piVar17[2] = (int)piVar16;
            piVar17[1] = iVar38;
            *piVar17 = iVar5;
            uVar23 = uVar35 * 0xc;
            if (uVar35 != 0) {
              if (0x15555555 < uVar35) {
code_r0x8102467f:
                unnamed_function_201();
                do {
                  halt_trap();
                } while( true );
              }
              iVar38 = export::_Znwm(uVar23);
              piVar17[6] = uVar35;
              piVar17[4] = iVar38;
              uVar41 = 0;
              do {
                puVar12 = (undefined8 *)(uVar41 + iVar38);
                puVar29 = (undefined8 *)(uVar41 + iVar13);
                if (*(char *)((int)puVar29 + 0xb) < '\0') {
                  lVar21 = CONCAT44((int)((ulonglong)lVar21 >> 0x20),*(undefined4 *)puVar29);
                  export::
                  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                            (puVar12,*(undefined4 *)puVar29,*(undefined4 *)((int)puVar29 + 4));
                }
                else {
                  *(undefined4 *)(puVar12 + 1) = *(undefined4 *)(puVar29 + 1);
                  *puVar12 = *puVar29;
                }
                uVar41 = uVar41 + 0xc;
              } while (uVar23 != uVar41);
              piVar17[5] = (int)uVar41 / 0xc;
            }
            pcVar27 = pcStack_168;
            piVar17[8] = (int)puVar11;
            piVar17[7] = (int)pcVar24;
            uVar7 = (undefined4)((ulonglong)lVar21 >> 0x20);
            piStack_188 = piVar17;
            if (*pcStack_168 == '\x01') {
              if (pcStack_168[1] == '\0') {
                uVar3 = CONCAT44(uVar6,&piStack_188);
                lVar21 = CONCAT44(uVar7,pcStack_168 + 8);
                (**(code **)((ulonglong)uStack_180 * 4))(uVar3,lVar21);
                uVar6 = (undefined4)((ulonglong)uVar3 >> 0x20);
              }
            }
            else {
              if (*(int *)(pcStack_168 + 0x38) == *(int *)(pcStack_168 + 0x3c)) {
                lVar21 = CONCAT44(uVar7,&piStack_188);
                puVar12 = (undefined8 *)unnamed_function_180(pcStack_168 + 0x34,&piStack_188);
              }
              else {
                puVar12 = (undefined8 *)
                          (*(int *)(pcStack_168 + 0x34) + *(int *)(pcStack_168 + 0x38) * 0x10);
                *puVar12 = CONCAT44(uStack_184,piVar17);
                *(uint *)(puVar12 + 1) = uStack_180;
                *(int *)((int)puVar12 + 0xc) = iStack_17c;
                if (*(int *)(iStack_17c + 4) != 0) {
                  uStack_180 = 0;
                  iStack_17c = 0x1743cc;
                }
                puVar12 = puVar12 + 2;
              }
              *(int *)(pcVar27 + 0x38) = (int)puVar12 - *(int *)(pcVar27 + 0x34) >> 4;
            }
            puVar11[1] = puVar11[1] + 1;
            iStack_18c = 0x1976e8;
            uStack_190 = 0x1f27;
            uVar3 = CONCAT44(uVar6,8);
            puStack_198 = (undefined4 *)export::_Znwm(8);
            puStack_198[1] = puVar11;
            *puStack_198 = pcVar24;
            uVar6 = (undefined4)((ulonglong)uVar3 >> 0x20);
            uVar41 = (uint)((ulonglong)lVar21 >> 0x20);
            if (*pcStack_168 == '\x01') {
              if (pcStack_168[1] == '\x01') {
                uVar3 = CONCAT44(uVar6,puStack_198);
                lVar21 = (ulonglong)uVar41 << 0x20;
                unnamed_function_5267(puStack_198,0);
              }
            }
            else {
              if (*(int *)(pcStack_168 + 0x44) == *(int *)(pcStack_168 + 0x48)) {
                uVar3 = CONCAT44(uVar6,pcStack_168 + 0x40);
                lVar21 = CONCAT44(uVar41,&puStack_198);
                puVar12 = (undefined8 *)unnamed_function_180(pcStack_168 + 0x40,&puStack_198);
              }
              else {
                puVar12 = (undefined8 *)
                          (*(int *)(pcStack_168 + 0x40) + *(int *)(pcStack_168 + 0x44) * 0x10);
                *puVar12 = CONCAT44(uStack_194,puStack_198);
                *(undefined4 *)(puVar12 + 1) = uStack_190;
                *(int *)((int)puVar12 + 0xc) = iStack_18c;
                if (*(int *)(iStack_18c + 4) != 0) {
                  uStack_190 = 0;
                  iStack_18c = 0x1743cc;
                }
                puVar12 = puVar12 + 2;
              }
              *(int *)(pcStack_168 + 0x44) = (int)puVar12 - *(int *)(pcStack_168 + 0x40) >> 4;
            }
            if (*(uint *)(iStack_18c + 4) != 0) {
              uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),puStack_198);
              (**(code **)((ulonglong)*(uint *)(iStack_18c + 4) * 4))(uVar3);
            }
            if (*(uint *)(iStack_17c + 4) != 0) {
              uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piStack_188);
              (**(code **)((ulonglong)*(uint *)(iStack_17c + 4) * 4))(uVar3);
            }
            in_register_20000014 = (undefined4)((ulonglong)lVar21 >> 0x20);
            uVar6 = (undefined4)((ulonglong)uVar3 >> 0x20);
            if (iVar13 != 0) {
              while (uVar35 != 0) {
                if (*(char *)(uVar23 + iVar13 + -1) < '\0') {
                  uVar6 = *(undefined4 *)(uVar23 + iVar13 + -0xc);
                  uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),uVar6);
                  unnamed_function_14769(uVar6);
                }
                in_register_20000014 = (undefined4)((ulonglong)lVar21 >> 0x20);
                uVar6 = (undefined4)((ulonglong)uVar3 >> 0x20);
                uVar23 = uVar23 - 0xc;
                uVar35 = uVar23;
              }
              unnamed_function_14769(iVar13);
            }
            if ((piStack_164 != (int *)0x0) &&
               (iVar13 = piStack_164[1], piStack_164[1] = iVar13 + -1, iVar13 == 0)) {
              uVar3 = CONCAT44(uVar6,piStack_164);
              (**(code **)((ulonglong)*(uint *)(*piStack_164 + 8) * 4))(uVar3);
              uVar6 = (undefined4)((ulonglong)uVar3 >> 0x20);
              iVar13 = piStack_164[2];
              if ((iVar13 == 0) || (piStack_164[2] = iVar13 + -1, iVar13 == 0)) {
                uVar3 = CONCAT44(uVar6,piStack_164);
                (**(code **)((ulonglong)*(uint *)(*piStack_164 + 0x10) * 4))(uVar3);
                uVar6 = (undefined4)((ulonglong)uVar3 >> 0x20);
              }
            }
            if (*(uint *)(iStack_16c + 4) != 0) {
              uVar3 = CONCAT44(uVar6,auStack_178[0]);
              (**(code **)((ulonglong)*(uint *)(iStack_16c + 4) * 4))(uVar3);
              uVar6 = (undefined4)((ulonglong)uVar3 >> 0x20);
            }
            if ((piVar16 != (int *)0x0) &&
               (iVar13 = piVar16[1], piVar16[1] = iVar13 + -1, iVar13 == 0)) {
              uVar3 = CONCAT44(uVar6,piVar16);
              (**(code **)((ulonglong)*(uint *)(*piVar16 + 8) * 4))(uVar3);
              uVar6 = (undefined4)((ulonglong)uVar3 >> 0x20);
              iVar13 = piVar16[2];
              if ((iVar13 == 0) || (piVar16[2] = iVar13 + -1, iVar13 == 0)) {
                uVar3 = CONCAT44(uVar6,piVar16);
                (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar3);
                uVar6 = (undefined4)((ulonglong)uVar3 >> 0x20);
              }
            }
code_r0x81024675:
            if (iVar14 != 0) {
              *(int *)(iVar14 + 4) = *(int *)(iVar14 + 4) + 1;
            }
            iStack_12c = 0x1d6898;
            uStack_130 = 0x37c9;
            piStack_138 = (int *)export::_Znwm(0x18);
            pcVar24 = pcStack_e0;
            *(double *)(piStack_138 + 4) = dVar20;
            piStack_138[3] = iVar5;
            piStack_138[2] = iVar14;
            piStack_138[1] = iVar30;
            *piStack_138 = param1_00;
            if (*pcStack_e0 == '\x01') {
              if (pcStack_e0[1] == '\0') {
                uVar3 = CONCAT44(uVar6,&piStack_138);
                (**(code **)((ulonglong)uStack_130 * 4))
                          (uVar3,CONCAT44(in_register_20000014,pcStack_e0 + 4));
                uVar6 = (undefined4)((ulonglong)uVar3 >> 0x20);
              }
            }
            else {
              if (*(int *)(pcStack_e0 + 0x18) == *(int *)(pcStack_e0 + 0x1c)) {
                puVar12 = (undefined8 *)unnamed_function_180(pcStack_e0 + 0x14,&piStack_138);
              }
              else {
                puVar12 = (undefined8 *)
                          (*(int *)(pcStack_e0 + 0x14) + *(int *)(pcStack_e0 + 0x18) * 0x10);
                *puVar12 = CONCAT44(uStack_134,piStack_138);
                *(uint *)(puVar12 + 1) = uStack_130;
                *(int *)((int)puVar12 + 0xc) = iStack_12c;
                if (*(int *)(iStack_12c + 4) != 0) {
                  uStack_130 = 0;
                  iStack_12c = 0x1743cc;
                }
                puVar12 = puVar12 + 2;
              }
              *(int *)(pcVar24 + 0x18) = (int)puVar12 - *(int *)(pcVar24 + 0x14) >> 4;
            }
            if (*(uint *)(iStack_12c + 4) != 0) {
              (**(code **)((ulonglong)*(uint *)(iStack_12c + 4) * 4))(CONCAT44(uVar6,piStack_138));
            }
            unnamed_function_523(&pcStack_e0);
            unnamed_function_2288(piVar15);
            if (*(char *)((int)puVar10 + 0x17) < '\0') {
              unnamed_function_14769(puVar10[3]);
            }
            if (*(char *)((int)puVar10 + 0xb) < '\0') {
              unnamed_function_14769(*puVar10);
            }
            if (cStack_e1 < '\0') {
              unnamed_function_14769(auStack_ec[0]);
            }
            if (cStack_ed < '\0') {
              unnamed_function_14769(auStack_f8[0]);
            }
            unnamed_function_523(&iStack_d8);
            goto code_r0x8102481f;
          }
        }
      }
    }
code_r0x81024819:
    unnamed_function_13939(param1_00);
code_r0x8102481f:
    if (uStack_b8 < 0) {
      unnamed_function_14769((char *)uStack_c0);
    }
  }
  if (pdVar2 != (double *)0x0) {
    dVar20 = *pdVar2 - *(double *)(*(int *)(param1_00 + 0x4c) + 0x30);
    dVar22 = pdVar2[2] - *(double *)(*(int *)(param1_00 + 0x4c) + 0x40);
    if (1e-06 < dVar20 * dVar20 + dVar22 * dVar22) {
      dVar20 = unnamed_function_14693(dVar20,dVar22);
      *(double *)(param1_00 + 0x158) = dVar20;
    }
  }
  uStack_13c = 6;
  uStack_140 = 0x133ad1;
  uStack_160 = 0x600133ad1;
  uVar6 = unnamed_function_7014(param1_00 + 0x18,&uStack_160);
  iVar5 = unnamed_function_5749(uVar6);
  if (iVar5 == 0) {
    dVar20 = unnamed_function_5753(uVar6);
  }
  else {
    lVar21 = unnamed_function_5751(uVar6);
    dVar20 = (double)lVar21;
  }
  iVar5 = unnamed_function_5280(dVar20);
  uVar6 = (undefined4)((ulonglong)dVar20 >> 0x20);
  if (*(int *)(*param1 + 0x1c0) != 0) {
    if (param1[9] == 0) {
      iVar13 = -1;
    }
    else {
      dVar20 = *(double *)(param1[9] + 0x28);
      iVar13 = unnamed_function_5280(dVar20);
    }
    uVar6 = (undefined4)((ulonglong)dVar20 >> 0x20);
    if (uStack_c._4_4_ != 0) {
      uVar35 = 0;
      do {
        iVar30 = (int)uStack_c + iVar34;
        if (uVar35 == 0) {
          piVar9[1] = piVar9[1] + 1;
          piVar15 = piVar8;
          piVar16 = piVar9;
        }
        else {
          uStack_3c = 2;
          uStack_40 = 0x146670;
          uStack_80 = 0x200146670;
          uVar6 = unnamed_function_7014(iVar30,&uStack_80);
          iVar14 = unnamed_function_5749(uVar6);
          if (iVar14 == 0) {
            dVar20 = unnamed_function_5753(uVar6);
          }
          else {
            lVar21 = unnamed_function_5751(uVar6);
            dVar20 = (double)lVar21;
          }
          uVar7 = unnamed_function_5280(dVar20);
          uVar6 = (undefined4)((ulonglong)dVar20 >> 0x20);
          piVar15 = (int *)unnamed_function_13888(param1,uVar7);
          dVar20 = (double)CONCAT44(uVar6,0x10);
          piVar16 = (int *)export::_Znwm(0x10);
          piVar16[3] = (int)piVar15;
          *piVar16 = 0x1d64dc;
          piVar16[1] = 0;
          piVar16[2] = 0;
        }
        if (piVar15 != (int *)0x0) {
          uStack_44 = 2;
          uStack_48 = 0x146670;
          uStack_88 = 0x200146670;
          uVar23 = 0;
          uVar6 = unnamed_function_7014(iVar30,&uStack_88);
          iVar14 = unnamed_function_5749(uVar6);
          if (iVar14 == 0) {
            dVar20 = unnamed_function_5753(uVar6);
          }
          else {
            lVar21 = unnamed_function_5751(uVar6);
            dVar20 = (double)lVar21;
          }
          iVar14 = unnamed_function_5280(dVar20);
          uVar6 = (undefined4)((ulonglong)dVar20 >> 0x20);
          if (iVar14 == iVar13) {
            uStack_4c = 7;
            uStack_50 = 0x140151;
            uStack_90 = 0x700140151;
            uVar6 = unnamed_function_7014(iVar30,&uStack_90);
            iVar38 = unnamed_function_5749(uVar6);
            if (iVar38 == 0) {
              dVar20 = unnamed_function_5753(uVar6);
            }
            else {
              lVar21 = unnamed_function_5751(uVar6);
              dVar20 = (double)lVar21;
            }
            iVar38 = unnamed_function_5280(dVar20);
            uVar6 = (undefined4)((ulonglong)dVar20 >> 0x20);
            uVar23 = (iVar38 << 0x1e) >> 0x1f & 7;
          }
          piVar17 = (int *)export::_Znwm(0x120);
          *piVar17 = 0x1c1988;
          piVar17[1] = 0;
          piVar17[2] = 0;
          piVar31 = piVar17 + 4;
          memory_fill(0,0x110,0,piVar31);
          piVar17[0xf] = 0x1743cc;
          piVar17[0xe] = 0x357c;
          piVar17[0xb] = 0x1743cc;
          piVar17[10] = 0x356f;
          piVar17[7] = 0x1743cc;
          piVar17[6] = 0x356f;
          *(undefined1 (*) [16])(piVar17 + 0x11) = ZEXT816(0);
          *(undefined1 *)(piVar17 + 0x15) = 0;
          *(undefined1 (*) [16])(piVar17 + 0x16) = ZEXT816(0);
          piVar17[0x40] = 0x1743cc;
          piVar17[0x3f] = 0x8a4;
          piVar17[0x3c] = 0x1743cc;
          piVar17[0x3b] = 0x1983;
          piVar17[0x37] = 1;
          piVar17[0x36] = 0x1743cc;
          piVar17[0x35] = 0x2188;
          piVar17[0x30] = 0;
          piVar17[0x31] = -0x40100000;
          piVar17[0x2e] = 0;
          piVar17[0x2f] = -0x40100000;
          piVar17[0x2d] = 0x1743cc;
          piVar17[0x2c] = 0x1d4;
          piVar17[0x29] = 0x1743cc;
          piVar17[0x28] = 0x8a4;
          piVar17[0x25] = 0x1743cc;
          piVar17[0x24] = 0x8a4;
          piVar17[0x21] = 0x1743cc;
          piVar17[0x20] = 0x8a4;
          piVar17[0x1d] = 0x1743cc;
          piVar17[0x1c] = 0x2189;
          *(undefined8 *)((int)piVar17 + 0x111) = 0;
          *(undefined1 (*) [16])(piVar17 + 0x41) = ZEXT816(0);
          iVar38 = *param1;
          if ((iVar14 == iVar13) && (*(int *)(iVar38 + 0x23c) != 0)) {
            uStack_54 = 6;
            uStack_58 = 0x144ebc;
            uStack_98 = 0x600144ebc;
            uVar7 = unnamed_function_7014(iVar30,&uStack_98);
            dVar20 = unnamed_function_5753(uVar7);
            piVar32 = (int *)export::_Znwm(0x10);
            *(double *)(piVar32 + 2) = dVar20;
            piVar32[1] = uVar23;
            *piVar32 = iVar38;
            piVar17[0x20] = 0x3790;
            iVar30 = piVar17[0x1e];
            piVar17[0x1e] = (int)piVar32;
            iVar33 = piVar17[0x21];
            piVar17[0x21] = 0x1d64f0;
            if (*(uint *)(iVar33 + 4) != 0) {
              uVar3 = CONCAT44(uVar6,iVar30);
              (**(code **)((ulonglong)*(uint *)(iVar33 + 4) * 4))(uVar3);
              uVar6 = (undefined4)((ulonglong)uVar3 >> 0x20);
            }
          }
          iVar30 = *(int *)(param1_00 + 0x450);
          piVar32 = *(int **)(param1_00 + 0x454);
          if (piVar32 != (int *)0x0) {
            piVar32[1] = piVar32[1] + 1;
          }
          piVar18 = (int *)export::_Znwm(0x28);
          piVar18[4] = 0;
          piVar18[5] = 0;
          *piVar18 = 0x177410;
          piVar18[1] = 0;
          piVar18[2] = 0;
          *(undefined1 (*) [16])(piVar18 + 6) = ZEXT816(0);
          if (piVar32 != (int *)0x0) {
            piVar32[1] = piVar32[1] + 1;
          }
          piVar18[1] = piVar18[1] + 1;
          piVar19 = (int *)export::_Znwm(0x14);
          piVar17[6] = 0x3791;
          iVar33 = piVar17[4];
          piVar17[4] = (int)piVar19;
          piVar19[4] = (int)piVar18;
          piVar19[3] = (int)(piVar18 + 4);
          piVar19[2] = (int)piVar32;
          piVar19[1] = iVar30;
          *piVar19 = param1_00;
          iVar30 = piVar17[7];
          piVar17[7] = 0x1d6500;
          if (*(uint *)(iVar30 + 4) != 0) {
            uVar3 = CONCAT44(uVar6,iVar33);
            (**(code **)((ulonglong)*(uint *)(iVar30 + 4) * 4))(uVar3);
            uVar6 = (undefined4)((ulonglong)uVar3 >> 0x20);
          }
          piVar16[1] = piVar16[1] + 1;
          piVar19 = (int *)export::_Znwm(8);
          piVar17[10] = 0x3792;
          iVar30 = piVar17[8];
          piVar17[8] = (int)piVar19;
          piVar19[1] = (int)piVar16;
          *piVar19 = (int)piVar15;
          iVar33 = piVar17[0xb];
          piVar17[0xb] = 0x1d6510;
          if (*(uint *)(iVar33 + 4) != 0) {
            uVar3 = CONCAT44(uVar6,iVar30);
            (**(code **)((ulonglong)*(uint *)(iVar33 + 4) * 4))(uVar3);
            uVar6 = (undefined4)((ulonglong)uVar3 >> 0x20);
          }
          piVar17[0xe] = 0x3793;
          iVar30 = piVar17[0xc];
          piVar17[0xc] = iVar38;
          iVar33 = piVar17[0xf];
          piVar17[0xf] = 0x1d6520;
          if (*(uint *)(iVar33 + 4) != 0) {
            uVar3 = CONCAT44(uVar6,iVar30);
            (**(code **)((ulonglong)*(uint *)(iVar33 + 4) * 4))(uVar3);
            uVar6 = (undefined4)((ulonglong)uVar3 >> 0x20);
          }
          piVar17[0x11] = uVar23;
          *(undefined1 *)(piVar17 + 0x10) = 1;
          piVar16[1] = piVar16[1] + 1;
          piVar19 = (int *)export::_Znwm(0x10);
          piVar17[0x1c] = 0x3794;
          iVar30 = piVar17[0x1a];
          piVar17[0x1a] = (int)piVar19;
          piVar19[3] = uVar23;
          piVar19[2] = (int)piVar16;
          piVar19[1] = (int)piVar15;
          *piVar19 = iVar38;
          iVar38 = piVar17[0x1d];
          piVar17[0x1d] = 0x1d6530;
          if (*(uint *)(iVar38 + 4) != 0) {
            uVar3 = CONCAT44(uVar6,iVar30);
            (**(code **)((ulonglong)*(uint *)(iVar38 + 4) * 4))(uVar3);
            uVar6 = (undefined4)((ulonglong)uVar3 >> 0x20);
          }
          dVar20 = -1.0;
          iVar30 = unnamed_function_5754(param1_00 + 0x18);
          if (iVar30 == 0) {
            dVar22 = -1.0;
          }
          else {
            uStack_5c = 5;
            uStack_60 = 0x143d1f;
            uStack_a0 = 0x500143d1f;
            uVar6 = unnamed_function_7014(param1_00 + 0x18,&uStack_a0);
            iVar30 = unnamed_function_5749(uVar6);
            if (iVar30 == 0) {
              dVar22 = unnamed_function_5753(uVar6);
            }
            else {
              lVar21 = unnamed_function_5751(uVar6);
              dVar22 = (double)lVar21;
            }
            iVar30 = unnamed_function_5280(dVar22);
            uVar6 = (undefined4)((ulonglong)dVar22 >> 0x20);
            dVar22 = (double)iVar30;
          }
          *(double *)(piVar17 + 0x2e) = dVar22;
          iVar30 = *param1;
          if (*(int *)(iVar30 + 0x184) != 0) {
            lVar21 = -0x10000000000;
            if (iVar14 != iVar13) {
              lVar21 = (longlong)iVar14;
            }
            iVar30 = unnamed_function_13804(*(int *)(iVar30 + 0x184),lVar21);
            dVar20 = (double)iVar30;
            iVar30 = *param1;
          }
          *(double *)(piVar17 + 0x30) = dVar20;
          uVar7 = *(undefined4 *)(iVar30 + 0x1c0);
          piVar17[1] = piVar17[1] + 1;
          uStack_a8 = CONCAT44(piVar17,piVar31);
          dVar20 = (double)CONCAT44(uVar6,uVar7);
          piStack_68 = piVar31;
          piStack_64 = piVar17;
          unnamed_function_13075(uVar7,(double)iVar5,&uStack_a8);
          iVar30 = piVar18[1];
          piVar18[1] = iVar30 + -1;
          if (iVar30 == 0) {
            dVar20 = (double)CONCAT44((int)((ulonglong)dVar20 >> 0x20),piVar18);
            (**(code **)((ulonglong)*(uint *)(*piVar18 + 8) * 4))(dVar20);
            iVar30 = piVar18[2];
            if ((iVar30 == 0) || (piVar18[2] = iVar30 + -1, iVar30 == 0)) {
              dVar20 = (double)CONCAT44((int)((ulonglong)dVar20 >> 0x20),piVar18);
              (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(dVar20);
            }
          }
          if ((piVar32 != (int *)0x0) &&
             (iVar30 = piVar32[1], piVar32[1] = iVar30 + -1, iVar30 == 0)) {
            dVar20 = (double)CONCAT44((int)((ulonglong)dVar20 >> 0x20),piVar32);
            (**(code **)((ulonglong)*(uint *)(*piVar32 + 8) * 4))(dVar20);
            iVar30 = piVar32[2];
            if ((iVar30 == 0) || (piVar32[2] = iVar30 + -1, iVar30 == 0)) {
              dVar20 = (double)CONCAT44((int)((ulonglong)dVar20 >> 0x20),piVar32);
              (**(code **)((ulonglong)*(uint *)(*piVar32 + 0x10) * 4))(dVar20);
            }
          }
          iVar30 = piVar17[1];
          piVar17[1] = iVar30 + -1;
          if (iVar30 == 0) {
            dVar20 = (double)CONCAT44((int)((ulonglong)dVar20 >> 0x20),piVar17);
            (**(code **)((ulonglong)*(uint *)(*piVar17 + 8) * 4))(dVar20);
            iVar30 = piVar17[2];
            if ((iVar30 == 0) || (piVar17[2] = iVar30 + -1, iVar30 == 0)) {
              dVar20 = (double)CONCAT44((int)((ulonglong)dVar20 >> 0x20),piVar17);
              (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(dVar20);
            }
          }
        }
        iVar30 = piVar16[1];
        piVar16[1] = iVar30 + -1;
        if (iVar30 == 0) {
          dVar20 = (double)CONCAT44((int)((ulonglong)dVar20 >> 0x20),piVar16);
          (**(code **)((ulonglong)*(uint *)(*piVar16 + 8) * 4))(dVar20);
          iVar30 = piVar16[2];
          if ((iVar30 == 0) || (piVar16[2] = iVar30 + -1, iVar30 == 0)) {
            dVar20 = (double)CONCAT44((int)((ulonglong)dVar20 >> 0x20),piVar16);
            (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(dVar20);
          }
        }
        uVar6 = (undefined4)((ulonglong)dVar20 >> 0x20);
        iVar34 = iVar34 + 0x28;
        uVar35 = uVar35 + 1;
      } while (uVar35 < uStack_c._4_4_);
    }
  }
  iVar5 = piVar9[1];
  piVar9[1] = iVar5 + -1;
  if (iVar5 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(CONCAT44(uVar6,piVar9));
    iVar5 = piVar9[2];
    if ((iVar5 == 0) || (piVar9[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
code_r0x81025081:
  if ((int)uStack_c != 0) {
    unnamed_function_211(&uStack_c,(int)uStack_c);
    unnamed_function_14769((int)uStack_c);
  }
  return;
code_r0x81023fda:
  pcVar27 = pcVar27 + -1;
  if (pcVar26 == pcVar25) goto code_r0x81024819;
  goto code_r0x81023fca;
}



/* F13888   WASM index 13888  Address 0x810250b2 */

undefined4 unnamed_function_13888(int *param1,uint param2)

{
  undefined1 (*param1_00) [16];
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  
  param1_00 = (undefined1 (*) [16])export::_Znwm(0x1c);
  *(undefined4 *)param1_00[1] = 0;
  *param1_00 = ZEXT816(0);
  iVar1 = *param1;
  if (*(int *)(iVar1 + 0x264) != 0) {
    uVar2 = unnamed_function_5280(*(double *)(*(int *)(iVar1 + 0x264) + 0x28));
    iVar1 = *param1;
    if (param2 == uVar2) {
      uVar4 = *(undefined4 *)(iVar1 + 0x138);
      iVar1 = *(int *)(iVar1 + 0x13c);
      if (iVar1 != 0) {
        *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
      }
      *(int *)(*param1_00 + 4) = iVar1;
      *(undefined4 *)*param1_00 = uVar4;
      *(undefined4 *)(param1_00[1] + 8) = 0x1d6540;
      uVar4 = *(undefined4 *)(*param1 + 0x140);
      *(int *)(*param1_00 + 0xc) = *param1;
      *(undefined4 *)(param1_00[1] + 4) = 0x3795;
      *(undefined4 *)(*param1_00 + 8) = uVar4;
      return param1_00;
    }
  }
  iVar1 = *(int *)(iVar1 + 0x180);
  if (((iVar1 != 0) && (uVar2 = *(uint *)(iVar1 + 0x14), uVar2 != 0)) &&
     (*(int *)(iVar1 + 0x1c) != 0)) {
    uVar6 = uVar2 - 1 & param2;
    uVar8 = popcnt(uVar2);
    if ((1 < uVar8) && (uVar6 = param2, uVar2 <= param2)) {
      uVar6 = param2 % uVar2;
    }
    piVar3 = *(int **)(*(int *)(iVar1 + 0x10) + uVar6 * 4);
    if ((piVar3 != (int *)0x0) && (piVar3 = (int *)*piVar3, piVar3 != (int *)0x0)) {
      do {
        uVar7 = piVar3[1];
        if (param2 == uVar7) {
          if (piVar3[2] == param2) {
            iVar1 = *(int *)(*(int *)(iVar1 + 4) + piVar3[3] * 8 + 4);
            if (iVar1 != 0) {
              uVar4 = *(undefined4 *)(iVar1 + 0x40);
              iVar5 = *(int *)(iVar1 + 0x44);
              if (iVar5 != 0) {
                *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
              }
              *(int *)(*param1_00 + 4) = iVar5;
              *(undefined4 *)*param1_00 = uVar4;
              *(undefined4 *)(param1_00[1] + 8) = 0x1d6550;
              uVar4 = *(undefined4 *)(iVar1 + 0x68);
              *(int *)(*param1_00 + 0xc) = *param1;
              *(uint *)param1_00[1] = param2;
              *(undefined4 *)(param1_00[1] + 4) = 0x3796;
              *(undefined4 *)(*param1_00 + 8) = uVar4;
              return param1_00;
            }
            break;
          }
        }
        else {
          if (uVar8 < 2) {
            uVar7 = uVar7 & uVar2 - 1;
          }
          else if (uVar2 <= uVar7) {
            uVar7 = uVar7 % uVar2;
          }
          if (uVar7 != uVar6) break;
        }
        piVar3 = (int *)*piVar3;
      } while (piVar3 != (int *)0x0);
    }
  }
  unnamed_function_14769(param1_00);
  return 0;
}



/* F13889   WASM index 13889  Address 0x810252a8 */

void unnamed_function_13889(int *param1)

{
  int *piVar1;
  int iVar2;
  undefined1 auStack_1c [16];
  undefined8 uStack_c;
  char cStack_4;
  
  piVar1 = (int *)*param1;
  if (*(int *)(*piVar1 + 0x23c) != 0) {
    uStack_c = 0;
    auStack_1c = ZEXT816(0);
    cStack_4 = '\x01';
    unnamed_function_13558(*(int *)(*piVar1 + 0x23c),auStack_1c,piVar1[1],*(double *)(piVar1 + 2));
    if (((cStack_4 == '\x01') && (piVar1 = uStack_c._4_4_, uStack_c._4_4_ != (int *)0x0)) &&
       (iVar2 = uStack_c._4_4_[1], uStack_c._4_4_[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_c._4_4_ + 8) * 4))(uStack_c._4_4_);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
  }
  return;
}



/* F13890   WASM index 13890  Address 0x8102536c */

void unnamed_function_13890(undefined8 *param1,int *param2,int param3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined1 uVar6;
  undefined8 *puVar7;
  undefined1 (*pauVar8) [16];
  undefined8 uStack_18;
  undefined8 uStack_10;
  undefined8 uStack_8;
  
  puVar4 = (undefined4 *)*param2;
  if (*(char *)puVar4[1] == '\0') {
    *(undefined1 *)(param1 + 3) = 1;
    puVar7 = (undefined8 *)puVar4[3];
    *param1 = *puVar7;
    *(undefined1 (*) [16])(param1 + 1) = *(undefined1 (*) [16])(puVar7 + 1);
    return;
  }
  uStack_8 = 0;
  uStack_18 = 0;
  uStack_10 = 0;
  piVar5 = (int *)*puVar4;
  if (param3 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar5 + 0xc) * 4))(piVar5,&uStack_18);
  }
  else {
    iVar3 = (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5,param3,&uStack_18);
    if (iVar3 == 0) {
      *(undefined1 *)param1 = 0;
      uVar6 = 0;
      goto code_r0x81025448;
    }
  }
  pauVar8 = (undefined1 (*) [16])puVar4[3];
  *(undefined8 *)pauVar8[1] = uStack_8;
  auVar1._8_8_ = uStack_10;
  auVar1._0_8_ = uStack_18;
  *pauVar8 = auVar1;
  *param1 = uStack_18;
  auVar2._8_8_ = uStack_8;
  auVar2._0_8_ = uStack_10;
  *(undefined1 (*) [16])(param1 + 1) = auVar2;
  uVar6 = 1;
code_r0x81025448:
  *(undefined1 *)(param1 + 3) = uVar6;
  return;
}



/* F13891   WASM index 13891  Address 0x81025456 */

void unnamed_function_13891(undefined1 (*param1) [16],undefined4 *param2,undefined8 *param3)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  undefined8 uStack_38;
  undefined8 uStack_28;
  undefined4 uStack_20;
  undefined1 auStack_18 [16];
  undefined8 uStack_8;
  
  uStack_8 = 0;
  auStack_18 = ZEXT816(0);
  piVar2 = *(int **)*param2;
  if (param3 == (undefined8 *)0x0) {
    uStack_20 = 0;
    uStack_28 = 0;
  }
  else if (*(char *)((int)param3 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_28,*(undefined4 *)param3,*(undefined4 *)((int)param3 + 4));
  }
  else {
    uStack_20 = *(int *)(param3 + 1);
    uStack_28 = *param3;
  }
  iVar3 = uStack_28._4_4_;
  if (-1 < uStack_20._3_1_) {
    iVar3 = (int)uStack_20._3_1_;
  }
  if (iVar3 == 0) {
    uStack_8 = *(undefined8 *)(*piVar2 + 0x40);
    auStack_18._0_8_ = SUB168(*(undefined1 (*) [16])(*piVar2 + 0x30),0);
    auStack_18._8_8_ = *(double *)(*piVar2 + 0x38) + 0.8;
    bVar1 = true;
  }
  else {
    if (piVar2[2] == 0) {
      uStack_38 = 0;
      bVar1 = false;
    }
    else {
      unnamed_function_748(&uStack_38,piVar2[2],&uStack_28);
      if ((int)uStack_38 == 0) {
        bVar1 = false;
      }
      else {
        unnamed_function_6803((int)uStack_38,1,0);
        auStack_18 = *(undefined1 (*) [16])((int)uStack_38 + 0x178);
        uStack_8 = *(undefined8 *)((int)uStack_38 + 0x188);
        bVar1 = true;
      }
    }
    piVar2 = uStack_38._4_4_;
    if ((uStack_38._4_4_ != (int *)0x0) &&
       (iVar3 = uStack_38._4_4_[1], uStack_38._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_38._4_4_ + 8) * 4))(uStack_38._4_4_);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
  }
  if (uStack_20 < 0) {
    unnamed_function_14769((undefined4)uStack_28);
  }
  if (!bVar1) {
    (*param1)[0] = 0;
  }
  else {
    *(undefined8 *)param1[1] = uStack_8;
    *param1 = auStack_18;
  }
  param1[1][8] = bVar1;
  return;
}



/* F13892   WASM index 13892  Address 0x8102564e */

void unnamed_function_13892(int *param1,undefined4 param2,undefined4 param3,double param4)

{
  int *piVar1;
  int param3_00;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  uint *puStack_20;
  undefined8 uStack_18;
  undefined1 auStack_10 [16];
  
  piVar1 = (int *)*param1;
  param3_00 = piVar1[3];
  iVar2 = *piVar1;
  piVar1 = (int *)piVar1[1];
  iStack_30 = piVar1[2];
  iVar3 = piVar1[5];
  iVar4 = piVar1[4];
  iVar5 = piVar1[3];
  puVar6 = (uint *)piVar1[6];
  if (*puVar6 != 0) {
    iVar5 = (**(code **)((ulonglong)*puVar6 * 4))(iVar5);
  }
  auStack_10 = *(undefined1 (*) [16])(*piVar1 + 0x38);
  uStack_18 = *(undefined8 *)(*piVar1 + 0x30);
  iStack_2c = iVar5;
  iStack_28 = iVar4;
  iStack_24 = iVar3;
  puStack_20 = puVar6;
  if (*(int *)(iVar2 + 0x1c4) != 0) {
    unnamed_function_13455(*(int *)(iVar2 + 0x1c4),&iStack_30,param3_00);
  }
  if (puStack_20[1] != 0) {
    (**(code **)((ulonglong)puStack_20[1] * 4))(iStack_2c);
  }
  return;
}



/* F13893   WASM index 13893  Address 0x81025719 */

void unnamed_function_13893(undefined8 *param1,int *param2,undefined8 *param3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  iVar1 = *(int *)(*param2 + 0x180);
  if (((iVar1 != 0) && (uVar2 = *(uint *)(iVar1 + 0x14), uVar2 != 0)) &&
     (*(int *)(iVar1 + 0x1c) != 0)) {
    uVar3 = param2[1];
    uVar5 = uVar2 - 1 & uVar3;
    uVar7 = popcnt(uVar2);
    if ((1 < uVar7) && (uVar5 = uVar3, uVar2 <= uVar3)) {
      uVar5 = uVar3 % uVar2;
    }
    piVar4 = *(int **)(*(int *)(iVar1 + 0x10) + uVar5 * 4);
    if ((piVar4 != (int *)0x0) && (piVar4 = (int *)*piVar4, piVar4 != (int *)0x0)) {
      do {
        uVar6 = piVar4[1];
        if (uVar3 == uVar6) {
          if (piVar4[2] == uVar3) {
            iVar1 = *(int *)(*(int *)(iVar1 + 4) + piVar4[3] * 8 + 4);
            if (iVar1 != 0) {
              unnamed_function_14067(param1,iVar1,param3);
              return;
            }
            break;
          }
        }
        else {
          if (uVar7 < 2) {
            uVar6 = uVar6 & uVar2 - 1;
          }
          else if (uVar2 <= uVar6) {
            uVar6 = uVar6 % uVar2;
          }
          if (uVar6 != uVar5) break;
        }
        piVar4 = (int *)*piVar4;
      } while (piVar4 != (int *)0x0);
    }
  }
  if (-1 < *(char *)((int)param3 + 0xb)) {
    *(undefined4 *)(param1 + 1) = *(undefined4 *)(param3 + 1);
    *param1 = *param3;
    return;
  }
  export::
  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
            (param1,*(undefined4 *)param3,*(undefined4 *)((int)param3 + 4));
  return;
}



/* F13894   WASM index 13894  Address 0x8102583c */

void unnamed_function_13894(int param1,uint param2,undefined4 param3)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  uVar1 = *(uint *)(param1 + 0x14);
  if ((uVar1 != 0) && (*(int *)(param1 + 0x1c) != 0)) {
    uVar4 = uVar1 - 1 & param2;
    uVar6 = popcnt(uVar1);
    if ((1 < uVar6) && (uVar4 = param2, uVar1 <= param2)) {
      uVar4 = param2 % uVar1;
    }
    piVar2 = *(int **)(*(int *)(param1 + 0x10) + uVar4 * 4);
    if ((piVar2 != (int *)0x0) && (piVar2 = (int *)*piVar2, piVar2 != (int *)0x0)) {
      do {
        uVar5 = piVar2[1];
        if (param2 == uVar5) {
          if (piVar2[2] == param2) {
            iVar3 = *(int *)(*(int *)(param1 + 4) + piVar2[3] * 8 + 4);
            if (iVar3 == 0) {
              return;
            }
            *(undefined4 *)(iVar3 + 0xf4) = param3;
            return;
          }
        }
        else {
          if (uVar6 < 2) {
            uVar5 = uVar5 & uVar1 - 1;
          }
          else if (uVar1 <= uVar5) {
            uVar5 = uVar5 % uVar1;
          }
          if (uVar5 != uVar4) {
            return;
          }
        }
        piVar2 = (int *)*piVar2;
      } while (piVar2 != (int *)0x0);
    }
  }
  return;
}



/* F13895   WASM index 13895  Address 0x81025919 */

void unnamed_function_13895(int *param1,double param2)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  uint ****ppppuVar4;
  char cVar5;
  undefined4 param1_00;
  undefined4 param4;
  undefined1 (*pauVar6) [16];
  double dVar7;
  byte bVar8;
  uint ******ppppppuVar9;
  uint *******pppppppuVar10;
  uint *******pppppppuVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int *piVar15;
  int *piVar16;
  uint ******ppppppuVar17;
  undefined4 *puVar18;
  uint ******ppppppuVar19;
  uint ****ppppuVar20;
  int iVar21;
  uint *puVar22;
  int *piVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  uint *******pppppppuVar27;
  uint *******pppppppuVar28;
  uint *******pppppppuVar29;
  uint ******ppppppuVar30;
  uint *****pppppuVar31;
  uint ****ppppuVar32;
  uint *puVar33;
  uint uVar34;
  uint uVar35;
  uint uVar36;
  double dVar37;
  double dVar38;
  uint ******ppppppuVar39;
  int *piVar40;
  uint uVar41;
  double dVar42;
  double dVar43;
  uint *****pppppuStack_1a4;
  uint ******ppppppuStack_1a0;
  uint *****pppppuStack_19c;
  undefined4 uStack_198;
  uint ******ppppppuStack_194;
  uint ******ppppppuStack_190;
  uint *****pppppuStack_18c;
  uint ******ppppppuStack_188;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  double dStack_178;
  double dStack_170;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  uint **ppuStack_140;
  uint *puStack_13c;
  uint **ppuStack_138;
  uint *puStack_3c;
  uint uStack_38;
  uint uStack_34;
  undefined1 auStack_30 [16];
  double dStack_20;
  undefined1 auStack_18 [20];
  uint *puStack_4;
  
  ppppppuVar19 = (uint ******)0x0;
  uVar34 = 0;
  dVar7 = 0.0;
  param1_00 = unnamed_function_7032(auStack_18,9);
  if (param1[0x11] == 0) {
    param1[0x18] = 0;
    param1[0x19] = 0;
  }
  else {
    dVar42 = *(double *)(param1 + 0x18);
    *(double *)(param1 + 0x18) = param2 + dVar42;
    if (5.0 <= param2 + dVar42) {
      param1[0x18] = 0;
      param1[0x19] = 0;
      dVar42 = import::h::now();
      pppppuStack_19c = (uint *****)0x0;
      ppppppuVar17 = (uint ******)param1[0x11];
      if (ppppppuVar17 != (uint ******)0x0) {
        if ((uint ******)0x3fffffff < ppppppuVar17) {
          unnamed_function_201();
          do {
            halt_trap();
          } while( true );
        }
        ppppppuStack_1a0 = (uint ******)export::_Znwm((int)ppppppuVar17 << 2);
        iVar12 = (int)ppppppuVar17 << 3;
        piVar23 = param1 + 0x10;
        ppppppuVar9 = (uint ******)*piVar23;
        uStack_198 = ppppppuVar17;
        do {
          ppppppuStack_194 = ppppppuStack_1a0 + (int)ppppppuVar19;
          ppppppuStack_190 = (uint ******)&ppppppuStack_194;
          pppppuStack_18c = (uint *****)ppppppuVar9;
          ppppppuStack_188 = (uint ******)&ppppppuStack_1a0;
          if (uStack_198 == ppppppuVar19) {
            unnamed_function_350(&ppppppuStack_190);
            pppppppuVar27 = (uint *******)ppppppuStack_194;
          }
          else {
            *ppppppuStack_194 = *ppppppuVar9;
            pppppppuVar27 = (uint *******)ppppppuStack_194 + 1;
          }
          ppppppuVar19 = (uint ******)((int)pppppppuVar27 - (int)ppppppuStack_1a0 >> 2);
          ppppppuVar9 = ppppppuVar9 + 2;
          iVar12 = iVar12 + -8;
          pppppuStack_19c = (uint *****)ppppppuVar19;
          pppppppuVar11 = (uint *******)ppppppuStack_1a0;
        } while (iVar12 != 0);
        for (; pppppppuVar27 != pppppppuVar11; pppppppuVar11 = pppppppuVar11 + 1) {
          ppppppuStack_190 = *pppppppuVar11;
          pppppppuVar10 = (uint *******)param1[0x14];
          if ((pppppppuVar10 != (uint *******)0x0) && (param1[0x16] != 0)) {
            pppppppuVar28 = (uint *******)((int)pppppppuVar10 - 1U & (uint)ppppppuStack_190);
            uVar3 = popcnt(pppppppuVar10);
            if ((1 < uVar3) &&
               (pppppppuVar28 = (uint *******)ppppppuStack_190, pppppppuVar10 <= ppppppuStack_190))
            {
              pppppppuVar28 = (uint *******)((uint)ppppppuStack_190 % (uint)pppppppuVar10);
            }
            piVar15 = *(int **)(param1[0x13] + (int)pppppppuVar28 * 4);
            if ((piVar15 != (int *)0x0) && (piVar15 = (int *)*piVar15, piVar15 != (int *)0x0)) {
              do {
                pppppppuVar29 = (uint *******)piVar15[1];
                if ((uint *******)ppppppuStack_190 == pppppppuVar29) {
                  if ((uint *******)piVar15[2] == (uint *******)ppppppuStack_190) {
                    iVar12 = *piVar23 + piVar15[3] * 8;
                    piVar15 = *(int **)(iVar12 + 4);
                    if (90000.0 < dVar42 - *(double *)(piVar15 + 0xfc)) {
                      *(undefined4 *)(iVar12 + 4) = 0;
                      unnamed_function_13878(piVar23,&ppppppuStack_190);
                      unnamed_function_13951(piVar15);
                      (**(code **)((ulonglong)*(uint *)(*piVar15 + 4) * 4))(piVar15);
                    }
                    break;
                  }
                }
                else {
                  if (1 < uVar3) {
                    if (pppppppuVar10 <= pppppppuVar29) {
                      pppppppuVar29 = (uint *******)((uint)pppppppuVar29 % (uint)pppppppuVar10);
                    }
                  }
                  else {
                    pppppppuVar29 = (uint *******)((int)pppppppuVar10 - 1U & (uint)pppppppuVar29);
                  }
                  if (pppppppuVar28 != pppppppuVar29) break;
                }
                piVar15 = (int *)*piVar15;
              } while (piVar15 != (int *)0x0);
            }
          }
        }
        if ((uint *******)ppppppuStack_1a0 != (uint *******)0x0) {
          pppppuStack_19c = (uint *****)0x0;
          unnamed_function_14769(ppppppuStack_1a0);
        }
      }
    }
  }
  bVar2 = false;
  if ((double)uRam001df27c != *(double *)(param1 + 0x26)) {
    *(double *)(param1 + 0x26) = (double)uRam001df27c;
    if (param1[2] != 0) {
      iVar12 = param1[2] << 3;
      puVar18 = (undefined4 *)(param1[1] + 4);
      do {
        ppppppuVar19 = (uint ******)*puVar18;
        if ((*(char *)((int)ppppppuVar19 + 0x2b7) == '\x01') &&
           ((*(byte *)((int)ppppppuVar19 + 0x2b6) & 1) == 0)) {
          unnamed_function_6708
                    (&ppppppuStack_1a0,-*(double *)(ppppppuVar19[0x13] + 0xc),
                     *(double *)(ppppppuVar19[0x13] + 0x10));
          pppppuVar31 = pppppuStack_19c;
          pppppppuVar27 = (uint *******)(ppppppuVar19 + 0xae);
          cVar5 = uStack_198._3_1_;
          ppppppuVar17 = (uint ******)(int)uStack_198._3_1_;
          if (*(char *)(ppppppuVar19 + 0xb1) == '\x01') {
            bVar1 = -1 < (int)ppppppuVar17;
            ppppppuVar9 = (uint ******)pppppuStack_19c;
            if (bVar1) {
              ppppppuVar9 = ppppppuVar17;
            }
            ppppppuVar39 = (uint ******)(int)*(char *)((int)ppppppuVar19 + 0x2c3);
            ppppppuVar30 = (uint ******)ppppppuVar19[0xaf];
            if (-1 < (int)ppppppuVar39) {
              ppppppuVar30 = ppppppuVar39;
            }
            if (ppppppuVar9 != ppppppuVar30) {
code_r0x81025c85:
              if (pppppppuVar27 != &ppppppuStack_1a0) {
                if ((int)ppppppuVar39 < 0) {
                  pppppppuVar11 = (uint *******)ppppppuStack_1a0;
                  if (bVar1) {
                    pppppppuVar11 = &ppppppuStack_1a0;
                  }
                  export::
                  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                            (pppppppuVar27,pppppppuVar11,ppppppuVar9);
                }
                else if ((int)ppppppuVar17 < 0) {
                  export::
                  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                            (pppppppuVar27,ppppppuStack_1a0,pppppuVar31);
                }
                else {
                  ppppppuVar19[0xb0] = (uint *****)uStack_198;
                  *(ulonglong *)pppppppuVar27 = CONCAT44(pppppuStack_19c,ppppppuStack_1a0);
                }
              }
              goto code_r0x81025d14;
            }
            pppppppuVar11 = (uint *******)ppppppuStack_1a0;
            if (bVar1) {
              pppppppuVar11 = &ppppppuStack_1a0;
            }
            pppppppuVar10 = (uint *******)*pppppppuVar27;
            if (-1 < (int)ppppppuVar39) {
              pppppppuVar10 = pppppppuVar27;
            }
            iVar21 = unnamed_function_14743(pppppppuVar11,pppppppuVar10,ppppppuVar9);
            if (iVar21 != 0) goto code_r0x81025c85;
          }
          else {
            if ((int)ppppppuVar17 < 0) {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (pppppppuVar27,ppppppuStack_1a0,pppppuStack_19c);
            }
            else {
              ppppppuVar19[0xb0] = (uint *****)uStack_198;
              *(ulonglong *)pppppppuVar27 = CONCAT44(pppppuStack_19c,ppppppuStack_1a0);
            }
            *(undefined1 *)(ppppppuVar19 + 0xb1) = 1;
code_r0x81025d14:
            *(undefined1 *)((int)ppppppuVar19 + 0x2b5) = 0;
            *(undefined1 *)((int)ppppppuVar19 + 0x2b7) = 0;
            ppppppuStack_194 = (uint ******)(param1[10] + param1[0xb] * 4);
            pppppuStack_18c = (uint *****)&pppppuStack_1a4;
            ppppppuStack_190 = (uint ******)&ppppppuStack_194;
            pppppuStack_1a4 = (uint *****)ppppppuVar19;
            ppppppuStack_188 = (uint ******)(param1 + 10);
            if (param1[0xc] == param1[0xb]) {
              unnamed_function_350(&ppppppuStack_190);
              pppppppuVar27 = (uint *******)ppppppuStack_194;
            }
            else {
              *ppppppuStack_194 = (uint *****)ppppppuVar19;
              pppppppuVar27 = (uint *******)ppppppuStack_194 + 1;
            }
            param1[0xb] = (int)pppppppuVar27 - param1[10] >> 2;
            bVar2 = true;
            cVar5 = uStack_198._3_1_;
          }
          if (cVar5 < '\0') {
            unnamed_function_14769(ppppppuStack_1a0);
          }
        }
        puVar18 = puVar18 + 2;
        iVar12 = iVar12 + -8;
      } while (iVar12 != 0);
      if (bVar2) {
        unnamed_function_13880(param1);
      }
    }
  }
  iVar12 = param1[0xe];
  if (iVar12 != 0) {
    iVar21 = *(int *)(*param1 + 0x138);
    if (0 < iVar12) {
      iVar25 = iVar12 * -4;
      do {
        iVar24 = (iVar12 + -1) * 4;
        iVar26 = *(int *)(iVar24 + param1[0xd]);
        iVar13 = *(int *)(iVar26 + 0x4c);
        dVar42 = *(double *)(iVar13 + 0x40) - *(double *)(iVar21 + 0x40);
        dVar37 = *(double *)(iVar13 + 0x30) - *(double *)(iVar21 + 0x30);
        dVar38 = *(double *)(iVar13 + 0x38) - *(double *)(iVar21 + 0x38);
        iVar14 = *(int *)(*param1 + 0x16c);
        if (iVar14 == 0) {
          bVar8 = *(byte *)(iVar26 + 0x2ab);
joined_r0x81025e7e:
          param4 = 0;
          if (bVar8 == 0) {
            param4 = unnamed_function_13454(*(undefined4 *)(*param1 + 0xf8),iVar13 + 0x30,-1.0);
          }
        }
        else {
          param4 = 0;
          if (*(char *)(iVar14 + 0x50) == '\0') {
            bVar8 = *(byte *)(iVar26 + 0x2ab) & 1;
            goto joined_r0x81025e7e;
          }
        }
        unnamed_function_13949
                  (iVar26,param2,dVar42 * dVar42 + dVar37 * dVar37 + dVar38 * dVar38,param4);
        if (*(char *)(iVar26 + 0x328) == '\x01') {
          iVar26 = param1[0xd];
          piVar23 = (int *)(iVar24 + iVar26);
          piVar15 = (int *)*piVar23;
          *piVar23 = 0;
          iVar24 = iVar12;
          if (iVar12 != param1[0xe]) {
            iVar13 = param1[0xe] * 4;
            iVar24 = iVar25 + iVar13;
            iVar13 = iVar26 + iVar13;
            do {
              piVar40 = piVar23 + 1;
              iVar26 = *piVar40;
              *piVar40 = 0;
              piVar16 = (int *)*piVar23;
              *piVar23 = iVar26;
              if (piVar16 != (int *)0x0) {
                (**(code **)((ulonglong)*(uint *)(*piVar16 + 4) * 4))(piVar16);
              }
              iVar24 = iVar24 + -4;
              piVar23 = piVar40;
            } while (iVar24 != 0);
            iVar26 = param1[0xd];
            piVar23 = (int *)(iVar13 + -4);
            iVar24 = param1[0xe];
          }
          piVar40 = (int *)(iVar26 + iVar24 * 4);
          if (piVar40 != piVar23) {
            do {
              piVar40 = piVar40 + -1;
              piVar16 = (int *)*piVar40;
              *piVar40 = 0;
              if (piVar16 != (int *)0x0) {
                (**(code **)((ulonglong)*(uint *)(*piVar16 + 4) * 4))(piVar16);
              }
            } while (piVar40 != piVar23);
            iVar26 = param1[0xd];
          }
          param1[0xe] = (int)piVar23 - iVar26 >> 2;
          unnamed_function_13951(piVar15);
          (**(code **)((ulonglong)*(uint *)(*piVar15 + 4) * 4))(piVar15);
        }
        iVar25 = iVar25 + 4;
        bVar2 = 1 < iVar12;
        iVar12 = iVar12 + -1;
      } while (bVar2);
    }
  }
  if (param1[2] != 0) {
    pauVar6 = (undefined1 (*) [16])unnamed_function_14435(*param1);
    dStack_20 = *(double *)pauVar6[1];
    auStack_30 = *pauVar6;
    iVar12 = *(int *)(*param1 + 0x16c);
    uVar3 = 0;
    dVar42 = *(double *)(param1 + 0x1c);
    *(double *)(param1 + 0x1c) = param2 + dVar42;
    if (0.15 <= param2 + dVar42) {
      param1[0x1c] = 0;
      param1[0x1d] = 0;
      iVar21 = *(int *)(*param1 + 0x16c);
      if (iVar21 == 0) {
        bVar8 = 1;
      }
      else {
        bVar8 = *(byte *)(iVar21 + 0xc);
      }
      param1[0x1f] = 0;
      pppppppuVar27 = (uint *******)(param1 + 0x1e);
      if (param1[2] == 0) {
        ppppppuVar17 = *pppppppuVar27;
        ppppppuVar19 = ppppppuVar17;
      }
      else {
        iVar25 = param1[2] << 3;
        puVar18 = (undefined4 *)(param1[1] + 4);
        do {
          ppppppuVar19 = (uint ******)*puVar18;
          pppppuVar31 = ppppppuVar19[0x13];
          dVar42 = (*(double *)(pppppuVar31 + 0x10) - dStack_20) *
                   (*(double *)(pppppuVar31 + 0x10) - dStack_20) +
                   (*(double *)(pppppuVar31 + 0xc) - (double)auStack_30._0_8_) *
                   (*(double *)(pppppuVar31 + 0xc) - (double)auStack_30._0_8_) +
                   (*(double *)(pppppuVar31 + 0xe) - (double)auStack_30._8_8_) *
                   (*(double *)(pppppuVar31 + 0xe) - (double)auStack_30._8_8_);
          *(double *)(ppppppuVar19 + 0x96) = dVar42;
          if ((bVar8 & 1) == 0) {
code_r0x810261eb:
            *(undefined1 *)(ppppppuVar19 + 0x9a) = 0;
            ppppppuVar19[0x99] = (uint *****)0x0;
            ppppppuVar19[0x90] = (uint *****)0x0;
          }
          else {
            iVar24 = *param1;
            dVar37 = *(double *)(iVar24 + 0x30);
            if (dVar37 == 0.0) {
              dVar37 = 5625.0;
            }
            if (dVar37 < dVar42) goto code_r0x810261eb;
            if (*(int *)(iVar24 + 0x16c) == 0) {
              if (*(char *)((int)ppppppuVar19 + 0x2ab) != '\0') goto code_r0x81026158;
code_r0x8102613e:
              iVar24 = unnamed_function_13454(*(undefined4 *)(iVar24 + 0xf8),pppppuVar31 + 0xc,-1.0)
              ;
              if (iVar24 == 0) goto code_r0x81026158;
              *(undefined1 *)(ppppppuVar19 + 0x9a) = 0;
              ppppppuStack_194 = (uint ******)(param1[0x1e] + param1[0x1f] * 4);
              pppppuStack_18c = (uint *****)&uStack_198;
              ppppppuStack_190 = (uint ******)&ppppppuStack_194;
              uStack_198 = ppppppuVar19;
              ppppppuStack_188 = (uint ******)pppppppuVar27;
              if (param1[0x20] == param1[0x1f]) {
                unnamed_function_350(&ppppppuStack_190);
                pppppppuVar11 = (uint *******)ppppppuStack_194;
              }
              else {
                *ppppppuStack_194 = (uint *****)ppppppuVar19;
                pppppppuVar11 = (uint *******)ppppppuStack_194 + 1;
              }
              param1[0x1f] = (int)pppppppuVar11 - param1[0x1e] >> 2;
            }
            else {
              if ((*(char *)(*(int *)(iVar24 + 0x16c) + 0x50) == '\0') &&
                 ((*(byte *)((int)ppppppuVar19 + 0x2ab) & 1) == 0)) goto code_r0x8102613e;
code_r0x81026158:
              *(undefined1 *)(ppppppuVar19 + 0x9a) = 1;
              ppppppuVar19[0x90] = (uint *****)0x1;
            }
          }
          puVar18 = puVar18 + 2;
          iVar25 = iVar25 + -8;
        } while (iVar25 != 0);
        ppppppuVar19 = (uint ******)param1[0x1e];
        uVar3 = param1[0x1f];
        ppppppuVar17 = ppppppuVar19 + uVar3;
        uVar35 = uVar3;
        if (0x80 < (int)uVar3) {
          do {
            iVar25 = export::_ZnwmRKSt9nothrow_t(uVar35 << 2,0x1d7f6e);
            if (iVar25 != 0) {
              unnamed_function_13896(ppppppuVar19,ppppppuVar17,uVar3,iVar25,uVar35);
              unnamed_function_14769(iVar25);
              goto code_r0x81026276;
            }
            uVar35 = uVar35 >> 1;
          } while (uVar35 != 0);
        }
      }
      unnamed_function_13896(ppppppuVar19,ppppppuVar17,uVar3,0,0);
code_r0x81026276:
      ppppuVar20 = (uint ****)param1[0x1f];
      if (ppppuVar20 != (uint ****)0x0) {
        ppppppuVar19 = *pppppppuVar27;
        ppppuVar32 = (uint ****)0x0;
        do {
          pppppuVar31 = *ppppppuVar19;
          pppppuVar31[0x99] = ppppuVar32;
          ppppuVar4 = (uint ****)0x0;
          if (5 < (int)ppppuVar32) {
            ppppuVar4 = (uint ****)0x1;
            if ((((uint ****)0xf < ppppuVar32) &&
                (ppppuVar4 = (uint ****)0x1, 900.0 < *(double *)(pppppuVar31 + 0x96))) &&
               (ppppuVar4 = (uint ****)0x2, (uint ****)0x27 < ppppuVar32)) {
              ppppuVar4 = (uint ****)0x3;
            }
          }
          pppppuVar31[0x90] = ppppuVar4;
          ppppppuVar19 = ppppppuVar19 + 1;
          ppppuVar32 = (uint ****)((int)ppppuVar32 + 1);
        } while (ppppuVar20 != ppppuVar32);
      }
      if (param1[2] != 0) {
        iVar25 = param1[2] << 3;
        piVar23 = (int *)(param1[1] + 4);
        do {
          iVar24 = *piVar23;
          *(undefined1 *)(iVar24 + 0x269) = 0;
          unnamed_function_13897(iVar24,*(double *)(iVar24 + 600),iVar21,0);
          if (((iVar21 != 0) && ((*(byte *)(iVar24 + 0x2aa) & 1) == 0)) &&
             ((*(char *)(iVar21 + 0x51) == '\x01' &&
              ((*(int *)(iVar24 + 0x2ac) != 0 &&
               (iVar24 = *(int *)(*(int *)(iVar24 + 0x2ac) + 4), iVar24 != 0)))))) {
            unnamed_function_755(iVar24);
          }
          piVar23 = piVar23 + 2;
          iVar25 = iVar25 + -8;
        } while (iVar25 != 0);
      }
      if (iVar21 != 0) {
        *(undefined4 *)(iVar21 + 0x4c) = 0;
      }
    }
    dVar42 = import::h::now();
    uStack_38 = 0;
    uVar3 = param1[2];
    if (uVar3 != 0) {
      if (0x3fffffff < uVar3) {
        unnamed_function_201();
        do {
          halt_trap();
        } while( true );
      }
      puStack_3c = (uint *)export::_Znwm(uVar3 << 2);
      iVar21 = uVar3 << 3;
      puVar22 = (uint *)param1[1];
      uStack_34 = uVar3;
      do {
        puStack_4 = puStack_3c + uVar34;
        ppuStack_138 = &puStack_3c;
        ppuStack_140 = &puStack_4;
        puStack_13c = puVar22;
        if (uStack_34 == uVar34) {
          unnamed_function_350(&ppuStack_140);
          puVar33 = puStack_4;
        }
        else {
          *puStack_4 = *puVar22;
          puVar33 = puStack_4 + 1;
        }
        uVar34 = (int)puVar33 - (int)puStack_3c >> 2;
        puVar22 = puVar22 + 2;
        iVar21 = iVar21 + -8;
        uStack_38 = uVar34;
      } while (iVar21 != 0);
      if (puStack_3c == puVar33) {
        iVar25 = 0;
      }
      else {
        iVar21 = 0;
        puVar22 = puStack_3c;
        dVar37 = dVar7;
        do {
          uVar34 = param1[5];
          iVar25 = iVar21;
          dVar7 = dVar37;
          if ((uVar34 != 0) && (param1[7] != 0)) {
            uVar35 = *puVar22;
            uVar3 = uVar35 & uVar34 - 1;
            uVar41 = popcnt(uVar34);
            if ((1 < uVar41) && (uVar3 = uVar35, uVar34 <= uVar35)) {
              uVar3 = uVar35 % uVar34;
            }
            piVar23 = *(int **)(param1[4] + uVar3 * 4);
            if ((piVar23 != (int *)0x0) && (piVar23 = (int *)*piVar23, piVar23 != (int *)0x0)) {
              do {
                uVar36 = piVar23[1];
                if (uVar35 == uVar36) {
                  if (piVar23[2] == uVar35) {
                    iVar24 = *(int *)(param1[1] + piVar23[3] * 8 + 4);
                    if (iVar24 != 0) {
                      iVar25 = *(int *)(iVar24 + 0x4c);
                      dVar7 = *(double *)(iVar25 + 0x40) - dStack_20;
                      dVar38 = *(double *)(iVar25 + 0x30) - (double)auStack_30._0_8_;
                      dVar43 = *(double *)(iVar25 + 0x38) - (double)auStack_30._8_8_;
                      dVar7 = dVar7 * dVar7 + dVar38 * dVar38 + dVar43 * dVar43;
                      iVar26 = *(int *)(*param1 + 0x16c);
                      if (iVar26 == 0) {
                        bVar8 = *(byte *)(iVar24 + 0x2ab);
joined_r0x810265b2:
                        uVar34 = 0;
                        if (bVar8 == 0) {
                          uVar34 = 0;
                          iVar25 = unnamed_function_13454
                                             (*(undefined4 *)(*param1 + 0xf8),iVar25 + 0x30,-1.0);
                          if ((iVar25 != 0) && (*(char *)(iVar24 + 0x298) == '\0')) {
                            uVar34 = 1;
                            uVar3 = 1;
                            if ((iVar12 != 0) &&
                               ((((uVar34 = uVar3, (*(byte *)(iVar24 + 0x2aa) & 1) == 0 &&
                                  (dVar7 <= 5625.0)) && (*(int *)(iVar24 + 0x240) < 3)) &&
                                (*(double *)(*param1 + 0x30) == 0.0)))) {
                              iVar25 = *(int *)(iVar12 + 0x54);
                              if (0 < iVar25) {
                                *(int *)(iVar12 + 0x54) = iVar25 + -1;
                              }
                              uVar34 = (uint)(0 < iVar25);
                            }
                          }
                        }
                      }
                      else {
                        uVar34 = 0;
                        if (*(char *)(iVar26 + 0x50) == '\0') {
                          bVar8 = *(byte *)(iVar24 + 0x2ab) & 1;
                          goto joined_r0x810265b2;
                        }
                      }
                      unnamed_function_13949(iVar24,param2,dVar7,uVar34);
                      dVar38 = import::h::now();
                      dVar7 = dVar38 - dVar42;
                      iVar25 = iVar24;
                      dVar42 = dVar38;
                      if (dVar7 <= dVar37) {
                        iVar25 = iVar21;
                        dVar7 = dVar37;
                      }
                    }
                    break;
                  }
                }
                else {
                  if (1 < uVar41) {
                    if (uVar34 <= uVar36) {
                      uVar36 = uVar36 % uVar34;
                    }
                  }
                  else {
                    uVar36 = uVar34 - 1 & uVar36;
                  }
                  if (uVar3 != uVar36) break;
                }
                piVar23 = (int *)*piVar23;
              } while (piVar23 != (int *)0x0);
            }
          }
          puVar22 = puVar22 + 1;
          iVar21 = iVar25;
          dVar37 = dVar7;
        } while (puVar33 != puVar22);
      }
      if (puStack_3c != (uint *)0x0) {
        uStack_38 = 0;
        unnamed_function_14769(puStack_3c);
      }
      if ((iVar25 != 0) && (0.5 < dVar7)) {
        uStack_180 = *(undefined4 *)(iVar25 + 4);
        uStack_17c = *(undefined4 *)(iVar25 + 0x40);
        uStack_168 = *(undefined4 *)(iVar25 + 0x240);
        uStack_148 = 0x13fdc9;
        if (*(char *)(iVar25 + 0x2b6) == '\0') {
          uStack_148 = 0x174302;
        }
        uStack_14c = 0x137a98;
        if (*(int *)(iVar25 + 800) == 0) {
          uStack_14c = 0x174302;
        }
        uStack_150 = 0x1328ff;
        if (*(int *)(iVar25 + 0x360) == 0) {
          uStack_150 = 0x174302;
        }
        uStack_160 = 0x147777;
        if (*(char *)(iVar25 + 0x2ec) == '\0') {
          uStack_160 = 0x174302;
        }
        uStack_164 = 0x1395a5;
        if (*(char *)(iVar25 + 0x2aa) == '\0') {
          uStack_164 = 0x174302;
        }
        dStack_170 = SQRT(*(double *)(iVar25 + 0x270));
        uStack_154 = 0x145f03;
        if (*(double *)(iVar25 + 0x170) != 0.0) {
          uStack_154 = 0x174302;
        }
        uStack_158 = 0x138ccd;
        if (*(double *)(iVar25 + 0x168) != 0.0) {
          uStack_158 = 0x174302;
        }
        uStack_15c = 0x13d70b;
        if (*(double *)(iVar25 + 0x198) <= 0.0) {
          uStack_15c = 0x174302;
        }
        dStack_178 = dVar7;
        unnamed_function_14718(&ppuStack_140,0x100,0x1364f7,&uStack_180);
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_externalEPKc
                  (param1 + 0x2e,&ppuStack_140);
        dVar7 = import::h::now();
        *(double *)(param1 + 0x32) = dVar7;
      }
    }
    unnamed_function_13880(param1);
  }
  unnamed_function_7033(param1_00);
  return;
}



/* F13896   WASM index 13896  Address 0x81026846 */

void unnamed_function_13896(int *param1,int *param2,uint param3,int *param4,int param5)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  uint uVar11;
  uint uVar12;
  double dVar13;
  int *param4_00;
  
  if ((param3 != 0) && (param3 != 1)) {
    if (param3 == 2) {
      iVar4 = param2[-1];
      iVar7 = *param1;
      if (*(double *)(iVar4 + 600) < *(double *)(iVar7 + 600)) {
        *param1 = iVar4;
        param2[-1] = iVar7;
        return;
      }
    }
    else if ((int)param3 < 0x81) {
      if ((param1 != param2) && (param1 + 1 != param2)) {
        iVar4 = 0;
        piVar2 = param1;
        piVar10 = param1 + 1;
        do {
          iVar7 = piVar2[1];
          dVar13 = *(double *)(iVar7 + 600);
          if (dVar13 < *(double *)(*piVar2 + 600)) {
            piVar2[1] = *piVar2;
            iVar8 = iVar4;
            piVar6 = param1;
            if (param1 != piVar2) {
              do {
                piVar6 = (int *)((int)param1 + iVar8);
                if (*(double *)(piVar6[-1] + 600) <= dVar13) break;
                *piVar6 = piVar6[-1];
                iVar8 = iVar8 + -4;
                piVar6 = param1;
              } while (iVar8 != 0);
            }
            *piVar6 = iVar7;
          }
          iVar4 = iVar4 + 4;
          piVar6 = piVar10 + 1;
          piVar2 = piVar10;
          piVar10 = piVar6;
        } while (piVar6 != param2);
      }
    }
    else {
      uVar9 = param3 >> 1;
      iVar4 = param3 - uVar9;
      piVar2 = param1 + uVar9;
      if (param5 < (int)param3) {
        unnamed_function_13896(param1,piVar2,uVar9,param4,param5);
        unnamed_function_13896(piVar2,param2,iVar4,param4,param5);
        unnamed_function_13903(param1,piVar2,param2,uVar9,iVar4,param4,param5);
        return;
      }
      unnamed_function_13902(param1,piVar2,uVar9,param4);
      param4_00 = param4 + uVar9;
      unnamed_function_13902(piVar2,param2,iVar4,param4_00);
      piVar5 = param4 + param3;
      piVar2 = param1;
      piVar6 = param4_00;
      piVar10 = param4;
      while (piVar3 = piVar6, piVar5 != piVar3) {
        bVar1 = *(double *)(*piVar10 + 600) <= *(double *)(*piVar3 + 600);
        iVar4 = *piVar3;
        if (bVar1) {
          iVar4 = *piVar10;
        }
        *param1 = iVar4;
        piVar2 = piVar2 + 1;
        param1 = param1 + 1;
        iVar4 = 4;
        if (bVar1) {
          iVar4 = 0;
        }
        piVar6 = (int *)((int)piVar3 + iVar4);
        iVar7 = 0;
        if (bVar1) {
          iVar7 = 4;
        }
        piVar10 = (int *)((int)piVar10 + iVar7);
        if (param4_00 == piVar10) {
          if (piVar6 == piVar5) {
            return;
          }
          iVar4 = (int)piVar3 + iVar4;
          uVar9 = (int)param4 + (param3 * 4 - iVar4) + -4;
          if ((0x2b < uVar9) && ((uint)(iVar4 - (int)piVar2) < 0xfffffff1)) {
            uVar11 = (uVar9 >> 2) + 1;
            uVar12 = uVar11 & 0x7ffffffc;
            piVar6 = piVar6 + uVar12;
            iVar7 = 0;
            uVar9 = uVar12;
            do {
              *(undefined1 (*) [16])((int)param1 + iVar7) = *(undefined1 (*) [16])(iVar7 + iVar4);
              iVar7 = iVar7 + 0x10;
              uVar9 = uVar9 - 4;
            } while (uVar9 != 0);
            param1 = param1 + uVar12;
            if (uVar12 == uVar11) {
              return;
            }
          }
          do {
            *param1 = *piVar6;
            param1 = param1 + 1;
            piVar6 = piVar6 + 1;
          } while (piVar6 != piVar5);
          return;
        }
      }
      if (piVar10 == param4_00) {
        return;
      }
      uVar9 = (int)param4 + (uVar9 * 4 - (int)piVar10) + -4;
      if ((0x2b < uVar9) && ((uint)((int)piVar10 - (int)piVar2) < 0xfffffff1)) {
        uVar11 = (uVar9 >> 2) + 1;
        uVar12 = uVar11 & 0x7ffffffc;
        iVar4 = 0;
        uVar9 = uVar12;
        do {
          *(undefined1 (*) [16])((int)param1 + iVar4) = *(undefined1 (*) [16])(iVar4 + (int)piVar10)
          ;
          iVar4 = iVar4 + 0x10;
          uVar9 = uVar9 - 4;
        } while (uVar9 != 0);
        param1 = param1 + uVar12;
        piVar10 = piVar10 + uVar12;
        if (uVar12 == uVar11) {
          return;
        }
      }
      do {
        *param1 = *piVar10;
        param1 = param1 + 1;
        piVar10 = piVar10 + 1;
      } while (piVar10 != param4_00);
    }
  }
  return;
}



/* F13897   WASM index 13897  Address 0x81026b77 */

void unnamed_function_13897(int param1,double param2,int param3,int param4)

{
  uint param2_00;
  uint param2_01;
  undefined1 uVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  int param1_00;
  uint uVar5;
  double dVar6;
  
  if ((param3 == 0) || (*(char *)(param3 + 0xc) == '\x01')) {
    uVar3 = (uint)*(byte *)(param1 + 0x268);
  }
  else {
    uVar3 = 1;
  }
  param2_01 = 1;
  dVar6 = *(double *)(param1 + 0xe8) * *(double *)(param1 + 0xe8);
  if (*(char *)(param1 + 0x3f8) == '\x01') {
    if (param2 < dVar6 * 1369.0) {
      *(undefined1 *)(param1 + 0x3f8) = 0;
      goto code_r0x81026bf3;
    }
  }
  else if (dVar6 * 1764.0 < param2) {
    *(undefined1 *)(param1 + 0x3f8) = 1;
  }
  else {
code_r0x81026bf3:
    param2_01 = 0;
    if ((uVar3 & 1) == 0) {
      param2_01 = (uint)(0x17 < *(int *)(param1 + 0x264));
    }
  }
  uVar1 = 1;
  bVar2 = *(byte *)(param1 + 0x3f9);
  if (bVar2 == 1) {
    uVar1 = 0;
    if (param2 < 100.0) goto code_r0x81026c49;
    uVar4 = 1;
  }
  else if (param2 <= 144.0) {
    uVar4 = 0;
  }
  else {
code_r0x81026c49:
    *(undefined1 *)(param1 + 0x3f9) = uVar1;
    uVar4 = bVar2 ^ 1;
  }
  param2_00 = 0;
  if (((param3 != 0) && (param2_00 = 0, *(char *)(param3 + 0x51) == '\x01')) &&
     (param2_00 = uVar4, ((uVar4 | uVar3) & 1) == 0)) {
    param2_00 = (uint)(0 < *(int *)(param1 + 0x240));
  }
  uVar3 = 1;
  if (*(char *)(param1 + 0x3fa) == '\x01') {
    if (225.0 <= param2) goto code_r0x81026cd9;
    *(undefined1 *)(param1 + 0x3fa) = 0;
  }
  else if (400.0 < param2) {
    *(undefined1 *)(param1 + 0x3fa) = 1;
    uVar3 = 1;
    goto code_r0x81026cd9;
  }
  uVar3 = (uint)(*(int *)(param1 + 800) != 0);
code_r0x81026cd9:
  bVar2 = 0;
  param1_00 = 0;
  if (*(int *)(param1 + 0x2ac) != 0) {
    param1_00 = *(int *)(*(int *)(param1 + 0x2ac) + 4);
  }
  if (param1_00 != 0 && param2_00 == 1) {
    bVar2 = *(byte *)(param1_00 + 0x308) ^ 1;
  }
  uVar4 = 2;
  if (param2_00 == 0) {
    uVar4 = 0;
  }
  uVar5 = 4;
  if (uVar3 == 0) {
    uVar5 = 0;
  }
  uVar5 = uVar4 | param2_01 | uVar5;
  if (((param4 != 0) || (*(char *)(param1 + 0x400) != '\x01')) ||
     (uVar5 != *(uint *)(param1 + 0x3fc) || (bVar2 & 1) != 0)) {
    *(undefined1 *)(param1 + 0x400) = 1;
    *(uint *)(param1 + 0x3fc) = uVar5;
    unnamed_function_7479(*(undefined4 *)(param1 + 0x4c),0);
    if (param1_00 != 0) {
      unnamed_function_753(param1_00,param2_01);
      unnamed_function_754(param1_00,param2_00);
    }
    unnamed_function_7503(*(undefined4 *)(param1 + 0x4c),uVar3);
  }
  return;
}



/* F13898   WASM index 13898  Address 0x81026d80 */

undefined8 * unnamed_function_13898(undefined8 *param1)

{
  undefined8 *puVar1;
  int iVar2;
  
  puVar1 = (undefined8 *)export::_Znwm(0x40);
  *puVar1 = *param1;
  iVar2 = *(int *)(param1 + 1);
  *(int *)(puVar1 + 1) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined4 *)((int)puVar1 + 0x14) = *(undefined4 *)((int)param1 + 0x14);
  *(undefined8 *)((int)puVar1 + 0xc) = *(undefined8 *)((int)param1 + 0xc);
  *(undefined1 (*) [16])(puVar1 + 3) = *(undefined1 (*) [16])(param1 + 3);
  *(undefined4 *)(puVar1 + 5) = *(undefined4 *)(param1 + 5);
  iVar2 = *(int *)((int)param1 + 0x2c);
  *(int *)((int)puVar1 + 0x2c) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined4 *)(puVar1 + 6) = *(undefined4 *)(param1 + 6);
  iVar2 = *(int *)((int)param1 + 0x34);
  *(int *)((int)puVar1 + 0x34) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined4 *)(puVar1 + 7) = *(undefined4 *)(param1 + 7);
  iVar2 = *(int *)((int)param1 + 0x3c);
  *(int *)((int)puVar1 + 0x3c) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  return puVar1;
}



/* F13899   WASM index 13899  Address 0x81026e4e */

void unnamed_function_13899(int param1)

{
  int *piVar1;
  int iVar2;
  
  if (param1 != 0) {
    piVar1 = *(int **)(param1 + 0x3c);
    if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = *(int **)(param1 + 0x34);
    if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = *(int **)(param1 + 0x2c);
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


