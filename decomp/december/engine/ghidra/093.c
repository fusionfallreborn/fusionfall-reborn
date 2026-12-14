
/* F9300   WASM index 9300  Address 0x8090b1da */

undefined4 unnamed_function_9300(void)

{
  byte *pbVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  
  if (cRam001f1204 == '\0') {
    unnamed_function_14685(0x2816);
    cRam001f1204 = '\x01';
  }
  if ((iRam001f11fc != 0) && (iVar3 = unnamed_function_10484(), iVar3 == 0)) {
    if (cRam001f1204 == '\0') {
      unnamed_function_14685(0x2816);
      cRam001f1204 = '\x01';
    }
    if (iRam001f11fc != 0) {
      iVar6 = iRam001f11f8 + iRam001f11fc * 0x10;
      iVar3 = iRam001f11f8;
      do {
        if (*(int *)(iVar3 + 8) != 0) {
          piVar7 = *(int **)(iVar3 + 4);
          piVar8 = piVar7 + *(int *)(iVar3 + 8);
          do {
            iVar9 = *piVar7;
            if (iVar9 != 0) {
              uVar4 = unnamed_function_10547(1);
              iVar5 = unnamed_function_9284(uVar4,iVar9);
              if (iVar5 == 0) {
                uVar4 = unnamed_function_10547(0);
                iVar5 = unnamed_function_9284(uVar4,iVar9);
                if (iVar5 == 0) goto code_r0x8090b2c3;
              }
              do {
                if (*(char *)(iVar5 + 0x90) != '\x01') goto code_r0x8090b2c3;
                pbVar1 = (byte *)(iVar5 + 0x2a9);
                iVar5 = *(int *)(iVar5 + 0x430);
                bVar2 = (*pbVar1 & 1) != 0;
                iVar9 = iVar5;
                if (bVar2) {
                  iVar9 = 0;
                }
              } while (iVar9 != 0);
              if (!bVar2) {
                return 1;
              }
            }
code_r0x8090b2c3:
            piVar7 = piVar7 + 1;
          } while (piVar7 != piVar8);
        }
        iVar3 = iVar3 + 0x10;
      } while (iVar3 != iVar6);
    }
  }
  return 0;
}



/* F9301   WASM index 9301  Address 0x8090b2e8 */

void unnamed_function_9301(undefined4 *param1)

{
  int param2;
  undefined4 uVar1;
  undefined4 *param1_00;
  undefined4 uStack_c;
  undefined1 uStack_8;
  undefined1 uStack_7;
  char cStack_1;
  
  param2 = iRam001f11ac;
  if (iRam001f11ac == 0) {
    if (param1 == (undefined4 *)0x0) {
      return;
    }
  }
  else {
    uVar1 = unnamed_function_10547(1);
    param1_00 = (undefined4 *)unnamed_function_9284(uVar1,param2);
    if (param1_00 == (undefined4 *)0x0) {
      uVar1 = unnamed_function_10547(0);
      param1_00 = (undefined4 *)unnamed_function_9284(uVar1,param2);
    }
    if (param1 == param1_00) {
      return;
    }
    if (param1_00 != (undefined4 *)0x0) {
      unnamed_function_11200(param1_00,1,0);
      cStack_1 = '\x05';
      uStack_c = uRam001412e9;
      uStack_8 = uRam001412ed;
      uStack_7 = 0;
      unnamed_function_9286(param1_00,&uStack_c);
      if (cStack_1 < '\0') {
        unnamed_function_14769(uStack_c);
      }
    }
    if (param1 == (undefined4 *)0x0) {
      iRam001f11ac = 0;
      return;
    }
  }
  iRam001f11ac = *param1;
  unnamed_function_11200(param1,1,1);
  cStack_1 = '\x05';
  uStack_c = uRam00137bfc;
  uStack_8 = uRam00137c00;
  uStack_7 = 0;
  unnamed_function_9286(param1,&uStack_c);
  if (cStack_1 < '\0') {
    unnamed_function_14769(uStack_c);
  }
  return;
}



/* F9302   WASM index 9302  Address 0x8090b404 */

int unnamed_function_9302(int param1,double param2,double param3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  uint param5;
  int iVar5;
  undefined4 *puVar6;
  uint param3_00;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined4 uStack_50;
  undefined8 uStack_4c;
  uint uStack_44;
  undefined4 **ppuStack_40;
  undefined4 *puStack_3c;
  undefined8 *puStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [16];
  undefined4 *puStack_4;
  
  iVar2 = 0;
  if ((*(char *)(param1 + 0x90) == '\x01') && (0.0 < *(double *)(param1 + 0x490))) {
    unnamed_function_10536(&ppuStack_40,param1 + 0x460);
    auVar8._8_4_ = puStack_38;
    auVar8._0_8_ = CONCAT44(puStack_3c,ppuStack_40);
    auVar8._12_4_ = uStack_34;
    auVar7._0_8_ = auStack_20._0_8_ +
                   (double)CONCAT44(puStack_3c,ppuStack_40) * param2 + param3 * auStack_30._0_8_;
    auVar7._8_8_ = auStack_20._8_8_ + auVar8._8_8_ * param2 + param3 * auStack_30._8_8_;
    auVar8 = f64x2_ge(ZEXT816(0),auVar7);
    if ((auVar8._0_8_ & auVar8._8_8_ & 1) == 0) {
      bVar1 = false;
    }
    else if (auVar7._0_8_ < *(double *)(param1 + 0x450)) {
      bVar1 = auVar7._8_8_ < *(double *)(param1 + 0x458);
    }
    else {
      bVar1 = false;
    }
    if (bVar1 || *(char *)(param1 + 0x100) != '\x01') {
      uStack_44 = 0;
      uStack_4c = 0;
      if (*(int *)(param1 + 0x438) == 0) {
        unnamed_function_9303(0,0,0,0,0);
      }
      else {
        iVar3 = *(int *)(param1 + 0x438) << 2;
        puVar4 = *(undefined4 **)(param1 + 0x434);
        param3_00 = 0;
        do {
          uStack_50 = *puVar4;
          puStack_4 = (undefined4 *)(iVar2 + param3_00 * 4);
          puStack_38 = &uStack_4c;
          ppuStack_40 = &puStack_4;
          puStack_3c = &uStack_50;
          if (param3_00 == uStack_44) {
            unnamed_function_350(&ppuStack_40);
            puVar6 = puStack_4;
          }
          else {
            *puStack_4 = uStack_50;
            puVar6 = puStack_4 + 1;
          }
          iVar2 = (int)uStack_4c;
          param3_00 = (int)puVar6 - (int)uStack_4c >> 2;
          uStack_4c = CONCAT44(param3_00,(int)uStack_4c);
          puVar4 = puVar4 + 1;
          iVar3 = iVar3 + -4;
        } while (iVar3 != 0);
        iVar3 = (int)uStack_4c + ((int)puVar6 - (int)uStack_4c);
        param5 = param3_00;
        if (0x80 < (int)param3_00) {
          do {
            iVar5 = export::_ZnwmRKSt9nothrow_t(param5 << 2,0x1d7f6e);
            if (iVar5 != 0) {
              unnamed_function_9303(iVar2,iVar3,param3_00,iVar5,param5);
              unnamed_function_14769(iVar5);
              goto code_r0x8090b5e2;
            }
            param5 = param5 >> 1;
          } while (param5 != 0);
        }
        unnamed_function_9303(iVar2,iVar3,param3_00,0,0);
      }
code_r0x8090b5e2:
      if (uStack_4c._4_4_ != 0) {
        iVar3 = uStack_4c._4_4_ * 4;
        iVar5 = uStack_4c._4_4_;
        do {
          iVar3 = iVar3 + -4;
          iVar2 = unnamed_function_9302(*(undefined4 *)((int)uStack_4c + iVar3),param2,param3);
          if (iVar2 != 0) goto code_r0x8090b65b;
          iVar5 = iVar5 + -1;
        } while (iVar5 != 0);
      }
      iVar2 = 0;
      if (((bVar1) && (iVar2 = 0, *(int *)(param1 + 0x430) != 0)) &&
         (iVar3 = param1, iVar2 = param1, *(char *)(param1 + 0x2a8) == '\0')) {
        do {
          iVar3 = *(int *)(iVar3 + 0x430);
          iVar2 = 0;
          if (iVar3 == 0) break;
          iVar2 = param1;
        } while (*(int *)(iVar3 + 800) == 0);
      }
code_r0x8090b65b:
      iVar3 = (int)uStack_4c;
      if ((int)uStack_4c != 0) {
        uStack_4c = uStack_4c & 0xffffffff;
        unnamed_function_14769(iVar3);
      }
    }
  }
  return iVar2;
}



/* F9303   WASM index 9303  Address 0x8090b685 */

void unnamed_function_9303(int *param1,int *param2,uint param3,int *param4,int param5)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int *piVar11;
  uint uVar12;
  uint uVar13;
  int *param4_00;
  
  iVar4 = 0;
  if ((param3 != 0) && (param3 != 1)) {
    if (param3 == 2) {
      iVar4 = param2[-1];
      iVar7 = *param1;
      if (*(int *)(iVar4 + 0x104) < *(int *)(iVar7 + 0x104)) {
        *param1 = iVar4;
        param2[-1] = iVar7;
        return;
      }
    }
    else if ((int)param3 < 0x81) {
      piVar11 = param1;
      if (param1 != param2) {
        while (piVar11 + 1 != param2) {
          iVar7 = piVar11[1];
          iVar8 = *(int *)(iVar7 + 0x104);
          if (iVar8 < *(int *)(*piVar11 + 0x104)) {
            piVar11[1] = *piVar11;
            iVar9 = iVar4;
            piVar6 = param1;
            if (param1 != piVar11) {
              do {
                piVar6 = (int *)((int)param1 + iVar9);
                if (*(int *)(piVar6[-1] + 0x104) <= iVar8) break;
                *piVar6 = piVar6[-1];
                iVar9 = iVar9 + -4;
                piVar6 = param1;
              } while (iVar9 != 0);
            }
            *piVar6 = iVar7;
          }
          iVar4 = iVar4 + 4;
          piVar11 = piVar11 + 1;
        }
      }
    }
    else {
      uVar10 = param3 >> 1;
      iVar4 = param3 - uVar10;
      piVar11 = param1 + uVar10;
      if (param5 < (int)param3) {
        unnamed_function_9303(param1,piVar11,uVar10,param4,param5);
        unnamed_function_9303(piVar11,param2,iVar4,param4,param5);
        unnamed_function_9306(param1,piVar11,param2,uVar10,iVar4,param4,param5);
        return;
      }
      unnamed_function_9305(param1,piVar11,uVar10,param4);
      param4_00 = param4 + uVar10;
      unnamed_function_9305(piVar11,param2,iVar4,param4_00);
      piVar5 = param4 + param3;
      piVar6 = param4_00;
      piVar11 = param4;
      piVar3 = param1;
      while (piVar2 = piVar6, piVar5 != piVar2) {
        bVar1 = *(int *)(*piVar11 + 0x104) <= *(int *)(*piVar2 + 0x104);
        iVar4 = *piVar2;
        if (bVar1) {
          iVar4 = *piVar11;
        }
        *param1 = iVar4;
        piVar3 = piVar3 + 1;
        param1 = param1 + 1;
        iVar4 = 4;
        if (bVar1) {
          iVar4 = 0;
        }
        piVar6 = (int *)((int)piVar2 + iVar4);
        iVar7 = 0;
        if (bVar1) {
          iVar7 = 4;
        }
        piVar11 = (int *)((int)piVar11 + iVar7);
        if (param4_00 == piVar11) {
          if (piVar6 == piVar5) {
            return;
          }
          iVar4 = (int)piVar2 + iVar4;
          uVar10 = (int)param4 + (param3 * 4 - iVar4) + -4;
          if ((0x2b < uVar10) && ((uint)(iVar4 - (int)piVar3) < 0xfffffff1)) {
            uVar12 = (uVar10 >> 2) + 1;
            uVar13 = uVar12 & 0x7ffffffc;
            piVar6 = piVar6 + uVar13;
            iVar7 = 0;
            uVar10 = uVar13;
            do {
              *(undefined1 (*) [16])((int)param1 + iVar7) = *(undefined1 (*) [16])(iVar7 + iVar4);
              iVar7 = iVar7 + 0x10;
              uVar10 = uVar10 - 4;
            } while (uVar10 != 0);
            param1 = param1 + uVar13;
            if (uVar13 == uVar12) {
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
      if (piVar11 == param4_00) {
        return;
      }
      uVar10 = (int)param4 + (uVar10 * 4 - (int)piVar11) + -4;
      if ((0x2b < uVar10) && ((uint)((int)piVar11 - (int)piVar3) < 0xfffffff1)) {
        uVar12 = (uVar10 >> 2) + 1;
        uVar13 = uVar12 & 0x7ffffffc;
        iVar4 = 0;
        uVar10 = uVar13;
        do {
          *(undefined1 (*) [16])((int)param1 + iVar4) = *(undefined1 (*) [16])(iVar4 + (int)piVar11)
          ;
          iVar4 = iVar4 + 0x10;
          uVar10 = uVar10 - 4;
        } while (uVar10 != 0);
        param1 = param1 + uVar13;
        piVar11 = piVar11 + uVar13;
        if (uVar13 == uVar12) {
          return;
        }
      }
      do {
        *param1 = *piVar11;
        param1 = param1 + 1;
        piVar11 = piVar11 + 1;
      } while (piVar11 != param4_00);
    }
  }
  return;
}



/* F9304   WASM index 9304  Address 0x8090b9ae */

int unnamed_function_9304(int param1)

{
  bool bVar1;
  undefined4 param1_00;
  uint uVar2;
  int ***pppiVar3;
  int *piVar4;
  uint uVar5;
  int **ppiStack_c;
  uint uStack_8;
  undefined4 uStack_4;
  
  if (((*(char *)(*(int *)(param1 + 0x31c) + 8) == '\x01') && (*(int *)(param1 + 0x430) != 0)) &&
     (piVar4 = *(int **)(*(int *)(param1 + 0x430) + 800), piVar4 != (int *)0x0)) {
    param1_00 = (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
    uVar2 = unnamed_function_14745(param1_00);
    if (0x7fffffee < uVar2) {
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
    if (uVar2 < 0xb) {
      uStack_4 = CONCAT13((char)uVar2,(undefined3)uStack_4);
      pppiVar3 = &ppiStack_c;
    }
    else {
      pppiVar3 = (int ***)export::_Znwm((uVar2 & 0x7ffffff0) + 0x10);
      uStack_4 = (uVar2 & 0x7ffffff0) + 0x80000010;
      uStack_8 = uVar2;
      ppiStack_c = (int **)pppiVar3;
    }
    if (uVar2 != 0) {
      memory_copy(0,0,uVar2,param1_00,pppiVar3);
    }
    bVar1 = false;
    *(undefined1 *)(uVar2 + (int)pppiVar3) = 0;
    uVar5 = (uint)uStack_4._3_1_;
    uVar2 = uStack_8;
    if (-1 < (int)uVar5) {
      uVar2 = uVar5;
    }
    if (uVar2 == 5) {
      pppiVar3 = (int ***)ppiStack_c;
      if (-1 < (int)uVar5) {
        pppiVar3 = &ppiStack_c;
      }
      bVar1 = *pppiVar3 == (int **)0x6c656966 && *(char *)(pppiVar3 + 1) == 'd';
    }
    if ((int)uVar5 < 0) {
      unnamed_function_14769(ppiStack_c);
    }
    if (bVar1) {
      param1 = *(int *)(param1 + 0x430);
    }
  }
  return param1;
}



/* F9305   WASM index 9305  Address 0x8090badf */

void unnamed_function_9305(int *param1,int *param2,uint param3,int *param4)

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
        if (*(int *)(iVar4 + 0x104) < *(int *)(*param1 + 0x104)) {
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
            if (*(int *)(*param1 + 0x104) < *(int *)(*piVar5 + 0x104)) {
              piVar5[1] = *piVar5;
              iVar7 = iVar4;
              piVar6 = param4;
              if (piVar5 != param4) {
                do {
                  piVar6 = (int *)(iVar7 + (int)param4);
                  if (*(int *)(piVar6[-1] + 0x104) <= *(int *)(*param1 + 0x104)) break;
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
        unnamed_function_9303(param1,param2_00,uVar10,param4,uVar10);
        unnamed_function_9303(param2_00,param2,param3 - uVar10,param4 + uVar10,param3 - uVar10);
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
          bVar1 = *(int *)(*piVar6 + 0x104) <= *(int *)(*piVar2 + 0x104);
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



/* F9306   WASM index 9306  Address 0x8090be0a */

void unnamed_function_9306
               (undefined1 (*param1) [16],undefined1 (*param2) [16],undefined1 (*param3) [16],
               int param4,int param5,undefined1 (*param6) [16],int param7)

{
  bool bVar1;
  undefined1 (*pauVar2) [16];
  undefined1 (*pauVar3) [16];
  int iVar4;
  undefined1 (*pauVar5) [16];
  undefined1 (*param2_00) [16];
  uint uVar6;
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
    while (iVar4 = *(int *)*pauVar3, *(int *)(iVar4 + 0x104) <= *(int *)(*(int *)*param2 + 0x104)) {
      param1 = (undefined1 (*) [16])(*param1 + 4);
      pauVar3 = (undefined1 (*) [16])(*pauVar3 + 4);
      param4 = param4 + -1;
      if (param4 == 0) {
        return;
      }
    }
    if (param4 < param5) {
      iVar4 = param5 / 2;
      pauVar5 = (undefined1 (*) [16])(*param2 + iVar4 * 4);
      pauVar2 = param1;
      param2_00 = pauVar3;
      if (param2 != pauVar3) {
        uVar6 = (int)param2 - (int)param1 >> 2;
        pauVar2 = pauVar3;
        do {
          uVar8 = uVar6 >> 1;
          bVar1 = *(int *)(*(int *)(*pauVar2 + uVar8 * 4) + 0x104) <=
                  *(int *)(*(int *)*pauVar5 + 0x104);
          if (bVar1) {
            pauVar2 = (undefined1 (*) [16])((int)(*pauVar2 + uVar8 * 4) + 4);
          }
          uVar9 = uVar6 + (uVar8 ^ 0xffffffff);
          uVar6 = uVar8;
          if (bVar1) {
            uVar6 = uVar9;
          }
          param2_00 = pauVar2;
        } while (uVar6 != 0);
      }
      iVar7 = (int)pauVar2 - (int)param1 >> 2;
    }
    else {
      if (param4 == 1) {
        *(int *)*pauVar3 = *(int *)*param2;
        *(int *)*param2 = iVar4;
        return;
      }
      iVar7 = param4 / 2;
      param2_00 = (undefined1 (*) [16])(*pauVar3 + iVar7 * 4);
      pauVar5 = param2;
      if (param2 != param3) {
        uVar6 = (int)param3 - (int)param2 >> 2;
        do {
          uVar8 = uVar6 >> 1;
          bVar1 = *(int *)(*(int *)*param2_00 + 0x104) <=
                  *(int *)(*(int *)(*pauVar5 + uVar8 * 4) + 0x104);
          pauVar2 = (undefined1 (*) [16])((int)(*pauVar5 + uVar8 * 4) + 4);
          if (bVar1) {
            pauVar2 = pauVar5;
          }
          pauVar5 = pauVar2;
          uVar6 = uVar6 + (uVar8 ^ 0xffffffff);
          if (bVar1) {
            uVar6 = uVar8;
          }
        } while (uVar6 != 0);
      }
      iVar4 = (int)pauVar5 - (int)param2 >> 2;
    }
    unnamed_function_1134(apauStack_8,param2_00,param2,pauVar5);
    pauVar2 = apauStack_8[0];
    iVar10 = (param5 - (iVar7 + iVar4)) + param4;
    param5 = param5 - iVar4;
    param4 = param4 - iVar7;
    if (iVar7 + iVar4 < iVar10) {
      unnamed_function_9306(pauVar3,param2_00,apauStack_8[0],iVar7,iVar4,param6,param7);
      param1 = pauVar2;
      param2 = pauVar5;
    }
    else {
      unnamed_function_9306(apauStack_8[0],pauVar5,param3,param4,param5,param6,param7);
      param1 = pauVar3;
      param3 = pauVar2;
      param4 = iVar7;
      param5 = iVar4;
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
    uVar6 = (int)param3 + (-4 - (int)param2);
    pauVar2 = param2;
    pauVar3 = param6;
    if ((0x1b < uVar6) && ((uint)((int)param2 - (int)param6) < 0xfffffff1)) {
      uVar8 = (uVar6 >> 2) + 1;
      uVar9 = uVar8 & 0x7ffffffc;
      pauVar3 = (undefined1 (*) [16])(*param6 + uVar9 * 4);
      pauVar5 = param6;
      uVar6 = uVar9;
      do {
        *pauVar5 = *pauVar2;
        pauVar5 = pauVar5 + 1;
        pauVar2 = pauVar2 + 1;
        uVar6 = uVar6 - 4;
      } while (uVar6 != 0);
      pauVar2 = (undefined1 (*) [16])(*param2 + uVar9 * 4);
      if (uVar9 == uVar8) goto code_r0x8090bfdc;
    }
    do {
      *(undefined4 *)*pauVar3 = *(undefined4 *)*pauVar2;
      pauVar3 = (undefined1 (*) [16])(*pauVar3 + 4);
      pauVar2 = (undefined1 (*) [16])(*pauVar2 + 4);
    } while (pauVar2 != param3);
code_r0x8090bfdc:
    iVar4 = 0;
    pauVar2 = param3;
    do {
      if (param1 == param2) {
        uVar6 = (int)pauVar3 + (-4 - (int)param6);
        if ((0x2b < uVar6) && (0xe < (uint)((int)pauVar3 + (iVar4 * 4 - (int)param3) + -1))) {
          uVar8 = (uVar6 >> 2) + 1;
          uVar9 = uVar8 & 0x7ffffffc;
          iVar4 = -0x10;
          uVar6 = uVar9;
          do {
            *(undefined1 (*) [16])(*pauVar2 + iVar4) = *(undefined1 (*) [16])(*pauVar3 + iVar4);
            iVar4 = iVar4 + -0x10;
            uVar6 = uVar6 - 4;
          } while (uVar6 != 0);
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
      bVar1 = *(int *)(iVar7 + 0x104) <= *(int *)(iVar10 + 0x104);
      if (bVar1) {
        iVar7 = iVar10;
      }
      *(int *)*pauVar2 = iVar7;
      pauVar5 = (undefined1 (*) [16])(param2[-1] + 0xc);
      if (bVar1) {
        pauVar3 = (undefined1 (*) [16])(pauVar3[-1] + 0xc);
        pauVar5 = param2;
      }
      param2 = pauVar5;
      iVar4 = iVar4 + 1;
    } while (param6 != pauVar3);
    return;
  }
  if (param1 == param2) {
    return;
  }
  uVar6 = (int)param2 + (-4 - (int)param1);
  pauVar3 = param1;
  pauVar2 = param6;
  if ((0x1b < uVar6) && ((uint)((int)param1 - (int)param6) < 0xfffffff1)) {
    uVar8 = (uVar6 >> 2) + 1;
    uVar9 = uVar8 & 0x7ffffffc;
    pauVar2 = (undefined1 (*) [16])(*param6 + uVar9 * 4);
    pauVar5 = param6;
    uVar6 = uVar9;
    do {
      *pauVar5 = *pauVar3;
      pauVar5 = pauVar5 + 1;
      pauVar3 = pauVar3 + 1;
      uVar6 = uVar6 - 4;
    } while (uVar6 != 0);
    pauVar3 = (undefined1 (*) [16])(*param1 + uVar9 * 4);
    if (uVar9 == uVar8) goto code_r0x8090bfe9;
  }
  do {
    *(undefined4 *)*pauVar2 = *(undefined4 *)*pauVar3;
    pauVar2 = (undefined1 (*) [16])(*pauVar2 + 4);
    pauVar3 = (undefined1 (*) [16])(*pauVar3 + 4);
  } while (pauVar3 != param2);
code_r0x8090bfe9:
  do {
    if (param2 == param3) {
      if ((int)pauVar2 - (int)param6 != 0) {
        memory_copy(0,0,(int)pauVar2 - (int)param6,param6,param1);
        return;
      }
      return;
    }
    bVar1 = *(int *)(*(int *)*param6 + 0x104) <= *(int *)(*(int *)*param2 + 0x104);
    iVar4 = *(int *)*param2;
    if (bVar1) {
      iVar4 = *(int *)*param6;
    }
    *(int *)*param1 = iVar4;
    param1 = (undefined1 (*) [16])(*param1 + 4);
    iVar4 = 4;
    if (bVar1) {
      iVar4 = 0;
    }
    param2 = (undefined1 (*) [16])(*param2 + iVar4);
    iVar4 = 0;
    if (bVar1) {
      iVar4 = 4;
    }
    param6 = (undefined1 (*) [16])(*param6 + iVar4);
  } while (pauVar2 != param6);
  return;
}



/* F9307   WASM index 9307  Address 0x8090c306 */

void unnamed_function_9307(int *param1,int *param2,undefined4 param3,int *param4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = (int)*(char *)((int)param2 + 0xb);
  iVar2 = param2[1];
  if (-1 < iVar3) {
    iVar2 = iVar3;
  }
  if (iVar2 == 5) {
    piVar1 = (int *)*param2;
    if (-1 < iVar3) {
      piVar1 = param2;
    }
    if (*piVar1 == 0x746f6c73 && (char)piVar1[1] == 's') {
      iVar3 = (int)*(char *)((int)param4 + 0xb);
      iVar2 = param4[1];
      if (-1 < iVar3) {
        iVar2 = iVar3;
      }
      if (iVar2 == 5) {
        piVar1 = (int *)*param4;
        if (-1 < iVar3) {
          piVar1 = param4;
        }
        if (*piVar1 == 0x65746e65 && (char)piVar1[1] == 'r') {
          iVar3 = *param1;
          unnamed_function_8324(param3);
          iVar2 = *(int *)(iVar3 + 0x5c);
          if (-1 < *(char *)(iVar3 + 99)) {
            iVar2 = (int)*(char *)(iVar3 + 99);
          }
          if ((iVar2 != 0) && (*(int *)(iVar3 + 4) == 0)) {
            unnamed_function_9325(iVar3,param3);
          }
        }
      }
    }
  }
  return;
}



/* F9308   WASM index 9308  Address 0x8090c3b9 */

void unnamed_function_9308(undefined4 *param1,int *param2,undefined4 param3)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  
  puVar2 = (undefined4 *)*param1;
  unnamed_function_11889();
  bVar1 = -1 < *(char *)((int)param2 + 0xb);
  iVar3 = param2[1];
  if (bVar1) {
    iVar3 = (int)*(char *)((int)param2 + 0xb);
  }
  if (iVar3 == 4) {
    piVar4 = (int *)*param2;
    if (bVar1) {
      piVar4 = param2;
    }
    if (*piVar4 == 0x706c6568) {
      unnamed_function_9743(*puVar2);
    }
  }
  else if (iVar3 == 5) {
    piVar4 = (int *)*param2;
    if (bVar1) {
      piVar4 = param2;
    }
    if (*piVar4 == 0x736f6c63 && (char)piVar4[1] == 'e') {
      unnamed_function_9727(*puVar2);
      return;
    }
  }
  return;
}



/* F9309   WASM index 9309  Address 0x8090c438 */

undefined4 unnamed_function_9309(int *param1,int *param2,undefined4 param3)

{
  undefined1 auVar1 [16];
  undefined4 uVar2;
  undefined4 in_register_20000004;
  undefined8 uVar3;
  int param1_00;
  int iVar4;
  longlong lVar5;
  double param1_01;
  int *piVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  int iVar11;
  undefined1 auVar12 [16];
  int iVar13;
  int *apiStack_3c [2];
  undefined4 uStack_34;
  int iStack_30;
  int *apiStack_2c [2];
  undefined4 uStack_24;
  int iStack_20;
  undefined1 (*pauStack_1c) [16];
  longlong lStack_18;
  undefined8 *puStack_c;
  longlong lStack_8;
  
  param1_00 = 0;
  piVar6 = (int *)*param1;
  iVar13 = (int)*(char *)((int)param2 + 0xb);
  iVar7 = param2[1];
  if (-1 < iVar13) {
    iVar7 = iVar13;
  }
  if (iVar7 == 3) {
    piVar9 = (int *)*param2;
    if (-1 < iVar13) {
      piVar9 = param2;
    }
    if ((short)*piVar9 == 0x6174 && *(char *)((int)piVar9 + 2) == 'b') {
      auVar12._0_4_ = *(undefined4 *)((int)piVar6 + 0xe);
      auVar12._4_4_ = auVar12._0_4_;
      auVar12._8_4_ = auVar12._0_4_;
      auVar12._12_4_ = auVar12._0_4_;
      auVar12 = i16x8_extend_low_i8x16_u(auVar12);
      auVar12 = i32x4_extend_low_i16x8_u(auVar12);
      auVar12 = i32x4_shl(0x1f,auVar12);
      auVar12 = i32x4_shr_s(0x1f,auVar12);
      if (auVar12 != (undefined1  [16])0x0) {
        return 0;
      }
      if ((*(byte *)(piVar6 + 3) & 1) != 0) {
        return 0;
      }
      iVar7 = unnamed_function_5749(param3);
      if (iVar7 == 0) {
        param1_01 = unnamed_function_5753(param3);
      }
      else {
        lVar5 = unnamed_function_5751(param3);
        param1_01 = (double)lVar5;
      }
      iVar7 = unnamed_function_5280(param1_01);
      if (iVar7 == piVar6[1]) {
        return 0;
      }
      puStack_c = (undefined8 *)export::_Znwm(0x10);
      *(undefined1 *)((int)puStack_c + 0xb) = 0;
      *puStack_c = CONCAT17((undefined1)uRam00166da1,uRam00166d9a);
      *(undefined4 *)((int)puStack_c + 7) = uRam00166da1;
      lStack_8 = -0x7fffffeffffffff5;
      unnamed_function_9296(&puStack_c);
      if (lStack_8 < 0) {
        unnamed_function_14769(puStack_c);
      }
      return 1;
    }
  }
  unnamed_function_11889();
  iVar13 = (int)*(char *)((int)param2 + 0xb);
  iVar7 = param2[1];
  if (-1 < iVar13) {
    iVar7 = iVar13;
  }
  uVar2 = 1;
  if (iVar7 == 5) {
    piVar9 = (int *)*param2;
    if (-1 < iVar13) {
      piVar9 = param2;
    }
    uVar2 = 1;
    if (*piVar9 == 0x73617274 && (char)piVar9[1] == 'h') {
      if (*(char *)((int)piVar6 + 0x11) == '\0') {
        if (((char)piVar6[8] == '\x01') && (piVar6[6] != 0)) {
          iVar13 = *piVar6;
          iVar7 = *(int *)(iVar13 + 0x80);
          if (iVar7 != 0) {
            iVar8 = *(int *)(iVar13 + 0x100);
            piVar9 = *(int **)(iVar13 + 0x104);
            if (piVar9 != (int *)0x0) {
              piVar9[2] = piVar9[2] + 1;
              iVar7 = *(int *)(iVar13 + 0x80);
            }
            pauStack_1c = (undefined1 (*) [16])export::_Znwm(0x40);
            pauStack_1c[3][3] = 0;
            *pauStack_1c = auRam0015556a;
            pauStack_1c[1] = auRam0015557a;
            auVar1[0xf] = (undefined1)uRam00155599;
            auVar1._0_15_ = auRam0015558a;
            pauStack_1c[2] = auVar1;
            *(undefined4 *)(pauStack_1c[2] + 0xf) = uRam00155599;
            lStack_18 = -0x7fffffbfffffffcd;
            if (piVar9 != (int *)0x0) {
              piVar9[2] = piVar9[2] + 1;
            }
            uVar10 = piVar6[6];
            if (uVar10 != 0) {
              if (0x3fffffff < uVar10) {
                unnamed_function_201();
                do {
                  halt_trap();
                } while( true );
              }
              iVar4 = piVar6[5];
              iVar11 = uVar10 << 2;
              param1_00 = export::_Znwm(iVar11);
              if (iVar11 != 0) {
                memory_copy(0,0,iVar11,iVar4,param1_00);
              }
            }
            iStack_20 = 0x1cb1b8;
            uStack_24 = 0x2982;
            apiStack_2c[0] = (int *)export::_Znwm(0x18);
            apiStack_2c[0][5] = 0;
            apiStack_2c[0][3] = 0;
            apiStack_2c[0][4] = 0;
            apiStack_2c[0][2] = (int)piVar9;
            apiStack_2c[0][1] = iVar8;
            *apiStack_2c[0] = iVar13;
            if (uVar10 != 0) {
              iVar11 = uVar10 << 2;
              iVar4 = export::_Znwm(iVar11);
              apiStack_2c[0][5] = uVar10;
              apiStack_2c[0][3] = iVar4;
              if (iVar11 != 0) {
                memory_copy(0,0,iVar11,param1_00,iVar4);
              }
              apiStack_2c[0][4] = uVar10;
            }
            if (piVar9 != (int *)0x0) {
              piVar9[2] = piVar9[2] + 1;
            }
            iStack_30 = 0x1cb1c8;
            uStack_34 = 0x2983;
            apiStack_3c[0] = (int *)export::_Znwm(0xc);
            apiStack_3c[0][2] = (int)piVar9;
            apiStack_3c[0][1] = iVar8;
            *apiStack_3c[0] = iVar13;
            unnamed_function_10525(iVar7,&pauStack_1c,apiStack_2c,apiStack_3c);
            if (*(uint *)(iStack_30 + 4) != 0) {
              uVar3 = CONCAT44(in_register_20000004,apiStack_3c[0]);
              (**(code **)((ulonglong)*(uint *)(iStack_30 + 4) * 4))(uVar3);
              in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
            }
            if (*(uint *)(iStack_20 + 4) != 0) {
              uVar3 = CONCAT44(in_register_20000004,apiStack_2c[0]);
              (**(code **)((ulonglong)*(uint *)(iStack_20 + 4) * 4))(uVar3);
              in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
            }
            if (param1_00 != 0) {
              unnamed_function_14769(param1_00);
            }
            if (lStack_18 < 0) {
              unnamed_function_14769(pauStack_1c);
            }
            if ((piVar9 != (int *)0x0) &&
               ((iVar7 = piVar9[2], iVar7 == 0 || (piVar9[2] = iVar7 + -1, iVar7 == 0)))) {
              (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))
                        (CONCAT44(in_register_20000004,piVar9));
            }
          }
          uVar2 = 0;
        }
        else {
          piVar6[6] = 0;
        }
      }
      else {
        uVar2 = 0;
      }
    }
  }
  return uVar2;
}



/* F9310   WASM index 9310  Address 0x8090c817 */

void unnamed_function_9310(int *param1,undefined4 param2,undefined4 param3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  double param1_00;
  int *param1_01;
  int iVar5;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  param1_01 = (int *)*param1;
  uStack_4 = 3;
  uStack_8 = 0x1480cd;
  uStack_20 = 0x3001480cd;
  uVar1 = unnamed_function_7014(param2,&uStack_20);
  iVar2 = unnamed_function_5749(uVar1);
  if (iVar2 == 0) {
    param1_00 = unnamed_function_5753(uVar1);
  }
  else {
    lVar4 = unnamed_function_5751(uVar1);
    param1_00 = (double)lVar4;
  }
  iVar2 = unnamed_function_5280(param1_00);
  iVar5 = param1_01[1];
  param1_01[1] = iVar2;
  uStack_c = 8;
  uStack_10 = 0x1451b2;
  uStack_28 = 0x8001451b2;
  uVar1 = unnamed_function_7014(param2,&uStack_28);
  uVar1 = unnamed_function_5754(uVar1);
  *(char *)((int)param1_01 + 0x12) = (char)uVar1;
  uStack_14 = 10;
  uStack_18 = 0x145224;
  uStack_30 = 0xa00145224;
  uVar1 = unnamed_function_7014(param2,&uStack_30);
  iVar3 = unnamed_function_5754(uVar1);
  *(char *)(param1_01 + 8) = (char)iVar3;
  if (iVar3 == 0) {
    param1_01[6] = 0;
  }
  if (iVar2 != iVar5) {
    unnamed_function_9323(param1_01);
    if (*(int *)(*param1_01 + 0xa0) != 0) {
      unnamed_function_11381(*(int *)(*param1_01 + 0xa0),(uint)(iVar2 == 2));
    }
  }
  unnamed_function_9320(param1_01);
  unnamed_function_9321(param1_01);
  return;
}



/* F9311   WASM index 9311  Address 0x8090c918 */

void unnamed_function_9311(int *param1,undefined4 param2)

{
  int param1_00;
  int param1_01;
  
  param1_00 = *param1;
  unnamed_function_9324(param1_00);
  param1_01 = *(int *)(param1_00 + 0x78);
  if ((param1_01 != 0) && (*(char *)(param1_01 + 0x182) == '\x01')) {
    unnamed_function_11129(param1_01);
    unnamed_function_9320(param1_00);
    unnamed_function_9321(param1_00);
  }
  return;
}



/* F9312   WASM index 9312  Address 0x8090c94d */

void unnamed_function_9312(int *param1,int *param2,int param3)

{
  ulonglong uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined8 *puVar4;
  undefined1 (*param1_00) [16];
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  undefined8 uStack_248;
  undefined1 auStack_240 [16];
  undefined1 auStack_230 [16];
  undefined1 auStack_220 [16];
  undefined1 auStack_210 [16];
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  int iStack_1e8;
  int iStack_1e4;
  undefined4 uStack_1e0;
  int iStack_1dc;
  int iStack_1d8;
  int iStack_1d4;
  undefined4 uStack_1d0;
  int iStack_1cc;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined4 uStack_1b8;
  int *piStack_1b4;
  undefined4 uStack_1b0;
  int iStack_1ac;
  undefined4 uStack_1a8;
  int iStack_1a4;
  undefined1 auStack_1a0 [4];
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  int *piStack_190;
  int *piStack_18c;
  undefined4 uStack_188;
  int *piStack_184;
  undefined4 uStack_180;
  int *piStack_17c;
  undefined1 uStack_178;
  undefined8 uStack_170;
  int *piStack_168;
  int *piStack_164;
  undefined1 auStack_160 [12];
  int *piStack_154;
  undefined1 *puStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined1 uStack_140;
  undefined1 uStack_13f;
  char cStack_13d;
  undefined1 auStack_138 [12];
  int *piStack_12c;
  undefined8 uStack_128;
  undefined4 uStack_120;
  undefined1 *puStack_11c;
  undefined4 uStack_118;
  undefined8 uStack_110;
  int *piStack_108;
  int *piStack_104;
  undefined1 auStack_100 [12];
  int *piStack_f4;
  undefined4 uStack_f0;
  undefined1 auStack_d8 [12];
  int *piStack_cc;
  undefined8 uStack_c8;
  undefined4 *puStack_c0;
  undefined4 uStack_bc;
  undefined1 auStack_b8 [16];
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  int *piStack_94;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined4 auStack_6c [2];
  char cStack_61;
  undefined8 uStack_60;
  int iStack_58;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [16];
  undefined8 uStack_30;
  undefined1 uStack_28;
  undefined7 uStack_27;
  undefined8 uStack_20;
  undefined4 uStack_18;
  int *piStack_14;
  undefined1 auStack_10 [4];
  undefined1 auStack_c [12];
  
  iVar9 = (int)*(char *)((int)param2 + 0xb);
  iVar6 = param2[1];
  if (-1 < iVar9) {
    iVar6 = iVar9;
  }
  if (iVar6 == 5) {
    piVar8 = (int *)*param2;
    if (-1 < iVar9) {
      piVar8 = param2;
    }
    if (*piVar8 == 0x6f6e616e && (char)piVar8[1] == 's') {
      iVar6 = *param1;
      if (*(int *)(iVar6 + 0x74) != 0) {
        unnamed_function_12906(*(int *)(iVar6 + 0x74));
      }
      _auStack_10 = ZEXT816(0);
      uStack_20 = 0;
      uStack_18 = 0;
      piStack_14 = (int *)0x0;
      uStack_28 = 4;
      puVar3 = (undefined4 *)export::_Znwm(0x18);
      puVar3[5] = 0;
      *puVar3 = 0x1743b8;
      *(undefined1 (*) [16])(puVar3 + 1) = ZEXT816(0);
      iVar9 = iRam00137b79;
      auStack_c._0_4_ = puVar3;
      auStack_10 = (undefined1  [4])(puVar3 + 3);
      uVar5 = CONCAT31(uRam00137b7d,iRam00137b79._3_1_);
      uVar7 = 0;
      do {
        export::_ZNSt3__29to_stringEi(auStack_6c,uVar7);
        puVar4 = (undefined8 *)
                 export::
                 _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                           (auStack_6c,0,0x13ad0c,1);
        iStack_58 = *(int *)(puVar4 + 1);
        uStack_60 = *puVar4;
        *puVar4 = 0;
        *(undefined4 *)(puVar4 + 1) = 0;
        uStack_78 = 0x4050c00000000000;
        uStack_80 = 0x4050c00000000000;
        uVar10 = (uVar7 & 0xff) / 5;
        uStack_88 = (double)(uVar10 * 0x45);
        uStack_90 = (double)((uVar7 + uVar10 * -5 & 0xff) * 0x45);
        uStack_110 = 0;
        uStack_118 = (int *)CONCAT31(uStack_118._1_3_,3);
        uStack_120 = (undefined1 *)0x137168;
        piStack_104 = (int *)export::_Znwm(0x18);
        *(undefined1 *)((int)piStack_104 + 0x17) = 7;
        *piStack_104 = 0x174328;
        piStack_104[1] = 0;
        piStack_104[2] = 0;
        *(undefined1 *)((int)piStack_104 + 0x13) = 0;
        _auStack_100 = ZEXT816(0);
        piStack_104[3] = iVar9;
        *(undefined4 *)((int)piStack_104 + 0xf) = uVar5;
        piStack_108 = piStack_104 + 3;
        _uStack_198 = 0;
        auStack_1a0[0] = 3;
        piStack_18c = (int *)export::_Znwm(0x18);
        *(undefined1 *)((int)piStack_18c + 0x17) = 4;
        *piStack_18c = 0x174328;
        piStack_18c[1] = 0;
        piStack_18c[2] = 0;
        *(undefined1 *)(piStack_18c + 4) = 0;
        piStack_18c[3] = 0x6e776f64;
        uStack_188 = 0;
        piStack_184 = (int *)0x0;
        uStack_180 = 0;
        piStack_17c = (int *)0x0;
        uStack_170 = 0;
        uStack_178 = 3;
        piStack_190 = piStack_18c + 3;
        piStack_164 = (int *)export::_Znwm(0x18);
        *(undefined1 *)((int)piStack_164 + 0x17) = 2;
        *piStack_164 = 0x174328;
        piStack_164[1] = 0;
        piStack_164[2] = 0;
        *(undefined1 *)((int)piStack_164 + 0xe) = 0;
        *(undefined2 *)(piStack_164 + 3) = 0x7075;
        _auStack_160 = ZEXT816(0);
        uStack_14c = 2;
        piStack_168 = piStack_164 + 3;
        puStack_150 = auStack_1a0;
        uStack_1f0 = CONCAT44(2,puStack_150);
        unnamed_function_5755(&uStack_148,&uStack_1f0);
        uStack_c8 = uStack_128;
        uStack_bc = 2;
        uStack_f0 = 0x130236;
        _auStack_d8 = _auStack_138;
        uStack_128 = 0;
        puStack_c0 = &uStack_120;
        uStack_1f8 = CONCAT44(2,puStack_c0);
        _auStack_138 = ZEXT816(0);
        unnamed_function_5756(auStack_b8,&uStack_1f8);
        unnamed_function_11743(auStack_50,&uStack_60,&uStack_90,67.0,auStack_b8);
        uStack_200 = uStack_30;
        auStack_210 = auStack_40;
        auStack_220 = auStack_50;
        unnamed_function_7013(&uStack_28,auStack_220);
        piVar8 = piStack_94;
        if ((piStack_94 != (int *)0x0) &&
           (iVar11 = piStack_94[1], piStack_94[1] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(piStack_94);
          iVar11 = piVar8[2];
          if ((iVar11 == 0) || (piVar8[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
          }
        }
        piVar8 = uStack_a0._4_4_;
        if ((uStack_a0._4_4_ != (int *)0x0) &&
           (iVar11 = uStack_a0._4_4_[1], uStack_a0._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_a0._4_4_ + 8) * 4))(uStack_a0._4_4_);
          iVar11 = piVar8[2];
          if ((iVar11 == 0) || (piVar8[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
          }
        }
        piVar8 = uStack_a8._4_4_;
        if ((uStack_a8._4_4_ != (int *)0x0) &&
           (iVar11 = uStack_a8._4_4_[1], uStack_a8._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_a8._4_4_ + 8) * 4))(uStack_a8._4_4_);
          iVar11 = piVar8[2];
          if ((iVar11 == 0) || (piVar8[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
          }
        }
        piVar8 = uStack_c8._4_4_;
        if ((uStack_c8._4_4_ != (int *)0x0) &&
           (iVar11 = uStack_c8._4_4_[1], uStack_c8._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_c8._4_4_ + 8) * 4))(uStack_c8._4_4_);
          iVar11 = piVar8[2];
          if ((iVar11 == 0) || (piVar8[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
          }
        }
        piVar8 = piStack_cc;
        if ((piStack_cc != (int *)0x0) &&
           (iVar11 = piStack_cc[1], piStack_cc[1] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_cc + 8) * 4))(piStack_cc);
          iVar11 = piVar8[2];
          if ((iVar11 == 0) || (piVar8[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
          }
        }
        uVar2 = auStack_d8._4_4_;
        if (((int *)auStack_d8._4_4_ != (int *)0x0) &&
           (iVar11 = *(int *)(auStack_d8._4_4_ + 4), *(int *)(auStack_d8._4_4_ + 4) = iVar11 + -1,
           iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_d8._4_4_ + 8) * 4))(auStack_d8._4_4_);
          iVar11 = *(int *)(uVar2 + 8);
          if ((iVar11 == 0) || (*(int *)(uVar2 + 8) = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
          }
        }
        piVar8 = piStack_f4;
        if ((piStack_f4 != (int *)0x0) &&
           (iVar11 = piStack_f4[1], piStack_f4[1] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 8) * 4))(piStack_f4);
          iVar11 = piVar8[2];
          if ((iVar11 == 0) || (piVar8[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
          }
        }
        uVar2 = auStack_100._4_4_;
        if (((int *)auStack_100._4_4_ != (int *)0x0) &&
           (iVar11 = *(int *)(auStack_100._4_4_ + 4), *(int *)(auStack_100._4_4_ + 4) = iVar11 + -1,
           iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_100._4_4_ + 8) * 4))(auStack_100._4_4_);
          iVar11 = *(int *)(uVar2 + 8);
          if ((iVar11 == 0) || (*(int *)(uVar2 + 8) = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
          }
        }
        piVar8 = piStack_104;
        if ((piStack_104 != (int *)0x0) &&
           (iVar11 = piStack_104[1], piStack_104[1] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_104 + 8) * 4))(piStack_104);
          iVar11 = piVar8[2];
          if ((iVar11 == 0) || (piVar8[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
          }
        }
        piVar8 = uStack_128._4_4_;
        if ((uStack_128._4_4_ != (int *)0x0) &&
           (iVar11 = uStack_128._4_4_[1], uStack_128._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_128._4_4_ + 8) * 4))(uStack_128._4_4_);
          iVar11 = piVar8[2];
          if ((iVar11 == 0) || (piVar8[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
          }
        }
        piVar8 = piStack_12c;
        if ((piStack_12c != (int *)0x0) &&
           (iVar11 = piStack_12c[1], piStack_12c[1] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_12c + 8) * 4))(piStack_12c);
          iVar11 = piVar8[2];
          if ((iVar11 == 0) || (piVar8[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
          }
        }
        uVar2 = auStack_138._4_4_;
        if (((int *)auStack_138._4_4_ != (int *)0x0) &&
           (iVar11 = *(int *)(auStack_138._4_4_ + 4), *(int *)(auStack_138._4_4_ + 4) = iVar11 + -1,
           iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_138._4_4_ + 8) * 4))(auStack_138._4_4_);
          iVar11 = *(int *)(uVar2 + 8);
          if ((iVar11 == 0) || (*(int *)(uVar2 + 8) = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
          }
        }
        piVar8 = piStack_154;
        if ((piStack_154 != (int *)0x0) &&
           (iVar11 = piStack_154[1], piStack_154[1] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_154 + 8) * 4))(piStack_154);
          iVar11 = piVar8[2];
          if ((iVar11 == 0) || (piVar8[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
          }
        }
        uVar2 = auStack_160._4_4_;
        if (((int *)auStack_160._4_4_ != (int *)0x0) &&
           (iVar11 = *(int *)(auStack_160._4_4_ + 4), *(int *)(auStack_160._4_4_ + 4) = iVar11 + -1,
           iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_160._4_4_ + 8) * 4))(auStack_160._4_4_);
          iVar11 = *(int *)(uVar2 + 8);
          if ((iVar11 == 0) || (*(int *)(uVar2 + 8) = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
          }
        }
        piVar8 = piStack_164;
        if ((piStack_164 != (int *)0x0) &&
           (iVar11 = piStack_164[1], piStack_164[1] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_164 + 8) * 4))(piStack_164);
          iVar11 = piVar8[2];
          if ((iVar11 == 0) || (piVar8[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
          }
        }
        piVar8 = piStack_17c;
        if ((piStack_17c != (int *)0x0) &&
           (iVar11 = piStack_17c[1], piStack_17c[1] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_17c + 8) * 4))(piStack_17c);
          iVar11 = piVar8[2];
          if ((iVar11 == 0) || (piVar8[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
          }
        }
        piVar8 = piStack_184;
        if ((piStack_184 != (int *)0x0) &&
           (iVar11 = piStack_184[1], piStack_184[1] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_184 + 8) * 4))(piStack_184);
          iVar11 = piVar8[2];
          if ((iVar11 == 0) || (piVar8[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
          }
        }
        piVar8 = piStack_18c;
        if ((piStack_18c != (int *)0x0) &&
           (iVar11 = piStack_18c[1], piStack_18c[1] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_18c + 8) * 4))(piStack_18c);
          iVar11 = piVar8[2];
          if ((iVar11 == 0) || (piVar8[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
          }
        }
        if (iStack_58 < 0) {
          unnamed_function_14769((undefined4)uStack_60);
        }
        if (cStack_61 < '\0') {
          unnamed_function_14769(auStack_6c[0]);
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 != 0x2d);
      param1_00 = (undefined1 (*) [16])export::_Znwm(0x1c);
      *param1_00 = ZEXT816(0);
      puVar3 = (undefined4 *)export::_Znwm(0x18);
      *(undefined8 *)(puVar3 + 4) = 0;
      *puVar3 = 0x1c94a0;
      *(undefined8 *)(puVar3 + 1) = 0;
      *(undefined4 *)(param1_00[1] + 8) = 0;
      *(undefined4 **)(param1_00[1] + 4) = puVar3;
      puVar3[3] = puVar3 + 4;
      *(undefined4 **)param1_00[1] = puVar3 + 3;
      iVar9 = *(int *)(iVar6 + 0x74);
      *(undefined1 (**) [16])(iVar6 + 0x74) = param1_00;
      if (iVar9 != 0) {
        uVar5 = unnamed_function_12905(iVar9);
        unnamed_function_14769(uVar5);
        param1_00 = *(undefined1 (**) [16])(iVar6 + 0x74);
      }
      cStack_13d = '\t';
      uStack_13f = 0;
      uStack_148 = (undefined4)uRam00134c56;
      uStack_144 = (undefined4)((ulonglong)uRam00134c56 >> 0x20);
      uStack_140 = uRam00134c5e;
      uVar1 = (ulonglong)uStack_90 >> 0x20;
      uStack_90 = (double)CONCAT44((uint)uVar1 & 0xffffff00,0x746f6f72);
      uStack_88._0_4_ = CONCAT13(4,(undefined3)uStack_88);
      uStack_248 = CONCAT71(uStack_27,uStack_28);
      uStack_1c0 = uStack_20;
      uStack_a0 = 0;
      auStack_b8 = ZEXT816(0);
      uStack_a8 = 0x4075900000000000;
      uStack_1b8 = uStack_18;
      piStack_1b4 = piStack_14;
      if (piStack_14 != (int *)0x0) {
        piStack_14[1] = piStack_14[1] + 1;
      }
      uStack_1b0 = auStack_10;
      iStack_1ac = auStack_c._0_4_;
      if (auStack_c._0_4_ != 0) {
        *(int *)(auStack_c._0_4_ + 4) = *(int *)(auStack_c._0_4_ + 4) + 1;
      }
      uStack_1a8 = auStack_c._4_4_;
      iStack_1a4 = auStack_c._8_4_;
      if (auStack_c._8_4_ != 0) {
        *(int *)(auStack_c._8_4_ + 4) = *(int *)(auStack_c._8_4_ + 4) + 1;
      }
      uStack_180 = 0;
      piStack_17c = (int *)0x0;
      piStack_190 = (int *)0x0;
      piStack_18c = (int *)0x0;
      uStack_188 = 0;
      piStack_184 = (int *)0x0;
      _auStack_1a0 = ZEXT816(0);
      auStack_240._8_4_ = uStack_18;
      auStack_240._0_8_ = uStack_20;
      auStack_240._12_4_ = piStack_14;
      auStack_230 = _auStack_10;
      uStack_1c8 = uStack_248;
      unnamed_function_11735(&uStack_120,&uStack_90,auStack_b8,&uStack_248,auStack_1a0);
      unnamed_function_12903(param1_00,&uStack_148,param3 + 0xc,&uStack_120,0,0);
      uVar5 = auStack_100._4_4_;
      if (((int *)auStack_100._4_4_ != (int *)0x0) &&
         (iVar9 = *(int *)(auStack_100._4_4_ + 4), *(int *)(auStack_100._4_4_ + 4) = iVar9 + -1,
         iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_100._4_4_ + 8) * 4))(auStack_100._4_4_);
        iVar9 = *(int *)(uVar5 + 8);
        if ((iVar9 == 0) || (*(int *)(uVar5 + 8) = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar5);
        }
      }
      piVar8 = piStack_104;
      if ((piStack_104 != (int *)0x0) &&
         (iVar9 = piStack_104[1], piStack_104[1] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_104 + 8) * 4))(piStack_104);
        iVar9 = piVar8[2];
        if ((iVar9 == 0) || (piVar8[2] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
        }
      }
      piVar8 = uStack_110._4_4_;
      if ((uStack_110._4_4_ != (int *)0x0) &&
         (iVar9 = uStack_110._4_4_[1], uStack_110._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_110._4_4_ + 8) * 4))(uStack_110._4_4_);
        iVar9 = piVar8[2];
        if ((iVar9 == 0) || (piVar8[2] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
        }
      }
      piVar8 = piStack_17c;
      if ((piStack_17c != (int *)0x0) &&
         (iVar9 = piStack_17c[1], piStack_17c[1] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_17c + 8) * 4))(piStack_17c);
        iVar9 = piVar8[2];
        if ((iVar9 == 0) || (piVar8[2] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
        }
      }
      piVar8 = piStack_184;
      if ((piStack_184 != (int *)0x0) &&
         (iVar9 = piStack_184[1], piStack_184[1] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_184 + 8) * 4))(piStack_184);
        iVar9 = piVar8[2];
        if ((iVar9 == 0) || (piVar8[2] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
        }
      }
      piVar8 = piStack_18c;
      if ((piStack_18c != (int *)0x0) &&
         (iVar9 = piStack_18c[1], piStack_18c[1] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_18c + 8) * 4))(piStack_18c);
        iVar9 = piVar8[2];
        if ((iVar9 == 0) || (piVar8[2] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
        }
      }
      if (uStack_88._3_1_ < '\0') {
        unnamed_function_14769((undefined4)uStack_90);
      }
      if (cStack_13d < '\0') {
        unnamed_function_14769(uStack_148);
      }
      piVar8 = (int *)(iVar6 + 0x3c);
      iVar11 = *(int *)(iVar6 + 0x3c);
      iVar9 = iVar11;
      if (*(int *)(iVar6 + 0x40) != 0) {
        iVar9 = *(int *)(iVar6 + 0x40) * 0xc;
        do {
          if (*(char *)(iVar11 + iVar9 + -1) < '\0') {
            unnamed_function_14769(*(undefined4 *)(iVar11 + iVar9 + -0xc));
          }
          iVar9 = iVar9 + -0xc;
        } while (iVar9 != 0);
        iVar9 = *piVar8;
      }
      *(int *)(iVar6 + 0x40) = (iVar11 - iVar9) / 0xc;
      iVar9 = 0;
      do {
        export::_ZNSt3__29to_stringEi(&uStack_120,iVar9);
        puVar4 = (undefined8 *)
                 export::
                 _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                           (&uStack_120,0,0x13ad0c,1);
        uStack_198 = *(undefined4 *)(puVar4 + 1);
        _auStack_1a0 = *puVar4;
        *puVar4 = 0;
        *(undefined4 *)(puVar4 + 1) = 0;
        if ((int)uStack_118 < 0) {
          unnamed_function_14769(uStack_120);
        }
        iStack_1cc = 0x1c94b4;
        uStack_1d0 = 0x2824;
        puStack_11c = (undefined1 *)((uint)puStack_11c & 0xffffff00);
        uStack_120 = (undefined1 *)0x6e776f64;
        uStack_118 = (int *)CONCAT13(4,(undefined3)uStack_118);
        iStack_1d8 = iVar6;
        iStack_1d4 = iVar9;
        unnamed_function_12913(*(undefined4 *)(iVar6 + 0x74),auStack_1a0,&uStack_120,&iStack_1d8);
        if (*(uint *)(iStack_1cc + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(iStack_1cc + 4) * 4))(iStack_1d8);
        }
        if ((int)uStack_118 < 0) {
          unnamed_function_14769(uStack_120);
        }
        iStack_1dc = 0x1c94c4;
        uStack_1e0 = 0x2825;
        uVar7 = (uint)uStack_120 >> 0x10;
        uStack_120 = (undefined1 *)CONCAT22((ushort)uVar7 & 0xff00,0x7075);
        uStack_118 = (int *)CONCAT13(2,(undefined3)uStack_118);
        iStack_1e8 = iVar6;
        iStack_1e4 = iVar9;
        unnamed_function_12913(*(undefined4 *)(iVar6 + 0x74),auStack_1a0,&uStack_120,&iStack_1e8);
        if (*(uint *)(iStack_1dc + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(iStack_1dc + 4) * 4))(iStack_1e8);
        }
        if ((int)uStack_118 < 0) {
          unnamed_function_14769(uStack_120);
        }
        puVar4 = (undefined8 *)(*(int *)(iVar6 + 0x3c) + *(int *)(iVar6 + 0x40) * 0xc);
        auStack_b8._0_4_ = puVar4;
        puStack_11c = auStack_1a0;
        uStack_120 = auStack_b8;
        uStack_118 = piVar8;
        if (*(int *)(iVar6 + 0x40) == *(int *)(iVar6 + 0x44)) {
          unnamed_function_174(&uStack_120);
        }
        else {
          if (uStack_198._3_1_ < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (puVar4,auStack_1a0,uStack_19c);
            puVar4 = (undefined8 *)auStack_b8._0_4_;
          }
          else {
            *(undefined4 *)(puVar4 + 1) = uStack_198;
            *puVar4 = _auStack_1a0;
          }
          auStack_b8._0_4_ = (int)puVar4 + 0xc;
        }
        *(int *)(iVar6 + 0x40) = (auStack_b8._0_4_ - *(int *)(iVar6 + 0x3c)) / 0xc;
        if (uStack_198._3_1_ < '\0') {
          unnamed_function_14769(auStack_1a0);
        }
        iVar9 = iVar9 + 1;
      } while (iVar9 != 0x2d);
      uVar5 = auStack_c._8_4_;
      if (((int *)auStack_c._8_4_ != (int *)0x0) &&
         (iVar6 = *(int *)(auStack_c._8_4_ + 4), *(int *)(auStack_c._8_4_ + 4) = iVar6 + -1,
         iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c._8_4_ + 8) * 4))(auStack_c._8_4_);
        iVar6 = *(int *)(uVar5 + 8);
        if ((iVar6 == 0) || (*(int *)(uVar5 + 8) = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar5);
        }
      }
      uVar5 = auStack_c._0_4_;
      if (((int *)auStack_c._0_4_ != (int *)0x0) &&
         (iVar6 = *(int *)(auStack_c._0_4_ + 4), *(int *)(auStack_c._0_4_ + 4) = iVar6 + -1,
         iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c._0_4_ + 8) * 4))(auStack_c._0_4_);
        iVar6 = *(int *)(uVar5 + 8);
        if ((iVar6 == 0) || (*(int *)(uVar5 + 8) = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar5);
        }
      }
      piVar8 = piStack_14;
      if ((piStack_14 != (int *)0x0) &&
         (iVar6 = piStack_14[1], piStack_14[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
        iVar6 = piVar8[2];
        if ((iVar6 == 0) || (piVar8[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
        }
      }
    }
  }
  return;
}



/* F9313   WASM index 9313  Address 0x8090dbbf */

void unnamed_function_9313(undefined4 *param1,undefined4 param2,undefined4 param3,undefined4 param4)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 (*pauVar3) [16];
  int *piVar4;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 auStack_68 [2];
  undefined1 auStack_60 [16];
  undefined4 uStack_50;
  int *piStack_4c;
  undefined4 uStack_48;
  int *piStack_44;
  undefined4 uStack_40;
  int *piStack_3c;
  undefined4 *puStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [20];
  int *piStack_1c;
  int *piStack_14;
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 8;
  uStack_8 = 0x142cf6;
  piVar4 = (int *)*param1;
  uStack_78 = 0x800142cf6;
  uVar1 = unnamed_function_7014(param3,&uStack_78);
  iVar2 = unnamed_function_5754(uVar1);
  if (iVar2 != 0) {
    uStack_6c = 8;
    uStack_70 = 0x142cf6;
    uVar1 = *(undefined4 *)(*piVar4 + 0x84);
    uStack_80 = 0x800142cf6;
    pauVar3 = (undefined1 (*) [16])unnamed_function_7014(param3,&uStack_80);
    auStack_68[0] = 0x142cf6;
    auStack_60 = *pauVar3;
    uStack_50 = *(undefined4 *)pauVar3[1];
    piStack_4c = *(int **)(pauVar3[1] + 4);
    if (piStack_4c != (int *)0x0) {
      piStack_4c[1] = piStack_4c[1] + 1;
    }
    uStack_48 = *(undefined4 *)(pauVar3[1] + 8);
    piStack_44 = *(int **)(pauVar3[1] + 0xc);
    if (piStack_44 != (int *)0x0) {
      piStack_44[1] = piStack_44[1] + 1;
    }
    uStack_40 = *(undefined4 *)pauVar3[2];
    piStack_3c = *(int **)(pauVar3[2] + 4);
    if (piStack_3c != (int *)0x0) {
      piStack_3c[1] = piStack_3c[1] + 1;
    }
    uStack_34 = 1;
    puStack_38 = auStack_68;
    uStack_88 = CONCAT44(1,puStack_38);
    unnamed_function_5756(auStack_30,&uStack_88);
    unnamed_function_9494(uVar1,param2,auStack_30);
    if ((piStack_c != (int *)0x0) && (iVar2 = piStack_c[1], piStack_c[1] = iVar2 + -1, iVar2 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
      iVar2 = piStack_c[2];
      if ((iVar2 == 0) || (piStack_c[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(piStack_c);
      }
    }
    if ((piStack_14 != (int *)0x0) &&
       (iVar2 = piStack_14[1], piStack_14[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar2 = piStack_14[2];
      if ((iVar2 == 0) || (piStack_14[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
      }
    }
    if ((piStack_1c != (int *)0x0) &&
       (iVar2 = piStack_1c[1], piStack_1c[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
      iVar2 = piStack_1c[2];
      if ((iVar2 == 0) || (piStack_1c[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(piStack_1c);
      }
    }
    piVar4 = piStack_3c;
    if ((piStack_3c != (int *)0x0) &&
       (iVar2 = piStack_3c[1], piStack_3c[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
      iVar2 = piVar4[2];
      if ((iVar2 == 0) || (piVar4[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    piVar4 = piStack_44;
    if ((piStack_44 != (int *)0x0) &&
       (iVar2 = piStack_44[1], piStack_44[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
      iVar2 = piVar4[2];
      if ((iVar2 == 0) || (piVar4[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    piVar4 = piStack_4c;
    if ((piStack_4c != (int *)0x0) &&
       (iVar2 = piStack_4c[1], piStack_4c[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
      iVar2 = piVar4[2];
      if ((iVar2 == 0) || (piVar4[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
  }
  return;
}



/* F9314   WASM index 9314  Address 0x8090defb */

void unnamed_function_9314(int *param1,int *param2,undefined4 param3,undefined4 param4)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined8 uVar5;
  undefined4 in_register_20000004;
  undefined8 uVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  undefined4 uVar12;
  undefined4 param2_00;
  undefined4 param3_00;
  undefined4 param4_00;
  undefined4 *puVar13;
  undefined1 (*pauVar14) [16];
  double param1_00;
  longlong lVar15;
  int *piVar16;
  int *piVar17;
  int iVar18;
  int *piVar19;
  undefined1 auVar24 [12];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  int iVar25;
  int iVar26;
  undefined8 uStack_418;
  undefined1 auStack_410 [16];
  undefined1 auStack_400 [16];
  undefined8 uStack_3f0;
  undefined8 uStack_3e8;
  undefined1 auStack_3e0 [16];
  undefined1 auStack_3d0 [16];
  undefined8 uStack_3c0;
  undefined8 uStack_3b8;
  undefined1 auStack_3b0 [16];
  undefined1 auStack_3a0 [16];
  undefined8 uStack_390;
  undefined8 uStack_388;
  undefined1 auStack_380 [16];
  undefined1 auStack_370 [16];
  undefined8 uStack_360;
  undefined8 uStack_358;
  undefined8 uStack_350;
  undefined8 uStack_348;
  undefined8 uStack_340;
  undefined8 uStack_338;
  undefined8 uStack_330;
  undefined8 uStack_328;
  undefined8 uStack_320;
  undefined8 uStack_318;
  undefined8 uStack_310;
  undefined8 uStack_308;
  undefined8 uStack_300;
  undefined1 uStack_2f8;
  undefined7 uStack_2f7;
  undefined8 uStack_2f0;
  undefined4 *puStack_2e8;
  undefined4 *puStack_2e4;
  undefined1 auStack_2e0 [16];
  undefined4 uStack_2d0;
  undefined4 uStack_2cc;
  undefined1 uStack_2c8;
  undefined7 uStack_2c7;
  undefined8 uStack_2c0;
  undefined8 uStack_2b8;
  undefined1 auStack_2b0 [16];
  undefined4 uStack_2a0;
  undefined4 uStack_29c;
  undefined4 uStack_298;
  undefined4 uStack_294;
  undefined1 uStack_290;
  undefined7 uStack_28f;
  undefined8 uStack_288;
  undefined8 uStack_280;
  undefined1 auStack_278 [16];
  undefined4 uStack_268;
  undefined4 uStack_264;
  undefined1 uStack_260;
  undefined7 uStack_25f;
  undefined8 uStack_258;
  undefined4 *puStack_250;
  undefined4 *puStack_24c;
  undefined1 auStack_248 [16];
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined8 uStack_200;
  int iStack_1f8;
  int aiStack_1f4 [5];
  undefined1 uStack_1e0;
  double dStack_1d8;
  undefined8 uStack_1d0;
  undefined1 auStack_1c8 [12];
  int *piStack_1bc;
  undefined4 uStack_1b8;
  undefined1 uStack_1b0;
  double dStack_1a8;
  undefined8 uStack_1a0;
  undefined1 auStack_198 [16];
  undefined4 uStack_188;
  undefined1 uStack_180;
  undefined4 uStack_17f;
  undefined3 uStack_17b;
  undefined8 uStack_178;
  undefined4 *puStack_170;
  undefined4 *puStack_16c;
  undefined1 auStack_168 [16];
  undefined4 uStack_158;
  undefined1 uStack_150;
  double dStack_148;
  undefined8 uStack_140;
  undefined1 auStack_138 [16];
  undefined4 uStack_128;
  undefined1 uStack_120;
  double dStack_118;
  undefined8 uStack_110;
  undefined1 auStack_108 [16];
  undefined4 uStack_f8;
  undefined1 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined1 auStack_d8 [16];
  int *piStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  int *piStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  int iStack_9c;
  undefined4 uStack_98;
  int *piStack_8c;
  int *piStack_84;
  int *piStack_7c;
  undefined1 auStack_78 [16];
  undefined1 auStack_68 [12];
  int *piStack_5c;
  undefined8 uStack_58;
  undefined1 auStack_50 [20];
  int *piStack_3c;
  int *piStack_34;
  int *piStack_2c;
  undefined1 auStack_28 [16];
  undefined4 uStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  int *piStack_4;
  
  uVar5 = CONCAT44(in_register_20000004,param1);
  iVar25 = (int)*(char *)((int)param2 + 0xb);
  iVar18 = param2[1];
  if (-1 < iVar25) {
    iVar18 = iVar25;
  }
  if (iVar18 == 5) {
    piVar16 = (int *)*param2;
    if (-1 < iVar25) {
      piVar16 = param2;
    }
    if (*piVar16 == 0x746f6c73 && (char)piVar16[1] == 's') {
      piVar16 = (int *)*param1;
      piVar17 = (int *)*piVar16;
      iVar18 = piVar17[0x21];
      auStack_28 = *(undefined1 (*) [16])(iVar18 + 8);
      auVar24 = auStack_28._4_12_;
      uStack_18 = *(undefined4 *)(iVar18 + 0x18);
      piStack_14 = *(int **)(iVar18 + 0x1c);
      if (piStack_14 != (int *)0x0) {
        piStack_14[1] = piStack_14[1] + 1;
      }
      uStack_10 = *(undefined4 *)(iVar18 + 0x20);
      piStack_c = *(int **)(iVar18 + 0x24);
      if (piStack_c != (int *)0x0) {
        piStack_c[1] = piStack_c[1] + 1;
      }
      uStack_8 = *(undefined4 *)(iVar18 + 0x28);
      piStack_4 = *(int **)(iVar18 + 0x2c);
      if (piStack_4 != (int *)0x0) {
        piStack_4[1] = piStack_4[1] + 1;
      }
      iVar18 = 0;
      do {
        uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piVar16[0x1e]);
        iVar25 = unnamed_function_9327
                           (piVar16[0x1e],piVar16[9] + iVar18 * 0xc,
                            *(undefined4 *)(piVar16[0xc] + iVar18 * 4));
        if (iVar25 != 0) {
          uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),auStack_50);
          (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x40) * 4))(uVar5,piVar17,1,iVar18);
          uVar9 = (undefined4)((ulonglong)uVar5 >> 0x20);
          iVar7 = unnamed_function_5754(auStack_50);
          if (iVar7 == 0) {
            uStack_58 = 0;
            _auStack_68 = ZEXT816(0);
            auStack_78 = ZEXT816(0);
            if (iRam001f541c == 0) {
              uVar12 = 0;
            }
            else {
              uVar12 = *(undefined4 *)(iRam001f541c + 0x26c);
            }
            uVar8 = unnamed_function_5690(uVar12,iVar18);
            _auStack_1c8 = ZEXT816(0);
            uStack_1d0 = 0;
            uStack_a4 = 1;
            uStack_1e0 = 1;
            aiStack_1f4[3] = 0x146f2a;
            dStack_1d8 = (double)(uVar8 ^ 1);
            piStack_a8 = aiStack_1f4 + 3;
            uStack_300 = CONCAT44(1,piStack_a8);
            unnamed_function_5756(&uStack_a0,&uStack_300);
            uVar5 = CONCAT44(uVar9,iVar25);
            unnamed_function_11106(iVar25,auStack_78,&uStack_a0);
            piVar19 = piStack_7c;
            if ((piStack_7c != (int *)0x0) &&
               (iVar25 = piStack_7c[1], piStack_7c[1] = iVar25 + -1, iVar25 == 0)) {
              uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piStack_7c);
              (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(uVar5);
              iVar25 = piVar19[2];
              if ((iVar25 == 0) || (piVar19[2] = iVar25 + -1, iVar25 == 0)) {
                uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piVar19);
                (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(uVar5);
              }
            }
            piVar19 = piStack_84;
            if ((piStack_84 != (int *)0x0) &&
               (iVar25 = piStack_84[1], piStack_84[1] = iVar25 + -1, iVar25 == 0)) {
              uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piStack_84);
              (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(uVar5);
              iVar25 = piVar19[2];
              if ((iVar25 == 0) || (piVar19[2] = iVar25 + -1, iVar25 == 0)) {
                uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piVar19);
                (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(uVar5);
              }
            }
            piVar19 = piStack_8c;
            if ((piStack_8c != (int *)0x0) &&
               (iVar25 = piStack_8c[1], piStack_8c[1] = iVar25 + -1, iVar25 == 0)) {
              uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piStack_8c);
              (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(uVar5);
              iVar25 = piVar19[2];
              if ((iVar25 == 0) || (piVar19[2] = iVar25 + -1, iVar25 == 0)) {
                uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piVar19);
                (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(uVar5);
              }
            }
            piVar19 = piStack_1bc;
            if ((piStack_1bc != (int *)0x0) &&
               (iVar25 = piStack_1bc[1], piStack_1bc[1] = iVar25 + -1, iVar25 == 0)) {
              uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piStack_1bc);
              (**(code **)((ulonglong)*(uint *)(*piStack_1bc + 8) * 4))(uVar5);
              iVar25 = piVar19[2];
              if ((iVar25 == 0) || (piVar19[2] = iVar25 + -1, iVar25 == 0)) {
                uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piVar19);
                (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(uVar5);
              }
            }
            uVar9 = auStack_1c8._4_4_;
            if (((int *)auStack_1c8._4_4_ != (int *)0x0) &&
               (iVar25 = *(int *)(auStack_1c8._4_4_ + 4),
               *(int *)(auStack_1c8._4_4_ + 4) = iVar25 + -1, iVar25 == 0)) {
              uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),auStack_1c8._4_4_);
              (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1c8._4_4_ + 8) * 4))(uVar5);
              iVar25 = *(int *)(uVar9 + 8);
              if ((iVar25 == 0) || (*(int *)(uVar9 + 8) = iVar25 + -1, iVar25 == 0)) {
                uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),uVar9);
                (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar5);
              }
            }
            piVar19 = uStack_1d0._4_4_;
            if ((uStack_1d0._4_4_ != (int *)0x0) &&
               (iVar25 = uStack_1d0._4_4_[1], uStack_1d0._4_4_[1] = iVar25 + -1, iVar25 == 0)) {
              uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),uStack_1d0._4_4_);
              (**(code **)((ulonglong)*(uint *)(*uStack_1d0._4_4_ + 8) * 4))(uVar5);
              iVar25 = piVar19[2];
              if ((iVar25 == 0) || (piVar19[2] = iVar25 + -1, iVar25 == 0)) {
                uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piVar19);
                (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(uVar5);
              }
            }
            piVar19 = uStack_58._4_4_;
            if ((uStack_58._4_4_ != (int *)0x0) &&
               (iVar25 = uStack_58._4_4_[1], uStack_58._4_4_[1] = iVar25 + -1, iVar25 == 0)) {
              uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),uStack_58._4_4_);
              (**(code **)((ulonglong)*(uint *)(*uStack_58._4_4_ + 8) * 4))(uVar5);
              iVar25 = piVar19[2];
              if ((iVar25 == 0) || (piVar19[2] = iVar25 + -1, iVar25 == 0)) {
                uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piVar19);
                (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(uVar5);
              }
            }
            piVar19 = piStack_5c;
            if ((piStack_5c != (int *)0x0) &&
               (iVar25 = piStack_5c[1], piStack_5c[1] = iVar25 + -1, iVar25 == 0)) {
              uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piStack_5c);
              (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(uVar5);
              iVar25 = piVar19[2];
              if ((iVar25 == 0) || (piVar19[2] = iVar25 + -1, iVar25 == 0)) {
                uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piVar19);
                (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(uVar5);
              }
            }
            uVar9 = auStack_68._4_4_;
            if (((int *)auStack_68._4_4_ != (int *)0x0) &&
               (iVar25 = *(int *)(auStack_68._4_4_ + 4),
               *(int *)(auStack_68._4_4_ + 4) = iVar25 + -1, iVar25 == 0)) {
              uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),auStack_68._4_4_);
              (**(code **)((ulonglong)*(uint *)(*(int *)auStack_68._4_4_ + 8) * 4))(uVar5);
              iVar25 = *(int *)(uVar9 + 8);
              if ((iVar25 == 0) || (*(int *)(uVar9 + 8) = iVar25 + -1, iVar25 == 0)) {
                uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),uVar9);
                (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar5);
              }
            }
          }
          else {
            uVar8 = (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x44) * 4))
                              (CONCAT44(uVar9,piVar17),iVar18);
            uStack_ac = 4;
            uStack_b0 = 0x142bfb;
            uStack_308 = 0x400142bfb;
            uVar9 = unnamed_function_7014(auStack_50,&uStack_308);
            param1_00 = unnamed_function_5753(uVar9);
            auVar20._8_8_ = auVar24._4_8_;
            uStack_b4 = 4;
            uStack_b8 = 0x152ea8;
            uStack_310 = 0x400152ea8;
            iVar7 = 1;
            auVar20._0_8_ = param1_00;
            iVar10 = unnamed_function_8330(param1_00,&uStack_310);
            uVar9 = (undefined4)((ulonglong)auVar20._0_8_ >> 0x20);
            if (iVar10 == 0) {
              uStack_bc = 7;
              uStack_c0 = 0x153a5f;
              uStack_318 = 0x700153a5f;
              iVar7 = unnamed_function_8327(param1_00,&uStack_318);
              uVar9 = (undefined4)((ulonglong)param1_00 >> 0x20);
            }
            unnamed_function_8323(&uStack_a0,iVar18);
            uStack_1d0 = 0;
            _auStack_1c8 = ZEXT816(0);
            dStack_1d8 = (double)uVar8;
            uStack_1e0 = 1;
            aiStack_1f4[3] = 0x146fdf;
            uVar11 = (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x48) * 4))
                               (CONCAT44(uVar9,piVar17),iVar18);
            uStack_1a0 = 0;
            auStack_198 = ZEXT816(0);
            uStack_1b0 = 1;
            uStack_1b8 = 0x145fa2;
            dStack_1a8 = (double)uVar11;
            iVar26 = (int)uStack_98._3_1_;
            iVar10 = iStack_9c;
            if (-1 < iVar26) {
              iVar10 = iVar26;
            }
            if (iVar10 == 0) {
              aiStack_1f4[2]._0_3_ = 0;
              aiStack_1f4[1] = 0;
              puStack_16c = (undefined4 *)0x0;
              puStack_170 = (undefined4 *)0x0;
              uStack_180 = 0;
            }
            else {
              if (-1 < iVar26) {
                iStack_1f8 = uStack_98;
                uStack_200 = CONCAT44(iStack_9c,uStack_a0);
              }
              else {
                export::
                _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                          (&uStack_200,uStack_a0,iStack_9c);
              }
              puStack_16c = (undefined4 *)export::_Znwm(0x18);
              *puStack_16c = 0x174328;
              *(undefined8 *)(puStack_16c + 1) = 0;
              *(undefined8 *)(puStack_16c + 3) = uStack_200;
              puStack_16c[5] = iStack_1f8;
              uStack_200 = 0;
              iStack_1f8 = 0;
              puStack_170 = puStack_16c + 3;
              uStack_180 = 3;
            }
            uStack_17b = (undefined3)aiStack_1f4[2];
            uStack_17f = aiStack_1f4[1];
            auStack_168 = ZEXT816(0);
            uStack_204 = 2;
            uStack_208 = 0x146670;
            uStack_188 = 0x13734a;
            uStack_178 = 0;
            uStack_320 = 0x200146670;
            uVar9 = unnamed_function_7014(auStack_50,&uStack_320);
            iVar26 = unnamed_function_5749(uVar9);
            if (iVar26 == 0) {
              auVar20._0_8_ = unnamed_function_5753(uVar9);
            }
            else {
              lVar15 = unnamed_function_5751(uVar9);
              auVar20._0_8_ = (double)lVar15;
            }
            uVar12 = unnamed_function_5280(auVar20._0_8_);
            uVar9 = (undefined4)((ulonglong)auVar20._0_8_ >> 0x20);
            dStack_148 = unnamed_function_8322(iVar18,uVar12);
            uStack_140 = 0;
            auStack_138 = ZEXT816(0);
            uStack_150 = 2;
            uStack_158 = 0x144af9;
            uVar5 = 0;
            auVar1._8_8_ = 0;
            auVar1._0_8_ = auVar20._8_8_;
            auVar20._0_8_ = 0.0;
            auVar24 = SUB1612(auVar1 << 0x40,4);
            if (iVar7 != 0) {
              if (iRam001f541c == 0) {
                uVar12 = 0;
              }
              else {
                uVar12 = *(undefined4 *)(iRam001f541c + 0x26c);
              }
              uStack_20c = 4;
              uStack_210 = 0x142bfb;
              uStack_328 = 0x400142bfb;
              uVar9 = unnamed_function_7014(auStack_50,&uStack_328);
              iVar7 = unnamed_function_5749(uVar9);
              if (iVar7 == 0) {
                auVar20._0_8_ = unnamed_function_5753(uVar9);
              }
              else {
                lVar15 = unnamed_function_5751(uVar9);
                auVar20._0_8_ = (double)lVar15;
              }
              param2_00 = unnamed_function_5280(auVar20._0_8_);
              uStack_214 = 2;
              uStack_218 = 0x146670;
              uStack_330 = 0x200146670;
              uVar9 = unnamed_function_7014(auStack_50,&uStack_330);
              iVar7 = unnamed_function_5749(uVar9);
              if (iVar7 == 0) {
                auVar20._0_8_ = unnamed_function_5753(uVar9);
              }
              else {
                lVar15 = unnamed_function_5751(uVar9);
                auVar20._0_8_ = (double)lVar15;
              }
              param3_00 = unnamed_function_5280(auVar20._0_8_);
              uStack_21c = 3;
              uStack_220 = 0x1313df;
              uStack_338 = 0x3001313df;
              uVar9 = unnamed_function_7014(auStack_50,&uStack_338);
              iVar7 = unnamed_function_5749(uVar9);
              if (iVar7 == 0) {
                auVar20._0_8_ = unnamed_function_5753(uVar9);
              }
              else {
                lVar15 = unnamed_function_5751(uVar9);
                auVar20._0_8_ = (double)lVar15;
              }
              param4_00 = unnamed_function_5280(auVar20._0_8_);
              uVar9 = (undefined4)((ulonglong)auVar20._0_8_ >> 0x20);
              uVar11 = unnamed_function_8339(uVar12,param2_00,param3_00,param4_00);
              auVar20._0_8_ = (double)(uVar11 ^ 1);
              auVar24 = auVar20._4_12_;
            }
            uStack_110 = 0;
            auStack_108 = ZEXT816(0);
            uStack_120 = 1;
            uStack_128 = 0x138b95;
            dStack_118 = auVar20._0_8_;
            iVar7 = unnamed_function_5754(auStack_28);
            auVar21._0_4_ = CONCAT31(0,iVar7 == 0);
            auVar21._4_12_ = auVar24;
            if (auVar21._0_4_ == 0) {
              uStack_224 = 9;
              uStack_228 = 0x137d8e;
              uStack_340 = 0x900137d8e;
              uVar9 = unnamed_function_7014(auStack_28,&uStack_340);
              iVar7 = unnamed_function_5749(uVar9);
              auVar22._8_8_ = auVar24._4_8_;
              if (iVar7 == 0) {
                auVar20._0_8_ = unnamed_function_5753(uVar9);
              }
              else {
                lVar15 = unnamed_function_5751(uVar9);
                auVar20._0_8_ = (double)lVar15;
              }
              auVar22._0_8_ = auVar20._0_8_;
              iVar7 = unnamed_function_5280(auVar20._0_8_);
              uVar9 = (undefined4)((ulonglong)auVar20._0_8_ >> 0x20);
              auVar21._4_12_ = auVar22._4_12_;
              auVar21._0_4_ = CONCAT31(0,iVar7 != 1);
              if (auVar21._0_4_ == 0) {
                uStack_22c = 4;
                uStack_230 = 0x1314fc;
                uStack_348 = 0x4001314fc;
                auVar21._8_8_ = auVar22._8_8_;
                auVar21._0_8_ = 0x3ff0000000000000;
                uVar9 = unnamed_function_7014(auStack_28,&uStack_348);
                iVar7 = unnamed_function_5749(uVar9);
                if (iVar7 == 0) {
                  auVar20._0_8_ = unnamed_function_5753(uVar9);
                }
                else {
                  lVar15 = unnamed_function_5751(uVar9);
                  auVar20._0_8_ = (double)lVar15;
                }
                iVar7 = unnamed_function_5280(auVar20._0_8_);
                uVar9 = (undefined4)((ulonglong)auVar20._0_8_ >> 0x20);
                if (iVar7 != iVar18) {
                  auVar2._8_8_ = 0;
                  auVar2._0_8_ = auVar22._8_8_;
                  auVar21 = auVar2 << 0x40;
                }
                uVar5 = auVar21._0_8_;
              }
            }
            auVar24 = auVar21._4_12_;
            auStack_d8 = ZEXT816(0);
            uStack_e0 = 0;
            uStack_c4 = 6;
            uStack_f0 = 1;
            uStack_f8 = 0x130b1a;
            piStack_c8 = aiStack_1f4 + 3;
            uStack_350 = CONCAT44(6,piStack_c8);
            uVar6 = CONCAT44(uVar9,auStack_78);
            uStack_e8 = uVar5;
            unnamed_function_5756(auStack_78,&uStack_350);
            iVar7 = 0x120;
            do {
              piVar19 = *(int **)((int)aiStack_1f4 + iVar7 + 8);
              if ((piVar19 != (int *)0x0) &&
                 (iVar26 = piVar19[1], piVar19[1] = iVar26 + -1, iVar26 == 0)) {
                uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),piVar19);
                (**(code **)((ulonglong)*(uint *)(*piVar19 + 8) * 4))(uVar6);
                iVar26 = piVar19[2];
                if ((iVar26 == 0) || (piVar19[2] = iVar26 + -1, iVar26 == 0)) {
                  uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),piVar19);
                  (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(uVar6);
                }
              }
              piVar19 = *(int **)((int)aiStack_1f4 + iVar7);
              if ((piVar19 != (int *)0x0) &&
                 (iVar26 = piVar19[1], piVar19[1] = iVar26 + -1, iVar26 == 0)) {
                uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),piVar19);
                (**(code **)((ulonglong)*(uint *)(*piVar19 + 8) * 4))(uVar6);
                iVar26 = piVar19[2];
                if ((iVar26 == 0) || (piVar19[2] = iVar26 + -1, iVar26 == 0)) {
                  uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),piVar19);
                  (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(uVar6);
                }
              }
              piVar19 = *(int **)((int)&uStack_200 + iVar7 + 4);
              if ((piVar19 != (int *)0x0) &&
                 (iVar26 = piVar19[1], piVar19[1] = iVar26 + -1, iVar26 == 0)) {
                uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),piVar19);
                (**(code **)((ulonglong)*(uint *)(*piVar19 + 8) * 4))(uVar6);
                iVar26 = piVar19[2];
                if ((iVar26 == 0) || (piVar19[2] = iVar26 + -1, iVar26 == 0)) {
                  uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),piVar19);
                  (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(uVar6);
                }
              }
              uVar9 = (undefined4)((ulonglong)uVar6 >> 0x20);
              iVar7 = iVar7 + -0x30;
            } while (iVar7 != 0);
            if ((iVar10 != 0) && (iStack_1f8 < 0)) {
              unnamed_function_14769((undefined4)uStack_200);
            }
            if ((char)piVar16[8] == '\x01') {
              iVar10 = piVar16[5];
              iVar26 = piVar16[6];
              iVar7 = unnamed_function_14748(iVar10,iVar18,iVar26);
              if (iVar7 == 0) {
                iVar7 = iVar10 + iVar26 * 4;
              }
              if (iVar7 == piVar16[5] + piVar16[6] * 4) {
                if (uVar8 != 0) {
                  uStack_280 = 0;
                  auStack_400 = ZEXT816(0);
                  uStack_290 = 1;
                  uStack_288 = 0x3ff0000000000000;
                  uStack_264 = 3;
                  uStack_268 = 0x13b3b9;
                  uStack_418 = CONCAT71(uStack_28f,1);
                  auStack_410 = ZEXT816(0x3ff0000000000000);
                  uStack_3f0 = 0x30013b3b9;
                  auStack_278 = auStack_400;
                  unnamed_function_7016(auStack_78,&uStack_3f0,&uStack_418);
                }
              }
              else {
                uStack_234 = 4;
                uStack_238 = 0x131aa8;
                uStack_258 = 0;
                uStack_260 = 3;
                puVar13 = (undefined4 *)export::_Znwm(0x18);
                *puVar13 = 0x174328;
                *(undefined8 *)(puVar13 + 1) = 0;
                pauVar14 = (undefined1 (*) [16])export::_Znwm(0x20);
                *(undefined8 *)(puVar13 + 4) = 0x8000002000000017;
                puVar13[3] = pauVar14;
                pauVar14[1][7] = 0;
                auStack_3d0 = ZEXT816(0);
                auVar4[0xf] = uRam0016bf31;
                auVar4._0_15_ = auRam0016bf22;
                *pauVar14 = auVar4;
                *(ulonglong *)(*pauVar14 + 0xf) = CONCAT71(uRam0016bf32,uRam0016bf31);
                puStack_250 = puVar13 + 3;
                uStack_3c0 = CONCAT44(uStack_234,uStack_238);
                auStack_3e0._8_4_ = puStack_250;
                auStack_3e0._0_8_ = uStack_258;
                auStack_3e0._12_4_ = puVar13;
                uStack_3e8 = CONCAT71(uStack_25f,uStack_260);
                puStack_24c = puVar13;
                auStack_248 = auStack_3d0;
                unnamed_function_7016(auStack_78,&uStack_3c0,&uStack_3e8);
              }
            }
            else {
              if (*(char *)((int)piVar16 + 0x12) == '\x01') {
                uStack_294 = 4;
                uStack_298 = 0x142bfb;
                uStack_358 = 0x400142bfb;
                uVar9 = unnamed_function_7014(auStack_50,&uStack_358);
                iVar7 = unnamed_function_5749(uVar9);
                auVar23._8_8_ = auVar21._8_8_;
                if (iVar7 == 0) {
                  auVar20._0_8_ = unnamed_function_5753(uVar9);
                }
                else {
                  lVar15 = unnamed_function_5751(uVar9);
                  auVar20._0_8_ = (double)lVar15;
                }
                auVar23._0_8_ = auVar20._0_8_;
                uVar12 = unnamed_function_5280(auVar20._0_8_);
                auVar24 = auVar23._4_12_;
                uVar9 = (undefined4)((ulonglong)auVar20._0_8_ >> 0x20);
                iVar7 = unnamed_function_4619(uVar12);
                if (iVar7 == 0) {
                  uStack_2b8 = 0;
                  auStack_370 = ZEXT816(0);
                  uStack_2c8 = 1;
                  uStack_2c0 = 0x3ff0000000000000;
                  uStack_29c = 3;
                  uStack_2a0 = 0x13b3b9;
                  uStack_388 = CONCAT71(uStack_2c7,1);
                  auStack_380 = ZEXT816(0x3ff0000000000000);
                  uStack_360 = 0x30013b3b9;
                  auStack_2b0 = auStack_370;
                  unnamed_function_7016(auStack_78,&uStack_360,&uStack_388);
                  goto code_r0x8090eeaf;
                }
              }
              if ((((char)piVar16[3] == '\x01') && (*(char *)((int)piVar16 + 0xd) == '\0')) &&
                 (iVar7 = unnamed_function_10389(iVar18), iVar7 != 0)) {
                uStack_2cc = 4;
                uStack_2d0 = 0x131aa8;
                uStack_2f0 = 0;
                uStack_2f8 = 3;
                puVar13 = (undefined4 *)export::_Znwm(0x18);
                *puVar13 = 0x174328;
                *(undefined8 *)(puVar13 + 1) = 0;
                pauVar14 = (undefined1 (*) [16])export::_Znwm(0x20);
                *(undefined8 *)(puVar13 + 4) = 0x8000002000000017;
                puVar13[3] = pauVar14;
                pauVar14[1][7] = 0;
                auStack_3a0 = ZEXT816(0);
                auVar3[0xf] = uRam0016bee5;
                auVar3._0_15_ = auRam0016bed6;
                *pauVar14 = auVar3;
                *(ulonglong *)(*pauVar14 + 0xf) = CONCAT71(uRam0016bee6,uRam0016bee5);
                puStack_2e8 = puVar13 + 3;
                uStack_390 = CONCAT44(uStack_2cc,uStack_2d0);
                auStack_3b0._8_4_ = puStack_2e8;
                auStack_3b0._0_8_ = uStack_2f0;
                auStack_3b0._12_4_ = puVar13;
                uStack_3b8 = CONCAT71(uStack_2f7,uStack_2f8);
                puStack_2e4 = puVar13;
                auStack_2e0 = auStack_3a0;
                unnamed_function_7016(auStack_78,&uStack_390,&uStack_3b8);
              }
            }
code_r0x8090eeaf:
            uVar5 = CONCAT44(uVar9,iVar25);
            unnamed_function_11106(iVar25,auStack_50,auStack_78);
            piVar19 = uStack_58._4_4_;
            if ((uStack_58._4_4_ != (int *)0x0) &&
               (iVar25 = uStack_58._4_4_[1], uStack_58._4_4_[1] = iVar25 + -1, iVar25 == 0)) {
              uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),uStack_58._4_4_);
              (**(code **)((ulonglong)*(uint *)(*uStack_58._4_4_ + 8) * 4))(uVar5);
              iVar25 = piVar19[2];
              if ((iVar25 == 0) || (piVar19[2] = iVar25 + -1, iVar25 == 0)) {
                uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piVar19);
                (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(uVar5);
              }
            }
            piVar19 = piStack_5c;
            if ((piStack_5c != (int *)0x0) &&
               (iVar25 = piStack_5c[1], piStack_5c[1] = iVar25 + -1, iVar25 == 0)) {
              uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piStack_5c);
              (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(uVar5);
              iVar25 = piVar19[2];
              if ((iVar25 == 0) || (piVar19[2] = iVar25 + -1, iVar25 == 0)) {
                uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piVar19);
                (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(uVar5);
              }
            }
            uVar9 = auStack_68._4_4_;
            if (((int *)auStack_68._4_4_ != (int *)0x0) &&
               (iVar25 = *(int *)(auStack_68._4_4_ + 4),
               *(int *)(auStack_68._4_4_ + 4) = iVar25 + -1, iVar25 == 0)) {
              uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),auStack_68._4_4_);
              (**(code **)((ulonglong)*(uint *)(*(int *)auStack_68._4_4_ + 8) * 4))(uVar5);
              iVar25 = *(int *)(uVar9 + 8);
              if ((iVar25 == 0) || (*(int *)(uVar9 + 8) = iVar25 + -1, iVar25 == 0)) {
                uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),uVar9);
                (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar5);
              }
            }
            if (uStack_98 < 0) {
              uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),uStack_a0);
              unnamed_function_14769(uStack_a0);
            }
          }
          piVar19 = piStack_2c;
          if ((piStack_2c != (int *)0x0) &&
             (iVar25 = piStack_2c[1], piStack_2c[1] = iVar25 + -1, iVar25 == 0)) {
            uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piStack_2c);
            (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(uVar5);
            iVar25 = piVar19[2];
            if ((iVar25 == 0) || (piVar19[2] = iVar25 + -1, iVar25 == 0)) {
              uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piVar19);
              (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(uVar5);
            }
          }
          piVar19 = piStack_34;
          if ((piStack_34 != (int *)0x0) &&
             (iVar25 = piStack_34[1], piStack_34[1] = iVar25 + -1, iVar25 == 0)) {
            uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piStack_34);
            (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(uVar5);
            iVar25 = piVar19[2];
            if ((iVar25 == 0) || (piVar19[2] = iVar25 + -1, iVar25 == 0)) {
              uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piVar19);
              (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(uVar5);
            }
          }
          piVar19 = piStack_3c;
          if ((piStack_3c != (int *)0x0) &&
             (iVar25 = piStack_3c[1], piStack_3c[1] = iVar25 + -1, iVar25 == 0)) {
            uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piStack_3c);
            (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(uVar5);
            iVar25 = piVar19[2];
            if ((iVar25 == 0) || (piVar19[2] = iVar25 + -1, iVar25 == 0)) {
              uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piVar19);
              (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(uVar5);
            }
          }
        }
        piVar19 = piStack_4;
        uVar9 = (undefined4)((ulonglong)uVar5 >> 0x20);
        iVar18 = iVar18 + 1;
      } while (iVar18 != 0x5a);
      if ((piStack_4 != (int *)0x0) &&
         (iVar18 = piStack_4[1], piStack_4[1] = iVar18 + -1, iVar18 == 0)) {
        uVar5 = CONCAT44(uVar9,piStack_4);
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar5);
        uVar9 = (undefined4)((ulonglong)uVar5 >> 0x20);
        iVar18 = piVar19[2];
        if ((iVar18 == 0) || (piVar19[2] = iVar18 + -1, iVar18 == 0)) {
          uVar5 = CONCAT44(uVar9,piVar19);
          (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(uVar5);
          uVar9 = (undefined4)((ulonglong)uVar5 >> 0x20);
        }
      }
      piVar16 = piStack_c;
      if ((piStack_c != (int *)0x0) &&
         (iVar18 = piStack_c[1], piStack_c[1] = iVar18 + -1, iVar18 == 0)) {
        uVar5 = CONCAT44(uVar9,piStack_c);
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar5);
        uVar9 = (undefined4)((ulonglong)uVar5 >> 0x20);
        iVar18 = piVar16[2];
        if ((iVar18 == 0) || (piVar16[2] = iVar18 + -1, iVar18 == 0)) {
          uVar5 = CONCAT44(uVar9,piVar16);
          (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar5);
          uVar9 = (undefined4)((ulonglong)uVar5 >> 0x20);
        }
      }
      piVar16 = piStack_14;
      if ((piStack_14 != (int *)0x0) &&
         (iVar18 = piStack_14[1], piStack_14[1] = iVar18 + -1, iVar18 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(CONCAT44(uVar9,piStack_14));
        iVar18 = piVar16[2];
        if ((iVar18 == 0) || (piVar16[2] = iVar18 + -1, iVar18 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
        }
      }
    }
  }
  return;
}



/* F9315   WASM index 9315  Address 0x8090f1fa */

void unnamed_function_9315(int *param1,int param2,undefined4 param3,undefined4 param4)

{
  char *pcVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  longlong lVar6;
  double param1_00;
  int *piVar7;
  undefined4 uVar8;
  int *piVar9;
  short *psVar10;
  short *psVar11;
  undefined4 param1_01;
  int *piVar12;
  int iVar13;
  int *param2_00;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined4 uStack_110;
  int aiStack_10c [5];
  undefined1 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined1 auStack_e0 [16];
  undefined4 uStack_d0;
  undefined1 uStack_c8;
  double dStack_c0;
  undefined8 uStack_b8;
  undefined1 auStack_b0 [16];
  undefined4 uStack_a0;
  undefined1 uStack_98;
  double dStack_90;
  undefined8 uStack_88;
  undefined1 auStack_80 [16];
  undefined4 uStack_70;
  undefined1 uStack_68;
  double dStack_60;
  undefined8 uStack_58;
  undefined1 auStack_50 [16];
  int *piStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [20];
  int *piStack_24;
  int *piStack_1c;
  int *piStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  piVar7 = (int *)*param1;
  uVar8 = *(undefined4 *)(param2 + 0x10);
  piVar9 = (int *)(param2 + 4);
  uStack_4 = 9;
  uStack_8 = 0x137d8e;
  uStack_118 = 0x900137d8e;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_118);
  if (*pcVar1 == '\x03') {
    psVar10 = (short *)0x1c0b90;
    if (*pcVar1 == '\x03') {
      psVar10 = *(short **)(pcVar1 + 0x10);
    }
    iVar13 = (int)*(char *)((int)psVar10 + 0xb);
    iVar3 = *(int *)(psVar10 + 2);
    if (-1 < iVar13) {
      iVar3 = iVar13;
    }
    if (iVar3 == 3) {
      psVar11 = *(short **)psVar10;
      if (-1 < iVar13) {
        psVar11 = psVar10;
      }
      if (*psVar11 == 0x6162 && (char)psVar11[1] == 'g') {
        uStack_c = 4;
        uStack_10 = 0x1314fc;
        uStack_120 = 0x4001314fc;
        uVar2 = unnamed_function_7014(param3,&uStack_120);
        iVar3 = unnamed_function_5749(uVar2);
        if (iVar3 == 0) {
          param1_00 = unnamed_function_5753(uVar2);
        }
        else {
          lVar6 = unnamed_function_5751(uVar2);
          param1_00 = (double)lVar6;
        }
        uVar4 = unnamed_function_5280(param1_00);
        aiStack_10c[2] = 9;
        aiStack_10c[1] = 0x1448bb;
        param1_01 = *(undefined4 *)(*piVar7 + 0x84);
        uStack_128 = 0x9001448bb;
        uStack_e8 = 0;
        uStack_f0 = 0x3ff0000000000000;
        uStack_f8 = 2;
        aiStack_10c[3] = 0x137d8e;
        auStack_e0 = ZEXT816(0);
        uStack_b8 = 0;
        dStack_c0 = (double)(int)uVar4;
        uStack_c8 = 2;
        uStack_d0 = 0x1314fc;
        auStack_b0 = ZEXT816(0);
        uVar2 = unnamed_function_7014(param3,&uStack_128);
        uVar5 = unnamed_function_5754(uVar2);
        aiStack_10c[0] = 10;
        uStack_110 = 0x13364c;
        uStack_88 = 0;
        uStack_98 = 1;
        uStack_a0 = 0x1448bb;
        auStack_80 = ZEXT816(0);
        dStack_90 = (double)uVar5;
        uStack_130 = 0xa0013364c;
        uVar2 = unnamed_function_7014(param3,&uStack_130);
        uVar5 = unnamed_function_5754(uVar2);
        uStack_3c = 4;
        uStack_58 = 0;
        uStack_68 = 1;
        uStack_70 = 0x13364c;
        auStack_50 = ZEXT816(0);
        dStack_60 = (double)uVar5;
        piStack_40 = aiStack_10c + 3;
        uStack_138 = CONCAT44(4,piStack_40);
        unnamed_function_5756(auStack_38,&uStack_138);
        unnamed_function_9494(param1_01,param2 + 0x24,auStack_38);
        if ((piStack_14 != (int *)0x0) &&
           (iVar3 = piStack_14[1], piStack_14[1] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
          iVar3 = piStack_14[2];
          if ((iVar3 == 0) || (piStack_14[2] = iVar3 + -1, iVar3 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
          }
        }
        if ((piStack_1c != (int *)0x0) &&
           (iVar3 = piStack_1c[1], piStack_1c[1] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
          iVar3 = piStack_1c[2];
          if ((iVar3 == 0) || (piStack_1c[2] = iVar3 + -1, iVar3 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(piStack_1c);
          }
        }
        if ((piStack_24 != (int *)0x0) &&
           (iVar3 = piStack_24[1], piStack_24[1] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
          iVar3 = piStack_24[2];
          if ((iVar3 == 0) || (piStack_24[2] = iVar3 + -1, iVar3 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(piStack_24);
          }
        }
        iVar3 = 0xc0;
        do {
          piVar12 = *(int **)((int)aiStack_10c + iVar3 + 8);
          if ((piVar12 != (int *)0x0) &&
             (iVar13 = piVar12[1], piVar12[1] = iVar13 + -1, iVar13 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(piVar12);
            iVar13 = piVar12[2];
            if ((iVar13 == 0) || (piVar12[2] = iVar13 + -1, iVar13 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
            }
          }
          piVar12 = *(int **)((int)aiStack_10c + iVar3);
          if ((piVar12 != (int *)0x0) &&
             (iVar13 = piVar12[1], piVar12[1] = iVar13 + -1, iVar13 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(piVar12);
            iVar13 = piVar12[2];
            if ((iVar13 == 0) || (piVar12[2] = iVar13 + -1, iVar13 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
            }
          }
          piVar12 = *(int **)((int)&uStack_118 + iVar3 + 4);
          if ((piVar12 != (int *)0x0) &&
             (iVar13 = piVar12[1], piVar12[1] = iVar13 + -1, iVar13 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(piVar12);
            iVar13 = piVar12[2];
            if ((iVar13 == 0) || (piVar12[2] = iVar13 + -1, iVar13 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
            }
          }
          iVar3 = iVar3 + -0x30;
        } while (iVar3 != 0);
        if (uVar4 < 0x5a) {
          piVar12 = (int *)(piVar7[9] + uVar4 * 0xc);
          if (piVar12 != piVar9) {
            iVar3 = (int)*(char *)(param2 + 0xf);
            if (*(char *)((int)piVar12 + 0xb) < '\0') {
              param2_00 = (int *)*piVar9;
              if (-1 < iVar3) {
                param2_00 = piVar9;
              }
              iVar13 = *(int *)(param2 + 8);
              if (-1 < iVar3) {
                iVar13 = iVar3;
              }
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                        (piVar12,param2_00,iVar13);
            }
            else if (iVar3 < 0) {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                        (piVar12,*piVar9,*(undefined4 *)(param2 + 8));
            }
            else {
              piVar12[2] = *(int *)(param2 + 0xc);
              *(undefined8 *)piVar12 = *(undefined8 *)piVar9;
            }
          }
          *(undefined4 *)(piVar7[0xc] + uVar4 * 4) = uVar8;
        }
      }
    }
  }
  return;
}



/* F9316   WASM index 9316  Address 0x8090f72d */

void unnamed_function_9316(int *param1,uint param2,undefined4 param3)

{
  int iVar1;
  
  iVar1 = ((int *)*param1)[2];
  if (((iVar1 != 0) && ((param2 & 0xfffffffe) == 2)) && (*(int *)(iVar1 + 4) != -1)) {
    iVar1 = *(int *)*param1;
    if (*(char *)(iVar1 + 99) < '\0') {
      **(undefined1 **)(iVar1 + 0x58) = 0;
      *(undefined4 *)(iVar1 + 0x5c) = 0;
      return;
    }
    *(undefined1 *)(iVar1 + 99) = 0;
    *(undefined1 *)(iVar1 + 0x58) = 0;
  }
  return;
}



/* F9317   WASM index 9317  Address 0x8090f787 */

int unnamed_function_9317(int param1)

{
  undefined4 param1_00;
  int *piVar1;
  int iVar2;
  int iVar3;
  
  unnamed_function_9318(param1);
  piVar1 = *(int **)(param1 + 0x88);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = *(int **)(param1 + 0x7c);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  iVar2 = *(int *)(param1 + 0x74);
  *(undefined4 *)(param1 + 0x74) = 0;
  if (iVar2 != 0) {
    param1_00 = unnamed_function_12905(iVar2);
    unnamed_function_14769(param1_00);
  }
  if (*(int *)(param1 + 0x68) != 0) {
    *(undefined4 *)(param1 + 0x6c) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x68));
  }
  if (*(char *)(param1 + 99) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x58));
  }
  iVar2 = *(int *)(param1 + 0x3c);
  if (iVar2 != 0) {
    iVar3 = iVar2;
    if (*(int *)(param1 + 0x40) != 0) {
      iVar3 = *(int *)(param1 + 0x40) * 0xc;
      do {
        if (*(char *)(iVar3 + iVar2 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar3 + iVar2 + -0xc));
        }
        iVar3 = iVar3 + -0xc;
      } while (iVar3 != 0);
      iVar3 = *(int *)(param1 + 0x3c);
    }
    *(int *)(param1 + 0x40) = (iVar2 - iVar3) / 0xc;
    unnamed_function_14769(iVar3);
  }
  if (*(int *)(param1 + 0x30) != 0) {
    *(undefined4 *)(param1 + 0x34) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x30));
  }
  iVar2 = *(int *)(param1 + 0x24);
  if (iVar2 != 0) {
    iVar3 = iVar2;
    if (*(int *)(param1 + 0x28) != 0) {
      iVar3 = *(int *)(param1 + 0x28) * 0xc;
      do {
        if (*(char *)(iVar3 + iVar2 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar3 + iVar2 + -0xc));
        }
        iVar3 = iVar3 + -0xc;
      } while (iVar3 != 0);
      iVar3 = *(int *)(param1 + 0x24);
    }
    *(int *)(param1 + 0x28) = (iVar2 - iVar3) / 0xc;
    unnamed_function_14769(iVar3);
  }
  if (*(int *)(param1 + 0x14) != 0) {
    *(undefined4 *)(param1 + 0x18) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x14));
  }
  return param1;
}



/* F9318   WASM index 9318  Address 0x8090f9a5 */

void unnamed_function_9318(int param1)

{
  int *piVar1;
  int iVar2;
  
  if (*(int *)(param1 + 0x84) != 0) {
    piVar1 = *(int **)(param1 + 0x88);
    *(undefined8 *)(param1 + 0x84) = 0;
    if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    if (*(int *)(param1 + 0x80) != 0) {
      unnamed_function_9295(*(int *)(param1 + 0x80));
      *(undefined4 *)(param1 + 0x80) = 0;
    }
    if (*(int *)(param1 + 0x74) != 0) {
      unnamed_function_12906(*(int *)(param1 + 0x74));
    }
    if (*(int *)(param1 + 0x78) != 0) {
      unnamed_function_11157(*(int *)(param1 + 0x78));
    }
  }
  return;
}



/* F9319   WASM index 9319  Address 0x8090fa4d */

void unnamed_function_9319(int param1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [12];
  int *piStack_1c;
  undefined8 uStack_18;
  undefined8 uStack_10;
  undefined1 uStack_8;
  undefined1 uStack_7;
  char cStack_5;
  
  if ((*(byte *)(param1 + 0x20) & 1) != 0) {
    cStack_5 = '\t';
    uStack_7 = 0;
    uStack_10 = uRam00140b5a;
    uStack_8 = uRam00140b62;
    uStack_18 = 0;
    _auStack_28 = ZEXT816(0);
    auStack_38 = ZEXT816(0);
    unnamed_function_11121(*(undefined4 *)(param1 + 0x78),&uStack_10,auStack_38);
    piVar2 = uStack_18._4_4_;
    if ((uStack_18._4_4_ != (int *)0x0) &&
       (iVar3 = uStack_18._4_4_[1], uStack_18._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_18._4_4_ + 8) * 4))(uStack_18._4_4_);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = piStack_1c;
    if ((piStack_1c != (int *)0x0) &&
       (iVar3 = piStack_1c[1], piStack_1c[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    uVar1 = auStack_28._4_4_;
    if (((int *)auStack_28._4_4_ != (int *)0x0) &&
       (iVar3 = *(int *)(auStack_28._4_4_ + 4), *(int *)(auStack_28._4_4_ + 4) = iVar3 + -1,
       iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_28._4_4_ + 8) * 4))(auStack_28._4_4_);
      iVar3 = *(int *)(uVar1 + 8);
      if ((iVar3 == 0) || (*(int *)(uVar1 + 8) = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
      }
    }
    if (cStack_5 < '\0') {
      unnamed_function_14769((undefined4)uStack_10);
    }
  }
  *(undefined1 *)(param1 + 0x20) = 0;
  return;
}



/* F9320   WASM index 9320  Address 0x8090fc01 */

void unnamed_function_9320(int param1)

{
  bool bVar1;
  undefined4 in_register_20000004;
  undefined8 uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  char *pcVar8;
  undefined1 (*pauVar9) [16];
  undefined4 *puVar10;
  longlong lVar11;
  char *pcVar12;
  int iVar13;
  ulonglong *puVar14;
  int *piVar15;
  uint param2;
  double dVar16;
  undefined1 auVar17 [16];
  int iVar18;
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
  undefined8 uStack_580;
  undefined8 uStack_578;
  undefined8 uStack_570;
  undefined8 uStack_568;
  undefined8 uStack_560;
  undefined8 uStack_558;
  undefined8 uStack_550;
  undefined4 uStack_544;
  undefined4 uStack_540;
  undefined4 *puStack_53c;
  undefined4 uStack_538;
  uint auStack_534 [2];
  char cStack_529;
  undefined4 uStack_528;
  undefined4 uStack_524;
  undefined8 uStack_520;
  int iStack_518;
  undefined4 uStack_510;
  undefined4 uStack_50c;
  undefined4 uStack_508;
  int aiStack_504 [7];
  undefined1 auStack_4e8 [16];
  undefined1 auStack_4d8 [8];
  undefined4 uStack_4d0;
  int *piStack_4cc;
  undefined8 uStack_4c8;
  undefined4 uStack_4c0;
  undefined1 auStack_4b8 [16];
  undefined4 *puStack_4a8;
  undefined4 *puStack_4a4;
  undefined1 auStack_4a0 [16];
  undefined4 uStack_490;
  undefined1 uStack_488;
  undefined7 uStack_487;
  undefined8 uStack_480;
  undefined8 uStack_478;
  undefined8 uStack_470;
  undefined8 uStack_468;
  undefined4 uStack_460;
  undefined1 uStack_458;
  undefined1 auStack_450 [8];
  undefined8 uStack_448;
  undefined1 auStack_440 [16];
  undefined4 uStack_430;
  undefined1 uStack_428;
  double dStack_420;
  undefined8 uStack_418;
  undefined1 auStack_410 [16];
  undefined4 uStack_400;
  undefined1 uStack_3f8;
  double dStack_3f0;
  undefined8 uStack_3e8;
  undefined1 auStack_3e0 [16];
  int *piStack_3d0;
  undefined4 uStack_3cc;
  undefined8 *puStack_3c8;
  undefined4 uStack_3c4;
  undefined4 *puStack_3c0;
  undefined4 uStack_3bc;
  undefined8 uStack_3b8;
  uint uStack_3b0;
  undefined4 uStack_3a8;
  undefined4 uStack_3a4;
  undefined4 auStack_3a0 [2];
  undefined1 uStack_398;
  undefined8 uStack_390;
  int *piStack_388;
  int *piStack_384;
  undefined1 auStack_380 [12];
  int *piStack_374;
  undefined4 uStack_370;
  undefined1 uStack_368;
  undefined8 uStack_360;
  int *piStack_358;
  int *piStack_354;
  undefined1 auStack_350 [12];
  int *piStack_344;
  undefined4 uStack_340;
  undefined1 uStack_338;
  double dStack_330;
  undefined8 uStack_328;
  undefined1 auStack_320 [12];
  int *piStack_314;
  undefined4 *puStack_310;
  undefined4 uStack_30c;
  undefined1 auStack_308 [16];
  undefined1 auStack_2f8 [12];
  int *piStack_2ec;
  undefined8 uStack_2e8;
  undefined4 uStack_2e0;
  undefined4 uStack_2dc;
  undefined4 uStack_2d8;
  int aiStack_2d4 [5];
  uint uStack_2c0;
  undefined4 uStack_2bc;
  undefined1 uStack_2b8;
  undefined2 uStack_2b7;
  char cStack_2b5;
  undefined4 uStack_2b4;
  undefined4 uStack_2b0;
  int *piStack_2ac;
  undefined4 uStack_2a8;
  int *piStack_2a4;
  undefined4 uStack_2a0;
  int *piStack_29c;
  undefined4 uStack_298;
  int *piStack_294;
  undefined4 uStack_290;
  undefined1 auStack_288 [16];
  undefined4 *puStack_278;
  undefined4 *puStack_274;
  undefined1 auStack_270 [16];
  undefined4 uStack_260;
  undefined1 uStack_258;
  undefined1 auStack_250 [16];
  undefined1 auStack_240 [16];
  undefined4 uStack_230;
  undefined1 uStack_228;
  undefined7 uStack_227;
  undefined8 uStack_220;
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined4 uStack_200;
  undefined1 uStack_1f8;
  double dStack_1f0;
  undefined8 uStack_1e8;
  undefined1 auStack_1e0 [16];
  undefined4 uStack_1d0;
  undefined1 uStack_1c8;
  double dStack_1c0;
  undefined8 uStack_1b8;
  undefined1 auStack_1b0 [16];
  undefined8 *puStack_1a0;
  undefined4 uStack_19c;
  undefined1 auStack_198 [16];
  undefined1 auStack_188 [12];
  int *piStack_17c;
  undefined8 uStack_178;
  int *piStack_170;
  undefined4 uStack_16c;
  undefined1 auStack_168 [16];
  undefined1 auStack_158 [12];
  int *piStack_14c;
  undefined8 uStack_148;
  undefined4 auStack_140 [2];
  undefined1 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined1 auStack_120 [12];
  int *piStack_114;
  undefined4 uStack_110;
  undefined1 uStack_108;
  undefined8 uStack_100;
  int *piStack_f8;
  int *piStack_f4;
  undefined1 auStack_f0 [12];
  int *piStack_e4;
  undefined4 uStack_e0;
  undefined1 auStack_d8 [16];
  undefined1 auStack_c8 [12];
  int *piStack_bc;
  undefined8 uStack_b8;
  undefined4 *puStack_b0;
  undefined4 uStack_ac;
  ulonglong uStack_a8;
  uint uStack_a0;
  int *piStack_94;
  int *piStack_8c;
  int *piStack_84;
  undefined8 *puStack_80;
  undefined4 uStack_7c;
  undefined1 auStack_78 [16];
  undefined1 auStack_68 [12];
  int *piStack_5c;
  undefined8 uStack_58;
  undefined1 auStack_50 [20];
  int *piStack_3c;
  int *piStack_34;
  int *piStack_2c;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  param2 = 0;
  if (((*(int *)(param1 + 4) == 1) && (*(int *)(param1 + 0x40) != 0)) &&
     (*(int *)(param1 + 0x74) != 0)) {
    iVar13 = 0;
    if (iRam001f541c != 0) {
      iVar13 = *(int *)(iRam001f541c + 0x26c);
    }
    if (iVar13 == 0) {
      pcVar12 = (char *)0x0;
    }
    else {
      pcVar12 = (char *)(iVar13 + 0x5c8);
      if (*(char *)(iVar13 + 0x698) == '\0') {
        pcVar12 = (char *)0x0;
      }
    }
    uStack_2a0 = 0;
    piStack_29c = (int *)0x0;
    uStack_2b0 = 0;
    piStack_2ac = (int *)0x0;
    uStack_2a8 = 0;
    piStack_2a4 = (int *)0x0;
    uStack_2c0 = 0;
    uStack_2bc = 0;
    uStack_2b8 = 0;
    uStack_2b7 = 0;
    cStack_2b5 = 0;
    uStack_2b4 = 0;
    unnamed_function_4949(auStack_28,&uStack_2c0);
    piVar15 = piStack_29c;
    if ((piStack_29c != (int *)0x0) &&
       (iVar13 = piStack_29c[1], piStack_29c[1] = iVar13 + -1, iVar13 == 0)) {
      uVar2 = CONCAT44(in_register_20000004,piStack_29c);
      (**(code **)((ulonglong)*(uint *)(*piStack_29c + 8) * 4))(uVar2);
      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar13 = piVar15[2];
      if ((iVar13 == 0) || (piVar15[2] = iVar13 + -1, iVar13 == 0)) {
        uVar2 = CONCAT44(in_register_20000004,piVar15);
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    piVar15 = piStack_2a4;
    if ((piStack_2a4 != (int *)0x0) &&
       (iVar13 = piStack_2a4[1], piStack_2a4[1] = iVar13 + -1, iVar13 == 0)) {
      uVar2 = CONCAT44(in_register_20000004,piStack_2a4);
      (**(code **)((ulonglong)*(uint *)(*piStack_2a4 + 8) * 4))(uVar2);
      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar13 = piVar15[2];
      if ((iVar13 == 0) || (piVar15[2] = iVar13 + -1, iVar13 == 0)) {
        uVar2 = CONCAT44(in_register_20000004,piVar15);
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    piVar15 = piStack_2ac;
    if ((piStack_2ac != (int *)0x0) &&
       (iVar13 = piStack_2ac[1], piStack_2ac[1] = iVar13 + -1, iVar13 == 0)) {
      uVar2 = CONCAT44(in_register_20000004,piStack_2ac);
      (**(code **)((ulonglong)*(uint *)(*piStack_2ac + 8) * 4))(uVar2);
      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar13 = piVar15[2];
      if ((iVar13 == 0) || (piVar15[2] = iVar13 + -1, iVar13 == 0)) {
        uVar2 = CONCAT44(in_register_20000004,piVar15);
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    iVar13 = *(int *)(param1 + 0x78);
    uStack_2b8 = 0;
    uStack_2c0 = 0x6f6e616e;
    uStack_2bc = 0x64697247;
    cStack_2b5 = '\b';
    uVar3 = unnamed_function_7011(auStack_28);
    uVar4 = 0x2d;
    if (0x2d < uVar3) {
      uVar4 = uVar3;
    }
    dVar16 = CEIL((double)uVar4 / 5.0) * 69.0;
    if (*(char *)(iVar13 + 0x182) == '\x01') {
      iVar18 = unnamed_function_5280(dVar16);
      in_register_20000004 = (undefined4)((ulonglong)dVar16 >> 0x20);
      unnamed_function_11022(iVar13 + 0x1c,&uStack_2c0,(double)iVar18);
    }
    if (cStack_2b5 < '\0') {
      unnamed_function_14769(uStack_2c0);
    }
    uVar2 = CONCAT44(in_register_20000004,auStack_50);
    unnamed_function_10377(auStack_50,0.0);
    uVar5 = (undefined4)((ulonglong)uVar2 >> 0x20);
    if (*(int *)(param1 + 0x40) != 0) {
      do {
        uVar5 = (undefined4)((ulonglong)uVar2 >> 0x20);
        uVar4 = unnamed_function_7011(auStack_28);
        if (param2 < uVar4) {
          uVar5 = unnamed_function_7012(auStack_28,param2);
          iVar13 = unnamed_function_5749(uVar5);
          if (iVar13 == 0) {
            dVar16 = unnamed_function_5753(uVar5);
          }
          else {
            lVar11 = unnamed_function_5751(uVar5);
            dVar16 = (double)lVar11;
          }
          uVar4 = unnamed_function_5280(dVar16);
          uVar5 = (undefined4)((ulonglong)dVar16 >> 0x20);
          if ((int)uVar4 < 1) goto code_r0x809100b5;
          uStack_2b0 = 0;
          piStack_2ac = (int *)0x0;
          uStack_2a8 = 0;
          piStack_2a4 = (int *)0x0;
          uStack_2a0 = 0;
          piStack_29c = (int *)0x0;
          uStack_2c0 = CONCAT31(uStack_2c0._1_3_,2);
          dVar16 = (double)uVar4;
          uStack_2b8 = SUB81(dVar16,0);
          uStack_2b7 = (undefined2)((ulonglong)dVar16 >> 8);
          cStack_2b5 = (char)((ulonglong)dVar16 >> 0x18);
          uStack_2b4 = (undefined4)((ulonglong)dVar16 >> 0x20);
          unnamed_function_4948(auStack_78,&uStack_2c0);
          piVar15 = piStack_29c;
          if ((piStack_29c != (int *)0x0) &&
             (iVar13 = piStack_29c[1], piStack_29c[1] = iVar13 + -1, iVar13 == 0)) {
            uVar2 = CONCAT44(uVar5,piStack_29c);
            (**(code **)((ulonglong)*(uint *)(*piStack_29c + 8) * 4))(uVar2);
            uVar5 = (undefined4)((ulonglong)uVar2 >> 0x20);
            iVar13 = piVar15[2];
            if ((iVar13 == 0) || (piVar15[2] = iVar13 + -1, iVar13 == 0)) {
              uVar2 = CONCAT44(uVar5,piVar15);
              (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar2);
              uVar5 = (undefined4)((ulonglong)uVar2 >> 0x20);
            }
          }
          piVar15 = piStack_2a4;
          if ((piStack_2a4 != (int *)0x0) &&
             (iVar13 = piStack_2a4[1], piStack_2a4[1] = iVar13 + -1, iVar13 == 0)) {
            uVar2 = CONCAT44(uVar5,piStack_2a4);
            (**(code **)((ulonglong)*(uint *)(*piStack_2a4 + 8) * 4))(uVar2);
            uVar5 = (undefined4)((ulonglong)uVar2 >> 0x20);
            iVar13 = piVar15[2];
            if ((iVar13 == 0) || (piVar15[2] = iVar13 + -1, iVar13 == 0)) {
              uVar2 = CONCAT44(uVar5,piVar15);
              (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar2);
              uVar5 = (undefined4)((ulonglong)uVar2 >> 0x20);
            }
          }
          piVar15 = piStack_2ac;
          if ((piStack_2ac != (int *)0x0) &&
             (iVar13 = piStack_2ac[1], piStack_2ac[1] = iVar13 + -1, iVar13 == 0)) {
            uVar2 = CONCAT44(uVar5,piStack_2ac);
            (**(code **)((ulonglong)*(uint *)(*piStack_2ac + 8) * 4))(uVar2);
            uVar5 = (undefined4)((ulonglong)uVar2 >> 0x20);
            iVar13 = piVar15[2];
            if ((iVar13 == 0) || (piVar15[2] = iVar13 + -1, iVar13 == 0)) {
              uVar2 = CONCAT44(uVar5,piVar15);
              (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar2);
              uVar5 = (undefined4)((ulonglong)uVar2 >> 0x20);
            }
          }
        }
        else {
          uVar4 = 0;
code_r0x809100b5:
          uStack_58 = 0;
          _auStack_68 = ZEXT816(0);
          auStack_78 = ZEXT816(0);
        }
        iVar13 = unnamed_function_5754(auStack_78);
        if (iVar13 == 0) {
          uVar4 = unnamed_function_7011(auStack_28);
          iVar13 = *(int *)(param1 + 0x3c) + param2 * 0xc;
          uVar6 = *(undefined4 *)(param1 + 0x74);
          if ((int)param2 < 0x2d && uVar4 <= param2) {
            uStack_128 = 0;
            _auStack_120 = ZEXT816(0);
            uStack_130 = 0x3ff0000000000000;
            uStack_138 = 1;
            auStack_140[0] = 0x14467c;
            uStack_100 = 0;
            uStack_108 = 3;
            uStack_110 = 0x137168;
            piStack_f4 = (int *)export::_Znwm(0x18);
            *(undefined1 *)((int)piStack_f4 + 0x17) = 0;
            *piStack_f4 = 0x174328;
            piStack_f4[1] = 0;
            piStack_f4[2] = 0;
            *(undefined1 *)(piStack_f4 + 3) = 0;
            _auStack_f0 = ZEXT816(0);
            aiStack_2d4[4] = 6;
            aiStack_2d4[3] = 0x13c477;
            piStack_f8 = piStack_f4 + 3;
            uStack_558 = 0x60013c477;
            pauVar9 = (undefined1 (*) [16])unnamed_function_7014(auStack_50,&uStack_558);
            uStack_2c0 = 0x13ad0c;
            auVar17 = *pauVar9;
            uStack_2b8 = auVar17[0];
            uStack_2b7 = auVar17._1_2_;
            cStack_2b5 = auVar17[3];
            uStack_2b4 = auVar17._4_4_;
            uStack_2b0 = auVar17._8_4_;
            piStack_2ac = auVar17._12_4_;
            uStack_2a8 = *(undefined4 *)pauVar9[1];
            piStack_2a4 = *(int **)(pauVar9[1] + 4);
            if (piStack_2a4 != (int *)0x0) {
              piStack_2a4[1] = piStack_2a4[1] + 1;
            }
            uStack_2a0 = *(undefined4 *)(pauVar9[1] + 8);
            piStack_29c = *(int **)(pauVar9[1] + 0xc);
            if (piStack_29c != (int *)0x0) {
              piStack_29c[1] = piStack_29c[1] + 1;
            }
            uStack_298 = *(undefined4 *)pauVar9[2];
            piStack_294 = *(int **)(pauVar9[2] + 4);
            if (piStack_294 != (int *)0x0) {
              piStack_294[1] = piStack_294[1] + 1;
            }
            aiStack_2d4[2] = 6;
            aiStack_2d4[1] = 0x13c477;
            uStack_560 = 0x60013c477;
            pauVar9 = (undefined1 (*) [16])unnamed_function_7014(auStack_50,&uStack_560);
            uStack_290 = 0x13daef;
            auStack_288 = *pauVar9;
            puStack_274 = *(undefined4 **)(pauVar9[1] + 4);
            puStack_278 = *(undefined4 **)pauVar9[1];
            if (puStack_274 != (undefined4 *)0x0) {
              puStack_274[1] = puStack_274[1] + 1;
            }
            iVar18 = *(int *)(pauVar9[1] + 0xc);
            auStack_270._0_8_ = *(undefined8 *)(pauVar9[1] + 8);
            if (iVar18 != 0) {
              *(int *)(iVar18 + 4) = *(int *)(iVar18 + 4) + 1;
            }
            auStack_270._8_4_ = *(undefined4 *)pauVar9[2];
            auStack_270._12_4_ = *(undefined4 *)(pauVar9[2] + 4);
            if (auStack_270._12_4_ != 0) {
              *(int *)(auStack_270._12_4_ + 4) = *(int *)(auStack_270._12_4_ + 4) + 1;
            }
            uStack_210 = 0;
            uStack_208 = 0;
            uStack_220 = 0;
            uStack_218 = 0;
            auStack_250 = ZEXT816(0);
            auStack_240 = ZEXT816(0);
            aiStack_2d4[0] = 5;
            uStack_2d8 = 0x1333c6;
            uStack_258 = 2;
            uStack_260 = 0x13b833;
            uStack_228 = 2;
            uStack_230 = 0x145ba8;
            uStack_568 = 0x5001333c6;
            uVar5 = unnamed_function_7014(auStack_50,&uStack_568);
            iVar18 = unnamed_function_5749(uVar5);
            if (iVar18 == 0) {
              dVar16 = unnamed_function_5753(uVar5);
            }
            else {
              lVar11 = unnamed_function_5751(uVar5);
              dVar16 = (double)lVar11;
            }
            iVar18 = unnamed_function_5280(dVar16);
            auStack_1e0 = ZEXT816(0);
            uStack_1e8 = 0;
            uStack_2dc = 5;
            uStack_2e0 = 0x1333c6;
            uStack_1f8 = 2;
            uStack_200 = 0x13d233;
            dStack_1f0 = (double)iVar18;
            uStack_570 = 0x5001333c6;
            uVar5 = unnamed_function_7014(auStack_50,&uStack_570);
            iVar18 = unnamed_function_5749(uVar5);
            if (iVar18 == 0) {
              dVar16 = unnamed_function_5753(uVar5);
            }
            else {
              lVar11 = unnamed_function_5751(uVar5);
              dVar16 = (double)lVar11;
            }
            iVar18 = unnamed_function_5280(dVar16);
            auStack_1b0 = ZEXT816(0);
            uStack_1b8 = 0;
            uStack_19c = 6;
            uStack_1c8 = 2;
            uStack_1d0 = 0x13d114;
            dStack_1c0 = (double)iVar18;
            puStack_1a0 = (undefined8 *)&uStack_2c0;
            uStack_578 = CONCAT44(6,puStack_1a0);
            uVar5 = (undefined4)((ulonglong)dVar16 >> 0x20);
            unnamed_function_5756(auStack_198,&uStack_578);
            uStack_4c8 = uStack_178;
            auStack_4e8 = auStack_198;
            aiStack_504[5] = 0x143884;
            auStack_4b8._8_8_ = 0;
            auStack_4b8[0] = 3;
            uStack_4c0 = 0x13a0d4;
            _auStack_4d8 = _auStack_188;
            uStack_178 = 0;
            _auStack_188 = ZEXT816(0);
            puStack_4a4 = (undefined4 *)export::_Znwm(0x18);
            *(undefined1 *)((int)puStack_4a4 + 0x17) = 0;
            *puStack_4a4 = 0x174328;
            *(undefined8 *)(puStack_4a4 + 1) = 0;
            *(undefined1 *)(puStack_4a4 + 3) = 0;
            auStack_4a0 = ZEXT816(0);
            puStack_4a8 = puStack_4a4 + 3;
            uStack_390 = 0;
            uStack_398 = 3;
            auStack_3a0[0] = 0x141a8b;
            piStack_384 = (int *)export::_Znwm(0x18);
            *(undefined1 *)((int)piStack_384 + 0x17) = 0;
            *piStack_384 = 0x174328;
            piStack_384[1] = 0;
            piStack_384[2] = 0;
            *(undefined1 *)(piStack_384 + 3) = 0;
            _auStack_380 = ZEXT816(0);
            uStack_360 = 0;
            uStack_368 = 3;
            uStack_370 = 0x139abc;
            piStack_388 = piStack_384 + 3;
            piStack_354 = (int *)export::_Znwm(0x18);
            _auStack_320 = ZEXT816(0);
            uStack_328 = 0;
            *(undefined1 *)((int)piStack_354 + 0x17) = 0;
            *piStack_354 = 0x174328;
            piStack_354[1] = 0;
            piStack_354[2] = 0;
            *(undefined1 *)(piStack_354 + 3) = 0;
            _auStack_350 = ZEXT816(0);
            uStack_30c = 3;
            dStack_330 = -1.0;
            uStack_338 = 2;
            uStack_340 = 0x14329a;
            piStack_358 = piStack_354 + 3;
            puStack_310 = auStack_3a0;
            uStack_580 = CONCAT44(3,puStack_310);
            unnamed_function_5756(auStack_308,&uStack_580);
            uStack_468 = uStack_2e8;
            uStack_488 = auStack_308[0];
            uStack_487 = auStack_308._1_7_;
            uStack_480 = auStack_308._8_8_;
            uStack_490 = 0x139170;
            auVar17._8_8_ = 0;
            auVar17._0_8_ = uStack_448;
            _auStack_450 = auVar17 << 0x40;
            uStack_458 = 3;
            uStack_460 = 0x131aa8;
            uStack_478 = auStack_2f8._0_8_;
            uStack_470 = auStack_2f8._8_8_;
            uStack_2e8 = 0;
            _auStack_2f8 = ZEXT816(0);
            puVar10 = (undefined4 *)export::_Znwm(0x18);
            *puVar10 = 0x174328;
            *(undefined8 *)(puVar10 + 1) = 0;
            pauVar9 = (undefined1 (*) [16])export::_Znwm(0x20);
            *(undefined8 *)(puVar10 + 4) = 0x8000002000000012;
            puVar10[3] = pauVar9;
            pauVar9[1][2] = 0;
            auStack_440 = ZEXT816(0);
            uStack_418 = 0;
            auStack_410 = ZEXT816(0);
            *pauVar9 = auRam0016bb76;
            *(undefined2 *)pauVar9[1] = uRam0016bb86;
            uStack_16c = 5;
            uStack_448._0_4_ = puVar10 + 3;
            uStack_448._4_4_ = puVar10;
            dStack_420 = 0.45;
            uStack_428 = 2;
            uStack_430 = 0x148500;
            piStack_170 = aiStack_504 + 5;
            uStack_588 = CONCAT44(5,piStack_170);
            unnamed_function_5756(auStack_168,&uStack_588);
            uStack_b8 = uStack_148;
            auStack_d8 = auStack_168;
            uStack_ac = 3;
            uStack_e0 = 0x147e89;
            _auStack_c8 = _auStack_158;
            uStack_148 = 0;
            puStack_b0 = auStack_140;
            uStack_590 = CONCAT44(3,puStack_b0);
            _auStack_158 = ZEXT816(0);
            unnamed_function_5756(&uStack_a8,&uStack_590);
            uVar2 = CONCAT44(uVar5,uVar6);
            unnamed_function_12909(uVar6,iVar13,&uStack_a8);
            piVar15 = piStack_84;
            if ((piStack_84 != (int *)0x0) &&
               (iVar13 = piStack_84[1], piStack_84[1] = iVar13 + -1, iVar13 == 0)) {
              uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piStack_84);
              (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(uVar2);
              iVar13 = piVar15[2];
              if ((iVar13 == 0) || (piVar15[2] = iVar13 + -1, iVar13 == 0)) {
                uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar15);
                (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar2);
              }
            }
            piVar15 = piStack_8c;
            if ((piStack_8c != (int *)0x0) &&
               (iVar13 = piStack_8c[1], piStack_8c[1] = iVar13 + -1, iVar13 == 0)) {
              uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piStack_8c);
              (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(uVar2);
              iVar13 = piVar15[2];
              if ((iVar13 == 0) || (piVar15[2] = iVar13 + -1, iVar13 == 0)) {
                uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar15);
                (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar2);
              }
            }
            piVar15 = piStack_94;
            if ((piStack_94 != (int *)0x0) &&
               (iVar13 = piStack_94[1], piStack_94[1] = iVar13 + -1, iVar13 == 0)) {
              uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piStack_94);
              (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(uVar2);
              iVar13 = piVar15[2];
              if ((iVar13 == 0) || (piVar15[2] = iVar13 + -1, iVar13 == 0)) {
                uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar15);
                (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar2);
              }
            }
            piVar15 = uStack_b8._4_4_;
            if ((uStack_b8._4_4_ != (int *)0x0) &&
               (iVar13 = uStack_b8._4_4_[1], uStack_b8._4_4_[1] = iVar13 + -1, iVar13 == 0)) {
              uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),uStack_b8._4_4_);
              (**(code **)((ulonglong)*(uint *)(*uStack_b8._4_4_ + 8) * 4))(uVar2);
              iVar13 = piVar15[2];
              if ((iVar13 == 0) || (piVar15[2] = iVar13 + -1, iVar13 == 0)) {
                uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar15);
                (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar2);
              }
            }
            piVar15 = piStack_bc;
            if ((piStack_bc != (int *)0x0) &&
               (iVar13 = piStack_bc[1], piStack_bc[1] = iVar13 + -1, iVar13 == 0)) {
              uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piStack_bc);
              (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(uVar2);
              iVar13 = piVar15[2];
              if ((iVar13 == 0) || (piVar15[2] = iVar13 + -1, iVar13 == 0)) {
                uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar15);
                (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar2);
              }
            }
            uVar5 = auStack_c8._4_4_;
            if (((int *)auStack_c8._4_4_ != (int *)0x0) &&
               (iVar13 = *(int *)(auStack_c8._4_4_ + 4),
               *(int *)(auStack_c8._4_4_ + 4) = iVar13 + -1, iVar13 == 0)) {
              uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),auStack_c8._4_4_);
              (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c8._4_4_ + 8) * 4))(uVar2);
              iVar13 = *(int *)(uVar5 + 8);
              if ((iVar13 == 0) || (*(int *)(uVar5 + 8) = iVar13 + -1, iVar13 == 0)) {
                uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),uVar5);
                (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar2);
              }
            }
            piVar15 = piStack_e4;
            if ((piStack_e4 != (int *)0x0) &&
               (iVar13 = piStack_e4[1], piStack_e4[1] = iVar13 + -1, iVar13 == 0)) {
              uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piStack_e4);
              (**(code **)((ulonglong)*(uint *)(*piStack_e4 + 8) * 4))(uVar2);
              iVar13 = piVar15[2];
              if ((iVar13 == 0) || (piVar15[2] = iVar13 + -1, iVar13 == 0)) {
                uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar15);
                (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar2);
              }
            }
            uVar5 = auStack_f0._4_4_;
            if (((int *)auStack_f0._4_4_ != (int *)0x0) &&
               (iVar13 = *(int *)(auStack_f0._4_4_ + 4),
               *(int *)(auStack_f0._4_4_ + 4) = iVar13 + -1, iVar13 == 0)) {
              uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),auStack_f0._4_4_);
              (**(code **)((ulonglong)*(uint *)(*(int *)auStack_f0._4_4_ + 8) * 4))(uVar2);
              iVar13 = *(int *)(uVar5 + 8);
              if ((iVar13 == 0) || (*(int *)(uVar5 + 8) = iVar13 + -1, iVar13 == 0)) {
                uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),uVar5);
                (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar2);
              }
            }
            piVar15 = piStack_f4;
            if ((piStack_f4 != (int *)0x0) &&
               (iVar13 = piStack_f4[1], piStack_f4[1] = iVar13 + -1, iVar13 == 0)) {
              uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piStack_f4);
              (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 8) * 4))(uVar2);
              iVar13 = piVar15[2];
              if ((iVar13 == 0) || (piVar15[2] = iVar13 + -1, iVar13 == 0)) {
                uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar15);
                (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar2);
              }
            }
            piVar15 = piStack_114;
            if ((piStack_114 != (int *)0x0) &&
               (iVar13 = piStack_114[1], piStack_114[1] = iVar13 + -1, iVar13 == 0)) {
              uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piStack_114);
              (**(code **)((ulonglong)*(uint *)(*piStack_114 + 8) * 4))(uVar2);
              iVar13 = piVar15[2];
              if ((iVar13 == 0) || (piVar15[2] = iVar13 + -1, iVar13 == 0)) {
                uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar15);
                (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar2);
              }
            }
            uVar5 = auStack_120._4_4_;
            if (((int *)auStack_120._4_4_ != (int *)0x0) &&
               (iVar13 = *(int *)(auStack_120._4_4_ + 4),
               *(int *)(auStack_120._4_4_ + 4) = iVar13 + -1, iVar13 == 0)) {
              uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),auStack_120._4_4_);
              (**(code **)((ulonglong)*(uint *)(*(int *)auStack_120._4_4_ + 8) * 4))(uVar2);
              iVar13 = *(int *)(uVar5 + 8);
              if ((iVar13 == 0) || (*(int *)(uVar5 + 8) = iVar13 + -1, iVar13 == 0)) {
                uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),uVar5);
                (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar2);
              }
            }
            piVar15 = uStack_128._4_4_;
            if ((uStack_128._4_4_ != (int *)0x0) &&
               (iVar13 = uStack_128._4_4_[1], uStack_128._4_4_[1] = iVar13 + -1, iVar13 == 0)) {
              uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),uStack_128._4_4_);
              (**(code **)((ulonglong)*(uint *)(*uStack_128._4_4_ + 8) * 4))(uVar2);
              iVar13 = piVar15[2];
              if ((iVar13 == 0) || (piVar15[2] = iVar13 + -1, iVar13 == 0)) {
                uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar15);
                (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar2);
              }
            }
            piVar15 = uStack_148._4_4_;
            if ((uStack_148._4_4_ != (int *)0x0) &&
               (iVar13 = uStack_148._4_4_[1], uStack_148._4_4_[1] = iVar13 + -1, iVar13 == 0)) {
              uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),uStack_148._4_4_);
              (**(code **)((ulonglong)*(uint *)(*uStack_148._4_4_ + 8) * 4))(uVar2);
              iVar13 = piVar15[2];
              if ((iVar13 == 0) || (piVar15[2] = iVar13 + -1, iVar13 == 0)) {
                uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar15);
                (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar2);
              }
            }
            piVar15 = piStack_14c;
            if ((piStack_14c != (int *)0x0) &&
               (iVar13 = piStack_14c[1], piStack_14c[1] = iVar13 + -1, iVar13 == 0)) {
              uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piStack_14c);
              (**(code **)((ulonglong)*(uint *)(*piStack_14c + 8) * 4))(uVar2);
              iVar13 = piVar15[2];
              if ((iVar13 == 0) || (piVar15[2] = iVar13 + -1, iVar13 == 0)) {
                uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar15);
                (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar2);
              }
            }
            uVar5 = auStack_158._4_4_;
            if (((int *)auStack_158._4_4_ != (int *)0x0) &&
               (iVar13 = *(int *)(auStack_158._4_4_ + 4),
               *(int *)(auStack_158._4_4_ + 4) = iVar13 + -1, iVar13 == 0)) {
              uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),auStack_158._4_4_);
              (**(code **)((ulonglong)*(uint *)(*(int *)auStack_158._4_4_ + 8) * 4))(uVar2);
              iVar13 = *(int *)(uVar5 + 8);
              if ((iVar13 == 0) || (*(int *)(uVar5 + 8) = iVar13 + -1, iVar13 == 0)) {
                uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),uVar5);
                (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar2);
              }
            }
            iVar13 = 0xf0;
            do {
              piVar15 = *(int **)((int)aiStack_504 + iVar13 + 0x10);
              if ((piVar15 != (int *)0x0) &&
                 (iVar18 = piVar15[1], piVar15[1] = iVar18 + -1, iVar18 == 0)) {
                uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar15);
                (**(code **)((ulonglong)*(uint *)(*piVar15 + 8) * 4))(uVar2);
                iVar18 = piVar15[2];
                if ((iVar18 == 0) || (piVar15[2] = iVar18 + -1, iVar18 == 0)) {
                  uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar15);
                  (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar2);
                }
              }
              piVar15 = *(int **)((int)aiStack_504 + iVar13 + 8);
              if ((piVar15 != (int *)0x0) &&
                 (iVar18 = piVar15[1], piVar15[1] = iVar18 + -1, iVar18 == 0)) {
                uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar15);
                (**(code **)((ulonglong)*(uint *)(*piVar15 + 8) * 4))(uVar2);
                iVar18 = piVar15[2];
                if ((iVar18 == 0) || (piVar15[2] = iVar18 + -1, iVar18 == 0)) {
                  uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar15);
                  (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar2);
                }
              }
              piVar15 = *(int **)((int)aiStack_504 + iVar13);
              if ((piVar15 != (int *)0x0) &&
                 (iVar18 = piVar15[1], piVar15[1] = iVar18 + -1, iVar18 == 0)) {
                uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar15);
                (**(code **)((ulonglong)*(uint *)(*piVar15 + 8) * 4))(uVar2);
                iVar18 = piVar15[2];
                if ((iVar18 == 0) || (piVar15[2] = iVar18 + -1, iVar18 == 0)) {
                  uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar15);
                  (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar2);
                }
              }
              iVar13 = iVar13 + -0x30;
            } while (iVar13 != 0);
            piVar15 = uStack_2e8._4_4_;
            if ((uStack_2e8._4_4_ != (int *)0x0) &&
               (iVar13 = uStack_2e8._4_4_[1], uStack_2e8._4_4_[1] = iVar13 + -1, iVar13 == 0)) {
              uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),uStack_2e8._4_4_);
              (**(code **)((ulonglong)*(uint *)(*uStack_2e8._4_4_ + 8) * 4))(uVar2);
              iVar13 = piVar15[2];
              if ((iVar13 == 0) || (piVar15[2] = iVar13 + -1, iVar13 == 0)) {
                uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar15);
                (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar2);
              }
            }
            piVar15 = piStack_2ec;
            if ((piStack_2ec != (int *)0x0) &&
               (iVar13 = piStack_2ec[1], piStack_2ec[1] = iVar13 + -1, iVar13 == 0)) {
              uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piStack_2ec);
              (**(code **)((ulonglong)*(uint *)(*piStack_2ec + 8) * 4))(uVar2);
              iVar13 = piVar15[2];
              if ((iVar13 == 0) || (piVar15[2] = iVar13 + -1, iVar13 == 0)) {
                uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar15);
                (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar2);
              }
            }
            uVar5 = auStack_2f8._4_4_;
            if (((int *)auStack_2f8._4_4_ != (int *)0x0) &&
               (iVar13 = *(int *)(auStack_2f8._4_4_ + 4),
               *(int *)(auStack_2f8._4_4_ + 4) = iVar13 + -1, iVar13 == 0)) {
              uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),auStack_2f8._4_4_);
              (**(code **)((ulonglong)*(uint *)(*(int *)auStack_2f8._4_4_ + 8) * 4))(uVar2);
              iVar13 = *(int *)(uVar5 + 8);
              if ((iVar13 == 0) || (*(int *)(uVar5 + 8) = iVar13 + -1, iVar13 == 0)) {
                uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),uVar5);
                (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar2);
              }
            }
            piVar15 = piStack_314;
            if ((piStack_314 != (int *)0x0) &&
               (iVar13 = piStack_314[1], piStack_314[1] = iVar13 + -1, iVar13 == 0)) {
              uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piStack_314);
              (**(code **)((ulonglong)*(uint *)(*piStack_314 + 8) * 4))(uVar2);
              iVar13 = piVar15[2];
              if ((iVar13 == 0) || (piVar15[2] = iVar13 + -1, iVar13 == 0)) {
                uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar15);
                (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar2);
              }
            }
            uVar5 = auStack_320._4_4_;
            if (((int *)auStack_320._4_4_ != (int *)0x0) &&
               (iVar13 = *(int *)(auStack_320._4_4_ + 4),
               *(int *)(auStack_320._4_4_ + 4) = iVar13 + -1, iVar13 == 0)) {
              uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),auStack_320._4_4_);
              (**(code **)((ulonglong)*(uint *)(*(int *)auStack_320._4_4_ + 8) * 4))(uVar2);
              iVar13 = *(int *)(uVar5 + 8);
              if ((iVar13 == 0) || (*(int *)(uVar5 + 8) = iVar13 + -1, iVar13 == 0)) {
                uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),uVar5);
                (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar2);
              }
            }
            piVar15 = uStack_328._4_4_;
            if ((uStack_328._4_4_ != (int *)0x0) &&
               (iVar13 = uStack_328._4_4_[1], uStack_328._4_4_[1] = iVar13 + -1, iVar13 == 0)) {
              uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),uStack_328._4_4_);
              (**(code **)((ulonglong)*(uint *)(*uStack_328._4_4_ + 8) * 4))(uVar2);
              iVar13 = piVar15[2];
              if ((iVar13 == 0) || (piVar15[2] = iVar13 + -1, iVar13 == 0)) {
                uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar15);
                (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar2);
              }
            }
            piVar15 = piStack_344;
            if ((piStack_344 != (int *)0x0) &&
               (iVar13 = piStack_344[1], piStack_344[1] = iVar13 + -1, iVar13 == 0)) {
              uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piStack_344);
              (**(code **)((ulonglong)*(uint *)(*piStack_344 + 8) * 4))(uVar2);
              iVar13 = piVar15[2];
              if ((iVar13 == 0) || (piVar15[2] = iVar13 + -1, iVar13 == 0)) {
                uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar15);
                (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar2);
              }
            }
            uVar5 = auStack_350._4_4_;
            if (((int *)auStack_350._4_4_ != (int *)0x0) &&
               (iVar13 = *(int *)(auStack_350._4_4_ + 4),
               *(int *)(auStack_350._4_4_ + 4) = iVar13 + -1, iVar13 == 0)) {
              uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),auStack_350._4_4_);
              (**(code **)((ulonglong)*(uint *)(*(int *)auStack_350._4_4_ + 8) * 4))(uVar2);
              iVar13 = *(int *)(uVar5 + 8);
              if ((iVar13 == 0) || (*(int *)(uVar5 + 8) = iVar13 + -1, iVar13 == 0)) {
                uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),uVar5);
                (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar2);
              }
            }
            piVar15 = piStack_354;
            if ((piStack_354 != (int *)0x0) &&
               (iVar13 = piStack_354[1], piStack_354[1] = iVar13 + -1, iVar13 == 0)) {
              uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piStack_354);
              (**(code **)((ulonglong)*(uint *)(*piStack_354 + 8) * 4))(uVar2);
              iVar13 = piVar15[2];
              if ((iVar13 == 0) || (piVar15[2] = iVar13 + -1, iVar13 == 0)) {
                uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar15);
                (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar2);
              }
            }
            piVar15 = piStack_374;
            if ((piStack_374 != (int *)0x0) &&
               (iVar13 = piStack_374[1], piStack_374[1] = iVar13 + -1, iVar13 == 0)) {
              uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piStack_374);
              (**(code **)((ulonglong)*(uint *)(*piStack_374 + 8) * 4))(uVar2);
              iVar13 = piVar15[2];
              if ((iVar13 == 0) || (piVar15[2] = iVar13 + -1, iVar13 == 0)) {
                uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar15);
                (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar2);
              }
            }
            uVar5 = auStack_380._4_4_;
            if (((int *)auStack_380._4_4_ != (int *)0x0) &&
               (iVar13 = *(int *)(auStack_380._4_4_ + 4),
               *(int *)(auStack_380._4_4_ + 4) = iVar13 + -1, iVar13 == 0)) {
              uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),auStack_380._4_4_);
              (**(code **)((ulonglong)*(uint *)(*(int *)auStack_380._4_4_ + 8) * 4))(uVar2);
              iVar13 = *(int *)(uVar5 + 8);
              if ((iVar13 == 0) || (*(int *)(uVar5 + 8) = iVar13 + -1, iVar13 == 0)) {
                uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),uVar5);
                (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar2);
              }
            }
            piVar15 = piStack_384;
            if ((piStack_384 != (int *)0x0) &&
               (iVar13 = piStack_384[1], piStack_384[1] = iVar13 + -1, iVar13 == 0)) {
              uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piStack_384);
              (**(code **)((ulonglong)*(uint *)(*piStack_384 + 8) * 4))(uVar2);
              iVar13 = piVar15[2];
              if ((iVar13 == 0) || (piVar15[2] = iVar13 + -1, iVar13 == 0)) {
                uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar15);
                (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar2);
              }
            }
            piVar15 = uStack_178._4_4_;
            if ((uStack_178._4_4_ != (int *)0x0) &&
               (iVar13 = uStack_178._4_4_[1], uStack_178._4_4_[1] = iVar13 + -1, iVar13 == 0)) {
              uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),uStack_178._4_4_);
              (**(code **)((ulonglong)*(uint *)(*uStack_178._4_4_ + 8) * 4))(uVar2);
              iVar13 = piVar15[2];
              if ((iVar13 == 0) || (piVar15[2] = iVar13 + -1, iVar13 == 0)) {
                uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar15);
                (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar2);
              }
            }
            piVar15 = piStack_17c;
            if ((piStack_17c != (int *)0x0) &&
               (iVar13 = piStack_17c[1], piStack_17c[1] = iVar13 + -1, iVar13 == 0)) {
              uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piStack_17c);
              (**(code **)((ulonglong)*(uint *)(*piStack_17c + 8) * 4))(uVar2);
              iVar13 = piVar15[2];
              if ((iVar13 == 0) || (piVar15[2] = iVar13 + -1, iVar13 == 0)) {
                uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar15);
                (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar2);
              }
            }
            uVar5 = auStack_188._4_4_;
            if (((int *)auStack_188._4_4_ != (int *)0x0) &&
               (iVar13 = *(int *)(auStack_188._4_4_ + 4),
               *(int *)(auStack_188._4_4_ + 4) = iVar13 + -1, iVar13 == 0)) {
              uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),auStack_188._4_4_);
              (**(code **)((ulonglong)*(uint *)(*(int *)auStack_188._4_4_ + 8) * 4))(uVar2);
              iVar13 = *(int *)(uVar5 + 8);
              if ((iVar13 == 0) || (*(int *)(uVar5 + 8) = iVar13 + -1, iVar13 == 0)) {
                uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),uVar5);
                (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar2);
              }
            }
            iVar13 = 0x120;
            do {
              piVar15 = *(int **)((int)aiStack_2d4 + iVar13 + 0x10);
              if ((piVar15 != (int *)0x0) &&
                 (iVar18 = piVar15[1], piVar15[1] = iVar18 + -1, iVar18 == 0)) {
                uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar15);
                (**(code **)((ulonglong)*(uint *)(*piVar15 + 8) * 4))(uVar2);
                iVar18 = piVar15[2];
                if ((iVar18 == 0) || (piVar15[2] = iVar18 + -1, iVar18 == 0)) {
                  uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar15);
                  (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar2);
                }
              }
              piVar15 = *(int **)((int)aiStack_2d4 + iVar13 + 8);
              if ((piVar15 != (int *)0x0) &&
                 (iVar18 = piVar15[1], piVar15[1] = iVar18 + -1, iVar18 == 0)) {
                uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar15);
                (**(code **)((ulonglong)*(uint *)(*piVar15 + 8) * 4))(uVar2);
                iVar18 = piVar15[2];
                if ((iVar18 == 0) || (piVar15[2] = iVar18 + -1, iVar18 == 0)) {
                  uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar15);
                  (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar2);
                }
              }
              piVar15 = *(int **)((int)aiStack_2d4 + iVar13);
              if ((piVar15 != (int *)0x0) &&
                 (iVar18 = piVar15[1], piVar15[1] = iVar18 + -1, iVar18 == 0)) {
                uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar15);
                (**(code **)((ulonglong)*(uint *)(*piVar15 + 8) * 4))(uVar2);
                iVar18 = piVar15[2];
                if ((iVar18 == 0) || (piVar15[2] = iVar18 + -1, iVar18 == 0)) {
                  uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar15);
                  (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar2);
                }
              }
              iVar13 = iVar13 + -0x30;
            } while (iVar13 != 0);
          }
          else {
            uStack_2a0 = 0;
            piStack_29c = (int *)0x0;
            uStack_298 = 0;
            piStack_294 = (int *)0x0;
            uStack_2b0 = 0;
            piStack_2ac = (int *)0x0;
            uStack_2a8 = 0;
            piStack_2a4 = (int *)0x0;
            uStack_7c = 1;
            uStack_2b8 = 1;
            uStack_2c0 = 0x14467c;
            puStack_80 = (undefined8 *)&uStack_2c0;
            uStack_550 = CONCAT44(1,puStack_80);
            unnamed_function_5756(aiStack_504 + 5,&uStack_550);
            uVar2 = CONCAT44(uVar5,uVar6);
            unnamed_function_12909(uVar6,iVar13,aiStack_504 + 5);
            piVar15 = piStack_4cc;
            if ((piStack_4cc != (int *)0x0) &&
               (iVar13 = piStack_4cc[1], piStack_4cc[1] = iVar13 + -1, iVar13 == 0)) {
              uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piStack_4cc);
              (**(code **)((ulonglong)*(uint *)(*piStack_4cc + 8) * 4))(uVar2);
              iVar13 = piVar15[2];
              if ((iVar13 == 0) || (piVar15[2] = iVar13 + -1, iVar13 == 0)) {
                uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar15);
                (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar2);
              }
            }
            uVar5 = auStack_4d8._4_4_;
            if (((int *)auStack_4d8._4_4_ != (int *)0x0) &&
               (iVar13 = *(int *)(auStack_4d8._4_4_ + 4),
               *(int *)(auStack_4d8._4_4_ + 4) = iVar13 + -1, iVar13 == 0)) {
              uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),auStack_4d8._4_4_);
              (**(code **)((ulonglong)*(uint *)(*(int *)auStack_4d8._4_4_ + 8) * 4))(uVar2);
              iVar13 = *(int *)(uVar5 + 8);
              if ((iVar13 == 0) || (*(int *)(uVar5 + 8) = iVar13 + -1, iVar13 == 0)) {
                uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),uVar5);
                (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar2);
              }
            }
            uVar5 = auStack_4e8._12_4_;
            if (((int *)auStack_4e8._12_4_ != (int *)0x0) &&
               (iVar13 = *(int *)(auStack_4e8._12_4_ + 4),
               *(int *)(auStack_4e8._12_4_ + 4) = iVar13 + -1, iVar13 == 0)) {
              uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),auStack_4e8._12_4_);
              (**(code **)((ulonglong)*(uint *)(*(int *)auStack_4e8._12_4_ + 8) * 4))(uVar2);
              iVar13 = *(int *)(uVar5 + 8);
              if ((iVar13 == 0) || (*(int *)(uVar5 + 8) = iVar13 + -1, iVar13 == 0)) {
                uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),uVar5);
                (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar2);
              }
            }
            piVar15 = piStack_294;
            if ((piStack_294 != (int *)0x0) &&
               (iVar13 = piStack_294[1], piStack_294[1] = iVar13 + -1, iVar13 == 0)) {
              uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piStack_294);
              (**(code **)((ulonglong)*(uint *)(*piStack_294 + 8) * 4))(uVar2);
              iVar13 = piVar15[2];
              if ((iVar13 == 0) || (piVar15[2] = iVar13 + -1, iVar13 == 0)) {
                uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar15);
                (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar2);
              }
            }
            piVar15 = piStack_29c;
            if ((piStack_29c != (int *)0x0) &&
               (iVar13 = piStack_29c[1], piStack_29c[1] = iVar13 + -1, iVar13 == 0)) {
              uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piStack_29c);
              (**(code **)((ulonglong)*(uint *)(*piStack_29c + 8) * 4))(uVar2);
              iVar13 = piVar15[2];
              if ((iVar13 == 0) || (piVar15[2] = iVar13 + -1, iVar13 == 0)) {
                uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar15);
                (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar2);
              }
            }
            piVar15 = piStack_2a4;
            if ((piStack_2a4 != (int *)0x0) &&
               (iVar13 = piStack_2a4[1], piStack_2a4[1] = iVar13 + -1, iVar13 == 0)) {
              uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piStack_2a4);
              (**(code **)((ulonglong)*(uint *)(*piStack_2a4 + 8) * 4))(uVar2);
              iVar13 = piVar15[2];
              if ((iVar13 == 0) || (piVar15[2] = iVar13 + -1, iVar13 == 0)) {
                uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar15);
                (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar2);
              }
            }
          }
        }
        else {
          bVar1 = false;
          if ((((pcVar12 != (char *)0x0) && (*pcVar12 == '\x01')) &&
              (bVar1 = false, uVar4 < *(uint *)(pcVar12 + 8))) && (*(int *)(pcVar12 + 4) != 0)) {
            dVar16 = unnamed_function_5753(*(int *)(pcVar12 + 4) + uVar4 * 0x78);
            bVar1 = 0.0 < dVar16;
          }
          uStack_3a4 = 5;
          uStack_3a8 = 0x1385be;
          uStack_598 = 0x5001385be;
          uVar5 = unnamed_function_7014(auStack_78,&uStack_598);
          iVar13 = unnamed_function_5749(uVar5);
          if (iVar13 == 0) {
            dVar16 = unnamed_function_5753(uVar5);
          }
          else {
            lVar11 = unnamed_function_5751(uVar5);
            dVar16 = (double)lVar11;
          }
          uVar5 = unnamed_function_5280(dVar16);
          uVar6 = unnamed_function_10324();
          uVar7 = unnamed_function_7012(uVar6,uVar5);
          iVar13 = unnamed_function_5754(uVar7);
          if (iVar13 == 0) {
            uStack_3b8 = uStack_3b8 & 0xffffffffffffff00;
            uStack_3b0 = uStack_3b0 & 0xffffff;
          }
          else {
            pcVar8 = (char *)unnamed_function_7012(uVar6,uVar5);
            cStack_2b5 = '\0';
            uStack_2c0 = uStack_2c0 & 0xffffff00;
            puVar14 = *(ulonglong **)(pcVar8 + 0x10);
            if (*pcVar8 != '\x03') {
              puVar14 = (ulonglong *)&uStack_2c0;
            }
            if (*(char *)((int)puVar14 + 0xb) < '\0') {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (&uStack_3b8,(uint)*puVar14,*(uint *)((int)puVar14 + 4));
            }
            else {
              uStack_3b0 = (uint)puVar14[1];
              uStack_3b8 = *puVar14;
            }
          }
          uVar5 = *(undefined4 *)(param1 + 0x74);
          iVar13 = *(int *)(param1 + 0x3c);
          uStack_128 = 0;
          _auStack_120 = ZEXT816(0);
          uStack_130 = 0x3ff0000000000000;
          uStack_138 = 1;
          auStack_140[0] = 0x14467c;
          uStack_100 = 0;
          uStack_108 = 3;
          uStack_110 = 0x137168;
          piStack_f4 = (int *)export::_Znwm(0x18);
          *(undefined1 *)((int)piStack_f4 + 0x17) = 7;
          *piStack_f4 = 0x174328;
          piStack_f4[1] = 0;
          piStack_f4[2] = 0;
          *(undefined1 *)((int)piStack_f4 + 0x13) = 0;
          _auStack_f0 = ZEXT816(0);
          piStack_f4[3] = iRam00137b79;
          *(uint *)((int)piStack_f4 + 0xf) = CONCAT31(uRam00137b7d,iRam00137b79._3_1_);
          aiStack_504[4] = 6;
          aiStack_504[3] = 0x13c477;
          piStack_f8 = piStack_f4 + 3;
          uStack_5a0 = 0x60013c477;
          pauVar9 = (undefined1 (*) [16])unnamed_function_7014(auStack_50,&uStack_5a0);
          aiStack_504[5] = 0x13ad0c;
          auStack_4e8 = *pauVar9;
          iVar18 = *(int *)(pauVar9[1] + 4);
          auStack_4d8 = *(undefined1 (*) [8])pauVar9[1];
          if (iVar18 != 0) {
            *(int *)(iVar18 + 4) = *(int *)(iVar18 + 4) + 1;
          }
          uStack_4d0 = *(undefined4 *)(pauVar9[1] + 8);
          piStack_4cc = *(int **)(pauVar9[1] + 0xc);
          if (piStack_4cc != (int *)0x0) {
            *(int *)((int)piStack_4cc + 4) = *(int *)((int)piStack_4cc + 4) + 1;
          }
          iVar18 = *(int *)(pauVar9[2] + 4);
          uStack_4c8 = *(undefined8 *)pauVar9[2];
          if (iVar18 != 0) {
            *(int *)(iVar18 + 4) = *(int *)(iVar18 + 4) + 1;
          }
          aiStack_504[2] = 5;
          aiStack_504[1] = 0x1379e0;
          uStack_5a8 = 0x5001379e0;
          pauVar9 = (undefined1 (*) [16])unnamed_function_7014(auStack_50,&uStack_5a8);
          uStack_4c0 = 0x13daef;
          auStack_4b8 = *pauVar9;
          puStack_4a4 = *(undefined4 **)(pauVar9[1] + 4);
          puStack_4a8 = *(undefined4 **)pauVar9[1];
          if (puStack_4a4 != (undefined4 *)0x0) {
            puStack_4a4[1] = puStack_4a4[1] + 1;
          }
          iVar18 = *(int *)(pauVar9[1] + 0xc);
          auStack_4a0._0_8_ = *(undefined8 *)(pauVar9[1] + 8);
          if (iVar18 != 0) {
            *(int *)(iVar18 + 4) = *(int *)(iVar18 + 4) + 1;
          }
          auStack_4a0._8_4_ = *(undefined4 *)pauVar9[2];
          auStack_4a0._12_4_ = *(undefined4 *)(pauVar9[2] + 4);
          if (auStack_4a0._12_4_ != 0) {
            *(int *)(auStack_4a0._12_4_ + 4) = *(int *)(auStack_4a0._12_4_ + 4) + 1;
          }
          auStack_440 = ZEXT816(0);
          _auStack_450 = ZEXT816(0);
          uStack_480 = 0;
          uStack_478 = 0;
          uStack_470 = 0;
          uStack_468 = 0;
          aiStack_504[0] = 5;
          uStack_508 = 0x1333c6;
          uStack_488 = 2;
          uStack_490 = 0x13b833;
          uStack_458 = 2;
          uStack_460 = 0x145ba8;
          uStack_5b0 = 0x5001333c6;
          uVar6 = unnamed_function_7014(auStack_50,&uStack_5b0);
          iVar18 = unnamed_function_5749(uVar6);
          if (iVar18 == 0) {
            dVar16 = unnamed_function_5753(uVar6);
          }
          else {
            lVar11 = unnamed_function_5751(uVar6);
            dVar16 = (double)lVar11;
          }
          iVar18 = unnamed_function_5280(dVar16);
          auStack_410 = ZEXT816(0);
          uStack_418 = 0;
          uStack_50c = 5;
          uStack_510 = 0x1333c6;
          uStack_428 = 2;
          uStack_430 = 0x13d233;
          dStack_420 = (double)iVar18;
          uStack_5b8 = 0x5001333c6;
          uVar6 = unnamed_function_7014(auStack_50,&uStack_5b8);
          iVar18 = unnamed_function_5749(uVar6);
          if (iVar18 == 0) {
            dVar16 = unnamed_function_5753(uVar6);
          }
          else {
            lVar11 = unnamed_function_5751(uVar6);
            dVar16 = (double)lVar11;
          }
          iVar18 = unnamed_function_5280(dVar16);
          auStack_3e0 = ZEXT816(0);
          uStack_3e8 = 0;
          uStack_3cc = 6;
          uStack_3f8 = 2;
          uStack_400 = 0x13d114;
          dStack_3f0 = (double)iVar18;
          piStack_3d0 = aiStack_504 + 5;
          uStack_5c0 = CONCAT44(6,piStack_3d0);
          uVar6 = (undefined4)((ulonglong)dVar16 >> 0x20);
          unnamed_function_5756(auStack_198,&uStack_5c0);
          uVar2 = uStack_178;
          uStack_2b8 = auStack_198[0];
          uStack_2b7 = auStack_198._1_2_;
          cStack_2b5 = auStack_198[3];
          uStack_2b4 = auStack_198._4_4_;
          uStack_2b0 = auStack_198._8_4_;
          piStack_2ac = auStack_198._12_4_;
          uStack_524 = 4;
          uStack_528 = 0x13a0d4;
          uStack_2c0 = 0x143884;
          uStack_2a8 = auStack_188._0_4_;
          piStack_2a4 = auStack_188._4_4_;
          uStack_2a0 = auStack_188._8_4_;
          piStack_29c = auStack_188._12_4_;
          uStack_178 = 0;
          uStack_298 = (undefined4)uVar2;
          piStack_294 = (int *)((ulonglong)uVar2 >> 0x20);
          uStack_5c8 = 0x40013a0d4;
          _auStack_188 = ZEXT816(0);
          uVar7 = unnamed_function_7014(auStack_78,&uStack_5c8);
          uVar7 = unnamed_function_7012(uVar7,1);
          dVar16 = unnamed_function_5753(uVar7);
          auStack_534[0] = auStack_534[0] & 0xffffff00;
          cStack_529 = '\0';
          uVar7 = 1;
          if (!bVar1) {
            uVar7 = 5;
          }
          unnamed_function_8287(&uStack_520,uVar7,dVar16,auStack_534);
          iVar18 = iStack_518;
          uVar2 = uStack_520;
          uStack_290 = 0x13a0d4;
          auStack_288._8_8_ = 0;
          auStack_288[0] = 3;
          iStack_518 = 0;
          uStack_520 = 0;
          puStack_274 = (undefined4 *)export::_Znwm(0x18);
          puStack_274[5] = iVar18;
          *(undefined8 *)(puStack_274 + 3) = uVar2;
          *puStack_274 = 0x174328;
          *(undefined8 *)(puStack_274 + 1) = 0;
          auStack_270 = ZEXT816(0);
          auStack_240 = ZEXT816(0);
          auStack_250 = ZEXT816(0x4050c00000000000);
          uStack_258 = 2;
          uStack_260 = 0x140e28;
          puStack_278 = puStack_274 + 3;
          auStack_3a0[0] = 0x141a8b;
          if ((int)uStack_3b0 < 0) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (&uStack_a8,(undefined4)uStack_3b8,uStack_3b8._4_4_);
          }
          else {
            uStack_a0 = uStack_3b0;
            uStack_a8 = uStack_3b8;
          }
          uStack_390 = 0;
          uStack_398 = 3;
          piStack_384 = (int *)export::_Znwm(0x18);
          *piStack_384 = 0x174328;
          piStack_384[1] = 0;
          piStack_384[2] = 0;
          _auStack_380 = ZEXT816(0);
          *(ulonglong *)(piStack_384 + 3) = uStack_a8;
          piStack_384[5] = uStack_a0;
          piStack_388 = piStack_384 + 3;
          uStack_360 = 0;
          uStack_368 = 3;
          uStack_370 = 0x139abc;
          piStack_354 = (int *)export::_Znwm(0x18);
          *(undefined1 *)((int)piStack_354 + 0x17) = 0;
          *piStack_354 = 0x174328;
          piStack_354[1] = 0;
          piStack_354[2] = 0;
          *(undefined1 *)(piStack_354 + 3) = 0;
          _auStack_350 = ZEXT816(0);
          piStack_358 = piStack_354 + 3;
          dVar16 = -1.0;
          if (bVar1) {
            uStack_540 = 5;
            uStack_544 = 0x143d1f;
            uStack_5d0 = 0x500143d1f;
            uVar6 = unnamed_function_7014(auStack_78,&uStack_5d0);
            iVar18 = unnamed_function_5749(uVar6);
            if (iVar18 == 0) {
              dVar16 = unnamed_function_5753(uVar6);
            }
            else {
              lVar11 = unnamed_function_5751(uVar6);
              dVar16 = (double)lVar11;
            }
            iVar18 = unnamed_function_5280(dVar16);
            uVar6 = (undefined4)((ulonglong)dVar16 >> 0x20);
            dVar16 = (double)iVar18;
          }
          _auStack_320 = ZEXT816(0);
          uStack_328 = 0;
          uStack_538 = 3;
          uStack_338 = 2;
          uStack_340 = 0x14329a;
          puStack_53c = auStack_3a0;
          uStack_5d8 = CONCAT44(3,puStack_53c);
          dStack_330 = dVar16;
          unnamed_function_5756(auStack_308,&uStack_5d8);
          uStack_208 = uStack_2e8;
          uStack_228 = auStack_308[0];
          uStack_227 = auStack_308._1_7_;
          uStack_220 = auStack_308._8_8_;
          uStack_230 = 0x139170;
          dStack_1f0 = 0.0;
          uStack_1f8 = 3;
          uStack_200 = 0x131aa8;
          uStack_218 = auStack_2f8._0_8_;
          uStack_210 = auStack_2f8._8_8_;
          uStack_2e8 = 0;
          _auStack_2f8 = ZEXT816(0);
          puVar10 = (undefined4 *)export::_Znwm(0x18);
          auStack_1b0 = ZEXT816(0);
          uStack_1b8 = 0;
          *(undefined1 *)((int)puVar10 + 0x17) = 0;
          *puVar10 = 0x174328;
          *(undefined8 *)(puVar10 + 1) = 0;
          *(undefined1 *)(puVar10 + 3) = 0;
          auStack_1e0 = ZEXT816(0);
          uStack_3c4 = 6;
          dStack_1c0 = 1.0;
          uStack_1c8 = 2;
          uStack_1d0 = 0x148500;
          uStack_1e8 = CONCAT44(puVar10,puVar10 + 3);
          puStack_3c8 = (undefined8 *)&uStack_2c0;
          uStack_5e0 = CONCAT44(6,puStack_3c8);
          unnamed_function_5756(auStack_168,&uStack_5e0);
          uStack_b8 = uStack_148;
          auStack_d8 = auStack_168;
          uStack_3bc = 3;
          uStack_e0 = 0x147e89;
          _auStack_c8 = _auStack_158;
          uStack_148 = 0;
          puStack_3c0 = auStack_140;
          uStack_5e8 = CONCAT44(3,puStack_3c0);
          _auStack_158 = ZEXT816(0);
          unnamed_function_5756(&uStack_a8,&uStack_5e8);
          uVar2 = CONCAT44(uVar6,uVar5);
          unnamed_function_12909(uVar5,iVar13 + param2 * 0xc,&uStack_a8);
          piVar15 = piStack_84;
          if ((piStack_84 != (int *)0x0) &&
             (iVar13 = piStack_84[1], piStack_84[1] = iVar13 + -1, iVar13 == 0)) {
            uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piStack_84);
            (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(uVar2);
            iVar13 = piVar15[2];
            if ((iVar13 == 0) || (piVar15[2] = iVar13 + -1, iVar13 == 0)) {
              uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar15);
              (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar2);
            }
          }
          piVar15 = piStack_8c;
          if ((piStack_8c != (int *)0x0) &&
             (iVar13 = piStack_8c[1], piStack_8c[1] = iVar13 + -1, iVar13 == 0)) {
            uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piStack_8c);
            (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(uVar2);
            iVar13 = piVar15[2];
            if ((iVar13 == 0) || (piVar15[2] = iVar13 + -1, iVar13 == 0)) {
              uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar15);
              (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar2);
            }
          }
          piVar15 = piStack_94;
          if ((piStack_94 != (int *)0x0) &&
             (iVar13 = piStack_94[1], piStack_94[1] = iVar13 + -1, iVar13 == 0)) {
            uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piStack_94);
            (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(uVar2);
            iVar13 = piVar15[2];
            if ((iVar13 == 0) || (piVar15[2] = iVar13 + -1, iVar13 == 0)) {
              uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar15);
              (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar2);
            }
          }
          piVar15 = uStack_b8._4_4_;
          if ((uStack_b8._4_4_ != (int *)0x0) &&
             (iVar13 = uStack_b8._4_4_[1], uStack_b8._4_4_[1] = iVar13 + -1, iVar13 == 0)) {
            uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),uStack_b8._4_4_);
            (**(code **)((ulonglong)*(uint *)(*uStack_b8._4_4_ + 8) * 4))(uVar2);
            iVar13 = piVar15[2];
            if ((iVar13 == 0) || (piVar15[2] = iVar13 + -1, iVar13 == 0)) {
              uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar15);
              (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar2);
            }
          }
          piVar15 = piStack_bc;
          if ((piStack_bc != (int *)0x0) &&
             (iVar13 = piStack_bc[1], piStack_bc[1] = iVar13 + -1, iVar13 == 0)) {
            uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piStack_bc);
            (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(uVar2);
            iVar13 = piVar15[2];
            if ((iVar13 == 0) || (piVar15[2] = iVar13 + -1, iVar13 == 0)) {
              uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar15);
              (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar2);
            }
          }
          uVar5 = auStack_c8._4_4_;
          if (((int *)auStack_c8._4_4_ != (int *)0x0) &&
             (iVar13 = *(int *)(auStack_c8._4_4_ + 4), *(int *)(auStack_c8._4_4_ + 4) = iVar13 + -1,
             iVar13 == 0)) {
            uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),auStack_c8._4_4_);
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c8._4_4_ + 8) * 4))(uVar2);
            iVar13 = *(int *)(uVar5 + 8);
            if ((iVar13 == 0) || (*(int *)(uVar5 + 8) = iVar13 + -1, iVar13 == 0)) {
              uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),uVar5);
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar2);
            }
          }
          piVar15 = piStack_e4;
          if ((piStack_e4 != (int *)0x0) &&
             (iVar13 = piStack_e4[1], piStack_e4[1] = iVar13 + -1, iVar13 == 0)) {
            uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piStack_e4);
            (**(code **)((ulonglong)*(uint *)(*piStack_e4 + 8) * 4))(uVar2);
            iVar13 = piVar15[2];
            if ((iVar13 == 0) || (piVar15[2] = iVar13 + -1, iVar13 == 0)) {
              uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar15);
              (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar2);
            }
          }
          uVar5 = auStack_f0._4_4_;
          if (((int *)auStack_f0._4_4_ != (int *)0x0) &&
             (iVar13 = *(int *)(auStack_f0._4_4_ + 4), *(int *)(auStack_f0._4_4_ + 4) = iVar13 + -1,
             iVar13 == 0)) {
            uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),auStack_f0._4_4_);
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_f0._4_4_ + 8) * 4))(uVar2);
            iVar13 = *(int *)(uVar5 + 8);
            if ((iVar13 == 0) || (*(int *)(uVar5 + 8) = iVar13 + -1, iVar13 == 0)) {
              uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),uVar5);
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar2);
            }
          }
          piVar15 = piStack_f4;
          if ((piStack_f4 != (int *)0x0) &&
             (iVar13 = piStack_f4[1], piStack_f4[1] = iVar13 + -1, iVar13 == 0)) {
            uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piStack_f4);
            (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 8) * 4))(uVar2);
            iVar13 = piVar15[2];
            if ((iVar13 == 0) || (piVar15[2] = iVar13 + -1, iVar13 == 0)) {
              uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar15);
              (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar2);
            }
          }
          piVar15 = piStack_114;
          if ((piStack_114 != (int *)0x0) &&
             (iVar13 = piStack_114[1], piStack_114[1] = iVar13 + -1, iVar13 == 0)) {
            uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piStack_114);
            (**(code **)((ulonglong)*(uint *)(*piStack_114 + 8) * 4))(uVar2);
            iVar13 = piVar15[2];
            if ((iVar13 == 0) || (piVar15[2] = iVar13 + -1, iVar13 == 0)) {
              uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar15);
              (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar2);
            }
          }
          uVar5 = auStack_120._4_4_;
          if (((int *)auStack_120._4_4_ != (int *)0x0) &&
             (iVar13 = *(int *)(auStack_120._4_4_ + 4),
             *(int *)(auStack_120._4_4_ + 4) = iVar13 + -1, iVar13 == 0)) {
            uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),auStack_120._4_4_);
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_120._4_4_ + 8) * 4))(uVar2);
            iVar13 = *(int *)(uVar5 + 8);
            if ((iVar13 == 0) || (*(int *)(uVar5 + 8) = iVar13 + -1, iVar13 == 0)) {
              uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),uVar5);
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar2);
            }
          }
          piVar15 = uStack_128._4_4_;
          if ((uStack_128._4_4_ != (int *)0x0) &&
             (iVar13 = uStack_128._4_4_[1], uStack_128._4_4_[1] = iVar13 + -1, iVar13 == 0)) {
            uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),uStack_128._4_4_);
            (**(code **)((ulonglong)*(uint *)(*uStack_128._4_4_ + 8) * 4))(uVar2);
            iVar13 = piVar15[2];
            if ((iVar13 == 0) || (piVar15[2] = iVar13 + -1, iVar13 == 0)) {
              uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar15);
              (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar2);
            }
          }
          piVar15 = uStack_148._4_4_;
          if ((uStack_148._4_4_ != (int *)0x0) &&
             (iVar13 = uStack_148._4_4_[1], uStack_148._4_4_[1] = iVar13 + -1, iVar13 == 0)) {
            uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),uStack_148._4_4_);
            (**(code **)((ulonglong)*(uint *)(*uStack_148._4_4_ + 8) * 4))(uVar2);
            iVar13 = piVar15[2];
            if ((iVar13 == 0) || (piVar15[2] = iVar13 + -1, iVar13 == 0)) {
              uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar15);
              (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar2);
            }
          }
          piVar15 = piStack_14c;
          if ((piStack_14c != (int *)0x0) &&
             (iVar13 = piStack_14c[1], piStack_14c[1] = iVar13 + -1, iVar13 == 0)) {
            uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piStack_14c);
            (**(code **)((ulonglong)*(uint *)(*piStack_14c + 8) * 4))(uVar2);
            iVar13 = piVar15[2];
            if ((iVar13 == 0) || (piVar15[2] = iVar13 + -1, iVar13 == 0)) {
              uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar15);
              (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar2);
            }
          }
          uVar5 = auStack_158._4_4_;
          if (((int *)auStack_158._4_4_ != (int *)0x0) &&
             (iVar13 = *(int *)(auStack_158._4_4_ + 4),
             *(int *)(auStack_158._4_4_ + 4) = iVar13 + -1, iVar13 == 0)) {
            uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),auStack_158._4_4_);
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_158._4_4_ + 8) * 4))(uVar2);
            iVar13 = *(int *)(uVar5 + 8);
            if ((iVar13 == 0) || (*(int *)(uVar5 + 8) = iVar13 + -1, iVar13 == 0)) {
              uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),uVar5);
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar2);
            }
          }
          iVar13 = 0x120;
          do {
            piVar15 = *(int **)((int)aiStack_2d4 + iVar13 + 0x10);
            if ((piVar15 != (int *)0x0) &&
               (iVar18 = piVar15[1], piVar15[1] = iVar18 + -1, iVar18 == 0)) {
              uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar15);
              (**(code **)((ulonglong)*(uint *)(*piVar15 + 8) * 4))(uVar2);
              iVar18 = piVar15[2];
              if ((iVar18 == 0) || (piVar15[2] = iVar18 + -1, iVar18 == 0)) {
                uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar15);
                (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar2);
              }
            }
            piVar15 = *(int **)((int)aiStack_2d4 + iVar13 + 8);
            if ((piVar15 != (int *)0x0) &&
               (iVar18 = piVar15[1], piVar15[1] = iVar18 + -1, iVar18 == 0)) {
              uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar15);
              (**(code **)((ulonglong)*(uint *)(*piVar15 + 8) * 4))(uVar2);
              iVar18 = piVar15[2];
              if ((iVar18 == 0) || (piVar15[2] = iVar18 + -1, iVar18 == 0)) {
                uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar15);
                (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar2);
              }
            }
            piVar15 = *(int **)((int)aiStack_2d4 + iVar13);
            if ((piVar15 != (int *)0x0) &&
               (iVar18 = piVar15[1], piVar15[1] = iVar18 + -1, iVar18 == 0)) {
              uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar15);
              (**(code **)((ulonglong)*(uint *)(*piVar15 + 8) * 4))(uVar2);
              iVar18 = piVar15[2];
              if ((iVar18 == 0) || (piVar15[2] = iVar18 + -1, iVar18 == 0)) {
                uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar15);
                (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar2);
              }
            }
            iVar13 = iVar13 + -0x30;
          } while (iVar13 != 0);
          piVar15 = uStack_2e8._4_4_;
          if ((uStack_2e8._4_4_ != (int *)0x0) &&
             (iVar13 = uStack_2e8._4_4_[1], uStack_2e8._4_4_[1] = iVar13 + -1, iVar13 == 0)) {
            uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),uStack_2e8._4_4_);
            (**(code **)((ulonglong)*(uint *)(*uStack_2e8._4_4_ + 8) * 4))(uVar2);
            iVar13 = piVar15[2];
            if ((iVar13 == 0) || (piVar15[2] = iVar13 + -1, iVar13 == 0)) {
              uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar15);
              (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar2);
            }
          }
          piVar15 = piStack_2ec;
          if ((piStack_2ec != (int *)0x0) &&
             (iVar13 = piStack_2ec[1], piStack_2ec[1] = iVar13 + -1, iVar13 == 0)) {
            uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piStack_2ec);
            (**(code **)((ulonglong)*(uint *)(*piStack_2ec + 8) * 4))(uVar2);
            iVar13 = piVar15[2];
            if ((iVar13 == 0) || (piVar15[2] = iVar13 + -1, iVar13 == 0)) {
              uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar15);
              (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar2);
            }
          }
          uVar5 = auStack_2f8._4_4_;
          if (((int *)auStack_2f8._4_4_ != (int *)0x0) &&
             (iVar13 = *(int *)(auStack_2f8._4_4_ + 4),
             *(int *)(auStack_2f8._4_4_ + 4) = iVar13 + -1, iVar13 == 0)) {
            uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),auStack_2f8._4_4_);
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_2f8._4_4_ + 8) * 4))(uVar2);
            iVar13 = *(int *)(uVar5 + 8);
            if ((iVar13 == 0) || (*(int *)(uVar5 + 8) = iVar13 + -1, iVar13 == 0)) {
              uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),uVar5);
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar2);
            }
          }
          piVar15 = piStack_314;
          if ((piStack_314 != (int *)0x0) &&
             (iVar13 = piStack_314[1], piStack_314[1] = iVar13 + -1, iVar13 == 0)) {
            uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piStack_314);
            (**(code **)((ulonglong)*(uint *)(*piStack_314 + 8) * 4))(uVar2);
            iVar13 = piVar15[2];
            if ((iVar13 == 0) || (piVar15[2] = iVar13 + -1, iVar13 == 0)) {
              uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar15);
              (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar2);
            }
          }
          uVar5 = auStack_320._4_4_;
          if (((int *)auStack_320._4_4_ != (int *)0x0) &&
             (iVar13 = *(int *)(auStack_320._4_4_ + 4),
             *(int *)(auStack_320._4_4_ + 4) = iVar13 + -1, iVar13 == 0)) {
            uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),auStack_320._4_4_);
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_320._4_4_ + 8) * 4))(uVar2);
            iVar13 = *(int *)(uVar5 + 8);
            if ((iVar13 == 0) || (*(int *)(uVar5 + 8) = iVar13 + -1, iVar13 == 0)) {
              uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),uVar5);
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar2);
            }
          }
          piVar15 = uStack_328._4_4_;
          if ((uStack_328._4_4_ != (int *)0x0) &&
             (iVar13 = uStack_328._4_4_[1], uStack_328._4_4_[1] = iVar13 + -1, iVar13 == 0)) {
            uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),uStack_328._4_4_);
            (**(code **)((ulonglong)*(uint *)(*uStack_328._4_4_ + 8) * 4))(uVar2);
            iVar13 = piVar15[2];
            if ((iVar13 == 0) || (piVar15[2] = iVar13 + -1, iVar13 == 0)) {
              uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar15);
              (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar2);
            }
          }
          piVar15 = piStack_344;
          if ((piStack_344 != (int *)0x0) &&
             (iVar13 = piStack_344[1], piStack_344[1] = iVar13 + -1, iVar13 == 0)) {
            uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piStack_344);
            (**(code **)((ulonglong)*(uint *)(*piStack_344 + 8) * 4))(uVar2);
            iVar13 = piVar15[2];
            if ((iVar13 == 0) || (piVar15[2] = iVar13 + -1, iVar13 == 0)) {
              uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar15);
              (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar2);
            }
          }
          uVar5 = auStack_350._4_4_;
          if (((int *)auStack_350._4_4_ != (int *)0x0) &&
             (iVar13 = *(int *)(auStack_350._4_4_ + 4),
             *(int *)(auStack_350._4_4_ + 4) = iVar13 + -1, iVar13 == 0)) {
            uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),auStack_350._4_4_);
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_350._4_4_ + 8) * 4))(uVar2);
            iVar13 = *(int *)(uVar5 + 8);
            if ((iVar13 == 0) || (*(int *)(uVar5 + 8) = iVar13 + -1, iVar13 == 0)) {
              uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),uVar5);
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar2);
            }
          }
          piVar15 = piStack_354;
          if ((piStack_354 != (int *)0x0) &&
             (iVar13 = piStack_354[1], piStack_354[1] = iVar13 + -1, iVar13 == 0)) {
            uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piStack_354);
            (**(code **)((ulonglong)*(uint *)(*piStack_354 + 8) * 4))(uVar2);
            iVar13 = piVar15[2];
            if ((iVar13 == 0) || (piVar15[2] = iVar13 + -1, iVar13 == 0)) {
              uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar15);
              (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar2);
            }
          }
          piVar15 = piStack_374;
          if ((piStack_374 != (int *)0x0) &&
             (iVar13 = piStack_374[1], piStack_374[1] = iVar13 + -1, iVar13 == 0)) {
            uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piStack_374);
            (**(code **)((ulonglong)*(uint *)(*piStack_374 + 8) * 4))(uVar2);
            iVar13 = piVar15[2];
            if ((iVar13 == 0) || (piVar15[2] = iVar13 + -1, iVar13 == 0)) {
              uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar15);
              (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar2);
            }
          }
          uVar5 = auStack_380._4_4_;
          if (((int *)auStack_380._4_4_ != (int *)0x0) &&
             (iVar13 = *(int *)(auStack_380._4_4_ + 4),
             *(int *)(auStack_380._4_4_ + 4) = iVar13 + -1, iVar13 == 0)) {
            uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),auStack_380._4_4_);
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_380._4_4_ + 8) * 4))(uVar2);
            iVar13 = *(int *)(uVar5 + 8);
            if ((iVar13 == 0) || (*(int *)(uVar5 + 8) = iVar13 + -1, iVar13 == 0)) {
              uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),uVar5);
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar2);
            }
          }
          piVar15 = piStack_384;
          if ((piStack_384 != (int *)0x0) &&
             (iVar13 = piStack_384[1], piStack_384[1] = iVar13 + -1, iVar13 == 0)) {
            uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piStack_384);
            (**(code **)((ulonglong)*(uint *)(*piStack_384 + 8) * 4))(uVar2);
            iVar13 = piVar15[2];
            if ((iVar13 == 0) || (piVar15[2] = iVar13 + -1, iVar13 == 0)) {
              uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar15);
              (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar2);
            }
          }
          if (iStack_518 < 0) {
            uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),(undefined4)uStack_520);
            unnamed_function_14769((undefined4)uStack_520);
          }
          if (cStack_529 < '\0') {
            uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),auStack_534[0]);
            unnamed_function_14769(auStack_534[0]);
          }
          piVar15 = uStack_178._4_4_;
          if ((uStack_178._4_4_ != (int *)0x0) &&
             (iVar13 = uStack_178._4_4_[1], uStack_178._4_4_[1] = iVar13 + -1, iVar13 == 0)) {
            uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),uStack_178._4_4_);
            (**(code **)((ulonglong)*(uint *)(*uStack_178._4_4_ + 8) * 4))(uVar2);
            iVar13 = piVar15[2];
            if ((iVar13 == 0) || (piVar15[2] = iVar13 + -1, iVar13 == 0)) {
              uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar15);
              (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar2);
            }
          }
          piVar15 = piStack_17c;
          if ((piStack_17c != (int *)0x0) &&
             (iVar13 = piStack_17c[1], piStack_17c[1] = iVar13 + -1, iVar13 == 0)) {
            uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piStack_17c);
            (**(code **)((ulonglong)*(uint *)(*piStack_17c + 8) * 4))(uVar2);
            iVar13 = piVar15[2];
            if ((iVar13 == 0) || (piVar15[2] = iVar13 + -1, iVar13 == 0)) {
              uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar15);
              (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar2);
            }
          }
          uVar5 = auStack_188._4_4_;
          if (((int *)auStack_188._4_4_ != (int *)0x0) &&
             (iVar13 = *(int *)(auStack_188._4_4_ + 4),
             *(int *)(auStack_188._4_4_ + 4) = iVar13 + -1, iVar13 == 0)) {
            uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),auStack_188._4_4_);
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_188._4_4_ + 8) * 4))(uVar2);
            iVar13 = *(int *)(uVar5 + 8);
            if ((iVar13 == 0) || (*(int *)(uVar5 + 8) = iVar13 + -1, iVar13 == 0)) {
              uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),uVar5);
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar2);
            }
          }
          iVar13 = 0x120;
          do {
            piVar15 = *(int **)((int)aiStack_504 + iVar13 + 0x10);
            if ((piVar15 != (int *)0x0) &&
               (iVar18 = piVar15[1], piVar15[1] = iVar18 + -1, iVar18 == 0)) {
              uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar15);
              (**(code **)((ulonglong)*(uint *)(*piVar15 + 8) * 4))(uVar2);
              iVar18 = piVar15[2];
              if ((iVar18 == 0) || (piVar15[2] = iVar18 + -1, iVar18 == 0)) {
                uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar15);
                (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar2);
              }
            }
            piVar15 = *(int **)((int)aiStack_504 + iVar13 + 8);
            if ((piVar15 != (int *)0x0) &&
               (iVar18 = piVar15[1], piVar15[1] = iVar18 + -1, iVar18 == 0)) {
              uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar15);
              (**(code **)((ulonglong)*(uint *)(*piVar15 + 8) * 4))(uVar2);
              iVar18 = piVar15[2];
              if ((iVar18 == 0) || (piVar15[2] = iVar18 + -1, iVar18 == 0)) {
                uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar15);
                (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar2);
              }
            }
            piVar15 = *(int **)((int)aiStack_504 + iVar13);
            if ((piVar15 != (int *)0x0) &&
               (iVar18 = piVar15[1], piVar15[1] = iVar18 + -1, iVar18 == 0)) {
              uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar15);
              (**(code **)((ulonglong)*(uint *)(*piVar15 + 8) * 4))(uVar2);
              iVar18 = piVar15[2];
              if ((iVar18 == 0) || (piVar15[2] = iVar18 + -1, iVar18 == 0)) {
                uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar15);
                (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar2);
              }
            }
            iVar13 = iVar13 + -0x30;
          } while (iVar13 != 0);
          if ((int)uStack_3b0 < 0) {
            uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),(undefined4)uStack_3b8);
            unnamed_function_14769((undefined4)uStack_3b8);
          }
        }
        piVar15 = uStack_58._4_4_;
        if ((uStack_58._4_4_ != (int *)0x0) &&
           (iVar13 = uStack_58._4_4_[1], uStack_58._4_4_[1] = iVar13 + -1, iVar13 == 0)) {
          uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),uStack_58._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_58._4_4_ + 8) * 4))(uVar2);
          iVar13 = piVar15[2];
          if ((iVar13 == 0) || (piVar15[2] = iVar13 + -1, iVar13 == 0)) {
            uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar15);
            (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar2);
          }
        }
        piVar15 = piStack_5c;
        if ((piStack_5c != (int *)0x0) &&
           (iVar13 = piStack_5c[1], piStack_5c[1] = iVar13 + -1, iVar13 == 0)) {
          uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piStack_5c);
          (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(uVar2);
          iVar13 = piVar15[2];
          if ((iVar13 == 0) || (piVar15[2] = iVar13 + -1, iVar13 == 0)) {
            uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar15);
            (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar2);
          }
        }
        uVar5 = auStack_68._4_4_;
        if (((int *)auStack_68._4_4_ != (int *)0x0) &&
           (iVar13 = *(int *)(auStack_68._4_4_ + 4), *(int *)(auStack_68._4_4_ + 4) = iVar13 + -1,
           iVar13 == 0)) {
          uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),auStack_68._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_68._4_4_ + 8) * 4))(uVar2);
          iVar13 = *(int *)(uVar5 + 8);
          if ((iVar13 == 0) || (*(int *)(uVar5 + 8) = iVar13 + -1, iVar13 == 0)) {
            uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),uVar5);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar2);
          }
        }
        uVar5 = (undefined4)((ulonglong)uVar2 >> 0x20);
        param2 = param2 + 1;
      } while (param2 < *(uint *)(param1 + 0x40));
    }
    if ((piStack_2c != (int *)0x0) &&
       (iVar13 = piStack_2c[1], piStack_2c[1] = iVar13 + -1, iVar13 == 0)) {
      uVar2 = CONCAT44(uVar5,piStack_2c);
      (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(uVar2);
      uVar5 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar13 = piStack_2c[2];
      if ((iVar13 == 0) || (piStack_2c[2] = iVar13 + -1, iVar13 == 0)) {
        uVar2 = CONCAT44(uVar5,piStack_2c);
        (**(code **)((ulonglong)*(uint *)(*piStack_2c + 0x10) * 4))(uVar2);
        uVar5 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    if ((piStack_34 != (int *)0x0) &&
       (iVar13 = piStack_34[1], piStack_34[1] = iVar13 + -1, iVar13 == 0)) {
      uVar2 = CONCAT44(uVar5,piStack_34);
      (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(uVar2);
      uVar5 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar13 = piStack_34[2];
      if ((iVar13 == 0) || (piStack_34[2] = iVar13 + -1, iVar13 == 0)) {
        uVar2 = CONCAT44(uVar5,piStack_34);
        (**(code **)((ulonglong)*(uint *)(*piStack_34 + 0x10) * 4))(uVar2);
        uVar5 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    if ((piStack_3c != (int *)0x0) &&
       (iVar13 = piStack_3c[1], piStack_3c[1] = iVar13 + -1, iVar13 == 0)) {
      uVar2 = CONCAT44(uVar5,piStack_3c);
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(uVar2);
      uVar5 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar13 = piStack_3c[2];
      if ((iVar13 == 0) || (piStack_3c[2] = iVar13 + -1, iVar13 == 0)) {
        uVar2 = CONCAT44(uVar5,piStack_3c);
        (**(code **)((ulonglong)*(uint *)(*piStack_3c + 0x10) * 4))(uVar2);
        uVar5 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    if ((piStack_4 != (int *)0x0) &&
       (iVar13 = piStack_4[1], piStack_4[1] = iVar13 + -1, iVar13 == 0)) {
      uVar2 = CONCAT44(uVar5,piStack_4);
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar2);
      uVar5 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar13 = piStack_4[2];
      if ((iVar13 == 0) || (piStack_4[2] = iVar13 + -1, iVar13 == 0)) {
        uVar2 = CONCAT44(uVar5,piStack_4);
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(uVar2);
        uVar5 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    if ((piStack_c != (int *)0x0) &&
       (iVar13 = piStack_c[1], piStack_c[1] = iVar13 + -1, iVar13 == 0)) {
      uVar2 = CONCAT44(uVar5,piStack_c);
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar2);
      uVar5 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar13 = piStack_c[2];
      if ((iVar13 == 0) || (piStack_c[2] = iVar13 + -1, iVar13 == 0)) {
        uVar2 = CONCAT44(uVar5,piStack_c);
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(uVar2);
        uVar5 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    if ((piStack_14 != (int *)0x0) &&
       (iVar13 = piStack_14[1], piStack_14[1] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(CONCAT44(uVar5,piStack_14));
      iVar13 = piStack_14[2];
      if ((iVar13 == 0) || (piStack_14[2] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
      }
    }
  }
  return;
}



/* F9321   WASM index 9321  Address 0x80913226 */

void unnamed_function_9321(int param1)

{
  double dVar1;
  int iVar2;
  uint uVar3;
  undefined8 *puVar4;
  longlong lVar5;
  undefined4 param1_00;
  int iVar6;
  double dVar7;
  undefined4 auStack_28 [2];
  char cStack_1d;
  undefined4 auStack_1c [2];
  char cStack_11;
  undefined8 uStack_10;
  int iStack_8;
  
  if ((*(int *)(param1 + 0x78) != 0) && (*(char *)(*(int *)(param1 + 0x78) + 0x182) == '\x01')) {
    if (iRam001f541c == 0) {
      iVar6 = 0;
    }
    else {
      iVar6 = *(int *)(iRam001f541c + 0x26c);
    }
    if (iVar6 == 0) {
      dVar7 = 0.0;
    }
    else {
      iVar6 = iVar6 + 0x540;
      iVar2 = unnamed_function_5749(iVar6);
      if (iVar2 == 0) {
        dVar7 = unnamed_function_5753(iVar6);
      }
      else {
        lVar5 = unnamed_function_5751(iVar6);
        dVar7 = (double)lVar5;
      }
      uVar3 = unnamed_function_5280(dVar7);
      if ((int)uVar3 < 1) {
        uVar3 = 0;
      }
      dVar7 = (double)uVar3;
    }
    dVar1 = 100000000.0;
    iVar6 = 0;
    do {
      param1_00 = *(undefined4 *)(param1 + 0x78);
      export::_ZNSt3__29to_stringEi(auStack_1c,iVar6);
      puVar4 = (undefined8 *)
               export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                         (auStack_1c,0,0x167404,6);
      iStack_8 = *(int *)(puVar4 + 1);
      uStack_10 = *puVar4;
      *puVar4 = 0;
      *(undefined4 *)(puVar4 + 1) = 0;
      unnamed_function_5760(auStack_28,FLOOR(dVar7 / dVar1));
      unnamed_function_11123(param1_00,&uStack_10,auStack_28);
      if (cStack_1d < '\0') {
        unnamed_function_14769(auStack_28[0]);
      }
      if (iStack_8 < 0) {
        unnamed_function_14769((undefined4)uStack_10);
      }
      if (cStack_11 < '\0') {
        unnamed_function_14769(auStack_1c[0]);
      }
      dVar7 = dVar7 - FLOOR(dVar7 / dVar1) * dVar1;
      dVar1 = dVar1 / 10.0;
      iVar6 = iVar6 + 1;
    } while (iVar6 != 9);
  }
  return;
}



/* F9322   WASM index 9322  Address 0x8091338f */

void unnamed_function_9322(int param1)

{
  int param1_00;
  
  param1_00 = *(int *)(param1 + 0x78);
  if ((param1_00 != 0) && (*(char *)(param1_00 + 0x182) == '\x01')) {
    unnamed_function_11129(param1_00);
    unnamed_function_9320(param1);
    unnamed_function_9321(param1);
  }
  return;
}



/* F9323   WASM index 9323  Address 0x809133bc */

void unnamed_function_9323(int param1)

{
  ulonglong uVar1;
  undefined8 uStack_10;
  undefined1 uStack_8;
  char cStack_5;
  
  uVar1 = (ulonglong)uStack_10 >> 0x20;
  uStack_10 = CONCAT44((uint)uVar1 & 0xffffff00,0x64697267);
  cStack_5 = '\x04';
  unnamed_function_11124(*(undefined4 *)(param1 + 0x78),&uStack_10);
  if (cStack_5 < '\0') {
    unnamed_function_14769((undefined4)uStack_10);
  }
  uStack_8 = 0;
  uStack_10 = 0x646972476f6e616e;
  cStack_5 = '\b';
  unnamed_function_11124(*(undefined4 *)(param1 + 0x78),&uStack_10);
  if (cStack_5 < '\0') {
    unnamed_function_14769((undefined4)uStack_10);
  }
  return;
}



/* F9324   WASM index 9324  Address 0x8091344f */

void unnamed_function_9324(int param1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 in_register_20000004;
  undefined8 uVar3;
  double dVar4;
  int iVar5;
  double param1_00;
  undefined8 uStack_68;
  undefined4 auStack_60 [2];
  undefined1 uStack_58;
  double dStack_50;
  undefined8 uStack_48;
  undefined1 auStack_40 [12];
  int *piStack_34;
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  dStack_50 = 0.0;
  iVar5 = *(int *)(param1 + 0x78);
  if ((iVar5 != 0) && (*(char *)(iVar5 + 0x182) == '\x01')) {
    if (*(double *)(param1 + 0x50) < 1.0) {
      param1_00 = *(double *)(param1 + 0x50) * -1.5707963267948966;
      dVar4 = unnamed_function_14710(param1_00);
      in_register_20000004 = (undefined4)((ulonglong)param1_00 >> 0x20);
      dStack_50 = (dVar4 + 1.0) * 435.0;
    }
    uStack_2c = 1;
    uStack_48 = 0;
    uStack_58 = 2;
    auStack_60[0] = 0x12f07f;
    _auStack_40 = ZEXT816(0);
    puStack_30 = auStack_60;
    uStack_68 = CONCAT44(1,puStack_30);
    unnamed_function_5756(auStack_28,&uStack_68);
    unnamed_function_11125(iVar5,auStack_28);
    if ((piStack_4 != (int *)0x0) && (iVar5 = piStack_4[1], piStack_4[1] = iVar5 + -1, iVar5 == 0))
    {
      uVar3 = CONCAT44(in_register_20000004,piStack_4);
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piStack_4[2];
      if ((iVar5 == 0) || (piStack_4[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(in_register_20000004,piStack_4);
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(uVar3);
        in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    if ((piStack_c != (int *)0x0) && (iVar5 = piStack_c[1], piStack_c[1] = iVar5 + -1, iVar5 == 0))
    {
      uVar3 = CONCAT44(in_register_20000004,piStack_c);
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piStack_c[2];
      if ((iVar5 == 0) || (piStack_c[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(in_register_20000004,piStack_c);
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(uVar3);
        in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    if ((piStack_14 != (int *)0x0) &&
       (iVar5 = piStack_14[1], piStack_14[1] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,piStack_14);
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piStack_14[2];
      if ((iVar5 == 0) || (piStack_14[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(in_register_20000004,piStack_14);
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(uVar3);
        in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar1 = piStack_34;
    if ((piStack_34 != (int *)0x0) &&
       (iVar5 = piStack_34[1], piStack_34[1] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,piStack_34);
      (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(in_register_20000004,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
        in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    uVar2 = auStack_40._4_4_;
    if (((int *)auStack_40._4_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_40._4_4_ + 4), *(int *)(auStack_40._4_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,auStack_40._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_40._4_4_ + 8) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = *(int *)(uVar2 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar2 + 8) = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(in_register_20000004,uVar2);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar3);
        in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar1 = uStack_48._4_4_;
    if ((uStack_48._4_4_ != (int *)0x0) &&
       (iVar5 = uStack_48._4_4_[1], uStack_48._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_48._4_4_ + 8) * 4))
                (CONCAT44(in_register_20000004,uStack_48._4_4_));
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
  }
  return;
}



/* F9325   WASM index 9325  Address 0x8091371f */

void unnamed_function_9325(undefined4 *param1,int param2)

{
  char cVar1;
  byte bVar2;
  bool bVar3;
  undefined1 auVar4 [16];
  int *piVar5;
  int *piVar6;
  int iVar7;
  undefined4 in_register_20000004;
  undefined8 uVar8;
  int iVar9;
  int iVar10;
  char *pcVar11;
  undefined1 (*pauVar12) [16];
  undefined4 uVar13;
  undefined4 uVar14;
  uint uVar15;
  longlong lVar16;
  double dVar17;
  longlong *plVar18;
  longlong *plVar19;
  int *piVar20;
  int iVar21;
  undefined1 (*pauVar22) [16];
  int iVar23;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined8 uStack_150;
  undefined8 uStack_148;
  int iStack_140;
  undefined4 uStack_13c;
  double dStack_138;
  undefined4 uStack_12c;
  int iStack_128;
  undefined1 (*pauStack_124) [16];
  undefined1 (**ppauStack_120) [16];
  int *piStack_11c;
  undefined4 *puStack_118;
  undefined1 auStack_110 [16];
  undefined1 auStack_100 [16];
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined4 auStack_d8 [2];
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined1 auStack_c0 [12];
  int *piStack_b4;
  undefined1 uStack_b0;
  double dStack_a8;
  undefined8 uStack_a0;
  undefined1 auStack_98 [12];
  int *piStack_8c;
  undefined4 *puStack_88;
  undefined4 uStack_84;
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [16];
  undefined8 uStack_60;
  undefined1 auStack_58 [20];
  int *piStack_44;
  int *piStack_3c;
  int *piStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  uVar8 = CONCAT44(in_register_20000004,auStack_28);
  (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 0x40) * 4))(uVar8,(int *)*param1,1,param2);
  uVar13 = (undefined4)((ulonglong)uVar8 >> 0x20);
  iVar9 = unnamed_function_5754(auStack_28);
  if (iVar9 == 0) goto code_r0x809141f1;
  plVar18 = (longlong *)(param1 + 0x16);
  bVar3 = -1 < *(char *)((int)param1 + 99);
  iVar9 = param1[0x17];
  if (bVar3) {
    iVar9 = (int)*(char *)((int)param1 + 99);
  }
  if (iVar9 == 6) {
    plVar19 = *(longlong **)plVar18;
    if (bVar3) {
      plVar19 = plVar18;
    }
    if ((int)*plVar19 == 0x656c6564 && *(short *)((int)plVar19 + 4) == 0x6574) {
      uVar8 = CONCAT44(uVar13,(int *)*param1);
      iVar9 = (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 0x44) * 4))(uVar8,param2);
      uVar13 = (undefined4)((ulonglong)uVar8 >> 0x20);
      if (iVar9 == 0) {
        cVar1 = *(char *)(param1 + 0x19);
        iVar21 = param1[5];
        iVar23 = param1[6];
        iVar9 = unnamed_function_14748(iVar21,param2,iVar23);
        if (iVar9 == 0) {
          iVar9 = iVar21 + iVar23 * 4;
        }
        if ((bool)cVar1 != (iVar9 != param1[5] + param1[6] * 4)) {
          if (*(char *)(param1 + 0x19) == '\x01') {
            iVar9 = param1[5];
            iVar21 = param1[6];
            iStack_128 = param2;
            pauVar12 = (undefined1 (*) [16])unnamed_function_14748(iVar9,param2,iVar21);
            if (pauVar12 == (undefined1 (*) [16])0x0) {
              pauVar12 = (undefined1 (*) [16])(iVar9 + iVar21 * 4);
            }
            pauVar22 = (undefined1 (*) [16])(param1[5] + param1[6] * 4);
            if (pauVar12 == pauVar22) {
              puStack_118 = param1 + 5;
              piStack_11c = &iStack_128;
              ppauStack_120 = &pauStack_124;
              pauStack_124 = pauVar22;
              if (param1[6] == param1[7]) {
                unnamed_function_350(&ppauStack_120);
                pauVar12 = pauStack_124;
              }
              else {
                *(int *)*pauVar22 = param2;
                pauVar12 = (undefined1 (*) [16])(*pauVar22 + 4);
              }
              param1[6] = (int)pauVar12 - param1[5] >> 2;
            }
          }
          else {
            iVar21 = param1[5];
            iVar23 = param1[6];
            iVar9 = unnamed_function_14748(iVar21,param2,iVar23);
            if (iVar9 == 0) {
              iVar9 = iVar21 + iVar23 * 4;
            }
            if (iVar9 != param1[5] + param1[6] * 4) {
              iVar21 = param1[6] * 4 + (param1[5] - iVar9) + -4;
              if (iVar21 != 0) {
                memory_copy(0,0,iVar21,iVar9 + 4,iVar9);
              }
              param1[6] = (iVar9 + iVar21) - param1[5] >> 2;
            }
          }
          unnamed_function_11889();
          iVar9 = param1[0x1e];
          if ((iVar9 != 0) && (*(char *)(iVar9 + 0x182) == '\x01')) {
            unnamed_function_11129(iVar9);
            unnamed_function_9320(param1);
            unnamed_function_9321(param1);
          }
        }
      }
      goto code_r0x809141f1;
    }
  }
  else if ((((iVar9 != 7) && (iVar9 != 8)) && (iVar9 != 9)) && (iVar9 == 10)) {
    plVar19 = *(longlong **)plVar18;
    if (bVar3) {
      plVar19 = plVar18;
    }
    if (*plVar19 == 0x6553726f646e6576 && (short)plVar19[1] == 0x6c6c) {
      bVar2 = *(byte *)(param1 + 0x19);
      uVar15 = unnamed_function_10389(param2);
      if (bVar2 == uVar15) goto code_r0x809141f1;
      iVar9 = unnamed_function_10387();
      auStack_d8[0] = *param1;
      uStack_d0 = 3.9745660203483425e-308;
      cVar1 = *(char *)(param1 + 0x19);
      iVar21 = unnamed_function_5754(auStack_28);
      if (iVar21 != 0) {
        iStack_128 = 4;
        uStack_12c = 0x1314fc;
        uStack_148 = 0x4001314fc;
        uVar13 = unnamed_function_7014(auStack_28,&uStack_148);
        iVar21 = unnamed_function_5749(uVar13);
        if (iVar21 == 0) {
          dVar17 = unnamed_function_5753(uVar13);
        }
        else {
          lVar16 = unnamed_function_5751(uVar13);
          dVar17 = (double)lVar16;
        }
        iVar21 = unnamed_function_5280(dVar17);
        uVar13 = (undefined4)((ulonglong)dVar17 >> 0x20);
        if (cVar1 == '\0') {
          if ((bRam001f2360 & 1) == 0) {
            unnamed_function_14685(0x2bae);
            bRam001f2360 = 1;
          }
          piVar6 = piRam001f2354;
          iVar23 = 0;
          if (iRam001f2358 != 0) {
            iVar7 = 0;
            do {
              piVar20 = (int *)(iVar23 + (int)piRam001f2354);
              if (iVar21 == *piVar20) {
                if (-1 < iVar7) {
                  if (iVar7 != iRam001f2358 + -1) {
                    iVar23 = (iRam001f2358 * 0x10 + -0x10) - iVar23;
                    piVar5 = piVar20;
                    do {
                      piVar20 = piVar5 + 4;
                      *piVar5 = *piVar20;
                      *(undefined8 *)(piVar5 + 2) = *(undefined8 *)(piVar5 + 6);
                      iVar23 = iVar23 + -0x10;
                      piVar5 = piVar20;
                    } while (iVar23 != 0);
                  }
                  iRam001f2358 = (int)piVar20 - (int)piVar6 >> 4;
                }
                break;
              }
              iVar23 = iVar23 + 0x10;
              iVar7 = iVar7 + 1;
            } while (iRam001f2358 != iVar7);
          }
        }
        else {
          if ((bRam001f2360 & 1) == 0) {
            unnamed_function_14685(0x2bae);
            bRam001f2360 = 1;
          }
          iVar23 = 0;
          piVar6 = piRam001f2354;
          if (iRam001f2358 != 0) {
            do {
              if (iVar21 == *piVar6) {
                if (-1 < iVar23) goto code_r0x80913ba7;
                break;
              }
              piVar6 = piVar6 + 4;
              iVar23 = iVar23 + 1;
            } while (iRam001f2358 != iVar23);
          }
          iVar23 = 0;
          iVar7 = 0;
          iVar10 = unnamed_function_5754(auStack_28);
          if (iVar10 != 0) {
            iVar23 = iVar7;
            if (*(char *)(uStack_d0._4_4_ + 8) == '\0') {
              uStack_154 = 4;
              uStack_158 = 0x1314fc;
              uStack_180 = 0x4001314fc;
              uVar13 = unnamed_function_7014(auStack_28,&uStack_180);
              iVar7 = unnamed_function_5749(uVar13);
              if (iVar7 == 0) {
                dVar17 = unnamed_function_5753(uVar13);
              }
              else {
                lVar16 = unnamed_function_5751(uVar13);
                dVar17 = (double)lVar16;
              }
              uVar13 = unnamed_function_5280(dVar17);
              uVar8 = CONCAT44((int)((ulonglong)dVar17 >> 0x20),auStack_d8);
              iVar7 = (**(code **)(((ulonglong)uStack_d0 & 0xffffffff) * 4))(uVar8,uVar13);
              uVar13 = (undefined4)((ulonglong)uVar8 >> 0x20);
              if (iVar7 != 0) goto code_r0x80913ab4;
            }
            uStack_15c = 4;
            uStack_160 = 0x142bfb;
            uStack_188 = 0x400142bfb;
            uVar13 = unnamed_function_7014(auStack_28,&uStack_188);
            iVar7 = unnamed_function_5749(uVar13);
            if (iVar7 == 0) {
              dVar17 = unnamed_function_5753(uVar13);
            }
            else {
              lVar16 = unnamed_function_5751(uVar13);
              dVar17 = (double)lVar16;
            }
            uVar14 = unnamed_function_5280(dVar17);
            uStack_164 = 4;
            uStack_168 = 0x142bfb;
            uStack_190 = 0x400142bfb;
            uVar13 = (undefined4)((ulonglong)dVar17 >> 0x20);
            pcVar11 = (char *)unnamed_function_7014(auStack_28,&uStack_190);
            if (*pcVar11 == '\x02') {
              uStack_16c = 5;
              uStack_170 = 0x1505db;
              uStack_198 = 0x5001505db;
              iVar7 = unnamed_function_4615(uVar14,&uStack_198);
              if (iVar7 == 0) {
                uStack_174 = 5;
                uStack_178 = 0x1505bf;
                uStack_1a0 = 0x5001505bf;
                iVar7 = unnamed_function_4615(uVar14,&uStack_1a0);
                if (iVar7 == 0) goto code_r0x80913aac;
              }
            }
            else {
code_r0x80913aac:
              iVar23 = unnamed_function_10391(auStack_28);
            }
          }
code_r0x80913ab4:
          if (iVar23 != 0) {
            if (bRam001f2360 == 0) {
              unnamed_function_14685(0x2bae);
              bRam001f2360 = 1;
            }
            iVar23 = unnamed_function_5754(auStack_28);
            if (iVar23 == 0) {
              dStack_138 = 0.0;
            }
            else {
              piStack_11c = (int *)0x4;
              ppauStack_120 = (undefined1 (**) [16])0x13937c;
              uStack_150 = 0x40013937c;
              uVar14 = unnamed_function_7014(auStack_28,&uStack_150);
              uVar15 = unnamed_function_5754(uVar14);
              dStack_138 = (double)uVar15;
            }
            pauStack_124 = (undefined1 (*) [16])(piRam001f2354 + iRam001f2358 * 4);
            puStack_118 = (undefined4 *)0x1f2354;
            piStack_11c = &iStack_140;
            ppauStack_120 = &pauStack_124;
            iStack_140 = iVar21;
            if (iRam001f235c == iRam001f2358) {
              unnamed_function_319(&ppauStack_120);
              pauVar12 = pauStack_124;
            }
            else {
              auVar4._4_4_ = uStack_13c;
              auVar4._0_4_ = iVar21;
              auVar4._8_8_ = dStack_138;
              *pauStack_124 = auVar4;
              pauVar12 = pauStack_124 + 1;
            }
            iRam001f2358 = (int)pauVar12 - (int)piRam001f2354 >> 4;
          }
        }
      }
code_r0x80913ba7:
      if (*(uint *)(uStack_d0._4_4_ + 4) != 0) {
        uVar8 = CONCAT44(uVar13,auStack_d8[0]);
        (**(code **)((ulonglong)*(uint *)(uStack_d0._4_4_ + 4) * 4))(uVar8);
        uVar13 = (undefined4)((ulonglong)uVar8 >> 0x20);
      }
      iVar21 = unnamed_function_10387();
      if (iVar21 != iVar9) {
        unnamed_function_11889();
        unnamed_function_9697(*param1);
      }
      goto code_r0x809141f1;
    }
  }
  uStack_2c = 4;
  uStack_30 = 0x142bfb;
  uStack_e0 = 0x400142bfb;
  uVar13 = unnamed_function_7014(auStack_28,&uStack_e0);
  iVar9 = unnamed_function_5749(uVar13);
  if (iVar9 == 0) {
    dVar17 = unnamed_function_5753(uVar13);
  }
  else {
    lVar16 = unnamed_function_5751(uVar13);
    dVar17 = (double)lVar16;
  }
  uVar14 = unnamed_function_5280(dVar17);
  uVar13 = (undefined4)((ulonglong)dVar17 >> 0x20);
  iVar9 = unnamed_function_4619(uVar14);
  if (iVar9 != 0) {
    bVar2 = *(byte *)(param1 + 0x19);
    uVar8 = CONCAT44(uVar13,(int *)*param1);
    uVar15 = (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 0x44) * 4))(uVar8,param2);
    uVar13 = (undefined4)((ulonglong)uVar8 >> 0x20);
    if (bVar2 != uVar15) {
      unnamed_function_11889();
      if (iRam001f541c == 0) {
        uVar14 = 0;
      }
      else {
        uVar14 = *(undefined4 *)(iRam001f541c + 0x264);
      }
      uStack_84 = 2;
      uStack_c8 = 0;
      uStack_d0 = (double)param2;
      auStack_d8[0] = CONCAT31(auStack_d8[0]._1_3_,2);
      _auStack_c0 = ZEXT816(0);
      uStack_a0 = 0;
      uStack_b0 = 1;
      _auStack_98 = ZEXT816(0);
      puStack_88 = auStack_d8;
      uStack_e8 = CONCAT44(2,puStack_88);
      dStack_a8 = (double)*(byte *)(param1 + 0x19);
      unnamed_function_5755(auStack_80,&uStack_e8);
      uStack_f0 = uStack_60;
      auStack_100 = auStack_70;
      auStack_110 = auStack_80;
      unnamed_function_13446(auStack_58,uVar14,0x13cb0f,auStack_110);
      if ((piStack_34 != (int *)0x0) &&
         (iVar9 = piStack_34[1], piStack_34[1] = iVar9 + -1, iVar9 == 0)) {
        uVar8 = CONCAT44(uVar13,piStack_34);
        (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(uVar8);
        uVar13 = (undefined4)((ulonglong)uVar8 >> 0x20);
        iVar9 = piStack_34[2];
        if ((iVar9 == 0) || (piStack_34[2] = iVar9 + -1, iVar9 == 0)) {
          uVar8 = CONCAT44(uVar13,piStack_34);
          (**(code **)((ulonglong)*(uint *)(*piStack_34 + 0x10) * 4))(uVar8);
          uVar13 = (undefined4)((ulonglong)uVar8 >> 0x20);
        }
      }
      if ((piStack_3c != (int *)0x0) &&
         (iVar9 = piStack_3c[1], piStack_3c[1] = iVar9 + -1, iVar9 == 0)) {
        uVar8 = CONCAT44(uVar13,piStack_3c);
        (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(uVar8);
        uVar13 = (undefined4)((ulonglong)uVar8 >> 0x20);
        iVar9 = piStack_3c[2];
        if ((iVar9 == 0) || (piStack_3c[2] = iVar9 + -1, iVar9 == 0)) {
          uVar8 = CONCAT44(uVar13,piStack_3c);
          (**(code **)((ulonglong)*(uint *)(*piStack_3c + 0x10) * 4))(uVar8);
          uVar13 = (undefined4)((ulonglong)uVar8 >> 0x20);
        }
      }
      if ((piStack_44 != (int *)0x0) &&
         (iVar9 = piStack_44[1], piStack_44[1] = iVar9 + -1, iVar9 == 0)) {
        uVar8 = CONCAT44(uVar13,piStack_44);
        (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(uVar8);
        uVar13 = (undefined4)((ulonglong)uVar8 >> 0x20);
        iVar9 = piStack_44[2];
        if ((iVar9 == 0) || (piStack_44[2] = iVar9 + -1, iVar9 == 0)) {
          uVar8 = CONCAT44(uVar13,piStack_44);
          (**(code **)((ulonglong)*(uint *)(*piStack_44 + 0x10) * 4))(uVar8);
          uVar13 = (undefined4)((ulonglong)uVar8 >> 0x20);
        }
      }
      piVar6 = piStack_8c;
      if ((piStack_8c != (int *)0x0) &&
         (iVar9 = piStack_8c[1], piStack_8c[1] = iVar9 + -1, iVar9 == 0)) {
        uVar8 = CONCAT44(uVar13,piStack_8c);
        (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(uVar8);
        uVar13 = (undefined4)((ulonglong)uVar8 >> 0x20);
        iVar9 = piVar6[2];
        if ((iVar9 == 0) || (piVar6[2] = iVar9 + -1, iVar9 == 0)) {
          uVar8 = CONCAT44(uVar13,piVar6);
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(uVar8);
          uVar13 = (undefined4)((ulonglong)uVar8 >> 0x20);
        }
      }
      uVar14 = auStack_98._4_4_;
      if (((int *)auStack_98._4_4_ != (int *)0x0) &&
         (iVar9 = *(int *)(auStack_98._4_4_ + 4), *(int *)(auStack_98._4_4_ + 4) = iVar9 + -1,
         iVar9 == 0)) {
        uVar8 = CONCAT44(uVar13,auStack_98._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_98._4_4_ + 8) * 4))(uVar8);
        uVar13 = (undefined4)((ulonglong)uVar8 >> 0x20);
        iVar9 = *(int *)(uVar14 + 8);
        if ((iVar9 == 0) || (*(int *)(uVar14 + 8) = iVar9 + -1, iVar9 == 0)) {
          uVar8 = CONCAT44(uVar13,uVar14);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar14 + 0x10) * 4))(uVar8);
          uVar13 = (undefined4)((ulonglong)uVar8 >> 0x20);
        }
      }
      piVar6 = uStack_a0._4_4_;
      if ((uStack_a0._4_4_ != (int *)0x0) &&
         (iVar9 = uStack_a0._4_4_[1], uStack_a0._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
        uVar8 = CONCAT44(uVar13,uStack_a0._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_a0._4_4_ + 8) * 4))(uVar8);
        uVar13 = (undefined4)((ulonglong)uVar8 >> 0x20);
        iVar9 = piVar6[2];
        if ((iVar9 == 0) || (piVar6[2] = iVar9 + -1, iVar9 == 0)) {
          uVar8 = CONCAT44(uVar13,piVar6);
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(uVar8);
          uVar13 = (undefined4)((ulonglong)uVar8 >> 0x20);
        }
      }
      piVar6 = piStack_b4;
      if ((piStack_b4 != (int *)0x0) &&
         (iVar9 = piStack_b4[1], piStack_b4[1] = iVar9 + -1, iVar9 == 0)) {
        uVar8 = CONCAT44(uVar13,piStack_b4);
        (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 8) * 4))(uVar8);
        uVar13 = (undefined4)((ulonglong)uVar8 >> 0x20);
        iVar9 = piVar6[2];
        if ((iVar9 == 0) || (piVar6[2] = iVar9 + -1, iVar9 == 0)) {
          uVar8 = CONCAT44(uVar13,piVar6);
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(uVar8);
          uVar13 = (undefined4)((ulonglong)uVar8 >> 0x20);
        }
      }
      uVar14 = auStack_c0._4_4_;
      if (((int *)auStack_c0._4_4_ != (int *)0x0) &&
         (iVar9 = *(int *)(auStack_c0._4_4_ + 4), *(int *)(auStack_c0._4_4_ + 4) = iVar9 + -1,
         iVar9 == 0)) {
        uVar8 = CONCAT44(uVar13,auStack_c0._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c0._4_4_ + 8) * 4))(uVar8);
        uVar13 = (undefined4)((ulonglong)uVar8 >> 0x20);
        iVar9 = *(int *)(uVar14 + 8);
        if ((iVar9 == 0) || (*(int *)(uVar14 + 8) = iVar9 + -1, iVar9 == 0)) {
          uVar8 = CONCAT44(uVar13,uVar14);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar14 + 0x10) * 4))(uVar8);
          uVar13 = (undefined4)((ulonglong)uVar8 >> 0x20);
        }
      }
      piVar6 = uStack_c8._4_4_;
      if ((uStack_c8._4_4_ != (int *)0x0) &&
         (iVar9 = uStack_c8._4_4_[1], uStack_c8._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
        uVar8 = CONCAT44(uVar13,uStack_c8._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_c8._4_4_ + 8) * 4))(uVar8);
        uVar13 = (undefined4)((ulonglong)uVar8 >> 0x20);
        iVar9 = piVar6[2];
        if ((iVar9 == 0) || (piVar6[2] = iVar9 + -1, iVar9 == 0)) {
          uVar8 = CONCAT44(uVar13,piVar6);
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(uVar8);
          uVar13 = (undefined4)((ulonglong)uVar8 >> 0x20);
        }
      }
    }
  }
code_r0x809141f1:
  if ((piStack_4 != (int *)0x0) && (iVar9 = piStack_4[1], piStack_4[1] = iVar9 + -1, iVar9 == 0)) {
    uVar8 = CONCAT44(uVar13,piStack_4);
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar8);
    uVar13 = (undefined4)((ulonglong)uVar8 >> 0x20);
    iVar9 = piStack_4[2];
    if ((iVar9 == 0) || (piStack_4[2] = iVar9 + -1, iVar9 == 0)) {
      uVar8 = CONCAT44(uVar13,piStack_4);
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(uVar8);
      uVar13 = (undefined4)((ulonglong)uVar8 >> 0x20);
    }
  }
  if ((piStack_c != (int *)0x0) && (iVar9 = piStack_c[1], piStack_c[1] = iVar9 + -1, iVar9 == 0)) {
    uVar8 = CONCAT44(uVar13,piStack_c);
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar8);
    uVar13 = (undefined4)((ulonglong)uVar8 >> 0x20);
    iVar9 = piStack_c[2];
    if ((iVar9 == 0) || (piStack_c[2] = iVar9 + -1, iVar9 == 0)) {
      uVar8 = CONCAT44(uVar13,piStack_c);
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(uVar8);
      uVar13 = (undefined4)((ulonglong)uVar8 >> 0x20);
    }
  }
  if ((piStack_14 != (int *)0x0) && (iVar9 = piStack_14[1], piStack_14[1] = iVar9 + -1, iVar9 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(CONCAT44(uVar13,piStack_14));
    iVar9 = piStack_14[2];
    if ((iVar9 == 0) || (piStack_14[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
    }
  }
  return;
}



/* F9326   WASM index 9326  Address 0x809142fb */

undefined4 unnamed_function_9326(undefined4 *param1,undefined4 param2)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 0x44) * 4))((int *)*param1,param2);
  return uVar1;
}



/* F9327   WASM index 9327  Address 0x80914313 */

undefined4 unnamed_function_9327(int param1,int *param2,uint param3)

{
  bool bVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined8 *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *param2_00;
  undefined8 uStack_30;
  undefined1 auStack_24 [11];
  undefined1 uStack_19;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  iVar5 = param2[1];
  if (-1 < *(char *)((int)param2 + 0xb)) {
    iVar5 = (int)*(char *)((int)param2 + 0xb);
  }
  if ((iVar5 != 0) && (*(int *)(param1 + 0x188) != 0)) {
    iVar4 = *(int *)(param1 + 0x188) * 0x38;
    iVar5 = *(int *)(param1 + 0x184);
    uStack_14 = 2;
    uStack_18 = 0x146670;
    do {
      uStack_30 = CONCAT44(uStack_14,uStack_18);
      pcVar2 = (char *)unnamed_function_7014(iVar5,&uStack_30);
      uStack_19 = 0;
      auStack_24[0] = 0;
      puVar6 = *(undefined8 **)(pcVar2 + 0x10);
      if (*pcVar2 != '\x03') {
        puVar6 = (undefined8 *)auStack_24;
      }
      if (*(char *)((int)puVar6 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_10,*(undefined4 *)puVar6,*(undefined4 *)((int)puVar6 + 4));
      }
      else {
        uStack_8 = *(undefined4 *)(puVar6 + 1);
        uStack_10 = *puVar6;
      }
      bVar1 = false;
      iVar7 = (int)uStack_8._3_1_;
      iVar3 = uStack_10._4_4_;
      if (-1 < iVar7) {
        iVar3 = iVar7;
      }
      iVar9 = (int)*(char *)((int)param2 + 0xb);
      iVar8 = param2[1];
      if (-1 < iVar9) {
        iVar8 = iVar9;
      }
      if (iVar3 == iVar8) {
        puVar6 = (undefined8 *)uStack_10;
        if (-1 < iVar7) {
          puVar6 = &uStack_10;
        }
        param2_00 = (int *)*param2;
        if (-1 < iVar9) {
          param2_00 = param2;
        }
        iVar3 = unnamed_function_14743(puVar6,param2_00,iVar3);
        bVar1 = -1 < (int)param3 && iVar3 == 0;
      }
      if (iVar7 < 0) {
        unnamed_function_14769((undefined8 *)uStack_10);
      }
      if ((bVar1) && (param3 < *(uint *)(iVar5 + 0x2c))) {
        return *(undefined4 *)(*(int *)(iVar5 + 0x28) + param3 * 4);
      }
      iVar5 = iVar5 + 0x38;
      iVar4 = iVar4 + -0x38;
    } while (iVar4 != 0);
  }
  return 0;
}



/* F9328   WASM index 9328  Address 0x80914489 */

void unnamed_function_9328(int *param1,int param2)

{
  if (*(int *)(param2 + 0x18) == 0) {
    *(int *)(*param1 + 0x48) = param1[1];
  }
  return;
}



/* F9329   WASM index 9329  Address 0x809144a3 */

void unnamed_function_9329(int *param1,int param2)

{
  bool bVar1;
  int *piVar2;
  undefined4 in_register_20000004;
  undefined8 uVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  double dVar8;
  longlong lVar9;
  int *piVar10;
  uint uVar11;
  undefined4 param1_00;
  int param1_01;
  int iVar12;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [12];
  int *piStack_34;
  undefined8 uStack_30;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  uVar7 = 0;
  piVar10 = (int *)*param1;
  uVar11 = piVar10[0x12];
  piVar10[0x12] = -1;
  if (((*(int *)(param2 + 0x18) == 0) && (piVar10[1] == 1)) && (uVar11 == param1[1])) {
    uStack_30 = 0;
    _auStack_40 = ZEXT816(0);
    auStack_50 = ZEXT816(0);
    unnamed_function_4949(auStack_28,auStack_50);
    piVar2 = uStack_30._4_4_;
    if ((uStack_30._4_4_ != (int *)0x0) &&
       (iVar12 = uStack_30._4_4_[1], uStack_30._4_4_[1] = iVar12 + -1, iVar12 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,uStack_30._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_30._4_4_ + 8) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar12 = piVar2[2];
      if ((iVar12 == 0) || (piVar2[2] = iVar12 + -1, iVar12 == 0)) {
        uVar3 = CONCAT44(in_register_20000004,piVar2);
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
        in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar2 = piStack_34;
    if ((piStack_34 != (int *)0x0) &&
       (iVar12 = piStack_34[1], piStack_34[1] = iVar12 + -1, iVar12 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,piStack_34);
      (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar12 = piVar2[2];
      if ((iVar12 == 0) || (piVar2[2] = iVar12 + -1, iVar12 == 0)) {
        uVar3 = CONCAT44(in_register_20000004,piVar2);
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
        in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    uVar5 = auStack_40._4_4_;
    if (((int *)auStack_40._4_4_ != (int *)0x0) &&
       (iVar12 = *(int *)(auStack_40._4_4_ + 4), *(int *)(auStack_40._4_4_ + 4) = iVar12 + -1,
       iVar12 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,auStack_40._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_40._4_4_ + 8) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar12 = *(int *)(uVar5 + 8);
      if ((iVar12 == 0) || (*(int *)(uVar5 + 8) = iVar12 + -1, iVar12 == 0)) {
        uVar3 = CONCAT44(in_register_20000004,uVar5);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar3);
        in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    if (-1 < (int)uVar11) {
      uVar4 = unnamed_function_7011(auStack_28);
      if (uVar11 < uVar4) {
        uVar5 = unnamed_function_7012(auStack_28,uVar11);
        iVar12 = unnamed_function_5749(uVar5);
        if (iVar12 == 0) {
          dVar8 = unnamed_function_5753(uVar5);
        }
        else {
          lVar9 = unnamed_function_5751(uVar5);
          dVar8 = (double)lVar9;
        }
        uVar11 = unnamed_function_5280(dVar8);
        in_register_20000004 = (undefined4)((ulonglong)dVar8 >> 0x20);
        if (0 < (int)uVar11) {
          if (iRam001f541c == 0) {
            iVar12 = 0;
          }
          else {
            iVar12 = *(int *)(iRam001f541c + 0x26c);
          }
          if (iVar12 == 0) {
            uVar5 = 0;
          }
          else if (*(char *)(iVar12 + 0x698) == '\x01') {
            if (*(char *)(iVar12 + 0x5c8) == '\x01') {
              if (uVar11 < *(uint *)(iVar12 + 0x5d0)) {
                dVar8 = unnamed_function_5753(*(int *)(iVar12 + 0x5cc) + uVar11 * 0x78);
                if (dVar8 <= 0.0) {
                  uVar5 = 0;
                }
                else {
                  uVar5 = 1;
                  if (*(int *)(iVar12 + 0x5dc) != 0) {
                    param1_00 = *(undefined4 *)(iVar12 + 0x5d8);
                    iVar6 = unnamed_function_5749(param1_00);
                    if (iVar6 == 0) {
                      dVar8 = unnamed_function_5753(param1_00);
                    }
                    else {
                      lVar9 = unnamed_function_5751(param1_00);
                      dVar8 = (double)lVar9;
                    }
                    uVar7 = unnamed_function_5280(dVar8);
                    in_register_20000004 = (undefined4)((ulonglong)dVar8 >> 0x20);
                    if (*(uint *)(iVar12 + 0x5dc) < 2) {
                      uVar7 = (uint)(uVar11 == uVar7);
                      uVar5 = 1;
                    }
                    else {
                      param1_01 = *(int *)(iVar12 + 0x5d8) + 0x28;
                      iVar6 = unnamed_function_5749(param1_01);
                      if (iVar6 == 0) {
                        dVar8 = unnamed_function_5753(param1_01);
                      }
                      else {
                        lVar9 = unnamed_function_5751(param1_01);
                        dVar8 = (double)lVar9;
                      }
                      uVar4 = unnamed_function_5280(dVar8);
                      in_register_20000004 = (undefined4)((ulonglong)dVar8 >> 0x20);
                      bVar1 = uVar4 == uVar11 || uVar11 == uVar7;
                      uVar7 = (uint)bVar1;
                      if (2 < *(uint *)(iVar12 + 0x5dc)) {
                        iVar6 = *(int *)(iVar12 + 0x5d8) + 0x50;
                        iVar12 = unnamed_function_5749(iVar6);
                        if (iVar12 == 0) {
                          dVar8 = unnamed_function_5753(iVar6);
                        }
                        else {
                          lVar9 = unnamed_function_5751(iVar6);
                          dVar8 = (double)lVar9;
                        }
                        uVar7 = unnamed_function_5280(dVar8);
                        in_register_20000004 = (undefined4)((ulonglong)dVar8 >> 0x20);
                        uVar7 = (uint)(uVar7 == uVar11 || bVar1);
                        uVar5 = 1;
                      }
                    }
                  }
                }
              }
              else {
                uVar5 = 0;
              }
            }
            else {
              uVar5 = 0;
            }
          }
          else {
            uVar5 = 0;
          }
          if (*(char *)(*piVar10 + 0x2c) == '\x01') {
            unnamed_function_9806(*(undefined4 *)(*piVar10 + 0x9c),uVar11,uVar5,uVar7);
          }
        }
      }
    }
    if ((piStack_4 != (int *)0x0) &&
       (iVar12 = piStack_4[1], piStack_4[1] = iVar12 + -1, iVar12 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,piStack_4);
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar12 = piStack_4[2];
      if ((iVar12 == 0) || (piStack_4[2] = iVar12 + -1, iVar12 == 0)) {
        uVar3 = CONCAT44(in_register_20000004,piStack_4);
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(uVar3);
        in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    if ((piStack_c != (int *)0x0) &&
       (iVar12 = piStack_c[1], piStack_c[1] = iVar12 + -1, iVar12 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,piStack_c);
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar12 = piStack_c[2];
      if ((iVar12 == 0) || (piStack_c[2] = iVar12 + -1, iVar12 == 0)) {
        uVar3 = CONCAT44(in_register_20000004,piStack_c);
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(uVar3);
        in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    if ((piStack_14 != (int *)0x0) &&
       (iVar12 = piStack_14[1], piStack_14[1] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))
                (CONCAT44(in_register_20000004,piStack_14));
      iVar12 = piStack_14[2];
      if ((iVar12 == 0) || (piStack_14[2] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
      }
    }
  }
  return;
}



/* F9330   WASM index 9330  Address 0x809148c5 */

void unnamed_function_9330(int param1)

{
  int iStack_4;
  
  iStack_4 = param1 + 0xc;
  unnamed_function_9331(&iStack_4,*(undefined4 *)(param1 + 0x10));
  return;
}



/* F9331   WASM index 9331  Address 0x809148f5 */

void unnamed_function_9331(undefined4 param1,undefined4 *param2)

{
  undefined4 *puVar1;
  
  while (param2 != (undefined4 *)0x0) {
    unnamed_function_9331(param1,(undefined4 *)*param2);
    puVar1 = (undefined4 *)param2[1];
    if (*(uint *)(param2[10] + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(param2[10] + 4) * 4))(param2[7]);
    }
    if (*(char *)((int)param2 + 0x1b) < '\0') {
      unnamed_function_14769(param2[4]);
    }
    unnamed_function_14769(param2);
    param2 = puVar1;
  }
  return;
}



/* F9332   WASM index 9332  Address 0x8091494b */

undefined8 * unnamed_function_9332(undefined4 param1)

{
  undefined8 *param3;
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  uint *puVar5;
  uint uVar6;
  undefined8 *puVar7;
  uint uVar8;
  undefined8 uVar9;
  int iVar10;
  int iVar11;
  undefined8 **ppuStack_48;
  undefined8 **ppuStack_44;
  undefined8 *puStack_40;
  int iStack_3c;
  uint auStack_34 [2];
  undefined1 uStack_29;
  undefined8 *puStack_28;
  undefined1 uStack_24;
  undefined1 uStack_23;
  undefined2 uStack_22;
  undefined1 uStack_20;
  undefined2 uStack_1f;
  char cStack_1d;
  undefined8 uStack_18;
  int iStack_10;
  undefined8 **ppuStack_8;
  undefined8 *puStack_4;
  
  uVar8 = 0;
  param3 = (undefined8 *)export::_Znwm(0x4c);
  *(undefined8 *)((int)param3 + 0x14) = 0;
  *(undefined1 *)((int)param3 + 0xf) = 4;
  *(undefined1 *)(param3 + 1) = 0;
  *(undefined4 *)((int)param3 + 4) = 0x6b6e6162;
  param3[4] = 0;
  *(undefined4 **)(param3 + 2) = (undefined4 *)((int)param3 + 0x14);
  *(undefined8 **)((int)param3 + 0x1c) = param3 + 4;
  *(undefined4 *)((int)param3 + 0x3d) = 0x80000;
  *(undefined1 *)((int)param3 + 0x3c) = 0;
  *(undefined8 *)((int)param3 + 0x34) = 0x6b6e61622e766e69;
  *(undefined8 *)((int)param3 + 0x2c) = 0;
  *(undefined2 *)(param3 + 5) = 0;
  *(undefined4 *)param3 = 0x1c94dc;
  piVar1 = (int *)export::_Znwm(0x10);
  *(undefined1 *)(piVar1 + 3) = 1;
  *piVar1 = 0x1745a4;
  *(int **)(param3 + 9) = piVar1;
  piVar1[1] = 0;
  piVar1[2] = 1;
  *(int **)((int)param3 + 0x44) = piVar1 + 3;
  iStack_10 = 0;
  uStack_18 = 0;
  uVar2 = unnamed_function_8043();
  iVar3 = unnamed_function_7011(uVar2);
  if (iVar3 != 0) {
    do {
      uVar2 = unnamed_function_8043();
      pcVar4 = (char *)unnamed_function_7012(uVar2,uVar8);
      uStack_29 = 0;
      auStack_34[0] = auStack_34[0] & 0xffffff00;
      puVar5 = *(uint **)(pcVar4 + 0x10);
      if (*pcVar4 != '\x03') {
        puVar5 = auStack_34;
      }
      if (*(char *)((int)puVar5 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&puStack_28,*puVar5,puVar5[1]);
      }
      else {
        uVar6 = puVar5[2];
        uStack_20 = (undefined1)uVar6;
        uStack_1f = (undefined2)(uVar6 >> 8);
        cStack_1d = (char)(uVar6 >> 0x18);
        uVar9 = *(undefined8 *)puVar5;
        puStack_28 = (undefined8 *)uVar9;
        uStack_24 = (undefined1)((ulonglong)uVar9 >> 0x20);
        uStack_23 = (undefined1)((ulonglong)uVar9 >> 0x28);
        uStack_22 = (undefined2)((ulonglong)uVar9 >> 0x30);
      }
      puStack_4 = (undefined8 *)((int)uStack_18 + uStack_18._4_4_ * 0xc);
      puStack_40 = &uStack_18;
      ppuStack_44 = &puStack_28;
      ppuStack_48 = &puStack_4;
      if (uStack_18._4_4_ == iStack_10) {
        unnamed_function_378(&ppuStack_48);
        puVar7 = puStack_4;
      }
      else {
        *(uint *)(puStack_4 + 1) = CONCAT13(cStack_1d,CONCAT21(uStack_1f,uStack_20));
        *puStack_4 = CONCAT26(uStack_22,CONCAT15(uStack_23,CONCAT14(uStack_24,puStack_28)));
        puStack_28 = (undefined8 *)0x0;
        uStack_24 = 0;
        uStack_23 = 0;
        uStack_22 = 0;
        uStack_20 = 0;
        uStack_1f = 0;
        cStack_1d = '\0';
        puVar7 = (undefined8 *)((int)puStack_4 + 0xc);
      }
      uStack_18 = CONCAT44(((int)puVar7 - (int)uStack_18) / 0xc,(int)uStack_18);
      if (cStack_1d < '\0') {
        unnamed_function_14769(puStack_28);
      }
      uVar2 = unnamed_function_8043();
      uVar6 = unnamed_function_7011(uVar2);
      uVar8 = uVar8 + 1;
    } while (uVar8 < uVar6);
  }
  piVar1[2] = piVar1[2] + 1;
  iStack_3c = 0x1c94f8;
  puStack_40 = (undefined8 *)0x282b;
  ppuStack_48 = (undefined8 **)export::_Znwm(0xc);
  ppuStack_48[2] = (undefined8 *)piVar1;
  ppuStack_48[1] = (undefined8 *)(piVar1 + 3);
  *ppuStack_48 = param3;
  unnamed_function_11902(&uStack_18,&ppuStack_48,param3);
  if (*(uint *)(iStack_3c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_3c + 4) * 4))(ppuStack_48);
  }
  cStack_1d = '\x05';
  uStack_23 = 0;
  puStack_28 = puRam0012ece4;
  uStack_24 = uRam0012ece8;
  ppuStack_8 = &puStack_28;
  puStack_4 = (undefined8 *)((int)param3 + 0x1c);
  unnamed_function_8710(auStack_34,&puStack_4,ppuStack_8,&ppuStack_8);
  uVar8 = auStack_34[0];
  *(undefined4 *)(auStack_34[0] + 0x24) = 0;
  iVar3 = *(int *)(auStack_34[0] + 0x28);
  *(undefined4 *)(auStack_34[0] + 0x28) = 0x1743cc;
  uVar6 = *(uint *)(iVar3 + 4);
  if (uVar6 != 0) {
    (**(code **)((ulonglong)uVar6 * 4))(*(undefined4 *)(auStack_34[0] + 0x1c));
  }
  *(undefined8 **)(uVar8 + 0x1c) = param3;
  *(undefined4 *)(uVar8 + 0x28) = 0x1c9508;
  *(undefined4 *)(uVar8 + 0x24) = 0x282c;
  *(undefined4 *)(uVar8 + 0x34) = 0;
  iVar3 = *(int *)(uVar8 + 0x38);
  *(undefined4 *)(uVar8 + 0x38) = 0x1743cc;
  uVar6 = *(uint *)(iVar3 + 4);
  if (uVar6 != 0) {
    (**(code **)((ulonglong)uVar6 * 4))(*(undefined4 *)(uVar8 + 0x2c));
  }
  *(undefined4 *)(uVar8 + 0x38) = 0x1743cc;
  *(undefined4 *)(uVar8 + 0x34) = 0x1d5;
  if (cStack_1d < '\0') {
    unnamed_function_14769(puStack_28);
  }
  uStack_24 = 0;
  puStack_28 = (undefined8 *)0x6e65706f;
  cStack_1d = '\x04';
  ppuStack_8 = &puStack_28;
  puVar7 = param3 + 2;
  puStack_4 = puVar7;
  unnamed_function_8679(auStack_34,&puStack_4,ppuStack_8,&ppuStack_8);
  uVar8 = auStack_34[0];
  *(undefined4 *)(auStack_34[0] + 0x24) = 0;
  iVar3 = *(int *)(auStack_34[0] + 0x28);
  *(undefined4 *)(auStack_34[0] + 0x28) = 0x1743cc;
  uVar6 = *(uint *)(iVar3 + 4);
  if (uVar6 != 0) {
    (**(code **)((ulonglong)uVar6 * 4))(*(undefined4 *)(auStack_34[0] + 0x1c));
  }
  *(undefined4 *)(uVar8 + 0x28) = 0x1c9538;
  *(undefined4 *)(uVar8 + 0x24) = 0x282d;
  *(undefined8 **)(uVar8 + 0x1c) = param3;
  if (cStack_1d < '\0') {
    unnamed_function_14769(puStack_28);
  }
  uStack_20 = 0;
  puStack_28 = (undefined8 *)0x6c436e6f;
  uStack_24 = 0x6f;
  uStack_23 = 0x73;
  uStack_22 = 0x6465;
  cStack_1d = '\b';
  ppuStack_8 = &puStack_28;
  puStack_4 = puVar7;
  unnamed_function_8679(auStack_34,&puStack_4,ppuStack_8,&ppuStack_8);
  uVar8 = auStack_34[0];
  *(undefined4 *)(auStack_34[0] + 0x24) = 0;
  iVar3 = *(int *)(auStack_34[0] + 0x28);
  *(undefined4 *)(auStack_34[0] + 0x28) = 0x1743cc;
  uVar6 = *(uint *)(iVar3 + 4);
  if (uVar6 != 0) {
    (**(code **)((ulonglong)uVar6 * 4))(*(undefined4 *)(auStack_34[0] + 0x1c));
  }
  *(undefined4 *)(uVar8 + 0x28) = 0x1c9548;
  *(undefined4 *)(uVar8 + 0x24) = 0x282e;
  *(undefined8 **)(uVar8 + 0x1c) = param3;
  if (cStack_1d < '\0') {
    unnamed_function_14769(puStack_28);
  }
  cStack_1d = '\x05';
  puStack_28 = puRam001429f9;
  uStack_24 = uRam001429fd;
  uStack_23 = 0;
  ppuStack_8 = &puStack_28;
  puStack_4 = puVar7;
  unnamed_function_8679(auStack_34,&puStack_4,ppuStack_8,&ppuStack_8);
  uVar8 = auStack_34[0];
  *(undefined4 *)(auStack_34[0] + 0x24) = 0;
  iVar3 = *(int *)(auStack_34[0] + 0x28);
  *(undefined4 *)(auStack_34[0] + 0x28) = 0x1743cc;
  uVar6 = *(uint *)(iVar3 + 4);
  if (uVar6 != 0) {
    (**(code **)((ulonglong)uVar6 * 4))(*(undefined4 *)(auStack_34[0] + 0x1c));
  }
  *(undefined4 *)(uVar8 + 0x28) = 0x1c9558;
  *(undefined4 *)(uVar8 + 0x24) = 0x282f;
  *(undefined8 **)(uVar8 + 0x1c) = param3;
  if (cStack_1d < '\0') {
    unnamed_function_14769(puStack_28);
  }
  uStack_20 = 0;
  puStack_28 = (undefined8 *)0x68746977;
  uStack_24 = 100;
  uStack_23 = 0x72;
  uStack_22 = 0x7761;
  cStack_1d = '\b';
  ppuStack_8 = &puStack_28;
  puStack_4 = puVar7;
  unnamed_function_8679(auStack_34,&puStack_4,ppuStack_8,&ppuStack_8);
  uVar8 = auStack_34[0];
  *(undefined4 *)(auStack_34[0] + 0x24) = 0;
  iVar3 = *(int *)(auStack_34[0] + 0x28);
  *(undefined4 *)(auStack_34[0] + 0x28) = 0x1743cc;
  uVar6 = *(uint *)(iVar3 + 4);
  if (uVar6 != 0) {
    (**(code **)((ulonglong)uVar6 * 4))(*(undefined4 *)(auStack_34[0] + 0x1c));
  }
  *(undefined4 *)(uVar8 + 0x28) = 0x1c9568;
  *(undefined4 *)(uVar8 + 0x24) = 0x2830;
  *(undefined8 **)(uVar8 + 0x1c) = param3;
  if (cStack_1d < '\0') {
    unnamed_function_14769(puStack_28);
  }
  puStack_28 = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puStack_28 + 0xd) = 0;
  *puStack_28 = CONCAT35(uRam00139fb9,uRam00139fb4);
  *(ulonglong *)((int)puStack_28 + 5) = CONCAT53(uRam00139fbc,uRam00139fb9);
  uStack_24 = 0xd;
  uStack_23 = 0;
  uStack_22 = 0;
  uStack_20 = 0x10;
  uStack_1f = 0;
  cStack_1d = -0x80;
  ppuStack_8 = &puStack_28;
  puStack_4 = puVar7;
  unnamed_function_8679(auStack_34,&puStack_4,ppuStack_8,&ppuStack_8);
  uVar8 = auStack_34[0];
  *(undefined4 *)(auStack_34[0] + 0x24) = 0;
  iVar3 = *(int *)(auStack_34[0] + 0x28);
  *(undefined4 *)(auStack_34[0] + 0x28) = 0x1743cc;
  uVar6 = *(uint *)(iVar3 + 4);
  if (uVar6 != 0) {
    (**(code **)((ulonglong)uVar6 * 4))(*(undefined4 *)(auStack_34[0] + 0x1c));
  }
  *(undefined4 *)(uVar8 + 0x28) = 0x1c95b8;
  *(undefined4 *)(uVar8 + 0x24) = 0x2831;
  *(undefined8 **)(uVar8 + 0x1c) = param3;
  if (cStack_1d < '\0') {
    unnamed_function_14769(puStack_28);
  }
  iVar3 = (int)uStack_18;
  if ((int)uStack_18 != 0) {
    iVar10 = (int)uStack_18;
    if (uStack_18._4_4_ != 0) {
      iVar10 = uStack_18._4_4_ * 0xc;
      do {
        iVar11 = iVar10 + iVar3;
        if (*(char *)(iVar11 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar11 + -0xc));
        }
        iVar10 = iVar10 + -0xc;
      } while (iVar10 != 0);
      iVar10 = (int)uStack_18;
    }
    uStack_18 = CONCAT44((iVar3 - iVar10) / 0xc,(int)uStack_18);
    unnamed_function_14769(iVar10);
  }
  iVar3 = piVar1[2];
  if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
  }
  return param3;
}



/* F9333   WASM index 9333  Address 0x80915099 */

void unnamed_function_9333(int *param1)

{
  int iVar1;
  
  iVar1 = ((int *)*param1)[2];
  if ((iVar1 != 0) && (*(int *)(iVar1 + 4) != -1)) {
    *(undefined1 *)(*(int *)*param1 + 0x28) = 1;
  }
  return;
}



/* F9334   WASM index 9334  Address 0x809150c4 */

void unnamed_function_9334(undefined1 *param1,int *param2)

{
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)*(byte *)(*param2 + 0x28);
  return;
}



/* F9335   WASM index 9335  Address 0x809150fd */

void unnamed_function_9335(undefined1 *param1,int *param2,undefined4 param3)

{
  undefined1 auVar1 [12];
  undefined1 auVar2 [16];
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined8 *puVar7;
  int iVar8;
  int *piVar9;
  uint param2_00;
  int *piVar10;
  int iVar11;
  int iVar12;
  double dVar13;
  uint uVar14;
  int iVar15;
  undefined8 uStack_dc0;
  undefined4 uStack_db8;
  undefined4 uStack_db4;
  undefined8 uStack_da8;
  undefined1 auStack_da0 [16];
  undefined1 auStack_d90 [16];
  undefined8 uStack_d80;
  undefined8 uStack_d78;
  undefined8 uStack_d70;
  undefined8 uStack_d68;
  undefined1 auStack_d60 [16];
  undefined1 auStack_d50 [16];
  undefined8 uStack_d40;
  undefined8 uStack_d38;
  undefined8 uStack_d30;
  undefined8 uStack_d28;
  undefined8 uStack_d20;
  undefined8 uStack_d18;
  undefined8 uStack_d10;
  undefined8 uStack_d08;
  undefined1 auStack_d00 [16];
  undefined1 auStack_cf0 [16];
  undefined8 uStack_ce0;
  undefined8 uStack_cd8;
  undefined8 uStack_cd0;
  undefined8 uStack_cc8;
  undefined8 uStack_cc0;
  undefined1 auStack_cb8 [16];
  undefined1 auStack_ca8 [16];
  undefined1 auStack_c98 [16];
  undefined1 auStack_c88 [16];
  undefined8 uStack_c78;
  undefined8 uStack_c70;
  undefined8 uStack_c68;
  undefined8 uStack_c60;
  undefined8 uStack_c58;
  undefined1 auStack_c50 [16];
  undefined1 auStack_c40 [16];
  undefined8 uStack_c30;
  undefined1 *puStack_c28;
  undefined4 uStack_c24;
  undefined4 auStack_c20 [2];
  undefined1 uStack_c18;
  undefined8 uStack_c10;
  undefined8 uStack_c08;
  undefined1 auStack_c00 [12];
  int *piStack_bf4;
  undefined4 *puStack_bf0;
  undefined4 uStack_bec;
  undefined1 auStack_be8 [16];
  undefined1 auStack_bd8 [12];
  int *piStack_bcc;
  undefined8 uStack_bc8;
  undefined4 auStack_bc0 [2];
  undefined1 auStack_bb8 [16];
  undefined1 auStack_ba8 [12];
  int *piStack_b9c;
  undefined8 uStack_b98;
  undefined4 *puStack_b90;
  undefined4 uStack_b8c;
  undefined1 auStack_b88 [20];
  int *piStack_b74;
  int *piStack_b6c;
  int *piStack_b64;
  undefined4 auStack_b60 [2];
  undefined1 uStack_b58;
  undefined8 uStack_b50;
  undefined8 uStack_b48;
  undefined1 auStack_b40 [12];
  int *piStack_b34;
  undefined4 *puStack_b30;
  undefined4 uStack_b2c;
  undefined1 auStack_b28 [16];
  undefined1 auStack_b18 [12];
  int *piStack_b0c;
  undefined8 uStack_b08;
  undefined4 auStack_b00 [2];
  undefined1 auStack_af8 [16];
  undefined1 auStack_ae8 [12];
  int *piStack_adc;
  undefined8 uStack_ad8;
  undefined4 *puStack_ad0;
  undefined4 uStack_acc;
  undefined1 auStack_ac8 [20];
  int *piStack_ab4;
  int *piStack_aac;
  int *piStack_aa4;
  undefined1 auStack_aa0 [8];
  undefined8 uStack_a98;
  int *piStack_a90;
  int *piStack_a8c;
  undefined1 auStack_a88 [12];
  int *piStack_a7c;
  undefined1 uStack_a78;
  undefined1 auStack_a70 [16];
  undefined1 auStack_a60 [12];
  int *piStack_a54;
  undefined1 *puStack_a50;
  undefined4 uStack_a4c;
  undefined1 auStack_a48 [20];
  int *piStack_a34;
  int *piStack_a2c;
  int *piStack_a24;
  undefined1 *puStack_a20;
  undefined4 uStack_a1c;
  undefined1 auStack_a18 [16];
  undefined1 auStack_a08 [12];
  int *piStack_9fc;
  undefined8 uStack_9f8;
  undefined4 auStack_9f0 [2];
  undefined1 auStack_9e8 [16];
  undefined1 auStack_9d8 [12];
  int *piStack_9cc;
  undefined8 uStack_9c8;
  undefined4 *puStack_9c0;
  undefined4 uStack_9bc;
  undefined1 auStack_9b8 [20];
  int *piStack_9a4;
  int *piStack_99c;
  int *piStack_994;
  undefined1 auStack_990 [36];
  undefined4 uStack_96c;
  undefined2 uStack_968;
  undefined1 uStack_966;
  char cStack_961;
  undefined4 auStack_960 [2];
  undefined1 uStack_958;
  undefined8 uStack_950;
  undefined8 uStack_948;
  undefined1 auStack_940 [12];
  int *piStack_934;
  undefined4 *puStack_930;
  undefined4 uStack_92c;
  undefined1 auStack_928 [20];
  int *piStack_914;
  int *piStack_90c;
  int *piStack_904;
  undefined4 uStack_8fc;
  undefined1 uStack_8f8;
  char cStack_8f1;
  undefined4 uStack_8f0;
  undefined3 uStack_8ec;
  undefined1 uStack_8e9;
  char cStack_8e5;
  undefined1 *puStack_8e4;
  undefined2 uStack_8e0;
  undefined1 uStack_8de;
  char cStack_8d9;
  undefined4 auStack_8d8 [2];
  undefined1 uStack_8d0;
  undefined8 uStack_8c8;
  undefined8 uStack_8c0;
  undefined1 auStack_8b8 [12];
  int *piStack_8ac;
  undefined4 *puStack_8a8;
  undefined4 uStack_8a4;
  undefined1 auStack_8a0 [16];
  undefined1 auStack_890 [12];
  int *piStack_884;
  undefined8 uStack_880;
  undefined4 auStack_878 [2];
  undefined1 auStack_870 [16];
  undefined1 auStack_860 [12];
  int *piStack_854;
  undefined8 uStack_850;
  undefined4 *puStack_848;
  undefined4 uStack_844;
  undefined1 auStack_840 [20];
  int *piStack_82c;
  int *piStack_824;
  int *piStack_81c;
  undefined1 auStack_818 [16];
  undefined1 auStack_808 [12];
  int *piStack_7fc;
  undefined8 uStack_7f8;
  undefined8 uStack_7f0;
  undefined8 uStack_7e8;
  undefined4 uStack_7e0;
  int *piStack_7dc;
  undefined4 uStack_7d8;
  int iStack_7d4;
  undefined4 uStack_7d0;
  int iStack_7cc;
  undefined1 auStack_7c8 [16];
  undefined8 uStack_7b8;
  undefined8 uStack_7b0;
  undefined4 uStack_7a4;
  undefined3 uStack_7a0;
  undefined1 uStack_79d;
  char cStack_799;
  undefined1 auStack_798 [20];
  int *piStack_784;
  int *piStack_77c;
  int *piStack_774;
  undefined1 *puStack_770;
  undefined4 uStack_76c;
  undefined1 auStack_768 [16];
  undefined1 auStack_758 [16];
  undefined8 uStack_748;
  undefined4 uStack_73c;
  undefined1 uStack_738;
  char cStack_731;
  undefined1 auStack_730 [16];
  undefined1 auStack_720 [12];
  int *piStack_714;
  undefined8 uStack_710;
  undefined1 auStack_708 [36];
  undefined4 uStack_6e4;
  char cStack_6d9;
  undefined1 auStack_6d8 [16];
  undefined1 auStack_6c8 [12];
  int *piStack_6bc;
  undefined8 uStack_6b8;
  undefined1 auStack_6b0 [16];
  undefined1 auStack_6a0 [16];
  undefined8 uStack_690;
  undefined1 uStack_688;
  char cStack_685;
  int iStack_684;
  undefined1 auStack_680 [16];
  undefined1 auStack_670 [12];
  int *piStack_664;
  undefined1 auStack_660 [8];
  ulonglong uStack_658;
  undefined4 uStack_650;
  undefined1 uStack_648;
  double dStack_640;
  undefined8 uStack_638;
  undefined1 auStack_630 [16];
  undefined4 uStack_620;
  undefined1 uStack_618;
  undefined8 uStack_610;
  undefined8 uStack_608;
  undefined1 auStack_600 [16];
  undefined4 uStack_5f0;
  undefined1 uStack_5e8;
  undefined8 uStack_5e0;
  undefined1 auStack_5d8 [16];
  undefined8 uStack_5c8;
  undefined1 *puStack_5b8;
  undefined4 uStack_5b4;
  undefined1 auStack_5b0 [16];
  undefined1 auStack_5a0 [16];
  undefined8 uStack_590;
  undefined4 uStack_584;
  char cStack_579;
  undefined4 auStack_578 [2];
  undefined1 uStack_570;
  undefined8 uStack_568;
  undefined8 uStack_560;
  undefined1 auStack_558 [12];
  int *piStack_54c;
  undefined4 *puStack_548;
  undefined4 uStack_544;
  undefined1 auStack_540 [16];
  undefined1 auStack_530 [12];
  int *piStack_524;
  undefined8 uStack_520;
  undefined4 auStack_518 [2];
  undefined1 auStack_510 [16];
  undefined1 auStack_500 [12];
  int *piStack_4f4;
  undefined8 uStack_4f0;
  undefined4 *puStack_4e8;
  undefined4 uStack_4e4;
  undefined1 auStack_4e0 [20];
  int *piStack_4cc;
  int *piStack_4c4;
  int *piStack_4bc;
  undefined1 auStack_4b8 [16];
  undefined1 auStack_4a8 [12];
  int *piStack_49c;
  undefined8 uStack_498;
  undefined1 auStack_490 [36];
  undefined4 uStack_46c;
  undefined1 uStack_468;
  undefined1 uStack_467;
  char cStack_461;
  undefined1 auStack_460 [16];
  undefined1 auStack_450 [4];
  int *apiStack_44c [3];
  undefined8 uStack_440;
  double dStack_438;
  undefined1 auStack_430 [16];
  undefined1 auStack_420 [12];
  int *piStack_414;
  undefined1 uStack_410;
  undefined1 auStack_408 [16];
  undefined1 auStack_3f8 [16];
  undefined1 uStack_3e8;
  undefined1 auStack_3e0 [16];
  undefined1 auStack_3d0 [16];
  undefined1 uStack_3c0;
  undefined1 auStack_3b8 [16];
  undefined1 auStack_3a8 [16];
  double *pdStack_398;
  undefined4 uStack_394;
  undefined1 auStack_390 [20];
  int *piStack_37c;
  int *piStack_374;
  int *piStack_36c;
  undefined8 uStack_368;
  undefined8 uStack_360;
  undefined8 uStack_358;
  undefined8 uStack_350;
  undefined8 uStack_348;
  undefined1 uStack_340;
  undefined1 uStack_33f;
  char cStack_33d;
  undefined4 auStack_338 [2];
  char cStack_32d;
  int *piStack_324;
  int *piStack_31c;
  int *piStack_314;
  undefined1 auStack_310 [20];
  int *piStack_2fc;
  int *piStack_2f4;
  int *piStack_2ec;
  undefined4 *puStack_2e8;
  undefined4 uStack_2e4;
  undefined1 auStack_2e0 [16];
  undefined1 auStack_2d0 [16];
  undefined8 uStack_2c0;
  undefined4 uStack_2b4;
  undefined1 uStack_2b0;
  char cStack_2a9;
  undefined8 uStack_2a8;
  int iStack_2a0;
  int *piStack_294;
  int *piStack_28c;
  int *piStack_284;
  undefined1 auStack_280 [20];
  int *piStack_26c;
  int *piStack_264;
  int *piStack_25c;
  undefined8 *puStack_258;
  undefined4 uStack_254;
  undefined1 auStack_250 [16];
  undefined1 auStack_240 [16];
  undefined8 uStack_230;
  undefined4 uStack_224;
  undefined1 uStack_220;
  char cStack_219;
  undefined1 auStack_218 [20];
  int *piStack_204;
  int *piStack_1fc;
  int *piStack_1f4;
  undefined8 uStack_1f0;
  undefined1 uStack_1e8;
  char cStack_1e5;
  undefined1 auStack_1e0 [16];
  double dStack_1d0;
  undefined8 uStack_1c8;
  undefined1 auStack_1c0 [16];
  double dStack_1b0;
  undefined8 uStack_1a8;
  undefined1 auStack_1a0 [16];
  undefined1 auStack_190 [16];
  undefined1 auStack_180 [16];
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined1 auStack_160 [32];
  undefined1 auStack_140 [16];
  undefined1 auStack_130 [16];
  undefined8 uStack_120;
  undefined1 uStack_118;
  undefined7 uStack_117;
  undefined8 uStack_110;
  undefined4 uStack_108;
  int *piStack_104;
  undefined1 auStack_100 [4];
  undefined1 auStack_fc [20];
  ulonglong uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined4 auStack_d0 [2];
  undefined1 uStack_c8;
  undefined1 auStack_c0 [12];
  int *piStack_b4;
  undefined1 auStack_b0 [12];
  int *piStack_a4;
  undefined4 *puStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined1 uStack_90;
  undefined2 uStack_8f;
  char cStack_8d;
  int *piStack_8c;
  undefined1 auStack_88 [12];
  int *piStack_7c;
  undefined8 uStack_78;
  undefined8 *puStack_70;
  undefined4 uStack_6c;
  undefined1 uStack_68;
  undefined1 uStack_67;
  undefined1 uStack_66;
  char cStack_65;
  undefined8 uStack_64;
  int *piStack_5c;
  undefined1 auStack_58 [12];
  int *piStack_4c;
  undefined8 uStack_48;
  undefined8 **ppuStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [8];
  double dStack_30;
  undefined8 uStack_28;
  undefined1 auStack_20 [12];
  int *piStack_14;
  undefined1 *puStack_c;
  undefined2 uStack_8;
  undefined1 uStack_6;
  undefined1 uStack_5;
  char cStack_1;
  
  param2_00 = 0;
  dVar13 = 0.0;
  iVar8 = *param2;
  uVar3 = unnamed_function_7012(param3,0);
  iVar4 = unnamed_function_11906(uVar3);
  iVar5 = unnamed_function_9639();
  if (((iVar5 != 0) && ((*(byte *)(iVar8 + 0x28) & 1) != 0)) && (*(char *)(iVar5 + 0x2c) == '\x01'))
  {
    piVar9 = *(int **)(iVar8 + 0x30);
    if (piVar9 == (int *)0x0) {
      piVar9 = (int *)export::_Znwm(0x24);
      cStack_65 = '\t';
      uStack_67 = 0;
      puStack_70 = (undefined8 *)uRam00145d16;
      uStack_6c = (undefined4)((ulonglong)uRam00145d16 >> 0x20);
      uStack_68 = uRam00145d1e;
      piVar9[2] = 0;
      piVar9[3] = 0;
      piVar9[1] = iVar5;
      *piVar9 = 0x1c9520;
      *(undefined8 *)((int)piVar9 + 0xd) = 0;
      puVar6 = (undefined4 *)export::_Znwm(0x18);
      *(undefined8 *)(puVar6 + 4) = 0;
      *puVar6 = 0x1c94a0;
      *(undefined8 *)(puVar6 + 1) = 0;
      piVar9[8] = 0;
      piVar9[7] = (int)puVar6;
      puVar6[3] = puVar6 + 4;
      piVar9[6] = (int)(puVar6 + 3);
      _auStack_100 = ZEXT816(0);
      uStack_110 = 0;
      uStack_108 = 0;
      piStack_104 = (int *)0x0;
      uStack_118 = 4;
      puVar6 = (undefined4 *)export::_Znwm(0x18);
      puVar6[5] = 0;
      *puVar6 = 0x1743b8;
      *(undefined1 (*) [16])(puVar6 + 1) = ZEXT816(0);
      auStack_fc._0_4_ = puVar6;
      auStack_100 = (undefined1  [4])(puVar6 + 3);
      do {
        export::_ZNSt3__29to_stringEi(auStack_338,param2_00);
        puVar7 = (undefined8 *)
                 export::
                 _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                           (auStack_338,0,0x136f05,1);
        iStack_2a0 = *(int *)(puVar7 + 1);
        uStack_2a8 = *puVar7;
        *puVar7 = 0;
        *(undefined4 *)(puVar7 + 1) = 0;
        auStack_420._0_8_ = 0x4050800000000000;
        uVar14 = (param2_00 & 0xff) / 6;
        auStack_430._8_8_ = 0x4050800000000000;
        auStack_430._0_8_ = (double)(uVar14 * 0x43);
        dStack_438 = (double)((param2_00 + uVar14 * -6 & 0xff) * 0x43);
        auVar2._8_8_ = 0;
        auVar2._0_8_ = uStack_658;
        _auStack_660 = auVar2 << 0x40;
        _auStack_670 = ZEXT816(0);
        auStack_680 = ZEXT816(0);
        unnamed_function_11743(auStack_140,&uStack_2a8,&dStack_438,66.0,auStack_680);
        uStack_c30 = uStack_120;
        auStack_c40 = auStack_130;
        auStack_c50 = auStack_140;
        unnamed_function_7013(&uStack_118,auStack_c50);
        uVar3 = auStack_660._4_4_;
        if (((int *)auStack_660._4_4_ != (int *)0x0) &&
           (iVar11 = *(int *)(auStack_660._4_4_ + 4), *(int *)(auStack_660._4_4_ + 4) = iVar11 + -1,
           iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_660._4_4_ + 8) * 4))(auStack_660._4_4_);
          iVar11 = *(int *)(uVar3 + 8);
          if ((iVar11 == 0) || (*(int *)(uVar3 + 8) = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
          }
        }
        piVar10 = piStack_664;
        if ((piStack_664 != (int *)0x0) &&
           (iVar11 = piStack_664[1], piStack_664[1] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_664 + 8) * 4))(piStack_664);
          iVar11 = piVar10[2];
          if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        uVar3 = auStack_670._4_4_;
        if (((int *)auStack_670._4_4_ != (int *)0x0) &&
           (iVar11 = *(int *)(auStack_670._4_4_ + 4), *(int *)(auStack_670._4_4_ + 4) = iVar11 + -1,
           iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_670._4_4_ + 8) * 4))(auStack_670._4_4_);
          iVar11 = *(int *)(uVar3 + 8);
          if ((iVar11 == 0) || (*(int *)(uVar3 + 8) = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
          }
        }
        if (iStack_2a0 < 0) {
          unnamed_function_14769((undefined4)uStack_2a8);
        }
        if (cStack_32d < '\0') {
          unnamed_function_14769(auStack_338[0]);
        }
        param2_00 = param2_00 + 1;
      } while (param2_00 != 200);
      if (cRam001ed550 == '\0') {
        uStack_db4 = 0x1d;
        uStack_db8 = 0x116ac6;
        uStack_dc0 = 0x1d00116ac6;
        unnamed_function_7018(0x1ed528,&uStack_dc0,0);
        unnamed_function_14685(0x23e7);
        cRam001ed550 = '\x01';
      }
      unnamed_function_11277(auStack_160,0x1ed528);
      if (cRam001ed520 == '\0') {
        uStack_db4 = 0x1c;
        uStack_db8 = 0x116b96;
        uStack_dc0 = 0x1c00116b96;
        unnamed_function_7018(0x1ed4f8,&uStack_dc0,0);
        unnamed_function_14685(0x23e6);
        cRam001ed520 = '\x01';
      }
      unnamed_function_11277(auStack_180,0x1ed4f8);
      if (cRam001ed4f0 == '\0') {
        uStack_db4 = 0x20;
        uStack_db8 = 0x11751a;
        uStack_dc0 = 0x200011751a;
        unnamed_function_7018(0x1ed4c8,&uStack_dc0,0);
        unnamed_function_14685(0x23e5);
        cRam001ed4f0 = '\x01';
      }
      unnamed_function_11277(auStack_1a0,0x1ed4c8);
      if (cRam001ed610 == '\0') {
        uStack_db4 = 0x1f;
        uStack_db8 = 0x116e63;
        uStack_dc0 = 0x1f00116e63;
        unnamed_function_7018(0x1ed5e8,&uStack_dc0,0);
        unnamed_function_14685(0x23eb);
        cRam001ed610 = '\x01';
      }
      unnamed_function_11277(auStack_1c0,0x1ed5e8);
      auStack_1e0 = auStack_1c0;
      uStack_1c8 = uStack_1a8;
      dStack_1d0 = dStack_1b0 + -17.0;
      uStack_1e8 = 0;
      uStack_1f0 = 0x6b6e61622e766e69;
      cStack_1e5 = '\b';
      uStack_220 = 0;
      uStack_224 = 0x746f6f72;
      cStack_219 = '\x04';
      uStack_2b0 = 0;
      uStack_2b4 = 0x6f666e69;
      cStack_2a9 = '\x04';
      cStack_33d = '\t';
      uStack_33f = 0;
      uStack_348 = uRam00141b0c;
      uStack_340 = uRam00141b14;
      uStack_360 = 0;
      uStack_368 = 0;
      uStack_358 = uStack_170;
      uStack_350 = uStack_168;
      dStack_438 = (double)CONCAT71(dStack_438._1_7_,2);
      auStack_430 = ZEXT816(0);
      _auStack_420 = ZEXT816(0);
      uStack_410 = 2;
      auStack_408 = ZEXT816(0);
      auStack_3f8 = ZEXT816(0);
      uStack_3e8 = 2;
      auStack_3e0 = ZEXT816(0);
      auStack_3d0 = ZEXT816(0);
      uStack_3c0 = 2;
      auStack_3b8 = ZEXT816(0);
      auStack_3a8 = ZEXT816(0);
      uStack_394 = 4;
      pdStack_398 = &dStack_438;
      uStack_c58 = CONCAT44(4,pdStack_398);
      unnamed_function_5755(auStack_390,&uStack_c58);
      uStack_440 = 0;
      _auStack_450 = ZEXT816(0);
      auStack_460 = ZEXT816(0);
      unnamed_function_11740(auStack_338,&uStack_348,&uStack_368,0x1ed480,auStack_390,auStack_460);
      cStack_461 = '\x05';
      uStack_46c = uRam00143e3b;
      uStack_468 = uRam00143e3f;
      uStack_467 = 0;
      if (cRam001ed5e0 == '\0') {
        uStack_db4 = 0x1e;
        uStack_db8 = 0x11784e;
        uStack_dc0 = 0x1e0011784e;
        unnamed_function_7018(0x1ed5b8,&uStack_dc0,0);
        unnamed_function_14685(0x23ea);
        cRam001ed5e0 = '\x01';
      }
      unnamed_function_11277(auStack_490,0x1ed5b8);
      uVar3 = unnamed_function_10310();
      uStack_498 = 0;
      _auStack_4a8 = ZEXT816(0);
      auStack_4b8 = ZEXT816(0);
      unnamed_function_11737(auStack_310,&uStack_46c,auStack_490,0x1c6ec4,uVar3,auStack_4b8);
      uStack_2e4 = 2;
      uStack_c60 = CONCAT44(2,auStack_338);
      puStack_2e8 = auStack_338;
      unnamed_function_5755(auStack_2e0,&uStack_c60);
      uStack_544 = 1;
      puStack_548 = auStack_578;
      uStack_c68 = CONCAT44(1,puStack_548);
      uStack_560 = 0;
      uStack_568 = 0x3ff0000000000000;
      uStack_570 = 1;
      auStack_578[0] = 0x138c4c;
      _auStack_558 = ZEXT816(0);
      unnamed_function_5756(auStack_540,&uStack_c68);
      uStack_4f0 = uStack_520;
      uStack_4e4 = 1;
      auStack_518[0] = 0x143d1f;
      auStack_510 = auStack_540;
      _auStack_500 = _auStack_530;
      uStack_520 = 0;
      puStack_4e8 = auStack_518;
      uStack_c70 = CONCAT44(1,puStack_4e8);
      _auStack_530 = ZEXT816(0);
      unnamed_function_5756(auStack_4e0,&uStack_c70);
      uStack_c78 = uStack_2c0;
      auStack_c88 = auStack_2d0;
      auStack_c98 = auStack_2e0;
      unnamed_function_11735(&uStack_2a8,&uStack_2b4,auStack_180,auStack_c98,auStack_4e0);
      cStack_579 = '\x03';
      uStack_584 = (uint)CONCAT12(uRam0013febc,uRam0013feba);
      uStack_688 = 0;
      uStack_690 = 0x6574616c50676c64;
      cStack_685 = '\b';
      auStack_6b0 = ZEXT816(0);
      auStack_6a0 = auStack_190;
      if (cRam001ed4c0 == '\0') {
        uStack_db4 = 0xe;
        uStack_db8 = 0x14a5e9;
        uStack_dc0 = 0xe0014a5e9;
        unnamed_function_7018(0x1ed498,&uStack_dc0,0);
        unnamed_function_14685(0x23e4);
        cRam001ed4c0 = '\x01';
      }
      uStack_6b8 = 0;
      _auStack_6c8 = ZEXT816(0);
      auStack_6d8 = ZEXT816(0);
      unnamed_function_11740(auStack_680,&uStack_690,auStack_6b0,0x1ed48c,0x1ed498,auStack_6d8);
      cStack_6d9 = '\x03';
      uStack_6e4 = (uint)CONCAT12(uRam001480cf,uRam001480cd);
      if (cRam001ed5b0 == '\0') {
        uStack_db4 = 0x1d;
        uStack_db8 = 0x116a5c;
        uStack_dc0 = 0x1d00116a5c;
        unnamed_function_7018(0x1ed588,&uStack_dc0,0);
        unnamed_function_14685(0x23e9);
        cRam001ed5b0 = '\x01';
      }
      unnamed_function_11277(auStack_708,0x1ed588);
      uVar3 = unnamed_function_10310();
      uStack_710 = 0;
      _auStack_720 = ZEXT816(0);
      auStack_730 = ZEXT816(0);
      unnamed_function_11737(auStack_660 + 8,&uStack_6e4,auStack_708,0x1c6eb8,uVar3,auStack_730);
      uStack_738 = 0;
      uStack_73c = 0x77656976;
      cStack_731 = '\x04';
      cStack_799 = '\a';
      uStack_7a4 = uRam00131e0a;
      uStack_7a0 = uRam00131e0e;
      uStack_79d = 0;
      uStack_cc0 = CONCAT71(uStack_117,uStack_118);
      uStack_7e8 = uStack_110;
      auStack_7c8 = ZEXT816(0);
      uStack_7b0 = 0x40a1cc0000000000;
      uStack_7b8 = 0x4079200000000000;
      uStack_7e0 = uStack_108;
      piStack_7dc = piStack_104;
      if (piStack_104 != (int *)0x0) {
        piStack_104[1] = piStack_104[1] + 1;
      }
      uStack_7d8 = auStack_100;
      iStack_7d4 = auStack_fc._0_4_;
      if (auStack_fc._0_4_ != 0) {
        *(int *)(auStack_fc._0_4_ + 4) = *(int *)(auStack_fc._0_4_ + 4) + 1;
      }
      uStack_7d0 = auStack_fc._4_4_;
      iStack_7cc = auStack_fc._8_4_;
      if (auStack_fc._8_4_ != 0) {
        *(int *)(auStack_fc._8_4_ + 4) = *(int *)(auStack_fc._8_4_ + 4) + 1;
      }
      uStack_7f8 = 0;
      _auStack_808 = ZEXT816(0);
      auStack_818 = ZEXT816(0);
      auStack_cb8._8_4_ = uStack_108;
      auStack_cb8._0_8_ = uStack_110;
      auStack_cb8._12_4_ = piStack_104;
      auStack_ca8 = _auStack_100;
      uStack_7f0 = uStack_cc0;
      unnamed_function_11735(auStack_798,&uStack_7a4,auStack_7c8,&uStack_cc0,auStack_818);
      uStack_76c = 1;
      uStack_cc8 = CONCAT44(1,auStack_798);
      puStack_770 = auStack_798;
      unnamed_function_5755(auStack_768,&uStack_cc8);
      uStack_8a4 = 1;
      puStack_8a8 = auStack_8d8;
      uStack_cd0 = CONCAT44(1,puStack_8a8);
      uStack_8c0 = 0;
      uStack_8c8 = 0x3ff0000000000000;
      uStack_8d0 = 1;
      auStack_8d8[0] = 0x138c4c;
      _auStack_8b8 = ZEXT816(0);
      unnamed_function_5756(auStack_8a0,&uStack_cd0);
      uStack_850 = uStack_880;
      uStack_844 = 1;
      auStack_878[0] = 0x143d1f;
      auStack_870 = auStack_8a0;
      _auStack_860 = _auStack_890;
      uStack_880 = 0;
      puStack_848 = auStack_878;
      uStack_cd8 = CONCAT44(1,puStack_848);
      _auStack_890 = ZEXT816(0);
      unnamed_function_5756(auStack_840,&uStack_cd8);
      uStack_ce0 = uStack_748;
      auStack_cf0 = auStack_758;
      auStack_d00 = auStack_768;
      unnamed_function_11735(auStack_630,&uStack_73c,auStack_1e0,auStack_d00,auStack_840);
      cStack_8d9 = '\x06';
      puStack_8e4 = puRam0013b9f5;
      uStack_8e0 = uRam0013b9f9;
      uStack_8de = 0;
      cStack_8e5 = '\a';
      uStack_8f0 = uRam00131e0a;
      uStack_8ec = uRam00131e0e;
      uStack_8e9 = 0;
      uStack_8f8 = 0;
      uStack_8fc = 0x77656976;
      cStack_8f1 = '\x04';
      uStack_948 = 0;
      uStack_950 = 0x40a1cc0000000000;
      uStack_958 = 2;
      auStack_960[0] = 0x152ecf;
      _auStack_940 = ZEXT816(0);
      uStack_92c = 1;
      puStack_930 = auStack_960;
      uStack_d08 = CONCAT44(1,puStack_930);
      unnamed_function_5756(auStack_928,&uStack_d08);
      unnamed_function_11744
                (&uStack_608,&puStack_8e4,auStack_1c0,&uStack_8f0,&uStack_8fc,auStack_928);
      cStack_961 = '\x06';
      uStack_96c = uRam0012fb80;
      uStack_968 = uRam0012fb84;
      uStack_966 = 0;
      if (cRam001ed580 == '\0') {
        uStack_db4 = 0x1e;
        uStack_db8 = 0x116a3d;
        uStack_dc0 = 0x1e00116a3d;
        unnamed_function_7018(0x1ed558,&uStack_dc0,0);
        unnamed_function_14685(0x23e8);
        cRam001ed580 = '\x01';
      }
      unnamed_function_11277(auStack_990,0x1ed558);
      uVar3 = unnamed_function_10356();
      uStack_a98 = 0;
      auStack_aa0[0] = 3;
      piStack_a8c = (int *)export::_Znwm(0x18);
      *(undefined2 *)((int)piStack_a8c + 0x16) = 0xa00;
      *piStack_a8c = 0x174328;
      piStack_a8c[1] = 0;
      piStack_a8c[2] = 0;
      *(undefined2 *)(piStack_a8c + 5) = uRam00134736;
      *(undefined8 *)(piStack_a8c + 3) = uRam0013472e;
      uStack_a4c = 2;
      _auStack_a88 = ZEXT816(0);
      uStack_a78 = 2;
      auStack_a70 = ZEXT816(0);
      _auStack_a60 = ZEXT816(0);
      piStack_a90 = piStack_a8c + 3;
      puStack_a50 = auStack_aa0;
      uStack_d10 = CONCAT44(2,puStack_a50);
      unnamed_function_5755(auStack_a48,&uStack_d10);
      uStack_a1c = 1;
      uStack_d18 = CONCAT44(1,auStack_a48);
      puStack_a20 = auStack_a48;
      unnamed_function_5755(auStack_a18,&uStack_d18);
      uStack_9c8 = uStack_9f8;
      uStack_9bc = 1;
      auStack_9f0[0] = 0x140c0b;
      auStack_9e8 = auStack_a18;
      _auStack_9d8 = _auStack_a08;
      uStack_9f8 = 0;
      puStack_9c0 = auStack_9f0;
      uStack_d20 = CONCAT44(1,puStack_9c0);
      _auStack_a08 = ZEXT816(0);
      unnamed_function_5756(auStack_9b8,&uStack_d20);
      unnamed_function_11740(&uStack_5e0,&uStack_96c,auStack_990,0x1f2138,uVar3,auStack_9b8);
      uStack_5b4 = 5;
      puStack_5b8 = auStack_680;
      uStack_d28 = CONCAT44(5,puStack_5b8);
      unnamed_function_5755(auStack_5b0,&uStack_d28);
      uStack_b2c = 1;
      puStack_b30 = auStack_b60;
      uStack_d30 = CONCAT44(1,puStack_b30);
      uStack_b48 = 0;
      uStack_b50 = 0x3ff0000000000000;
      uStack_b58 = 1;
      auStack_b60[0] = 0x138c4c;
      _auStack_b40 = ZEXT816(0);
      unnamed_function_5756(auStack_b28,&uStack_d30);
      uStack_ad8 = uStack_b08;
      uStack_acc = 1;
      auStack_b00[0] = 0x143d1f;
      auStack_af8 = auStack_b28;
      _auStack_ae8 = _auStack_b18;
      uStack_b08 = 0;
      puStack_ad0 = auStack_b00;
      uStack_d38 = CONCAT44(1,puStack_ad0);
      _auStack_b18 = ZEXT816(0);
      unnamed_function_5756(auStack_ac8,&uStack_d38);
      uStack_d40 = uStack_590;
      auStack_d50 = auStack_5a0;
      auStack_d60 = auStack_5b0;
      unnamed_function_11735(auStack_280,&uStack_584,auStack_1a0,auStack_d60,auStack_ac8);
      uStack_254 = 2;
      puStack_258 = &uStack_2a8;
      uStack_d68 = CONCAT44(2,puStack_258);
      unnamed_function_5755(auStack_250,&uStack_d68);
      uStack_bec = 1;
      puStack_bf0 = auStack_c20;
      uStack_d70 = CONCAT44(1,puStack_bf0);
      uStack_c08 = 0;
      uStack_c10 = 0x3ff0000000000000;
      uStack_c18 = 1;
      auStack_c20[0] = 0x138c4c;
      _auStack_c00 = ZEXT816(0);
      unnamed_function_5756(auStack_be8,&uStack_d70);
      uStack_b98 = uStack_bc8;
      uStack_b8c = 1;
      auStack_bc0[0] = 0x143d1f;
      auStack_bb8 = auStack_be8;
      _auStack_ba8 = _auStack_bd8;
      uStack_bc8 = 0;
      puStack_b90 = auStack_bc0;
      uStack_d78 = CONCAT44(1,puStack_b90);
      _auStack_bd8 = ZEXT816(0);
      unnamed_function_5756(auStack_b88,&uStack_d78);
      uStack_d80 = uStack_230;
      auStack_d90 = auStack_240;
      auStack_da0 = auStack_250;
      unnamed_function_11735(auStack_218,&uStack_224,auStack_160,auStack_da0,auStack_b88);
      unnamed_function_12903(piVar9 + 2,&uStack_1f0,&puStack_70,auStack_218,0,0);
      if ((piStack_1f4 != (int *)0x0) &&
         (iVar11 = piStack_1f4[1], piStack_1f4[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_1f4 + 8) * 4))(piStack_1f4);
        iVar11 = piStack_1f4[2];
        if ((iVar11 == 0) || (piStack_1f4[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_1f4 + 0x10) * 4))(piStack_1f4);
        }
      }
      if ((piStack_1fc != (int *)0x0) &&
         (iVar11 = piStack_1fc[1], piStack_1fc[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_1fc + 8) * 4))(piStack_1fc);
        iVar11 = piStack_1fc[2];
        if ((iVar11 == 0) || (piStack_1fc[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_1fc + 0x10) * 4))(piStack_1fc);
        }
      }
      if ((piStack_204 != (int *)0x0) &&
         (iVar11 = piStack_204[1], piStack_204[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_204 + 8) * 4))(piStack_204);
        iVar11 = piStack_204[2];
        if ((iVar11 == 0) || (piStack_204[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_204 + 0x10) * 4))(piStack_204);
        }
      }
      if ((piStack_b64 != (int *)0x0) &&
         (iVar11 = piStack_b64[1], piStack_b64[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_b64 + 8) * 4))(piStack_b64);
        iVar11 = piStack_b64[2];
        if ((iVar11 == 0) || (piStack_b64[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_b64 + 0x10) * 4))(piStack_b64);
        }
      }
      if ((piStack_b6c != (int *)0x0) &&
         (iVar11 = piStack_b6c[1], piStack_b6c[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_b6c + 8) * 4))(piStack_b6c);
        iVar11 = piStack_b6c[2];
        if ((iVar11 == 0) || (piStack_b6c[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_b6c + 0x10) * 4))(piStack_b6c);
        }
      }
      if ((piStack_b74 != (int *)0x0) &&
         (iVar11 = piStack_b74[1], piStack_b74[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_b74 + 8) * 4))(piStack_b74);
        iVar11 = piStack_b74[2];
        if ((iVar11 == 0) || (piStack_b74[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_b74 + 0x10) * 4))(piStack_b74);
        }
      }
      piVar10 = uStack_b98._4_4_;
      if ((uStack_b98._4_4_ != (int *)0x0) &&
         (iVar11 = uStack_b98._4_4_[1], uStack_b98._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_b98._4_4_ + 8) * 4))(uStack_b98._4_4_);
        iVar11 = piVar10[2];
        if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
        }
      }
      piVar10 = piStack_b9c;
      if ((piStack_b9c != (int *)0x0) &&
         (iVar11 = piStack_b9c[1], piStack_b9c[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_b9c + 8) * 4))(piStack_b9c);
        iVar11 = piVar10[2];
        if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
        }
      }
      uVar3 = auStack_ba8._4_4_;
      if (((int *)auStack_ba8._4_4_ != (int *)0x0) &&
         (iVar11 = *(int *)(auStack_ba8._4_4_ + 4), *(int *)(auStack_ba8._4_4_ + 4) = iVar11 + -1,
         iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_ba8._4_4_ + 8) * 4))(auStack_ba8._4_4_);
        iVar11 = *(int *)(uVar3 + 8);
        if ((iVar11 == 0) || (*(int *)(uVar3 + 8) = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
        }
      }
      piVar10 = uStack_bc8._4_4_;
      if ((uStack_bc8._4_4_ != (int *)0x0) &&
         (iVar11 = uStack_bc8._4_4_[1], uStack_bc8._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_bc8._4_4_ + 8) * 4))(uStack_bc8._4_4_);
        iVar11 = piVar10[2];
        if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
        }
      }
      piVar10 = piStack_bcc;
      if ((piStack_bcc != (int *)0x0) &&
         (iVar11 = piStack_bcc[1], piStack_bcc[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_bcc + 8) * 4))(piStack_bcc);
        iVar11 = piVar10[2];
        if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
        }
      }
      uVar3 = auStack_bd8._4_4_;
      if (((int *)auStack_bd8._4_4_ != (int *)0x0) &&
         (iVar11 = *(int *)(auStack_bd8._4_4_ + 4), *(int *)(auStack_bd8._4_4_ + 4) = iVar11 + -1,
         iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_bd8._4_4_ + 8) * 4))(auStack_bd8._4_4_);
        iVar11 = *(int *)(uVar3 + 8);
        if ((iVar11 == 0) || (*(int *)(uVar3 + 8) = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
        }
      }
      piVar10 = piStack_bf4;
      if ((piStack_bf4 != (int *)0x0) &&
         (iVar11 = piStack_bf4[1], piStack_bf4[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_bf4 + 8) * 4))(piStack_bf4);
        iVar11 = piVar10[2];
        if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
        }
      }
      uVar3 = auStack_c00._4_4_;
      if (((int *)auStack_c00._4_4_ != (int *)0x0) &&
         (iVar11 = *(int *)(auStack_c00._4_4_ + 4), *(int *)(auStack_c00._4_4_ + 4) = iVar11 + -1,
         iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c00._4_4_ + 8) * 4))(auStack_c00._4_4_);
        iVar11 = *(int *)(uVar3 + 8);
        if ((iVar11 == 0) || (*(int *)(uVar3 + 8) = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
        }
      }
      piVar10 = uStack_c08._4_4_;
      if ((uStack_c08._4_4_ != (int *)0x0) &&
         (iVar11 = uStack_c08._4_4_[1], uStack_c08._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_c08._4_4_ + 8) * 4))(uStack_c08._4_4_);
        iVar11 = piVar10[2];
        if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
        }
      }
      if ((piStack_25c != (int *)0x0) &&
         (iVar11 = piStack_25c[1], piStack_25c[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_25c + 8) * 4))(piStack_25c);
        iVar11 = piStack_25c[2];
        if ((iVar11 == 0) || (piStack_25c[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_25c + 0x10) * 4))(piStack_25c);
        }
      }
      if ((piStack_264 != (int *)0x0) &&
         (iVar11 = piStack_264[1], piStack_264[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_264 + 8) * 4))(piStack_264);
        iVar11 = piStack_264[2];
        if ((iVar11 == 0) || (piStack_264[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_264 + 0x10) * 4))(piStack_264);
        }
      }
      if ((piStack_26c != (int *)0x0) &&
         (iVar11 = piStack_26c[1], piStack_26c[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_26c + 8) * 4))(piStack_26c);
        iVar11 = piStack_26c[2];
        if ((iVar11 == 0) || (piStack_26c[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_26c + 0x10) * 4))(piStack_26c);
        }
      }
      if ((piStack_284 != (int *)0x0) &&
         (iVar11 = piStack_284[1], piStack_284[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_284 + 8) * 4))(piStack_284);
        iVar11 = piStack_284[2];
        if ((iVar11 == 0) || (piStack_284[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_284 + 0x10) * 4))(piStack_284);
        }
      }
      if ((piStack_28c != (int *)0x0) &&
         (iVar11 = piStack_28c[1], piStack_28c[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_28c + 8) * 4))(piStack_28c);
        iVar11 = piStack_28c[2];
        if ((iVar11 == 0) || (piStack_28c[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_28c + 0x10) * 4))(piStack_28c);
        }
      }
      if ((piStack_294 != (int *)0x0) &&
         (iVar11 = piStack_294[1], piStack_294[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_294 + 8) * 4))(piStack_294);
        iVar11 = piStack_294[2];
        if ((iVar11 == 0) || (piStack_294[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_294 + 0x10) * 4))(piStack_294);
        }
      }
      if ((piStack_aa4 != (int *)0x0) &&
         (iVar11 = piStack_aa4[1], piStack_aa4[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_aa4 + 8) * 4))(piStack_aa4);
        iVar11 = piStack_aa4[2];
        if ((iVar11 == 0) || (piStack_aa4[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_aa4 + 0x10) * 4))(piStack_aa4);
        }
      }
      if ((piStack_aac != (int *)0x0) &&
         (iVar11 = piStack_aac[1], piStack_aac[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_aac + 8) * 4))(piStack_aac);
        iVar11 = piStack_aac[2];
        if ((iVar11 == 0) || (piStack_aac[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_aac + 0x10) * 4))(piStack_aac);
        }
      }
      if ((piStack_ab4 != (int *)0x0) &&
         (iVar11 = piStack_ab4[1], piStack_ab4[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_ab4 + 8) * 4))(piStack_ab4);
        iVar11 = piStack_ab4[2];
        if ((iVar11 == 0) || (piStack_ab4[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_ab4 + 0x10) * 4))(piStack_ab4);
        }
      }
      piVar10 = uStack_ad8._4_4_;
      if ((uStack_ad8._4_4_ != (int *)0x0) &&
         (iVar11 = uStack_ad8._4_4_[1], uStack_ad8._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_ad8._4_4_ + 8) * 4))(uStack_ad8._4_4_);
        iVar11 = piVar10[2];
        if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
        }
      }
      piVar10 = piStack_adc;
      if ((piStack_adc != (int *)0x0) &&
         (iVar11 = piStack_adc[1], piStack_adc[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_adc + 8) * 4))(piStack_adc);
        iVar11 = piVar10[2];
        if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
        }
      }
      uVar3 = auStack_ae8._4_4_;
      if (((int *)auStack_ae8._4_4_ != (int *)0x0) &&
         (iVar11 = *(int *)(auStack_ae8._4_4_ + 4), *(int *)(auStack_ae8._4_4_ + 4) = iVar11 + -1,
         iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_ae8._4_4_ + 8) * 4))(auStack_ae8._4_4_);
        iVar11 = *(int *)(uVar3 + 8);
        if ((iVar11 == 0) || (*(int *)(uVar3 + 8) = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
        }
      }
      piVar10 = uStack_b08._4_4_;
      if ((uStack_b08._4_4_ != (int *)0x0) &&
         (iVar11 = uStack_b08._4_4_[1], uStack_b08._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_b08._4_4_ + 8) * 4))(uStack_b08._4_4_);
        iVar11 = piVar10[2];
        if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
        }
      }
      piVar10 = piStack_b0c;
      if ((piStack_b0c != (int *)0x0) &&
         (iVar11 = piStack_b0c[1], piStack_b0c[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_b0c + 8) * 4))(piStack_b0c);
        iVar11 = piVar10[2];
        if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
        }
      }
      uVar3 = auStack_b18._4_4_;
      if (((int *)auStack_b18._4_4_ != (int *)0x0) &&
         (iVar11 = *(int *)(auStack_b18._4_4_ + 4), *(int *)(auStack_b18._4_4_ + 4) = iVar11 + -1,
         iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b18._4_4_ + 8) * 4))(auStack_b18._4_4_);
        iVar11 = *(int *)(uVar3 + 8);
        if ((iVar11 == 0) || (*(int *)(uVar3 + 8) = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
        }
      }
      piVar10 = piStack_b34;
      if ((piStack_b34 != (int *)0x0) &&
         (iVar11 = piStack_b34[1], piStack_b34[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_b34 + 8) * 4))(piStack_b34);
        iVar11 = piVar10[2];
        if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
        }
      }
      uVar3 = auStack_b40._4_4_;
      if (((int *)auStack_b40._4_4_ != (int *)0x0) &&
         (iVar11 = *(int *)(auStack_b40._4_4_ + 4), *(int *)(auStack_b40._4_4_ + 4) = iVar11 + -1,
         iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b40._4_4_ + 8) * 4))(auStack_b40._4_4_);
        iVar11 = *(int *)(uVar3 + 8);
        if ((iVar11 == 0) || (*(int *)(uVar3 + 8) = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
        }
      }
      piVar10 = uStack_b48._4_4_;
      if ((uStack_b48._4_4_ != (int *)0x0) &&
         (iVar11 = uStack_b48._4_4_[1], uStack_b48._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_b48._4_4_ + 8) * 4))(uStack_b48._4_4_);
        iVar11 = piVar10[2];
        if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
        }
      }
      iVar11 = 200;
      do {
        piVar10 = *(int **)((int)&iStack_684 + iVar11);
        if ((piVar10 != (int *)0x0) && (iVar12 = piVar10[1], piVar10[1] = iVar12 + -1, iVar12 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
          iVar12 = piVar10[2];
          if ((iVar12 == 0) || (piVar10[2] = iVar12 + -1, iVar12 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        piVar10 = *(int **)((int)&uStack_690 + iVar11 + 4);
        if ((piVar10 != (int *)0x0) && (iVar12 = piVar10[1], piVar10[1] = iVar12 + -1, iVar12 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
          iVar12 = piVar10[2];
          if ((iVar12 == 0) || (piVar10[2] = iVar12 + -1, iVar12 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        piVar10 = *(int **)(auStack_6a0 + iVar11 + 0xc);
        if ((piVar10 != (int *)0x0) && (iVar12 = piVar10[1], piVar10[1] = iVar12 + -1, iVar12 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
          iVar12 = piVar10[2];
          if ((iVar12 == 0) || (piVar10[2] = iVar12 + -1, iVar12 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        iVar11 = iVar11 + -0x28;
      } while (iVar11 != 0);
      if ((piStack_994 != (int *)0x0) &&
         (iVar11 = piStack_994[1], piStack_994[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_994 + 8) * 4))(piStack_994);
        iVar11 = piStack_994[2];
        if ((iVar11 == 0) || (piStack_994[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_994 + 0x10) * 4))(piStack_994);
        }
      }
      if ((piStack_99c != (int *)0x0) &&
         (iVar11 = piStack_99c[1], piStack_99c[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_99c + 8) * 4))(piStack_99c);
        iVar11 = piStack_99c[2];
        if ((iVar11 == 0) || (piStack_99c[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_99c + 0x10) * 4))(piStack_99c);
        }
      }
      if ((piStack_9a4 != (int *)0x0) &&
         (iVar11 = piStack_9a4[1], piStack_9a4[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_9a4 + 8) * 4))(piStack_9a4);
        iVar11 = piStack_9a4[2];
        if ((iVar11 == 0) || (piStack_9a4[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_9a4 + 0x10) * 4))(piStack_9a4);
        }
      }
      piVar10 = uStack_9c8._4_4_;
      if ((uStack_9c8._4_4_ != (int *)0x0) &&
         (iVar11 = uStack_9c8._4_4_[1], uStack_9c8._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_9c8._4_4_ + 8) * 4))(uStack_9c8._4_4_);
        iVar11 = piVar10[2];
        if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
        }
      }
      piVar10 = piStack_9cc;
      if ((piStack_9cc != (int *)0x0) &&
         (iVar11 = piStack_9cc[1], piStack_9cc[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_9cc + 8) * 4))(piStack_9cc);
        iVar11 = piVar10[2];
        if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
        }
      }
      uVar3 = auStack_9d8._4_4_;
      if (((int *)auStack_9d8._4_4_ != (int *)0x0) &&
         (iVar11 = *(int *)(auStack_9d8._4_4_ + 4), *(int *)(auStack_9d8._4_4_ + 4) = iVar11 + -1,
         iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_9d8._4_4_ + 8) * 4))(auStack_9d8._4_4_);
        iVar11 = *(int *)(uVar3 + 8);
        if ((iVar11 == 0) || (*(int *)(uVar3 + 8) = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
        }
      }
      piVar10 = uStack_9f8._4_4_;
      if ((uStack_9f8._4_4_ != (int *)0x0) &&
         (iVar11 = uStack_9f8._4_4_[1], uStack_9f8._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_9f8._4_4_ + 8) * 4))(uStack_9f8._4_4_);
        iVar11 = piVar10[2];
        if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
        }
      }
      piVar10 = piStack_9fc;
      if ((piStack_9fc != (int *)0x0) &&
         (iVar11 = piStack_9fc[1], piStack_9fc[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_9fc + 8) * 4))(piStack_9fc);
        iVar11 = piVar10[2];
        if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
        }
      }
      uVar3 = auStack_a08._4_4_;
      if (((int *)auStack_a08._4_4_ != (int *)0x0) &&
         (iVar11 = *(int *)(auStack_a08._4_4_ + 4), *(int *)(auStack_a08._4_4_ + 4) = iVar11 + -1,
         iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a08._4_4_ + 8) * 4))(auStack_a08._4_4_);
        iVar11 = *(int *)(uVar3 + 8);
        if ((iVar11 == 0) || (*(int *)(uVar3 + 8) = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
        }
      }
      if ((piStack_a24 != (int *)0x0) &&
         (iVar11 = piStack_a24[1], piStack_a24[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_a24 + 8) * 4))(piStack_a24);
        iVar11 = piStack_a24[2];
        if ((iVar11 == 0) || (piStack_a24[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_a24 + 0x10) * 4))(piStack_a24);
        }
      }
      if ((piStack_a2c != (int *)0x0) &&
         (iVar11 = piStack_a2c[1], piStack_a2c[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_a2c + 8) * 4))(piStack_a2c);
        iVar11 = piStack_a2c[2];
        if ((iVar11 == 0) || (piStack_a2c[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_a2c + 0x10) * 4))(piStack_a2c);
        }
      }
      if ((piStack_a34 != (int *)0x0) &&
         (iVar11 = piStack_a34[1], piStack_a34[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_a34 + 8) * 4))(piStack_a34);
        iVar11 = piStack_a34[2];
        if ((iVar11 == 0) || (piStack_a34[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_a34 + 0x10) * 4))(piStack_a34);
        }
      }
      piVar10 = piStack_a54;
      if ((piStack_a54 != (int *)0x0) &&
         (iVar11 = piStack_a54[1], piStack_a54[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_a54 + 8) * 4))(piStack_a54);
        iVar11 = piVar10[2];
        if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
        }
      }
      uVar3 = auStack_a60._4_4_;
      if (((int *)auStack_a60._4_4_ != (int *)0x0) &&
         (iVar11 = *(int *)(auStack_a60._4_4_ + 4), *(int *)(auStack_a60._4_4_ + 4) = iVar11 + -1,
         iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a60._4_4_ + 8) * 4))(auStack_a60._4_4_);
        iVar11 = *(int *)(uVar3 + 8);
        if ((iVar11 == 0) || (*(int *)(uVar3 + 8) = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
        }
      }
      uVar3 = auStack_a70._12_4_;
      if (((int *)auStack_a70._12_4_ != (int *)0x0) &&
         (iVar11 = *(int *)(auStack_a70._12_4_ + 4), *(int *)(auStack_a70._12_4_ + 4) = iVar11 + -1,
         iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a70._12_4_ + 8) * 4))(auStack_a70._12_4_);
        iVar11 = *(int *)(uVar3 + 8);
        if ((iVar11 == 0) || (*(int *)(uVar3 + 8) = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
        }
      }
      piVar10 = piStack_a7c;
      if ((piStack_a7c != (int *)0x0) &&
         (iVar11 = piStack_a7c[1], piStack_a7c[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_a7c + 8) * 4))(piStack_a7c);
        iVar11 = piVar10[2];
        if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
        }
      }
      uVar3 = auStack_a88._4_4_;
      if (((int *)auStack_a88._4_4_ != (int *)0x0) &&
         (iVar11 = *(int *)(auStack_a88._4_4_ + 4), *(int *)(auStack_a88._4_4_ + 4) = iVar11 + -1,
         iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a88._4_4_ + 8) * 4))(auStack_a88._4_4_);
        iVar11 = *(int *)(uVar3 + 8);
        if ((iVar11 == 0) || (*(int *)(uVar3 + 8) = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
        }
      }
      piVar10 = piStack_a8c;
      if ((piStack_a8c != (int *)0x0) &&
         (iVar11 = piStack_a8c[1], piStack_a8c[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_a8c + 8) * 4))(piStack_a8c);
        iVar11 = piVar10[2];
        if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
        }
      }
      if (cStack_961 < '\0') {
        unnamed_function_14769(uStack_96c);
      }
      if ((piStack_904 != (int *)0x0) &&
         (iVar11 = piStack_904[1], piStack_904[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_904 + 8) * 4))(piStack_904);
        iVar11 = piStack_904[2];
        if ((iVar11 == 0) || (piStack_904[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_904 + 0x10) * 4))(piStack_904);
        }
      }
      if ((piStack_90c != (int *)0x0) &&
         (iVar11 = piStack_90c[1], piStack_90c[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_90c + 8) * 4))(piStack_90c);
        iVar11 = piStack_90c[2];
        if ((iVar11 == 0) || (piStack_90c[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_90c + 0x10) * 4))(piStack_90c);
        }
      }
      if ((piStack_914 != (int *)0x0) &&
         (iVar11 = piStack_914[1], piStack_914[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_914 + 8) * 4))(piStack_914);
        iVar11 = piStack_914[2];
        if ((iVar11 == 0) || (piStack_914[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_914 + 0x10) * 4))(piStack_914);
        }
      }
      piVar10 = piStack_934;
      if ((piStack_934 != (int *)0x0) &&
         (iVar11 = piStack_934[1], piStack_934[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_934 + 8) * 4))(piStack_934);
        iVar11 = piVar10[2];
        if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
        }
      }
      uVar3 = auStack_940._4_4_;
      if (((int *)auStack_940._4_4_ != (int *)0x0) &&
         (iVar11 = *(int *)(auStack_940._4_4_ + 4), *(int *)(auStack_940._4_4_ + 4) = iVar11 + -1,
         iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_940._4_4_ + 8) * 4))(auStack_940._4_4_);
        iVar11 = *(int *)(uVar3 + 8);
        if ((iVar11 == 0) || (*(int *)(uVar3 + 8) = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
        }
      }
      piVar10 = uStack_948._4_4_;
      if ((uStack_948._4_4_ != (int *)0x0) &&
         (iVar11 = uStack_948._4_4_[1], uStack_948._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_948._4_4_ + 8) * 4))(uStack_948._4_4_);
        iVar11 = piVar10[2];
        if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
        }
      }
      if (cStack_8f1 < '\0') {
        unnamed_function_14769(uStack_8fc);
      }
      if (cStack_8e5 < '\0') {
        unnamed_function_14769(uStack_8f0);
      }
      if (cStack_8d9 < '\0') {
        unnamed_function_14769(puStack_8e4);
      }
      if ((piStack_81c != (int *)0x0) &&
         (iVar11 = piStack_81c[1], piStack_81c[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_81c + 8) * 4))(piStack_81c);
        iVar11 = piStack_81c[2];
        if ((iVar11 == 0) || (piStack_81c[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_81c + 0x10) * 4))(piStack_81c);
        }
      }
      if ((piStack_824 != (int *)0x0) &&
         (iVar11 = piStack_824[1], piStack_824[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_824 + 8) * 4))(piStack_824);
        iVar11 = piStack_824[2];
        if ((iVar11 == 0) || (piStack_824[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_824 + 0x10) * 4))(piStack_824);
        }
      }
      if ((piStack_82c != (int *)0x0) &&
         (iVar11 = piStack_82c[1], piStack_82c[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_82c + 8) * 4))(piStack_82c);
        iVar11 = piStack_82c[2];
        if ((iVar11 == 0) || (piStack_82c[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_82c + 0x10) * 4))(piStack_82c);
        }
      }
      piVar10 = uStack_850._4_4_;
      if ((uStack_850._4_4_ != (int *)0x0) &&
         (iVar11 = uStack_850._4_4_[1], uStack_850._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_850._4_4_ + 8) * 4))(uStack_850._4_4_);
        iVar11 = piVar10[2];
        if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
        }
      }
      piVar10 = piStack_854;
      if ((piStack_854 != (int *)0x0) &&
         (iVar11 = piStack_854[1], piStack_854[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_854 + 8) * 4))(piStack_854);
        iVar11 = piVar10[2];
        if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
        }
      }
      uVar3 = auStack_860._4_4_;
      if (((int *)auStack_860._4_4_ != (int *)0x0) &&
         (iVar11 = *(int *)(auStack_860._4_4_ + 4), *(int *)(auStack_860._4_4_ + 4) = iVar11 + -1,
         iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_860._4_4_ + 8) * 4))(auStack_860._4_4_);
        iVar11 = *(int *)(uVar3 + 8);
        if ((iVar11 == 0) || (*(int *)(uVar3 + 8) = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
        }
      }
      piVar10 = uStack_880._4_4_;
      if ((uStack_880._4_4_ != (int *)0x0) &&
         (iVar11 = uStack_880._4_4_[1], uStack_880._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_880._4_4_ + 8) * 4))(uStack_880._4_4_);
        iVar11 = piVar10[2];
        if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
        }
      }
      piVar10 = piStack_884;
      if ((piStack_884 != (int *)0x0) &&
         (iVar11 = piStack_884[1], piStack_884[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_884 + 8) * 4))(piStack_884);
        iVar11 = piVar10[2];
        if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
        }
      }
      uVar3 = auStack_890._4_4_;
      if (((int *)auStack_890._4_4_ != (int *)0x0) &&
         (iVar11 = *(int *)(auStack_890._4_4_ + 4), *(int *)(auStack_890._4_4_ + 4) = iVar11 + -1,
         iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_890._4_4_ + 8) * 4))(auStack_890._4_4_);
        iVar11 = *(int *)(uVar3 + 8);
        if ((iVar11 == 0) || (*(int *)(uVar3 + 8) = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
        }
      }
      piVar10 = piStack_8ac;
      if ((piStack_8ac != (int *)0x0) &&
         (iVar11 = piStack_8ac[1], piStack_8ac[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_8ac + 8) * 4))(piStack_8ac);
        iVar11 = piVar10[2];
        if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
        }
      }
      uVar3 = auStack_8b8._4_4_;
      if (((int *)auStack_8b8._4_4_ != (int *)0x0) &&
         (iVar11 = *(int *)(auStack_8b8._4_4_ + 4), *(int *)(auStack_8b8._4_4_ + 4) = iVar11 + -1,
         iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_8b8._4_4_ + 8) * 4))(auStack_8b8._4_4_);
        iVar11 = *(int *)(uVar3 + 8);
        if ((iVar11 == 0) || (*(int *)(uVar3 + 8) = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
        }
      }
      piVar10 = uStack_8c0._4_4_;
      if ((uStack_8c0._4_4_ != (int *)0x0) &&
         (iVar11 = uStack_8c0._4_4_[1], uStack_8c0._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_8c0._4_4_ + 8) * 4))(uStack_8c0._4_4_);
        iVar11 = piVar10[2];
        if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
        }
      }
      if ((piStack_774 != (int *)0x0) &&
         (iVar11 = piStack_774[1], piStack_774[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_774 + 8) * 4))(piStack_774);
        iVar11 = piStack_774[2];
        if ((iVar11 == 0) || (piStack_774[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_774 + 0x10) * 4))(piStack_774);
        }
      }
      if ((piStack_77c != (int *)0x0) &&
         (iVar11 = piStack_77c[1], piStack_77c[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_77c + 8) * 4))(piStack_77c);
        iVar11 = piStack_77c[2];
        if ((iVar11 == 0) || (piStack_77c[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_77c + 0x10) * 4))(piStack_77c);
        }
      }
      if ((piStack_784 != (int *)0x0) &&
         (iVar11 = piStack_784[1], piStack_784[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_784 + 8) * 4))(piStack_784);
        iVar11 = piStack_784[2];
        if ((iVar11 == 0) || (piStack_784[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_784 + 0x10) * 4))(piStack_784);
        }
      }
      piVar10 = uStack_7f8._4_4_;
      if ((uStack_7f8._4_4_ != (int *)0x0) &&
         (iVar11 = uStack_7f8._4_4_[1], uStack_7f8._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_7f8._4_4_ + 8) * 4))(uStack_7f8._4_4_);
        iVar11 = piVar10[2];
        if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
        }
      }
      piVar10 = piStack_7fc;
      if ((piStack_7fc != (int *)0x0) &&
         (iVar11 = piStack_7fc[1], piStack_7fc[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_7fc + 8) * 4))(piStack_7fc);
        iVar11 = piVar10[2];
        if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
        }
      }
      uVar3 = auStack_808._4_4_;
      if (((int *)auStack_808._4_4_ != (int *)0x0) &&
         (iVar11 = *(int *)(auStack_808._4_4_ + 4), *(int *)(auStack_808._4_4_ + 4) = iVar11 + -1,
         iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_808._4_4_ + 8) * 4))(auStack_808._4_4_);
        iVar11 = *(int *)(uVar3 + 8);
        if ((iVar11 == 0) || (*(int *)(uVar3 + 8) = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
        }
      }
      if (cStack_799 < '\0') {
        unnamed_function_14769(uStack_7a4);
      }
      if (cStack_731 < '\0') {
        unnamed_function_14769(uStack_73c);
      }
      piVar10 = uStack_710._4_4_;
      if ((uStack_710._4_4_ != (int *)0x0) &&
         (iVar11 = uStack_710._4_4_[1], uStack_710._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_710._4_4_ + 8) * 4))(uStack_710._4_4_);
        iVar11 = piVar10[2];
        if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
        }
      }
      piVar10 = piStack_714;
      if ((piStack_714 != (int *)0x0) &&
         (iVar11 = piStack_714[1], piStack_714[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_714 + 8) * 4))(piStack_714);
        iVar11 = piVar10[2];
        if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
        }
      }
      uVar3 = auStack_720._4_4_;
      if (((int *)auStack_720._4_4_ != (int *)0x0) &&
         (iVar11 = *(int *)(auStack_720._4_4_ + 4), *(int *)(auStack_720._4_4_ + 4) = iVar11 + -1,
         iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_720._4_4_ + 8) * 4))(auStack_720._4_4_);
        iVar11 = *(int *)(uVar3 + 8);
        if ((iVar11 == 0) || (*(int *)(uVar3 + 8) = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
        }
      }
      if (cStack_6d9 < '\0') {
        unnamed_function_14769(uStack_6e4);
      }
      piVar10 = uStack_6b8._4_4_;
      if ((uStack_6b8._4_4_ != (int *)0x0) &&
         (iVar11 = uStack_6b8._4_4_[1], uStack_6b8._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_6b8._4_4_ + 8) * 4))(uStack_6b8._4_4_);
        iVar11 = piVar10[2];
        if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
        }
      }
      piVar10 = piStack_6bc;
      if ((piStack_6bc != (int *)0x0) &&
         (iVar11 = piStack_6bc[1], piStack_6bc[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_6bc + 8) * 4))(piStack_6bc);
        iVar11 = piVar10[2];
        if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
        }
      }
      uVar3 = auStack_6c8._4_4_;
      if (((int *)auStack_6c8._4_4_ != (int *)0x0) &&
         (iVar11 = *(int *)(auStack_6c8._4_4_ + 4), *(int *)(auStack_6c8._4_4_ + 4) = iVar11 + -1,
         iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_6c8._4_4_ + 8) * 4))(auStack_6c8._4_4_);
        iVar11 = *(int *)(uVar3 + 8);
        if ((iVar11 == 0) || (*(int *)(uVar3 + 8) = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
        }
      }
      if (cStack_685 < '\0') {
        unnamed_function_14769((undefined4)uStack_690);
      }
      if (cStack_579 < '\0') {
        unnamed_function_14769(uStack_584);
      }
      if ((piStack_4bc != (int *)0x0) &&
         (iVar11 = piStack_4bc[1], piStack_4bc[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4bc + 8) * 4))(piStack_4bc);
        iVar11 = piStack_4bc[2];
        if ((iVar11 == 0) || (piStack_4bc[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_4bc + 0x10) * 4))(piStack_4bc);
        }
      }
      if ((piStack_4c4 != (int *)0x0) &&
         (iVar11 = piStack_4c4[1], piStack_4c4[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4c4 + 8) * 4))(piStack_4c4);
        iVar11 = piStack_4c4[2];
        if ((iVar11 == 0) || (piStack_4c4[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_4c4 + 0x10) * 4))(piStack_4c4);
        }
      }
      if ((piStack_4cc != (int *)0x0) &&
         (iVar11 = piStack_4cc[1], piStack_4cc[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4cc + 8) * 4))(piStack_4cc);
        iVar11 = piStack_4cc[2];
        if ((iVar11 == 0) || (piStack_4cc[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_4cc + 0x10) * 4))(piStack_4cc);
        }
      }
      piVar10 = uStack_4f0._4_4_;
      if ((uStack_4f0._4_4_ != (int *)0x0) &&
         (iVar11 = uStack_4f0._4_4_[1], uStack_4f0._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_4f0._4_4_ + 8) * 4))(uStack_4f0._4_4_);
        iVar11 = piVar10[2];
        if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
        }
      }
      piVar10 = piStack_4f4;
      if ((piStack_4f4 != (int *)0x0) &&
         (iVar11 = piStack_4f4[1], piStack_4f4[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4f4 + 8) * 4))(piStack_4f4);
        iVar11 = piVar10[2];
        if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
        }
      }
      uVar3 = auStack_500._4_4_;
      if (((int *)auStack_500._4_4_ != (int *)0x0) &&
         (iVar11 = *(int *)(auStack_500._4_4_ + 4), *(int *)(auStack_500._4_4_ + 4) = iVar11 + -1,
         iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_500._4_4_ + 8) * 4))(auStack_500._4_4_);
        iVar11 = *(int *)(uVar3 + 8);
        if ((iVar11 == 0) || (*(int *)(uVar3 + 8) = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
        }
      }
      piVar10 = uStack_520._4_4_;
      if ((uStack_520._4_4_ != (int *)0x0) &&
         (iVar11 = uStack_520._4_4_[1], uStack_520._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_520._4_4_ + 8) * 4))(uStack_520._4_4_);
        iVar11 = piVar10[2];
        if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
        }
      }
      piVar10 = piStack_524;
      if ((piStack_524 != (int *)0x0) &&
         (iVar11 = piStack_524[1], piStack_524[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_524 + 8) * 4))(piStack_524);
        iVar11 = piVar10[2];
        if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
        }
      }
      uVar3 = auStack_530._4_4_;
      if (((int *)auStack_530._4_4_ != (int *)0x0) &&
         (iVar11 = *(int *)(auStack_530._4_4_ + 4), *(int *)(auStack_530._4_4_ + 4) = iVar11 + -1,
         iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_530._4_4_ + 8) * 4))(auStack_530._4_4_);
        iVar11 = *(int *)(uVar3 + 8);
        if ((iVar11 == 0) || (*(int *)(uVar3 + 8) = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
        }
      }
      piVar10 = piStack_54c;
      if ((piStack_54c != (int *)0x0) &&
         (iVar11 = piStack_54c[1], piStack_54c[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_54c + 8) * 4))(piStack_54c);
        iVar11 = piVar10[2];
        if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
        }
      }
      uVar3 = auStack_558._4_4_;
      if (((int *)auStack_558._4_4_ != (int *)0x0) &&
         (iVar11 = *(int *)(auStack_558._4_4_ + 4), *(int *)(auStack_558._4_4_ + 4) = iVar11 + -1,
         iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_558._4_4_ + 8) * 4))(auStack_558._4_4_);
        iVar11 = *(int *)(uVar3 + 8);
        if ((iVar11 == 0) || (*(int *)(uVar3 + 8) = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
        }
      }
      piVar10 = uStack_560._4_4_;
      if ((uStack_560._4_4_ != (int *)0x0) &&
         (iVar11 = uStack_560._4_4_[1], uStack_560._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_560._4_4_ + 8) * 4))(uStack_560._4_4_);
        iVar11 = piVar10[2];
        if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
        }
      }
      if ((piStack_2ec != (int *)0x0) &&
         (iVar11 = piStack_2ec[1], piStack_2ec[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_2ec + 8) * 4))(piStack_2ec);
        iVar11 = piStack_2ec[2];
        if ((iVar11 == 0) || (piStack_2ec[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_2ec + 0x10) * 4))(piStack_2ec);
        }
      }
      if ((piStack_2f4 != (int *)0x0) &&
         (iVar11 = piStack_2f4[1], piStack_2f4[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_2f4 + 8) * 4))(piStack_2f4);
        iVar11 = piStack_2f4[2];
        if ((iVar11 == 0) || (piStack_2f4[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_2f4 + 0x10) * 4))(piStack_2f4);
        }
      }
      if ((piStack_2fc != (int *)0x0) &&
         (iVar11 = piStack_2fc[1], piStack_2fc[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_2fc + 8) * 4))(piStack_2fc);
        iVar11 = piStack_2fc[2];
        if ((iVar11 == 0) || (piStack_2fc[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_2fc + 0x10) * 4))(piStack_2fc);
        }
      }
      if ((piStack_314 != (int *)0x0) &&
         (iVar11 = piStack_314[1], piStack_314[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_314 + 8) * 4))(piStack_314);
        iVar11 = piStack_314[2];
        if ((iVar11 == 0) || (piStack_314[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_314 + 0x10) * 4))(piStack_314);
        }
      }
      if ((piStack_31c != (int *)0x0) &&
         (iVar11 = piStack_31c[1], piStack_31c[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_31c + 8) * 4))(piStack_31c);
        iVar11 = piStack_31c[2];
        if ((iVar11 == 0) || (piStack_31c[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_31c + 0x10) * 4))(piStack_31c);
        }
      }
      if ((piStack_324 != (int *)0x0) &&
         (iVar11 = piStack_324[1], piStack_324[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_324 + 8) * 4))(piStack_324);
        iVar11 = piStack_324[2];
        if ((iVar11 == 0) || (piStack_324[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_324 + 0x10) * 4))(piStack_324);
        }
      }
      piVar10 = uStack_498._4_4_;
      if ((uStack_498._4_4_ != (int *)0x0) &&
         (iVar11 = uStack_498._4_4_[1], uStack_498._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_498._4_4_ + 8) * 4))(uStack_498._4_4_);
        iVar11 = piVar10[2];
        if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
        }
      }
      piVar10 = piStack_49c;
      if ((piStack_49c != (int *)0x0) &&
         (iVar11 = piStack_49c[1], piStack_49c[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_49c + 8) * 4))(piStack_49c);
        iVar11 = piVar10[2];
        if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
        }
      }
      uVar3 = auStack_4a8._4_4_;
      if (((int *)auStack_4a8._4_4_ != (int *)0x0) &&
         (iVar11 = *(int *)(auStack_4a8._4_4_ + 4), *(int *)(auStack_4a8._4_4_ + 4) = iVar11 + -1,
         iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_4a8._4_4_ + 8) * 4))(auStack_4a8._4_4_);
        iVar11 = *(int *)(uVar3 + 8);
        if ((iVar11 == 0) || (*(int *)(uVar3 + 8) = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
        }
      }
      if (cStack_461 < '\0') {
        unnamed_function_14769(uStack_46c);
      }
      piVar10 = uStack_440._4_4_;
      if ((uStack_440._4_4_ != (int *)0x0) &&
         (iVar11 = uStack_440._4_4_[1], uStack_440._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_440._4_4_ + 8) * 4))(uStack_440._4_4_);
        iVar11 = piVar10[2];
        if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
        }
      }
      piVar10 = apiStack_44c[2];
      if ((apiStack_44c[2] != (int *)0x0) &&
         (iVar11 = apiStack_44c[2][1], apiStack_44c[2][1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*apiStack_44c[2] + 8) * 4))(apiStack_44c[2]);
        iVar11 = piVar10[2];
        if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
        }
      }
      piVar10 = apiStack_44c[0];
      if ((apiStack_44c[0] != (int *)0x0) &&
         (iVar11 = apiStack_44c[0][1], apiStack_44c[0][1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*apiStack_44c[0] + 8) * 4))(apiStack_44c[0]);
        iVar11 = piVar10[2];
        if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
        }
      }
      if ((piStack_36c != (int *)0x0) &&
         (iVar11 = piStack_36c[1], piStack_36c[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_36c + 8) * 4))(piStack_36c);
        iVar11 = piStack_36c[2];
        if ((iVar11 == 0) || (piStack_36c[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_36c + 0x10) * 4))(piStack_36c);
        }
      }
      if ((piStack_374 != (int *)0x0) &&
         (iVar11 = piStack_374[1], piStack_374[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_374 + 8) * 4))(piStack_374);
        iVar11 = piStack_374[2];
        if ((iVar11 == 0) || (piStack_374[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_374 + 0x10) * 4))(piStack_374);
        }
      }
      if ((piStack_37c != (int *)0x0) &&
         (iVar11 = piStack_37c[1], piStack_37c[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_37c + 8) * 4))(piStack_37c);
        iVar11 = piStack_37c[2];
        if ((iVar11 == 0) || (piStack_37c[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_37c + 0x10) * 4))(piStack_37c);
        }
      }
      iVar11 = 0xa0;
      do {
        piVar10 = *(int **)((int)&uStack_440 + iVar11 + 4);
        if ((piVar10 != (int *)0x0) && (iVar12 = piVar10[1], piVar10[1] = iVar12 + -1, iVar12 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
          iVar12 = piVar10[2];
          if ((iVar12 == 0) || (piVar10[2] = iVar12 + -1, iVar12 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        piVar10 = *(int **)(auStack_450 + iVar11 + 0xc);
        if ((piVar10 != (int *)0x0) && (iVar12 = piVar10[1], piVar10[1] = iVar12 + -1, iVar12 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
          iVar12 = piVar10[2];
          if ((iVar12 == 0) || (piVar10[2] = iVar12 + -1, iVar12 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        piVar10 = *(int **)(auStack_450 + iVar11 + 4);
        if ((piVar10 != (int *)0x0) && (iVar12 = piVar10[1], piVar10[1] = iVar12 + -1, iVar12 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
          iVar12 = piVar10[2];
          if ((iVar12 == 0) || (piVar10[2] = iVar12 + -1, iVar12 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        iVar11 = iVar11 + -0x28;
      } while (iVar11 != 0);
      if (cStack_33d < '\0') {
        unnamed_function_14769((undefined4)uStack_348);
      }
      if (cStack_2a9 < '\0') {
        unnamed_function_14769(uStack_2b4);
      }
      if (cStack_219 < '\0') {
        unnamed_function_14769(uStack_224);
      }
      if (cStack_1e5 < '\0') {
        unnamed_function_14769((undefined4)uStack_1f0);
      }
      iVar11 = 0;
      do {
        uVar3 = *(undefined4 *)(iVar5 + 0x84);
        export::_ZNSt3__29to_stringEi(auStack_338,iVar11);
        puVar7 = (undefined8 *)
                 export::
                 _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                           (auStack_338,0,0x1364bb,10);
        iStack_2a0 = *(int *)(puVar7 + 1);
        uStack_2a8 = *puVar7;
        *puVar7 = 0;
        *(undefined4 *)(puVar7 + 1) = 0;
        _auStack_660 = ZEXT816(0);
        uStack_638 = 0;
        auStack_630 = ZEXT816(0);
        uStack_608 = 0;
        auStack_600 = ZEXT816(0);
        uStack_5c8 = 0;
        auStack_5d8 = ZEXT816(0);
        _auStack_670 = ZEXT816(0x4008000000000000);
        auStack_680[8] = 2;
        auStack_680._0_4_ = 0x137d8e;
        uStack_648 = 2;
        uStack_650 = 0x1314fc;
        uStack_610 = 0x3ff0000000000000;
        uStack_618 = 1;
        uStack_620 = 0x1448bb;
        uStack_5f0 = 0x13364c;
        uStack_5e8 = 1;
        uStack_5e0 = 0x3ff0000000000000;
        uStack_c24 = 4;
        puStack_c28 = auStack_680;
        uStack_da8 = CONCAT44(4,puStack_c28);
        dStack_640 = dVar13;
        unnamed_function_5756(&dStack_438,&uStack_da8);
        unnamed_function_9494(uVar3,&uStack_2a8,&dStack_438);
        piVar10 = piStack_414;
        if ((piStack_414 != (int *)0x0) &&
           (iVar12 = piStack_414[1], piStack_414[1] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_414 + 8) * 4))(piStack_414);
          iVar12 = piVar10[2];
          if ((iVar12 == 0) || (piVar10[2] = iVar12 + -1, iVar12 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        uVar3 = auStack_420._4_4_;
        if (((int *)auStack_420._4_4_ != (int *)0x0) &&
           (iVar12 = *(int *)(auStack_420._4_4_ + 4), *(int *)(auStack_420._4_4_ + 4) = iVar12 + -1,
           iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_420._4_4_ + 8) * 4))(auStack_420._4_4_);
          iVar12 = *(int *)(uVar3 + 8);
          if ((iVar12 == 0) || (*(int *)(uVar3 + 8) = iVar12 + -1, iVar12 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
          }
        }
        uVar3 = auStack_430._12_4_;
        if (((int *)auStack_430._12_4_ != (int *)0x0) &&
           (iVar12 = *(int *)(auStack_430._12_4_ + 4),
           *(int *)(auStack_430._12_4_ + 4) = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_430._12_4_ + 8) * 4))
                    (auStack_430._12_4_);
          iVar12 = *(int *)(uVar3 + 8);
          if ((iVar12 == 0) || (*(int *)(uVar3 + 8) = iVar12 + -1, iVar12 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
          }
        }
        iVar12 = 0xc0;
        do {
          piVar10 = *(int **)((int)&iStack_684 + iVar12);
          if ((piVar10 != (int *)0x0) &&
             (iVar15 = piVar10[1], piVar10[1] = iVar15 + -1, iVar15 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
            iVar15 = piVar10[2];
            if ((iVar15 == 0) || (piVar10[2] = iVar15 + -1, iVar15 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
            }
          }
          piVar10 = *(int **)((int)&uStack_690 + iVar12 + 4);
          if ((piVar10 != (int *)0x0) &&
             (iVar15 = piVar10[1], piVar10[1] = iVar15 + -1, iVar15 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
            iVar15 = piVar10[2];
            if ((iVar15 == 0) || (piVar10[2] = iVar15 + -1, iVar15 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
            }
          }
          piVar10 = *(int **)(auStack_6a0 + iVar12 + 0xc);
          if ((piVar10 != (int *)0x0) &&
             (iVar15 = piVar10[1], piVar10[1] = iVar15 + -1, iVar15 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
            iVar15 = piVar10[2];
            if ((iVar15 == 0) || (piVar10[2] = iVar15 + -1, iVar15 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
            }
          }
          iVar12 = iVar12 + -0x30;
        } while (iVar12 != 0);
        if (iStack_2a0 < 0) {
          unnamed_function_14769((undefined4)uStack_2a8);
        }
        if (cStack_32d < '\0') {
          unnamed_function_14769(auStack_338[0]);
        }
        dVar13 = dVar13 + 1.0;
        iVar11 = iVar11 + 1;
      } while (iVar11 != 200);
      uVar3 = auStack_fc._8_4_;
      if (((int *)auStack_fc._8_4_ != (int *)0x0) &&
         (iVar11 = *(int *)(auStack_fc._8_4_ + 4), *(int *)(auStack_fc._8_4_ + 4) = iVar11 + -1,
         iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_fc._8_4_ + 8) * 4))(auStack_fc._8_4_);
        iVar11 = *(int *)(uVar3 + 8);
        if ((iVar11 == 0) || (*(int *)(uVar3 + 8) = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
        }
      }
      uVar3 = auStack_fc._0_4_;
      if (((int *)auStack_fc._0_4_ != (int *)0x0) &&
         (iVar11 = *(int *)(auStack_fc._0_4_ + 4), *(int *)(auStack_fc._0_4_ + 4) = iVar11 + -1,
         iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_fc._0_4_ + 8) * 4))(auStack_fc._0_4_);
        iVar11 = *(int *)(uVar3 + 8);
        if ((iVar11 == 0) || (*(int *)(uVar3 + 8) = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
        }
      }
      piVar10 = piStack_104;
      if ((piStack_104 != (int *)0x0) &&
         (iVar11 = piStack_104[1], piStack_104[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_104 + 8) * 4))(piStack_104);
        iVar11 = piVar10[2];
        if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
        }
      }
      if (cStack_65 < '\0') {
        unnamed_function_14769(puStack_70);
      }
      piVar10 = *(int **)(iVar8 + 0x30);
      *(int **)(iVar8 + 0x30) = piVar9;
      if (piVar10 != (int *)0x0) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 4) * 4))(piVar10);
        piVar9 = *(int **)(iVar8 + 0x30);
      }
      *(int **)(iVar5 + 0x60) = piVar9;
    }
    *(undefined1 *)(iVar8 + 0x29) = 1;
    *(int *)(iVar8 + 0x2c) = iVar4;
    (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9,1);
    iVar5 = *(int *)(iVar8 + 0x30);
    cStack_1 = '\x06';
    uStack_6 = 0;
    puStack_c = puRam0013b9f5;
    uStack_8 = uRam0013b9f9;
    uStack_9c = 1;
    uStack_c8 = 2;
    auStack_d0[0] = 0x14147f;
    _auStack_c0 = ZEXT816(0);
    _auStack_b0 = ZEXT816(0);
    puStack_a0 = auStack_d0;
    uStack_d8 = CONCAT44(1,puStack_a0);
    unnamed_function_5756(&uStack_98,&uStack_d8);
    uStack_48 = uStack_78;
    uStack_3c = 1;
    puStack_70 = (undefined8 *)0x13838f;
    auVar1._4_4_ = uStack_94;
    auVar1._0_4_ = uStack_98;
    auVar1[8] = uStack_90;
    auVar1._9_2_ = uStack_8f;
    auVar1[0xb] = cStack_8d;
    uStack_68 = (undefined1)uStack_98;
    uStack_67 = (undefined1)((uint)uStack_98 >> 8);
    uStack_66 = (undefined1)((uint)uStack_98 >> 0x10);
    cStack_65 = (char)((uint)uStack_98 >> 0x18);
    uStack_64 = auVar1._4_8_;
    piStack_5c = piStack_8c;
    _auStack_58 = _auStack_88;
    uStack_78 = 0;
    ppuStack_40 = &puStack_70;
    uStack_e0 = CONCAT44(1,ppuStack_40);
    _auStack_88 = ZEXT816(0);
    unnamed_function_5756(auStack_38,&uStack_e0);
    unnamed_function_12909(iVar5 + 8,&puStack_c,auStack_38);
    piVar9 = piStack_14;
    if ((piStack_14 != (int *)0x0) &&
       (iVar5 = piStack_14[1], piStack_14[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar5 = piVar9[2];
      if ((iVar5 == 0) || (piVar9[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
      }
    }
    if (((int *)auStack_20._4_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_20._4_4_ + 4), *(int *)(auStack_20._4_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._4_4_ + 8) * 4))(auStack_20._4_4_);
      iVar5 = *(int *)(auStack_20._4_4_ + 8);
      if ((iVar5 == 0) || (*(int *)(auStack_20._4_4_ + 8) = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._4_4_ + 0x10) * 4))(auStack_20._4_4_);
      }
    }
    if ((uStack_28._4_4_ != (int *)0x0) &&
       (iVar5 = uStack_28._4_4_[1], uStack_28._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_28._4_4_ + 8) * 4))(uStack_28._4_4_);
      iVar5 = uStack_28._4_4_[2];
      if ((iVar5 == 0) || (uStack_28._4_4_[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_28._4_4_ + 0x10) * 4))(uStack_28._4_4_);
      }
    }
    piVar9 = uStack_48._4_4_;
    if ((uStack_48._4_4_ != (int *)0x0) &&
       (iVar5 = uStack_48._4_4_[1], uStack_48._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_48._4_4_ + 8) * 4))(uStack_48._4_4_);
      iVar5 = piVar9[2];
      if ((iVar5 == 0) || (piVar9[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
      }
    }
    piVar9 = piStack_4c;
    if ((piStack_4c != (int *)0x0) &&
       (iVar5 = piStack_4c[1], piStack_4c[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
      iVar5 = piVar9[2];
      if ((iVar5 == 0) || (piVar9[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
      }
    }
    uVar3 = auStack_58._4_4_;
    if (((int *)auStack_58._4_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_58._4_4_ + 4), *(int *)(auStack_58._4_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._4_4_ + 8) * 4))(auStack_58._4_4_);
      iVar5 = *(int *)(uVar3 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar3 + 8) = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
      }
    }
    piVar9 = uStack_78._4_4_;
    if ((uStack_78._4_4_ != (int *)0x0) &&
       (iVar5 = uStack_78._4_4_[1], uStack_78._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_78._4_4_ + 8) * 4))(uStack_78._4_4_);
      iVar5 = piVar9[2];
      if ((iVar5 == 0) || (piVar9[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
      }
    }
    piVar9 = piStack_7c;
    if ((piStack_7c != (int *)0x0) &&
       (iVar5 = piStack_7c[1], piStack_7c[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
      iVar5 = piVar9[2];
      if ((iVar5 == 0) || (piVar9[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
      }
    }
    uVar3 = auStack_88._4_4_;
    if (((int *)auStack_88._4_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_88._4_4_ + 4), *(int *)(auStack_88._4_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_88._4_4_ + 8) * 4))(auStack_88._4_4_);
      iVar5 = *(int *)(uVar3 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar3 + 8) = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
      }
    }
    piVar9 = piStack_a4;
    if ((piStack_a4 != (int *)0x0) &&
       (iVar5 = piStack_a4[1], piStack_a4[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(piStack_a4);
      iVar5 = piVar9[2];
      if ((iVar5 == 0) || (piVar9[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
      }
    }
    uVar3 = auStack_b0._4_4_;
    if (((int *)auStack_b0._4_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_b0._4_4_ + 4), *(int *)(auStack_b0._4_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b0._4_4_ + 8) * 4))(auStack_b0._4_4_);
      iVar5 = *(int *)(uVar3 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar3 + 8) = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
      }
    }
    piVar9 = piStack_b4;
    if ((piStack_b4 != (int *)0x0) &&
       (iVar5 = piStack_b4[1], piStack_b4[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 8) * 4))(piStack_b4);
      iVar5 = piVar9[2];
      if ((iVar5 == 0) || (piVar9[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
      }
    }
    if (cStack_1 < '\0') {
      unnamed_function_14769(puStack_c);
    }
    (**(code **)((ulonglong)*(uint *)(**(int **)(iVar8 + 0x30) + 0x10) * 4))
              (*(int **)(iVar8 + 0x30));
    unnamed_function_9463(iVar8 + 0x34);
    puStack_70 = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puStack_70 + 0xc) = 0;
    *puStack_70 = uRam0013fbf2;
    *(undefined4 *)(puStack_70 + 1) = uRam0013fbfa;
    uStack_6c = 0xc;
    uStack_68 = 0x10;
    uStack_67 = 0;
    uStack_66 = 0;
    cStack_65 = -0x80;
    unnamed_function_9462(iVar8 + 0x34,&puStack_70);
    if (cStack_65 < '\0') {
      unnamed_function_14769(puStack_70);
    }
    uStack_68 = 0;
    puStack_70 = (undefined8 *)0x6b6e6162;
    uStack_6c = 0x6e65704f;
    cStack_65 = '\b';
    iVar5 = unnamed_function_9458(&puStack_70);
    if (cStack_65 < '\0') {
      unnamed_function_14769(puStack_70);
    }
    dVar13 = 1.0;
    if (iVar5 != 0) {
      uStack_8 = 1;
      uStack_6 = 0;
      uStack_5 = 0;
      uStack_90 = 0;
      uStack_98 = 0x6b6e6162;
      uStack_94 = 0x6e65704f;
      cStack_8d = '\b';
      puStack_c = auStack_38;
      uStack_e8 = (ulonglong)CONCAT24(1,puStack_c);
      uStack_28 = 0;
      dStack_30 = (double)iVar4;
      auStack_38[0] = 2;
      _auStack_20 = ZEXT816(0);
      unnamed_function_5755(auStack_d0,&uStack_e8);
      unnamed_function_9459(&puStack_70,&uStack_98,auStack_d0);
      piVar9 = piStack_4c;
      if ((piStack_4c != (int *)0x0) &&
         (iVar4 = piStack_4c[1], piStack_4c[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
        iVar4 = piVar9[2];
        if ((iVar4 == 0) || (piVar9[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
        }
      }
      uVar3 = auStack_58._4_4_;
      if (((int *)auStack_58._4_4_ != (int *)0x0) &&
         (iVar4 = *(int *)(auStack_58._4_4_ + 4), *(int *)(auStack_58._4_4_ + 4) = iVar4 + -1,
         iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._4_4_ + 8) * 4))(auStack_58._4_4_);
        iVar4 = *(int *)(uVar3 + 8);
        if ((iVar4 == 0) || (*(int *)(uVar3 + 8) = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
        }
      }
      if ((piStack_5c != (int *)0x0) &&
         (iVar4 = piStack_5c[1], piStack_5c[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
        iVar4 = piStack_5c[2];
        if ((iVar4 == 0) || (piStack_5c[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_5c + 0x10) * 4))(piStack_5c);
        }
      }
      uVar3 = auStack_b0._4_4_;
      if (((int *)auStack_b0._4_4_ != (int *)0x0) &&
         (iVar4 = *(int *)(auStack_b0._4_4_ + 4), *(int *)(auStack_b0._4_4_ + 4) = iVar4 + -1,
         iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b0._4_4_ + 8) * 4))(auStack_b0._4_4_);
        iVar4 = *(int *)(uVar3 + 8);
        if ((iVar4 == 0) || (*(int *)(uVar3 + 8) = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
        }
      }
      piVar9 = piStack_b4;
      if ((piStack_b4 != (int *)0x0) &&
         (iVar4 = piStack_b4[1], piStack_b4[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 8) * 4))(piStack_b4);
        iVar4 = piVar9[2];
        if ((iVar4 == 0) || (piVar9[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
        }
      }
      uVar3 = auStack_c0._4_4_;
      if (((int *)auStack_c0._4_4_ != (int *)0x0) &&
         (iVar4 = *(int *)(auStack_c0._4_4_ + 4), *(int *)(auStack_c0._4_4_ + 4) = iVar4 + -1,
         iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c0._4_4_ + 8) * 4))(auStack_c0._4_4_);
        iVar4 = *(int *)(uVar3 + 8);
        if ((iVar4 == 0) || (*(int *)(uVar3 + 8) = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
        }
      }
      piVar9 = piStack_14;
      if ((piStack_14 != (int *)0x0) &&
         (iVar4 = piStack_14[1], piStack_14[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
        iVar4 = piVar9[2];
        if ((iVar4 == 0) || (piVar9[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
        }
      }
      uVar3 = auStack_20._4_4_;
      if (((int *)auStack_20._4_4_ != (int *)0x0) &&
         (iVar4 = *(int *)(auStack_20._4_4_ + 4), *(int *)(auStack_20._4_4_ + 4) = iVar4 + -1,
         iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._4_4_ + 8) * 4))(auStack_20._4_4_);
        iVar4 = *(int *)(uVar3 + 8);
        if ((iVar4 == 0) || (*(int *)(uVar3 + 8) = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
        }
      }
      piVar9 = uStack_28._4_4_;
      if ((uStack_28._4_4_ != (int *)0x0) &&
         (iVar4 = uStack_28._4_4_[1], uStack_28._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_28._4_4_ + 8) * 4))(uStack_28._4_4_);
        iVar4 = piVar9[2];
        if ((iVar4 == 0) || (piVar9[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
        }
      }
      dVar13 = 1.0;
      if (cStack_8d < '\0') {
        unnamed_function_14769(uStack_98);
      }
    }
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *(double *)(param1 + 8) = dVar13;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F9336   WASM index 9336  Address 0x80919e17 */

void unnamed_function_9336(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  int iVar1;
  int *piVar2;
  int param1_00;
  
  iVar1 = *param2;
  *(undefined1 *)(iVar1 + 0x29) = 0;
  piVar2 = *(int **)(iVar1 + 0x30);
  if (piVar2 != (int *)0x0) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2,0);
  }
  unnamed_function_9463(iVar1 + 0x34);
  param1_00 = *(int *)(iVar1 + 0x2c);
  *(undefined4 *)(iVar1 + 0x2c) = 0;
  if (param1_00 != 0) {
    unnamed_function_9465(param1_00);
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F9337   WASM index 9337  Address 0x80919e97 */

void unnamed_function_9337(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 in_register_20000004;
  undefined8 uVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined8 *puVar9;
  undefined1 (*pauVar10) [16];
  longlong lVar11;
  double param1_00;
  int iVar12;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined4 uStack_118;
  int aiStack_114 [3];
  undefined1 auStack_108 [16];
  undefined4 uStack_f8;
  int *piStack_f4;
  undefined4 uStack_f0;
  int *piStack_ec;
  undefined4 uStack_e8;
  int *piStack_e4;
  undefined1 auStack_e0 [16];
  undefined4 uStack_d0;
  int iStack_cc;
  undefined4 uStack_c8;
  int iStack_c4;
  undefined4 uStack_c0;
  int iStack_bc;
  undefined1 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined1 auStack_a0 [16];
  undefined1 uStack_90;
  double dStack_88;
  undefined8 uStack_80;
  undefined1 auStack_78 [16];
  undefined1 *puStack_68;
  undefined4 uStack_64;
  undefined1 (*pauStack_60) [16];
  longlong lStack_5c;
  int *piStack_4c;
  int *piStack_44;
  int *piStack_3c;
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [16];
  undefined1 (*pauStack_c) [16];
  longlong lStack_8;
  
  uVar4 = unnamed_function_7012(param3,0);
  piVar5 = (int *)unnamed_function_9639();
  if (piVar5 != (int *)0x0) {
    if (iRam001f541c == 0) {
      iVar6 = 0;
    }
    else {
      iVar6 = *(int *)(iRam001f541c + 0x264);
    }
    if (((iVar6 != 0) && (iVar6 = unnamed_function_5754(uVar4), iVar6 != 0)) &&
       (iVar6 = unnamed_function_9729(piVar5,uVar4), iVar6 != 0)) {
      pauStack_60 = (undefined1 (*) [16])export::_Znwm(0x20);
      pauStack_60[1][1] = 0;
      *pauStack_60 = auRam00131646;
      uVar1 = uRam00131656;
      pauStack_60[1][0] = uRam00131656;
      lStack_5c = -0x7fffffdfffffffef;
      uVar8 = 0xffffffff;
      iVar6 = unnamed_function_9458(&pauStack_60);
      if (iVar6 != 0) {
        pauStack_c = (undefined1 (*) [16])export::_Znwm(0x20);
        pauStack_c[1][1] = 0;
        *pauStack_c = auRam00131646;
        pauStack_c[1][0] = uVar1;
        lStack_8 = -0x7fffffdfffffffef;
        _auStack_20 = ZEXT816(0);
        auStack_30 = ZEXT816(0);
        auStack_38[0] = 4;
        puVar7 = (undefined4 *)export::_Znwm(0x18);
        puVar7[5] = 0;
        *puVar7 = 0x1743b8;
        *(undefined1 (*) [16])(puVar7 + 1) = ZEXT816(0);
        auStack_1c._0_4_ = puVar7;
        auStack_20 = (undefined1  [4])(puVar7 + 3);
        unnamed_function_9459(auStack_108,&pauStack_c,auStack_38);
        iVar6 = unnamed_function_5749(auStack_108);
        if (iVar6 == 0) {
          param1_00 = unnamed_function_5753(auStack_108);
        }
        else {
          lVar11 = unnamed_function_5751(auStack_108);
          param1_00 = (double)lVar11;
        }
        uVar8 = unnamed_function_5280(param1_00);
        in_register_20000004 = (undefined4)((ulonglong)param1_00 >> 0x20);
        if ((piStack_e4 != (int *)0x0) &&
           (iVar6 = piStack_e4[1], piStack_e4[1] = iVar6 + -1, iVar6 == 0)) {
          uVar3 = CONCAT44(in_register_20000004,piStack_e4);
          (**(code **)((ulonglong)*(uint *)(*piStack_e4 + 8) * 4))(uVar3);
          in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
          iVar6 = piStack_e4[2];
          if ((iVar6 == 0) || (piStack_e4[2] = iVar6 + -1, iVar6 == 0)) {
            uVar3 = CONCAT44(in_register_20000004,piStack_e4);
            (**(code **)((ulonglong)*(uint *)(*piStack_e4 + 0x10) * 4))(uVar3);
            in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
          }
        }
        if ((piStack_ec != (int *)0x0) &&
           (iVar6 = piStack_ec[1], piStack_ec[1] = iVar6 + -1, iVar6 == 0)) {
          uVar3 = CONCAT44(in_register_20000004,piStack_ec);
          (**(code **)((ulonglong)*(uint *)(*piStack_ec + 8) * 4))(uVar3);
          in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
          iVar6 = piStack_ec[2];
          if ((iVar6 == 0) || (piStack_ec[2] = iVar6 + -1, iVar6 == 0)) {
            uVar3 = CONCAT44(in_register_20000004,piStack_ec);
            (**(code **)((ulonglong)*(uint *)(*piStack_ec + 0x10) * 4))(uVar3);
            in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
          }
        }
        if ((piStack_f4 != (int *)0x0) &&
           (iVar6 = piStack_f4[1], piStack_f4[1] = iVar6 + -1, iVar6 == 0)) {
          uVar3 = CONCAT44(in_register_20000004,piStack_f4);
          (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 8) * 4))(uVar3);
          in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
          iVar6 = piStack_f4[2];
          if ((iVar6 == 0) || (piStack_f4[2] = iVar6 + -1, iVar6 == 0)) {
            uVar3 = CONCAT44(in_register_20000004,piStack_f4);
            (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 0x10) * 4))(uVar3);
            in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
          }
        }
        uVar2 = auStack_1c._8_4_;
        if (((int *)auStack_1c._8_4_ != (int *)0x0) &&
           (iVar6 = *(int *)(auStack_1c._8_4_ + 4), *(int *)(auStack_1c._8_4_ + 4) = iVar6 + -1,
           iVar6 == 0)) {
          uVar3 = CONCAT44(in_register_20000004,auStack_1c._8_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1c._8_4_ + 8) * 4))(uVar3);
          in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
          iVar6 = *(int *)(uVar2 + 8);
          if ((iVar6 == 0) || (*(int *)(uVar2 + 8) = iVar6 + -1, iVar6 == 0)) {
            uVar3 = CONCAT44(in_register_20000004,uVar2);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar3);
            in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
          }
        }
        uVar2 = auStack_1c._0_4_;
        if (((int *)auStack_1c._0_4_ != (int *)0x0) &&
           (iVar6 = *(int *)(auStack_1c._0_4_ + 4), *(int *)(auStack_1c._0_4_ + 4) = iVar6 + -1,
           iVar6 == 0)) {
          uVar3 = CONCAT44(in_register_20000004,auStack_1c._0_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1c._0_4_ + 8) * 4))(uVar3);
          in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
          iVar6 = *(int *)(uVar2 + 8);
          if ((iVar6 == 0) || (*(int *)(uVar2 + 8) = iVar6 + -1, iVar6 == 0)) {
            uVar3 = CONCAT44(in_register_20000004,uVar2);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar3);
            in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
          }
        }
        uVar2 = auStack_30._12_4_;
        if (((int *)auStack_30._12_4_ != (int *)0x0) &&
           (iVar6 = *(int *)(auStack_30._12_4_ + 4), *(int *)(auStack_30._12_4_ + 4) = iVar6 + -1,
           iVar6 == 0)) {
          uVar3 = CONCAT44(in_register_20000004,auStack_30._12_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_30._12_4_ + 8) * 4))(uVar3);
          in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
          iVar6 = *(int *)(uVar2 + 8);
          if ((iVar6 == 0) || (*(int *)(uVar2 + 8) = iVar6 + -1, iVar6 == 0)) {
            uVar3 = CONCAT44(in_register_20000004,uVar2);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar3);
            in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
          }
        }
        if (lStack_8 < 0) {
          unnamed_function_14769(pauStack_c);
        }
      }
      if (lStack_5c < 0) {
        unnamed_function_14769(pauStack_60);
      }
      if ((int)uVar8 < 0) {
        puVar9 = (undefined8 *)export::_Znwm(0x10);
        *(ulonglong *)((int)puVar9 + 5) = CONCAT53(uRam0016d8d3,uRam0016d8d0);
        *puVar9 = CONCAT35(uRam0016d8d0,uRam0016d8cb);
        *(undefined1 *)((int)puVar9 + 0xd) = 0;
        auStack_108._0_12_ = ZEXT812(0x800000100000000d) << 0x20;
        auStack_108._0_4_ = puVar9;
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x70) * 4))
                  (CONCAT44(in_register_20000004,piVar5),auStack_108);
        if (auStack_108[0xb] < '\0') {
          unnamed_function_14769(auStack_108._0_4_);
        }
      }
      else {
        pauStack_c = (undefined1 (*) [16])export::_Znwm(0x10);
        (*pauStack_c)[0xf] = 0;
        *(ulonglong *)(*pauStack_c + 7) = CONCAT71(uRam0013a94a,uRam0013a949);
        *(ulonglong *)*pauStack_c = CONCAT17(uRam0013a949,uRam0013a942);
        aiStack_114[2] = 9;
        aiStack_114[1] = 0x137d8e;
        lStack_8 = -0x7fffffeffffffff1;
        uStack_120 = 0x900137d8e;
        pauVar10 = (undefined1 (*) [16])unnamed_function_7014(uVar4,&uStack_120);
        auStack_108 = *pauVar10;
        uStack_f8 = *(undefined4 *)pauVar10[1];
        piStack_f4 = *(int **)(pauVar10[1] + 4);
        if (piStack_f4 != (int *)0x0) {
          *(int *)((int)piStack_f4 + 4) = *(int *)((int)piStack_f4 + 4) + 1;
        }
        uStack_f0 = *(undefined4 *)(pauVar10[1] + 8);
        piStack_ec = *(int **)(pauVar10[1] + 0xc);
        if (piStack_ec != (int *)0x0) {
          *(int *)((int)piStack_ec + 4) = *(int *)((int)piStack_ec + 4) + 1;
        }
        uStack_e8 = *(undefined4 *)pauVar10[2];
        piStack_e4 = *(int **)(pauVar10[2] + 4);
        if (piStack_e4 != (int *)0x0) {
          *(int *)((int)piStack_e4 + 4) = *(int *)((int)piStack_e4 + 4) + 1;
        }
        aiStack_114[0] = 4;
        uStack_118 = 0x1314fc;
        uStack_128 = 0x4001314fc;
        pauVar10 = (undefined1 (*) [16])unnamed_function_7014(uVar4,&uStack_128);
        auStack_e0 = *pauVar10;
        uStack_d0 = *(undefined4 *)pauVar10[1];
        iStack_cc = *(int *)(pauVar10[1] + 4);
        if (iStack_cc != 0) {
          *(int *)(iStack_cc + 4) = *(int *)(iStack_cc + 4) + 1;
        }
        uStack_c8 = *(undefined4 *)(pauVar10[1] + 8);
        iStack_c4 = *(int *)(pauVar10[1] + 0xc);
        if (iStack_c4 != 0) {
          *(int *)(iStack_c4 + 4) = *(int *)(iStack_c4 + 4) + 1;
        }
        uStack_c0 = *(undefined4 *)pauVar10[2];
        iStack_bc = *(int *)(pauVar10[2] + 4);
        if (iStack_bc != 0) {
          *(int *)(iStack_bc + 4) = *(int *)(iStack_bc + 4) + 1;
        }
        uStack_64 = 4;
        uStack_a8 = 0;
        uStack_b0 = 0x4008000000000000;
        uStack_b8 = 2;
        auStack_a0 = ZEXT816(0);
        uStack_80 = 0;
        uStack_90 = 2;
        auStack_78 = ZEXT816(0);
        dStack_88 = (double)uVar8;
        puStack_68 = auStack_108;
        uStack_130 = CONCAT44(4,puStack_68);
        unnamed_function_5755(&pauStack_60,&uStack_130);
        unnamed_function_9459(auStack_38,&pauStack_c,&pauStack_60);
        uVar4 = auStack_1c._8_4_;
        if (((int *)auStack_1c._8_4_ != (int *)0x0) &&
           (iVar6 = *(int *)(auStack_1c._8_4_ + 4), *(int *)(auStack_1c._8_4_ + 4) = iVar6 + -1,
           iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1c._8_4_ + 8) * 4))(auStack_1c._8_4_);
          iVar6 = *(int *)(uVar4 + 8);
          if ((iVar6 == 0) || (*(int *)(uVar4 + 8) = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
          }
        }
        uVar4 = auStack_1c._0_4_;
        if (((int *)auStack_1c._0_4_ != (int *)0x0) &&
           (iVar6 = *(int *)(auStack_1c._0_4_ + 4), *(int *)(auStack_1c._0_4_ + 4) = iVar6 + -1,
           iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1c._0_4_ + 8) * 4))(auStack_1c._0_4_);
          iVar6 = *(int *)(uVar4 + 8);
          if ((iVar6 == 0) || (*(int *)(uVar4 + 8) = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
          }
        }
        uVar4 = auStack_30._12_4_;
        if (((int *)auStack_30._12_4_ != (int *)0x0) &&
           (iVar6 = *(int *)(auStack_30._12_4_ + 4), *(int *)(auStack_30._12_4_ + 4) = iVar6 + -1,
           iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_30._12_4_ + 8) * 4))(auStack_30._12_4_);
          iVar6 = *(int *)(uVar4 + 8);
          if ((iVar6 == 0) || (*(int *)(uVar4 + 8) = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
          }
        }
        if ((piStack_3c != (int *)0x0) &&
           (iVar6 = piStack_3c[1], piStack_3c[1] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
          iVar6 = piStack_3c[2];
          if ((iVar6 == 0) || (piStack_3c[2] = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_3c + 0x10) * 4))(piStack_3c);
          }
        }
        if ((piStack_44 != (int *)0x0) &&
           (iVar6 = piStack_44[1], piStack_44[1] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
          iVar6 = piStack_44[2];
          if ((iVar6 == 0) || (piStack_44[2] = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_44 + 0x10) * 4))(piStack_44);
          }
        }
        if ((piStack_4c != (int *)0x0) &&
           (iVar6 = piStack_4c[1], piStack_4c[1] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
          iVar6 = piStack_4c[2];
          if ((iVar6 == 0) || (piStack_4c[2] = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_4c + 0x10) * 4))(piStack_4c);
          }
        }
        iVar6 = 0xa0;
        do {
          piVar5 = *(int **)(auStack_108 + iVar6 + -4);
          if ((piVar5 != (int *)0x0) && (iVar12 = piVar5[1], piVar5[1] = iVar12 + -1, iVar12 == 0))
          {
            (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
            iVar12 = piVar5[2];
            if ((iVar12 == 0) || (piVar5[2] = iVar12 + -1, iVar12 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
            }
          }
          piVar5 = *(int **)((int)aiStack_114 + iVar6);
          if ((piVar5 != (int *)0x0) && (iVar12 = piVar5[1], piVar5[1] = iVar12 + -1, iVar12 == 0))
          {
            (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
            iVar12 = piVar5[2];
            if ((iVar12 == 0) || (piVar5[2] = iVar12 + -1, iVar12 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
            }
          }
          piVar5 = *(int **)((int)&uStack_120 + iVar6 + 4);
          if ((piVar5 != (int *)0x0) && (iVar12 = piVar5[1], piVar5[1] = iVar12 + -1, iVar12 == 0))
          {
            (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
            iVar12 = piVar5[2];
            if ((iVar12 == 0) || (piVar5[2] = iVar12 + -1, iVar12 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
            }
          }
          iVar6 = iVar6 + -0x28;
        } while (iVar6 != 0);
        if (lStack_8 < 0) {
          unnamed_function_14769(pauStack_c);
        }
      }
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F9338   WASM index 9338  Address 0x8091a888 */

void unnamed_function_9338(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  int *piVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  undefined4 *puVar8;
  uint uVar9;
  undefined1 (*pauVar10) [16];
  longlong lVar11;
  double param1_00;
  int iVar12;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined4 uStack_110;
  int iStack_10c;
  undefined1 (*pauStack_108) [16];
  undefined4 uStack_104;
  int iStack_100;
  undefined4 uStack_fc;
  undefined8 uStack_f8;
  undefined1 auStack_f0 [12];
  int *piStack_e4;
  undefined1 auStack_e0 [16];
  undefined4 uStack_d0;
  int iStack_cc;
  undefined4 uStack_c8;
  int iStack_c4;
  undefined4 uStack_c0;
  int iStack_bc;
  undefined1 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined1 auStack_a0 [16];
  undefined1 uStack_90;
  double dStack_88;
  undefined8 uStack_80;
  undefined1 auStack_78 [16];
  undefined1 (**ppauStack_68) [16];
  undefined4 uStack_64;
  undefined1 (*pauStack_60) [16];
  longlong lStack_5c;
  int *piStack_4c;
  int *piStack_44;
  int *piStack_3c;
  undefined8 *puStack_34;
  longlong lStack_30;
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [16];
  undefined1 auStack_10 [4];
  undefined1 auStack_c [12];
  
  uVar5 = unnamed_function_7012(param3,0);
  piVar6 = (int *)unnamed_function_9639();
  if (piVar6 != (int *)0x0) {
    if (iRam001f541c == 0) {
      iVar7 = 0;
    }
    else {
      iVar7 = *(int *)(iRam001f541c + 0x264);
    }
    if ((iVar7 != 0) && (iVar7 = unnamed_function_5754(uVar5), iVar7 != 0)) {
      pauStack_60 = (undefined1 (*) [16])export::_Znwm(0x20);
      pauStack_60[1][0] = 0;
      *pauStack_60 = auRam001316a4;
      lStack_5c = -0x7fffffdffffffff0;
      _auStack_10 = ZEXT816(0);
      auStack_20 = ZEXT816(0);
      auStack_28[0] = 4;
      puVar8 = (undefined4 *)export::_Znwm(0x18);
      puVar8[5] = 0;
      *puVar8 = 0x1743b8;
      *(undefined1 (*) [16])(puVar8 + 1) = ZEXT816(0);
      auStack_c._0_4_ = puVar8;
      auStack_10 = (undefined1  [4])(puVar8 + 3);
      unnamed_function_9459(&pauStack_108,&pauStack_60,auStack_28);
      iVar7 = unnamed_function_5749(&pauStack_108);
      if (iVar7 == 0) {
        param1_00 = unnamed_function_5753(&pauStack_108);
      }
      else {
        lVar11 = unnamed_function_5751(&pauStack_108);
        param1_00 = (double)lVar11;
      }
      uVar9 = unnamed_function_5280(param1_00);
      uVar4 = (undefined4)((ulonglong)param1_00 >> 0x20);
      piVar1 = piStack_e4;
      if ((piStack_e4 != (int *)0x0) &&
         (iVar7 = piStack_e4[1], piStack_e4[1] = iVar7 + -1, iVar7 == 0)) {
        uVar3 = CONCAT44(uVar4,piStack_e4);
        (**(code **)((ulonglong)*(uint *)(*piStack_e4 + 8) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar7 = piVar1[2];
        if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
          uVar3 = CONCAT44(uVar4,piVar1);
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
          uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
      if (((int *)auStack_f0._4_4_ != (int *)0x0) &&
         (iVar7 = *(int *)(auStack_f0._4_4_ + 4), *(int *)(auStack_f0._4_4_ + 4) = iVar7 + -1,
         iVar7 == 0)) {
        uVar3 = CONCAT44(uVar4,auStack_f0._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_f0._4_4_ + 8) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar7 = *(int *)(auStack_f0._4_4_ + 8);
        if ((iVar7 == 0) || (*(int *)(auStack_f0._4_4_ + 8) = iVar7 + -1, iVar7 == 0)) {
          uVar3 = CONCAT44(uVar4,auStack_f0._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_f0._4_4_ + 0x10) * 4))(uVar3);
          uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
      if ((uStack_f8._4_4_ != (int *)0x0) &&
         (iVar7 = uStack_f8._4_4_[1], uStack_f8._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
        uVar3 = CONCAT44(uVar4,uStack_f8._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_f8._4_4_ + 8) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar7 = uStack_f8._4_4_[2];
        if ((iVar7 == 0) || (uStack_f8._4_4_[2] = iVar7 + -1, iVar7 == 0)) {
          uVar3 = CONCAT44(uVar4,uStack_f8._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_f8._4_4_ + 0x10) * 4))(uVar3);
          uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
      uVar2 = auStack_c._8_4_;
      if (((int *)auStack_c._8_4_ != (int *)0x0) &&
         (iVar7 = *(int *)(auStack_c._8_4_ + 4), *(int *)(auStack_c._8_4_ + 4) = iVar7 + -1,
         iVar7 == 0)) {
        uVar3 = CONCAT44(uVar4,auStack_c._8_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c._8_4_ + 8) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar7 = *(int *)(uVar2 + 8);
        if ((iVar7 == 0) || (*(int *)(uVar2 + 8) = iVar7 + -1, iVar7 == 0)) {
          uVar3 = CONCAT44(uVar4,uVar2);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar3);
          uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
      uVar2 = auStack_c._0_4_;
      if (((int *)auStack_c._0_4_ != (int *)0x0) &&
         (iVar7 = *(int *)(auStack_c._0_4_ + 4), *(int *)(auStack_c._0_4_ + 4) = iVar7 + -1,
         iVar7 == 0)) {
        uVar3 = CONCAT44(uVar4,auStack_c._0_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c._0_4_ + 8) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar7 = *(int *)(uVar2 + 8);
        if ((iVar7 == 0) || (*(int *)(uVar2 + 8) = iVar7 + -1, iVar7 == 0)) {
          uVar3 = CONCAT44(uVar4,uVar2);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar3);
          uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
      uVar2 = auStack_20._12_4_;
      if (((int *)auStack_20._12_4_ != (int *)0x0) &&
         (iVar7 = *(int *)(auStack_20._12_4_ + 4), *(int *)(auStack_20._12_4_ + 4) = iVar7 + -1,
         iVar7 == 0)) {
        uVar3 = CONCAT44(uVar4,auStack_20._12_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._12_4_ + 8) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar7 = *(int *)(uVar2 + 8);
        if ((iVar7 == 0) || (*(int *)(uVar2 + 8) = iVar7 + -1, iVar7 == 0)) {
          uVar3 = CONCAT44(uVar4,uVar2);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar3);
          uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
      if (lStack_5c < 0) {
        unnamed_function_14769(pauStack_60);
      }
      if ((int)uVar9 < 0) {
        pauStack_108 = (undefined1 (*) [16])export::_Znwm(0x20);
        pauStack_108[1][0] = uRam0013b98e;
        *pauStack_108 = auRam0013b97e;
        pauStack_108[1][1] = 0;
        uStack_104 = 0x11;
        iStack_100 = -0x7fffffe0;
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x70) * 4))
                  (CONCAT44(uVar4,piVar6),&pauStack_108);
        if (iStack_100 < 0) {
          unnamed_function_14769(pauStack_108);
        }
      }
      else {
        puStack_34 = (undefined8 *)export::_Znwm(0x10);
        *(undefined1 *)((int)puStack_34 + 0xf) = 0;
        *(ulonglong *)((int)puStack_34 + 7) = CONCAT71(uRam0013a94a,uRam0013a949);
        *puStack_34 = CONCAT17(uRam0013a949,uRam0013a942);
        iStack_10c = 4;
        uStack_110 = 0x1314fc;
        lStack_30 = -0x7fffffeffffffff1;
        uStack_118 = 0x4001314fc;
        uStack_f8 = 0;
        iStack_100 = 0;
        uStack_fc = 0x40080000;
        pauStack_108 = (undefined1 (*) [16])CONCAT31(pauStack_108._1_3_,2);
        _auStack_f0 = ZEXT816(0);
        pauVar10 = (undefined1 (*) [16])unnamed_function_7014(uVar5,&uStack_118);
        auStack_e0 = *pauVar10;
        uStack_d0 = *(undefined4 *)pauVar10[1];
        iStack_cc = *(int *)(pauVar10[1] + 4);
        if (iStack_cc != 0) {
          *(int *)(iStack_cc + 4) = *(int *)(iStack_cc + 4) + 1;
        }
        uStack_c8 = *(undefined4 *)(pauVar10[1] + 8);
        iStack_c4 = *(int *)(pauVar10[1] + 0xc);
        if (iStack_c4 != 0) {
          *(int *)(iStack_c4 + 4) = *(int *)(iStack_c4 + 4) + 1;
        }
        uStack_c0 = *(undefined4 *)pauVar10[2];
        iStack_bc = *(int *)(pauVar10[2] + 4);
        if (iStack_bc != 0) {
          *(int *)(iStack_bc + 4) = *(int *)(iStack_bc + 4) + 1;
        }
        uStack_64 = 4;
        uStack_a8 = 0;
        uStack_b0 = 0x3ff0000000000000;
        uStack_b8 = 2;
        auStack_a0 = ZEXT816(0);
        uStack_80 = 0;
        uStack_90 = 2;
        auStack_78 = ZEXT816(0);
        dStack_88 = (double)uVar9;
        ppauStack_68 = &pauStack_108;
        uStack_120 = CONCAT44(4,ppauStack_68);
        unnamed_function_5755(&pauStack_60,&uStack_120);
        unnamed_function_9459(auStack_28,&puStack_34,&pauStack_60);
        uVar5 = auStack_c._8_4_;
        if (((int *)auStack_c._8_4_ != (int *)0x0) &&
           (iVar7 = *(int *)(auStack_c._8_4_ + 4), *(int *)(auStack_c._8_4_ + 4) = iVar7 + -1,
           iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c._8_4_ + 8) * 4))(auStack_c._8_4_);
          iVar7 = *(int *)(uVar5 + 8);
          if ((iVar7 == 0) || (*(int *)(uVar5 + 8) = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar5);
          }
        }
        uVar5 = auStack_c._0_4_;
        if (((int *)auStack_c._0_4_ != (int *)0x0) &&
           (iVar7 = *(int *)(auStack_c._0_4_ + 4), *(int *)(auStack_c._0_4_ + 4) = iVar7 + -1,
           iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c._0_4_ + 8) * 4))(auStack_c._0_4_);
          iVar7 = *(int *)(uVar5 + 8);
          if ((iVar7 == 0) || (*(int *)(uVar5 + 8) = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar5);
          }
        }
        uVar5 = auStack_20._12_4_;
        if (((int *)auStack_20._12_4_ != (int *)0x0) &&
           (iVar7 = *(int *)(auStack_20._12_4_ + 4), *(int *)(auStack_20._12_4_ + 4) = iVar7 + -1,
           iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._12_4_ + 8) * 4))(auStack_20._12_4_);
          iVar7 = *(int *)(uVar5 + 8);
          if ((iVar7 == 0) || (*(int *)(uVar5 + 8) = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar5);
          }
        }
        if ((piStack_3c != (int *)0x0) &&
           (iVar7 = piStack_3c[1], piStack_3c[1] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
          iVar7 = piStack_3c[2];
          if ((iVar7 == 0) || (piStack_3c[2] = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_3c + 0x10) * 4))(piStack_3c);
          }
        }
        if ((piStack_44 != (int *)0x0) &&
           (iVar7 = piStack_44[1], piStack_44[1] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
          iVar7 = piStack_44[2];
          if ((iVar7 == 0) || (piStack_44[2] = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_44 + 0x10) * 4))(piStack_44);
          }
        }
        if ((piStack_4c != (int *)0x0) &&
           (iVar7 = piStack_4c[1], piStack_4c[1] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
          iVar7 = piStack_4c[2];
          if ((iVar7 == 0) || (piStack_4c[2] = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_4c + 0x10) * 4))(piStack_4c);
          }
        }
        iVar7 = 0xa0;
        do {
          piVar6 = *(int **)((int)&iStack_10c + iVar7);
          if ((piVar6 != (int *)0x0) && (iVar12 = piVar6[1], piVar6[1] = iVar12 + -1, iVar12 == 0))
          {
            (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
            iVar12 = piVar6[2];
            if ((iVar12 == 0) || (piVar6[2] = iVar12 + -1, iVar12 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
            }
          }
          piVar6 = *(int **)((int)&uStack_118 + iVar7 + 4);
          if ((piVar6 != (int *)0x0) && (iVar12 = piVar6[1], piVar6[1] = iVar12 + -1, iVar12 == 0))
          {
            (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
            iVar12 = piVar6[2];
            if ((iVar12 == 0) || (piVar6[2] = iVar12 + -1, iVar12 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
            }
          }
          piVar6 = *(int **)((int)&uStack_120 + iVar7 + 4);
          if ((piVar6 != (int *)0x0) && (iVar12 = piVar6[1], piVar6[1] = iVar12 + -1, iVar12 == 0))
          {
            (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
            iVar12 = piVar6[2];
            if ((iVar12 == 0) || (piVar6[2] = iVar12 + -1, iVar12 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
            }
          }
          iVar7 = iVar7 + -0x28;
        } while (iVar7 != 0);
        if (lStack_30 < 0) {
          unnamed_function_14769(puStack_34);
        }
      }
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F9339   WASM index 9339  Address 0x8091b183 */

void unnamed_function_9339(undefined1 (*param1) [16],undefined4 *param2,undefined4 param3)

{
  int iVar1;
  undefined8 uStack_40;
  undefined4 uStack_38;
  int iStack_34;
  undefined8 *puStack_2c;
  longlong lStack_28;
  undefined4 auStack_20 [2];
  undefined4 uStack_18;
  int iStack_14;
  undefined4 auStack_10 [2];
  undefined4 uStack_8;
  int iStack_4;
  
  auStack_10[0] = *param2;
  if (iRam001f541c == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(iRam001f541c + 0x264);
  }
  if (iVar1 != 0) {
    iStack_4 = 0x1c9578;
    uStack_8 = 0x2832;
    uStack_40 = uRam0013a8a3;
    uStack_38 = CONCAT22(0xa00,uRam0013a8ab);
    unnamed_function_9460(&uStack_40,auStack_10);
    if (*(uint *)(iStack_4 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_4 + 4) * 4))(auStack_10[0]);
    }
    if (uStack_38 < 0) {
      unnamed_function_14769((undefined4)uStack_40);
    }
    iStack_14 = 0x1c9598;
    uStack_18 = 0x2833;
    uStack_40 = uRam0013bf64;
    uStack_38 = CONCAT22(0xa00,uRam0013bf6c);
    unnamed_function_9460(&uStack_40,auStack_20);
    if (*(uint *)(iStack_14 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_14 + 4) * 4))(auStack_20[0]);
    }
    if (uStack_38 < 0) {
      unnamed_function_14769((undefined4)uStack_40);
    }
    puStack_2c = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puStack_2c + 0xb) = 0;
    *puStack_2c = CONCAT17((undefined1)uRam001423e0,uRam001423d9);
    *(undefined4 *)((int)puStack_2c + 7) = uRam001423e0;
    lStack_28 = -0x7fffffeffffffff5;
    iStack_34 = 0x1c95a8;
    uStack_38 = 0x2834;
    unnamed_function_9460(&puStack_2c,&uStack_40);
    if (*(uint *)(iStack_34 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_34 + 4) * 4))((undefined4)uStack_40);
    }
    if (lStack_28 < 0) {
      unnamed_function_14769(puStack_2c);
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT216(0);
  *param1 = ZEXT216(0);
  return;
}



/* F9340   WASM index 9340  Address 0x8091b361 */

undefined4 * unnamed_function_9340(undefined4 *param1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puStack_8;
  undefined4 *puStack_4;
  
  *param1 = 0x1c94dc;
  piVar1 = (int *)param1[0x12];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (*(char *)((int)param1 + 0x3f) < '\0') {
    unnamed_function_14769(param1[0xd]);
  }
  piVar1 = (int *)param1[0xc];
  param1[0xc] = 0;
  if (piVar1 != (int *)0x0) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 4) * 4))(piVar1);
  }
  *param1 = 0x1c720c;
  puStack_8 = param1 + 7;
  unnamed_function_8687(&puStack_8,param1[8]);
  puStack_4 = param1 + 4;
  unnamed_function_8688(&puStack_4,param1[5]);
  if (*(char *)((int)param1 + 0xf) < '\0') {
    unnamed_function_14769(param1[1]);
  }
  return param1;
}



/* F9341   WASM index 9341  Address 0x8091b469 */

void unnamed_function_9341(undefined4 param1)

{
  undefined4 param1_00;
  
  param1_00 = unnamed_function_9340(param1);
  unnamed_function_14769(param1_00);
  return;
}



/* F9342   WASM index 9342  Address 0x8091b475 */

void unnamed_function_9342(int param1)

{
  undefined8 *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 param1_00;
  undefined4 auStack_1c [2];
  char cStack_11;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  piVar2 = *(int **)(param1 + 0x48);
  *(undefined8 *)(param1 + 0x44) = 0;
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  unnamed_function_11904(param1);
  unnamed_function_9463(param1 + 0x34);
  if (iRam001f541c == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = *(int *)(iRam001f541c + 0x264);
  }
  if (iVar3 != 0) {
    uStack_10 = uRam0013a8a3;
    uStack_8 = CONCAT22(0xa00,uRam0013a8ab);
    unnamed_function_8733(iVar3 + 0x11c,&uStack_10);
    if (uStack_8 < 0) {
      unnamed_function_14769((undefined4)uStack_10);
    }
  }
  if (*(int *)(param1 + 0x30) != 0) {
    iVar3 = unnamed_function_9639();
    iVar4 = *(int *)(param1 + 0x30);
    if ((iVar3 != 0) && (*(int *)(iVar3 + 0x60) == iVar4)) {
      *(undefined4 *)(iVar3 + 0x60) = 0;
    }
    if (*(int *)(*(int *)(iVar4 + 4) + 0x84) != 0) {
      iVar3 = 0;
      do {
        param1_00 = *(undefined4 *)(*(int *)(iVar4 + 4) + 0x84);
        export::_ZNSt3__29to_stringEi(auStack_1c,iVar3);
        puVar1 = (undefined8 *)
                 export::
                 _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                           (auStack_1c,0,0x1364bb,10);
        uStack_8 = *(int *)(puVar1 + 1);
        uStack_10 = *puVar1;
        *puVar1 = 0;
        *(undefined4 *)(puVar1 + 1) = 0;
        unnamed_function_9495(param1_00,&uStack_10);
        if (uStack_8 < 0) {
          unnamed_function_14769((undefined4)uStack_10);
        }
        if (cStack_11 < '\0') {
          unnamed_function_14769(auStack_1c[0]);
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 != 200);
    }
    unnamed_function_12906(iVar4 + 8);
    piVar2 = *(int **)(param1 + 0x30);
    *(undefined4 *)(param1 + 0x30) = 0;
    if (piVar2 != (int *)0x0) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 4) * 4))(piVar2);
    }
  }
  return;
}



/* F9343   WASM index 9343  Address 0x8091b652 */

undefined4 * unnamed_function_9343(undefined4 *param1)

{
  *param1 = 0x1c9520;
  unnamed_function_12905(param1 + 2);
  return param1;
}



/* F9344   WASM index 9344  Address 0x8091b66a */

void unnamed_function_9344(undefined4 *param1)

{
  *param1 = 0x1c9520;
  unnamed_function_12905(param1 + 2);
  unnamed_function_14769(param1);
  return;
}



/* F9345   WASM index 9345  Address 0x8091b686 */

void unnamed_function_9345(int param1,uint param2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uStack_78;
  undefined4 auStack_70 [2];
  undefined1 uStack_68;
  double dStack_60;
  undefined8 uStack_58;
  undefined1 auStack_50 [12];
  int *piStack_44;
  undefined4 *puStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [20];
  int *piStack_24;
  int *piStack_1c;
  int *piStack_14;
  undefined4 uStack_c;
  undefined1 uStack_8;
  char cStack_1;
  
  uStack_3c = 1;
  uStack_8 = 0;
  uStack_c = 0x746f6f72;
  cStack_1 = '\x04';
  puStack_40 = auStack_70;
  uStack_78 = CONCAT44(1,puStack_40);
  uStack_58 = 0;
  dStack_60 = (double)param2;
  uStack_68 = 1;
  auStack_70[0] = 0x14467c;
  _auStack_50 = ZEXT816(0);
  unnamed_function_5756(auStack_38,&uStack_78);
  unnamed_function_12909(param1 + 8,&uStack_c,auStack_38);
  if ((piStack_14 != (int *)0x0) && (iVar3 = piStack_14[1], piStack_14[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar3 = piStack_14[2];
    if ((iVar3 == 0) || (piStack_14[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
    }
  }
  if ((piStack_1c != (int *)0x0) && (iVar3 = piStack_1c[1], piStack_1c[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
    iVar3 = piStack_1c[2];
    if ((iVar3 == 0) || (piStack_1c[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(piStack_1c);
    }
  }
  if ((piStack_24 != (int *)0x0) && (iVar3 = piStack_24[1], piStack_24[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
    iVar3 = piStack_24[2];
    if ((iVar3 == 0) || (piStack_24[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(piStack_24);
    }
  }
  piVar1 = piStack_44;
  if ((piStack_44 != (int *)0x0) && (iVar3 = piStack_44[1], piStack_44[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uVar2 = auStack_50._4_4_;
  if (((int *)auStack_50._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_50._4_4_ + 4), *(int *)(auStack_50._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_50._4_4_ + 8) * 4))(auStack_50._4_4_);
    iVar3 = *(int *)(uVar2 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  piVar1 = uStack_58._4_4_;
  if ((uStack_58._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_58._4_4_[1], uStack_58._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_58._4_4_ + 8) * 4))(uStack_58._4_4_);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (cStack_1 < '\0') {
    unnamed_function_14769(uStack_c);
  }
  return;
}



/* F9346   WASM index 9346  Address 0x8091b941 */

void unnamed_function_9346(int param1,double param2,double param3)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 in_register_20000004;
  double param1_00;
  undefined8 uVar3;
  double dVar4;
  int iVar5;
  undefined8 uStack_78;
  undefined4 auStack_70 [2];
  undefined1 uStack_68;
  double dStack_60;
  undefined8 uStack_58;
  undefined1 auStack_50 [12];
  int *piStack_44;
  undefined4 *puStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [20];
  int *piStack_24;
  int *piStack_1c;
  int *piStack_14;
  undefined4 uStack_c;
  undefined1 uStack_8;
  char cStack_1;
  
  dStack_60 = 0.0;
  if (param2 < 1.0) {
    param1_00 = param2 * -1.5707963267948966;
    dVar4 = unnamed_function_14710(param1_00);
    in_register_20000004 = (undefined4)((ulonglong)param1_00 >> 0x20);
    dStack_60 = (param3 + 475.0) * (dVar4 + 1.0);
    if (0.0 <= dStack_60) {
      dStack_60 = FLOOR(dStack_60);
    }
    else {
      dStack_60 = CEIL(dStack_60);
    }
  }
  uStack_3c = 1;
  uStack_8 = 0;
  uStack_c = 0x746f6f72;
  cStack_1 = '\x04';
  puStack_40 = auStack_70;
  uStack_78 = CONCAT44(1,puStack_40);
  uStack_58 = 0;
  dStack_60 = -dStack_60;
  uStack_68 = 2;
  auStack_70[0] = 0x12f07f;
  _auStack_50 = ZEXT816(0);
  unnamed_function_5756(auStack_38,&uStack_78);
  unnamed_function_12909(param1 + 8,&uStack_c,auStack_38);
  if ((piStack_14 != (int *)0x0) && (iVar5 = piStack_14[1], piStack_14[1] = iVar5 + -1, iVar5 == 0))
  {
    uVar3 = CONCAT44(in_register_20000004,piStack_14);
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar3);
    in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piStack_14[2];
    if ((iVar5 == 0) || (piStack_14[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,piStack_14);
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  if ((piStack_1c != (int *)0x0) && (iVar5 = piStack_1c[1], piStack_1c[1] = iVar5 + -1, iVar5 == 0))
  {
    uVar3 = CONCAT44(in_register_20000004,piStack_1c);
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(uVar3);
    in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piStack_1c[2];
    if ((iVar5 == 0) || (piStack_1c[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,piStack_1c);
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  if ((piStack_24 != (int *)0x0) && (iVar5 = piStack_24[1], piStack_24[1] = iVar5 + -1, iVar5 == 0))
  {
    uVar3 = CONCAT44(in_register_20000004,piStack_24);
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(uVar3);
    in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piStack_24[2];
    if ((iVar5 == 0) || (piStack_24[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,piStack_24);
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar1 = piStack_44;
  if ((piStack_44 != (int *)0x0) && (iVar5 = piStack_44[1], piStack_44[1] = iVar5 + -1, iVar5 == 0))
  {
    uVar3 = CONCAT44(in_register_20000004,piStack_44);
    (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(uVar3);
    in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piVar1[2];
    if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  uVar2 = auStack_50._4_4_;
  if (((int *)auStack_50._4_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_50._4_4_ + 4), *(int *)(auStack_50._4_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    uVar3 = CONCAT44(in_register_20000004,auStack_50._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_50._4_4_ + 8) * 4))(uVar3);
    in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = *(int *)(uVar2 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar2 + 8) = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,uVar2);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar1 = uStack_58._4_4_;
  if ((uStack_58._4_4_ != (int *)0x0) &&
     (iVar5 = uStack_58._4_4_[1], uStack_58._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_58._4_4_ + 8) * 4))
              (CONCAT44(in_register_20000004,uStack_58._4_4_));
    iVar5 = piVar1[2];
    if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (cStack_1 < '\0') {
    unnamed_function_14769(uStack_c);
  }
  return;
}



/* F9347   WASM index 9347  Address 0x8091bc37 */

void unnamed_function_9347(int param1)

{
  bool bVar1;
  bool bVar2;
  undefined8 uVar3;
  undefined4 in_register_20000004;
  undefined8 in_i3q;
  undefined8 *puVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 param2;
  undefined4 param3;
  undefined4 param4;
  uint uVar8;
  double param1_00;
  double dVar9;
  longlong lVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  undefined4 uVar14;
  int *piVar15;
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
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  int aiStack_20c [7];
  undefined1 auStack_1f0 [16];
  undefined4 uStack_1e0;
  int *piStack_1dc;
  undefined4 uStack_1d8;
  int *piStack_1d4;
  undefined4 uStack_1d0;
  int *piStack_1cc;
  undefined4 uStack_1c8;
  undefined1 uStack_1c0;
  double dStack_1b8;
  undefined8 uStack_1b0;
  undefined1 auStack_1a8 [16];
  undefined4 uStack_198;
  undefined1 uStack_190;
  double dStack_188;
  undefined8 uStack_180;
  undefined1 auStack_178 [16];
  undefined4 uStack_168;
  undefined1 uStack_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined1 auStack_148 [16];
  int *piStack_138;
  undefined4 uStack_134;
  undefined4 auStack_130 [2];
  undefined1 auStack_128 [16];
  undefined1 auStack_118 [12];
  int *piStack_10c;
  undefined8 uStack_108;
  undefined4 *puStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined1 auStack_e0 [8];
  undefined1 auStack_d8 [16];
  undefined8 uStack_c8;
  int *piStack_c0;
  int *piStack_bc;
  undefined1 auStack_b8 [16];
  undefined1 auStack_a8 [12];
  int *piStack_9c;
  undefined8 uStack_98;
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [12];
  int *piStack_74;
  undefined8 uStack_70;
  int *piStack_68;
  undefined4 uStack_64;
  undefined1 auStack_60 [20];
  int *piStack_4c;
  int *piStack_44;
  int *piStack_3c;
  undefined8 uStack_38;
  int iStack_30;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [8];
  undefined4 uStack_10;
  int *piStack_c;
  undefined8 uStack_8;
  
  uVar3 = CONCAT44(in_register_20000004,param1);
  piVar11 = *(int **)(param1 + 4);
  iVar12 = piVar11[0x21];
  if (iVar12 == 0) {
    uStack_8 = 0;
    _auStack_18 = ZEXT816(0);
    auStack_28 = ZEXT816(0);
  }
  else {
    auStack_28 = *(undefined1 (*) [16])(iVar12 + 8);
    iVar13 = *(int *)(iVar12 + 0x1c);
    auStack_18 = *(undefined1 (*) [8])(iVar12 + 0x18);
    if (iVar13 != 0) {
      *(int *)(iVar13 + 4) = *(int *)(iVar13 + 4) + 1;
    }
    uStack_10 = *(undefined4 *)(iVar12 + 0x20);
    piStack_c = *(int **)(iVar12 + 0x24);
    if (piStack_c != (int *)0x0) {
      *(int *)((int)piStack_c + 4) = *(int *)((int)piStack_c + 4) + 1;
    }
    iVar13 = *(int *)(iVar12 + 0x2c);
    uStack_8 = *(undefined8 *)(iVar12 + 0x28);
    if (iVar13 != 0) {
      *(int *)(iVar13 + 4) = *(int *)(iVar13 + 4) + 1;
    }
  }
  iVar13 = param1 + 8;
  iVar12 = 0;
  do {
    uVar14 = (undefined4)((ulonglong)in_i3q >> 0x20);
    uVar6 = (undefined4)((ulonglong)uVar3 >> 0x20);
    export::_ZNSt3__29to_stringEi(aiStack_20c + 5,iVar12);
    puVar4 = (undefined8 *)
             export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                       (aiStack_20c + 5,0,0x136f05,1);
    iStack_30 = *(int *)(puVar4 + 1);
    uStack_38 = *puVar4;
    *puVar4 = 0;
    *(undefined4 *)(puVar4 + 1) = 0;
    if (auStack_1f0[3] < '\0') {
      unnamed_function_14769(aiStack_20c[5]);
    }
    uVar3 = CONCAT44(uVar6,auStack_60);
    (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x40) * 4))
              (uVar3,piVar11,3,CONCAT44(uVar14,iVar12));
    uVar6 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = unnamed_function_5754(auStack_60);
    if (iVar5 == 0) {
      uStack_98 = 0;
      _auStack_a8 = ZEXT816(0);
      auStack_b8 = ZEXT816(0);
      uStack_c8 = 0;
      auStack_d8 = ZEXT816(0);
      auStack_e0[0] = 5;
      piStack_bc = (int *)export::_Znwm(0x18);
      piStack_bc[5] = 0;
      *piStack_bc = 0x174360;
      *(undefined1 (*) [16])(piStack_bc + 1) = ZEXT816(0);
      piStack_c0 = piStack_bc + 3;
      in_i3q = 0x4050800000000000;
      unnamed_function_8929(auStack_90,auStack_b8,auStack_e0,66.0,0);
      uVar3 = uStack_70;
      auStack_1f0 = auStack_90;
      uStack_64 = 1;
      aiStack_20c[5] = 0x147e89;
      uStack_1e0 = auStack_80._0_4_;
      piStack_1dc = auStack_80._4_4_;
      uStack_1d8 = auStack_80._8_4_;
      piStack_1d4 = auStack_80._12_4_;
      uStack_70 = 0;
      uStack_1d0 = (undefined4)uVar3;
      piStack_1cc = (int *)((ulonglong)uVar3 >> 0x20);
      piStack_68 = aiStack_20c + 5;
      uStack_228 = CONCAT44(1,piStack_68);
      _auStack_80 = ZEXT816(0);
      unnamed_function_5756(auStack_130,&uStack_228);
      uVar3 = CONCAT44(uVar6,iVar13);
      unnamed_function_12909(iVar13,&uStack_38,auStack_130);
      piVar15 = piStack_10c;
      if ((piStack_10c != (int *)0x0) &&
         (iVar5 = piStack_10c[1], piStack_10c[1] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piStack_10c);
        (**(code **)((ulonglong)*(uint *)(*piStack_10c + 8) * 4))(uVar3);
        iVar5 = piVar15[2];
        if ((iVar5 == 0) || (piVar15[2] = iVar5 + -1, iVar5 == 0)) {
          uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piVar15);
          (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar3);
        }
      }
      uVar6 = auStack_118._4_4_;
      if (((int *)auStack_118._4_4_ != (int *)0x0) &&
         (iVar5 = *(int *)(auStack_118._4_4_ + 4), *(int *)(auStack_118._4_4_ + 4) = iVar5 + -1,
         iVar5 == 0)) {
        uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),auStack_118._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_118._4_4_ + 8) * 4))(uVar3);
        iVar5 = *(int *)(uVar6 + 8);
        if ((iVar5 == 0) || (*(int *)(uVar6 + 8) = iVar5 + -1, iVar5 == 0)) {
          uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),uVar6);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar3);
        }
      }
      uVar6 = auStack_128._12_4_;
      if (((int *)auStack_128._12_4_ != (int *)0x0) &&
         (iVar5 = *(int *)(auStack_128._12_4_ + 4), *(int *)(auStack_128._12_4_ + 4) = iVar5 + -1,
         iVar5 == 0)) {
        uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),auStack_128._12_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_128._12_4_ + 8) * 4))(uVar3);
        iVar5 = *(int *)(uVar6 + 8);
        if ((iVar5 == 0) || (*(int *)(uVar6 + 8) = iVar5 + -1, iVar5 == 0)) {
          uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),uVar6);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar3);
        }
      }
      piVar15 = piStack_1cc;
      if ((piStack_1cc != (int *)0x0) &&
         (iVar5 = piStack_1cc[1], piStack_1cc[1] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piStack_1cc);
        (**(code **)((ulonglong)*(uint *)(*piStack_1cc + 8) * 4))(uVar3);
        iVar5 = piVar15[2];
        if ((iVar5 == 0) || (piVar15[2] = iVar5 + -1, iVar5 == 0)) {
          uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piVar15);
          (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar3);
        }
      }
      piVar15 = piStack_1d4;
      if ((piStack_1d4 != (int *)0x0) &&
         (iVar5 = piStack_1d4[1], piStack_1d4[1] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piStack_1d4);
        (**(code **)((ulonglong)*(uint *)(*piStack_1d4 + 8) * 4))(uVar3);
        iVar5 = piVar15[2];
        if ((iVar5 == 0) || (piVar15[2] = iVar5 + -1, iVar5 == 0)) {
          uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piVar15);
          (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar3);
        }
      }
      piVar15 = piStack_1dc;
      if ((piStack_1dc != (int *)0x0) &&
         (iVar5 = piStack_1dc[1], piStack_1dc[1] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piStack_1dc);
        (**(code **)((ulonglong)*(uint *)(*piStack_1dc + 8) * 4))(uVar3);
        iVar5 = piVar15[2];
        if ((iVar5 == 0) || (piVar15[2] = iVar5 + -1, iVar5 == 0)) {
          uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piVar15);
          (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar3);
        }
      }
      piVar15 = uStack_70._4_4_;
      if ((uStack_70._4_4_ != (int *)0x0) &&
         (iVar5 = uStack_70._4_4_[1], uStack_70._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),uStack_70._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_70._4_4_ + 8) * 4))(uVar3);
        iVar5 = piVar15[2];
        if ((iVar5 == 0) || (piVar15[2] = iVar5 + -1, iVar5 == 0)) {
          uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piVar15);
          (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar3);
        }
      }
      piVar15 = piStack_74;
      if ((piStack_74 != (int *)0x0) &&
         (iVar5 = piStack_74[1], piStack_74[1] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piStack_74);
        (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(uVar3);
        iVar5 = piVar15[2];
        if ((iVar5 == 0) || (piVar15[2] = iVar5 + -1, iVar5 == 0)) {
          uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piVar15);
          (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar3);
        }
      }
      uVar6 = auStack_80._4_4_;
      if (((int *)auStack_80._4_4_ != (int *)0x0) &&
         (iVar5 = *(int *)(auStack_80._4_4_ + 4), *(int *)(auStack_80._4_4_ + 4) = iVar5 + -1,
         iVar5 == 0)) {
        uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),auStack_80._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_80._4_4_ + 8) * 4))(uVar3);
        iVar5 = *(int *)(uVar6 + 8);
        if ((iVar5 == 0) || (*(int *)(uVar6 + 8) = iVar5 + -1, iVar5 == 0)) {
          uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),uVar6);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar3);
        }
      }
      piVar15 = piStack_bc;
      if ((piStack_bc != (int *)0x0) &&
         (iVar5 = piStack_bc[1], piStack_bc[1] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piStack_bc);
        (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(uVar3);
        iVar5 = piVar15[2];
        if ((iVar5 == 0) || (piVar15[2] = iVar5 + -1, iVar5 == 0)) {
          uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piVar15);
          (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar3);
        }
      }
      piVar15 = uStack_c8._4_4_;
      if ((uStack_c8._4_4_ != (int *)0x0) &&
         (iVar5 = uStack_c8._4_4_[1], uStack_c8._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),uStack_c8._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_c8._4_4_ + 8) * 4))(uVar3);
        iVar5 = piVar15[2];
        if ((iVar5 == 0) || (piVar15[2] = iVar5 + -1, iVar5 == 0)) {
          uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piVar15);
          (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar3);
        }
      }
      uVar6 = auStack_d8._12_4_;
      if (((int *)auStack_d8._12_4_ != (int *)0x0) &&
         (iVar5 = *(int *)(auStack_d8._12_4_ + 4), *(int *)(auStack_d8._12_4_ + 4) = iVar5 + -1,
         iVar5 == 0)) {
        uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),auStack_d8._12_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_d8._12_4_ + 8) * 4))(uVar3);
        iVar5 = *(int *)(uVar6 + 8);
        if ((iVar5 == 0) || (*(int *)(uVar6 + 8) = iVar5 + -1, iVar5 == 0)) {
          uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),uVar6);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar3);
        }
      }
      piVar15 = uStack_98._4_4_;
      if ((uStack_98._4_4_ != (int *)0x0) &&
         (iVar5 = uStack_98._4_4_[1], uStack_98._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),uStack_98._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_98._4_4_ + 8) * 4))(uVar3);
        iVar5 = piVar15[2];
        if ((iVar5 == 0) || (piVar15[2] = iVar5 + -1, iVar5 == 0)) {
          uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piVar15);
          (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar3);
        }
      }
      piVar15 = piStack_9c;
      if ((piStack_9c != (int *)0x0) &&
         (iVar5 = piStack_9c[1], piStack_9c[1] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piStack_9c);
        (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(uVar3);
        iVar5 = piVar15[2];
        if ((iVar5 == 0) || (piVar15[2] = iVar5 + -1, iVar5 == 0)) {
          uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piVar15);
          (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar3);
        }
      }
      uVar6 = auStack_a8._4_4_;
      if (((int *)auStack_a8._4_4_ != (int *)0x0) &&
         (iVar5 = *(int *)(auStack_a8._4_4_ + 4), *(int *)(auStack_a8._4_4_ + 4) = iVar5 + -1,
         iVar5 == 0)) {
        uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),auStack_a8._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a8._4_4_ + 8) * 4))(uVar3);
        iVar5 = *(int *)(uVar6 + 8);
        if ((iVar5 == 0) || (*(int *)(uVar6 + 8) = iVar5 + -1, iVar5 == 0)) {
          uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),uVar6);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar3);
        }
      }
    }
    else {
      uStack_e4 = 4;
      uStack_e8 = 0x142bfb;
      uStack_230 = 0x400142bfb;
      uVar6 = unnamed_function_7014(auStack_60,&uStack_230);
      param1_00 = unnamed_function_5753(uVar6);
      uStack_ec = 4;
      uStack_f0 = 0x152ea8;
      uStack_238 = 0x400152ea8;
      iVar5 = 1;
      dVar9 = param1_00;
      iVar7 = unnamed_function_8330(param1_00,&uStack_238);
      uVar6 = (undefined4)((ulonglong)dVar9 >> 0x20);
      if (iVar7 == 0) {
        uStack_f4 = 7;
        uStack_f8 = 0x153a5f;
        uStack_240 = 0x700153a5f;
        iVar5 = unnamed_function_8327(param1_00,&uStack_240);
        uVar6 = (undefined4)((ulonglong)param1_00 >> 0x20);
      }
      if (iRam001f541c == 0) {
        uVar14 = 0;
      }
      else {
        uVar14 = *(undefined4 *)(iRam001f541c + 0x26c);
      }
      bVar1 = false;
      bVar2 = false;
      if ((((iRam001f541c != 0) &&
           (iVar7 = *(int *)(iRam001f541c + 0x26c), bVar1 = bVar2, iVar7 != 0)) &&
          (*(char *)(iVar7 + 0x89c) == '\x01')) && (*(int *)(iVar7 + 0x894) != 0)) {
        piVar15 = *(int **)(iVar7 + 0x890);
        iVar7 = *(int *)(iVar7 + 0x894) << 2;
        do {
          iVar7 = iVar7 + -4;
          bVar1 = *piVar15 == iVar12;
          if (bVar1) break;
          piVar15 = piVar15 + 1;
        } while (iVar7 != 0);
      }
      uStack_1e0 = 0;
      piStack_1dc = (int *)0x0;
      uStack_1d8 = 0;
      piStack_1d4 = (int *)0x0;
      uStack_1d0 = 0;
      piStack_1cc = (int *)0x0;
      auStack_1f0[0] = 1;
      aiStack_20c[5] = 0x146fdf;
      auStack_1f0._8_8_ = (double)bVar1;
      bVar1 = false;
      bVar2 = false;
      if (((iRam001f541c != 0) &&
          (iVar7 = *(int *)(iRam001f541c + 0x26c), bVar1 = bVar2, iVar7 != 0)) &&
         ((*(char *)(iVar7 + 0x8ac) == '\x01' && (*(int *)(iVar7 + 0x8a4) != 0)))) {
        piVar15 = *(int **)(iVar7 + 0x8a0);
        iVar7 = *(int *)(iVar7 + 0x8a4) << 2;
        do {
          iVar7 = iVar7 + -4;
          bVar1 = *piVar15 == iVar12;
          if (bVar1) break;
          piVar15 = piVar15 + 1;
        } while (iVar7 != 0);
      }
      uStack_1b0 = 0;
      auStack_1a8 = ZEXT816(0);
      uStack_1c0 = 1;
      uStack_1c8 = 0x145fa2;
      dStack_1b8 = (double)bVar1;
      uVar3 = 0;
      dVar9 = 0.0;
      if (iVar5 != 0) {
        aiStack_20c[4] = 4;
        aiStack_20c[3] = 0x142bfb;
        uStack_248 = 0x400142bfb;
        uVar6 = unnamed_function_7014(auStack_60,&uStack_248);
        iVar5 = unnamed_function_5749(uVar6);
        if (iVar5 == 0) {
          dVar9 = unnamed_function_5753(uVar6);
        }
        else {
          lVar10 = unnamed_function_5751(uVar6);
          dVar9 = (double)lVar10;
        }
        param2 = unnamed_function_5280(dVar9);
        aiStack_20c[2] = 2;
        aiStack_20c[1] = 0x146670;
        uStack_250 = 0x200146670;
        uVar6 = unnamed_function_7014(auStack_60,&uStack_250);
        iVar5 = unnamed_function_5749(uVar6);
        if (iVar5 == 0) {
          dVar9 = unnamed_function_5753(uVar6);
        }
        else {
          lVar10 = unnamed_function_5751(uVar6);
          dVar9 = (double)lVar10;
        }
        param3 = unnamed_function_5280(dVar9);
        aiStack_20c[0] = 3;
        uStack_210 = 0x1313df;
        uStack_258 = 0x3001313df;
        uVar6 = unnamed_function_7014(auStack_60,&uStack_258);
        iVar5 = unnamed_function_5749(uVar6);
        if (iVar5 == 0) {
          dVar9 = unnamed_function_5753(uVar6);
        }
        else {
          lVar10 = unnamed_function_5751(uVar6);
          dVar9 = (double)lVar10;
        }
        param4 = unnamed_function_5280(dVar9);
        uVar6 = (undefined4)((ulonglong)dVar9 >> 0x20);
        uVar8 = unnamed_function_8339(uVar14,param2,param3,param4);
        dVar9 = (double)(uVar8 ^ 1);
      }
      uStack_180 = 0;
      auStack_178 = ZEXT816(0);
      uStack_190 = 1;
      uStack_198 = 0x138b95;
      dStack_188 = dVar9;
      iVar5 = unnamed_function_5754(auStack_28);
      if (iVar5 != 0) {
        uStack_214 = 9;
        uStack_218 = 0x137d8e;
        uStack_260 = 0x900137d8e;
        uVar6 = unnamed_function_7014(auStack_28,&uStack_260);
        iVar5 = unnamed_function_5749(uVar6);
        if (iVar5 == 0) {
          dVar9 = unnamed_function_5753(uVar6);
        }
        else {
          lVar10 = unnamed_function_5751(uVar6);
          dVar9 = (double)lVar10;
        }
        iVar5 = unnamed_function_5280(dVar9);
        uVar6 = (undefined4)((ulonglong)dVar9 >> 0x20);
        if (iVar5 == 3) {
          uStack_21c = 4;
          uStack_220 = 0x1314fc;
          uStack_268 = 0x4001314fc;
          uVar3 = 0x3ff0000000000000;
          uVar6 = unnamed_function_7014(auStack_28,&uStack_268);
          iVar5 = unnamed_function_5749(uVar6);
          if (iVar5 == 0) {
            dVar9 = unnamed_function_5753(uVar6);
          }
          else {
            lVar10 = unnamed_function_5751(uVar6);
            dVar9 = (double)lVar10;
          }
          iVar5 = unnamed_function_5280(dVar9);
          uVar6 = (undefined4)((ulonglong)dVar9 >> 0x20);
          if (iVar5 != iVar12) {
            uVar3 = 0;
          }
        }
      }
      auStack_148 = ZEXT816(0);
      uStack_150 = 0;
      uStack_134 = 4;
      uStack_160 = 1;
      uStack_168 = 0x130b1a;
      piStack_138 = aiStack_20c + 5;
      uStack_270 = CONCAT44(4,piStack_138);
      uStack_158 = uVar3;
      unnamed_function_5756(auStack_e0,&uStack_270);
      in_i3q = 0x4050800000000000;
      unnamed_function_8929(auStack_b8,auStack_60,auStack_e0,66.0,0);
      uStack_108 = uStack_98;
      auStack_128 = auStack_b8;
      uStack_fc = 1;
      auStack_130[0] = 0x147e89;
      _auStack_118 = _auStack_a8;
      uStack_98 = 0;
      puStack_100 = auStack_130;
      uStack_278 = CONCAT44(1,puStack_100);
      _auStack_a8 = ZEXT816(0);
      unnamed_function_5756(auStack_90,&uStack_278);
      uVar3 = CONCAT44(uVar6,iVar13);
      unnamed_function_12909(iVar13,&uStack_38,auStack_90);
      piVar15 = uStack_70._4_4_;
      if ((uStack_70._4_4_ != (int *)0x0) &&
         (iVar5 = uStack_70._4_4_[1], uStack_70._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),uStack_70._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_70._4_4_ + 8) * 4))(uVar3);
        iVar5 = piVar15[2];
        if ((iVar5 == 0) || (piVar15[2] = iVar5 + -1, iVar5 == 0)) {
          uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piVar15);
          (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar3);
        }
      }
      piVar15 = piStack_74;
      if ((piStack_74 != (int *)0x0) &&
         (iVar5 = piStack_74[1], piStack_74[1] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piStack_74);
        (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(uVar3);
        iVar5 = piVar15[2];
        if ((iVar5 == 0) || (piVar15[2] = iVar5 + -1, iVar5 == 0)) {
          uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piVar15);
          (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar3);
        }
      }
      uVar6 = auStack_80._4_4_;
      if (((int *)auStack_80._4_4_ != (int *)0x0) &&
         (iVar5 = *(int *)(auStack_80._4_4_ + 4), *(int *)(auStack_80._4_4_ + 4) = iVar5 + -1,
         iVar5 == 0)) {
        uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),auStack_80._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_80._4_4_ + 8) * 4))(uVar3);
        iVar5 = *(int *)(uVar6 + 8);
        if ((iVar5 == 0) || (*(int *)(uVar6 + 8) = iVar5 + -1, iVar5 == 0)) {
          uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),uVar6);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar3);
        }
      }
      piVar15 = uStack_108._4_4_;
      if ((uStack_108._4_4_ != (int *)0x0) &&
         (iVar5 = uStack_108._4_4_[1], uStack_108._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),uStack_108._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_108._4_4_ + 8) * 4))(uVar3);
        iVar5 = piVar15[2];
        if ((iVar5 == 0) || (piVar15[2] = iVar5 + -1, iVar5 == 0)) {
          uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piVar15);
          (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar3);
        }
      }
      piVar15 = piStack_10c;
      if ((piStack_10c != (int *)0x0) &&
         (iVar5 = piStack_10c[1], piStack_10c[1] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piStack_10c);
        (**(code **)((ulonglong)*(uint *)(*piStack_10c + 8) * 4))(uVar3);
        iVar5 = piVar15[2];
        if ((iVar5 == 0) || (piVar15[2] = iVar5 + -1, iVar5 == 0)) {
          uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piVar15);
          (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar3);
        }
      }
      uVar6 = auStack_118._4_4_;
      if (((int *)auStack_118._4_4_ != (int *)0x0) &&
         (iVar5 = *(int *)(auStack_118._4_4_ + 4), *(int *)(auStack_118._4_4_ + 4) = iVar5 + -1,
         iVar5 == 0)) {
        uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),auStack_118._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_118._4_4_ + 8) * 4))(uVar3);
        iVar5 = *(int *)(uVar6 + 8);
        if ((iVar5 == 0) || (*(int *)(uVar6 + 8) = iVar5 + -1, iVar5 == 0)) {
          uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),uVar6);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar3);
        }
      }
      piVar15 = uStack_98._4_4_;
      if ((uStack_98._4_4_ != (int *)0x0) &&
         (iVar5 = uStack_98._4_4_[1], uStack_98._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),uStack_98._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_98._4_4_ + 8) * 4))(uVar3);
        iVar5 = piVar15[2];
        if ((iVar5 == 0) || (piVar15[2] = iVar5 + -1, iVar5 == 0)) {
          uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piVar15);
          (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar3);
        }
      }
      piVar15 = piStack_9c;
      if ((piStack_9c != (int *)0x0) &&
         (iVar5 = piStack_9c[1], piStack_9c[1] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piStack_9c);
        (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(uVar3);
        iVar5 = piVar15[2];
        if ((iVar5 == 0) || (piVar15[2] = iVar5 + -1, iVar5 == 0)) {
          uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piVar15);
          (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar3);
        }
      }
      uVar6 = auStack_a8._4_4_;
      if (((int *)auStack_a8._4_4_ != (int *)0x0) &&
         (iVar5 = *(int *)(auStack_a8._4_4_ + 4), *(int *)(auStack_a8._4_4_ + 4) = iVar5 + -1,
         iVar5 == 0)) {
        uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),auStack_a8._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a8._4_4_ + 8) * 4))(uVar3);
        iVar5 = *(int *)(uVar6 + 8);
        if ((iVar5 == 0) || (*(int *)(uVar6 + 8) = iVar5 + -1, iVar5 == 0)) {
          uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),uVar6);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar3);
        }
      }
      piVar15 = piStack_bc;
      if ((piStack_bc != (int *)0x0) &&
         (iVar5 = piStack_bc[1], piStack_bc[1] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piStack_bc);
        (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(uVar3);
        iVar5 = piVar15[2];
        if ((iVar5 == 0) || (piVar15[2] = iVar5 + -1, iVar5 == 0)) {
          uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piVar15);
          (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar3);
        }
      }
      piVar15 = uStack_c8._4_4_;
      if ((uStack_c8._4_4_ != (int *)0x0) &&
         (iVar5 = uStack_c8._4_4_[1], uStack_c8._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),uStack_c8._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_c8._4_4_ + 8) * 4))(uVar3);
        iVar5 = piVar15[2];
        if ((iVar5 == 0) || (piVar15[2] = iVar5 + -1, iVar5 == 0)) {
          uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piVar15);
          (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar3);
        }
      }
      uVar6 = auStack_d8._12_4_;
      if (((int *)auStack_d8._12_4_ != (int *)0x0) &&
         (iVar5 = *(int *)(auStack_d8._12_4_ + 4), *(int *)(auStack_d8._12_4_ + 4) = iVar5 + -1,
         iVar5 == 0)) {
        uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),auStack_d8._12_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_d8._12_4_ + 8) * 4))(uVar3);
        iVar5 = *(int *)(uVar6 + 8);
        if ((iVar5 == 0) || (*(int *)(uVar6 + 8) = iVar5 + -1, iVar5 == 0)) {
          uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),uVar6);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar3);
        }
      }
      iVar5 = 0xc0;
      do {
        piVar15 = *(int **)((int)aiStack_20c + iVar5 + 0x10);
        if ((piVar15 != (int *)0x0) && (iVar7 = piVar15[1], piVar15[1] = iVar7 + -1, iVar7 == 0)) {
          uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piVar15);
          (**(code **)((ulonglong)*(uint *)(*piVar15 + 8) * 4))(uVar3);
          iVar7 = piVar15[2];
          if ((iVar7 == 0) || (piVar15[2] = iVar7 + -1, iVar7 == 0)) {
            uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piVar15);
            (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar3);
          }
        }
        piVar15 = *(int **)((int)aiStack_20c + iVar5 + 8);
        if ((piVar15 != (int *)0x0) && (iVar7 = piVar15[1], piVar15[1] = iVar7 + -1, iVar7 == 0)) {
          uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piVar15);
          (**(code **)((ulonglong)*(uint *)(*piVar15 + 8) * 4))(uVar3);
          iVar7 = piVar15[2];
          if ((iVar7 == 0) || (piVar15[2] = iVar7 + -1, iVar7 == 0)) {
            uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piVar15);
            (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar3);
          }
        }
        piVar15 = *(int **)((int)aiStack_20c + iVar5);
        if ((piVar15 != (int *)0x0) && (iVar7 = piVar15[1], piVar15[1] = iVar7 + -1, iVar7 == 0)) {
          uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piVar15);
          (**(code **)((ulonglong)*(uint *)(*piVar15 + 8) * 4))(uVar3);
          iVar7 = piVar15[2];
          if ((iVar7 == 0) || (piVar15[2] = iVar7 + -1, iVar7 == 0)) {
            uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piVar15);
            (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar3);
          }
        }
        iVar5 = iVar5 + -0x30;
      } while (iVar5 != 0);
    }
    piVar15 = piStack_3c;
    if ((piStack_3c != (int *)0x0) &&
       (iVar5 = piStack_3c[1], piStack_3c[1] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piStack_3c);
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(uVar3);
      iVar5 = piVar15[2];
      if ((iVar5 == 0) || (piVar15[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piVar15);
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar3);
      }
    }
    piVar15 = piStack_44;
    if ((piStack_44 != (int *)0x0) &&
       (iVar5 = piStack_44[1], piStack_44[1] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piStack_44);
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(uVar3);
      iVar5 = piVar15[2];
      if ((iVar5 == 0) || (piVar15[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piVar15);
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar3);
      }
    }
    piVar15 = piStack_4c;
    if ((piStack_4c != (int *)0x0) &&
       (iVar5 = piStack_4c[1], piStack_4c[1] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piStack_4c);
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(uVar3);
      iVar5 = piVar15[2];
      if ((iVar5 == 0) || (piVar15[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piVar15);
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar3);
      }
    }
    if (iStack_30 < 0) {
      uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),(undefined4)uStack_38);
      unnamed_function_14769((undefined4)uStack_38);
    }
    uVar6 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar12 = iVar12 + 1;
    if (iVar12 == 200) {
      piVar11 = uStack_8._4_4_;
      if ((uStack_8._4_4_ != (int *)0x0) &&
         (iVar12 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar12 + -1, iVar12 == 0)) {
        uVar3 = CONCAT44(uVar6,uStack_8._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uVar3);
        uVar6 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar12 = piVar11[2];
        if ((iVar12 == 0) || (piVar11[2] = iVar12 + -1, iVar12 == 0)) {
          uVar3 = CONCAT44(uVar6,piVar11);
          (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar3);
          uVar6 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
      piVar11 = piStack_c;
      if ((piStack_c != (int *)0x0) &&
         (iVar12 = piStack_c[1], piStack_c[1] = iVar12 + -1, iVar12 == 0)) {
        uVar3 = CONCAT44(uVar6,piStack_c);
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar3);
        uVar6 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar12 = piVar11[2];
        if ((iVar12 == 0) || (piVar11[2] = iVar12 + -1, iVar12 == 0)) {
          uVar3 = CONCAT44(uVar6,piVar11);
          (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar3);
          uVar6 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
      uVar14 = auStack_18._4_4_;
      if (((int *)auStack_18._4_4_ != (int *)0x0) &&
         (iVar12 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar12 + -1,
         iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))
                  (CONCAT44(uVar6,auStack_18._4_4_));
        iVar12 = *(int *)(uVar14 + 8);
        if ((iVar12 == 0) || (*(int *)(uVar14 + 8) = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar14 + 0x10) * 4))(uVar14);
        }
      }
      return;
    }
  } while( true );
}



/* F9348   WASM index 9348  Address 0x8091d0a7 */

void unnamed_function_9348(int *param1,int param2)

{
  int *piVar1;
  int iVar2;
  char *pcVar3;
  undefined4 param2_00;
  undefined4 param1_00;
  double param3;
  ulonglong **ppuVar4;
  int iVar5;
  ulonglong *puVar6;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  ulonglong *apuStack_9c [2];
  undefined1 uStack_91;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  ulonglong **ppuStack_80;
  undefined8 *puStack_7c;
  int *piStack_78;
  ulonglong **ppuStack_70;
  int *piStack_6c;
  int *piStack_64;
  int *piStack_5c;
  ulonglong uStack_58;
  ulonglong *puStack_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined1 auStack_40 [20];
  int *piStack_2c;
  int *piStack_24;
  int *piStack_1c;
  ulonglong *puStack_14;
  undefined8 uStack_10;
  int *piStack_8;
  
  iVar5 = 0;
  param1[2] = 0;
  param1[0] = 0;
  param1[1] = 0;
  do {
    (**(code **)((ulonglong)*(uint *)(**(int **)(param2 + 4) + 0x40) * 4))
              (auStack_40,*(int **)(param2 + 4),3,iVar5);
    iVar2 = unnamed_function_5754(auStack_40);
    if (iVar2 != 0) {
      uStack_44 = 4;
      uStack_48 = 0x13a0d4;
      uStack_a8 = 0x40013a0d4;
      pcVar3 = (char *)unnamed_function_7014(auStack_40,&uStack_a8);
      puStack_50 = (ulonglong *)((uint)puStack_50 & 0xffffff);
      uStack_58 = uStack_58 & 0xffffffffffffff00;
      puVar6 = *(ulonglong **)(pcVar3 + 0x10);
      if (*pcVar3 != '\x03') {
        puVar6 = &uStack_58;
      }
      if (*(char *)((int)puVar6 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_10,(int)*puVar6,*(undefined4 *)((int)puVar6 + 4));
      }
      else {
        piStack_8 = *(int **)(puVar6 + 1);
        uStack_10 = *puVar6;
      }
      apuStack_9c[0] = (ulonglong *)(*param1 + param1[1] * 0xc);
      puStack_7c = &uStack_10;
      ppuStack_80 = apuStack_9c;
      piStack_78 = param1;
      if (param1[1] == param1[2]) {
        unnamed_function_378(&ppuStack_80);
        puVar6 = apuStack_9c[0];
      }
      else {
        *(int **)(apuStack_9c[0] + 1) = piStack_8;
        *apuStack_9c[0] = uStack_10;
        uStack_10 = 0;
        piStack_8 = (int *)0x0;
        puVar6 = (ulonglong *)((int)apuStack_9c[0] + 0xc);
      }
      param1[1] = ((int)puVar6 - *param1) / 0xc;
      if ((int)piStack_8 < 0) {
        unnamed_function_14769((undefined4)uStack_10);
      }
      uStack_84 = 4;
      uStack_88 = 0x142bfb;
      uStack_b0 = 0x400142bfb;
      param2_00 = unnamed_function_7014(auStack_40,&uStack_b0);
      uStack_8c = 2;
      uStack_90 = 0x146670;
      uStack_b8 = 0x200146670;
      param1_00 = unnamed_function_7014(auStack_40,&uStack_b8);
      param3 = unnamed_function_5753(param1_00);
      unnamed_function_10395(&ppuStack_80,param2_00,param3);
      uStack_91 = 0;
      apuStack_9c[0] = (ulonglong *)((uint)apuStack_9c[0] & 0xffffff00);
      ppuVar4 = ppuStack_70;
      if ((char)ppuStack_80 != '\x03') {
        ppuVar4 = apuStack_9c;
      }
      if (*(char *)((int)ppuVar4 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_58,*ppuVar4,ppuVar4[1]);
      }
      else {
        puStack_50 = ppuVar4[2];
        uStack_58 = *(ulonglong *)ppuVar4;
      }
      puStack_14 = (ulonglong *)(*param1 + param1[1] * 0xc);
      uStack_10 = CONCAT44(&uStack_58,&puStack_14);
      piStack_8 = param1;
      if (param1[1] == param1[2]) {
        unnamed_function_378(&uStack_10);
        puVar6 = puStack_14;
      }
      else {
        *(ulonglong **)(puStack_14 + 1) = puStack_50;
        *puStack_14 = uStack_58;
        uStack_58 = 0;
        puStack_50 = (ulonglong *)0x0;
        puVar6 = (ulonglong *)((int)puStack_14 + 0xc);
      }
      param1[1] = ((int)puVar6 - *param1) / 0xc;
      if ((int)puStack_50 < 0) {
        unnamed_function_14769((undefined4)uStack_58);
      }
      piVar1 = piStack_5c;
      if ((piStack_5c != (int *)0x0) &&
         (iVar2 = piStack_5c[1], piStack_5c[1] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
        iVar2 = piVar1[2];
        if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      piVar1 = piStack_64;
      if ((piStack_64 != (int *)0x0) &&
         (iVar2 = piStack_64[1], piStack_64[1] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
        iVar2 = piVar1[2];
        if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      piVar1 = piStack_6c;
      if ((piStack_6c != (int *)0x0) &&
         (iVar2 = piStack_6c[1], piStack_6c[1] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
        iVar2 = piVar1[2];
        if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
    }
    piVar1 = piStack_1c;
    if ((piStack_1c != (int *)0x0) &&
       (iVar2 = piStack_1c[1], piStack_1c[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_24;
    if ((piStack_24 != (int *)0x0) &&
       (iVar2 = piStack_24[1], piStack_24[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_2c;
    if ((piStack_2c != (int *)0x0) &&
       (iVar2 = piStack_2c[1], piStack_2c[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 != 200);
  return;
}



/* F9349   WASM index 9349  Address 0x8091d58e */

void unnamed_function_9349(int *param1,undefined4 param2)

{
  int param1_00;
  int *piVar1;
  
  piVar1 = *(int **)(*param1 + 0x30);
  if ((piVar1 != (int *)0x0) && (*(char *)(*param1 + 0x29) == '\x01')) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    param1_00 = unnamed_function_9639();
    if (param1_00 != 0) {
      unnamed_function_9697(param1_00);
    }
  }
  return;
}



/* F9350   WASM index 9350  Address 0x8091d5c8 */

void unnamed_function_9350(undefined4 param1,undefined4 param2)

{
  int param1_00;
  undefined4 uVar1;
  int iVar2;
  longlong lVar3;
  double param1_01;
  undefined4 auStack_1c [2];
  undefined4 uStack_14;
  int iStack_10;
  undefined8 *puStack_c;
  longlong lStack_8;
  
  param1_00 = unnamed_function_9639();
  if (param1_00 != 0) {
    uVar1 = unnamed_function_7012(param2,0);
    iVar2 = unnamed_function_5749(uVar1);
    if (iVar2 == 0) {
      param1_01 = unnamed_function_5753(uVar1);
    }
    else {
      lVar3 = unnamed_function_5751(uVar1);
      param1_01 = (double)lVar3;
    }
    iVar2 = unnamed_function_5280(param1_01);
    if ((iVar2 == 2) && (iVar2 = *(int *)(param1_00 + 0x80), iVar2 != 0)) {
      uVar1 = (undefined4)((ulonglong)param1_01 >> 0x20);
      puStack_c = (undefined8 *)export::_Znwm(0x40);
      *(undefined1 *)((int)puStack_c + 0x3c) = 0;
      *puStack_c = uRam00167bb2;
      *(undefined1 (*) [16])(puStack_c + 1) = auRam00167bba;
      *(undefined1 (*) [16])(puStack_c + 3) = auRam00167bca;
      *(undefined1 (*) [16])(puStack_c + 5) = auRam00167bda;
      *(undefined4 *)(puStack_c + 7) = uRam00167bea;
      lStack_8 = -0x7fffffbfffffffc4;
      iStack_10 = 0x1c9588;
      uStack_14 = 0x2835;
      unnamed_function_10523(iVar2,&puStack_c,auStack_1c);
      if (*(uint *)(iStack_10 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_10 + 4) * 4))(CONCAT44(uVar1,auStack_1c[0]));
      }
      if (lStack_8 < 0) {
        unnamed_function_14769(puStack_c);
      }
    }
    else {
      unnamed_function_9727(param1_00);
    }
  }
  return;
}



/* F9351   WASM index 9351  Address 0x8091d6e0 */

void unnamed_function_9351(undefined4 param1,undefined4 param2)

{
  int *param1_00;
  int iVar1;
  
  param1_00 = (int *)unnamed_function_9639();
  if (((param1_00 != (int *)0x0) &&
      (iVar1 = (**(code **)((ulonglong)*(uint *)(*param1_00 + 8) * 4))(param1_00), iVar1 != 0)) &&
     (iVar1 = (**(code **)((ulonglong)*(uint *)(*param1_00 + 0x24) * 4))(param1_00), iVar1 != 0)) {
    unnamed_function_9727(param1_00);
  }
  return;
}



/* F9352   WASM index 9352  Address 0x8091d713 */

void unnamed_function_9352(undefined4 param1)

{
  int param1_00;
  
  param1_00 = unnamed_function_9639();
  if (param1_00 != 0) {
    unnamed_function_9727(param1_00);
  }
  return;
}



/* F9353   WASM index 9353  Address 0x8091d724 */

undefined4 * unnamed_function_9353(undefined4 param1)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined8 *puStack_20;
  undefined1 uStack_1c;
  undefined1 uStack_1b;
  undefined1 uStack_1a;
  undefined1 uStack_19;
  undefined1 uStack_18;
  undefined1 uStack_17;
  undefined1 uStack_16;
  char cStack_15;
  undefined8 **ppuStack_10;
  int aiStack_c [2];
  undefined4 *puStack_4;
  
  puVar1 = (undefined4 *)export::_Znwm(0xe0);
  *(undefined8 *)(puVar1 + 5) = 0;
  *(undefined1 *)((int)puVar1 + 0xf) = 5;
  *(undefined1 *)((int)puVar1 + 9) = 0;
  *(undefined8 *)(puVar1 + 8) = 0;
  puVar1[0xd] = 0;
  *(undefined8 *)(puVar1 + 0xb) = 0;
  *(undefined2 *)(puVar1 + 10) = 1;
  *puVar1 = 0x1c95e0;
  *(undefined1 *)(puVar1 + 2) = uRam0013d9a7;
  puVar1[1] = uRam0013d9a3;
  puVar1[4] = puVar1 + 5;
  puVar1[7] = puVar1 + 8;
  *(ulonglong *)(puVar1 + 0xe) = CONCAT44(uRam0013d9a3,uRam0013d99f);
  *(undefined1 *)(puVar1 + 0x10) = uRam0013d9a7;
  *(undefined4 *)((int)puVar1 + 0x41) = 0x90000;
  unnamed_function_9354(puVar1 + 0x12);
  *(undefined8 *)(puVar1 + 0x24) = 0;
  *(undefined1 *)(puVar1 + 0x22) = 0;
  *(undefined2 *)(puVar1 + 0x20) = 0;
  *(undefined8 *)(puVar1 + 0x1e) = 0;
  puVar1[0x1c] = 0xffffffff;
  *(undefined1 (*) [16])(puVar1 + 0x26) = ZEXT216(0);
  *(undefined1 (*) [16])(puVar1 + 0x2a) = ZEXT216(0);
  puVar1[0x2e] = 0;
  *(undefined8 *)(puVar1 + 0x34) = 0;
  puVar1[0x33] = puVar1 + 0x34;
  piVar2 = (int *)export::_Znwm(0x10);
  *(undefined1 *)(piVar2 + 3) = 1;
  *piVar2 = 0x1745a4;
  puVar1[0x37] = piVar2;
  piVar2[1] = 0;
  piVar2[2] = 2;
  puVar1[0x36] = piVar2 + 3;
  puVar3 = (undefined4 *)export::_Znwm(0xc);
  puVar3[2] = piVar2;
  puVar3[1] = piVar2 + 3;
  *puVar3 = puVar1;
  puVar1[0x32] = 0x1c95fc;
  puVar1[0x31] = 0x2843;
  puVar1[0x2f] = puVar3;
  cStack_15 = '\x05';
  puStack_20 = puRam0012ece4;
  uStack_1c = uRam0012ece8;
  uStack_1b = 0;
  puStack_4 = puVar1 + 7;
  ppuStack_10 = &puStack_20;
  unnamed_function_8710(aiStack_c,&puStack_4,&puStack_20,&ppuStack_10);
  iVar6 = aiStack_c[0];
  *(undefined4 *)(aiStack_c[0] + 0x24) = 0;
  iVar4 = *(int *)(aiStack_c[0] + 0x28);
  *(undefined4 *)(aiStack_c[0] + 0x28) = 0x1743cc;
  uVar5 = *(uint *)(iVar4 + 4);
  if (uVar5 != 0) {
    (**(code **)((ulonglong)uVar5 * 4))(*(undefined4 *)(aiStack_c[0] + 0x1c));
  }
  *(undefined4 **)(iVar6 + 0x1c) = puVar1;
  *(undefined4 *)(iVar6 + 0x28) = 0x1c960c;
  *(undefined4 *)(iVar6 + 0x24) = 0x2844;
  *(undefined4 *)(iVar6 + 0x34) = 0;
  iVar4 = *(int *)(iVar6 + 0x38);
  *(undefined4 *)(iVar6 + 0x38) = 0x1743cc;
  uVar5 = *(uint *)(iVar4 + 4);
  if (uVar5 != 0) {
    (**(code **)((ulonglong)uVar5 * 4))(*(undefined4 *)(iVar6 + 0x2c));
  }
  *(undefined4 *)(iVar6 + 0x38) = 0x1743cc;
  *(undefined4 *)(iVar6 + 0x34) = 0x1d5;
  if (cStack_15 < '\0') {
    unnamed_function_14769(puStack_20);
  }
  uStack_1c = 0;
  puStack_20 = (undefined8 *)0x6e65706f;
  cStack_15 = '\x04';
  puVar3 = puVar1 + 4;
  ppuStack_10 = &puStack_20;
  puStack_4 = puVar3;
  unnamed_function_8679(aiStack_c,&puStack_4,&puStack_20,&ppuStack_10);
  iVar6 = aiStack_c[0];
  *(undefined4 *)(aiStack_c[0] + 0x24) = 0;
  iVar4 = *(int *)(aiStack_c[0] + 0x28);
  *(undefined4 *)(aiStack_c[0] + 0x28) = 0x1743cc;
  uVar5 = *(uint *)(iVar4 + 4);
  if (uVar5 != 0) {
    (**(code **)((ulonglong)uVar5 * 4))(*(undefined4 *)(aiStack_c[0] + 0x1c));
  }
  *(undefined4 *)(iVar6 + 0x28) = 0x1c96bc;
  *(undefined4 *)(iVar6 + 0x24) = 0x2845;
  *(undefined4 **)(iVar6 + 0x1c) = puVar1;
  if (cStack_15 < '\0') {
    unnamed_function_14769(puStack_20);
  }
  uStack_18 = 0;
  puStack_20 = (undefined8 *)0x6c436e6f;
  uStack_1c = 0x6f;
  uStack_1b = 0x73;
  uStack_1a = 0x65;
  uStack_19 = 100;
  cStack_15 = '\b';
  ppuStack_10 = &puStack_20;
  puStack_4 = puVar3;
  unnamed_function_8679(aiStack_c,&puStack_4,&puStack_20,&ppuStack_10);
  iVar6 = aiStack_c[0];
  *(undefined4 *)(aiStack_c[0] + 0x24) = 0;
  iVar4 = *(int *)(aiStack_c[0] + 0x28);
  *(undefined4 *)(aiStack_c[0] + 0x28) = 0x1743cc;
  uVar5 = *(uint *)(iVar4 + 4);
  if (uVar5 != 0) {
    (**(code **)((ulonglong)uVar5 * 4))(*(undefined4 *)(aiStack_c[0] + 0x1c));
  }
  *(undefined4 *)(iVar6 + 0x28) = 0x1c96cc;
  *(undefined4 *)(iVar6 + 0x24) = 0x2846;
  *(undefined4 **)(iVar6 + 0x1c) = puVar1;
  if (cStack_15 < '\0') {
    unnamed_function_14769(puStack_20);
  }
  uStack_16 = 0;
  cStack_15 = '\n';
  puStack_20 = (undefined8 *)uRam001423e5;
  uStack_1c = (undefined1)((ulonglong)uRam001423e5 >> 0x20);
  uStack_1b = (undefined1)((ulonglong)uRam001423e5 >> 0x28);
  uStack_1a = (undefined1)((ulonglong)uRam001423e5 >> 0x30);
  uStack_19 = (undefined1)((ulonglong)uRam001423e5 >> 0x38);
  uStack_18 = (undefined1)uRam001423ed;
  uStack_17 = (undefined1)((ushort)uRam001423ed >> 8);
  ppuStack_10 = &puStack_20;
  puStack_4 = puVar3;
  unnamed_function_8679(aiStack_c,&puStack_4,&puStack_20,&ppuStack_10);
  iVar6 = aiStack_c[0];
  *(undefined4 *)(aiStack_c[0] + 0x24) = 0;
  iVar4 = *(int *)(aiStack_c[0] + 0x28);
  *(undefined4 *)(aiStack_c[0] + 0x28) = 0x1743cc;
  uVar5 = *(uint *)(iVar4 + 4);
  if (uVar5 != 0) {
    (**(code **)((ulonglong)uVar5 * 4))(*(undefined4 *)(aiStack_c[0] + 0x1c));
  }
  *(undefined4 *)(iVar6 + 0x28) = 0x1c96dc;
  *(undefined4 *)(iVar6 + 0x24) = 0x2847;
  *(undefined4 **)(iVar6 + 0x1c) = puVar1;
  if (cStack_15 < '\0') {
    unnamed_function_14769(puStack_20);
  }
  puStack_20 = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puStack_20 + 0xb) = 0;
  *puStack_20 = CONCAT17((undefined1)uRam00131697,uRam00131690);
  *(undefined4 *)((int)puStack_20 + 7) = uRam00131697;
  uStack_1c = 0xb;
  uStack_1b = 0;
  uStack_1a = 0;
  uStack_19 = 0;
  uStack_18 = 0x10;
  uStack_17 = 0;
  uStack_16 = 0;
  cStack_15 = -0x80;
  ppuStack_10 = &puStack_20;
  puStack_4 = puVar3;
  unnamed_function_8679(aiStack_c,&puStack_4,&puStack_20,&ppuStack_10);
  iVar6 = aiStack_c[0];
  *(undefined4 *)(aiStack_c[0] + 0x24) = 0;
  iVar4 = *(int *)(aiStack_c[0] + 0x28);
  *(undefined4 *)(aiStack_c[0] + 0x28) = 0x1743cc;
  uVar5 = *(uint *)(iVar4 + 4);
  if (uVar5 != 0) {
    (**(code **)((ulonglong)uVar5 * 4))(*(undefined4 *)(aiStack_c[0] + 0x1c));
  }
  *(undefined4 *)(iVar6 + 0x28) = 0x1c96ec;
  *(undefined4 *)(iVar6 + 0x24) = 0x2848;
  *(undefined4 **)(iVar6 + 0x1c) = puVar1;
  if (cStack_15 < '\0') {
    unnamed_function_14769(puStack_20);
  }
  uStack_18 = 0;
  puStack_20 = (undefined8 *)0x536e6163;
  uStack_1c = 0x74;
  uStack_1b = 0x61;
  uStack_1a = 0x67;
  uStack_19 = 0x65;
  cStack_15 = '\b';
  ppuStack_10 = &puStack_20;
  puStack_4 = puVar3;
  unnamed_function_8679(aiStack_c,&puStack_4,&puStack_20,&ppuStack_10);
  iVar6 = aiStack_c[0];
  *(undefined4 *)(aiStack_c[0] + 0x24) = 0;
  iVar4 = *(int *)(aiStack_c[0] + 0x28);
  *(undefined4 *)(aiStack_c[0] + 0x28) = 0x1743cc;
  uVar5 = *(uint *)(iVar4 + 4);
  if (uVar5 != 0) {
    (**(code **)((ulonglong)uVar5 * 4))(*(undefined4 *)(aiStack_c[0] + 0x1c));
  }
  *(undefined4 *)(iVar6 + 0x28) = 0x1c96fc;
  *(undefined4 *)(iVar6 + 0x24) = 0x2849;
  *(undefined4 **)(iVar6 + 0x1c) = puVar1;
  if (cStack_15 < '\0') {
    unnamed_function_14769(puStack_20);
  }
  cStack_15 = '\x06';
  puStack_20 = puRam0013da38;
  uStack_1c = (undefined1)uRam0013da3c;
  uStack_1b = (undefined1)((ushort)uRam0013da3c >> 8);
  uStack_1a = 0;
  ppuStack_10 = &puStack_20;
  puStack_4 = puVar3;
  unnamed_function_8679(aiStack_c,&puStack_4,&puStack_20,&ppuStack_10);
  iVar6 = aiStack_c[0];
  *(undefined4 *)(aiStack_c[0] + 0x24) = 0;
  iVar4 = *(int *)(aiStack_c[0] + 0x28);
  *(undefined4 *)(aiStack_c[0] + 0x28) = 0x1743cc;
  uVar5 = *(uint *)(iVar4 + 4);
  if (uVar5 != 0) {
    (**(code **)((ulonglong)uVar5 * 4))(*(undefined4 *)(aiStack_c[0] + 0x1c));
  }
  *(undefined4 *)(iVar6 + 0x28) = 0x1c970c;
  *(undefined4 *)(iVar6 + 0x24) = 0x284a;
  *(undefined4 **)(iVar6 + 0x1c) = puVar1;
  if (cStack_15 < '\0') {
    unnamed_function_14769(puStack_20);
  }
  cStack_15 = '\x06';
  puStack_20 = puRam0013da67;
  uStack_1c = (undefined1)uRam0013da6b;
  uStack_1b = (undefined1)((ushort)uRam0013da6b >> 8);
  uStack_1a = 0;
  ppuStack_10 = &puStack_20;
  puStack_4 = puVar3;
  unnamed_function_8679(aiStack_c,&puStack_4,&puStack_20,&ppuStack_10);
  iVar6 = aiStack_c[0];
  *(undefined4 *)(aiStack_c[0] + 0x24) = 0;
  iVar4 = *(int *)(aiStack_c[0] + 0x28);
  *(undefined4 *)(aiStack_c[0] + 0x28) = 0x1743cc;
  uVar5 = *(uint *)(iVar4 + 4);
  if (uVar5 != 0) {
    (**(code **)((ulonglong)uVar5 * 4))(*(undefined4 *)(aiStack_c[0] + 0x1c));
  }
  *(undefined4 *)(iVar6 + 0x28) = 0x1c971c;
  *(undefined4 *)(iVar6 + 0x24) = 0x284b;
  *(undefined4 **)(iVar6 + 0x1c) = puVar1;
  if (cStack_15 < '\0') {
    unnamed_function_14769(puStack_20);
  }
  cStack_15 = '\a';
  puStack_20 = puRam0013d58c;
  uStack_1c = (undefined1)uRam0013d590;
  uStack_1b = (undefined1)((uint3)uRam0013d590 >> 8);
  uStack_1a = (undefined1)((uint3)uRam0013d590 >> 0x10);
  uStack_19 = 0;
  ppuStack_10 = &puStack_20;
  puStack_4 = puVar3;
  unnamed_function_8679(aiStack_c,&puStack_4,&puStack_20,&ppuStack_10);
  iVar6 = aiStack_c[0];
  *(undefined4 *)(aiStack_c[0] + 0x24) = 0;
  iVar4 = *(int *)(aiStack_c[0] + 0x28);
  *(undefined4 *)(aiStack_c[0] + 0x28) = 0x1743cc;
  uVar5 = *(uint *)(iVar4 + 4);
  if (uVar5 != 0) {
    (**(code **)((ulonglong)uVar5 * 4))(*(undefined4 *)(aiStack_c[0] + 0x1c));
  }
  *(undefined4 *)(iVar6 + 0x28) = 0x1c972c;
  *(undefined4 *)(iVar6 + 0x24) = 0x284c;
  *(undefined4 **)(iVar6 + 0x1c) = puVar1;
  if (cStack_15 < '\0') {
    unnamed_function_14769(puStack_20);
  }
  puStack_20 = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puStack_20 + 0xd) = 0;
  *puStack_20 = CONCAT35(uRam00139fb9,uRam00139fb4);
  *(ulonglong *)((int)puStack_20 + 5) = CONCAT53(uRam00139fbc,uRam00139fb9);
  uStack_1c = 0xd;
  uStack_1b = 0;
  uStack_1a = 0;
  uStack_19 = 0;
  uStack_18 = 0x10;
  uStack_17 = 0;
  uStack_16 = 0;
  cStack_15 = -0x80;
  ppuStack_10 = &puStack_20;
  puStack_4 = puVar3;
  unnamed_function_8679(aiStack_c,&puStack_4,&puStack_20,&ppuStack_10);
  *(undefined4 *)(aiStack_c[0] + 0x24) = 0;
  iVar6 = *(int *)(aiStack_c[0] + 0x28);
  *(undefined4 *)(aiStack_c[0] + 0x28) = 0x1743cc;
  uVar5 = *(uint *)(iVar6 + 4);
  if (uVar5 != 0) {
    (**(code **)((ulonglong)uVar5 * 4))(*(undefined4 *)(aiStack_c[0] + 0x1c));
  }
  *(undefined4 *)(aiStack_c[0] + 0x28) = 0x1c973c;
  *(undefined4 *)(aiStack_c[0] + 0x24) = 0x284d;
  if (cStack_15 < '\0') {
    unnamed_function_14769(puStack_20);
  }
  iVar6 = piVar2[2];
  if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
  }
  return puVar1;
}



/* F9354   WASM index 9354  Address 0x8091dfc0 */

void unnamed_function_9354(undefined4 param1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined4 auStack_1b8 [2];
  undefined1 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined1 auStack_198 [12];
  int *piStack_18c;
  undefined4 uStack_188;
  undefined1 uStack_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined1 auStack_168 [12];
  int *piStack_15c;
  undefined4 *puStack_158;
  undefined4 uStack_154;
  undefined1 auStack_150 [16];
  undefined1 auStack_140 [4];
  int *apiStack_13c [3];
  undefined8 uStack_130;
  undefined4 auStack_128 [2];
  undefined1 auStack_120 [16];
  undefined1 auStack_110 [16];
  undefined8 uStack_100;
  undefined4 uStack_f8;
  undefined1 uStack_f0;
  undefined1 auStack_e8 [16];
  undefined1 auStack_d8 [16];
  undefined4 uStack_c8;
  undefined1 uStack_c0;
  undefined1 auStack_b8 [16];
  undefined1 auStack_a8 [16];
  undefined4 uStack_98;
  undefined1 uStack_90;
  undefined1 auStack_88 [16];
  undefined1 auStack_78 [16];
  undefined4 uStack_68;
  undefined1 uStack_60;
  undefined1 auStack_58 [16];
  undefined4 *puStack_48;
  undefined4 *puStack_44;
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined1 uStack_30;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [16];
  undefined4 *puStack_8;
  undefined4 uStack_4;
  
  uStack_154 = 2;
  uStack_1a0 = 0;
  uStack_1a8 = 0xbff0000000000000;
  uStack_1b0 = 2;
  auStack_1b8[0] = 0x148602;
  _auStack_198 = ZEXT816(0);
  uStack_170 = 0;
  uStack_178 = 0xbff0000000000000;
  uStack_180 = 2;
  uStack_188 = 0x148168;
  _auStack_168 = ZEXT816(0);
  puStack_158 = auStack_1b8;
  uStack_1c0 = CONCAT44(2,puStack_158);
  unnamed_function_5756(auStack_150,&uStack_1c0);
  uStack_100 = uStack_130;
  auStack_128[0] = 0x147083;
  uStack_f0 = 2;
  uStack_f8 = 0x1480cd;
  auStack_e8 = ZEXT816(0);
  auStack_d8 = ZEXT816(0);
  uStack_c0 = 1;
  uStack_c8 = 0x13b9dc;
  auStack_a8 = ZEXT816(0);
  auStack_b8 = ZEXT816(0);
  uStack_90 = 2;
  uStack_98 = 0x1479ef;
  auStack_120 = auStack_150;
  auStack_110 = _auStack_140;
  uStack_130 = 0;
  auStack_78 = ZEXT816(0);
  auStack_88 = ZEXT816(0);
  _auStack_140 = ZEXT816(0);
  puStack_44 = (undefined4 *)export::_Znwm(0x18);
  puStack_44[5] = 0;
  *puStack_44 = 0x1743b8;
  *(undefined1 (*) [16])(puStack_44 + 1) = ZEXT816(0);
  uStack_4 = 6;
  uStack_60 = 4;
  uStack_68 = 0x135893;
  auStack_58 = ZEXT816(0);
  uStack_30 = 2;
  uStack_38 = 0x142596;
  uStack_40 = 0;
  auStack_28 = ZEXT816(0);
  auStack_18 = ZEXT816(0);
  puStack_48 = puStack_44 + 3;
  puStack_8 = auStack_128;
  uStack_1c8 = CONCAT44(6,puStack_8);
  unnamed_function_5756(param1,&uStack_1c8);
  iVar3 = 0x120;
  do {
    piVar2 = *(int **)((int)auStack_128 + iVar3 + -4);
    if ((piVar2 != (int *)0x0) && (iVar4 = piVar2[1], piVar2[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar4 = piVar2[2];
      if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = *(int **)(auStack_140 + iVar3 + 0xc);
    if ((piVar2 != (int *)0x0) && (iVar4 = piVar2[1], piVar2[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar4 = piVar2[2];
      if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = *(int **)(auStack_140 + iVar3 + 4);
    if ((piVar2 != (int *)0x0) && (iVar4 = piVar2[1], piVar2[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar4 = piVar2[2];
      if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    iVar3 = iVar3 + -0x30;
  } while (iVar3 != 0);
  piVar2 = uStack_130._4_4_;
  if ((uStack_130._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_130._4_4_[1], uStack_130._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_130._4_4_ + 8) * 4))(uStack_130._4_4_);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = apiStack_13c[2];
  if ((apiStack_13c[2] != (int *)0x0) &&
     (iVar3 = apiStack_13c[2][1], apiStack_13c[2][1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*apiStack_13c[2] + 8) * 4))(apiStack_13c[2]);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = apiStack_13c[0];
  if ((apiStack_13c[0] != (int *)0x0) &&
     (iVar3 = apiStack_13c[0][1], apiStack_13c[0][1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*apiStack_13c[0] + 8) * 4))(apiStack_13c[0]);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = piStack_15c;
  if ((piStack_15c != (int *)0x0) &&
     (iVar3 = piStack_15c[1], piStack_15c[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_15c + 8) * 4))(piStack_15c);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar1 = auStack_168._4_4_;
  if (((int *)auStack_168._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_168._4_4_ + 4), *(int *)(auStack_168._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_168._4_4_ + 8) * 4))(auStack_168._4_4_);
    iVar3 = *(int *)(uVar1 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar1 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  piVar2 = uStack_170._4_4_;
  if ((uStack_170._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_170._4_4_[1], uStack_170._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_170._4_4_ + 8) * 4))(uStack_170._4_4_);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = piStack_18c;
  if ((piStack_18c != (int *)0x0) &&
     (iVar3 = piStack_18c[1], piStack_18c[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_18c + 8) * 4))(piStack_18c);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar1 = auStack_198._4_4_;
  if (((int *)auStack_198._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_198._4_4_ + 4), *(int *)(auStack_198._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_198._4_4_ + 8) * 4))(auStack_198._4_4_);
    iVar3 = *(int *)(uVar1 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar1 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  piVar2 = uStack_1a0._4_4_;
  if ((uStack_1a0._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_1a0._4_4_[1], uStack_1a0._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_1a0._4_4_ + 8) * 4))(uStack_1a0._4_4_);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  return;
}



/* F9355   WASM index 9355  Address 0x8091e6b4 */

undefined4 unnamed_function_9355(int *param1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  iVar1 = ((int *)*param1)[2];
  if ((iVar1 != 0) && (*(int *)(iVar1 + 4) != -1)) {
    uVar2 = *(undefined4 *)(*(int *)*param1 + 0x30);
  }
  return uVar2;
}



/* F9356   WASM index 9356  Address 0x8091e6e2 */

void unnamed_function_9356(undefined1 *param1,int *param2,undefined4 param3)

{
  undefined8 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 param2_00;
  undefined8 *puVar4;
  int iVar5;
  int *piVar6;
  undefined1 auStack_f8 [16];
  undefined1 auStack_e8 [8];
  undefined4 uStack_e0;
  int *piStack_dc;
  undefined8 uStack_d8;
  undefined4 uStack_d0;
  int iStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c0;
  int iStack_bc;
  int iStack_b8;
  undefined4 uStack_b0;
  int iStack_ac;
  int iStack_a8;
  undefined4 uStack_a0;
  int iStack_9c;
  int iStack_98;
  undefined4 uStack_90;
  int iStack_8c;
  int iStack_88;
  undefined4 uStack_80;
  int iStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_70;
  int iStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_60;
  int iStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_20;
  int iStack_1c;
  undefined4 uStack_14;
  undefined1 uStack_10;
  char cStack_9;
  undefined8 uStack_8;
  
  uVar1 = 0;
  iVar5 = *param2;
  uVar2 = unnamed_function_7012(param3,0);
  uVar2 = unnamed_function_11906(uVar2);
  iVar3 = unnamed_function_9639();
  if ((iVar3 != 0) && (*(char *)(iVar3 + 0x2c) == '\x01')) {
    if (*(int *)(iVar5 + 0x30) == 0) {
      param2_00 = unnamed_function_11163();
      iStack_1c = 0x1743cc;
      uStack_20 = 0x25b3;
      iStack_2c = 0x1743cc;
      uStack_30 = 0x25b4;
      iStack_3c = 0x1743cc;
      uStack_40 = 0x15db;
      iStack_4c = 0x1743cc;
      uStack_50 = 0x25b5;
      iStack_5c = 0x1743cc;
      uStack_60 = 0x22a5;
      iStack_6c = 0x1c966c;
      uStack_70 = 0x284e;
      iStack_7c = 0x1c969c;
      uStack_80 = 0x284f;
      iStack_8c = 0x1c965c;
      uStack_90 = 0x2850;
      iStack_9c = 0x1c96ac;
      uStack_a0 = 0x2851;
      iStack_ac = 0x1c964c;
      uStack_b0 = 0x2852;
      iStack_bc = 0x1743cc;
      uStack_c0 = 0x25bc;
      iStack_cc = 0x1743cc;
      uStack_d0 = 0x25bd;
      uStack_e0 = 0x2853;
      piStack_dc = (int *)0x1c962c;
      auStack_e8._0_4_ = iVar5;
      auStack_f8._8_4_ = 0x2854;
      auStack_f8._12_4_ = 0x1c961c;
      uStack_10 = 0;
      uStack_14 = 0x3a766e69;
      cStack_9 = '\x04';
      iStack_b8 = iVar5;
      iStack_a8 = iVar5;
      iStack_98 = iVar5;
      iStack_88 = iVar5;
      unnamed_function_11160(&uStack_8,param2_00,0xb,&uStack_14,auStack_f8);
      piVar6 = *(int **)(iVar5 + 0x34);
      *(undefined8 *)(iVar5 + 0x30) = uStack_8;
      uStack_8 = 0;
      if ((piVar6 != (int *)0x0) && (iVar3 = piVar6[1], piVar6[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
        iVar3 = piVar6[2];
        if ((iVar3 == 0) || (piVar6[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      piVar6 = uStack_8._4_4_;
      if ((uStack_8._4_4_ != (int *)0x0) &&
         (iVar3 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uStack_8._4_4_);
        iVar3 = piVar6[2];
        if ((iVar3 == 0) || (piVar6[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      if (*(uint *)(iStack_1c + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_1c + 4) * 4))(uStack_28);
      }
      if (*(uint *)(iStack_2c + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_2c + 4) * 4))(uStack_38);
      }
      if (*(uint *)(iStack_3c + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_3c + 4) * 4))(uStack_48);
      }
      if (*(uint *)(iStack_4c + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_4c + 4) * 4))(uStack_58);
      }
      if (*(uint *)(iStack_5c + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_5c + 4) * 4))(uStack_68);
      }
      if (*(uint *)(iStack_6c + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_6c + 4) * 4))(uStack_78);
      }
      if (*(uint *)(iStack_7c + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_7c + 4) * 4))(iStack_88);
      }
      if (*(uint *)(iStack_8c + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_8c + 4) * 4))(iStack_98);
      }
      if (*(uint *)(iStack_9c + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_9c + 4) * 4))(iStack_a8);
      }
      if (*(uint *)(iStack_ac + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_ac + 4) * 4))(iStack_b8);
      }
      if (*(uint *)(iStack_bc + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_bc + 4) * 4))(uStack_c8);
      }
      if (*(uint *)(iStack_cc + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_cc + 4) * 4))((undefined4)uStack_d8);
      }
      if (*(uint *)((int)piStack_dc + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)((int)piStack_dc + 4) * 4))(auStack_e8._0_4_);
      }
      if (*(uint *)(auStack_f8._12_4_ + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(auStack_f8._12_4_ + 4) * 4))(auStack_f8._0_4_);
      }
      if (cStack_9 < '\0') {
        unnamed_function_14769(uStack_14);
      }
    }
    *(undefined1 *)(iVar5 + 0x29) = 1;
    *(undefined4 *)(iVar5 + 0x2c) = uVar2;
    unnamed_function_9354(auStack_f8);
    unnamed_function_240(iVar5 + 0x48,auStack_f8);
    if ((uStack_d8._4_4_ != (int *)0x0) &&
       (iVar3 = uStack_d8._4_4_[1], uStack_d8._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_d8._4_4_ + 8) * 4))(uStack_d8._4_4_);
      iVar3 = uStack_d8._4_4_[2];
      if ((iVar3 == 0) || (uStack_d8._4_4_[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_d8._4_4_ + 0x10) * 4))(uStack_d8._4_4_);
      }
    }
    piVar6 = piStack_dc;
    if ((piStack_dc != (int *)0x0) &&
       (iVar3 = piStack_dc[1], piStack_dc[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_dc + 8) * 4))(piStack_dc);
      iVar3 = piVar6[2];
      if ((iVar3 == 0) || (piVar6[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    uVar2 = auStack_e8._4_4_;
    if (((int *)auStack_e8._4_4_ != (int *)0x0) &&
       (iVar3 = *(int *)(auStack_e8._4_4_ + 4), *(int *)(auStack_e8._4_4_ + 4) = iVar3 + -1,
       iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_e8._4_4_ + 8) * 4))(auStack_e8._4_4_);
      iVar3 = *(int *)(uVar2 + 8);
      if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
    *(undefined1 *)(iVar5 + 0x80) = 0;
    *(undefined8 *)(iVar5 + 0x78) = 0;
    uStack_d8 = 0;
    _auStack_e8 = ZEXT816(0);
    auStack_f8 = ZEXT816(0);
    unnamed_function_240(iVar5 + 0x88,auStack_f8);
    piVar6 = uStack_d8._4_4_;
    if ((uStack_d8._4_4_ != (int *)0x0) &&
       (iVar3 = uStack_d8._4_4_[1], uStack_d8._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_d8._4_4_ + 8) * 4))(uStack_d8._4_4_);
      iVar3 = piVar6[2];
      if ((iVar3 == 0) || (piVar6[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    piVar6 = piStack_dc;
    if ((piStack_dc != (int *)0x0) &&
       (iVar3 = piStack_dc[1], piStack_dc[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_dc + 8) * 4))(piStack_dc);
      iVar3 = piVar6[2];
      if ((iVar3 == 0) || (piVar6[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    uVar2 = auStack_e8._4_4_;
    if (((int *)auStack_e8._4_4_ != (int *)0x0) &&
       (iVar3 = *(int *)(auStack_e8._4_4_ + 4), *(int *)(auStack_e8._4_4_ + 4) = iVar3 + -1,
       iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_e8._4_4_ + 8) * 4))(auStack_e8._4_4_);
      iVar3 = *(int *)(uVar2 + 8);
      if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
    *(undefined1 *)(iVar5 + 0x81) = 0;
    if (iRam001f541c == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = *(int *)(iRam001f541c + 0x26c);
    }
    if (iVar3 != 0) {
      unnamed_function_5598(iVar3);
    }
    unnamed_function_11131(*(undefined4 *)(iVar5 + 0x30),1,0);
    unnamed_function_9463(iVar5 + 0x38);
    puVar4 = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puVar4 + 0xc) = 0;
    *puVar4 = uRam0013fbf2;
    *(undefined4 *)(puVar4 + 1) = uRam0013fbfa;
    auStack_f8._0_12_ = ZEXT812(0x800000100000000c) << 0x20;
    auStack_f8._0_4_ = puVar4;
    unnamed_function_9462(iVar5 + 0x38,auStack_f8);
    if (auStack_f8[0xb] < '\0') {
      unnamed_function_14769(auStack_f8._0_4_);
    }
    uVar1 = 0x3ff0000000000000;
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = uVar1;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F9357   WASM index 9357  Address 0x8091ee16 */

void unnamed_function_9357(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 uStack_18;
  int iStack_10;
  undefined1 (*pauStack_c) [16];
  longlong lStack_8;
  
  iVar3 = 0;
  iVar1 = *param2;
  *(undefined1 *)(iVar1 + 0x29) = 0;
  if (iRam001f541c != 0) {
    iVar3 = *(int *)(iRam001f541c + 0x114);
  }
  if (iVar3 != 0) {
    iVar2 = *(int *)(iVar1 + 0xb4);
    if (-1 < *(char *)(iVar1 + 0xbb)) {
      iVar2 = (int)*(char *)(iVar1 + 0xbb);
    }
    if (iVar2 != 0) {
      unnamed_function_3726(iVar3,iVar1 + 0xb0);
    }
  }
  iVar3 = *(int *)(iVar1 + 0x2c);
  if (iVar3 != 0) {
    pauStack_c = (undefined1 (*) [16])export::_Znwm(0x20);
    pauStack_c[1][0] = 0;
    *pauStack_c = auRam00139b79;
    lStack_8 = -0x7fffffdffffffff0;
    iStack_10 = 0;
    uStack_18 = 0;
    unnamed_function_10158(iVar3,&pauStack_c,&uStack_18);
    if (iStack_10 < 0) {
      unnamed_function_14769((undefined4)uStack_18);
    }
    if (lStack_8 < 0) {
      unnamed_function_14769(pauStack_c);
    }
  }
  if (*(int *)(iVar1 + 0x30) != 0) {
    unnamed_function_11131(*(int *)(iVar1 + 0x30),0,0);
  }
  unnamed_function_9463(iVar1 + 0x38);
  if (iRam001f541c == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = *(int *)(iRam001f541c + 0x26c);
  }
  if (iVar3 != 0) {
    unnamed_function_5598(iVar3);
  }
  iVar3 = *(int *)(iVar1 + 0x2c);
  *(undefined4 *)(iVar1 + 0x2c) = 0;
  if (iVar3 != 0) {
    unnamed_function_9465(iVar3);
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F9358   WASM index 9358  Address 0x8091ef8e */

void unnamed_function_9358(undefined1 *param1,int *param2,undefined4 param3)

{
  undefined4 param1_00;
  int iVar1;
  longlong lVar2;
  double param1_01;
  uint uVar3;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 5;
  uStack_8 = 0x142596;
  uStack_10 = 0x500142596;
  param1_00 = unnamed_function_7014(*param2 + 0x48,&uStack_10);
  iVar1 = unnamed_function_5749(param1_00);
  if (iVar1 == 0) {
    param1_01 = unnamed_function_5753(param1_00);
  }
  else {
    lVar2 = unnamed_function_5751(param1_00);
    param1_01 = (double)lVar2;
  }
  iVar1 = unnamed_function_5280(param1_01);
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  uVar3 = 0x3ff00000;
  if (iVar1 != 1) {
    uVar3 = 0;
  }
  *(ulonglong *)(param1 + 8) = (ulonglong)uVar3 << 0x20;
  return;
}



/* F9359   WASM index 9359  Address 0x8091f02e */

void unnamed_function_9359(undefined1 *param1,undefined4 *param2,undefined4 param3)

{
  undefined4 param2_00;
  uint uVar1;
  undefined4 param1_00;
  
  param1_00 = *param2;
  param2_00 = unnamed_function_7012(param3,0);
  uVar1 = unnamed_function_9387(param1_00,param2_00);
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 2;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)uVar1;
  return;
}



/* F9360   WASM index 9360  Address 0x8091f071 */

void unnamed_function_9360(undefined1 *param1,int *param2,undefined4 param3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  double dVar5;
  longlong lVar6;
  int param1_00;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  param1_00 = *param2;
  uVar4 = 0;
  uVar1 = unnamed_function_7012(param3,0);
  iVar2 = unnamed_function_5754(uVar1);
  if (iVar2 != 0) {
    uStack_4 = 9;
    uStack_8 = 0x137d8e;
    uStack_20 = 0x900137d8e;
    uVar3 = unnamed_function_7014(uVar1,&uStack_20);
    iVar2 = unnamed_function_5749(uVar3);
    if (iVar2 == 0) {
      dVar5 = unnamed_function_5753(uVar3);
    }
    else {
      lVar6 = unnamed_function_5751(uVar3);
      dVar5 = (double)lVar6;
    }
    iVar2 = unnamed_function_5280(dVar5);
    if (iVar2 == 0) {
      uVar4 = unnamed_function_9388(param1_00,uVar1);
    }
    else {
      uStack_c = 9;
      uStack_10 = 0x137d8e;
      uStack_28 = 0x900137d8e;
      uVar3 = unnamed_function_7014(uVar1,&uStack_28);
      iVar2 = unnamed_function_5749(uVar3);
      if (iVar2 == 0) {
        dVar5 = unnamed_function_5753(uVar3);
      }
      else {
        lVar6 = unnamed_function_5751(uVar3);
        dVar5 = (double)lVar6;
      }
      iVar2 = unnamed_function_5280(dVar5);
      uVar4 = 0;
      if (iVar2 == 1) {
        iVar2 = unnamed_function_9387(param1_00,uVar1);
        if (iVar2 == 0x1f) {
          uStack_14 = 5;
          uStack_18 = 0x13b9dc;
          uStack_30 = 0x50013b9dc;
          uVar1 = unnamed_function_7014(param1_00 + 0x48,&uStack_30);
          uVar4 = unnamed_function_5754(uVar1);
        }
        else {
          uVar4 = (uint)(iVar2 != 0);
        }
      }
    }
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *(double *)(param1 + 8) = (double)uVar4;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F9361   WASM index 9361  Address 0x8091f1a9 */

void unnamed_function_9361(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  int *piVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  double dVar7;
  longlong lVar8;
  int param1_00;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 *puStack_b0;
  undefined4 uStack_ac;
  undefined4 auStack_a8 [2];
  undefined1 uStack_a0;
  double dStack_98;
  undefined8 uStack_90;
  undefined1 auStack_88 [12];
  int *piStack_7c;
  undefined4 uStack_78;
  undefined1 uStack_70;
  double dStack_68;
  undefined8 uStack_60;
  undefined1 auStack_58 [12];
  int *piStack_4c;
  undefined4 *puStack_48;
  undefined4 uStack_44;
  undefined1 auStack_40 [20];
  int *piStack_2c;
  int *piStack_24;
  int *piStack_1c;
  undefined4 uStack_14;
  undefined1 uStack_10;
  undefined1 uStack_f;
  char cStack_9;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  param1_00 = *param2;
  uVar3 = unnamed_function_7012(param3,0);
  uVar4 = unnamed_function_7012(param3,1);
  iVar5 = unnamed_function_5749(uVar4);
  if (iVar5 == 0) {
    dVar7 = unnamed_function_5753(uVar4);
  }
  else {
    lVar8 = unnamed_function_5751(uVar4);
    dVar7 = (double)lVar8;
  }
  iVar5 = unnamed_function_5280(dVar7);
  iVar6 = unnamed_function_5754(uVar3);
  if (((iVar6 != 0) && (*(char *)(param1_00 + 0x29) == '\x01')) && (*(int *)(param1_00 + 0x30) != 0)
     ) {
    uStack_4 = 9;
    uStack_8 = 0x137d8e;
    uStack_c0 = 0x900137d8e;
    uVar4 = unnamed_function_7014(uVar3,&uStack_c0);
    iVar6 = unnamed_function_5749(uVar4);
    if (iVar6 == 0) {
      dVar7 = unnamed_function_5753(uVar4);
    }
    else {
      lVar8 = unnamed_function_5751(uVar4);
      dVar7 = (double)lVar8;
    }
    iVar6 = unnamed_function_5280(dVar7);
    if (iVar6 == 0) {
      iVar6 = unnamed_function_9388(param1_00,uVar3);
      if (iVar6 != 0) {
        uStack_ac = 4;
        puStack_b0 = (undefined4 *)0x1314fc;
        uVar4 = *(undefined4 *)(param1_00 + 0x30);
        cStack_9 = '\x05';
        uStack_f = 0;
        uStack_14 = uRam00144e40;
        uStack_10 = uRam00144e44;
        uStack_e0 = 0x4001314fc;
        uStack_90 = 0;
        dStack_98 = (double)iVar5;
        uStack_a0 = 2;
        auStack_a8[0] = 0x136f05;
        _auStack_88 = ZEXT816(0);
        uVar3 = unnamed_function_7014(uVar3,&uStack_e0);
        iVar5 = unnamed_function_5749(uVar3);
        if (iVar5 == 0) {
          dVar7 = unnamed_function_5753(uVar3);
        }
        else {
          lVar8 = unnamed_function_5751(uVar3);
          dVar7 = (double)lVar8;
        }
        iVar5 = unnamed_function_5280(dVar7);
        uStack_44 = 2;
        uStack_60 = 0;
        uStack_70 = 2;
        uStack_78 = 0x138509;
        _auStack_58 = ZEXT816(0);
        dStack_68 = (double)iVar5;
        puStack_48 = auStack_a8;
        uStack_e8 = CONCAT44(2,puStack_48);
        uVar3 = (undefined4)((ulonglong)dVar7 >> 0x20);
        unnamed_function_5756(auStack_40,&uStack_e8);
        unnamed_function_11121(uVar4,&uStack_14,auStack_40);
        if ((piStack_1c != (int *)0x0) &&
           (iVar5 = piStack_1c[1], piStack_1c[1] = iVar5 + -1, iVar5 == 0)) {
          uVar2 = CONCAT44(uVar3,piStack_1c);
          (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(uVar2);
          uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar5 = piStack_1c[2];
          if ((iVar5 == 0) || (piStack_1c[2] = iVar5 + -1, iVar5 == 0)) {
            uVar2 = CONCAT44(uVar3,piStack_1c);
            (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(uVar2);
            uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        if ((piStack_24 != (int *)0x0) &&
           (iVar5 = piStack_24[1], piStack_24[1] = iVar5 + -1, iVar5 == 0)) {
          uVar2 = CONCAT44(uVar3,piStack_24);
          (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(uVar2);
          uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar5 = piStack_24[2];
          if ((iVar5 == 0) || (piStack_24[2] = iVar5 + -1, iVar5 == 0)) {
            uVar2 = CONCAT44(uVar3,piStack_24);
            (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(uVar2);
            uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        if ((piStack_2c != (int *)0x0) &&
           (iVar5 = piStack_2c[1], piStack_2c[1] = iVar5 + -1, iVar5 == 0)) {
          uVar2 = CONCAT44(uVar3,piStack_2c);
          (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(uVar2);
          uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar5 = piStack_2c[2];
          if ((iVar5 == 0) || (piStack_2c[2] = iVar5 + -1, iVar5 == 0)) {
            uVar2 = CONCAT44(uVar3,piStack_2c);
            (**(code **)((ulonglong)*(uint *)(*piStack_2c + 0x10) * 4))(uVar2);
            uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        piVar1 = piStack_4c;
        if ((piStack_4c != (int *)0x0) &&
           (iVar5 = piStack_4c[1], piStack_4c[1] = iVar5 + -1, iVar5 == 0)) {
          uVar2 = CONCAT44(uVar3,piStack_4c);
          (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(uVar2);
          uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar5 = piVar1[2];
          if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
            uVar2 = CONCAT44(uVar3,piVar1);
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
            uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        uVar4 = auStack_58._4_4_;
        if (((int *)auStack_58._4_4_ != (int *)0x0) &&
           (iVar5 = *(int *)(auStack_58._4_4_ + 4), *(int *)(auStack_58._4_4_ + 4) = iVar5 + -1,
           iVar5 == 0)) {
          uVar2 = CONCAT44(uVar3,auStack_58._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._4_4_ + 8) * 4))(uVar2);
          uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar5 = *(int *)(uVar4 + 8);
          if ((iVar5 == 0) || (*(int *)(uVar4 + 8) = iVar5 + -1, iVar5 == 0)) {
            uVar2 = CONCAT44(uVar3,uVar4);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar2);
            uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        piVar1 = uStack_60._4_4_;
        if ((uStack_60._4_4_ != (int *)0x0) &&
           (iVar5 = uStack_60._4_4_[1], uStack_60._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
          uVar2 = CONCAT44(uVar3,uStack_60._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_60._4_4_ + 8) * 4))(uVar2);
          uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar5 = piVar1[2];
          if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
            uVar2 = CONCAT44(uVar3,piVar1);
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
            uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        piVar1 = piStack_7c;
        if ((piStack_7c != (int *)0x0) &&
           (iVar5 = piStack_7c[1], piStack_7c[1] = iVar5 + -1, iVar5 == 0)) {
          uVar2 = CONCAT44(uVar3,piStack_7c);
          (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(uVar2);
          uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar5 = piVar1[2];
          if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
            uVar2 = CONCAT44(uVar3,piVar1);
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
            uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        uVar4 = auStack_88._4_4_;
        if (((int *)auStack_88._4_4_ != (int *)0x0) &&
           (iVar5 = *(int *)(auStack_88._4_4_ + 4), *(int *)(auStack_88._4_4_ + 4) = iVar5 + -1,
           iVar5 == 0)) {
          uVar2 = CONCAT44(uVar3,auStack_88._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_88._4_4_ + 8) * 4))(uVar2);
          uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar5 = *(int *)(uVar4 + 8);
          if ((iVar5 == 0) || (*(int *)(uVar4 + 8) = iVar5 + -1, iVar5 == 0)) {
            uVar2 = CONCAT44(uVar3,uVar4);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar2);
            uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        piVar1 = uStack_90._4_4_;
        if ((uStack_90._4_4_ != (int *)0x0) &&
           (iVar5 = uStack_90._4_4_[1], uStack_90._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_90._4_4_ + 8) * 4))
                    (CONCAT44(uVar3,uStack_90._4_4_));
          iVar5 = piVar1[2];
          if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
          }
        }
        if (cStack_9 < '\0') {
          unnamed_function_14769(uStack_14);
        }
      }
    }
    else {
      uStack_44 = 9;
      puStack_48 = (undefined4 *)0x137d8e;
      uStack_c8 = 0x900137d8e;
      uVar4 = unnamed_function_7014(uVar3,&uStack_c8);
      iVar6 = unnamed_function_5749(uVar4);
      if (iVar6 == 0) {
        dVar7 = unnamed_function_5753(uVar4);
      }
      else {
        lVar8 = unnamed_function_5751(uVar4);
        dVar7 = (double)lVar8;
      }
      iVar6 = unnamed_function_5280(dVar7);
      if (iVar6 == 1) {
        uStack_b4 = 4;
        uStack_b8 = 0x1314fc;
        uVar4 = *(undefined4 *)(param1_00 + 0x30);
        cStack_9 = '\x05';
        uStack_f = 0;
        uStack_14 = uRam00144e40;
        uStack_10 = uRam00144e44;
        uStack_d0 = 0x4001314fc;
        uStack_90 = 0;
        dStack_98 = (double)iVar5;
        uStack_a0 = 2;
        auStack_a8[0] = 0x136f05;
        _auStack_88 = ZEXT816(0);
        uVar3 = unnamed_function_7014(uVar3,&uStack_d0);
        iVar5 = unnamed_function_5749(uVar3);
        if (iVar5 == 0) {
          dVar7 = unnamed_function_5753(uVar3);
        }
        else {
          lVar8 = unnamed_function_5751(uVar3);
          dVar7 = (double)lVar8;
        }
        iVar5 = unnamed_function_5280(dVar7);
        uStack_ac = 2;
        uStack_60 = 0;
        uStack_70 = 2;
        uStack_78 = 0x148168;
        _auStack_58 = ZEXT816(0);
        dStack_68 = (double)iVar5;
        puStack_b0 = auStack_a8;
        uStack_d8 = CONCAT44(2,puStack_b0);
        uVar3 = (undefined4)((ulonglong)dVar7 >> 0x20);
        unnamed_function_5756(auStack_40,&uStack_d8);
        unnamed_function_11121(uVar4,&uStack_14,auStack_40);
        if ((piStack_1c != (int *)0x0) &&
           (iVar5 = piStack_1c[1], piStack_1c[1] = iVar5 + -1, iVar5 == 0)) {
          uVar2 = CONCAT44(uVar3,piStack_1c);
          (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(uVar2);
          uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar5 = piStack_1c[2];
          if ((iVar5 == 0) || (piStack_1c[2] = iVar5 + -1, iVar5 == 0)) {
            uVar2 = CONCAT44(uVar3,piStack_1c);
            (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(uVar2);
            uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        if ((piStack_24 != (int *)0x0) &&
           (iVar5 = piStack_24[1], piStack_24[1] = iVar5 + -1, iVar5 == 0)) {
          uVar2 = CONCAT44(uVar3,piStack_24);
          (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(uVar2);
          uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar5 = piStack_24[2];
          if ((iVar5 == 0) || (piStack_24[2] = iVar5 + -1, iVar5 == 0)) {
            uVar2 = CONCAT44(uVar3,piStack_24);
            (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(uVar2);
            uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        if ((piStack_2c != (int *)0x0) &&
           (iVar5 = piStack_2c[1], piStack_2c[1] = iVar5 + -1, iVar5 == 0)) {
          uVar2 = CONCAT44(uVar3,piStack_2c);
          (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(uVar2);
          uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar5 = piStack_2c[2];
          if ((iVar5 == 0) || (piStack_2c[2] = iVar5 + -1, iVar5 == 0)) {
            uVar2 = CONCAT44(uVar3,piStack_2c);
            (**(code **)((ulonglong)*(uint *)(*piStack_2c + 0x10) * 4))(uVar2);
            uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        piVar1 = piStack_4c;
        if ((piStack_4c != (int *)0x0) &&
           (iVar5 = piStack_4c[1], piStack_4c[1] = iVar5 + -1, iVar5 == 0)) {
          uVar2 = CONCAT44(uVar3,piStack_4c);
          (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(uVar2);
          uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar5 = piVar1[2];
          if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
            uVar2 = CONCAT44(uVar3,piVar1);
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
            uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        uVar4 = auStack_58._4_4_;
        if (((int *)auStack_58._4_4_ != (int *)0x0) &&
           (iVar5 = *(int *)(auStack_58._4_4_ + 4), *(int *)(auStack_58._4_4_ + 4) = iVar5 + -1,
           iVar5 == 0)) {
          uVar2 = CONCAT44(uVar3,auStack_58._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._4_4_ + 8) * 4))(uVar2);
          uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar5 = *(int *)(uVar4 + 8);
          if ((iVar5 == 0) || (*(int *)(uVar4 + 8) = iVar5 + -1, iVar5 == 0)) {
            uVar2 = CONCAT44(uVar3,uVar4);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar2);
            uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        piVar1 = uStack_60._4_4_;
        if ((uStack_60._4_4_ != (int *)0x0) &&
           (iVar5 = uStack_60._4_4_[1], uStack_60._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
          uVar2 = CONCAT44(uVar3,uStack_60._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_60._4_4_ + 8) * 4))(uVar2);
          uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar5 = piVar1[2];
          if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
            uVar2 = CONCAT44(uVar3,piVar1);
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
            uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        piVar1 = piStack_7c;
        if ((piStack_7c != (int *)0x0) &&
           (iVar5 = piStack_7c[1], piStack_7c[1] = iVar5 + -1, iVar5 == 0)) {
          uVar2 = CONCAT44(uVar3,piStack_7c);
          (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(uVar2);
          uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar5 = piVar1[2];
          if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
            uVar2 = CONCAT44(uVar3,piVar1);
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
            uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        uVar4 = auStack_88._4_4_;
        if (((int *)auStack_88._4_4_ != (int *)0x0) &&
           (iVar5 = *(int *)(auStack_88._4_4_ + 4), *(int *)(auStack_88._4_4_ + 4) = iVar5 + -1,
           iVar5 == 0)) {
          uVar2 = CONCAT44(uVar3,auStack_88._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_88._4_4_ + 8) * 4))(uVar2);
          uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar5 = *(int *)(uVar4 + 8);
          if ((iVar5 == 0) || (*(int *)(uVar4 + 8) = iVar5 + -1, iVar5 == 0)) {
            uVar2 = CONCAT44(uVar3,uVar4);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar2);
            uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        piVar1 = uStack_90._4_4_;
        if ((uStack_90._4_4_ != (int *)0x0) &&
           (iVar5 = uStack_90._4_4_[1], uStack_90._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_90._4_4_ + 8) * 4))
                    (CONCAT44(uVar3,uStack_90._4_4_));
          iVar5 = piVar1[2];
          if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
          }
        }
        if (cStack_9 < '\0') {
          unnamed_function_14769(uStack_14);
        }
      }
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F9362   WASM index 9362  Address 0x8091fb61 */

void unnamed_function_9362(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  int *piVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  int iVar5;
  longlong lVar6;
  double param1_00;
  int iVar7;
  undefined1 auStack_38 [8];
  double dStack_30;
  undefined8 uStack_28;
  undefined1 auStack_20 [12];
  int *piStack_14;
  undefined4 uStack_c;
  undefined3 uStack_8;
  undefined1 uStack_5;
  char cStack_1;
  
  iVar7 = *param2;
  uVar4 = unnamed_function_7012(param3,0);
  iVar5 = unnamed_function_5749(uVar4);
  if (iVar5 == 0) {
    param1_00 = unnamed_function_5753(uVar4);
  }
  else {
    lVar6 = unnamed_function_5751(uVar4);
    param1_00 = (double)lVar6;
  }
  iVar5 = unnamed_function_5280(param1_00);
  if (*(int *)(iVar7 + 0x30) != 0) {
    cStack_1 = '\a';
    uStack_5 = 0;
    uStack_c = uRam00144e33;
    uStack_8 = uRam00144e37;
    uStack_28 = 0;
    dStack_30 = (double)iVar5;
    auStack_38[0] = 2;
    _auStack_20 = ZEXT816(0);
    uVar4 = (undefined4)((ulonglong)param1_00 >> 0x20);
    unnamed_function_11121(*(int *)(iVar7 + 0x30),&uStack_c,auStack_38);
    piVar1 = piStack_14;
    if ((piStack_14 != (int *)0x0) &&
       (iVar5 = piStack_14[1], piStack_14[1] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piStack_14);
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    uVar2 = auStack_20._4_4_;
    if (((int *)auStack_20._4_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_20._4_4_ + 4), *(int *)(auStack_20._4_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,auStack_20._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._4_4_ + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = *(int *)(uVar2 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar2 + 8) = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,uVar2);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar1 = uStack_28._4_4_;
    if ((uStack_28._4_4_ != (int *)0x0) &&
       (iVar5 = uStack_28._4_4_[1], uStack_28._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_28._4_4_ + 8) * 4))(CONCAT44(uVar4,uStack_28._4_4_))
      ;
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    if (cStack_1 < '\0') {
      unnamed_function_14769(uStack_c);
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F9363   WASM index 9363  Address 0x8091fd62 */

void unnamed_function_9363(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  int param1_00;
  
  if ((*(char *)(*param2 + 0x29) == '\x01') &&
     (param1_00 = *(int *)(*param2 + 0x30), param1_00 != 0)) {
    unnamed_function_11129(param1_00);
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F9364   WASM index 9364  Address 0x8091fdbe */

undefined4 * unnamed_function_9364(undefined4 *param1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puStack_c;
  undefined4 *puStack_8;
  undefined4 *puStack_4;
  
  *param1 = 0x1c95e0;
  piVar1 = (int *)param1[0x37];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  puStack_c = param1 + 0x33;
  unnamed_function_9365(&puStack_c,param1[0x34]);
  if (*(uint *)(param1[0x32] + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(param1[0x32] + 4) * 4))(param1[0x2f]);
  }
  if (*(char *)((int)param1 + 0xbb) < '\0') {
    unnamed_function_14769(param1[0x2c]);
  }
  piVar1 = (int *)param1[0x2b];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x29];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x27];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x1b];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x19];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x17];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (*(char *)((int)param1 + 0x43) < '\0') {
    unnamed_function_14769(param1[0xe]);
  }
  piVar1 = (int *)param1[0xd];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  *param1 = 0x1c720c;
  puStack_8 = param1 + 7;
  unnamed_function_8687(&puStack_8,param1[8]);
  puStack_4 = param1 + 4;
  unnamed_function_8688(&puStack_4,param1[5]);
  if (*(char *)((int)param1 + 0xf) < '\0') {
    unnamed_function_14769(param1[1]);
  }
  return param1;
}



/* F9365   WASM index 9365  Address 0x80920150 */

void unnamed_function_9365(undefined4 param1,undefined4 *param2)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  
  while (param2 != (undefined4 *)0x0) {
    unnamed_function_9365(param1,(undefined4 *)*param2);
    puVar1 = (undefined4 *)param2[1];
    piVar2 = (int *)param2[8];
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    if (*(char *)((int)param2 + 0x1b) < '\0') {
      unnamed_function_14769(param2[4]);
    }
    unnamed_function_14769(param2);
    param2 = puVar1;
  }
  return;
}



/* F9366   WASM index 9366  Address 0x809201e3 */

void unnamed_function_9366(undefined4 param1)

{
  undefined4 param1_00;
  
  param1_00 = unnamed_function_9364(param1);
  unnamed_function_14769(param1_00);
  return;
}



/* F9367   WASM index 9367  Address 0x809201ef */

void unnamed_function_9367(int param1,double param2)

{
  undefined4 uVar1;
  int *piVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  int iVar5;
  double dVar6;
  longlong lVar7;
  double dVar8;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [12];
  int *piStack_2c;
  undefined8 uStack_28;
  undefined4 uStack_1c;
  char cStack_11;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if ((*(char *)(param1 + 0x29) == '\x01') && (*(int *)(param1 + 0x30) != 0)) {
    unnamed_function_11155(*(int *)(param1 + 0x30),param2);
    unnamed_function_9368(param1);
    uStack_4 = 5;
    uStack_8 = 0x142596;
    uStack_50 = 0x500142596;
    uVar4 = unnamed_function_7014(param1 + 0x48,&uStack_50);
    iVar5 = unnamed_function_5749(uVar4);
    if (iVar5 == 0) {
      dVar6 = unnamed_function_5753(uVar4);
    }
    else {
      lVar7 = unnamed_function_5751(uVar4);
      dVar6 = (double)lVar7;
    }
    iVar5 = unnamed_function_5280(dVar6);
    if ((iVar5 == 1) && (*(char *)(param1 + 0x80) == '\0')) {
      dVar8 = param2 + *(double *)(param1 + 0x78);
      *(double *)(param1 + 0x78) = dVar8;
      uVar4 = (undefined4)((ulonglong)dVar6 >> 0x20);
      iVar5 = unnamed_function_5754(param1 + 0x88);
      if (iVar5 == 0) {
        dVar6 = 0.0;
      }
      else {
        uStack_c = 2;
        uStack_10 = 0x135059;
        uStack_58 = 0x200135059;
        uVar4 = unnamed_function_7014(param1 + 0x88,&uStack_58);
        iVar5 = unnamed_function_5749(uVar4);
        if (iVar5 == 0) {
          dVar6 = unnamed_function_5753(uVar4);
        }
        else {
          lVar7 = unnamed_function_5751(uVar4);
          dVar6 = (double)lVar7;
        }
        iVar5 = unnamed_function_5280(dVar6);
        uVar4 = (undefined4)((ulonglong)dVar6 >> 0x20);
        dVar6 = (double)iVar5;
      }
      if (dVar6 < dVar8 * 1000.0) {
        *(undefined1 *)(param1 + 0x80) = 1;
        iVar5 = 0;
        if (iRam001f541c != 0) {
          iVar5 = *(int *)(iRam001f541c + 0x114);
        }
        if ((iVar5 != 0) && (*(char *)(param1 + 0xbb) != '\0')) {
          unnamed_function_3726(iVar5,param1 + 0xb0);
        }
        cStack_11 = '\x03';
        uStack_1c = (uint)CONCAT12(uRam0013975a,uRam00139758);
        uStack_28 = 0;
        _auStack_38 = ZEXT216(0);
        auStack_48 = ZEXT216(0);
        unnamed_function_11121(*(undefined4 *)(param1 + 0x30),&uStack_1c,auStack_48);
        piVar2 = uStack_28._4_4_;
        if ((uStack_28._4_4_ != (int *)0x0) &&
           (iVar5 = uStack_28._4_4_[1], uStack_28._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
          uVar3 = CONCAT44(uVar4,uStack_28._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_28._4_4_ + 8) * 4))(uVar3);
          uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
          iVar5 = piVar2[2];
          if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
            uVar3 = CONCAT44(uVar4,piVar2);
            (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
            uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
          }
        }
        piVar2 = piStack_2c;
        if ((piStack_2c != (int *)0x0) &&
           (iVar5 = piStack_2c[1], piStack_2c[1] = iVar5 + -1, iVar5 == 0)) {
          uVar3 = CONCAT44(uVar4,piStack_2c);
          (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(uVar3);
          uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
          iVar5 = piVar2[2];
          if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
            uVar3 = CONCAT44(uVar4,piVar2);
            (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
            uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
          }
        }
        uVar1 = auStack_38._4_4_;
        if (((int *)auStack_38._4_4_ != (int *)0x0) &&
           (iVar5 = *(int *)(auStack_38._4_4_ + 4), *(int *)(auStack_38._4_4_ + 4) = iVar5 + -1,
           iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_38._4_4_ + 8) * 4))
                    (CONCAT44(uVar4,auStack_38._4_4_));
          iVar5 = *(int *)(uVar1 + 8);
          if ((iVar5 == 0) || (*(int *)(uVar1 + 8) = iVar5 + -1, iVar5 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
          }
        }
        if (cStack_11 < '\0') {
          unnamed_function_14769(uStack_1c);
        }
      }
    }
  }
  return;
}



/* F9368   WASM index 9368  Address 0x809204c7 */

void unnamed_function_9368(int param1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uStack_c;
  char cStack_1;
  
  if (((*(int *)(param1 + 0x30) != 0) && (*(char *)(*(int *)(param1 + 0x30) + 0x182) == '\x01')) &&
     (iVar1 = unnamed_function_9639(), iVar1 != 0)) {
    if ((*(int *)(iVar1 + 0x80) == 0) ||
       (iVar2 = unnamed_function_10520(*(int *)(iVar1 + 0x80)), iVar2 == 0)) {
      if (*(int *)(iVar1 + 0x94) == 0) {
        uVar3 = 1;
      }
      else {
        uVar3 = *(byte *)(*(int *)(*(int *)(iVar1 + 0x94) + 0x1c) + 0x62) ^ 1;
      }
    }
    else {
      uVar3 = 0;
    }
    if (uVar3 != *(uint *)(param1 + 0x70)) {
      *(uint *)(param1 + 0x70) = uVar3;
      cStack_1 = '\x03';
      uStack_c = (uint)CONCAT12(uRam00145eb6,uRam00145eb4);
      unnamed_function_11128(*(undefined4 *)(param1 + 0x30),&uStack_c,uVar3 ^ 1);
      if (cStack_1 < '\0') {
        unnamed_function_14769(uStack_c);
      }
    }
  }
  return;
}



/* F9369   WASM index 9369  Address 0x80920596 */

void unnamed_function_9369(int param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param1 + 0xdc);
  *(undefined8 *)(param1 + 0xd8) = 0;
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  unnamed_function_9463(param1 + 0x38);
  if (*(int *)(param1 + 0x30) != 0) {
    unnamed_function_11157(*(int *)(param1 + 0x30));
    piVar1 = *(int **)(param1 + 0x34);
    *(undefined8 *)(param1 + 0x30) = 0;
    if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
  }
  *(undefined4 *)(param1 + 0x70) = 0xffffffff;
  return;
}



/* F9370   WASM index 9370  Address 0x80920677 */

undefined4 unnamed_function_9370(undefined4 param1,int *param2,undefined4 param3)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  
  bVar1 = -1 < *(char *)((int)param2 + 0xb);
  iVar2 = param2[1];
  if (bVar1) {
    iVar2 = (int)*(char *)((int)param2 + 0xb);
  }
  if (iVar2 == 3) {
    piVar3 = (int *)*param2;
    if (bVar1) {
      piVar3 = param2;
    }
    if ((short)*piVar3 != 0x6174 || *(char *)((int)piVar3 + 2) != 'b') {
      return 1;
    }
  }
  else {
    if (iVar2 == 4) {
      return 1;
    }
    if (iVar2 != 5) {
      return 1;
    }
    piVar3 = (int *)*param2;
    if (bVar1) {
      piVar3 = param2;
    }
    if (*piVar3 != 0x61656c63 || (char)piVar3[1] != 'r') {
      return 1;
    }
  }
  unnamed_function_11889();
  return 1;
}



/* F9371   WASM index 9371  Address 0x809206f4 */

void unnamed_function_9371(int *param1,undefined4 param2,undefined4 param3)

{
  undefined1 auVar1 [16];
  undefined1 uVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  undefined1 (*pauVar11) [16];
  undefined4 *puVar12;
  undefined8 *puVar13;
  undefined4 uVar14;
  char *pcVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 param3_00;
  double dVar18;
  longlong lVar19;
  int param1_00;
  uint uVar20;
  int *piVar21;
  undefined1 auVar22 [16];
  int iVar23;
  int iVar24;
  int iVar25;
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
  undefined8 uStack_320;
  undefined8 uStack_318;
  undefined8 uStack_310;
  undefined8 uStack_308;
  undefined8 uStack_300;
  undefined8 uStack_2f8;
  undefined8 uStack_2f0;
  undefined1 auStack_2e8 [16];
  undefined1 auStack_2d8 [16];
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
  undefined4 uStack_240;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  uint *puStack_230;
  undefined4 uStack_22c;
  int iStack_228;
  int iStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined1 auStack_1f8 [16];
  undefined1 auStack_1e8 [8];
  undefined8 uStack_1e0;
  undefined1 auStack_1d8 [8];
  undefined8 uStack_1d0;
  undefined4 uStack_1c8;
  undefined1 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined1 auStack_1a8 [12];
  int *piStack_19c;
  undefined4 uStack_198;
  undefined1 uStack_190;
  double dStack_188;
  undefined1 auStack_180 [12];
  int *piStack_174;
  undefined8 uStack_170;
  undefined1 *puStack_168;
  undefined4 uStack_164;
  undefined8 uStack_160;
  uint uStack_158;
  int iStack_154;
  undefined1 auStack_150 [16];
  undefined8 uStack_140;
  undefined4 uStack_138;
  undefined4 uStack_134;
  uint uStack_130;
  undefined1 uStack_12c;
  undefined1 uStack_12b;
  undefined4 uStack_128;
  int iStack_124;
  int *piStack_120;
  int *piStack_11c;
  undefined4 uStack_118;
  int *piStack_114;
  undefined4 uStack_110;
  int *piStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  uint uStack_f0;
  undefined1 uStack_ec;
  undefined1 uStack_eb;
  undefined2 uStack_ea;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  int iStack_e0;
  int *piStack_dc;
  int iStack_d8;
  int *piStack_d4;
  int iStack_d0;
  int *piStack_cc;
  undefined8 uStack_c8;
  undefined4 uStack_c0;
  undefined1 auStack_b8 [16];
  undefined1 auStack_a8 [12];
  int *piStack_9c;
  undefined8 *puStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 auStack_70 [2];
  char cStack_65;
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
  int aiStack_24 [9];
  
  uVar20 = 0;
  param1_00 = *param1;
  if (*(char *)(param1_00 + 0x29) == '\x01') {
    uStack_7c = 5;
    uStack_80 = 0x142596;
    uStack_248 = 0x500142596;
    uVar7 = unnamed_function_7014(param1_00 + 0x48,&uStack_248);
    iVar8 = unnamed_function_5749(uVar7);
    if (iVar8 == 0) {
      dVar18 = unnamed_function_5753(uVar7);
    }
    else {
      lVar19 = unnamed_function_5751(uVar7);
      dVar18 = (double)lVar19;
    }
    iVar8 = unnamed_function_5280(dVar18);
    unnamed_function_241(param1_00 + 0x48,param2);
    if (((*(char *)(param1_00 + 0x81) == '\0') &&
        (*(undefined1 *)(param1_00 + 0x81) = 1, iRam001f541c != 0)) &&
       (iVar10 = *(int *)(iRam001f541c + 0x114), iVar10 != 0)) {
      uStack_ec = 4;
      uStack_eb = 0;
      uStack_ea = 0;
      uStack_f0 = 0x13b07a;
      uStack_250 = 0x40013b07a;
      uVar7 = unnamed_function_7014(param2,&uStack_250);
      iVar24 = unnamed_function_7011(uVar7);
      if (iVar24 != 0) {
        do {
          uVar14 = unnamed_function_7012(uVar7,uVar20);
          unnamed_function_5761(auStack_1f8,uVar14);
          uStack_c0 = 0;
          uStack_c8 = 0;
          unnamed_function_3727(iVar10,auStack_1f8,&uStack_c8);
          iVar24 = (int)uStack_c8;
          if ((int)uStack_c8 != 0) {
            iVar25 = (int)uStack_c8;
            if (uStack_c8._4_4_ != 0) {
              iVar25 = uStack_c8._4_4_ * 0xc;
              do {
                iVar23 = iVar25 + iVar24;
                if (*(char *)(iVar23 + -1) < '\0') {
                  unnamed_function_14769(*(undefined4 *)(iVar23 + -0xc));
                }
                iVar25 = iVar25 + -0xc;
              } while (iVar25 != 0);
              iVar25 = (int)uStack_c8;
            }
            uStack_c8 = CONCAT44((iVar24 - iVar25) / 0xc,(int)uStack_c8);
            unnamed_function_14769(iVar25);
          }
          if (auStack_1f8[0xb] < '\0') {
            unnamed_function_14769(auStack_1f8._0_4_);
          }
          uVar9 = unnamed_function_7011(uVar7);
          uVar20 = uVar20 + 1;
        } while (uVar20 < uVar9);
      }
    }
    uStack_84 = 5;
    uStack_88 = 0x142596;
    uStack_258 = 0x500142596;
    uVar7 = unnamed_function_7014(param2,&uStack_258);
    iVar10 = unnamed_function_5749(uVar7);
    if (iVar10 == 0) {
      dVar18 = unnamed_function_5753(uVar7);
    }
    else {
      lVar19 = unnamed_function_5751(uVar7);
      dVar18 = (double)lVar19;
    }
    iVar10 = unnamed_function_5280(dVar18);
    uVar7 = (undefined4)((ulonglong)dVar18 >> 0x20);
    if ((iVar8 != 1) && (iVar10 == 1)) {
      *(undefined1 *)(param1_00 + 0x80) = 0;
      *(undefined8 *)(param1_00 + 0x78) = 0;
      uStack_8c = 4;
      uStack_90 = 0x132966;
      uStack_260 = 0x400132966;
      uVar14 = unnamed_function_7014(param2,&uStack_260);
      iVar8 = unnamed_function_5754(uVar14);
      if (iVar8 == 0) {
        uStack_94 = 1;
        uStack_c0 = CONCAT31(uStack_c0._1_3_,2);
        uStack_c8 = CONCAT44(uStack_c8._4_4_,0x135059);
        auStack_b8 = ZEXT816(0);
        _auStack_a8 = ZEXT816(0);
        puStack_98 = &uStack_c8;
        uStack_268 = CONCAT44(1,puStack_98);
        unnamed_function_5756(auStack_1f8,&uStack_268);
      }
      else {
        uStack_c8 = 0x400132966;
        uStack_270 = 0x400132966;
        pauVar11 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_270);
        auStack_1f8 = *pauVar11;
        iVar10 = *(int *)(pauVar11[1] + 4);
        auStack_1e8 = *(undefined1 (*) [8])pauVar11[1];
        if (iVar10 != 0) {
          *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
        }
        uStack_1e0._0_4_ = *(undefined4 *)(pauVar11[1] + 8);
        uStack_1e0._4_4_ = *(int **)(pauVar11[1] + 0xc);
        if (uStack_1e0._4_4_ != (int *)0x0) {
          *(int *)((int)uStack_1e0._4_4_ + 4) = *(int *)((int)uStack_1e0._4_4_ + 4) + 1;
        }
        iVar10 = *(int *)(pauVar11[2] + 4);
        auStack_1d8 = (undefined1  [8])*(undefined8 *)pauVar11[2];
        if (iVar10 != 0) {
          *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
        }
      }
      unnamed_function_241((undefined1 (*) [16])(param1_00 + 0x88),auStack_1f8);
      uVar14 = auStack_1d8._4_4_;
      if (((int *)auStack_1d8._4_4_ != (int *)0x0) &&
         (iVar10 = *(int *)(auStack_1d8._4_4_ + 4), *(int *)(auStack_1d8._4_4_ + 4) = iVar10 + -1,
         iVar10 == 0)) {
        uVar6 = CONCAT44(uVar7,auStack_1d8._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1d8._4_4_ + 8) * 4))(uVar6);
        uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
        iVar10 = *(int *)(uVar14 + 8);
        if ((iVar10 == 0) || (*(int *)(uVar14 + 8) = iVar10 + -1, iVar10 == 0)) {
          uVar6 = CONCAT44(uVar7,uVar14);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar14 + 0x10) * 4))(uVar6);
          uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
        }
      }
      piVar21 = uStack_1e0._4_4_;
      if ((uStack_1e0._4_4_ != (int *)0x0) &&
         (iVar10 = uStack_1e0._4_4_[1], uStack_1e0._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
        uVar6 = CONCAT44(uVar7,uStack_1e0._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_1e0._4_4_ + 8) * 4))(uVar6);
        uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
        iVar10 = piVar21[2];
        if ((iVar10 == 0) || (piVar21[2] = iVar10 + -1, iVar10 == 0)) {
          uVar6 = CONCAT44(uVar7,piVar21);
          (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(uVar6);
          uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
        }
      }
      uVar14 = auStack_1e8._4_4_;
      if (((int *)auStack_1e8._4_4_ != (int *)0x0) &&
         (iVar10 = *(int *)(auStack_1e8._4_4_ + 4), *(int *)(auStack_1e8._4_4_ + 4) = iVar10 + -1,
         iVar10 == 0)) {
        uVar6 = CONCAT44(uVar7,auStack_1e8._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1e8._4_4_ + 8) * 4))(uVar6);
        uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
        iVar10 = *(int *)(uVar14 + 8);
        if ((iVar10 == 0) || (*(int *)(uVar14 + 8) = iVar10 + -1, iVar10 == 0)) {
          uVar6 = CONCAT44(uVar7,uVar14);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar14 + 0x10) * 4))(uVar6);
          uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
        }
      }
      if (iVar8 == 0) {
        piVar21 = piStack_9c;
        if ((piStack_9c != (int *)0x0) &&
           (iVar8 = piStack_9c[1], piStack_9c[1] = iVar8 + -1, iVar8 == 0)) {
          uVar6 = CONCAT44(uVar7,piStack_9c);
          (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(uVar6);
          uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
          iVar8 = piVar21[2];
          if ((iVar8 == 0) || (piVar21[2] = iVar8 + -1, iVar8 == 0)) {
            uVar6 = CONCAT44(uVar7,piVar21);
            (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(uVar6);
            uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
          }
        }
        uVar14 = auStack_a8._4_4_;
        if (((int *)auStack_a8._4_4_ != (int *)0x0) &&
           (iVar8 = *(int *)(auStack_a8._4_4_ + 4), *(int *)(auStack_a8._4_4_ + 4) = iVar8 + -1,
           iVar8 == 0)) {
          uVar6 = CONCAT44(uVar7,auStack_a8._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a8._4_4_ + 8) * 4))(uVar6);
          uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
          iVar8 = *(int *)(uVar14 + 8);
          if ((iVar8 == 0) || (*(int *)(uVar14 + 8) = iVar8 + -1, iVar8 == 0)) {
            uVar6 = CONCAT44(uVar7,uVar14);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar14 + 0x10) * 4))(uVar6);
            uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
          }
        }
        uVar14 = auStack_b8._12_4_;
        if (((int *)auStack_b8._12_4_ != (int *)0x0) &&
           (iVar8 = *(int *)(auStack_b8._12_4_ + 4), *(int *)(auStack_b8._12_4_ + 4) = iVar8 + -1,
           iVar8 == 0)) {
          uVar6 = CONCAT44(uVar7,auStack_b8._12_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b8._12_4_ + 8) * 4))(uVar6);
          uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
          iVar8 = *(int *)(uVar14 + 8);
          if ((iVar8 == 0) || (*(int *)(uVar14 + 8) = iVar8 + -1, iVar8 == 0)) {
            uVar6 = CONCAT44(uVar7,uVar14);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar14 + 0x10) * 4))(uVar6);
            uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
          }
        }
      }
      auVar22 = *(undefined1 (*) [16])(param1_00 + 0x88);
      uStack_f0 = auVar22._0_4_;
      uStack_ec = auVar22[4];
      uStack_eb = auVar22[5];
      uStack_ea = auVar22._6_2_;
      uStack_e8 = auVar22._8_4_;
      uStack_e4 = auVar22._12_4_;
      iStack_e0 = *(int *)(param1_00 + 0x98);
      piStack_dc = *(int **)(param1_00 + 0x9c);
      if (piStack_dc != (int *)0x0) {
        piStack_dc[1] = piStack_dc[1] + 1;
      }
      iStack_d8 = *(int *)(param1_00 + 0xa0);
      piStack_d4 = *(int **)(param1_00 + 0xa4);
      if (piStack_d4 != (int *)0x0) {
        piStack_d4[1] = piStack_d4[1] + 1;
      }
      iStack_d0 = *(int *)(param1_00 + 0xa8);
      piStack_cc = *(int **)(param1_00 + 0xac);
      if (piStack_cc != (int *)0x0) {
        piStack_cc[1] = piStack_cc[1] + 1;
      }
      uStack_f4 = 5;
      uStack_f8 = 0x14594d;
      uStack_278 = 0x50014594d;
      uVar14 = unnamed_function_7014(&uStack_f0,&uStack_278);
      iVar8 = unnamed_function_5754(uVar14);
      auVar22 = auStack_1f8;
      if (iVar8 == 0) {
        auStack_1f8._0_11_ = auStack_1f8._1_11_ << 8;
        auStack_1f8._12_4_ = auVar22._12_4_;
        auStack_1f8[0xb] = 0;
      }
      else {
        uStack_fc = 5;
        uStack_100 = 0x14594d;
        uStack_280 = 0x50014594d;
        uVar14 = unnamed_function_7014(&uStack_f0,&uStack_280);
        unnamed_function_5761(auStack_1f8,uVar14);
      }
      if (*(char *)(param1_00 + 0xbb) < '\0') {
        unnamed_function_14769(*(undefined4 *)(param1_00 + 0xb0));
      }
      *(undefined4 *)(param1_00 + 0xb8) = auStack_1f8._8_4_;
      *(ulonglong *)(param1_00 + 0xb0) = auStack_1f8._0_8_;
      uStack_104 = 5;
      uStack_108 = 0x145ee4;
      uStack_288 = 0x500145ee4;
      uVar14 = unnamed_function_7014(&uStack_f0,&uStack_288);
      iVar8 = unnamed_function_5754(uVar14);
      if (iVar8 != 0) {
        piVar4 = (int *)0x0;
        uStack_130 = uStack_130 & 0xffffff00;
        uStack_128 = 0;
        iStack_124 = 0;
        piStack_120 = (int *)0x0;
        piStack_11c = (int *)0x0;
        uStack_118 = 0;
        piStack_114 = (int *)0x0;
        uStack_110 = 0;
        piStack_10c = (int *)0x0;
        piVar5 = (int *)0x0;
        piVar21 = (int *)0x0;
        iVar8 = *(int *)(param1_00 + 0xb4);
        if (-1 < *(char *)(param1_00 + 0xbb)) {
          iVar8 = (int)*(char *)(param1_00 + 0xbb);
        }
        if (iVar8 != 0) {
          uStack_134 = 4;
          uStack_138 = 0x13a52a;
          uStack_290 = 0x40013a52a;
          uVar14 = unnamed_function_7014(&uStack_f0,&uStack_290);
          dVar18 = unnamed_function_5753(uVar14);
          auStack_1f8._0_4_ = 0x12eb7b;
          if (*(char *)(param1_00 + 0xbb) < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (&uStack_160,*(undefined4 *)(param1_00 + 0xb0),
                       *(undefined4 *)(param1_00 + 0xb4));
          }
          else {
            uStack_158 = *(uint *)(param1_00 + 0xb8);
            uStack_160 = *(ulonglong *)(param1_00 + 0xb0);
          }
          auVar22._8_8_ = 0;
          auVar22._0_8_ = uStack_1e0;
          _auStack_1e8 = auVar22 << 0x40;
          auStack_1f8[8] = 3;
          puVar12 = (undefined4 *)export::_Znwm(0x18);
          *puVar12 = 0x174328;
          *(undefined8 *)(puVar12 + 1) = 0;
          *(ulonglong *)(puVar12 + 3) = uStack_160;
          puVar12[5] = uStack_158;
          _auStack_1d8 = ZEXT816(0);
          uStack_1e0._0_4_ = puVar12 + 3;
          uStack_1e0._4_4_ = puVar12;
          uStack_1b0 = 0;
          uStack_1b8 = 0x3ff0000000000000;
          uStack_1c0 = 1;
          uStack_1c8 = 0x12fe62;
          _auStack_1a8 = ZEXT816(0);
          uStack_198 = 0x13a52a;
          uStack_190 = 2;
          if (0.0 <= dVar18 && dVar18 <= 0.0) {
            dVar18 = 1.0;
          }
          uStack_170 = 0;
          _auStack_180 = ZEXT816(0);
          uStack_164 = 3;
          puStack_168 = auStack_1f8;
          uStack_298 = CONCAT44(3,puStack_168);
          dStack_188 = dVar18;
          unnamed_function_5756(&uStack_160,&uStack_298);
          uStack_110 = (undefined4)uStack_140;
          piVar21 = uStack_140._4_4_;
          uStack_140 = 0;
          uStack_128 = uStack_158;
          iStack_124 = iStack_154;
          uStack_130 = CONCAT31(uStack_130._1_3_,(undefined1)uStack_160);
          auVar22 = ZEXT816(0);
          piStack_10c = piVar21;
          piStack_120 = auStack_150._0_4_;
          piStack_11c = auStack_150._4_4_;
          piVar4 = piStack_11c;
          uStack_118 = auStack_150._8_4_;
          piStack_114 = auStack_150._12_4_;
          piVar5 = piStack_114;
          piVar3 = uStack_170._4_4_;
          auStack_150 = auVar22;
          if ((uStack_170._4_4_ != (int *)0x0) &&
             (iVar8 = uStack_170._4_4_[1], uStack_170._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
            uVar6 = CONCAT44(uVar7,uStack_170._4_4_);
            (**(code **)((ulonglong)*(uint *)(*uStack_170._4_4_ + 8) * 4))(uVar6);
            uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
            iVar8 = piVar3[2];
            if ((iVar8 == 0) || (piVar3[2] = iVar8 + -1, iVar8 == 0)) {
              uVar6 = CONCAT44(uVar7,piVar3);
              (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(uVar6);
              uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
            }
          }
          piVar3 = piStack_174;
          if ((piStack_174 != (int *)0x0) &&
             (iVar8 = piStack_174[1], piStack_174[1] = iVar8 + -1, iVar8 == 0)) {
            uVar6 = CONCAT44(uVar7,piStack_174);
            (**(code **)((ulonglong)*(uint *)(*piStack_174 + 8) * 4))(uVar6);
            uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
            iVar8 = piVar3[2];
            if ((iVar8 == 0) || (piVar3[2] = iVar8 + -1, iVar8 == 0)) {
              uVar6 = CONCAT44(uVar7,piVar3);
              (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(uVar6);
              uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
            }
          }
          uVar14 = auStack_180._4_4_;
          if (((int *)auStack_180._4_4_ != (int *)0x0) &&
             (iVar8 = *(int *)(auStack_180._4_4_ + 4), *(int *)(auStack_180._4_4_ + 4) = iVar8 + -1,
             iVar8 == 0)) {
            uVar6 = CONCAT44(uVar7,auStack_180._4_4_);
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_180._4_4_ + 8) * 4))(uVar6);
            uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
            iVar8 = *(int *)(uVar14 + 8);
            if ((iVar8 == 0) || (*(int *)(uVar14 + 8) = iVar8 + -1, iVar8 == 0)) {
              uVar6 = CONCAT44(uVar7,uVar14);
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar14 + 0x10) * 4))(uVar6);
              uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
            }
          }
          piVar3 = piStack_19c;
          if ((piStack_19c != (int *)0x0) &&
             (iVar8 = piStack_19c[1], piStack_19c[1] = iVar8 + -1, iVar8 == 0)) {
            uVar6 = CONCAT44(uVar7,piStack_19c);
            (**(code **)((ulonglong)*(uint *)(*piStack_19c + 8) * 4))(uVar6);
            uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
            iVar8 = piVar3[2];
            if ((iVar8 == 0) || (piVar3[2] = iVar8 + -1, iVar8 == 0)) {
              uVar6 = CONCAT44(uVar7,piVar3);
              (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(uVar6);
              uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
            }
          }
          uVar14 = auStack_1a8._4_4_;
          if (((int *)auStack_1a8._4_4_ != (int *)0x0) &&
             (iVar8 = *(int *)(auStack_1a8._4_4_ + 4), *(int *)(auStack_1a8._4_4_ + 4) = iVar8 + -1,
             iVar8 == 0)) {
            uVar6 = CONCAT44(uVar7,auStack_1a8._4_4_);
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1a8._4_4_ + 8) * 4))(uVar6);
            uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
            iVar8 = *(int *)(uVar14 + 8);
            if ((iVar8 == 0) || (*(int *)(uVar14 + 8) = iVar8 + -1, iVar8 == 0)) {
              uVar6 = CONCAT44(uVar7,uVar14);
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar14 + 0x10) * 4))(uVar6);
              uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
            }
          }
          piVar3 = uStack_1b0._4_4_;
          if ((uStack_1b0._4_4_ != (int *)0x0) &&
             (iVar8 = uStack_1b0._4_4_[1], uStack_1b0._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
            uVar6 = CONCAT44(uVar7,uStack_1b0._4_4_);
            (**(code **)((ulonglong)*(uint *)(*uStack_1b0._4_4_ + 8) * 4))(uVar6);
            uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
            iVar8 = piVar3[2];
            if ((iVar8 == 0) || (piVar3[2] = iVar8 + -1, iVar8 == 0)) {
              uVar6 = CONCAT44(uVar7,piVar3);
              (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(uVar6);
              uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
            }
          }
          piVar3 = uStack_1d0._4_4_;
          if ((uStack_1d0._4_4_ != (int *)0x0) &&
             (iVar8 = uStack_1d0._4_4_[1], uStack_1d0._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
            uVar6 = CONCAT44(uVar7,uStack_1d0._4_4_);
            (**(code **)((ulonglong)*(uint *)(*uStack_1d0._4_4_ + 8) * 4))(uVar6);
            uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
            iVar8 = piVar3[2];
            if ((iVar8 == 0) || (piVar3[2] = iVar8 + -1, iVar8 == 0)) {
              uVar6 = CONCAT44(uVar7,piVar3);
              (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(uVar6);
              uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
            }
          }
          uVar14 = auStack_1d8._4_4_;
          if (((int *)auStack_1d8._4_4_ != (int *)0x0) &&
             (iVar8 = *(int *)(auStack_1d8._4_4_ + 4), *(int *)(auStack_1d8._4_4_ + 4) = iVar8 + -1,
             iVar8 == 0)) {
            uVar6 = CONCAT44(uVar7,auStack_1d8._4_4_);
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1d8._4_4_ + 8) * 4))(uVar6);
            uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
            iVar8 = *(int *)(uVar14 + 8);
            if ((iVar8 == 0) || (*(int *)(uVar14 + 8) = iVar8 + -1, iVar8 == 0)) {
              uVar6 = CONCAT44(uVar7,uVar14);
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar14 + 0x10) * 4))(uVar6);
              uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
            }
          }
          piVar3 = uStack_1e0._4_4_;
          if ((uStack_1e0._4_4_ != (int *)0x0) &&
             (iVar8 = uStack_1e0._4_4_[1], uStack_1e0._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
            uVar6 = CONCAT44(uVar7,uStack_1e0._4_4_);
            (**(code **)((ulonglong)*(uint *)(*uStack_1e0._4_4_ + 8) * 4))(uVar6);
            uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
            iVar8 = piVar3[2];
            if ((iVar8 == 0) || (piVar3[2] = iVar8 + -1, iVar8 == 0)) {
              uVar6 = CONCAT44(uVar7,piVar3);
              (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(uVar6);
              uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
            }
          }
        }
        uStack_1fc = 5;
        uStack_200 = 0x145ee4;
        uStack_2a0 = 0x500145ee4;
        uVar14 = unnamed_function_7014(&uStack_f0,&uStack_2a0);
        unnamed_function_9378(param1_00,uVar14,&uStack_130);
        if ((piVar21 != (int *)0x0) && (iVar8 = piVar21[1], piVar21[1] = iVar8 + -1, iVar8 == 0)) {
          uVar6 = CONCAT44(uVar7,piVar21);
          (**(code **)((ulonglong)*(uint *)(*piVar21 + 8) * 4))(uVar6);
          uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
          iVar8 = piVar21[2];
          if ((iVar8 == 0) || (piVar21[2] = iVar8 + -1, iVar8 == 0)) {
            uVar6 = CONCAT44(uVar7,piVar21);
            (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(uVar6);
            uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
          }
        }
        if ((piVar5 != (int *)0x0) && (iVar8 = piVar5[1], piVar5[1] = iVar8 + -1, iVar8 == 0)) {
          uVar6 = CONCAT44(uVar7,piVar5);
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(uVar6);
          uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
          iVar8 = piVar5[2];
          if ((iVar8 == 0) || (piVar5[2] = iVar8 + -1, iVar8 == 0)) {
            uVar6 = CONCAT44(uVar7,piVar5);
            (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar6);
            uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
          }
        }
        if ((piVar4 != (int *)0x0) && (iVar8 = piVar4[1], piVar4[1] = iVar8 + -1, iVar8 == 0)) {
          uVar6 = CONCAT44(uVar7,piVar4);
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(uVar6);
          uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
          iVar8 = piVar4[2];
          if ((iVar8 == 0) || (piVar4[2] = iVar8 + -1, iVar8 == 0)) {
            uVar6 = CONCAT44(uVar7,piVar4);
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar6);
            uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
          }
        }
      }
      uStack_204 = 6;
      uStack_208 = 0x139ae2;
      uStack_2a8 = 0x600139ae2;
      uVar14 = unnamed_function_7014(&uStack_f0,&uStack_2a8);
      iVar8 = unnamed_function_5754(uVar14);
      if ((iVar8 != 0) && (iVar8 = *(int *)(param1_00 + 0x2c), iVar8 != 0)) {
        puVar13 = (undefined8 *)export::_Znwm(0x10);
        *(undefined1 *)((int)puVar13 + 0xc) = 0;
        *(undefined4 *)(puVar13 + 1) = uRam0013d0cc;
        *puVar13 = uRam0013d0c4;
        uStack_20c = 6;
        uStack_210 = 0x139ae2;
        auStack_1f8._0_12_ = ZEXT812(0x800000100000000c) << 0x20;
        auStack_1f8._0_4_ = puVar13;
        uStack_2b0 = 0x600139ae2;
        uVar14 = unnamed_function_7014(&uStack_f0,&uStack_2b0);
        unnamed_function_5761(&uStack_130,uVar14);
        unnamed_function_10158(iVar8,auStack_1f8,&uStack_130);
        if ((int)uStack_128 < 0) {
          unnamed_function_14769(uStack_130);
        }
        if (auStack_1f8[0xb] < '\0') {
          unnamed_function_14769(auStack_1f8._0_4_);
        }
      }
      piVar21 = piStack_cc;
      if ((piStack_cc != (int *)0x0) &&
         (iVar8 = piStack_cc[1], piStack_cc[1] = iVar8 + -1, iVar8 == 0)) {
        uVar6 = CONCAT44(uVar7,piStack_cc);
        (**(code **)((ulonglong)*(uint *)(*piStack_cc + 8) * 4))(uVar6);
        uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
        iVar8 = piVar21[2];
        if ((iVar8 == 0) || (piVar21[2] = iVar8 + -1, iVar8 == 0)) {
          uVar6 = CONCAT44(uVar7,piVar21);
          (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(uVar6);
          uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
        }
      }
      piVar21 = piStack_d4;
      if ((piStack_d4 != (int *)0x0) &&
         (iVar8 = piStack_d4[1], piStack_d4[1] = iVar8 + -1, iVar8 == 0)) {
        uVar6 = CONCAT44(uVar7,piStack_d4);
        (**(code **)((ulonglong)*(uint *)(*piStack_d4 + 8) * 4))(uVar6);
        uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
        iVar8 = piVar21[2];
        if ((iVar8 == 0) || (piVar21[2] = iVar8 + -1, iVar8 == 0)) {
          uVar6 = CONCAT44(uVar7,piVar21);
          (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(uVar6);
          uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
        }
      }
      piVar21 = piStack_dc;
      if ((piStack_dc != (int *)0x0) &&
         (iVar8 = piStack_dc[1], piStack_dc[1] = iVar8 + -1, iVar8 == 0)) {
        uVar6 = CONCAT44(uVar7,piStack_dc);
        (**(code **)((ulonglong)*(uint *)(*piStack_dc + 8) * 4))(uVar6);
        uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
        iVar8 = piVar21[2];
        if ((iVar8 == 0) || (piVar21[2] = iVar8 + -1, iVar8 == 0)) {
          uVar6 = CONCAT44(uVar7,piVar21);
          (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(uVar6);
          uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
        }
      }
    }
    uStack_214 = 6;
    uStack_218 = 0x147083;
    uStack_2b8 = 0x600147083;
    uVar14 = unnamed_function_7014(param2,&uStack_2b8);
    iVar8 = unnamed_function_5754(uVar14);
    if (iVar8 != 0) {
      if (iRam001f541c == 0) {
        iVar8 = 0;
      }
      else {
        iVar8 = *(int *)(iRam001f541c + 0x26c);
      }
      if (iVar8 != 0) {
        uStack_e8 = CONCAT13(5,(undefined3)uStack_e8);
        uStack_eb = 0;
        uStack_f0 = uRam0013d9a3;
        uStack_ec = uRam0013d9a7;
        unnamed_function_5465(auStack_1f8,iVar8,&uStack_f0);
        iVar10 = unnamed_function_5754(auStack_1f8);
        uVar14 = auStack_1d8._4_4_;
        if (((int *)auStack_1d8._4_4_ != (int *)0x0) &&
           (iVar24 = *(int *)(auStack_1d8._4_4_ + 4), *(int *)(auStack_1d8._4_4_ + 4) = iVar24 + -1,
           iVar24 == 0)) {
          uVar6 = CONCAT44(uVar7,auStack_1d8._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1d8._4_4_ + 8) * 4))(uVar6);
          uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
          iVar24 = *(int *)(uVar14 + 8);
          if ((iVar24 == 0) || (*(int *)(uVar14 + 8) = iVar24 + -1, iVar24 == 0)) {
            uVar6 = CONCAT44(uVar7,uVar14);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar14 + 0x10) * 4))(uVar6);
            uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
          }
        }
        piVar21 = uStack_1e0._4_4_;
        if ((uStack_1e0._4_4_ != (int *)0x0) &&
           (iVar24 = uStack_1e0._4_4_[1], uStack_1e0._4_4_[1] = iVar24 + -1, iVar24 == 0)) {
          uVar6 = CONCAT44(uVar7,uStack_1e0._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_1e0._4_4_ + 8) * 4))(uVar6);
          uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
          iVar24 = piVar21[2];
          if ((iVar24 == 0) || (piVar21[2] = iVar24 + -1, iVar24 == 0)) {
            uVar6 = CONCAT44(uVar7,piVar21);
            (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(uVar6);
            uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
          }
        }
        uVar14 = auStack_1e8._4_4_;
        if (((int *)auStack_1e8._4_4_ != (int *)0x0) &&
           (iVar24 = *(int *)(auStack_1e8._4_4_ + 4), *(int *)(auStack_1e8._4_4_ + 4) = iVar24 + -1,
           iVar24 == 0)) {
          uVar6 = CONCAT44(uVar7,auStack_1e8._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1e8._4_4_ + 8) * 4))(uVar6);
          uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
          iVar24 = *(int *)(uVar14 + 8);
          if ((iVar24 == 0) || (*(int *)(uVar14 + 8) = iVar24 + -1, iVar24 == 0)) {
            uVar6 = CONCAT44(uVar7,uVar14);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar14 + 0x10) * 4))(uVar6);
            uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
          }
        }
        if (uStack_e8 < 0) {
          unnamed_function_14769(uStack_f0);
        }
        if (iVar10 == 0) {
          unnamed_function_5598(iVar8);
        }
        uStack_e8 = CONCAT13(5,(undefined3)uStack_e8);
        uStack_eb = 0;
        uStack_f0 = uRam0013d9a3;
        uStack_ec = uRam0013d9a7;
        unnamed_function_5465(auStack_1f8,iVar8,&uStack_f0);
        if (uStack_e8 < 0) {
          unnamed_function_14769(uStack_f0);
        }
        if (auStack_1f8[0] == '\x05') {
          uStack_21c = 6;
          uStack_220 = 0x147083;
          uStack_2c0 = 0x600147083;
          pcVar15 = (char *)unnamed_function_7014(param2,&uStack_2c0);
          piVar21 = (int *)0x1c0b84;
          if (*pcVar15 == '\x05') {
            piVar21 = *(int **)(pcVar15 + 0x20);
          }
          iVar10 = piVar21[1];
          if (iVar10 != 0) {
            iVar25 = *piVar21;
            iVar24 = 0;
            do {
              piVar21 = (int *)(iVar24 + iVar25);
              auVar22 = *(undefined1 (*) [16])(piVar21 + 4);
              uStack_f0 = auVar22._0_4_;
              uStack_ec = auVar22[4];
              uStack_eb = auVar22[5];
              uStack_ea = auVar22._6_2_;
              uStack_e8 = auVar22._8_4_;
              uStack_e4 = auVar22._12_4_;
              iStack_e0 = piVar21[8];
              piStack_dc = (int *)piVar21[9];
              iVar23 = (int)*(char *)((int)piVar21 + 0xb);
              iStack_224 = piVar21[1];
              if (-1 < iVar23) {
                iStack_224 = iVar23;
              }
              iStack_228 = *piVar21;
              if (-1 < iVar23) {
                iStack_228 = (int)piVar21;
              }
              if (piStack_dc != (int *)0x0) {
                piStack_dc[1] = piStack_dc[1] + 1;
              }
              iStack_d8 = piVar21[10];
              piStack_d4 = (int *)piVar21[0xb];
              uVar6 = *(undefined8 *)(piVar21 + 10);
              if (piStack_d4 != (int *)0x0) {
                piStack_d4[1] = piStack_d4[1] + 1;
              }
              iStack_d0 = piVar21[0xc];
              piStack_cc = (int *)piVar21[0xd];
              if (piStack_cc != (int *)0x0) {
                piStack_cc[1] = piStack_cc[1] + 1;
              }
              uStack_2c8 = CONCAT44(iStack_224,iStack_228);
              uStack_2f0 = auVar22._0_8_;
              auStack_2e8._8_4_ = iStack_e0;
              auStack_2e8._0_8_ = auVar22._8_8_;
              auStack_2e8._12_4_ = piStack_dc;
              auStack_2d8._8_4_ = iStack_d0;
              auStack_2d8._0_8_ = uVar6;
              auStack_2d8._12_4_ = piStack_cc;
              unnamed_function_7016(auStack_1f8,&uStack_2c8,&uStack_2f0);
              iVar24 = iVar24 + 0x38;
            } while (iVar10 * 0x38 != iVar24);
          }
          uVar2 = uRam0013d9a7;
          uVar20 = uRam0013d9a3;
          uStack_128._3_1_ = '\x05';
          uStack_12b = 0;
          uStack_130 = uRam0013d9a3;
          uStack_12c = uRam0013d9a7;
          unnamed_function_5468(iVar8,&uStack_130,auStack_1f8);
          if (uStack_128._3_1_ < '\0') {
            unnamed_function_14769(uStack_130);
          }
          uStack_128 = 0;
          iStack_124 = 0;
          uStack_130 = CONCAT31(uStack_130._1_3_,3);
          piStack_11c = (int *)export::_Znwm(0x18);
          *(undefined1 *)((int)piStack_11c + 0x17) = 5;
          *piStack_11c = 0x174328;
          piStack_11c[1] = 0;
          piStack_11c[2] = 0;
          *(undefined1 *)((int)piStack_11c + 0x11) = 0;
          *(undefined1 *)(piStack_11c + 4) = uVar2;
          piStack_11c[3] = uVar20;
          uStack_22c = 1;
          uStack_118 = 0;
          piStack_114 = (int *)0x0;
          uStack_110 = 0;
          piStack_10c = (int *)0x0;
          piStack_120 = piStack_11c + 3;
          puStack_230 = &uStack_130;
          uStack_2f8 = CONCAT44(1,puStack_230);
          unnamed_function_5491(iVar8,&uStack_2f8);
          piVar21 = piStack_10c;
          if ((piStack_10c != (int *)0x0) &&
             (iVar8 = piStack_10c[1], piStack_10c[1] = iVar8 + -1, iVar8 == 0)) {
            uVar6 = CONCAT44(uVar7,piStack_10c);
            (**(code **)((ulonglong)*(uint *)(*piStack_10c + 8) * 4))(uVar6);
            uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
            iVar8 = piVar21[2];
            if ((iVar8 == 0) || (piVar21[2] = iVar8 + -1, iVar8 == 0)) {
              uVar6 = CONCAT44(uVar7,piVar21);
              (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(uVar6);
              uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
            }
          }
          piVar21 = piStack_114;
          if ((piStack_114 != (int *)0x0) &&
             (iVar8 = piStack_114[1], piStack_114[1] = iVar8 + -1, iVar8 == 0)) {
            uVar6 = CONCAT44(uVar7,piStack_114);
            (**(code **)((ulonglong)*(uint *)(*piStack_114 + 8) * 4))(uVar6);
            uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
            iVar8 = piVar21[2];
            if ((iVar8 == 0) || (piVar21[2] = iVar8 + -1, iVar8 == 0)) {
              uVar6 = CONCAT44(uVar7,piVar21);
              (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(uVar6);
              uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
            }
          }
          piVar21 = piStack_11c;
          if ((piStack_11c != (int *)0x0) &&
             (iVar8 = piStack_11c[1], piStack_11c[1] = iVar8 + -1, iVar8 == 0)) {
            uVar6 = CONCAT44(uVar7,piStack_11c);
            (**(code **)((ulonglong)*(uint *)(*piStack_11c + 8) * 4))(uVar6);
            uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
            iVar8 = piVar21[2];
            if ((iVar8 == 0) || (piVar21[2] = iVar8 + -1, iVar8 == 0)) {
              uVar6 = CONCAT44(uVar7,piVar21);
              (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(uVar6);
              uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
            }
          }
        }
        uVar14 = auStack_1d8._4_4_;
        if (((int *)auStack_1d8._4_4_ != (int *)0x0) &&
           (iVar8 = *(int *)(auStack_1d8._4_4_ + 4), *(int *)(auStack_1d8._4_4_ + 4) = iVar8 + -1,
           iVar8 == 0)) {
          uVar6 = CONCAT44(uVar7,auStack_1d8._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1d8._4_4_ + 8) * 4))(uVar6);
          uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
          iVar8 = *(int *)(uVar14 + 8);
          if ((iVar8 == 0) || (*(int *)(uVar14 + 8) = iVar8 + -1, iVar8 == 0)) {
            uVar6 = CONCAT44(uVar7,uVar14);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar14 + 0x10) * 4))(uVar6);
            uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
          }
        }
        piVar21 = uStack_1e0._4_4_;
        if ((uStack_1e0._4_4_ != (int *)0x0) &&
           (iVar8 = uStack_1e0._4_4_[1], uStack_1e0._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
          uVar6 = CONCAT44(uVar7,uStack_1e0._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_1e0._4_4_ + 8) * 4))(uVar6);
          uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
          iVar8 = piVar21[2];
          if ((iVar8 == 0) || (piVar21[2] = iVar8 + -1, iVar8 == 0)) {
            uVar6 = CONCAT44(uVar7,piVar21);
            (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(uVar6);
            uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
          }
        }
        uVar14 = auStack_1e8._4_4_;
        if (((int *)auStack_1e8._4_4_ != (int *)0x0) &&
           (iVar8 = *(int *)(auStack_1e8._4_4_ + 4), *(int *)(auStack_1e8._4_4_ + 4) = iVar8 + -1,
           iVar8 == 0)) {
          uVar6 = CONCAT44(uVar7,auStack_1e8._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1e8._4_4_ + 8) * 4))(uVar6);
          uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
          iVar8 = *(int *)(uVar14 + 8);
          if ((iVar8 == 0) || (*(int *)(uVar14 + 8) = iVar8 + -1, iVar8 == 0)) {
            uVar6 = CONCAT44(uVar7,uVar14);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar14 + 0x10) * 4))(uVar6);
            uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
          }
        }
      }
    }
    uStack_234 = 6;
    uStack_238 = 0x1458a9;
    uStack_300 = 0x6001458a9;
    uVar14 = unnamed_function_7014(param2,&uStack_300);
    iVar8 = unnamed_function_5754(uVar14);
    if (iVar8 != 0) {
      uStack_23c = 6;
      uStack_240 = 0x1458a9;
      uStack_308 = 0x6001458a9;
      uVar14 = unnamed_function_7014(param2,&uStack_308);
      aiStack_24[8] = 5;
      aiStack_24[7] = 0x145ee4;
      uStack_310 = 0x500145ee4;
      uVar16 = unnamed_function_7014(uVar14,&uStack_310);
      iVar8 = unnamed_function_5754(uVar16);
      if (iVar8 != 0) {
        aiStack_24[6] = 5;
        aiStack_24[5] = 0x145ee4;
        uStack_318 = 0x500145ee4;
        uVar16 = unnamed_function_7014(uVar14,&uStack_318);
        auVar1._8_8_ = 0;
        auVar1._0_8_ = uStack_1d0;
        _auStack_1d8 = auVar1 << 0x40;
        _auStack_1e8 = ZEXT816(0);
        auStack_1f8 = ZEXT816(0);
        unnamed_function_9378(param1_00,uVar16,auStack_1f8);
      }
      aiStack_24[4] = 2;
      aiStack_24[3] = 0x12f25e;
      uStack_320 = 0x20012f25e;
      uVar16 = unnamed_function_7014(uVar14,&uStack_320);
      iVar8 = unnamed_function_5754(uVar16);
      if ((iVar8 != 0) && (iVar8 = *(int *)(param1_00 + 0x30), iVar8 != 0)) {
        aiStack_24[2] = 2;
        aiStack_24[1] = 0x12f25e;
        uStack_328 = 0x20012f25e;
        uVar16 = unnamed_function_7014(uVar14,&uStack_328);
        iVar10 = unnamed_function_7010(uVar16);
        if ((iVar10 != 0) && (*(char *)(iVar8 + 0x182) == '\x01')) {
          unnamed_function_11026(iVar8 + 0x1c,uVar16);
        }
      }
      iVar8 = unnamed_function_9639();
      if ((iVar8 != 0) && (iVar8 = *(int *)(iVar8 + 0x80), iVar8 != 0)) {
        uStack_28 = 3;
        uStack_2c = 0x13c74e;
        uStack_330 = 0x30013c74e;
        aiStack_24[0] = param1_00;
        uVar16 = unnamed_function_7014(uVar14,&uStack_330);
        iVar10 = unnamed_function_5754(uVar16);
        if (iVar10 != 0) {
          uStack_30 = 6;
          uStack_34 = 0x13b42b;
          uStack_338 = 0x60013b42b;
          uVar17 = unnamed_function_7014(uVar16,&uStack_338);
          iVar10 = unnamed_function_5754(uVar17);
          if (iVar10 == 0) {
            uStack_38 = 4;
            uStack_3c = 0x130738;
            uStack_340 = 0x400130738;
            uVar17 = unnamed_function_7014(uVar16,&uStack_340);
            iVar10 = unnamed_function_5754(uVar17);
            if (iVar10 == 0) {
              uStack_160 = uStack_160 & 0xffffffffffffff00;
              uStack_158 = uStack_158 & 0xffffff;
            }
            else {
              uStack_40 = 4;
              uStack_44 = 0x130738;
              uStack_348 = 0x400130738;
              uVar17 = unnamed_function_7014(uVar16,&uStack_348);
              unnamed_function_5761(&uStack_160,uVar17);
            }
            uStack_48 = 3;
            uStack_4c = 0x135587;
            uStack_350 = 0x300135587;
            uVar17 = unnamed_function_7014(uVar16,&uStack_350);
            unnamed_function_9379(auStack_1f8,aiStack_24,uVar17);
            uStack_50 = 2;
            uStack_54 = 0x139206;
            uStack_358 = 0x200139206;
            uVar16 = unnamed_function_7014(uVar16,&uStack_358);
            unnamed_function_9379(&uStack_130,aiStack_24,uVar16);
            unnamed_function_10525(iVar8,&uStack_160,auStack_1f8,&uStack_130);
            if (*(uint *)(iStack_124 + 4) != 0) {
              uVar6 = CONCAT44(uVar7,uStack_130);
              (**(code **)((ulonglong)*(uint *)(iStack_124 + 4) * 4))(uVar6);
              uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
            }
            if (*(uint *)(auStack_1f8._12_4_ + 4) != 0) {
              uVar6 = CONCAT44(uVar7,auStack_1f8._0_4_);
              (**(code **)((ulonglong)*(uint *)(auStack_1f8._12_4_ + 4) * 4))(uVar6);
              uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
            }
            if ((int)uStack_158 < 0) {
              unnamed_function_14769((int)uStack_160);
            }
          }
          else {
            uStack_38 = 6;
            uStack_3c = 0x13b42b;
            uStack_360 = 0x60013b42b;
            uVar7 = unnamed_function_7014(uVar16,&uStack_360);
            iVar10 = unnamed_function_5749(uVar7);
            if (iVar10 == 0) {
              dVar18 = unnamed_function_5753(uVar7);
            }
            else {
              lVar19 = unnamed_function_5751(uVar7);
              dVar18 = (double)lVar19;
            }
            uVar17 = unnamed_function_5280(dVar18);
            uStack_40 = 3;
            uStack_44 = 0x135587;
            uStack_368 = 0x300135587;
            uVar7 = (undefined4)((ulonglong)dVar18 >> 0x20);
            param3_00 = unnamed_function_7014(uVar16,&uStack_368);
            unnamed_function_9379(auStack_1f8,aiStack_24,param3_00);
            uStack_48 = 2;
            uStack_4c = 0x139206;
            uStack_370 = 0x200139206;
            uVar16 = unnamed_function_7014(uVar16,&uStack_370);
            unnamed_function_9379(&uStack_130,aiStack_24,uVar16);
            uStack_158 = 0;
            uStack_160 = 0;
            unnamed_function_10527(iVar8,uVar17,auStack_1f8,&uStack_130,&uStack_160,0);
            iVar10 = (int)uStack_160;
            if ((int)uStack_160 != 0) {
              iVar24 = (int)uStack_160;
              if (uStack_160._4_4_ != 0) {
                iVar24 = uStack_160._4_4_ * 0xc;
                do {
                  iVar25 = iVar24 + iVar10;
                  if (*(char *)(iVar25 + -1) < '\0') {
                    unnamed_function_14769(*(undefined4 *)(iVar25 + -0xc));
                  }
                  iVar24 = iVar24 + -0xc;
                } while (iVar24 != 0);
                iVar24 = (int)uStack_160;
              }
              uStack_160 = CONCAT44((iVar10 - iVar24) / 0xc,(int)uStack_160);
              unnamed_function_14769(iVar24);
            }
            if (*(uint *)(iStack_124 + 4) != 0) {
              uVar6 = CONCAT44(uVar7,uStack_130);
              (**(code **)((ulonglong)*(uint *)(iStack_124 + 4) * 4))(uVar6);
              uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
            }
            if (*(uint *)(auStack_1f8._12_4_ + 4) != 0) {
              uVar6 = CONCAT44(uVar7,auStack_1f8._0_4_);
              (**(code **)((ulonglong)*(uint *)(auStack_1f8._12_4_ + 4) * 4))(uVar6);
              uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
            }
          }
        }
        uStack_58 = 3;
        uStack_5c = 0x12ee8b;
        uStack_378 = 0x30012ee8b;
        uVar16 = unnamed_function_7014(uVar14,&uStack_378);
        iVar10 = unnamed_function_5754(uVar16);
        if (iVar10 != 0) {
          uStack_60 = 4;
          uStack_64 = 0x13be5d;
          uStack_380 = 0x40013be5d;
          uVar16 = unnamed_function_7014(uVar14,&uStack_380);
          iVar10 = unnamed_function_5754(uVar16);
          if (iVar10 == 0) {
            uStack_74 = 3;
            uStack_78 = 0x12ee8b;
            uStack_388 = 0x30012ee8b;
            uVar14 = unnamed_function_7014(uVar14,&uStack_388);
            unnamed_function_5761(auStack_70,uVar14);
            iStack_154 = 0x1743cc;
            uStack_158 = 0x8a4;
            unnamed_function_10523(iVar8,auStack_70,&uStack_160);
            if (*(uint *)(iStack_154 + 4) != 0) {
              (**(code **)((ulonglong)*(uint *)(iStack_154 + 4) * 4))
                        (CONCAT44(uVar7,(int)uStack_160));
            }
            if (cStack_65 < '\0') {
              unnamed_function_14769(auStack_70[0]);
            }
          }
          else {
            uStack_74 = 3;
            uStack_78 = 0x12ee8b;
            uStack_390 = 0x30012ee8b;
            uVar14 = unnamed_function_7014(uVar14,&uStack_390);
            unnamed_function_5761(auStack_70,uVar14);
            iStack_154 = 0x1743cc;
            uStack_158 = 0x8a4;
            unnamed_function_10524(iVar8,auStack_70,&uStack_160);
            if (*(uint *)(iStack_154 + 4) != 0) {
              (**(code **)((ulonglong)*(uint *)(iStack_154 + 4) * 4))
                        (CONCAT44(uVar7,(int)uStack_160));
            }
            if (cStack_65 < '\0') {
              unnamed_function_14769(auStack_70[0]);
            }
          }
        }
      }
    }
    *(undefined4 *)(param1_00 + 0x70) = 0xffffffff;
    iVar8 = unnamed_function_9639();
    if (iVar8 != 0) {
      unnamed_function_9697(iVar8);
    }
    unnamed_function_9368(param1_00);
  }
  return;
}



/* F9372   WASM index 9372  Address 0x80922393 */

void unnamed_function_9372
               (int *param1,undefined4 param2,undefined4 param3,undefined4 param4,undefined4 param5)

{
  unnamed_function_9789(*param1 + 0xbc,param2,param3,param4);
  return;
}



/* F9373   WASM index 9373  Address 0x809223a8 */

void unnamed_function_9373(int *param1,undefined4 param2)

{
  int param1_00;
  int iStack_4;
  
  param1_00 = *param1;
  iStack_4 = param1_00 + 0xcc;
  unnamed_function_9365(&iStack_4,*(undefined4 *)(param1_00 + 0xd0));
  *(int *)(param1_00 + 0xcc) = param1_00 + 0xd0;
  *(undefined8 *)(param1_00 + 0xd0) = 0;
  *(undefined4 *)(param1_00 + 0x70) = 0xffffffff;
  unnamed_function_9368(param1_00);
  return;
}



/* F9374   WASM index 9374  Address 0x80922400 */

int unnamed_function_9374(uint *param1,undefined4 param2,int param3,undefined4 param4)

{
  bool bVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  uint uVar5;
  uint *puVar6;
  int *piVar7;
  int iVar8;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined8 uStack_38;
  undefined4 uStack_30;
  double dStack_28;
  double dStack_20;
  undefined4 uStack_18;
  undefined4 uStack_14;
  uint auStack_10 [2];
  uint uStack_8;
  int iStack_4;
  
  bVar1 = false;
  uStack_14 = 6;
  uStack_18 = 0x1336c1;
  uVar5 = *param1;
  uStack_48 = 0x6001336c1;
  pcVar3 = (char *)unnamed_function_7014(param2,&uStack_48);
  uStack_8 = uStack_8 & 0xffffff;
  auStack_10[0] = auStack_10[0] & 0xffffff00;
  puVar6 = *(uint **)(pcVar3 + 0x10);
  if (*pcVar3 != '\x03') {
    puVar6 = auStack_10;
  }
  if (*(char *)((int)puVar6 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_38,*puVar6,puVar6[1]);
  }
  else {
    uStack_30 = puVar6[2];
    uStack_38 = *(undefined8 *)puVar6;
  }
  iVar8 = (int)uStack_30._3_1_;
  iVar2 = uStack_38._4_4_;
  if (-1 < iVar8) {
    iVar2 = iVar8;
  }
  if (iVar2 == 7) {
    piVar7 = (int *)uStack_38;
    if (-1 < iVar8) {
      piVar7 = (int *)&uStack_38;
    }
    bVar1 = *piVar7 == 0x5663706e && *(int *)((int)piVar7 + 3) == 0x77656956;
  }
  if (iVar8 < 0) {
    unnamed_function_14769((int *)uStack_38);
  }
  iVar2 = 0;
  if (bVar1) {
    uStack_3c = 4;
    uStack_40 = 0x13393e;
    uStack_50 = 0x40013393e;
    uVar4 = unnamed_function_7014(param2,&uStack_50);
    unnamed_function_11277(&uStack_38,uVar4);
    uVar4 = export::_Znwm(0xb0);
    iStack_4 = 0x1c963c;
    uStack_8 = 0x2855;
    auStack_10[0] = uVar5;
    iVar2 = unnamed_function_9791(uVar4,param3 + 0xc,dStack_28,dStack_20,auStack_10);
    if (*(uint *)(iStack_4 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_4 + 4) * 4))(auStack_10[0]);
    }
    *(undefined1 *)(iVar2 + 0x9a) = 1;
  }
  return iVar2;
}



/* F9375   WASM index 9375  Address 0x80922586 */

void unnamed_function_9375(undefined4 param1,undefined4 param2,undefined4 *param3,undefined4 param4)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  longlong lVar8;
  double param1_00;
  int iVar9;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined1 auStack_1a0 [16];
  undefined1 auStack_190 [16];
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined1 auStack_170 [16];
  undefined1 auStack_160 [16];
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 auStack_138 [2];
  undefined1 uStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined1 auStack_118 [12];
  int *piStack_10c;
  undefined4 uStack_108;
  undefined1 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined1 auStack_e8 [12];
  int *piStack_dc;
  undefined4 *puStack_d8;
  undefined4 uStack_d4;
  undefined1 auStack_d0 [20];
  int *piStack_bc;
  int *piStack_b4;
  int *piStack_ac;
  undefined4 *puStack_a8;
  undefined4 uStack_a4;
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [16];
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined1 uStack_78;
  undefined7 uStack_77;
  undefined8 uStack_70;
  undefined4 uStack_68;
  int *piStack_64;
  undefined4 uStack_60;
  int *piStack_5c;
  int *piStack_58;
  int *piStack_54;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [12];
  int *piStack_34;
  undefined8 uStack_30;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  if (param3[1] == 0) {
    iVar9 = 0;
  }
  else {
    iVar9 = *(int *)*param3;
  }
  uStack_13c = 9;
  uStack_140 = 0x137d8e;
  uStack_148 = 0x900137d8e;
  uVar3 = unnamed_function_7014(param4,&uStack_148);
  iVar4 = unnamed_function_5749(uVar3);
  if (iVar4 == 0) {
    param1_00 = unnamed_function_5753(uVar3);
  }
  else {
    lVar8 = unnamed_function_5751(uVar3);
    param1_00 = (double)lVar8;
  }
  iVar4 = unnamed_function_5280(param1_00);
  uVar3 = (undefined4)((ulonglong)param1_00 >> 0x20);
  piVar5 = (int *)unnamed_function_9639();
  if ((iVar9 != 0) && (piVar5 != (int *)0x0)) {
    iVar6 = 0;
    uVar2 = CONCAT44(uVar3,auStack_28);
    (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x40) * 4))(uVar2,piVar5,iVar4,0);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    if (piVar5[0x21] != 0) {
      iVar6 = unnamed_function_5754(piVar5[0x21] + 8);
    }
    iVar7 = unnamed_function_5754(auStack_28);
    if (iVar7 == 0) {
      uStack_a4 = 1;
      uStack_30 = 0;
      _auStack_40 = ZEXT816(0);
      auStack_50 = ZEXT816(0);
      puStack_a8 = auStack_138;
      uStack_150 = CONCAT44(1,puStack_a8);
      uStack_120 = 0;
      uStack_128 = 0x3fe6666666666666;
      if (iVar6 == 0) {
        uStack_128 = 0x3ff0000000000000;
      }
      uStack_130 = 2;
      auStack_138[0] = 0x132c84;
      _auStack_118 = ZEXT816(0);
      unnamed_function_5756(&uStack_78,&uStack_150);
      unnamed_function_11106(iVar9,auStack_50,&uStack_78);
      piVar5 = piStack_54;
      if ((piStack_54 != (int *)0x0) &&
         (iVar9 = piStack_54[1], piStack_54[1] = iVar9 + -1, iVar9 == 0)) {
        uVar2 = CONCAT44(uVar3,piStack_54);
        (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar9 = piVar5[2];
        if ((iVar9 == 0) || (piVar5[2] = iVar9 + -1, iVar9 == 0)) {
          uVar2 = CONCAT44(uVar3,piVar5);
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar2);
          uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      piVar5 = piStack_5c;
      if ((piStack_5c != (int *)0x0) &&
         (iVar9 = piStack_5c[1], piStack_5c[1] = iVar9 + -1, iVar9 == 0)) {
        uVar2 = CONCAT44(uVar3,piStack_5c);
        (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar9 = piVar5[2];
        if ((iVar9 == 0) || (piVar5[2] = iVar9 + -1, iVar9 == 0)) {
          uVar2 = CONCAT44(uVar3,piVar5);
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar2);
          uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      piVar5 = piStack_64;
      if ((piStack_64 != (int *)0x0) &&
         (iVar9 = piStack_64[1], piStack_64[1] = iVar9 + -1, iVar9 == 0)) {
        uVar2 = CONCAT44(uVar3,piStack_64);
        (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar9 = piVar5[2];
        if ((iVar9 == 0) || (piVar5[2] = iVar9 + -1, iVar9 == 0)) {
          uVar2 = CONCAT44(uVar3,piVar5);
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar2);
          uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      piVar5 = piStack_10c;
      if ((piStack_10c != (int *)0x0) &&
         (iVar9 = piStack_10c[1], piStack_10c[1] = iVar9 + -1, iVar9 == 0)) {
        uVar2 = CONCAT44(uVar3,piStack_10c);
        (**(code **)((ulonglong)*(uint *)(*piStack_10c + 8) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar9 = piVar5[2];
        if ((iVar9 == 0) || (piVar5[2] = iVar9 + -1, iVar9 == 0)) {
          uVar2 = CONCAT44(uVar3,piVar5);
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar2);
          uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      uVar1 = auStack_118._4_4_;
      if (((int *)auStack_118._4_4_ != (int *)0x0) &&
         (iVar9 = *(int *)(auStack_118._4_4_ + 4), *(int *)(auStack_118._4_4_ + 4) = iVar9 + -1,
         iVar9 == 0)) {
        uVar2 = CONCAT44(uVar3,auStack_118._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_118._4_4_ + 8) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar9 = *(int *)(uVar1 + 8);
        if ((iVar9 == 0) || (*(int *)(uVar1 + 8) = iVar9 + -1, iVar9 == 0)) {
          uVar2 = CONCAT44(uVar3,uVar1);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar2);
          uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      piVar5 = uStack_120._4_4_;
      if ((uStack_120._4_4_ != (int *)0x0) &&
         (iVar9 = uStack_120._4_4_[1], uStack_120._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
        uVar2 = CONCAT44(uVar3,uStack_120._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_120._4_4_ + 8) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar9 = piVar5[2];
        if ((iVar9 == 0) || (piVar5[2] = iVar9 + -1, iVar9 == 0)) {
          uVar2 = CONCAT44(uVar3,piVar5);
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar2);
          uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      piVar5 = uStack_30._4_4_;
      if ((uStack_30._4_4_ != (int *)0x0) &&
         (iVar9 = uStack_30._4_4_[1], uStack_30._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
        uVar2 = CONCAT44(uVar3,uStack_30._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_30._4_4_ + 8) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar9 = piVar5[2];
        if ((iVar9 == 0) || (piVar5[2] = iVar9 + -1, iVar9 == 0)) {
          uVar2 = CONCAT44(uVar3,piVar5);
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar2);
          uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      piVar5 = piStack_34;
      if ((piStack_34 != (int *)0x0) &&
         (iVar9 = piStack_34[1], piStack_34[1] = iVar9 + -1, iVar9 == 0)) {
        uVar2 = CONCAT44(uVar3,piStack_34);
        (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar9 = piVar5[2];
        if ((iVar9 == 0) || (piVar5[2] = iVar9 + -1, iVar9 == 0)) {
          uVar2 = CONCAT44(uVar3,piVar5);
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar2);
          uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      uVar1 = auStack_40._4_4_;
      if (((int *)auStack_40._4_4_ != (int *)0x0) &&
         (iVar9 = *(int *)(auStack_40._4_4_ + 4), *(int *)(auStack_40._4_4_ + 4) = iVar9 + -1,
         iVar9 == 0)) {
        uVar2 = CONCAT44(uVar3,auStack_40._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_40._4_4_ + 8) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar9 = *(int *)(uVar1 + 8);
        if ((iVar9 == 0) || (*(int *)(uVar1 + 8) = iVar9 + -1, iVar9 == 0)) {
          uVar2 = CONCAT44(uVar3,uVar1);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar2);
          uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
    }
    else {
      uStack_70 = 0;
      uStack_68 = 0;
      piStack_64 = (int *)0x0;
      uStack_60 = 0;
      piStack_5c = (int *)0x0;
      uStack_78 = 5;
      piStack_54 = (int *)export::_Znwm(0x18);
      piStack_54[5] = 0;
      *piStack_54 = 0x174360;
      *(undefined1 (*) [16])(piStack_54 + 1) = ZEXT816(0);
      piStack_58 = piStack_54 + 3;
      uStack_178 = CONCAT71(uStack_77,uStack_78);
      auStack_170._8_4_ = uStack_68;
      auStack_170._0_8_ = uStack_70;
      auStack_170._12_4_ = piStack_64;
      auStack_160._4_4_ = piStack_5c;
      auStack_160._0_4_ = uStack_60;
      auStack_160._8_4_ = piStack_58;
      auStack_160._12_4_ = piStack_54;
      unnamed_function_11734(auStack_50,&uStack_178,auStack_28);
      uStack_7c = 6;
      uStack_80 = 0x12e3c6;
      puStack_a8 = (undefined4 *)CONCAT31(puStack_a8._1_3_,2);
      auStack_a0 = ZEXT816(0);
      auStack_90 = ZEXT816(0);
      auStack_1a0 = ZEXT816(0);
      auStack_190 = ZEXT816(0);
      uStack_180 = 0x60012e3c6;
      uStack_1a8 = CONCAT44(uStack_a4,puStack_a8);
      unnamed_function_7016(auStack_50,&uStack_180,&uStack_1a8);
      uStack_d4 = 2;
      uStack_120 = 0;
      uStack_128 = 0x3ff0000000000000;
      if (iVar4 != 0x1f) {
        uStack_128 = 0;
      }
      uStack_130 = 1;
      auStack_138[0] = 0x131954;
      _auStack_118 = ZEXT816(0);
      uStack_f0 = 0;
      uStack_f8 = 0x3fe0000000000000;
      if (iVar6 == 0) {
        uStack_f8 = 0x3ff0000000000000;
      }
      uStack_100 = 2;
      uStack_108 = 0x148500;
      _auStack_e8 = ZEXT816(0);
      puStack_d8 = auStack_138;
      uStack_1b0 = CONCAT44(2,puStack_d8);
      unnamed_function_5756(auStack_d0,&uStack_1b0);
      unnamed_function_11106(iVar9,auStack_50,auStack_d0);
      if ((piStack_ac != (int *)0x0) &&
         (iVar9 = piStack_ac[1], piStack_ac[1] = iVar9 + -1, iVar9 == 0)) {
        uVar2 = CONCAT44(uVar3,piStack_ac);
        (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar9 = piStack_ac[2];
        if ((iVar9 == 0) || (piStack_ac[2] = iVar9 + -1, iVar9 == 0)) {
          uVar2 = CONCAT44(uVar3,piStack_ac);
          (**(code **)((ulonglong)*(uint *)(*piStack_ac + 0x10) * 4))(uVar2);
          uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      if ((piStack_b4 != (int *)0x0) &&
         (iVar9 = piStack_b4[1], piStack_b4[1] = iVar9 + -1, iVar9 == 0)) {
        uVar2 = CONCAT44(uVar3,piStack_b4);
        (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 8) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar9 = piStack_b4[2];
        if ((iVar9 == 0) || (piStack_b4[2] = iVar9 + -1, iVar9 == 0)) {
          uVar2 = CONCAT44(uVar3,piStack_b4);
          (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 0x10) * 4))(uVar2);
          uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      if ((piStack_bc != (int *)0x0) &&
         (iVar9 = piStack_bc[1], piStack_bc[1] = iVar9 + -1, iVar9 == 0)) {
        uVar2 = CONCAT44(uVar3,piStack_bc);
        (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar9 = piStack_bc[2];
        if ((iVar9 == 0) || (piStack_bc[2] = iVar9 + -1, iVar9 == 0)) {
          uVar2 = CONCAT44(uVar3,piStack_bc);
          (**(code **)((ulonglong)*(uint *)(*piStack_bc + 0x10) * 4))(uVar2);
          uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      piVar5 = piStack_dc;
      if ((piStack_dc != (int *)0x0) &&
         (iVar9 = piStack_dc[1], piStack_dc[1] = iVar9 + -1, iVar9 == 0)) {
        uVar2 = CONCAT44(uVar3,piStack_dc);
        (**(code **)((ulonglong)*(uint *)(*piStack_dc + 8) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar9 = piVar5[2];
        if ((iVar9 == 0) || (piVar5[2] = iVar9 + -1, iVar9 == 0)) {
          uVar2 = CONCAT44(uVar3,piVar5);
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar2);
          uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      uVar1 = auStack_e8._4_4_;
      if (((int *)auStack_e8._4_4_ != (int *)0x0) &&
         (iVar9 = *(int *)(auStack_e8._4_4_ + 4), *(int *)(auStack_e8._4_4_ + 4) = iVar9 + -1,
         iVar9 == 0)) {
        uVar2 = CONCAT44(uVar3,auStack_e8._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_e8._4_4_ + 8) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar9 = *(int *)(uVar1 + 8);
        if ((iVar9 == 0) || (*(int *)(uVar1 + 8) = iVar9 + -1, iVar9 == 0)) {
          uVar2 = CONCAT44(uVar3,uVar1);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar2);
          uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      piVar5 = uStack_f0._4_4_;
      if ((uStack_f0._4_4_ != (int *)0x0) &&
         (iVar9 = uStack_f0._4_4_[1], uStack_f0._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
        uVar2 = CONCAT44(uVar3,uStack_f0._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_f0._4_4_ + 8) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar9 = piVar5[2];
        if ((iVar9 == 0) || (piVar5[2] = iVar9 + -1, iVar9 == 0)) {
          uVar2 = CONCAT44(uVar3,piVar5);
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar2);
          uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      piVar5 = piStack_10c;
      if ((piStack_10c != (int *)0x0) &&
         (iVar9 = piStack_10c[1], piStack_10c[1] = iVar9 + -1, iVar9 == 0)) {
        uVar2 = CONCAT44(uVar3,piStack_10c);
        (**(code **)((ulonglong)*(uint *)(*piStack_10c + 8) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar9 = piVar5[2];
        if ((iVar9 == 0) || (piVar5[2] = iVar9 + -1, iVar9 == 0)) {
          uVar2 = CONCAT44(uVar3,piVar5);
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar2);
          uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      uVar1 = auStack_118._4_4_;
      if (((int *)auStack_118._4_4_ != (int *)0x0) &&
         (iVar9 = *(int *)(auStack_118._4_4_ + 4), *(int *)(auStack_118._4_4_ + 4) = iVar9 + -1,
         iVar9 == 0)) {
        uVar2 = CONCAT44(uVar3,auStack_118._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_118._4_4_ + 8) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar9 = *(int *)(uVar1 + 8);
        if ((iVar9 == 0) || (*(int *)(uVar1 + 8) = iVar9 + -1, iVar9 == 0)) {
          uVar2 = CONCAT44(uVar3,uVar1);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar2);
          uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      piVar5 = uStack_120._4_4_;
      if ((uStack_120._4_4_ != (int *)0x0) &&
         (iVar9 = uStack_120._4_4_[1], uStack_120._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
        uVar2 = CONCAT44(uVar3,uStack_120._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_120._4_4_ + 8) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar9 = piVar5[2];
        if ((iVar9 == 0) || (piVar5[2] = iVar9 + -1, iVar9 == 0)) {
          uVar2 = CONCAT44(uVar3,piVar5);
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar2);
          uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      piVar5 = uStack_30._4_4_;
      if ((uStack_30._4_4_ != (int *)0x0) &&
         (iVar9 = uStack_30._4_4_[1], uStack_30._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
        uVar2 = CONCAT44(uVar3,uStack_30._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_30._4_4_ + 8) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar9 = piVar5[2];
        if ((iVar9 == 0) || (piVar5[2] = iVar9 + -1, iVar9 == 0)) {
          uVar2 = CONCAT44(uVar3,piVar5);
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar2);
          uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      piVar5 = piStack_34;
      if ((piStack_34 != (int *)0x0) &&
         (iVar9 = piStack_34[1], piStack_34[1] = iVar9 + -1, iVar9 == 0)) {
        uVar2 = CONCAT44(uVar3,piStack_34);
        (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar9 = piVar5[2];
        if ((iVar9 == 0) || (piVar5[2] = iVar9 + -1, iVar9 == 0)) {
          uVar2 = CONCAT44(uVar3,piVar5);
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar2);
          uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      uVar1 = auStack_40._4_4_;
      if (((int *)auStack_40._4_4_ != (int *)0x0) &&
         (iVar9 = *(int *)(auStack_40._4_4_ + 4), *(int *)(auStack_40._4_4_ + 4) = iVar9 + -1,
         iVar9 == 0)) {
        uVar2 = CONCAT44(uVar3,auStack_40._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_40._4_4_ + 8) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar9 = *(int *)(uVar1 + 8);
        if ((iVar9 == 0) || (*(int *)(uVar1 + 8) = iVar9 + -1, iVar9 == 0)) {
          uVar2 = CONCAT44(uVar3,uVar1);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar2);
          uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
    }
    if ((piStack_4 != (int *)0x0) && (iVar9 = piStack_4[1], piStack_4[1] = iVar9 + -1, iVar9 == 0))
    {
      uVar2 = CONCAT44(uVar3,piStack_4);
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar9 = piStack_4[2];
      if ((iVar9 == 0) || (piStack_4[2] = iVar9 + -1, iVar9 == 0)) {
        uVar2 = CONCAT44(uVar3,piStack_4);
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    if ((piStack_c != (int *)0x0) && (iVar9 = piStack_c[1], piStack_c[1] = iVar9 + -1, iVar9 == 0))
    {
      uVar2 = CONCAT44(uVar3,piStack_c);
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar9 = piStack_c[2];
      if ((iVar9 == 0) || (piStack_c[2] = iVar9 + -1, iVar9 == 0)) {
        uVar2 = CONCAT44(uVar3,piStack_c);
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    if ((piStack_14 != (int *)0x0) &&
       (iVar9 = piStack_14[1], piStack_14[1] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(CONCAT44(uVar3,piStack_14));
      iVar9 = piStack_14[2];
      if ((iVar9 == 0) || (piStack_14[2] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
      }
    }
  }
  return;
}



/* F9376   WASM index 9376  Address 0x80923133 */

/* WARNING: Type propagation algorithm not settling */

void unnamed_function_9376(undefined4 param1,int param2,undefined4 param3,undefined4 param4)

{
  int iVar1;
  undefined4 param1_00;
  int iVar2;
  longlong lVar3;
  double param1_01;
  int *piVar4;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined4 uStack_f8;
  int aiStack_f4 [3];
  undefined1 uStack_e8;
  double dStack_e0;
  undefined8 uStack_d8;
  undefined1 auStack_d0 [16];
  undefined4 uStack_c0;
  undefined1 uStack_b8;
  undefined1 auStack_b0 [16];
  undefined1 auStack_a0 [16];
  undefined4 uStack_90;
  undefined1 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined1 auStack_70 [16];
  undefined4 uStack_60;
  undefined1 uStack_58;
  undefined8 uStack_50;
  undefined1 auStack_48 [16];
  undefined8 uStack_38;
  int *piStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  iVar1 = unnamed_function_9639();
  if ((iVar1 != 0) && (iVar1 = *(int *)(iVar1 + 0x84), iVar1 != 0)) {
    aiStack_f4[0] = 9;
    uStack_f8 = 0x137d8e;
    uStack_100 = 0x900137d8e;
    param1_00 = unnamed_function_7014(param3,&uStack_100);
    iVar2 = unnamed_function_5749(param1_00);
    if (iVar2 == 0) {
      param1_01 = unnamed_function_5753(param1_00);
    }
    else {
      lVar3 = unnamed_function_5751(param1_00);
      param1_01 = (double)lVar3;
    }
    iVar2 = unnamed_function_5280(param1_01);
    uStack_d8 = 0;
    uStack_e8 = 2;
    aiStack_f4[1] = 0x137d8e;
    auStack_d0 = ZEXT816(0);
    uStack_b8 = 2;
    uStack_c0 = 0x1314fc;
    auStack_b0 = ZEXT816(0);
    auStack_a0 = ZEXT816(0);
    uStack_78 = 0;
    uStack_80 = 0x3ff0000000000000;
    uStack_88 = 1;
    uStack_90 = 0x1448bb;
    auStack_70 = ZEXT816(0);
    uStack_50 = 0x3ff0000000000000;
    uStack_58 = 1;
    uStack_60 = 0x13364c;
    uStack_38 = 0;
    auStack_48 = ZEXT816(0);
    dStack_e0 = (double)iVar2;
    uStack_2c = 4;
    piStack_30 = aiStack_f4 + 1;
    uStack_108 = CONCAT44(4,piStack_30);
    unnamed_function_5756(auStack_28,&uStack_108);
    unnamed_function_9494(iVar1,param2 + 0x24,auStack_28);
    if ((piStack_4 != (int *)0x0) && (iVar1 = piStack_4[1], piStack_4[1] = iVar1 + -1, iVar1 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar1 = piStack_4[2];
      if ((iVar1 == 0) || (piStack_4[2] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
      }
    }
    if ((piStack_c != (int *)0x0) && (iVar1 = piStack_c[1], piStack_c[1] = iVar1 + -1, iVar1 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
      iVar1 = piStack_c[2];
      if ((iVar1 == 0) || (piStack_c[2] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(piStack_c);
      }
    }
    if ((piStack_14 != (int *)0x0) &&
       (iVar1 = piStack_14[1], piStack_14[1] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar1 = piStack_14[2];
      if ((iVar1 == 0) || (piStack_14[2] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
      }
    }
    iVar1 = 0xc0;
    do {
      piVar4 = *(int **)((int)aiStack_f4 + iVar1);
      if ((piVar4 != (int *)0x0) && (iVar2 = piVar4[1], piVar4[1] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
        iVar2 = piVar4[2];
        if ((iVar2 == 0) || (piVar4[2] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
        }
      }
      piVar4 = *(int **)((int)&uStack_100 + iVar1 + 4);
      if ((piVar4 != (int *)0x0) && (iVar2 = piVar4[1], piVar4[1] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
        iVar2 = piVar4[2];
        if ((iVar2 == 0) || (piVar4[2] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
        }
      }
      piVar4 = *(int **)((int)&uStack_108 + iVar1 + 4);
      if ((piVar4 != (int *)0x0) && (iVar2 = piVar4[1], piVar4[1] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
        iVar2 = piVar4[2];
        if ((iVar2 == 0) || (piVar4[2] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
        }
      }
      iVar1 = iVar1 + -0x30;
    } while (iVar1 != 0);
  }
  return;
}



/* F9377   WASM index 9377  Address 0x80923504 */

undefined4 unnamed_function_9377(int *param1)

{
  return *(undefined4 *)(*param1 + 0x2c);
}



/* F9378   WASM index 9378  Address 0x80923510 */

void unnamed_function_9378(int param1,undefined4 param2,undefined1 (*param3) [16])

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined8 *puVar5;
  int *piVar6;
  int iVar7;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  int iStack_b0;
  undefined8 uStack_ac;
  undefined8 uStack_a4;
  int iStack_9c;
  undefined8 uStack_98;
  uint uStack_90;
  undefined1 auStack_88 [16];
  int iStack_78;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  int iStack_68;
  int iStack_64;
  int *piStack_60;
  undefined4 uStack_5c;
  uint uStack_58;
  int iStack_54;
  undefined8 uStack_4c;
  undefined4 uStack_44;
  char *pcStack_40;
  int *piStack_3c;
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
  uint uStack_c;
  int iStack_8;
  undefined4 uStack_4;
  
  uStack_10 = 8;
  uStack_14 = 0x13cdaa;
  uStack_b8 = 0x80013cdaa;
  uVar1 = unnamed_function_7014(param2,&uStack_b8);
  iVar2 = unnamed_function_5754(uVar1);
  if (iVar2 == 0) {
    uStack_c = uStack_c & 0xffffff00;
    uStack_4 = uStack_4 & 0xffffff;
  }
  else {
    uStack_18 = 8;
    uStack_1c = 0x13cdaa;
    uStack_c0 = 0x80013cdaa;
    uVar1 = unnamed_function_7014(param2,&uStack_c0);
    unnamed_function_5761(&uStack_c,uVar1);
  }
  if ((iRam001f541c != 0) && (iVar2 = *(int *)(iRam001f541c + 0x114), iVar2 != 0)) {
    uStack_20 = 4;
    uStack_24 = 0x144147;
    uStack_c8 = 0x400144147;
    uVar1 = unnamed_function_7014(param2,&uStack_c8);
    iVar3 = unnamed_function_5754(uVar1);
    if (iVar3 != 0) {
      uStack_34 = 4;
      uStack_38 = 0x144147;
      uStack_d0 = 0x400144147;
      uVar1 = unnamed_function_7014(param2,&uStack_d0);
      unnamed_function_5761(&uStack_30,uVar1);
      piVar6 = *(int **)(param1 + 0xdc);
      uStack_ac = *(undefined8 *)(param1 + 0xd8);
      if (piVar6 != (int *)0x0) {
        piVar6[2] = piVar6[2] + 1;
      }
      uStack_44 = 0;
      uStack_4c = 0;
      unnamed_function_3728(&pcStack_40,iVar2,&uStack_30,&uStack_4c);
      if (piVar6 != (int *)0x0) {
        piVar6[2] = piVar6[2] + 1;
      }
      iStack_b0 = param1;
      if (uStack_28 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_a4,uStack_30,uStack_2c);
      }
      else {
        iStack_9c = uStack_28;
        uStack_a4 = CONCAT44(uStack_2c,uStack_30);
      }
      if ((int)uStack_4 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_98,uStack_c,iStack_8);
      }
      else {
        uStack_90 = uStack_4;
        uStack_98 = CONCAT44(iStack_8,uStack_c);
      }
      auStack_88 = *param3;
      iStack_78 = *(int *)param3[1];
      iStack_74 = *(int *)(param3[1] + 4);
      if (iStack_74 != 0) {
        *(int *)(iStack_74 + 4) = *(int *)(iStack_74 + 4) + 1;
      }
      iStack_70 = *(int *)(param3[1] + 8);
      iStack_6c = *(int *)(param3[1] + 0xc);
      if (iStack_6c != 0) {
        *(int *)(iStack_6c + 4) = *(int *)(iStack_6c + 4) + 1;
      }
      iStack_68 = *(int *)param3[2];
      iStack_64 = *(int *)(param3[2] + 4);
      if (iStack_64 != 0) {
        *(int *)(iStack_64 + 4) = *(int *)(iStack_64 + 4) + 1;
      }
      iStack_54 = 0x1c967c;
      uStack_58 = 0x2856;
      piVar4 = (int *)export::_Znwm(0x50);
      *piVar4 = iStack_b0;
      *(undefined8 *)(piVar4 + 1) = uStack_ac;
      uStack_ac = 0;
      if (iStack_9c < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (piVar4 + 3,(undefined4)uStack_a4,uStack_a4._4_4_);
      }
      else {
        piVar4[5] = iStack_9c;
        *(undefined8 *)(piVar4 + 3) = uStack_a4;
      }
      if ((int)uStack_90 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (piVar4 + 6,(undefined4)uStack_98,uStack_98._4_4_);
      }
      else {
        piVar4[8] = uStack_90;
        *(undefined8 *)(piVar4 + 6) = uStack_98;
      }
      piVar4[0xe] = iStack_78;
      piVar4[0xf] = iStack_74;
      *(undefined1 (*) [16])(piVar4 + 10) = auStack_88;
      if (iStack_74 != 0) {
        *(int *)(iStack_74 + 4) = *(int *)(iStack_74 + 4) + 1;
      }
      piVar4[0x10] = iStack_70;
      piVar4[0x11] = iStack_6c;
      if (iStack_6c != 0) {
        *(int *)(iStack_6c + 4) = *(int *)(iStack_6c + 4) + 1;
      }
      piVar4[0x12] = iStack_68;
      piVar4[0x13] = iStack_64;
      if (iStack_64 != 0) {
        *(int *)(iStack_64 + 4) = *(int *)(iStack_64 + 4) + 1;
      }
      piStack_60 = piVar4;
      if (*pcStack_40 == '\x01') {
        if (pcStack_40[1] == '\0') {
          (**(code **)((ulonglong)uStack_58 * 4))(&piStack_60,pcStack_40 + 2);
        }
      }
      else {
        if (*(int *)(pcStack_40 + 0x14) == *(int *)(pcStack_40 + 0x18)) {
          puVar5 = (undefined8 *)unnamed_function_180(pcStack_40 + 0x10,&piStack_60);
        }
        else {
          puVar5 = (undefined8 *)(*(int *)(pcStack_40 + 0x10) + *(int *)(pcStack_40 + 0x14) * 0x10);
          *puVar5 = CONCAT44(uStack_5c,piVar4);
          *(uint *)(puVar5 + 1) = uStack_58;
          *(int *)((int)puVar5 + 0xc) = iStack_54;
          if (*(int *)(iStack_54 + 4) != 0) {
            uStack_58 = 0;
            iStack_54 = 0x1743cc;
          }
          puVar5 = puVar5 + 2;
        }
        *(int *)(pcStack_40 + 0x14) = (int)puVar5 - *(int *)(pcStack_40 + 0x10) >> 4;
      }
      if (*(uint *)(iStack_54 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_54 + 4) * 4))(piStack_60);
      }
      unnamed_function_9381(&iStack_b0);
      if ((piStack_3c != (int *)0x0) &&
         (iVar2 = piStack_3c[1], piStack_3c[1] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
        iVar2 = piStack_3c[2];
        if ((iVar2 == 0) || (piStack_3c[2] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_3c + 0x10) * 4))(piStack_3c);
        }
      }
      iVar2 = (int)uStack_4c;
      if ((int)uStack_4c != 0) {
        iVar3 = (int)uStack_4c;
        if (uStack_4c._4_4_ != 0) {
          iVar3 = uStack_4c._4_4_ * 0xc;
          do {
            iVar7 = iVar2 + iVar3;
            if (*(char *)(iVar7 + -1) < '\0') {
              unnamed_function_14769(*(undefined4 *)(iVar7 + -0xc));
            }
            iVar3 = iVar3 + -0xc;
          } while (iVar3 != 0);
          iVar3 = (int)uStack_4c;
        }
        uStack_4c = CONCAT44((iVar2 - iVar3) / 0xc,(int)uStack_4c);
        unnamed_function_14769(iVar3);
      }
      if ((piVar6 != (int *)0x0) &&
         ((iVar2 = piVar6[2], iVar2 == 0 || (piVar6[2] = iVar2 + -1, iVar2 == 0)))) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
      if (uStack_28._3_1_ < '\0') {
        unnamed_function_14769(uStack_30);
      }
      goto code_r0x80923ab8;
    }
  }
  if (-1 < uStack_4._3_1_) {
    iStack_8 = (int)uStack_4._3_1_;
  }
  if (iStack_8 != 0) {
    unnamed_function_9296(&uStack_c);
  }
code_r0x80923ab8:
  if ((int)uStack_4 < 0) {
    unnamed_function_14769(uStack_c);
  }
  return;
}



/* F9379   WASM index 9379  Address 0x80923adf */

void unnamed_function_9379(int *param1,int *param2,undefined4 param3)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 (*pauVar4) [16];
  int *piVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  undefined8 uStack_80;
  undefined8 uStack_78;
  int iStack_70;
  undefined8 uStack_6c;
  undefined8 uStack_64;
  int iStack_5c;
  undefined1 auStack_58 [16];
  int iStack_48;
  int *piStack_44;
  int iStack_40;
  int *piStack_3c;
  int iStack_38;
  int *piStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [16];
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar6 = *param2;
  iVar2 = unnamed_function_5754(param3);
  if (iVar2 == 0) {
    param1[3] = 0x1743cc;
    param1[2] = 0x8a4;
  }
  else {
    uStack_10 = 1;
    uStack_14 = 0x148602;
    uStack_78 = 0x100148602;
    uVar3 = unnamed_function_7014(param3,&uStack_78);
    unnamed_function_5761(&uStack_c,uVar3);
    uStack_2c = 1;
    uStack_30 = 0x1305f1;
    uStack_80 = 0x1001305f1;
    pauVar4 = (undefined1 (*) [16])unnamed_function_7014(param3,&uStack_80);
    auStack_28 = *pauVar4;
    iStack_48 = *(int *)pauVar4[1];
    piVar7 = *(int **)(pauVar4[1] + 4);
    if (piVar7 != (int *)0x0) {
      piVar7[1] = piVar7[1] + 1;
    }
    iVar2 = *(int *)(pauVar4[1] + 8);
    piVar8 = *(int **)(pauVar4[1] + 0xc);
    if (piVar8 != (int *)0x0) {
      piVar8[1] = piVar8[1] + 1;
    }
    iVar9 = *(int *)pauVar4[2];
    piVar10 = *(int **)(pauVar4[2] + 4);
    if (piVar10 != (int *)0x0) {
      piVar10[1] = piVar10[1] + 1;
    }
    uVar3 = *(undefined4 *)(iVar6 + 0xd8);
    piVar11 = *(int **)(iVar6 + 0xdc);
    if (piVar11 == (int *)0x0) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar11[2] = piVar11[2] + 1;
      piVar11[2] = piVar11[2] + 1;
      piVar5 = piVar11;
    }
    uStack_6c = CONCAT44(piVar5,uVar3);
    iStack_70 = iVar6;
    if (uStack_4 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_64,uStack_c,uStack_8);
    }
    else {
      iStack_5c = uStack_4;
      uStack_64 = CONCAT44(uStack_8,uStack_c);
    }
    auStack_58 = auStack_28;
    if (piVar7 != (int *)0x0) {
      piVar7[1] = piVar7[1] + 1;
    }
    if (piVar8 != (int *)0x0) {
      piVar8[1] = piVar8[1] + 1;
    }
    if (piVar10 != (int *)0x0) {
      piVar10[1] = piVar10[1] + 1;
    }
    param1[3] = 0x1c968c;
    param1[2] = 0x2857;
    piStack_44 = piVar7;
    iStack_40 = iVar2;
    piStack_3c = piVar8;
    iStack_38 = iVar9;
    piStack_34 = piVar10;
    piVar5 = (int *)export::_Znwm(0x40);
    *piVar5 = iStack_70;
    *(undefined8 *)(piVar5 + 1) = uStack_6c;
    uStack_6c = 0;
    if (iStack_5c < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (piVar5 + 3,(undefined4)uStack_64,uStack_64._4_4_);
    }
    else {
      piVar5[5] = iStack_5c;
      *(undefined8 *)(piVar5 + 3) = uStack_64;
    }
    piVar1 = piStack_34;
    piVar5[10] = iStack_48;
    piVar5[0xb] = (int)piStack_44;
    *(undefined1 (*) [16])(piVar5 + 6) = auStack_58;
    if (piStack_44 != (int *)0x0) {
      piStack_44[1] = piStack_44[1] + 1;
    }
    piVar5[0xc] = iStack_40;
    piVar5[0xd] = (int)piStack_3c;
    if (piStack_3c != (int *)0x0) {
      piStack_3c[1] = piStack_3c[1] + 1;
    }
    piVar5[0xe] = iStack_38;
    piVar5[0xf] = (int)piStack_34;
    if (piStack_34 == (int *)0x0) {
      *param1 = (int)piVar5;
    }
    else {
      piStack_34[1] = piStack_34[1] + 1;
      *param1 = (int)piVar5;
      if ((piStack_34 != (int *)0x0) &&
         (iVar2 = piStack_34[1], piStack_34[1] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
        iVar2 = piVar1[2];
        if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
    }
    piVar5 = piStack_3c;
    if ((piStack_3c != (int *)0x0) &&
       (iVar2 = piStack_3c[1], piStack_3c[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
      iVar2 = piVar5[2];
      if ((iVar2 == 0) || (piVar5[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = piStack_44;
    if ((piStack_44 != (int *)0x0) &&
       (iVar2 = piStack_44[1], piStack_44[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
      iVar2 = piVar5[2];
      if ((iVar2 == 0) || (piVar5[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    if (iStack_5c < 0) {
      unnamed_function_14769((undefined4)uStack_64);
    }
    if ((uStack_6c._4_4_ != (int *)0x0) &&
       ((iVar2 = uStack_6c._4_4_[2], iVar2 == 0 || (uStack_6c._4_4_[2] = iVar2 + -1, iVar2 == 0))))
    {
      (**(code **)((ulonglong)*(uint *)(*uStack_6c._4_4_ + 0x10) * 4))(uStack_6c._4_4_);
    }
    if ((piVar11 != (int *)0x0) &&
       ((iVar2 = piVar11[2], iVar2 == 0 || (piVar11[2] = iVar2 + -1, iVar2 == 0)))) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
    if ((piVar10 != (int *)0x0) && (iVar2 = piVar10[1], piVar10[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
      iVar2 = piVar10[2];
      if ((iVar2 == 0) || (piVar10[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    if ((piVar8 != (int *)0x0) && (iVar2 = piVar8[1], piVar8[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
      iVar2 = piVar8[2];
      if ((iVar2 == 0) || (piVar8[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
      }
    }
    if ((piVar7 != (int *)0x0) && (iVar2 = piVar7[1], piVar7[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
      iVar2 = piVar7[2];
      if ((iVar2 == 0) || (piVar7[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
    }
    if (uStack_4._3_1_ < '\0') {
      unnamed_function_14769(uStack_c);
    }
  }
  return;
}



/* F9380   WASM index 9380  Address 0x80924052 */

void unnamed_function_9380(int *param1,char *param2)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int *param1_00;
  double *pdVar6;
  undefined8 *puVar7;
  double param5;
  double param3;
  double param4;
  undefined4 uVar8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined1 auStack_94 [11];
  undefined1 uStack_89;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined8 uStack_80;
  undefined4 uStack_78;
  undefined1 auStack_70 [4];
  undefined8 uStack_6c;
  int iStack_64;
  undefined1 uStack_60;
  double dStack_58;
  undefined8 uStack_50;
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [16];
  undefined4 uStack_28;
  undefined4 uStack_20;
  int iStack_1c;
  undefined1 uStack_18;
  undefined8 uStack_14;
  int iStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  param5 = 0.0;
  param3 = 0.0;
  piVar4 = (int *)*param1;
  if ((piVar4[2] != 0) && (*(int *)(piVar4[2] + 4) != -1)) {
    if (*param2 == '\0') {
      iVar1 = piVar4[7];
      if (-1 < *(char *)((int)piVar4 + 0x23)) {
        iVar1 = (int)*(char *)((int)piVar4 + 0x23);
      }
      if (iVar1 != 0) {
        unnamed_function_9296(piVar4 + 6);
      }
    }
    else {
      iVar5 = *piVar4;
      param1_00 = piVar4 + 10;
      iVar1 = unnamed_function_5754(param1_00);
      if (iVar1 != 0) {
        uStack_4 = 8;
        uStack_8 = 0x12eb7b;
        uStack_a8 = 0x80012eb7b;
        uVar3 = unnamed_function_7014(param1_00,&uStack_a8);
        iVar1 = unnamed_function_5754(uVar3);
        if ((iVar1 != 0) && (*(char *)(iVar5 + 0x80) != '\0')) {
          return;
        }
      }
      if ((iRam001f541c != 0) && (iVar1 = *(int *)(iRam001f541c + 0x114), iVar1 != 0)) {
        pdVar6 = (double *)(*(int *)(iVar1 + 0x34c) + 0x30);
        if (*(int *)(iVar1 + 0x34c) == 0) {
          pdVar6 = (double *)0x0;
        }
        if (pdVar6 == (double *)0x0) {
          param4 = 0.0;
        }
        else {
          param5 = pdVar6[2];
          param3 = *pdVar6;
          param4 = pdVar6[1];
        }
        iStack_64 = 0;
        uStack_6c = 0;
        uStack_50 = 0;
        auStack_48 = ZEXT816(0);
        auStack_38 = ZEXT816(0);
        uStack_14 = 0;
        uStack_18 = 0;
        iStack_1c = 0x1743cc;
        uStack_20 = 0x8c9;
        iStack_c = 0;
        uStack_60 = 1;
        auStack_70[0] = 1;
        dStack_58 = 1.0;
        if (((iRam001f541c != 0) && (*(int *)(iRam001f541c + 0x114) != 0)) &&
           (iVar5 = *(int *)(*(int *)(iRam001f541c + 0x114) + 0x34c), iVar5 != 0)) {
          dStack_58 = *(double *)(iVar5 + 0x18) / 0.425;
        }
        iVar5 = unnamed_function_5754(param1_00);
        if (iVar5 != 0) {
          uStack_84 = 8;
          uStack_88 = 0x12eb7b;
          uStack_b0 = 0x80012eb7b;
          pcVar2 = (char *)unnamed_function_7014(param1_00,&uStack_b0);
          uStack_89 = 0;
          auStack_94[0] = 0;
          puVar7 = *(undefined8 **)(pcVar2 + 0x10);
          if (*pcVar2 != '\x03') {
            puVar7 = (undefined8 *)auStack_94;
          }
          if (*(char *)((int)puVar7 + 0xb) < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (&uStack_80,*(undefined4 *)puVar7,*(undefined4 *)((int)puVar7 + 4));
          }
          else {
            uStack_78 = *(undefined4 *)(puVar7 + 1);
            uStack_80 = *puVar7;
          }
          *(undefined4 *)((undefined8 *)((uint)auStack_70 | 4) + 1) = uStack_78;
          *(undefined8 *)((uint)auStack_70 | 4) = uStack_80;
          uStack_98 = 8;
          uStack_9c = 0x12fe62;
          uStack_b8 = 0x80012fe62;
          uVar3 = unnamed_function_7014(param1_00,&uStack_b8);
          uVar3 = unnamed_function_5754(uVar3);
          uStack_80 = 0x40013a52a;
          uStack_18 = (undefined1)uVar3;
          uStack_c0 = 0x40013a52a;
          pcVar2 = (char *)unnamed_function_7014(param1_00,&uStack_c0);
          uVar3 = (undefined4)*(undefined8 *)(pcVar2 + 8);
          uVar8 = (undefined4)((ulonglong)*(undefined8 *)(pcVar2 + 8) >> 0x20);
          if (1 < (byte)(*pcVar2 - 1U)) {
            uVar3 = 0;
            uVar8 = 0;
          }
          uStack_50 = CONCAT44(uVar8,uVar3);
        }
        unnamed_function_3721(iVar1,piVar4 + 3,param3,param4,param5,auStack_70);
        if (iStack_c < 0) {
          unnamed_function_14769((undefined4)uStack_14);
        }
        if (*(uint *)(iStack_1c + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(iStack_1c + 4) * 4))(uStack_28);
        }
        uVar3 = auStack_38._4_4_;
        if (auStack_38._4_4_ != 0) {
          iVar1 = auStack_38._4_4_;
          if (auStack_38._8_4_ != 0) {
            iVar1 = auStack_38._8_4_ * 0xc;
            do {
              iVar5 = iVar1 + uVar3;
              if (*(char *)(iVar5 + -1) < '\0') {
                unnamed_function_14769(*(undefined4 *)(iVar5 + -0xc));
              }
              iVar1 = iVar1 + -0xc;
            } while (iVar1 != 0);
            iVar1 = auStack_38._4_4_;
          }
          auStack_38._8_4_ = (uVar3 - iVar1) / 0xc;
          unnamed_function_14769(iVar1);
        }
        if (auStack_38[3] < '\0') {
          unnamed_function_14769(auStack_48._8_4_);
        }
        if (iStack_64 < 0) {
          unnamed_function_14769((undefined4)uStack_6c);
        }
      }
    }
  }
  return;
}



/* F9381   WASM index 9381  Address 0x80924421 */

int unnamed_function_9381(int param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param1 + 0x4c);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = *(int **)(param1 + 0x44);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = *(int **)(param1 + 0x3c);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (*(char *)(param1 + 0x23) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x18));
  }
  if (*(char *)(param1 + 0x17) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0xc));
  }
  piVar1 = *(int **)(param1 + 8);
  if ((piVar1 != (int *)0x0) &&
     ((iVar2 = piVar1[2], iVar2 == 0 || (piVar1[2] = iVar2 + -1, iVar2 == 0)))) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
  }
  return param1;
}



/* F9382   WASM index 9382  Address 0x8092458c */

undefined8 * unnamed_function_9382(undefined8 *param1)

{
  undefined8 *puVar1;
  int iVar2;
  
  puVar1 = (undefined8 *)export::_Znwm(0x50);
  *puVar1 = *param1;
  iVar2 = *(int *)(param1 + 1);
  *(int *)(puVar1 + 1) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + 1;
  }
  if (*(char *)((int)param1 + 0x17) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              ((undefined8 *)((int)puVar1 + 0xc),*(undefined4 *)((int)param1 + 0xc),
               *(undefined4 *)(param1 + 2));
  }
  else {
    *(undefined4 *)((int)puVar1 + 0x14) = *(undefined4 *)((int)param1 + 0x14);
    *(undefined8 *)((int)puVar1 + 0xc) = *(undefined8 *)((int)param1 + 0xc);
  }
  if (*(char *)((int)param1 + 0x23) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puVar1 + 3,*(undefined4 *)(param1 + 3),*(undefined4 *)((int)param1 + 0x1c));
  }
  else {
    *(undefined4 *)(puVar1 + 4) = *(undefined4 *)(param1 + 4);
    puVar1[3] = param1[3];
  }
  *(undefined1 (*) [16])(puVar1 + 5) = *(undefined1 (*) [16])(param1 + 5);
  *(undefined4 *)(puVar1 + 7) = *(undefined4 *)(param1 + 7);
  iVar2 = *(int *)((int)param1 + 0x3c);
  *(int *)((int)puVar1 + 0x3c) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined4 *)(puVar1 + 8) = *(undefined4 *)(param1 + 8);
  iVar2 = *(int *)((int)param1 + 0x44);
  *(int *)((int)puVar1 + 0x44) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined4 *)(puVar1 + 9) = *(undefined4 *)(param1 + 9);
  iVar2 = *(int *)((int)param1 + 0x4c);
  *(int *)((int)puVar1 + 0x4c) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  return puVar1;
}



/* F9383   WASM index 9383  Address 0x809246c3 */

void unnamed_function_9383(int param1)

{
  undefined4 param1_00;
  
  if (param1 != 0) {
    param1_00 = unnamed_function_9381(param1);
    unnamed_function_14769(param1_00);
  }
  return;
}



/* F9384   WASM index 9384  Address 0x809246d3 */

void unnamed_function_9384(int *param1)

{
  int *piVar1;
  
  piVar1 = (int *)*param1;
  if (((piVar1[2] != 0) && (*(int *)(piVar1[2] + 4) != -1)) && (*(int *)(*piVar1 + 0x30) != 0)) {
    unnamed_function_11121(*(int *)(*piVar1 + 0x30),piVar1 + 3,piVar1 + 6);
  }
  return;
}



/* F9385   WASM index 9385  Address 0x80924712 */

undefined8 * unnamed_function_9385(undefined8 *param1)

{
  undefined8 *puVar1;
  int iVar2;
  
  puVar1 = (undefined8 *)export::_Znwm(0x40);
  *puVar1 = *param1;
  iVar2 = *(int *)(param1 + 1);
  *(int *)(puVar1 + 1) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + 1;
  }
  if (*(char *)((int)param1 + 0x17) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              ((undefined8 *)((int)puVar1 + 0xc),*(undefined4 *)((int)param1 + 0xc),
               *(undefined4 *)(param1 + 2));
  }
  else {
    *(undefined4 *)((int)puVar1 + 0x14) = *(undefined4 *)((int)param1 + 0x14);
    *(undefined8 *)((int)puVar1 + 0xc) = *(undefined8 *)((int)param1 + 0xc);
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
  return puVar1;
}



/* F9386   WASM index 9386  Address 0x8092480b */

void unnamed_function_9386(int param1)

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
    if (*(char *)(param1 + 0x17) < '\0') {
      unnamed_function_14769(*(undefined4 *)(param1 + 0xc));
    }
    piVar1 = *(int **)(param1 + 8);
    if ((piVar1 != (int *)0x0) &&
       ((iVar2 = piVar1[2], iVar2 == 0 || (piVar1[2] = iVar2 + -1, iVar2 == 0)))) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
    unnamed_function_14769(param1);
  }
  return;
}



/* F9387   WASM index 9387  Address 0x80924965 */

undefined4 unnamed_function_9387(int param1,undefined4 param2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  double dVar6;
  longlong lVar7;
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
  
  uVar1 = 0;
  iVar2 = unnamed_function_5754(param2);
  if (iVar2 != 0) {
    uStack_4 = 4;
    uStack_8 = 0x142bfb;
    uStack_30 = 0x400142bfb;
    uVar3 = unnamed_function_7014(param2,&uStack_30);
    dVar6 = unnamed_function_5753(uVar3);
    uStack_c = 7;
    uStack_10 = 0x152c9e;
    uStack_38 = 0x700152c9e;
    iVar2 = unnamed_function_8327(dVar6,&uStack_38);
    if (iVar2 == 0) {
      uVar1 = 0x1e;
      iVar2 = unnamed_function_9388(param1,param2);
      if (iVar2 == 0) {
        uVar1 = 0;
      }
    }
    else {
      uStack_14 = 2;
      uStack_18 = 0x146670;
      uStack_40 = 0x200146670;
      uVar3 = unnamed_function_7014(param2,&uStack_40);
      iVar2 = unnamed_function_5749(uVar3);
      if (iVar2 == 0) {
        dVar6 = unnamed_function_5753(uVar3);
      }
      else {
        lVar7 = unnamed_function_5751(uVar3);
        dVar6 = (double)lVar7;
      }
      iVar2 = unnamed_function_5280(dVar6);
      uStack_1c = 3;
      uStack_20 = 0x1479ef;
      uStack_48 = 0x3001479ef;
      uVar3 = unnamed_function_7014(param1 + 0x48,&uStack_48);
      iVar4 = unnamed_function_5749(uVar3);
      if (iVar4 == 0) {
        dVar6 = unnamed_function_5753(uVar3);
      }
      else {
        lVar7 = unnamed_function_5751(uVar3);
        dVar6 = (double)lVar7;
      }
      iVar4 = unnamed_function_5280(dVar6);
      if (iVar4 == iVar2) {
        uStack_28 = 0x146670;
        uStack_24 = 2;
        uStack_50 = 0x200146670;
        uVar1 = 0x1f;
        pcVar5 = (char *)unnamed_function_7014(param2,&uStack_50);
        if (*pcVar5 != '\x02') {
          uVar1 = 0;
        }
      }
    }
  }
  return uVar1;
}



/* F9388   WASM index 9388  Address 0x80924aa4 */

undefined4 unnamed_function_9388(int param1,undefined4 param2)

{
  int iVar1;
  undefined4 param1_00;
  undefined4 param1_01;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  longlong lVar5;
  double dVar6;
  uint param2_00;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar1 = unnamed_function_5754(param2);
  if (iVar1 != 0) {
    uStack_4 = 6;
    uStack_8 = 0x135893;
    uStack_18 = 0x600135893;
    param1_00 = unnamed_function_7014(param1 + 0x48,&uStack_18);
    uStack_c = 4;
    uStack_10 = 0x142bfb;
    uStack_20 = 0x400142bfb;
    param1_01 = unnamed_function_7014(param2,&uStack_20);
    iVar1 = unnamed_function_5749(param1_01);
    if (iVar1 == 0) {
      dVar6 = unnamed_function_5753(param1_01);
    }
    else {
      lVar5 = unnamed_function_5751(param1_01);
      dVar6 = (double)lVar5;
    }
    iVar1 = unnamed_function_5280(dVar6);
    iVar2 = unnamed_function_7011(param1_00);
    if (iVar2 != 0) {
      param2_00 = 0;
      do {
        pcVar3 = (char *)unnamed_function_7012(param1_00,param2_00);
        if (*pcVar3 == '\x02') {
          pcVar3 = (char *)unnamed_function_7012(param1_00,param2_00);
          dVar6 = *(double *)(pcVar3 + 8);
          if (1 < (byte)(*pcVar3 - 1U)) {
            dVar6 = 0.0;
          }
          if (dVar6 == (double)iVar1) {
            return 1;
          }
        }
        uVar4 = unnamed_function_7011(param1_00);
        param2_00 = param2_00 + 1;
      } while (param2_00 < uVar4);
    }
  }
  return 0;
}



/* F9389   WASM index 9389  Address 0x80924b98 */

void unnamed_function_9389
               (undefined4 param1,int *param2,undefined4 param3,double *param4,undefined4 param5,
               double *param6,undefined4 param7,undefined4 param8)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined4 ****ppppuVar6;
  undefined4 uVar7;
  undefined8 *puVar8;
  uint uVar9;
  int *piVar10;
  undefined4 *puVar11;
  int iVar12;
  int iVar13;
  undefined1 auStack_550 [16];
  undefined1 auStack_540 [16];
  undefined8 uStack_530;
  undefined1 auStack_528 [16];
  undefined1 auStack_518 [16];
  undefined8 uStack_508;
  undefined8 uStack_500;
  undefined8 uStack_4f8;
  undefined8 uStack_4f0;
  undefined1 auStack_4e8 [16];
  undefined1 auStack_4d8 [16];
  undefined8 uStack_4c8;
  undefined8 uStack_4c0;
  undefined1 auStack_4b8 [16];
  undefined1 auStack_4a8 [16];
  undefined8 uStack_498;
  undefined1 auStack_490 [16];
  undefined1 auStack_480 [16];
  undefined8 uStack_470;
  undefined1 auStack_468 [16];
  undefined1 auStack_458 [16];
  undefined8 uStack_448;
  undefined8 uStack_440;
  undefined1 auStack_438 [16];
  undefined1 auStack_428 [16];
  undefined8 uStack_418;
  undefined1 auStack_410 [16];
  undefined1 auStack_400 [16];
  undefined8 uStack_3f0;
  undefined1 aauStack_3e8 [2] [16];
  undefined8 uStack_3c0;
  undefined1 auStack_3b8 [16];
  undefined1 auStack_3a8 [16];
  undefined8 uStack_398;
  undefined1 auStack_390 [16];
  undefined1 auStack_380 [16];
  undefined8 uStack_370;
  undefined1 auStack_368 [16];
  undefined1 auStack_358 [16];
  undefined8 uStack_348;
  undefined4 uStack_340;
  undefined4 uStack_33c;
  undefined1 auStack_338 [16];
  undefined4 uStack_328;
  int *piStack_324;
  undefined4 *puStack_320;
  int *piStack_31c;
  undefined4 uStack_318;
  int *piStack_314;
  undefined4 *puStack_310;
  undefined4 uStack_30c;
  undefined1 auStack_308 [16];
  undefined1 auStack_2f8 [12];
  int *piStack_2ec;
  undefined8 uStack_2e8;
  undefined4 ***pppuStack_2e0;
  uint uStack_2dc;
  undefined4 uStack_2d8;
  undefined4 uStack_2d4;
  undefined4 uStack_2d0;
  int *piStack_2cc;
  undefined4 uStack_2c8;
  int *piStack_2c4;
  undefined4 uStack_2c0;
  int *piStack_2bc;
  undefined8 uStack_2b8;
  undefined4 ***pppuStack_2b0;
  undefined4 uStack_2ac;
  undefined1 auStack_2a8 [20];
  int *piStack_294;
  int *piStack_28c;
  int *piStack_284;
  undefined1 auStack_280 [16];
  undefined1 auStack_270 [12];
  int *piStack_264;
  undefined8 uStack_260;
  undefined1 auStack_258 [16];
  undefined1 auStack_248 [8];
  undefined8 uStack_240;
  undefined1 auStack_238 [8];
  undefined8 uStack_230;
  undefined4 uStack_228;
  undefined1 uStack_220;
  undefined8 uStack_218;
  int *piStack_210;
  int *piStack_20c;
  undefined1 auStack_208 [12];
  int *piStack_1fc;
  undefined1 *puStack_1f8;
  undefined4 uStack_1f4;
  undefined4 ***pppuStack_1f0;
  uint uStack_1ec;
  undefined4 uStack_1e8;
  int *piStack_1dc;
  int *piStack_1d4;
  int *piStack_1cc;
  undefined4 uStack_1c4;
  char cStack_1b9;
  double adStack_1b8 [3];
  double dStack_1a0;
  undefined4 ***pppuStack_194;
  uint uStack_190;
  undefined4 uStack_18c;
  undefined1 *puStack_188;
  undefined4 uStack_184;
  undefined1 auStack_180 [16];
  undefined1 auStack_170 [16];
  undefined8 uStack_160;
  double dStack_158;
  double dStack_150;
  undefined8 uStack_148;
  double dStack_140;
  undefined4 ***pppuStack_134;
  uint uStack_130;
  undefined4 uStack_12c;
  undefined1 auStack_128 [16];
  undefined1 auStack_118 [16];
  undefined8 uStack_108;
  undefined1 *puStack_100;
  undefined4 uStack_fc;
  undefined1 auStack_f8 [16];
  undefined1 auStack_e8 [16];
  undefined8 uStack_d8;
  undefined1 *puStack_d0;
  undefined4 uStack_cc;
  undefined1 auStack_c8 [20];
  int *piStack_b4;
  int *piStack_ac;
  int *piStack_a4;
  undefined1 auStack_a0 [20];
  int *piStack_8c;
  int *piStack_84;
  int *piStack_7c;
  undefined1 auStack_78 [16];
  undefined1 auStack_68 [16];
  undefined8 uStack_58;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [16];
  undefined8 uStack_30;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [16];
  undefined8 uStack_8;
  
  iVar12 = (int)*(char *)((int)param2 + 0xb);
  iVar13 = param2[1];
  if (-1 < iVar12) {
    iVar13 = iVar12;
  }
  uVar9 = iVar13 + 5;
  if (uVar9 < 0x7fffffef) {
    piVar10 = (int *)*param2;
    if (uVar9 < 0xb) {
      uStack_2d8 = CONCAT13((char)uVar9,(undefined3)uStack_2d8);
      ppppuVar6 = &pppuStack_2e0;
    }
    else {
      ppppuVar6 = (undefined4 ****)export::_Znwm((uVar9 & 0x7ffffff0) + 0x10);
      uStack_2d8 = (uVar9 & 0x7ffffff0) + 0x80000010;
      pppuStack_2e0 = ppppuVar6;
      uStack_2dc = uVar9;
    }
    if (iVar13 != 0) {
      if (-1 < iVar12) {
        piVar10 = param2;
      }
      memory_copy(0,0,iVar13,piVar10,ppppuVar6);
    }
    puVar11 = (undefined4 *)((int)ppppuVar6 + iVar13);
    *(undefined1 *)((int)puVar11 + 5) = 0;
    *(undefined1 *)(puVar11 + 1) = uRam00141b3d;
    *puVar11 = uRam00141b39;
    auVar1._8_8_ = 0;
    auVar1._0_8_ = uStack_230;
    _auStack_238 = auVar1 << 0x40;
    _auStack_248 = ZEXT816(0);
    auStack_258 = ZEXT816(0);
    unnamed_function_11741(auStack_28,&pppuStack_2e0,param3,0x1f1cf8,auStack_258);
    uStack_348 = uStack_8;
    auStack_358 = auStack_18;
    auStack_368 = auStack_28;
    unnamed_function_7013(param1,auStack_368);
    uVar7 = auStack_238._4_4_;
    if (((int *)auStack_238._4_4_ != (int *)0x0) &&
       (iVar13 = *(int *)(auStack_238._4_4_ + 4), *(int *)(auStack_238._4_4_ + 4) = iVar13 + -1,
       iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_238._4_4_ + 8) * 4))(auStack_238._4_4_);
      iVar13 = *(int *)(uVar7 + 8);
      if ((iVar13 == 0) || (*(int *)(uVar7 + 8) = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
      }
    }
    piVar10 = uStack_240._4_4_;
    if ((uStack_240._4_4_ != (int *)0x0) &&
       (iVar13 = uStack_240._4_4_[1], uStack_240._4_4_[1] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_240._4_4_ + 8) * 4))(uStack_240._4_4_);
      iVar13 = piVar10[2];
      if ((iVar13 == 0) || (piVar10[2] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    uVar7 = auStack_248._4_4_;
    if (((int *)auStack_248._4_4_ != (int *)0x0) &&
       (iVar13 = *(int *)(auStack_248._4_4_ + 4), *(int *)(auStack_248._4_4_ + 4) = iVar13 + -1,
       iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_248._4_4_ + 8) * 4))(auStack_248._4_4_);
      iVar13 = *(int *)(uVar7 + 8);
      if ((iVar13 == 0) || (*(int *)(uVar7 + 8) = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
      }
    }
    if (uStack_2d8 < 0) {
      unnamed_function_14769(pppuStack_2e0);
    }
    iVar12 = (int)*(char *)((int)param2 + 0xb);
    iVar13 = param2[1];
    if (-1 < iVar12) {
      iVar13 = iVar12;
    }
    uVar9 = iVar13 + 4;
    if (uVar9 < 0x7fffffef) {
      piVar10 = (int *)*param2;
      if (uVar9 < 0xb) {
        uStack_2d8 = CONCAT13((char)uVar9,(undefined3)uStack_2d8);
        ppppuVar6 = &pppuStack_2e0;
      }
      else {
        ppppuVar6 = (undefined4 ****)export::_Znwm((uVar9 & 0x7ffffff0) + 0x10);
        uStack_2d8 = (uVar9 & 0x7ffffff0) + 0x80000010;
        pppuStack_2e0 = ppppuVar6;
        uStack_2dc = uVar9;
      }
      if (iVar13 != 0) {
        if (-1 < iVar12) {
          piVar10 = param2;
        }
        memory_copy(0,0,iVar13,piVar10,ppppuVar6);
      }
      *(undefined1 *)((undefined4 *)((int)ppppuVar6 + iVar13) + 1) = 0;
      *(undefined4 *)((int)ppppuVar6 + iVar13) = 0x6c6c6946;
      auVar2._8_8_ = 0;
      auVar2._0_8_ = uStack_230;
      _auStack_238 = auVar2 << 0x40;
      _auStack_248 = ZEXT816(0);
      auStack_258 = ZEXT816(0);
      unnamed_function_11741(auStack_50,&pppuStack_2e0,param4,param8,auStack_258);
      uStack_370 = uStack_30;
      auStack_380 = auStack_40;
      auStack_390 = auStack_50;
      unnamed_function_7013(param1,auStack_390);
      uVar7 = auStack_238._4_4_;
      if (((int *)auStack_238._4_4_ != (int *)0x0) &&
         (iVar13 = *(int *)(auStack_238._4_4_ + 4), *(int *)(auStack_238._4_4_ + 4) = iVar13 + -1,
         iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_238._4_4_ + 8) * 4))(auStack_238._4_4_);
        iVar13 = *(int *)(uVar7 + 8);
        if ((iVar13 == 0) || (*(int *)(uVar7 + 8) = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
        }
      }
      piVar10 = uStack_240._4_4_;
      if ((uStack_240._4_4_ != (int *)0x0) &&
         (iVar13 = uStack_240._4_4_[1], uStack_240._4_4_[1] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_240._4_4_ + 8) * 4))(uStack_240._4_4_);
        iVar13 = piVar10[2];
        if ((iVar13 == 0) || (piVar10[2] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
        }
      }
      uVar7 = auStack_248._4_4_;
      if (((int *)auStack_248._4_4_ != (int *)0x0) &&
         (iVar13 = *(int *)(auStack_248._4_4_ + 4), *(int *)(auStack_248._4_4_ + 4) = iVar13 + -1,
         iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_248._4_4_ + 8) * 4))(auStack_248._4_4_);
        iVar13 = *(int *)(uVar7 + 8);
        if ((iVar13 == 0) || (*(int *)(uVar7 + 8) = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
        }
      }
      if (uStack_2d8 < 0) {
        unnamed_function_14769(pppuStack_2e0);
      }
      iVar12 = (int)*(char *)((int)param2 + 0xb);
      iVar13 = param2[1];
      if (-1 < iVar12) {
        iVar13 = iVar12;
      }
      uVar9 = iVar13 + 4;
      if (uVar9 < 0x7fffffef) {
        piVar10 = (int *)*param2;
        if (uVar9 < 0xb) {
          uStack_1e8 = CONCAT13((char)uVar9,(undefined3)uStack_1e8);
          ppppuVar6 = &pppuStack_1f0;
        }
        else {
          ppppuVar6 = (undefined4 ****)export::_Znwm((uVar9 & 0x7ffffff0) + 0x10);
          uStack_1e8 = (uVar9 & 0x7ffffff0) + 0x80000010;
          pppuStack_1f0 = ppppuVar6;
          uStack_1ec = uVar9;
        }
        if (iVar13 != 0) {
          if (-1 < iVar12) {
            piVar10 = param2;
          }
          memory_copy(0,0,iVar13,piVar10,ppppuVar6);
        }
        *(undefined1 *)((undefined4 *)(iVar13 + (int)ppppuVar6) + 1) = 0;
        *(undefined4 *)(iVar13 + (int)ppppuVar6) = 0x656d614e;
        uVar7 = unnamed_function_10371();
        auVar3._8_8_ = 0;
        auVar3._0_8_ = uStack_240;
        _auStack_248 = auVar3 << 0x40;
        auStack_258[8] = 3;
        auStack_258._0_4_ = 0x137620;
        puVar11 = (undefined4 *)export::_Znwm(0x18);
        *(undefined2 *)((int)puVar11 + 0x16) = 0xa00;
        *puVar11 = 0x174328;
        *(undefined8 *)(puVar11 + 1) = 0;
        *(undefined2 *)(puVar11 + 5) = uRam0013332d;
        *(undefined8 *)(puVar11 + 3) = uRam00133325;
        uStack_cc = 1;
        _auStack_238 = ZEXT816(0);
        uStack_240._0_4_ = puVar11 + 3;
        uStack_240._4_4_ = puVar11;
        puStack_d0 = auStack_258;
        uStack_398 = CONCAT44(1,puStack_d0);
        unnamed_function_5756(auStack_c8,&uStack_398);
        uStack_328 = 0;
        piStack_324 = (int *)0x0;
        auStack_338 = ZEXT816(0);
        uStack_340 = CONCAT31(uStack_340._1_3_,5);
        piStack_31c = (int *)export::_Znwm(0x18);
        piStack_31c[5] = 0;
        *piStack_31c = 0x174360;
        *(undefined1 (*) [16])(piStack_31c + 1) = ZEXT816(0);
        puStack_320 = piStack_31c + 3;
        uStack_3c0 = CONCAT44(uStack_33c,uStack_340);
        auStack_3b8 = auStack_338;
        auStack_3a8._4_4_ = piStack_324;
        auStack_3a8._0_4_ = uStack_328;
        auStack_3a8._8_4_ = puStack_320;
        auStack_3a8._12_4_ = piStack_31c;
        unnamed_function_11734(&pppuStack_2e0,&uStack_3c0,uVar7);
        aauStack_3e8[0]._4_4_ = uStack_2dc;
        aauStack_3e8[0]._0_4_ = pppuStack_2e0;
        aauStack_3e8[0]._8_4_ = uStack_2d8;
        aauStack_3e8[0]._12_4_ = uStack_2d4;
        unnamed_function_11734(auStack_a0,aauStack_3e8,auStack_c8);
        uStack_2c0 = 0;
        piStack_2bc = (int *)0x0;
        uStack_2d0 = 0;
        piStack_2cc = (int *)0x0;
        uStack_2c8 = 0;
        piStack_2c4 = (int *)0x0;
        pppuStack_2e0 = (undefined4 ****)0x0;
        uStack_2dc = 0;
        uStack_2d8 = 0;
        uStack_2d4 = 0;
        unnamed_function_11737(auStack_78,&pppuStack_1f0,param5,param7,auStack_a0,&pppuStack_2e0);
        uStack_3f0 = uStack_58;
        auStack_400 = auStack_68;
        auStack_410 = auStack_78;
        unnamed_function_7013(param1,auStack_410);
        piVar10 = piStack_2bc;
        if ((piStack_2bc != (int *)0x0) &&
           (iVar13 = piStack_2bc[1], piStack_2bc[1] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_2bc + 8) * 4))(piStack_2bc);
          iVar13 = piVar10[2];
          if ((iVar13 == 0) || (piVar10[2] = iVar13 + -1, iVar13 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        piVar10 = piStack_2c4;
        if ((piStack_2c4 != (int *)0x0) &&
           (iVar13 = piStack_2c4[1], piStack_2c4[1] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_2c4 + 8) * 4))(piStack_2c4);
          iVar13 = piVar10[2];
          if ((iVar13 == 0) || (piVar10[2] = iVar13 + -1, iVar13 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        piVar10 = piStack_2cc;
        if ((piStack_2cc != (int *)0x0) &&
           (iVar13 = piStack_2cc[1], piStack_2cc[1] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_2cc + 8) * 4))(piStack_2cc);
          iVar13 = piVar10[2];
          if ((iVar13 == 0) || (piVar10[2] = iVar13 + -1, iVar13 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        piVar10 = piStack_7c;
        if ((piStack_7c != (int *)0x0) &&
           (iVar13 = piStack_7c[1], piStack_7c[1] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
          iVar13 = piVar10[2];
          if ((iVar13 == 0) || (piVar10[2] = iVar13 + -1, iVar13 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        piVar10 = piStack_84;
        if ((piStack_84 != (int *)0x0) &&
           (iVar13 = piStack_84[1], piStack_84[1] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(piStack_84);
          iVar13 = piVar10[2];
          if ((iVar13 == 0) || (piVar10[2] = iVar13 + -1, iVar13 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        piVar10 = piStack_8c;
        if ((piStack_8c != (int *)0x0) &&
           (iVar13 = piStack_8c[1], piStack_8c[1] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(piStack_8c);
          iVar13 = piVar10[2];
          if ((iVar13 == 0) || (piVar10[2] = iVar13 + -1, iVar13 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        piVar10 = piStack_a4;
        if ((piStack_a4 != (int *)0x0) &&
           (iVar13 = piStack_a4[1], piStack_a4[1] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(piStack_a4);
          iVar13 = piVar10[2];
          if ((iVar13 == 0) || (piVar10[2] = iVar13 + -1, iVar13 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        piVar10 = piStack_ac;
        if ((piStack_ac != (int *)0x0) &&
           (iVar13 = piStack_ac[1], piStack_ac[1] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(piStack_ac);
          iVar13 = piVar10[2];
          if ((iVar13 == 0) || (piVar10[2] = iVar13 + -1, iVar13 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        piVar10 = piStack_b4;
        if ((piStack_b4 != (int *)0x0) &&
           (iVar13 = piStack_b4[1], piStack_b4[1] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 8) * 4))(piStack_b4);
          iVar13 = piVar10[2];
          if ((iVar13 == 0) || (piVar10[2] = iVar13 + -1, iVar13 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        piVar10 = uStack_230._4_4_;
        if ((uStack_230._4_4_ != (int *)0x0) &&
           (iVar13 = uStack_230._4_4_[1], uStack_230._4_4_[1] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_230._4_4_ + 8) * 4))(uStack_230._4_4_);
          iVar13 = piVar10[2];
          if ((iVar13 == 0) || (piVar10[2] = iVar13 + -1, iVar13 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        uVar7 = auStack_238._4_4_;
        if (((int *)auStack_238._4_4_ != (int *)0x0) &&
           (iVar13 = *(int *)(auStack_238._4_4_ + 4), *(int *)(auStack_238._4_4_ + 4) = iVar13 + -1,
           iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_238._4_4_ + 8) * 4))(auStack_238._4_4_);
          iVar13 = *(int *)(uVar7 + 8);
          if ((iVar13 == 0) || (*(int *)(uVar7 + 8) = iVar13 + -1, iVar13 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
          }
        }
        piVar10 = uStack_240._4_4_;
        if ((uStack_240._4_4_ != (int *)0x0) &&
           (iVar13 = uStack_240._4_4_[1], uStack_240._4_4_[1] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_240._4_4_ + 8) * 4))(uStack_240._4_4_);
          iVar13 = piVar10[2];
          if ((iVar13 == 0) || (piVar10[2] = iVar13 + -1, iVar13 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        if (uStack_1e8 < 0) {
          unnamed_function_14769(pppuStack_1f0);
        }
        iVar12 = (int)*(char *)((int)param2 + 0xb);
        iVar13 = param2[1];
        if (-1 < iVar12) {
          iVar13 = iVar12;
        }
        uVar9 = iVar13 + 5;
        if (uVar9 < 0x7fffffef) {
          piVar10 = (int *)*param2;
          if (uVar9 < 0xb) {
            uStack_1e8 = CONCAT13((char)uVar9,(undefined3)uStack_1e8);
            ppppuVar6 = &pppuStack_1f0;
          }
          else {
            ppppuVar6 = (undefined4 ****)export::_Znwm((uVar9 & 0x7ffffff0) + 0x10);
            uStack_1e8 = (uVar9 & 0x7ffffff0) + 0x80000010;
            pppuStack_1f0 = ppppuVar6;
            uStack_1ec = uVar9;
          }
          if (iVar13 != 0) {
            if (-1 < iVar12) {
              piVar10 = param2;
            }
            memory_copy(0,0,iVar13,piVar10,ppppuVar6);
          }
          puVar11 = (undefined4 *)(iVar13 + (int)ppppuVar6);
          *(undefined1 *)((int)puVar11 + 5) = 0;
          *(undefined1 *)(puVar11 + 1) = uRam001414c8;
          *puVar11 = uRam001414c4;
          auStack_280[0xb] = 3;
          auVar1 = auStack_280;
          auStack_280[2] = uRam001670a5;
          auStack_280._0_2_ = uRam001670a3;
          auStack_280._4_12_ = auVar1._4_12_;
          auStack_280[3] = 0;
          uVar7 = unnamed_function_10371();
          auVar4._8_8_ = 0;
          auVar4._0_8_ = uStack_240;
          _auStack_248 = auVar4 << 0x40;
          auStack_258[8] = 3;
          auStack_258._0_4_ = 0x137620;
          puVar11 = (undefined4 *)export::_Znwm(0x18);
          *puVar11 = 0x174328;
          *(undefined8 *)(puVar11 + 1) = 0;
          puVar8 = (undefined8 *)export::_Znwm(0x10);
          *(undefined8 *)(puVar11 + 4) = 0x800000100000000b;
          puVar11[3] = puVar8;
          *(undefined1 *)((int)puVar8 + 0xb) = 0;
          *(undefined4 *)((int)puVar8 + 7) = uRam00132e9a;
          *puVar8 = CONCAT17((undefined1)uRam00132e9a,uRam00132e93);
          uStack_fc = 1;
          uStack_240._0_4_ = puVar11 + 3;
          uStack_240._4_4_ = puVar11;
          _auStack_238 = ZEXT816(0);
          puStack_100 = auStack_258;
          uStack_418 = CONCAT44(1,puStack_100);
          unnamed_function_5756(auStack_c8,&uStack_418);
          uStack_328 = 0;
          piStack_324 = (int *)0x0;
          auStack_338 = ZEXT816(0);
          uStack_340 = CONCAT31(uStack_340._1_3_,5);
          piStack_31c = (int *)export::_Znwm(0x18);
          piStack_31c[5] = 0;
          *piStack_31c = 0x174360;
          *(undefined1 (*) [16])(piStack_31c + 1) = ZEXT816(0);
          puStack_320 = piStack_31c + 3;
          uStack_440 = CONCAT44(uStack_33c,uStack_340);
          auStack_438 = auStack_338;
          auStack_428._4_4_ = piStack_324;
          auStack_428._0_4_ = uStack_328;
          auStack_428._8_4_ = puStack_320;
          auStack_428._12_4_ = piStack_31c;
          unnamed_function_11734(&pppuStack_2e0,&uStack_440,uVar7);
          uStack_448 = CONCAT44(piStack_2bc,uStack_2c0);
          auStack_458._4_4_ = piStack_2cc;
          auStack_458._0_4_ = uStack_2d0;
          auStack_458._8_4_ = uStack_2c8;
          auStack_458._12_4_ = piStack_2c4;
          auStack_468._4_4_ = uStack_2dc;
          auStack_468._0_4_ = pppuStack_2e0;
          auStack_468._8_4_ = uStack_2d8;
          auStack_468._12_4_ = uStack_2d4;
          unnamed_function_11734(auStack_a0,auStack_468,auStack_c8);
          uStack_2c0 = 0;
          piStack_2bc = (int *)0x0;
          uStack_2d0 = 0;
          piStack_2cc = (int *)0x0;
          uStack_2c8 = 0;
          piStack_2c4 = (int *)0x0;
          pppuStack_2e0 = (undefined4 ****)0x0;
          uStack_2dc = 0;
          uStack_2d8 = 0;
          uStack_2d4 = 0;
          unnamed_function_11737
                    (auStack_f8,&pppuStack_1f0,param6,auStack_280,auStack_a0,&pppuStack_2e0);
          uStack_470 = uStack_d8;
          auStack_480 = auStack_e8;
          auStack_490 = auStack_f8;
          unnamed_function_7013(param1,auStack_490);
          piVar10 = piStack_2bc;
          if ((piStack_2bc != (int *)0x0) &&
             (iVar13 = piStack_2bc[1], piStack_2bc[1] = iVar13 + -1, iVar13 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_2bc + 8) * 4))(piStack_2bc);
            iVar13 = piVar10[2];
            if ((iVar13 == 0) || (piVar10[2] = iVar13 + -1, iVar13 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
            }
          }
          piVar10 = piStack_2c4;
          if ((piStack_2c4 != (int *)0x0) &&
             (iVar13 = piStack_2c4[1], piStack_2c4[1] = iVar13 + -1, iVar13 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_2c4 + 8) * 4))(piStack_2c4);
            iVar13 = piVar10[2];
            if ((iVar13 == 0) || (piVar10[2] = iVar13 + -1, iVar13 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
            }
          }
          piVar10 = piStack_2cc;
          if ((piStack_2cc != (int *)0x0) &&
             (iVar13 = piStack_2cc[1], piStack_2cc[1] = iVar13 + -1, iVar13 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_2cc + 8) * 4))(piStack_2cc);
            iVar13 = piVar10[2];
            if ((iVar13 == 0) || (piVar10[2] = iVar13 + -1, iVar13 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
            }
          }
          piVar10 = piStack_7c;
          if ((piStack_7c != (int *)0x0) &&
             (iVar13 = piStack_7c[1], piStack_7c[1] = iVar13 + -1, iVar13 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
            iVar13 = piVar10[2];
            if ((iVar13 == 0) || (piVar10[2] = iVar13 + -1, iVar13 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
            }
          }
          piVar10 = piStack_84;
          if ((piStack_84 != (int *)0x0) &&
             (iVar13 = piStack_84[1], piStack_84[1] = iVar13 + -1, iVar13 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(piStack_84);
            iVar13 = piVar10[2];
            if ((iVar13 == 0) || (piVar10[2] = iVar13 + -1, iVar13 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
            }
          }
          piVar10 = piStack_8c;
          if ((piStack_8c != (int *)0x0) &&
             (iVar13 = piStack_8c[1], piStack_8c[1] = iVar13 + -1, iVar13 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(piStack_8c);
            iVar13 = piVar10[2];
            if ((iVar13 == 0) || (piVar10[2] = iVar13 + -1, iVar13 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
            }
          }
          piVar10 = piStack_a4;
          if ((piStack_a4 != (int *)0x0) &&
             (iVar13 = piStack_a4[1], piStack_a4[1] = iVar13 + -1, iVar13 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(piStack_a4);
            iVar13 = piVar10[2];
            if ((iVar13 == 0) || (piVar10[2] = iVar13 + -1, iVar13 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
            }
          }
          piVar10 = piStack_ac;
          if ((piStack_ac != (int *)0x0) &&
             (iVar13 = piStack_ac[1], piStack_ac[1] = iVar13 + -1, iVar13 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(piStack_ac);
            iVar13 = piVar10[2];
            if ((iVar13 == 0) || (piVar10[2] = iVar13 + -1, iVar13 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
            }
          }
          piVar10 = piStack_b4;
          if ((piStack_b4 != (int *)0x0) &&
             (iVar13 = piStack_b4[1], piStack_b4[1] = iVar13 + -1, iVar13 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 8) * 4))(piStack_b4);
            iVar13 = piVar10[2];
            if ((iVar13 == 0) || (piVar10[2] = iVar13 + -1, iVar13 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
            }
          }
          piVar10 = uStack_230._4_4_;
          if ((uStack_230._4_4_ != (int *)0x0) &&
             (iVar13 = uStack_230._4_4_[1], uStack_230._4_4_[1] = iVar13 + -1, iVar13 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*uStack_230._4_4_ + 8) * 4))(uStack_230._4_4_);
            iVar13 = piVar10[2];
            if ((iVar13 == 0) || (piVar10[2] = iVar13 + -1, iVar13 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
            }
          }
          uVar7 = auStack_238._4_4_;
          if (((int *)auStack_238._4_4_ != (int *)0x0) &&
             (iVar13 = *(int *)(auStack_238._4_4_ + 4),
             *(int *)(auStack_238._4_4_ + 4) = iVar13 + -1, iVar13 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_238._4_4_ + 8) * 4))
                      (auStack_238._4_4_);
            iVar13 = *(int *)(uVar7 + 8);
            if ((iVar13 == 0) || (*(int *)(uVar7 + 8) = iVar13 + -1, iVar13 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
            }
          }
          piVar10 = uStack_240._4_4_;
          if ((uStack_240._4_4_ != (int *)0x0) &&
             (iVar13 = uStack_240._4_4_[1], uStack_240._4_4_[1] = iVar13 + -1, iVar13 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*uStack_240._4_4_ + 8) * 4))(uStack_240._4_4_);
            iVar13 = piVar10[2];
            if ((iVar13 == 0) || (piVar10[2] = iVar13 + -1, iVar13 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
            }
          }
          if (auStack_280[0xb] < '\0') {
            unnamed_function_14769(auStack_280._0_4_);
          }
          if (uStack_1e8 < 0) {
            unnamed_function_14769(pppuStack_1f0);
          }
          iVar12 = (int)*(char *)((int)param2 + 0xb);
          iVar13 = param2[1];
          if (-1 < iVar12) {
            iVar13 = iVar12;
          }
          uVar9 = iVar13 + 4;
          if (uVar9 < 0x7fffffef) {
            piVar10 = (int *)*param2;
            if (uVar9 < 0xb) {
              uStack_12c = CONCAT13((char)uVar9,(undefined3)uStack_12c);
              ppppuVar6 = &pppuStack_134;
            }
            else {
              ppppuVar6 = (undefined4 ****)export::_Znwm((uVar9 & 0x7ffffff0) + 0x10);
              uStack_12c = (uVar9 & 0x7ffffff0) + 0x80000010;
              pppuStack_134 = ppppuVar6;
              uStack_130 = uVar9;
            }
            if (-1 < iVar12) {
              piVar10 = param2;
            }
            if (iVar13 != 0) {
              memory_copy(0,0,iVar13,piVar10,ppppuVar6);
            }
            *(undefined1 *)((undefined4 *)(iVar13 + (int)ppppuVar6) + 1) = 0;
            *(undefined4 *)(iVar13 + (int)ppppuVar6) = 0x70696c43;
            uStack_148 = 0;
            adStack_1b8[0] = *param4;
            dStack_150 = param6[1];
            dStack_1a0 = param6[3];
            dStack_158 = adStack_1b8[0];
            dStack_140 = dStack_1a0;
            if (uVar9 < 0xb) {
              uStack_18c = CONCAT13((char)uVar9,(undefined3)uStack_18c);
              ppppuVar6 = &pppuStack_194;
            }
            else {
              ppppuVar6 = (undefined4 ****)export::_Znwm((uVar9 & 0x7ffffff0) + 0x10);
              uStack_18c = (uVar9 & 0x7ffffff0) + 0x80000010;
              pppuStack_194 = ppppuVar6;
              uStack_190 = uVar9;
            }
            if (iVar13 != 0) {
              memory_copy(0,0,iVar13,piVar10,ppppuVar6);
            }
            *(undefined4 *)((int)ppppuVar6 + iVar13) = 0x6b726144;
            *(undefined1 *)((undefined4 *)((int)ppppuVar6 + iVar13) + 1) = 0;
            adStack_1b8[1] = 0.0;
            adStack_1b8[2] = param6[2];
            adStack_1b8[0] = *param6 - adStack_1b8[0];
            cStack_1b9 = '\x03';
            uStack_1c4 = (uint)CONCAT12(uRam001670a5,uRam001670a3);
            uVar7 = unnamed_function_10371();
            auVar5._8_8_ = 0;
            auVar5._0_8_ = uStack_240;
            _auStack_248 = auVar5 << 0x40;
            auStack_258[8] = 3;
            auStack_258._0_4_ = 0x137620;
            puVar11 = (undefined4 *)export::_Znwm(0x18);
            *puVar11 = 0x174328;
            *(undefined8 *)(puVar11 + 1) = 0;
            puVar8 = (undefined8 *)export::_Znwm(0x10);
            *(undefined8 *)(puVar11 + 4) = 0x800000100000000b;
            puVar11[3] = puVar8;
            *(undefined1 *)((int)puVar8 + 0xb) = 0;
            *puVar8 = CONCAT17((undefined1)uRam00132e9a,uRam00132e93);
            *(undefined4 *)((int)puVar8 + 7) = uRam00132e9a;
            uStack_240._0_4_ = puVar11 + 3;
            uStack_240._4_4_ = puVar11;
            _auStack_238 = ZEXT816(0);
            uStack_218 = 0;
            uStack_220 = 3;
            uStack_228 = 0x137288;
            piStack_20c = (int *)export::_Znwm(0x18);
            *(undefined2 *)((int)piStack_20c + 0x16) = 0xa00;
            *piStack_20c = 0x174328;
            piStack_20c[1] = 0;
            piStack_20c[2] = 0;
            *(undefined2 *)(piStack_20c + 5) = uRam0016c4ce;
            *(undefined8 *)(piStack_20c + 3) = uRam0016c4c6;
            uStack_1f4 = 2;
            _auStack_208 = ZEXT816(0);
            piStack_210 = piStack_20c + 3;
            puStack_1f8 = auStack_258;
            uStack_498 = CONCAT44(2,puStack_1f8);
            unnamed_function_5756(&pppuStack_1f0,&uStack_498);
            uStack_328 = 0;
            piStack_324 = (int *)0x0;
            auStack_338 = ZEXT816(0);
            uStack_340 = CONCAT31(uStack_340._1_3_,5);
            piStack_31c = (int *)export::_Znwm(0x18);
            piStack_31c[5] = 0;
            *piStack_31c = 0x174360;
            *(undefined1 (*) [16])(piStack_31c + 1) = ZEXT816(0);
            puStack_320 = piStack_31c + 3;
            uStack_4c0 = CONCAT44(uStack_33c,uStack_340);
            auStack_4b8 = auStack_338;
            auStack_4a8._4_4_ = piStack_324;
            auStack_4a8._0_4_ = uStack_328;
            auStack_4a8._8_4_ = puStack_320;
            auStack_4a8._12_4_ = piStack_31c;
            unnamed_function_11734(&pppuStack_2e0,&uStack_4c0,uVar7);
            uStack_4c8 = CONCAT44(piStack_2bc,uStack_2c0);
            auStack_4d8._4_4_ = piStack_2cc;
            auStack_4d8._0_4_ = uStack_2d0;
            auStack_4d8._8_4_ = uStack_2c8;
            auStack_4d8._12_4_ = piStack_2c4;
            auStack_4e8._4_4_ = uStack_2dc;
            auStack_4e8._0_4_ = pppuStack_2e0;
            auStack_4e8._8_4_ = uStack_2d8;
            auStack_4e8._12_4_ = uStack_2d4;
            unnamed_function_11734(auStack_c8,auStack_4e8,&pppuStack_1f0);
            uStack_260 = 0;
            _auStack_270 = ZEXT816(0);
            auStack_280 = ZEXT816(0);
            unnamed_function_11737
                      (auStack_a0,&pppuStack_194,adStack_1b8,&uStack_1c4,auStack_c8,auStack_280);
            uStack_184 = 1;
            uStack_4f0 = CONCAT44(1,auStack_a0);
            puStack_188 = auStack_a0;
            unnamed_function_5755(auStack_180,&uStack_4f0);
            uStack_30c = 1;
            puStack_310 = &uStack_340;
            uStack_4f8 = CONCAT44(1,puStack_310);
            uStack_328 = 0;
            piStack_324 = (int *)0x0;
            auStack_338._8_8_ = 0x3ff0000000000000;
            auStack_338[0] = 1;
            uStack_340 = 0x138c4c;
            puStack_320 = (undefined4 *)0x0;
            piStack_31c = (int *)0x0;
            uStack_318 = 0;
            piStack_314 = (int *)0x0;
            unnamed_function_5756(auStack_308,&uStack_4f8);
            uStack_2b8 = uStack_2e8;
            uStack_2ac = 1;
            pppuStack_2e0 = (undefined4 ***)0x143d1f;
            uStack_2d8 = auStack_308._0_4_;
            uStack_2d4 = auStack_308._4_4_;
            uStack_2d0 = auStack_308._8_4_;
            piStack_2cc = auStack_308._12_4_;
            uStack_2c8 = auStack_2f8._0_4_;
            piStack_2c4 = auStack_2f8._4_4_;
            uStack_2c0 = auStack_2f8._8_4_;
            piStack_2bc = auStack_2f8._12_4_;
            uStack_2e8 = 0;
            uStack_500 = CONCAT44(1,&pppuStack_2e0);
            _auStack_2f8 = ZEXT816(0);
            pppuStack_2b0 = &pppuStack_2e0;
            unnamed_function_5756(auStack_2a8,&uStack_500);
            uStack_508 = uStack_160;
            auStack_518 = auStack_170;
            auStack_528 = auStack_180;
            unnamed_function_11735(auStack_128,&pppuStack_134,&dStack_158,auStack_528,auStack_2a8);
            uStack_530 = uStack_108;
            auStack_540 = auStack_118;
            auStack_550 = auStack_128;
            unnamed_function_7013(param1,auStack_550);
            if ((piStack_284 != (int *)0x0) &&
               (iVar13 = piStack_284[1], piStack_284[1] = iVar13 + -1, iVar13 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_284 + 8) * 4))(piStack_284);
              iVar13 = piStack_284[2];
              if ((iVar13 == 0) || (piStack_284[2] = iVar13 + -1, iVar13 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piStack_284 + 0x10) * 4))(piStack_284);
              }
            }
            if ((piStack_28c != (int *)0x0) &&
               (iVar13 = piStack_28c[1], piStack_28c[1] = iVar13 + -1, iVar13 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_28c + 8) * 4))(piStack_28c);
              iVar13 = piStack_28c[2];
              if ((iVar13 == 0) || (piStack_28c[2] = iVar13 + -1, iVar13 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piStack_28c + 0x10) * 4))(piStack_28c);
              }
            }
            if ((piStack_294 != (int *)0x0) &&
               (iVar13 = piStack_294[1], piStack_294[1] = iVar13 + -1, iVar13 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_294 + 8) * 4))(piStack_294);
              iVar13 = piStack_294[2];
              if ((iVar13 == 0) || (piStack_294[2] = iVar13 + -1, iVar13 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piStack_294 + 0x10) * 4))(piStack_294);
              }
            }
            piVar10 = uStack_2b8._4_4_;
            if ((uStack_2b8._4_4_ != (int *)0x0) &&
               (iVar13 = uStack_2b8._4_4_[1], uStack_2b8._4_4_[1] = iVar13 + -1, iVar13 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*uStack_2b8._4_4_ + 8) * 4))(uStack_2b8._4_4_);
              iVar13 = piVar10[2];
              if ((iVar13 == 0) || (piVar10[2] = iVar13 + -1, iVar13 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
              }
            }
            piVar10 = piStack_2bc;
            if ((piStack_2bc != (int *)0x0) &&
               (iVar13 = piStack_2bc[1], piStack_2bc[1] = iVar13 + -1, iVar13 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_2bc + 8) * 4))(piStack_2bc);
              iVar13 = piVar10[2];
              if ((iVar13 == 0) || (piVar10[2] = iVar13 + -1, iVar13 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
              }
            }
            piVar10 = piStack_2c4;
            if ((piStack_2c4 != (int *)0x0) &&
               (iVar13 = piStack_2c4[1], piStack_2c4[1] = iVar13 + -1, iVar13 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_2c4 + 8) * 4))(piStack_2c4);
              iVar13 = piVar10[2];
              if ((iVar13 == 0) || (piVar10[2] = iVar13 + -1, iVar13 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
              }
            }
            piVar10 = uStack_2e8._4_4_;
            if ((uStack_2e8._4_4_ != (int *)0x0) &&
               (iVar13 = uStack_2e8._4_4_[1], uStack_2e8._4_4_[1] = iVar13 + -1, iVar13 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*uStack_2e8._4_4_ + 8) * 4))(uStack_2e8._4_4_);
              iVar13 = piVar10[2];
              if ((iVar13 == 0) || (piVar10[2] = iVar13 + -1, iVar13 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
              }
            }
            piVar10 = piStack_2ec;
            if ((piStack_2ec != (int *)0x0) &&
               (iVar13 = piStack_2ec[1], piStack_2ec[1] = iVar13 + -1, iVar13 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_2ec + 8) * 4))(piStack_2ec);
              iVar13 = piVar10[2];
              if ((iVar13 == 0) || (piVar10[2] = iVar13 + -1, iVar13 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
              }
            }
            uVar7 = auStack_2f8._4_4_;
            if (((int *)auStack_2f8._4_4_ != (int *)0x0) &&
               (iVar13 = *(int *)(auStack_2f8._4_4_ + 4),
               *(int *)(auStack_2f8._4_4_ + 4) = iVar13 + -1, iVar13 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*(int *)auStack_2f8._4_4_ + 8) * 4))
                        (auStack_2f8._4_4_);
              iVar13 = *(int *)(uVar7 + 8);
              if ((iVar13 == 0) || (*(int *)(uVar7 + 8) = iVar13 + -1, iVar13 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
              }
            }
            piVar10 = piStack_314;
            if ((piStack_314 != (int *)0x0) &&
               (iVar13 = piStack_314[1], piStack_314[1] = iVar13 + -1, iVar13 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_314 + 8) * 4))(piStack_314);
              iVar13 = piVar10[2];
              if ((iVar13 == 0) || (piVar10[2] = iVar13 + -1, iVar13 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
              }
            }
            piVar10 = piStack_31c;
            if ((piStack_31c != (int *)0x0) &&
               (iVar13 = piStack_31c[1], piStack_31c[1] = iVar13 + -1, iVar13 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_31c + 8) * 4))(piStack_31c);
              iVar13 = piVar10[2];
              if ((iVar13 == 0) || (piVar10[2] = iVar13 + -1, iVar13 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
              }
            }
            piVar10 = piStack_324;
            if ((piStack_324 != (int *)0x0) &&
               (iVar13 = piStack_324[1], piStack_324[1] = iVar13 + -1, iVar13 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_324 + 8) * 4))(piStack_324);
              iVar13 = piVar10[2];
              if ((iVar13 == 0) || (piVar10[2] = iVar13 + -1, iVar13 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
              }
            }
            if ((piStack_7c != (int *)0x0) &&
               (iVar13 = piStack_7c[1], piStack_7c[1] = iVar13 + -1, iVar13 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
              iVar13 = piStack_7c[2];
              if ((iVar13 == 0) || (piStack_7c[2] = iVar13 + -1, iVar13 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piStack_7c + 0x10) * 4))(piStack_7c);
              }
            }
            if ((piStack_84 != (int *)0x0) &&
               (iVar13 = piStack_84[1], piStack_84[1] = iVar13 + -1, iVar13 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(piStack_84);
              iVar13 = piStack_84[2];
              if ((iVar13 == 0) || (piStack_84[2] = iVar13 + -1, iVar13 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piStack_84 + 0x10) * 4))(piStack_84);
              }
            }
            if ((piStack_8c != (int *)0x0) &&
               (iVar13 = piStack_8c[1], piStack_8c[1] = iVar13 + -1, iVar13 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(piStack_8c);
              iVar13 = piStack_8c[2];
              if ((iVar13 == 0) || (piStack_8c[2] = iVar13 + -1, iVar13 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piStack_8c + 0x10) * 4))(piStack_8c);
              }
            }
            piVar10 = uStack_260._4_4_;
            if ((uStack_260._4_4_ != (int *)0x0) &&
               (iVar13 = uStack_260._4_4_[1], uStack_260._4_4_[1] = iVar13 + -1, iVar13 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*uStack_260._4_4_ + 8) * 4))(uStack_260._4_4_);
              iVar13 = piVar10[2];
              if ((iVar13 == 0) || (piVar10[2] = iVar13 + -1, iVar13 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
              }
            }
            piVar10 = piStack_264;
            if ((piStack_264 != (int *)0x0) &&
               (iVar13 = piStack_264[1], piStack_264[1] = iVar13 + -1, iVar13 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_264 + 8) * 4))(piStack_264);
              iVar13 = piVar10[2];
              if ((iVar13 == 0) || (piVar10[2] = iVar13 + -1, iVar13 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
              }
            }
            uVar7 = auStack_270._4_4_;
            if (((int *)auStack_270._4_4_ != (int *)0x0) &&
               (iVar13 = *(int *)(auStack_270._4_4_ + 4),
               *(int *)(auStack_270._4_4_ + 4) = iVar13 + -1, iVar13 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*(int *)auStack_270._4_4_ + 8) * 4))
                        (auStack_270._4_4_);
              iVar13 = *(int *)(uVar7 + 8);
              if ((iVar13 == 0) || (*(int *)(uVar7 + 8) = iVar13 + -1, iVar13 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
              }
            }
            if ((piStack_a4 != (int *)0x0) &&
               (iVar13 = piStack_a4[1], piStack_a4[1] = iVar13 + -1, iVar13 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(piStack_a4);
              iVar13 = piStack_a4[2];
              if ((iVar13 == 0) || (piStack_a4[2] = iVar13 + -1, iVar13 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 0x10) * 4))(piStack_a4);
              }
            }
            if ((piStack_ac != (int *)0x0) &&
               (iVar13 = piStack_ac[1], piStack_ac[1] = iVar13 + -1, iVar13 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(piStack_ac);
              iVar13 = piStack_ac[2];
              if ((iVar13 == 0) || (piStack_ac[2] = iVar13 + -1, iVar13 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piStack_ac + 0x10) * 4))(piStack_ac);
              }
            }
            if ((piStack_b4 != (int *)0x0) &&
               (iVar13 = piStack_b4[1], piStack_b4[1] = iVar13 + -1, iVar13 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 8) * 4))(piStack_b4);
              iVar13 = piStack_b4[2];
              if ((iVar13 == 0) || (piStack_b4[2] = iVar13 + -1, iVar13 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 0x10) * 4))(piStack_b4);
              }
            }
            if ((piStack_1cc != (int *)0x0) &&
               (iVar13 = piStack_1cc[1], piStack_1cc[1] = iVar13 + -1, iVar13 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_1cc + 8) * 4))(piStack_1cc);
              iVar13 = piStack_1cc[2];
              if ((iVar13 == 0) || (piStack_1cc[2] = iVar13 + -1, iVar13 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piStack_1cc + 0x10) * 4))(piStack_1cc);
              }
            }
            if ((piStack_1d4 != (int *)0x0) &&
               (iVar13 = piStack_1d4[1], piStack_1d4[1] = iVar13 + -1, iVar13 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_1d4 + 8) * 4))(piStack_1d4);
              iVar13 = piStack_1d4[2];
              if ((iVar13 == 0) || (piStack_1d4[2] = iVar13 + -1, iVar13 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piStack_1d4 + 0x10) * 4))(piStack_1d4);
              }
            }
            if ((piStack_1dc != (int *)0x0) &&
               (iVar13 = piStack_1dc[1], piStack_1dc[1] = iVar13 + -1, iVar13 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_1dc + 8) * 4))(piStack_1dc);
              iVar13 = piStack_1dc[2];
              if ((iVar13 == 0) || (piStack_1dc[2] = iVar13 + -1, iVar13 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piStack_1dc + 0x10) * 4))(piStack_1dc);
              }
            }
            piVar10 = piStack_1fc;
            if ((piStack_1fc != (int *)0x0) &&
               (iVar13 = piStack_1fc[1], piStack_1fc[1] = iVar13 + -1, iVar13 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_1fc + 8) * 4))(piStack_1fc);
              iVar13 = piVar10[2];
              if ((iVar13 == 0) || (piVar10[2] = iVar13 + -1, iVar13 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
              }
            }
            uVar7 = auStack_208._4_4_;
            if (((int *)auStack_208._4_4_ != (int *)0x0) &&
               (iVar13 = *(int *)(auStack_208._4_4_ + 4),
               *(int *)(auStack_208._4_4_ + 4) = iVar13 + -1, iVar13 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*(int *)auStack_208._4_4_ + 8) * 4))
                        (auStack_208._4_4_);
              iVar13 = *(int *)(uVar7 + 8);
              if ((iVar13 == 0) || (*(int *)(uVar7 + 8) = iVar13 + -1, iVar13 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
              }
            }
            piVar10 = piStack_20c;
            if ((piStack_20c != (int *)0x0) &&
               (iVar13 = piStack_20c[1], piStack_20c[1] = iVar13 + -1, iVar13 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_20c + 8) * 4))(piStack_20c);
              iVar13 = piVar10[2];
              if ((iVar13 == 0) || (piVar10[2] = iVar13 + -1, iVar13 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
              }
            }
            piVar10 = uStack_230._4_4_;
            if ((uStack_230._4_4_ != (int *)0x0) &&
               (iVar13 = uStack_230._4_4_[1], uStack_230._4_4_[1] = iVar13 + -1, iVar13 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*uStack_230._4_4_ + 8) * 4))(uStack_230._4_4_);
              iVar13 = piVar10[2];
              if ((iVar13 == 0) || (piVar10[2] = iVar13 + -1, iVar13 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
              }
            }
            uVar7 = auStack_238._4_4_;
            if (((int *)auStack_238._4_4_ != (int *)0x0) &&
               (iVar13 = *(int *)(auStack_238._4_4_ + 4),
               *(int *)(auStack_238._4_4_ + 4) = iVar13 + -1, iVar13 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*(int *)auStack_238._4_4_ + 8) * 4))
                        (auStack_238._4_4_);
              iVar13 = *(int *)(uVar7 + 8);
              if ((iVar13 == 0) || (*(int *)(uVar7 + 8) = iVar13 + -1, iVar13 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
              }
            }
            piVar10 = uStack_240._4_4_;
            if ((uStack_240._4_4_ != (int *)0x0) &&
               (iVar13 = uStack_240._4_4_[1], uStack_240._4_4_[1] = iVar13 + -1, iVar13 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*uStack_240._4_4_ + 8) * 4))(uStack_240._4_4_);
              iVar13 = piVar10[2];
              if ((iVar13 == 0) || (piVar10[2] = iVar13 + -1, iVar13 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
              }
            }
            if (cStack_1b9 < '\0') {
              unnamed_function_14769(uStack_1c4);
            }
            if (uStack_18c < 0) {
              unnamed_function_14769(pppuStack_194);
            }
            if (uStack_12c < 0) {
              unnamed_function_14769(pppuStack_134);
            }
            return;
          }
        }
      }
    }
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F9390   WASM index 9390  Address 0x80926edc */

void unnamed_function_9390(undefined4 param1,undefined4 param2)

{
  if ((iRam001f541c != 0) && (*(int *)(iRam001f541c + 0x214) != 0)) {
    unnamed_function_14313(*(int *)(iRam001f541c + 0x214));
  }
  return;
}



/* F9391   WASM index 9391  Address 0x80926eff */

void unnamed_function_9391(int *param1,int param2)

{
  int iVar1;
  int *piVar2;
  
  if (*(int *)(param2 + 0x18) == 0) {
    piVar2 = (int *)*param1;
    iVar1 = unnamed_function_5754(*(int *)(*piVar2 + 0x84) + 8);
    if ((iVar1 == 0) && ((char)piVar2[1] == '\0')) {
      *(undefined1 *)((int)piVar2 + 0xd) = 1;
      *(undefined8 *)(piVar2 + 4) = *(undefined8 *)(param2 + 0x20);
    }
  }
  return;
}



/* F9392   WASM index 9392  Address 0x80926f3a */

void unnamed_function_9392(int *param1,int param2)

{
  int iVar1;
  
  iVar1 = *param1;
  if (*(char *)(iVar1 + 0xd) == '\x01') {
    unnamed_function_9929
              (*(undefined4 *)(iVar1 + 0x58),*(double *)(param2 + 0x20) - *(double *)(iVar1 + 0x10))
    ;
    *(undefined8 *)(iVar1 + 0x10) = *(undefined8 *)(param2 + 0x20);
  }
  return;
}



/* F9393   WASM index 9393  Address 0x80926f6a */

void unnamed_function_9393(int *param1,undefined4 param2)

{
  *(undefined1 *)(*param1 + 0xd) = 0;
  return;
}



/* F9394   WASM index 9394  Address 0x80926f78 */

int unnamed_function_9394(int param1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = *(int **)(param1 + 0x6c);
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  iVar3 = *(int *)(param1 + 100);
  *(undefined4 *)(param1 + 100) = 0;
  if (iVar3 != 0) {
    uVar1 = unnamed_function_10166(iVar3);
    unnamed_function_14769(uVar1);
  }
  iVar3 = *(int *)(param1 + 0x60);
  *(undefined4 *)(param1 + 0x60) = 0;
  if (iVar3 != 0) {
    uVar1 = unnamed_function_10159(iVar3);
    unnamed_function_14769(uVar1);
  }
  iVar3 = *(int *)(param1 + 0x5c);
  *(undefined4 *)(param1 + 0x5c) = 0;
  if (iVar3 != 0) {
    uVar1 = unnamed_function_12211(iVar3);
    unnamed_function_14769(uVar1);
  }
  iVar3 = *(int *)(param1 + 0x58);
  *(undefined4 *)(param1 + 0x58) = 0;
  if (iVar3 != 0) {
    uVar1 = unnamed_function_9923(iVar3);
    unnamed_function_14769(uVar1);
  }
  unnamed_function_12905(param1 + 0x3c);
  return param1;
}



/* F9395   WASM index 9395  Address 0x8092704a */

void unnamed_function_9395(int param1,uint param2)

{
  undefined4 param2_00;
  uint param2_01;
  int *piVar1;
  int iVar2;
  undefined4 auStack_f4 [2];
  undefined4 uStack_ec;
  int iStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_dc;
  int iStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_cc;
  int iStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_bc;
  int iStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_ac;
  int iStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_9c;
  int iStack_98;
  undefined4 uStack_94;
  undefined4 uStack_8c;
  int iStack_88;
  undefined4 uStack_84;
  undefined4 uStack_7c;
  int iStack_78;
  undefined4 uStack_74;
  undefined4 uStack_6c;
  int iStack_68;
  undefined4 uStack_64;
  undefined4 uStack_5c;
  int iStack_58;
  undefined4 uStack_54;
  undefined4 uStack_4c;
  int iStack_48;
  undefined4 uStack_44;
  undefined4 uStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  undefined4 uStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  undefined4 uStack_1c;
  int iStack_18;
  undefined1 (*pauStack_14) [16];
  longlong lStack_10;
  undefined8 uStack_8;
  
  param2_01 = param2 & (*(byte *)(param1 + 4) ^ 1);
  if ((param2_01 == 1) && (*(int *)(param1 + 0x68) == 0)) {
    if (iRam001f541c == 0) {
      return;
    }
    param2_00 = unnamed_function_11163();
    pauStack_14 = (undefined1 (*) [16])export::_Znwm(0x20);
    pauStack_14[1][0] = 0;
    *pauStack_14 = auRam00131474;
    lStack_10 = -0x7fffffdffffffff0;
    iStack_18 = 0x1743cc;
    uStack_1c = 0x25b3;
    iStack_28 = 0x1743cc;
    uStack_2c = 0x25b4;
    iStack_38 = 0x1743cc;
    uStack_3c = 0x15db;
    iStack_48 = 0x1743cc;
    uStack_4c = 0x25b5;
    iStack_58 = 0x1743cc;
    uStack_5c = 0x22a5;
    iStack_68 = 0x1743cc;
    uStack_6c = 0x25b7;
    iStack_78 = 0x1743cc;
    uStack_7c = 0x2868;
    iStack_88 = 0x1743cc;
    uStack_8c = 0x25b9;
    iStack_98 = 0x1c9c54;
    uStack_9c = 0x2869;
    iStack_a8 = 0x1743cc;
    uStack_ac = 0x25bb;
    iStack_b8 = 0x1743cc;
    uStack_bc = 0x25bc;
    iStack_c8 = 0x1743cc;
    uStack_cc = 0x25bd;
    iStack_d8 = 0x1743cc;
    uStack_dc = 0x25be;
    iStack_e8 = 0x1743cc;
    uStack_ec = 0x25bf;
    unnamed_function_11160(&uStack_8,param2_00,0xc,&pauStack_14,auStack_f4);
    piVar1 = *(int **)(param1 + 0x6c);
    *(undefined8 *)(param1 + 0x68) = uStack_8;
    uStack_8 = 0;
    if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = uStack_8._4_4_;
    if ((uStack_8._4_4_ != (int *)0x0) &&
       (iVar2 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uStack_8._4_4_);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    if (*(uint *)(iStack_18 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_18 + 4) * 4))(uStack_24);
    }
    if (*(uint *)(iStack_28 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_28 + 4) * 4))(uStack_34);
    }
    if (*(uint *)(iStack_38 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_38 + 4) * 4))(uStack_44);
    }
    if (*(uint *)(iStack_48 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_48 + 4) * 4))(uStack_54);
    }
    if (*(uint *)(iStack_58 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_58 + 4) * 4))(uStack_64);
    }
    if (*(uint *)(iStack_68 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_68 + 4) * 4))(uStack_74);
    }
    if (*(uint *)(iStack_78 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_78 + 4) * 4))(uStack_84);
    }
    if (*(uint *)(iStack_88 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_88 + 4) * 4))(uStack_94);
    }
    if (*(uint *)(iStack_98 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_98 + 4) * 4))(uStack_a4);
    }
    if (*(uint *)(iStack_a8 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_a8 + 4) * 4))(uStack_b4);
    }
    if (*(uint *)(iStack_b8 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_b8 + 4) * 4))(uStack_c4);
    }
    if (*(uint *)(iStack_c8 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_c8 + 4) * 4))(uStack_d4);
    }
    if (*(uint *)(iStack_d8 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_d8 + 4) * 4))(uStack_e4);
    }
    if (*(uint *)(iStack_e8 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_e8 + 4) * 4))(auStack_f4[0]);
    }
    if (lStack_10 < 0) {
      unnamed_function_14769(pauStack_14);
    }
  }
  *(char *)(param1 + 10) = (char)param2_01;
  if (*(int *)(param1 + 0x68) != 0) {
    unnamed_function_11131(*(int *)(param1 + 0x68),param2_01,0);
  }
  return;
}



/* F9396   WASM index 9396  Address 0x80927438 */

void unnamed_function_9396(undefined4 param1,undefined4 param2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uStack_68;
  undefined4 auStack_60 [2];
  undefined1 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined1 auStack_40 [12];
  int *piStack_34;
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  uStack_2c = 1;
  uStack_48 = 0;
  uStack_50 = 0x4008000000000000;
  uStack_58 = 2;
  auStack_60[0] = 0x133746;
  _auStack_40 = ZEXT816(0);
  puStack_30 = auStack_60;
  uStack_68 = CONCAT44(1,puStack_30);
  unnamed_function_5756(auStack_28,&uStack_68);
  unnamed_function_11127(param2,auStack_28);
  if ((piStack_4 != (int *)0x0) && (iVar3 = piStack_4[1], piStack_4[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar3 = piStack_4[2];
    if ((iVar3 == 0) || (piStack_4[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  if ((piStack_c != (int *)0x0) && (iVar3 = piStack_c[1], piStack_c[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar3 = piStack_c[2];
    if ((iVar3 == 0) || (piStack_c[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(piStack_c);
    }
  }
  if ((piStack_14 != (int *)0x0) && (iVar3 = piStack_14[1], piStack_14[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar3 = piStack_14[2];
    if ((iVar3 == 0) || (piStack_14[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
    }
  }
  piVar1 = piStack_34;
  if ((piStack_34 != (int *)0x0) && (iVar3 = piStack_34[1], piStack_34[1] = iVar3 + -1, iVar3 == 0))
  {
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
  piVar1 = uStack_48._4_4_;
  if ((uStack_48._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_48._4_4_[1], uStack_48._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_48._4_4_ + 8) * 4))(uStack_48._4_4_);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F9397   WASM index 9397  Address 0x809276bf */

void unnamed_function_9397(int param1,undefined4 param2)

{
  unnamed_function_10162(*(undefined4 *)(param1 + 0x60),param2);
  return;
}



/* F9398   WASM index 9398  Address 0x809276cd */

void unnamed_function_9398(int param1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined4 auStack_d8 [2];
  undefined1 uStack_d0;
  double dStack_c8;
  undefined8 uStack_c0;
  undefined1 auStack_b8 [12];
  int *piStack_ac;
  undefined4 *puStack_a8;
  undefined4 uStack_a4;
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [12];
  int *piStack_84;
  undefined8 uStack_80;
  undefined4 auStack_78 [2];
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [12];
  int *piStack_54;
  undefined8 uStack_50;
  undefined4 *puStack_48;
  undefined4 uStack_44;
  undefined1 auStack_40 [20];
  int *piStack_2c;
  int *piStack_24;
  int *piStack_1c;
  undefined4 uStack_14;
  char cStack_9;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar5 = 0;
  if (iRam001f541c != 0) {
    iVar5 = *(int *)(iRam001f541c + 0x264);
  }
  if (iVar5 == 0) {
    uVar4 = 0;
  }
  else {
    iVar2 = unnamed_function_5754(iVar5 + 0x60);
    if (iVar2 != 0) {
      uStack_4 = 6;
      uStack_8 = 0x145304;
      uStack_e0 = 0x600145304;
      uVar3 = unnamed_function_7014(iVar5 + 0x60,&uStack_e0);
      iVar2 = unnamed_function_5754(uVar3);
      if (iVar2 != 0) {
        uVar4 = 1;
        goto code_r0x80927752;
      }
    }
    uVar4 = (uint)*(byte *)(iVar5 + 0x31);
  }
code_r0x80927752:
  uVar4 = (uVar4 | *(byte *)(param1 + 0xb) ^ 1) & 1;
  if (uVar4 != *(uint *)(param1 + 0x18)) {
    *(uint *)(param1 + 0x18) = uVar4;
    cStack_9 = '\x03';
    uStack_14 = (uint)CONCAT12(uRam001389fd,uRam001389fb);
    uStack_c0 = 0;
    dStack_c8 = (double)uVar4;
    uStack_d0 = 1;
    auStack_d8[0] = 0x13a74b;
    _auStack_b8 = ZEXT816(0);
    uStack_a4 = 1;
    puStack_a8 = auStack_d8;
    uStack_e8 = CONCAT44(1,puStack_a8);
    unnamed_function_5756(auStack_a0,&uStack_e8);
    uStack_50 = uStack_80;
    uStack_44 = 1;
    auStack_78[0] = 0x1336c1;
    auStack_70 = auStack_a0;
    _auStack_60 = _auStack_90;
    uStack_80 = 0;
    puStack_48 = auStack_78;
    uStack_f0 = CONCAT44(1,puStack_48);
    _auStack_90 = ZEXT816(0);
    unnamed_function_5756(auStack_40,&uStack_f0);
    unnamed_function_12909(param1 + 0x3c,&uStack_14,auStack_40);
    if ((piStack_1c != (int *)0x0) &&
       (iVar5 = piStack_1c[1], piStack_1c[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
      iVar5 = piStack_1c[2];
      if ((iVar5 == 0) || (piStack_1c[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(piStack_1c);
      }
    }
    if ((piStack_24 != (int *)0x0) &&
       (iVar5 = piStack_24[1], piStack_24[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
      iVar5 = piStack_24[2];
      if ((iVar5 == 0) || (piStack_24[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(piStack_24);
      }
    }
    if ((piStack_2c != (int *)0x0) &&
       (iVar5 = piStack_2c[1], piStack_2c[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
      iVar5 = piStack_2c[2];
      if ((iVar5 == 0) || (piStack_2c[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_2c + 0x10) * 4))(piStack_2c);
      }
    }
    piVar1 = uStack_50._4_4_;
    if ((uStack_50._4_4_ != (int *)0x0) &&
       (iVar5 = uStack_50._4_4_[1], uStack_50._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_50._4_4_ + 8) * 4))(uStack_50._4_4_);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_54;
    if ((piStack_54 != (int *)0x0) &&
       (iVar5 = piStack_54[1], piStack_54[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uVar3 = auStack_60._4_4_;
    if (((int *)auStack_60._4_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_60._4_4_ + 4), *(int *)(auStack_60._4_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_60._4_4_ + 8) * 4))(auStack_60._4_4_);
      iVar5 = *(int *)(uVar3 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar3 + 8) = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
      }
    }
    piVar1 = uStack_80._4_4_;
    if ((uStack_80._4_4_ != (int *)0x0) &&
       (iVar5 = uStack_80._4_4_[1], uStack_80._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_80._4_4_ + 8) * 4))(uStack_80._4_4_);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_84;
    if ((piStack_84 != (int *)0x0) &&
       (iVar5 = piStack_84[1], piStack_84[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(piStack_84);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uVar3 = auStack_90._4_4_;
    if (((int *)auStack_90._4_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_90._4_4_ + 4), *(int *)(auStack_90._4_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_90._4_4_ + 8) * 4))(auStack_90._4_4_);
      iVar5 = *(int *)(uVar3 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar3 + 8) = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
      }
    }
    piVar1 = piStack_ac;
    if ((piStack_ac != (int *)0x0) &&
       (iVar5 = piStack_ac[1], piStack_ac[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(piStack_ac);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uVar3 = auStack_b8._4_4_;
    if (((int *)auStack_b8._4_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_b8._4_4_ + 4), *(int *)(auStack_b8._4_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b8._4_4_ + 8) * 4))(auStack_b8._4_4_);
      iVar5 = *(int *)(uVar3 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar3 + 8) = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
      }
    }
    piVar1 = uStack_c0._4_4_;
    if ((uStack_c0._4_4_ != (int *)0x0) &&
       (iVar5 = uStack_c0._4_4_[1], uStack_c0._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_c0._4_4_ + 8) * 4))(uStack_c0._4_4_);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    if (cStack_9 < '\0') {
      unnamed_function_14769(uStack_14);
    }
  }
  return;
}



/* F9399   WASM index 9399  Address 0x80927cb8 */

void unnamed_function_9399(int param1)

{
  bool bVar1;
  undefined1 auVar2 [16];
  ulonglong uVar3;
  int *piVar4;
  undefined1 auVar5 [4];
  int ******ppppppiVar6;
  undefined1 uVar7;
  double dVar8;
  undefined4 in_register_20000004;
  undefined8 uVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  int *piVar12;
  uint uVar13;
  int *piVar14;
  undefined1 (*pauVar15) [16];
  undefined2 *puVar16;
  undefined4 uVar17;
  undefined4 *******pppppppuVar18;
  undefined4 uVar19;
  undefined4 *puVar20;
  undefined4 uVar21;
  undefined4 param4;
  undefined1 *puVar22;
  double dVar23;
  longlong lVar24;
  uint uVar25;
  uint uVar26;
  int iVar27;
  int iVar28;
  int param1_00;
  undefined4 uVar29;
  char *pcVar30;
  uint uVar31;
  int *piVar32;
  undefined4 *puVar33;
  undefined8 uVar34;
  uint uVar35;
  uint uVar36;
  int iVar37;
  int *******pppppppiVar38;
  int *****pppppiVar39;
  undefined1 auVar40 [16];
  int iVar41;
  undefined4 param3;
  double dVar42;
  double dVar43;
  undefined8 uStack_400;
  undefined4 uStack_3f8;
  undefined4 uStack_3f4;
  undefined8 uStack_3f0;
  undefined8 uStack_3e8;
  undefined8 uStack_3e0;
  undefined8 uStack_3d8;
  undefined8 uStack_3d0;
  undefined8 uStack_3c8;
  undefined8 uStack_3c0;
  undefined8 uStack_3b8;
  undefined8 uStack_3b0;
  undefined8 uStack_3a8;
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
  ulonglong uStack_338;
  undefined4 *puStack_32c;
  undefined4 uStack_328;
  uint auStack_324 [2];
  char cStack_319;
  undefined4 uStack_318;
  undefined4 uStack_314;
  undefined4 uStack_310;
  undefined4 uStack_30c;
  ulonglong uStack_308;
  uint uStack_300;
  undefined4 *puStack_2f8;
  undefined4 uStack_2f4;
  undefined4 ******ppppppuStack_2f0;
  uint uStack_2ec;
  undefined4 uStack_2e8;
  int *piStack_2dc;
  int *piStack_2d4;
  int *piStack_2cc;
  undefined4 *puStack_2c4;
  undefined4 uStack_2c0;
  undefined4 uStack_2bc;
  undefined4 uStack_2b8;
  undefined4 uStack_2b4;
  undefined4 uStack_2b0;
  undefined4 uStack_2ac;
  undefined4 uStack_2a8;
  undefined4 *puStack_2a4;
  undefined4 uStack_2a0;
  undefined4 uStack_29c;
  undefined4 uStack_298;
  undefined4 uStack_294;
  undefined4 uStack_290;
  undefined4 *puStack_28c;
  undefined4 uStack_288;
  undefined4 uStack_284;
  uint uStack_280;
  undefined4 uStack_27c;
  undefined4 *puStack_278;
  undefined4 uStack_274;
  undefined4 uStack_270;
  int aiStack_26c [5];
  undefined4 uStack_258;
  undefined4 uStack_254;
  undefined8 uStack_250;
  undefined8 uStack_248;
  int *piStack_240;
  int *piStack_23c;
  undefined4 uStack_238;
  int *piStack_234;
  undefined4 uStack_230;
  int *piStack_22c;
  undefined4 uStack_228;
  undefined1 auStack_220 [16];
  undefined4 uStack_210;
  int *piStack_20c;
  undefined4 uStack_208;
  int *piStack_204;
  undefined4 uStack_200;
  int *piStack_1fc;
  undefined4 uStack_1f8;
  undefined1 auStack_1f0 [16];
  undefined4 uStack_1e0;
  int iStack_1dc;
  undefined4 uStack_1d8;
  int iStack_1d4;
  undefined4 uStack_1d0;
  int iStack_1cc;
  undefined4 uStack_1c8;
  undefined1 auStack_1c0 [16];
  undefined4 uStack_1b0;
  int iStack_1ac;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined1 auStack_190 [8];
  undefined8 uStack_188;
  undefined1 auStack_180 [8];
  undefined1 auStack_178 [4];
  int *piStack_174;
  undefined8 uStack_170;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined1 auStack_160 [8];
  undefined8 uStack_158;
  undefined1 auStack_150 [4];
  undefined1 auStack_14c [4];
  undefined8 uStack_148;
  undefined4 *puStack_140;
  undefined8 *puStack_13c;
  undefined4 *puStack_138;
  undefined2 uStack_134;
  undefined1 uStack_132;
  undefined1 uStack_131;
  undefined1 uStack_130;
  undefined6 uStack_12f;
  char cStack_129;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  int *piStack_11c;
  undefined1 auStack_118 [8];
  undefined4 uStack_110;
  int *piStack_10c;
  undefined1 auStack_108 [12];
  int *piStack_fc;
  uint uStack_f8;
  int *piStack_f4;
  undefined4 uStack_f0;
  int *piStack_ec;
  undefined4 uStack_e8;
  int *piStack_e4;
  undefined4 uStack_e0;
  int ******ppppppiStack_dc;
  int iStack_d8;
  undefined4 uStack_d4;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined4 *puStack_a8;
  undefined4 uStack_a4;
  undefined4 *puStack_a0;
  undefined4 uStack_9c;
  undefined4 *puStack_98;
  undefined4 uStack_94;
  undefined8 uStack_90;
  undefined4 uStack_88;
  undefined4 uStack_80;
  undefined1 auStack_78 [3];
  undefined1 uStack_75;
  undefined1 auStack_74 [12];
  int *piStack_68;
  int *piStack_64;
  undefined1 auStack_60 [8];
  undefined4 uStack_58;
  int *piStack_54;
  undefined4 *puStack_50;
  undefined4 uStack_4c;
  undefined1 auStack_48 [20];
  int *piStack_34;
  int *piStack_2c;
  int *piStack_24;
  undefined8 uStack_20;
  undefined1 uStack_18;
  undefined1 uStack_17;
  char cStack_15;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  dVar43 = 0.0;
  dVar23 = 0.0;
  dVar8 = 0.0;
  if (iRam001f541c == 0) {
    iVar37 = 0;
  }
  else {
    iVar37 = *(int *)(iRam001f541c + 0x26c);
  }
  if (iVar37 == 0) {
    uStack_10 = uStack_10 & 0xffffffffffffff00;
    uStack_8 = uStack_8 & 0xffffff;
  }
  else {
    if (*(char *)(iVar37 + 0x3e0) == '\x01') {
      iVar28 = (int)*(char *)(iVar37 + 0x1c3);
      iVar27 = *(int *)(iVar37 + 0x1bc);
      if (-1 < iVar28) {
        iVar27 = iVar28;
      }
      if (iVar27 != 0) {
        if (-1 < iVar28) {
          uStack_8 = *(uint *)(iVar37 + 0x1c0);
          uStack_10 = *(ulonglong *)(iVar37 + 0x1b8);
        }
        else {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_10,*(undefined4 *)(iVar37 + 0x1b8),*(int *)(iVar37 + 0x1bc));
        }
        goto code_r0x80927d9e;
      }
    }
    if (*(char *)(iVar37 + 0x3b) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_10,*(undefined4 *)(iVar37 + 0x30),*(undefined4 *)(iVar37 + 0x34));
    }
    else {
      uStack_8 = *(uint *)(iVar37 + 0x38);
      uStack_10 = *(ulonglong *)(iVar37 + 0x30);
    }
  }
code_r0x80927d9e:
  uVar13 = 0;
  uStack_20._4_4_ = uStack_20._4_4_ & 0xffffff00;
  uStack_20 = CONCAT44(uStack_20._4_4_,0x656d616e);
  cStack_15 = '\x04';
  puVar11 = (undefined8 *)uStack_10;
  uVar31 = 0;
  uVar35 = (uint)uStack_8._3_1_;
  uVar25 = uStack_10._4_4_;
  if (-1 < (int)uVar35) {
    uVar25 = uVar35;
  }
  if (uVar25 != 0) {
    uVar36 = uVar31;
    puVar10 = (undefined8 *)uStack_10;
    if (-1 < (int)uVar35) {
      puVar10 = &uStack_10;
    }
    do {
      uVar13 = uVar25;
      if (4 < *(byte *)((int)puVar10 + uVar36) - 9 && *(byte *)((int)puVar10 + uVar36) != 0x20) {
        if (uVar25 <= uVar36) goto code_r0x80927e74;
        uVar31 = uVar25;
        puVar10 = (undefined8 *)uStack_10;
        if (-1 < (int)uVar35) {
          puVar10 = &uStack_10;
        }
        goto code_r0x80927e4a;
      }
      uVar36 = uVar36 + 1;
      uVar31 = uVar25;
    } while (uVar25 != uVar36);
  }
  goto code_r0x80927e7c;
  while (uVar31 = uVar31 - 1, uVar13 = uVar36, uVar36 < uVar31) {
code_r0x80927e4a:
    uVar26 = (uint)*(byte *)((int)puVar10 + (uVar31 - 1));
    uVar13 = uVar31;
    if (4 < uVar26 - 9 && uVar26 != 0x20) break;
  }
code_r0x80927e74:
  uVar31 = uVar36;
  if (uVar25 < uVar36) {
    unnamed_function_655();
    do {
      halt_trap();
    } while( true );
  }
code_r0x80927e7c:
  uVar36 = uVar25 - uVar31;
  if (uVar13 - uVar31 <= uVar25 - uVar31) {
    uVar36 = uVar13 - uVar31;
  }
  if (0x7fffffee < uVar36) {
code_r0x8092dbbb:
    unnamed_function_209();
    do {
      halt_trap();
    } while( true );
  }
  if (uVar36 < 0xb) {
    uStack_88 = CONCAT13((char)uVar36,(undefined3)uStack_88);
    puVar10 = &uStack_90;
  }
  else {
    puVar10 = (undefined8 *)export::_Znwm((uVar36 & 0x7ffffff0) + 0x10);
    uStack_88 = (uVar36 & 0x7ffffff0) + 0x80000010;
    uStack_90 = CONCAT44(uVar36,puVar10);
  }
  if (uVar36 != 0) {
    if (-1 < (int)uVar35) {
      puVar11 = &uStack_10;
    }
    memory_copy(0,0,uVar36,(int)puVar11 + uVar31,puVar10);
  }
  *(undefined1 *)(uVar36 + (int)puVar10) = 0;
  iVar27 = uStack_88;
  uVar34 = uStack_90;
  uStack_80 = 0x130738;
  auStack_74._4_8_ = 0;
  auStack_78[0] = 3;
  uStack_88 = 0;
  uStack_90 = 0;
  piStack_64 = (int *)export::_Znwm(0x18);
  piStack_64[5] = iVar27;
  *(undefined8 *)(piStack_64 + 3) = uVar34;
  *piStack_64 = 0x174328;
  piStack_64[1] = 0;
  piStack_64[2] = 0;
  uStack_4c = 1;
  _auStack_60 = ZEXT816(0);
  piStack_68 = piStack_64 + 3;
  puStack_50 = &uStack_80;
  uStack_b0 = CONCAT44(1,puStack_50);
  unnamed_function_5756(auStack_48,&uStack_b0);
  iVar27 = param1 + 0x3c;
  unnamed_function_12909(iVar27,&uStack_20,auStack_48);
  piVar12 = piStack_24;
  if ((piStack_24 != (int *)0x0) &&
     (iVar28 = piStack_24[1], piStack_24[1] = iVar28 + -1, iVar28 == 0)) {
    uVar34 = CONCAT44(in_register_20000004,piStack_24);
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(uVar34);
    in_register_20000004 = (undefined4)((ulonglong)uVar34 >> 0x20);
    iVar28 = piVar12[2];
    if ((iVar28 == 0) || (piVar12[2] = iVar28 + -1, iVar28 == 0)) {
      uVar34 = CONCAT44(in_register_20000004,piVar12);
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar34);
      in_register_20000004 = (undefined4)((ulonglong)uVar34 >> 0x20);
    }
  }
  piVar12 = piStack_2c;
  if ((piStack_2c != (int *)0x0) &&
     (iVar28 = piStack_2c[1], piStack_2c[1] = iVar28 + -1, iVar28 == 0)) {
    uVar34 = CONCAT44(in_register_20000004,piStack_2c);
    (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(uVar34);
    in_register_20000004 = (undefined4)((ulonglong)uVar34 >> 0x20);
    iVar28 = piVar12[2];
    if ((iVar28 == 0) || (piVar12[2] = iVar28 + -1, iVar28 == 0)) {
      uVar34 = CONCAT44(in_register_20000004,piVar12);
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar34);
      in_register_20000004 = (undefined4)((ulonglong)uVar34 >> 0x20);
    }
  }
  piVar12 = piStack_34;
  if ((piStack_34 != (int *)0x0) &&
     (iVar28 = piStack_34[1], piStack_34[1] = iVar28 + -1, iVar28 == 0)) {
    uVar34 = CONCAT44(in_register_20000004,piStack_34);
    (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(uVar34);
    in_register_20000004 = (undefined4)((ulonglong)uVar34 >> 0x20);
    iVar28 = piVar12[2];
    if ((iVar28 == 0) || (piVar12[2] = iVar28 + -1, iVar28 == 0)) {
      uVar34 = CONCAT44(in_register_20000004,piVar12);
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar34);
      in_register_20000004 = (undefined4)((ulonglong)uVar34 >> 0x20);
    }
  }
  piVar12 = piStack_54;
  if ((piStack_54 != (int *)0x0) &&
     (iVar28 = piStack_54[1], piStack_54[1] = iVar28 + -1, iVar28 == 0)) {
    uVar34 = CONCAT44(in_register_20000004,piStack_54);
    (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(uVar34);
    in_register_20000004 = (undefined4)((ulonglong)uVar34 >> 0x20);
    iVar28 = piVar12[2];
    if ((iVar28 == 0) || (piVar12[2] = iVar28 + -1, iVar28 == 0)) {
      uVar34 = CONCAT44(in_register_20000004,piVar12);
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar34);
      in_register_20000004 = (undefined4)((ulonglong)uVar34 >> 0x20);
    }
  }
  uVar29 = auStack_60._4_4_;
  if (((int *)auStack_60._4_4_ != (int *)0x0) &&
     (iVar28 = *(int *)(auStack_60._4_4_ + 4), *(int *)(auStack_60._4_4_ + 4) = iVar28 + -1,
     iVar28 == 0)) {
    uVar34 = CONCAT44(in_register_20000004,auStack_60._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_60._4_4_ + 8) * 4))(uVar34);
    in_register_20000004 = (undefined4)((ulonglong)uVar34 >> 0x20);
    iVar28 = *(int *)(uVar29 + 8);
    if ((iVar28 == 0) || (*(int *)(uVar29 + 8) = iVar28 + -1, iVar28 == 0)) {
      uVar34 = CONCAT44(in_register_20000004,uVar29);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar29 + 0x10) * 4))(uVar34);
      in_register_20000004 = (undefined4)((ulonglong)uVar34 >> 0x20);
    }
  }
  piVar12 = piStack_64;
  if ((piStack_64 != (int *)0x0) &&
     (iVar28 = piStack_64[1], piStack_64[1] = iVar28 + -1, iVar28 == 0)) {
    uVar34 = CONCAT44(in_register_20000004,piStack_64);
    (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(uVar34);
    in_register_20000004 = (undefined4)((ulonglong)uVar34 >> 0x20);
    iVar28 = piVar12[2];
    if ((iVar28 == 0) || (piVar12[2] = iVar28 + -1, iVar28 == 0)) {
      uVar34 = CONCAT44(in_register_20000004,piVar12);
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar34);
      in_register_20000004 = (undefined4)((ulonglong)uVar34 >> 0x20);
    }
  }
  if (cStack_15 < '\0') {
    unnamed_function_14769((undefined4)uStack_20);
  }
  cStack_15 = '\x05';
  uVar3 = uStack_20 >> 0x28;
  uStack_20._0_5_ = CONCAT14(uRam0013bfef,uRam0013bfeb);
  uStack_20 = CONCAT35((int3)uVar3,(undefined5)uStack_20) & 0xffff00ffffffffff;
  if (iVar37 == 0) {
    dVar42 = 0.0;
  }
  else {
    iVar41 = iVar37 + 0x48;
    iVar28 = unnamed_function_5749(iVar41);
    if (iVar28 == 0) {
      dVar42 = unnamed_function_5753(iVar41);
    }
    else {
      lVar24 = unnamed_function_5751(iVar41);
      dVar42 = (double)lVar24;
    }
    iVar28 = unnamed_function_5280(dVar42);
    in_register_20000004 = (undefined4)((ulonglong)dVar42 >> 0x20);
    dVar42 = (double)iVar28;
  }
  unnamed_function_5760(&uStack_90,dVar42);
  puVar11 = (undefined8 *)
            export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                      (&uStack_90,0,0x16e33c,8);
  uVar34 = *puVar11;
  *puVar11 = 0;
  iVar28 = *(int *)(puVar11 + 1);
  *(undefined4 *)(puVar11 + 1) = 0;
  auStack_74._4_8_ = 0;
  auStack_78[0] = 3;
  uStack_80 = 0x130738;
  piStack_64 = (int *)export::_Znwm(0x18);
  piStack_64[5] = iVar28;
  *(undefined8 *)(piStack_64 + 3) = uVar34;
  *piStack_64 = 0x174328;
  piStack_64[1] = 0;
  piStack_64[2] = 0;
  uStack_94 = 1;
  _auStack_60 = ZEXT816(0);
  piStack_68 = piStack_64 + 3;
  puStack_98 = &uStack_80;
  uStack_b8 = CONCAT44(1,puStack_98);
  unnamed_function_5756(auStack_48,&uStack_b8);
  unnamed_function_12909(iVar27,&uStack_20,auStack_48);
  piVar12 = piStack_24;
  if ((piStack_24 != (int *)0x0) &&
     (iVar28 = piStack_24[1], piStack_24[1] = iVar28 + -1, iVar28 == 0)) {
    uVar34 = CONCAT44(in_register_20000004,piStack_24);
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(uVar34);
    in_register_20000004 = (undefined4)((ulonglong)uVar34 >> 0x20);
    iVar28 = piVar12[2];
    if ((iVar28 == 0) || (piVar12[2] = iVar28 + -1, iVar28 == 0)) {
      uVar34 = CONCAT44(in_register_20000004,piVar12);
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar34);
      in_register_20000004 = (undefined4)((ulonglong)uVar34 >> 0x20);
    }
  }
  piVar12 = piStack_2c;
  if ((piStack_2c != (int *)0x0) &&
     (iVar28 = piStack_2c[1], piStack_2c[1] = iVar28 + -1, iVar28 == 0)) {
    uVar34 = CONCAT44(in_register_20000004,piStack_2c);
    (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(uVar34);
    in_register_20000004 = (undefined4)((ulonglong)uVar34 >> 0x20);
    iVar28 = piVar12[2];
    if ((iVar28 == 0) || (piVar12[2] = iVar28 + -1, iVar28 == 0)) {
      uVar34 = CONCAT44(in_register_20000004,piVar12);
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar34);
      in_register_20000004 = (undefined4)((ulonglong)uVar34 >> 0x20);
    }
  }
  piVar12 = piStack_34;
  if ((piStack_34 != (int *)0x0) &&
     (iVar28 = piStack_34[1], piStack_34[1] = iVar28 + -1, iVar28 == 0)) {
    uVar34 = CONCAT44(in_register_20000004,piStack_34);
    (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(uVar34);
    in_register_20000004 = (undefined4)((ulonglong)uVar34 >> 0x20);
    iVar28 = piVar12[2];
    if ((iVar28 == 0) || (piVar12[2] = iVar28 + -1, iVar28 == 0)) {
      uVar34 = CONCAT44(in_register_20000004,piVar12);
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar34);
      in_register_20000004 = (undefined4)((ulonglong)uVar34 >> 0x20);
    }
  }
  piVar12 = piStack_54;
  if ((piStack_54 != (int *)0x0) &&
     (iVar28 = piStack_54[1], piStack_54[1] = iVar28 + -1, iVar28 == 0)) {
    uVar34 = CONCAT44(in_register_20000004,piStack_54);
    (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(uVar34);
    in_register_20000004 = (undefined4)((ulonglong)uVar34 >> 0x20);
    iVar28 = piVar12[2];
    if ((iVar28 == 0) || (piVar12[2] = iVar28 + -1, iVar28 == 0)) {
      uVar34 = CONCAT44(in_register_20000004,piVar12);
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar34);
      in_register_20000004 = (undefined4)((ulonglong)uVar34 >> 0x20);
    }
  }
  uVar29 = auStack_60._4_4_;
  if (((int *)auStack_60._4_4_ != (int *)0x0) &&
     (iVar28 = *(int *)(auStack_60._4_4_ + 4), *(int *)(auStack_60._4_4_ + 4) = iVar28 + -1,
     iVar28 == 0)) {
    uVar34 = CONCAT44(in_register_20000004,auStack_60._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_60._4_4_ + 8) * 4))(uVar34);
    in_register_20000004 = (undefined4)((ulonglong)uVar34 >> 0x20);
    iVar28 = *(int *)(uVar29 + 8);
    if ((iVar28 == 0) || (*(int *)(uVar29 + 8) = iVar28 + -1, iVar28 == 0)) {
      uVar34 = CONCAT44(in_register_20000004,uVar29);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar29 + 0x10) * 4))(uVar34);
      in_register_20000004 = (undefined4)((ulonglong)uVar34 >> 0x20);
    }
  }
  piVar12 = piStack_64;
  if ((piStack_64 != (int *)0x0) &&
     (iVar28 = piStack_64[1], piStack_64[1] = iVar28 + -1, iVar28 == 0)) {
    uVar34 = CONCAT44(in_register_20000004,piStack_64);
    (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(uVar34);
    in_register_20000004 = (undefined4)((ulonglong)uVar34 >> 0x20);
    iVar28 = piVar12[2];
    if ((iVar28 == 0) || (piVar12[2] = iVar28 + -1, iVar28 == 0)) {
      uVar34 = CONCAT44(in_register_20000004,piVar12);
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar34);
      in_register_20000004 = (undefined4)((ulonglong)uVar34 >> 0x20);
    }
  }
  if (uStack_88 < 0) {
    unnamed_function_14769((undefined4)uStack_90);
  }
  if (cStack_15 < '\0') {
    unnamed_function_14769((undefined4)uStack_20);
  }
  if (iVar37 != 0) {
    iVar41 = iVar37 + 0x4b0;
    iVar28 = unnamed_function_5749(iVar41);
    if (iVar28 == 0) {
      dVar8 = unnamed_function_5753(iVar41);
    }
    else {
      lVar24 = unnamed_function_5751(iVar41);
      dVar8 = (double)lVar24;
    }
    uVar13 = unnamed_function_5280(dVar8);
    if ((int)uVar13 < 1) {
      uVar13 = 0;
    }
    dVar43 = (double)uVar13;
    in_register_20000004 = (undefined4)((ulonglong)dVar8 >> 0x20);
    iVar28 = unnamed_function_4409(iVar37);
    dVar8 = (double)iVar28;
  }
  iVar28 = 0;
  uStack_80._2_2_ = (ushort)((uint)uStack_80 >> 0x10) & 0xff00;
  uStack_80 = CONCAT22(uStack_80._2_2_,0x7068);
  uStack_75 = 2;
  dVar42 = dVar43;
  if (dVar43 <= 1.0) {
    dVar42 = 1.0;
  }
  if (dVar8 == 0.0) {
    dVar8 = dVar42;
  }
  unnamed_function_9400(param1,&uStack_80,dVar43,dVar8);
  dVar8 = 0.0;
  if (iVar37 != 0) {
    param1_00 = iVar37 + 0x510;
    iVar41 = unnamed_function_5749(param1_00);
    if (iVar41 == 0) {
      dVar8 = unnamed_function_5753(param1_00);
    }
    else {
      lVar24 = unnamed_function_5751(param1_00);
      dVar8 = (double)lVar24;
    }
    uVar13 = unnamed_function_5280(dVar8);
    if ((int)uVar13 < 1) {
      uVar13 = 0;
    }
    dVar23 = (double)uVar13;
    in_register_20000004 = (undefined4)((ulonglong)dVar8 >> 0x20);
    iVar41 = unnamed_function_4410(iVar37);
    dVar8 = (double)iVar41;
  }
  uStack_80._2_2_ = (ushort)((uint)uStack_80 >> 0x10) & 0xff00;
  uStack_80 = CONCAT22(uStack_80._2_2_,0x6d66);
  uStack_75 = 2;
  dVar43 = dVar23;
  if (dVar23 <= 1.0) {
    dVar43 = 1.0;
  }
  if (dVar8 == 0.0) {
    dVar8 = dVar43;
  }
  unnamed_function_9400(param1,&uStack_80,dVar23,dVar8);
  if (iVar37 != 0) {
    iVar37 = iVar37 + 0x4e0;
    iVar28 = unnamed_function_5749(iVar37);
    if (iVar28 == 0) {
      dVar8 = unnamed_function_5753(iVar37);
    }
    else {
      lVar24 = unnamed_function_5751(iVar37);
      dVar8 = (double)lVar24;
    }
    uVar31 = unnamed_function_5280(dVar8);
    in_register_20000004 = (undefined4)((ulonglong)dVar8 >> 0x20);
    uVar13 = 1;
    if (1 < uVar31) {
      uVar13 = uVar31;
    }
    iVar28 = 0;
    if (1 < (int)uVar13) {
      uVar31 = 5;
      if (uVar13 < 5) {
        uVar31 = uVar13;
      }
      iVar28 = uVar31 - 1;
    }
  }
  cStack_15 = '\t';
  uStack_17 = 0;
  uStack_20 = uRam00143c7d;
  uStack_18 = uRam00143c85;
  auStack_74._4_8_ = 0;
  stack0xffffff89 = (uint7)((ulonglong)_auStack_78 >> 8);
  auStack_78[0] = 3;
  uStack_80 = 0x130738;
  piVar12 = (int *)export::_Znwm(0x18);
  *piVar12 = 0x174328;
  piVar12[1] = 0;
  piVar12[2] = 0;
  uVar29 = *(undefined4 *)(iVar28 * 4 + 0x1c9c00);
  uVar13 = unnamed_function_14745(uVar29);
  if (0x7fffffee < uVar13) goto code_r0x8092dbbb;
  if (uVar13 < 0xb) {
    *(char *)((int)piVar12 + 0x17) = (char)uVar13;
    piVar14 = piVar12 + 3;
  }
  else {
    piVar14 = (int *)export::_Znwm((uVar13 & 0x7ffffff0) + 0x10);
    piVar12[5] = (uVar13 & 0x7ffffff0) + 0x80000010;
    piVar12[4] = uVar13;
    piVar12[3] = (int)piVar14;
  }
  if (uVar13 != 0) {
    memory_copy(0,0,uVar13,uVar29,piVar14);
  }
  *(undefined1 *)((int)piVar14 + uVar13) = 0;
  uStack_9c = 1;
  _auStack_60 = ZEXT816(0);
  puStack_a0 = &uStack_80;
  uStack_c0 = CONCAT44(1,puStack_a0);
  piStack_68 = piVar12 + 3;
  piStack_64 = piVar12;
  unnamed_function_5756(auStack_48,&uStack_c0);
  unnamed_function_12909(iVar27,&uStack_20,auStack_48);
  piVar12 = piStack_24;
  if ((piStack_24 != (int *)0x0) &&
     (iVar37 = piStack_24[1], piStack_24[1] = iVar37 + -1, iVar37 == 0)) {
    uVar34 = CONCAT44(in_register_20000004,piStack_24);
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(uVar34);
    in_register_20000004 = (undefined4)((ulonglong)uVar34 >> 0x20);
    iVar37 = piVar12[2];
    if ((iVar37 == 0) || (piVar12[2] = iVar37 + -1, iVar37 == 0)) {
      uVar34 = CONCAT44(in_register_20000004,piVar12);
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar34);
      in_register_20000004 = (undefined4)((ulonglong)uVar34 >> 0x20);
    }
  }
  piVar12 = piStack_2c;
  if ((piStack_2c != (int *)0x0) &&
     (iVar37 = piStack_2c[1], piStack_2c[1] = iVar37 + -1, iVar37 == 0)) {
    uVar34 = CONCAT44(in_register_20000004,piStack_2c);
    (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(uVar34);
    in_register_20000004 = (undefined4)((ulonglong)uVar34 >> 0x20);
    iVar37 = piVar12[2];
    if ((iVar37 == 0) || (piVar12[2] = iVar37 + -1, iVar37 == 0)) {
      uVar34 = CONCAT44(in_register_20000004,piVar12);
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar34);
      in_register_20000004 = (undefined4)((ulonglong)uVar34 >> 0x20);
    }
  }
  piVar12 = piStack_34;
  if ((piStack_34 != (int *)0x0) &&
     (iVar37 = piStack_34[1], piStack_34[1] = iVar37 + -1, iVar37 == 0)) {
    uVar34 = CONCAT44(in_register_20000004,piStack_34);
    (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(uVar34);
    in_register_20000004 = (undefined4)((ulonglong)uVar34 >> 0x20);
    iVar37 = piVar12[2];
    if ((iVar37 == 0) || (piVar12[2] = iVar37 + -1, iVar37 == 0)) {
      uVar34 = CONCAT44(in_register_20000004,piVar12);
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar34);
      in_register_20000004 = (undefined4)((ulonglong)uVar34 >> 0x20);
    }
  }
  piVar12 = piStack_54;
  if ((piStack_54 != (int *)0x0) &&
     (iVar37 = piStack_54[1], piStack_54[1] = iVar37 + -1, iVar37 == 0)) {
    uVar34 = CONCAT44(in_register_20000004,piStack_54);
    (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(uVar34);
    in_register_20000004 = (undefined4)((ulonglong)uVar34 >> 0x20);
    iVar37 = piVar12[2];
    if ((iVar37 == 0) || (piVar12[2] = iVar37 + -1, iVar37 == 0)) {
      uVar34 = CONCAT44(in_register_20000004,piVar12);
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar34);
      in_register_20000004 = (undefined4)((ulonglong)uVar34 >> 0x20);
    }
  }
  uVar29 = auStack_60._4_4_;
  if (((int *)auStack_60._4_4_ != (int *)0x0) &&
     (iVar37 = *(int *)(auStack_60._4_4_ + 4), *(int *)(auStack_60._4_4_ + 4) = iVar37 + -1,
     iVar37 == 0)) {
    uVar34 = CONCAT44(in_register_20000004,auStack_60._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_60._4_4_ + 8) * 4))(uVar34);
    in_register_20000004 = (undefined4)((ulonglong)uVar34 >> 0x20);
    iVar37 = *(int *)(uVar29 + 8);
    if ((iVar37 == 0) || (*(int *)(uVar29 + 8) = iVar37 + -1, iVar37 == 0)) {
      uVar34 = CONCAT44(in_register_20000004,uVar29);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar29 + 0x10) * 4))(uVar34);
      in_register_20000004 = (undefined4)((ulonglong)uVar34 >> 0x20);
    }
  }
  piVar12 = piStack_64;
  if ((piStack_64 != (int *)0x0) &&
     (iVar37 = piStack_64[1], piStack_64[1] = iVar37 + -1, iVar37 == 0)) {
    uVar34 = CONCAT44(in_register_20000004,piStack_64);
    (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(uVar34);
    in_register_20000004 = (undefined4)((ulonglong)uVar34 >> 0x20);
    iVar37 = piVar12[2];
    if ((iVar37 == 0) || (piVar12[2] = iVar37 + -1, iVar37 == 0)) {
      uVar34 = CONCAT44(in_register_20000004,piVar12);
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar34);
      in_register_20000004 = (undefined4)((ulonglong)uVar34 >> 0x20);
    }
  }
  if (cStack_15 < '\0') {
    unnamed_function_14769((undefined4)uStack_20);
  }
  cStack_15 = '\t';
  uStack_17 = 0;
  uStack_20 = uRam0013a17c;
  uStack_18 = uRam0013a184;
  if (cRam001f1cb8 == '\0') {
    uStack_d4 = (int *)0x89;
    iStack_d8 = 0x14aff6;
    uStack_e0 = 0x14aff6;
    ppppppiStack_dc = (int ******)0x89;
    unnamed_function_7018(0x1f1c90,&uStack_e0,0);
    unnamed_function_14685(0x2b60);
    cRam001f1cb8 = '\x01';
  }
  pauVar15 = (undefined1 (*) [16])unnamed_function_7012(0x1f1c90,iVar28);
  uStack_80 = 0x131357;
  _auStack_78 = *pauVar15;
  piStack_68 = *(int **)pauVar15[1];
  piStack_64 = *(int **)(pauVar15[1] + 4);
  if (piStack_64 != (int *)0x0) {
    piStack_64[1] = piStack_64[1] + 1;
  }
  iVar37 = *(int *)(pauVar15[1] + 0xc);
  auStack_60 = *(undefined1 (*) [8])(pauVar15[1] + 8);
  if (iVar37 != 0) {
    *(int *)(iVar37 + 4) = *(int *)(iVar37 + 4) + 1;
  }
  uStack_58 = *(undefined4 *)pauVar15[2];
  piStack_54 = *(int **)(pauVar15[2] + 4);
  if (piStack_54 != (int *)0x0) {
    *(int *)((int)piStack_54 + 4) = *(int *)((int)piStack_54 + 4) + 1;
  }
  uStack_a4 = 1;
  puStack_a8 = &uStack_80;
  uStack_c8 = CONCAT44(1,puStack_a8);
  unnamed_function_5756(auStack_48,&uStack_c8);
  uVar34 = CONCAT44(in_register_20000004,iVar27);
  unnamed_function_12909(iVar27,&uStack_20,auStack_48);
  if ((piStack_24 != (int *)0x0) &&
     (iVar37 = piStack_24[1], piStack_24[1] = iVar37 + -1, iVar37 == 0)) {
    uVar34 = CONCAT44((int)((ulonglong)uVar34 >> 0x20),piStack_24);
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(uVar34);
    iVar37 = piStack_24[2];
    if ((iVar37 == 0) || (piStack_24[2] = iVar37 + -1, iVar37 == 0)) {
      uVar34 = CONCAT44((int)((ulonglong)uVar34 >> 0x20),piStack_24);
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(uVar34);
    }
  }
  if ((piStack_2c != (int *)0x0) &&
     (iVar37 = piStack_2c[1], piStack_2c[1] = iVar37 + -1, iVar37 == 0)) {
    uVar34 = CONCAT44((int)((ulonglong)uVar34 >> 0x20),piStack_2c);
    (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(uVar34);
    iVar37 = piStack_2c[2];
    if ((iVar37 == 0) || (piStack_2c[2] = iVar37 + -1, iVar37 == 0)) {
      uVar34 = CONCAT44((int)((ulonglong)uVar34 >> 0x20),piStack_2c);
      (**(code **)((ulonglong)*(uint *)(*piStack_2c + 0x10) * 4))(uVar34);
    }
  }
  if ((piStack_34 != (int *)0x0) &&
     (iVar37 = piStack_34[1], piStack_34[1] = iVar37 + -1, iVar37 == 0)) {
    uVar34 = CONCAT44((int)((ulonglong)uVar34 >> 0x20),piStack_34);
    (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(uVar34);
    iVar37 = piStack_34[2];
    if ((iVar37 == 0) || (piStack_34[2] = iVar37 + -1, iVar37 == 0)) {
      uVar34 = CONCAT44((int)((ulonglong)uVar34 >> 0x20),piStack_34);
      (**(code **)((ulonglong)*(uint *)(*piStack_34 + 0x10) * 4))(uVar34);
    }
  }
  piVar12 = piStack_54;
  if ((piStack_54 != (int *)0x0) &&
     (iVar37 = piStack_54[1], piStack_54[1] = iVar37 + -1, iVar37 == 0)) {
    uVar34 = CONCAT44((int)((ulonglong)uVar34 >> 0x20),piStack_54);
    (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(uVar34);
    iVar37 = piVar12[2];
    if ((iVar37 == 0) || (piVar12[2] = iVar37 + -1, iVar37 == 0)) {
      uVar34 = CONCAT44((int)((ulonglong)uVar34 >> 0x20),piVar12);
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar34);
    }
  }
  uVar29 = auStack_60._4_4_;
  if (((int *)auStack_60._4_4_ != (int *)0x0) &&
     (iVar37 = *(int *)(auStack_60._4_4_ + 4), *(int *)(auStack_60._4_4_ + 4) = iVar37 + -1,
     iVar37 == 0)) {
    uVar34 = CONCAT44((int)((ulonglong)uVar34 >> 0x20),auStack_60._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_60._4_4_ + 8) * 4))(uVar34);
    iVar37 = *(int *)(uVar29 + 8);
    if ((iVar37 == 0) || (*(int *)(uVar29 + 8) = iVar37 + -1, iVar37 == 0)) {
      uVar34 = CONCAT44((int)((ulonglong)uVar34 >> 0x20),uVar29);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar29 + 0x10) * 4))(uVar34);
    }
  }
  piVar12 = piStack_64;
  if ((piStack_64 != (int *)0x0) &&
     (iVar37 = piStack_64[1], piStack_64[1] = iVar37 + -1, iVar37 == 0)) {
    uVar34 = CONCAT44((int)((ulonglong)uVar34 >> 0x20),piStack_64);
    (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(uVar34);
    iVar37 = piVar12[2];
    if ((iVar37 == 0) || (piVar12[2] = iVar37 + -1, iVar37 == 0)) {
      uVar34 = CONCAT44((int)((ulonglong)uVar34 >> 0x20),piVar12);
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar34);
    }
  }
  if (cStack_15 < '\0') {
    uVar34 = CONCAT44((int)((ulonglong)uVar34 >> 0x20),(undefined4)uStack_20);
    unnamed_function_14769((undefined4)uStack_20);
  }
  uVar13 = 0;
  pcVar30 = (char *)0x0;
  if (iRam001f541c == 0) {
    iVar37 = 0;
  }
  else {
    iVar37 = *(int *)(iRam001f541c + 0x26c);
  }
  if ((iVar37 != 0) && (pcVar30 = (char *)(iVar37 + 0x5c8), *(char *)(iVar37 + 0x698) == '\0')) {
    pcVar30 = (char *)0x0;
  }
  *(undefined8 *)(param1 + 0x20) = 0;
  *(undefined1 *)(param1 + 0x1c) = 1;
  *(undefined1 (*) [16])(param1 + 0x28) = ZEXT816(0);
  *(undefined4 *)(param1 + 0x37) = 0;
  iVar37 = param1 + 0x3c;
  do {
    uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
    export::_ZNSt3__29to_stringEi(&ppppppiStack_dc,uVar13);
    if ((pcVar30 == (char *)0x0) || (*(uint *)(pcVar30 + 0x14) <= uVar13)) {
      uVar31 = 0;
code_r0x80928fe7:
      uStack_e8 = 0;
      piStack_e4 = (int *)0x0;
      uStack_f8 = 0;
      piStack_f4 = (int *)0x0;
      uStack_f0 = 0;
      piStack_ec = (int *)0x0;
      _auStack_108 = ZEXT816(0);
    }
    else {
      iVar28 = *(int *)(pcVar30 + 0x10) + uVar13 * 0x28;
      iVar27 = unnamed_function_5749(iVar28);
      if (iVar27 == 0) {
        dVar8 = unnamed_function_5753(iVar28);
      }
      else {
        lVar24 = unnamed_function_5751(iVar28);
        dVar8 = (double)lVar24;
      }
      uVar31 = unnamed_function_5280(dVar8);
      uVar29 = (undefined4)((ulonglong)dVar8 >> 0x20);
      if ((int)uVar31 < 1) goto code_r0x80928fe7;
      uStack_248._0_4_ = 0;
      uStack_248._4_4_ = (int *)0x0;
      piStack_240 = (int *)0x0;
      piStack_23c = (int *)0x0;
      uStack_238 = 0;
      piStack_234 = (int *)0x0;
      uStack_258 = CONCAT31(uStack_258._1_3_,2);
      uStack_250 = (double)uVar31;
      unnamed_function_4948(auStack_108,&uStack_258);
      piVar12 = piStack_234;
      if ((piStack_234 != (int *)0x0) &&
         (iVar27 = piStack_234[1], piStack_234[1] = iVar27 + -1, iVar27 == 0)) {
        uVar34 = CONCAT44(uVar29,piStack_234);
        (**(code **)((ulonglong)*(uint *)(*piStack_234 + 8) * 4))(uVar34);
        uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
        iVar27 = piVar12[2];
        if ((iVar27 == 0) || (piVar12[2] = iVar27 + -1, iVar27 == 0)) {
          uVar34 = CONCAT44(uVar29,piVar12);
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar34);
          uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
        }
      }
      piVar12 = piStack_23c;
      if ((piStack_23c != (int *)0x0) &&
         (iVar27 = piStack_23c[1], piStack_23c[1] = iVar27 + -1, iVar27 == 0)) {
        uVar34 = CONCAT44(uVar29,piStack_23c);
        (**(code **)((ulonglong)*(uint *)(*piStack_23c + 8) * 4))(uVar34);
        uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
        iVar27 = piVar12[2];
        if ((iVar27 == 0) || (piVar12[2] = iVar27 + -1, iVar27 == 0)) {
          uVar34 = CONCAT44(uVar29,piVar12);
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar34);
          uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
        }
      }
      piVar12 = uStack_248._4_4_;
      if ((uStack_248._4_4_ != (int *)0x0) &&
         (iVar27 = uStack_248._4_4_[1], uStack_248._4_4_[1] = iVar27 + -1, iVar27 == 0)) {
        uVar34 = CONCAT44(uVar29,uStack_248._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_248._4_4_ + 8) * 4))(uVar34);
        uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
        iVar27 = piVar12[2];
        if ((iVar27 == 0) || (piVar12[2] = iVar27 + -1, iVar27 == 0)) {
          uVar34 = CONCAT44(uVar29,piVar12);
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar34);
          uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
        }
      }
    }
    iVar27 = unnamed_function_5754(auStack_108);
    if (iVar27 == 0) {
      uStack_238 = 0;
      piStack_234 = (int *)0x0;
      uStack_248._0_4_ = 0;
      uStack_248._4_4_ = (int *)0x0;
      piStack_240 = (int *)0x0;
      piStack_23c = (int *)0x0;
      uStack_258 = 0;
      uStack_254 = 0;
      uStack_250._0_4_ = 0;
      uStack_250._4_4_ = 0;
      unnamed_function_12213(*(undefined4 *)(param1 + 0x5c),uVar13,&uStack_258);
      piVar12 = piStack_234;
      if ((piStack_234 != (int *)0x0) &&
         (iVar27 = piStack_234[1], piStack_234[1] = iVar27 + -1, iVar27 == 0)) {
        uVar34 = CONCAT44(uVar29,piStack_234);
        (**(code **)((ulonglong)*(uint *)(*piStack_234 + 8) * 4))(uVar34);
        uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
        iVar27 = piVar12[2];
        if ((iVar27 == 0) || (piVar12[2] = iVar27 + -1, iVar27 == 0)) {
          uVar34 = CONCAT44(uVar29,piVar12);
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar34);
          uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
        }
      }
      piVar12 = piStack_23c;
      if ((piStack_23c != (int *)0x0) &&
         (iVar27 = piStack_23c[1], piStack_23c[1] = iVar27 + -1, iVar27 == 0)) {
        uVar34 = CONCAT44(uVar29,piStack_23c);
        (**(code **)((ulonglong)*(uint *)(*piStack_23c + 8) * 4))(uVar34);
        uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
        iVar27 = piVar12[2];
        if ((iVar27 == 0) || (piVar12[2] = iVar27 + -1, iVar27 == 0)) {
          uVar34 = CONCAT44(uVar29,piVar12);
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar34);
          uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
        }
      }
      piVar12 = uStack_248._4_4_;
      if ((uStack_248._4_4_ != (int *)0x0) &&
         (iVar27 = uStack_248._4_4_[1], uStack_248._4_4_[1] = iVar27 + -1, iVar27 == 0)) {
        uVar34 = CONCAT44(uVar29,uStack_248._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_248._4_4_ + 8) * 4))(uVar34);
        uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
        iVar27 = piVar12[2];
        if ((iVar27 == 0) || (piVar12[2] = iVar27 + -1, iVar27 == 0)) {
          uVar34 = CONCAT44(uVar29,piVar12);
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar34);
          uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
        }
      }
      pppppppiVar38 = (int *******)ppppppiStack_dc;
      iVar28 = (int)uStack_d4._3_1_;
      iVar27 = iStack_d8;
      if (-1 < iVar28) {
        iVar27 = iVar28;
      }
      uVar31 = iVar27 + 6;
      if (0x7fffffee < uVar31) {
code_r0x8092cd0f:
        unnamed_function_209();
        do {
          halt_trap();
        } while( true );
      }
      if (uVar31 < 0xb) {
        uStack_188._3_1_ = (char)uVar31;
        puVar20 = (undefined4 *)auStack_190;
      }
      else {
        puVar20 = (undefined4 *)export::_Znwm((uVar31 & 0x7ffffff0) + 0x10);
        uStack_188._0_4_ = (uVar31 & 0x7ffffff0) + 0x80000010;
        auStack_190._4_4_ = uVar31;
        auStack_190._0_4_ = puVar20;
      }
      *(undefined2 *)(puVar20 + 1) = uRam00143a44;
      *puVar20 = ppppppuRam00143a40;
      if (iVar27 != 0) {
        if (-1 < iVar28) {
          pppppppiVar38 = &ppppppiStack_dc;
        }
        memory_copy(0,0,iVar27,pppppppiVar38,(int)puVar20 + 6);
      }
      *(undefined1 *)((int)puVar20 + 6 + iVar27) = 0;
      uStack_248._0_4_ = 0;
      uStack_248._4_4_ = (int *)0x0;
      uStack_250._0_4_ = CONCAT31(uStack_250._1_3_,3);
      uStack_258 = 0x130738;
      piStack_23c = (int *)export::_Znwm(0x18);
      *(undefined1 *)((int)piStack_23c + 0x17) = 5;
      *piStack_23c = 0x174328;
      piStack_23c[1] = 0;
      piStack_23c[2] = 0;
      *(undefined1 *)((int)piStack_23c + 0x11) = 0;
      uStack_238 = 0;
      piStack_234 = (int *)0x0;
      uStack_230 = 0;
      piStack_22c = (int *)0x0;
      piStack_23c[3] = iRam0014ffc1;
      *(undefined1 *)(piStack_23c + 4) = uRam0014ffc5;
      uStack_134 = 1;
      uStack_132 = 0;
      uStack_131 = 0;
      piStack_240 = piStack_23c + 3;
      puStack_138 = &uStack_258;
      uStack_338 = (ulonglong)CONCAT24(1,puStack_138);
      unnamed_function_5756(&uStack_130,&uStack_338);
      unnamed_function_12909(iVar37,auStack_190,&uStack_130);
      piVar12 = piStack_10c;
      if ((piStack_10c != (int *)0x0) &&
         (iVar27 = piStack_10c[1], piStack_10c[1] = iVar27 + -1, iVar27 == 0)) {
        uVar34 = CONCAT44(uVar29,piStack_10c);
        (**(code **)((ulonglong)*(uint *)(*piStack_10c + 8) * 4))(uVar34);
        uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
        iVar27 = piVar12[2];
        if ((iVar27 == 0) || (piVar12[2] = iVar27 + -1, iVar27 == 0)) {
          uVar34 = CONCAT44(uVar29,piVar12);
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar34);
          uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
        }
      }
      uVar17 = auStack_118._4_4_;
      if (((int *)auStack_118._4_4_ != (int *)0x0) &&
         (iVar27 = *(int *)(auStack_118._4_4_ + 4), *(int *)(auStack_118._4_4_ + 4) = iVar27 + -1,
         iVar27 == 0)) {
        uVar34 = CONCAT44(uVar29,auStack_118._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_118._4_4_ + 8) * 4))(uVar34);
        uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
        iVar27 = *(int *)(uVar17 + 8);
        if ((iVar27 == 0) || (*(int *)(uVar17 + 8) = iVar27 + -1, iVar27 == 0)) {
          uVar34 = CONCAT44(uVar29,uVar17);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar17 + 0x10) * 4))(uVar34);
          uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
        }
      }
      piVar12 = piStack_11c;
      if ((piStack_11c != (int *)0x0) &&
         (iVar27 = piStack_11c[1], piStack_11c[1] = iVar27 + -1, iVar27 == 0)) {
        uVar34 = CONCAT44(uVar29,piStack_11c);
        (**(code **)((ulonglong)*(uint *)(*piStack_11c + 8) * 4))(uVar34);
        uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
        iVar27 = piVar12[2];
        if ((iVar27 == 0) || (piVar12[2] = iVar27 + -1, iVar27 == 0)) {
          uVar34 = CONCAT44(uVar29,piVar12);
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar34);
          uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
        }
      }
      piVar12 = piStack_22c;
      if ((piStack_22c != (int *)0x0) &&
         (iVar27 = piStack_22c[1], piStack_22c[1] = iVar27 + -1, iVar27 == 0)) {
        uVar34 = CONCAT44(uVar29,piStack_22c);
        (**(code **)((ulonglong)*(uint *)(*piStack_22c + 8) * 4))(uVar34);
        uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
        iVar27 = piVar12[2];
        if ((iVar27 == 0) || (piVar12[2] = iVar27 + -1, iVar27 == 0)) {
          uVar34 = CONCAT44(uVar29,piVar12);
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar34);
          uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
        }
      }
      piVar12 = piStack_234;
      if ((piStack_234 != (int *)0x0) &&
         (iVar27 = piStack_234[1], piStack_234[1] = iVar27 + -1, iVar27 == 0)) {
        uVar34 = CONCAT44(uVar29,piStack_234);
        (**(code **)((ulonglong)*(uint *)(*piStack_234 + 8) * 4))(uVar34);
        uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
        iVar27 = piVar12[2];
        if ((iVar27 == 0) || (piVar12[2] = iVar27 + -1, iVar27 == 0)) {
          uVar34 = CONCAT44(uVar29,piVar12);
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar34);
          uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
        }
      }
      piVar12 = piStack_23c;
      if ((piStack_23c != (int *)0x0) &&
         (iVar27 = piStack_23c[1], piStack_23c[1] = iVar27 + -1, iVar27 == 0)) {
        uVar34 = CONCAT44(uVar29,piStack_23c);
        (**(code **)((ulonglong)*(uint *)(*piStack_23c + 8) * 4))(uVar34);
        uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
        iVar27 = piVar12[2];
        if ((iVar27 == 0) || (piVar12[2] = iVar27 + -1, iVar27 == 0)) {
          uVar34 = CONCAT44(uVar29,piVar12);
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar34);
          uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
        }
      }
      if (uStack_188._3_1_ < '\0') {
        unnamed_function_14769(auStack_190._0_4_);
      }
      pppppppiVar38 = (int *******)ppppppiStack_dc;
      iVar28 = (int)uStack_d4._3_1_;
      iVar27 = iStack_d8;
      if (-1 < iVar28) {
        iVar27 = iVar28;
      }
      uVar31 = iVar27 + 6;
      if (0x7fffffee < uVar31) goto code_r0x8092cd0f;
      if (uVar31 < 0xb) {
        uStack_188._3_1_ = (char)uVar31;
        puVar20 = (undefined4 *)auStack_190;
      }
      else {
        puVar20 = (undefined4 *)export::_Znwm((uVar31 & 0x7ffffff0) + 0x10);
        uStack_188._0_4_ = (uVar31 & 0x7ffffff0) + 0x80000010;
        auStack_190._4_4_ = uVar31;
        auStack_190._0_4_ = puVar20;
      }
      *(undefined2 *)(puVar20 + 1) = uRam00142c1e;
      *puVar20 = ppppppuRam00142c1a;
      if (iVar27 != 0) {
        if (-1 < iVar28) {
          pppppppiVar38 = &ppppppiStack_dc;
        }
        memory_copy(0,0,iVar27,pppppppiVar38,(int)puVar20 + 6);
      }
      *(undefined1 *)((int)puVar20 + 6 + iVar27) = 0;
      uStack_248._0_4_ = 0;
      uStack_248._4_4_ = (int *)0x0;
      uStack_250._0_4_ = CONCAT31(uStack_250._1_3_,3);
      uStack_258 = 0x130738;
      piStack_23c = (int *)export::_Znwm(0x18);
      *(undefined1 *)((int)piStack_23c + 0x17) = 0;
      *piStack_23c = 0x174328;
      piStack_23c[1] = 0;
      piStack_23c[2] = 0;
      *(undefined1 *)(piStack_23c + 3) = 0;
      uStack_238 = 0;
      piStack_234 = (int *)0x0;
      uStack_230 = 0;
      piStack_22c = (int *)0x0;
      puStack_13c = (undefined8 *)0x1;
      piStack_240 = piStack_23c + 3;
      puStack_140 = &uStack_258;
      uStack_340 = CONCAT44(1,puStack_140);
      unnamed_function_5756(&uStack_130,&uStack_340);
      unnamed_function_12909(iVar37,auStack_190,&uStack_130);
      piVar12 = piStack_10c;
      if ((piStack_10c != (int *)0x0) &&
         (iVar27 = piStack_10c[1], piStack_10c[1] = iVar27 + -1, iVar27 == 0)) {
        uVar34 = CONCAT44(uVar29,piStack_10c);
        (**(code **)((ulonglong)*(uint *)(*piStack_10c + 8) * 4))(uVar34);
        uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
        iVar27 = piVar12[2];
        if ((iVar27 == 0) || (piVar12[2] = iVar27 + -1, iVar27 == 0)) {
          uVar34 = CONCAT44(uVar29,piVar12);
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar34);
          uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
        }
      }
      uVar17 = auStack_118._4_4_;
      if (((int *)auStack_118._4_4_ != (int *)0x0) &&
         (iVar27 = *(int *)(auStack_118._4_4_ + 4), *(int *)(auStack_118._4_4_ + 4) = iVar27 + -1,
         iVar27 == 0)) {
        uVar34 = CONCAT44(uVar29,auStack_118._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_118._4_4_ + 8) * 4))(uVar34);
        uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
        iVar27 = *(int *)(uVar17 + 8);
        if ((iVar27 == 0) || (*(int *)(uVar17 + 8) = iVar27 + -1, iVar27 == 0)) {
          uVar34 = CONCAT44(uVar29,uVar17);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar17 + 0x10) * 4))(uVar34);
          uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
        }
      }
      piVar12 = piStack_11c;
      if ((piStack_11c != (int *)0x0) &&
         (iVar27 = piStack_11c[1], piStack_11c[1] = iVar27 + -1, iVar27 == 0)) {
        uVar34 = CONCAT44(uVar29,piStack_11c);
        (**(code **)((ulonglong)*(uint *)(*piStack_11c + 8) * 4))(uVar34);
        uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
        iVar27 = piVar12[2];
        if ((iVar27 == 0) || (piVar12[2] = iVar27 + -1, iVar27 == 0)) {
          uVar34 = CONCAT44(uVar29,piVar12);
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar34);
          uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
        }
      }
      piVar12 = piStack_22c;
      if ((piStack_22c != (int *)0x0) &&
         (iVar27 = piStack_22c[1], piStack_22c[1] = iVar27 + -1, iVar27 == 0)) {
        uVar34 = CONCAT44(uVar29,piStack_22c);
        (**(code **)((ulonglong)*(uint *)(*piStack_22c + 8) * 4))(uVar34);
        uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
        iVar27 = piVar12[2];
        if ((iVar27 == 0) || (piVar12[2] = iVar27 + -1, iVar27 == 0)) {
          uVar34 = CONCAT44(uVar29,piVar12);
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar34);
          uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
        }
      }
      piVar12 = piStack_234;
      if ((piStack_234 != (int *)0x0) &&
         (iVar27 = piStack_234[1], piStack_234[1] = iVar27 + -1, iVar27 == 0)) {
        uVar34 = CONCAT44(uVar29,piStack_234);
        (**(code **)((ulonglong)*(uint *)(*piStack_234 + 8) * 4))(uVar34);
        uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
        iVar27 = piVar12[2];
        if ((iVar27 == 0) || (piVar12[2] = iVar27 + -1, iVar27 == 0)) {
          uVar34 = CONCAT44(uVar29,piVar12);
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar34);
          uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
        }
      }
      piVar12 = piStack_23c;
      if ((piStack_23c != (int *)0x0) &&
         (iVar27 = piStack_23c[1], piStack_23c[1] = iVar27 + -1, iVar27 == 0)) {
        uVar34 = CONCAT44(uVar29,piStack_23c);
        (**(code **)((ulonglong)*(uint *)(*piStack_23c + 8) * 4))(uVar34);
        uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
        iVar27 = piVar12[2];
        if ((iVar27 == 0) || (piVar12[2] = iVar27 + -1, iVar27 == 0)) {
          uVar34 = CONCAT44(uVar29,piVar12);
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar34);
          uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
        }
      }
      if (uStack_188._3_1_ < '\0') {
        unnamed_function_14769(auStack_190._0_4_);
      }
      pppppppiVar38 = (int *******)ppppppiStack_dc;
      iVar28 = (int)uStack_d4._3_1_;
      iVar27 = iStack_d8;
      if (-1 < iVar28) {
        iVar27 = iVar28;
      }
      uVar31 = iVar27 + 6;
      if (0x7fffffee < uVar31) goto code_r0x8092cd0f;
      if (uVar31 < 0xb) {
        uStack_188._3_1_ = (char)uVar31;
        puVar20 = (undefined4 *)auStack_190;
      }
      else {
        puVar20 = (undefined4 *)export::_Znwm((uVar31 & 0x7ffffff0) + 0x10);
        uStack_188._0_4_ = (uVar31 & 0x7ffffff0) + 0x80000010;
        auStack_190._4_4_ = uVar31;
        auStack_190._0_4_ = puVar20;
      }
      *(undefined2 *)(puVar20 + 1) = uRam00131510;
      *puVar20 = ppppppuRam0013150c;
      if (iVar27 != 0) {
        if (-1 < iVar28) {
          pppppppiVar38 = &ppppppiStack_dc;
        }
        memory_copy(0,0,iVar27,pppppppiVar38,(int)puVar20 + 6);
      }
      *(undefined1 *)((int)puVar20 + 6 + iVar27) = 0;
      uStack_248._0_4_ = 0;
      uStack_248._4_4_ = (int *)0x0;
      uStack_250._0_4_ = CONCAT31(uStack_250._1_3_,3);
      uStack_258 = 0x130738;
      piStack_23c = (int *)export::_Znwm(0x18);
      *(undefined1 *)((int)piStack_23c + 0x17) = 0;
      *piStack_23c = 0x174328;
      piStack_23c[1] = 0;
      piStack_23c[2] = 0;
      *(undefined1 *)(piStack_23c + 3) = 0;
      uStack_238 = 0;
      piStack_234 = (int *)0x0;
      uStack_230 = 0;
      piStack_22c = (int *)0x0;
      piStack_240 = piStack_23c + 3;
      uStack_148._0_4_ = &uStack_258;
      uStack_148._4_4_ = (int *)0x1;
      uStack_348 = uStack_148;
      unnamed_function_5756(&uStack_130,&uStack_348);
      unnamed_function_12909(iVar37,auStack_190,&uStack_130);
      piVar12 = piStack_10c;
      if ((piStack_10c != (int *)0x0) &&
         (iVar27 = piStack_10c[1], piStack_10c[1] = iVar27 + -1, iVar27 == 0)) {
        uVar34 = CONCAT44(uVar29,piStack_10c);
        (**(code **)((ulonglong)*(uint *)(*piStack_10c + 8) * 4))(uVar34);
        uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
        iVar27 = piVar12[2];
        if ((iVar27 == 0) || (piVar12[2] = iVar27 + -1, iVar27 == 0)) {
          uVar34 = CONCAT44(uVar29,piVar12);
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar34);
          uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
        }
      }
      uVar17 = auStack_118._4_4_;
      if (((int *)auStack_118._4_4_ != (int *)0x0) &&
         (iVar27 = *(int *)(auStack_118._4_4_ + 4), *(int *)(auStack_118._4_4_ + 4) = iVar27 + -1,
         iVar27 == 0)) {
        uVar34 = CONCAT44(uVar29,auStack_118._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_118._4_4_ + 8) * 4))(uVar34);
        uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
        iVar27 = *(int *)(uVar17 + 8);
        if ((iVar27 == 0) || (*(int *)(uVar17 + 8) = iVar27 + -1, iVar27 == 0)) {
          uVar34 = CONCAT44(uVar29,uVar17);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar17 + 0x10) * 4))(uVar34);
          uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
        }
      }
      piVar12 = piStack_11c;
      if ((piStack_11c != (int *)0x0) &&
         (iVar27 = piStack_11c[1], piStack_11c[1] = iVar27 + -1, iVar27 == 0)) {
        uVar34 = CONCAT44(uVar29,piStack_11c);
        (**(code **)((ulonglong)*(uint *)(*piStack_11c + 8) * 4))(uVar34);
        uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
        iVar27 = piVar12[2];
        if ((iVar27 == 0) || (piVar12[2] = iVar27 + -1, iVar27 == 0)) {
          uVar34 = CONCAT44(uVar29,piVar12);
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar34);
          uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
        }
      }
      piVar12 = piStack_22c;
      if ((piStack_22c != (int *)0x0) &&
         (iVar27 = piStack_22c[1], piStack_22c[1] = iVar27 + -1, iVar27 == 0)) {
        uVar34 = CONCAT44(uVar29,piStack_22c);
        (**(code **)((ulonglong)*(uint *)(*piStack_22c + 8) * 4))(uVar34);
        uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
        iVar27 = piVar12[2];
        if ((iVar27 == 0) || (piVar12[2] = iVar27 + -1, iVar27 == 0)) {
          uVar34 = CONCAT44(uVar29,piVar12);
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar34);
          uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
        }
      }
      piVar12 = piStack_234;
      if ((piStack_234 != (int *)0x0) &&
         (iVar27 = piStack_234[1], piStack_234[1] = iVar27 + -1, iVar27 == 0)) {
        uVar34 = CONCAT44(uVar29,piStack_234);
        (**(code **)((ulonglong)*(uint *)(*piStack_234 + 8) * 4))(uVar34);
        uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
        iVar27 = piVar12[2];
        if ((iVar27 == 0) || (piVar12[2] = iVar27 + -1, iVar27 == 0)) {
          uVar34 = CONCAT44(uVar29,piVar12);
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar34);
          uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
        }
      }
      piVar12 = piStack_23c;
      if ((piStack_23c != (int *)0x0) &&
         (iVar27 = piStack_23c[1], piStack_23c[1] = iVar27 + -1, iVar27 == 0)) {
        uVar34 = CONCAT44(uVar29,piStack_23c);
        (**(code **)((ulonglong)*(uint *)(*piStack_23c + 8) * 4))(uVar34);
        uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
        iVar27 = piVar12[2];
        if ((iVar27 == 0) || (piVar12[2] = iVar27 + -1, iVar27 == 0)) {
          uVar34 = CONCAT44(uVar29,piVar12);
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar34);
          uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
        }
      }
      if (uStack_188._3_1_ < '\0') {
        unnamed_function_14769(auStack_190._0_4_);
      }
      pppppppiVar38 = (int *******)ppppppiStack_dc;
      iVar28 = (int)uStack_d4._3_1_;
      iVar27 = iStack_d8;
      if (-1 < iVar28) {
        iVar27 = iVar28;
      }
      uVar31 = iVar27 + 5;
      if (0x7fffffee < uVar31) goto code_r0x8092cd0f;
      if (uVar31 < 0xb) {
        uStack_188._3_1_ = (char)uVar31;
        puVar20 = (undefined4 *)auStack_190;
      }
      else {
        puVar20 = (undefined4 *)export::_Znwm((uVar31 & 0x7ffffff0) + 0x10);
        uStack_188._0_4_ = (uVar31 & 0x7ffffff0) + 0x80000010;
        auStack_190._4_4_ = uVar31;
        auStack_190._0_4_ = puVar20;
      }
      *(undefined1 *)(puVar20 + 1) = uRam00138446;
      *puVar20 = ppppppuRam00138442;
      if (iVar27 != 0) {
        if (-1 < iVar28) {
          pppppppiVar38 = &ppppppiStack_dc;
        }
        memory_copy(0,0,iVar27,pppppppiVar38,(int)puVar20 + 5);
      }
      *(undefined1 *)((int)puVar20 + 5 + iVar27) = 0;
      uStack_238 = 0;
      piStack_234 = (int *)0x0;
      uStack_230 = 0;
      piStack_22c = (int *)0x0;
      uStack_248._0_4_ = 0;
      uStack_248._4_4_ = (int *)0x0;
      piStack_240 = (int *)0x0;
      piStack_23c = (int *)0x0;
      _auStack_150 = 0x100000000;
      uStack_250._0_4_ = CONCAT31(uStack_250._1_3_,2);
      uStack_258 = 0x130162;
      auStack_150 = (undefined1  [4])&uStack_258;
      uStack_350 = _auStack_150;
      unnamed_function_5756(&uStack_130,&uStack_350);
      unnamed_function_12909(iVar37,auStack_190,&uStack_130);
      piVar12 = piStack_10c;
      if ((piStack_10c != (int *)0x0) &&
         (iVar27 = piStack_10c[1], piStack_10c[1] = iVar27 + -1, iVar27 == 0)) {
        uVar34 = CONCAT44(uVar29,piStack_10c);
        (**(code **)((ulonglong)*(uint *)(*piStack_10c + 8) * 4))(uVar34);
        uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
        iVar27 = piVar12[2];
        if ((iVar27 == 0) || (piVar12[2] = iVar27 + -1, iVar27 == 0)) {
          uVar34 = CONCAT44(uVar29,piVar12);
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar34);
          uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
        }
      }
      uVar17 = auStack_118._4_4_;
      if (((int *)auStack_118._4_4_ != (int *)0x0) &&
         (iVar27 = *(int *)(auStack_118._4_4_ + 4), *(int *)(auStack_118._4_4_ + 4) = iVar27 + -1,
         iVar27 == 0)) {
        uVar34 = CONCAT44(uVar29,auStack_118._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_118._4_4_ + 8) * 4))(uVar34);
        uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
        iVar27 = *(int *)(uVar17 + 8);
        if ((iVar27 == 0) || (*(int *)(uVar17 + 8) = iVar27 + -1, iVar27 == 0)) {
          uVar34 = CONCAT44(uVar29,uVar17);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar17 + 0x10) * 4))(uVar34);
          uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
        }
      }
      piVar12 = piStack_11c;
      if ((piStack_11c != (int *)0x0) &&
         (iVar27 = piStack_11c[1], piStack_11c[1] = iVar27 + -1, iVar27 == 0)) {
        uVar34 = CONCAT44(uVar29,piStack_11c);
        (**(code **)((ulonglong)*(uint *)(*piStack_11c + 8) * 4))(uVar34);
        uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
        iVar27 = piVar12[2];
        if ((iVar27 == 0) || (piVar12[2] = iVar27 + -1, iVar27 == 0)) {
          uVar34 = CONCAT44(uVar29,piVar12);
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar34);
          uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
        }
      }
      piVar12 = piStack_22c;
      if ((piStack_22c != (int *)0x0) &&
         (iVar27 = piStack_22c[1], piStack_22c[1] = iVar27 + -1, iVar27 == 0)) {
        uVar34 = CONCAT44(uVar29,piStack_22c);
        (**(code **)((ulonglong)*(uint *)(*piStack_22c + 8) * 4))(uVar34);
        uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
        iVar27 = piVar12[2];
        if ((iVar27 == 0) || (piVar12[2] = iVar27 + -1, iVar27 == 0)) {
          uVar34 = CONCAT44(uVar29,piVar12);
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar34);
          uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
        }
      }
      piVar12 = piStack_234;
      if ((piStack_234 != (int *)0x0) &&
         (iVar27 = piStack_234[1], piStack_234[1] = iVar27 + -1, iVar27 == 0)) {
        uVar34 = CONCAT44(uVar29,piStack_234);
        (**(code **)((ulonglong)*(uint *)(*piStack_234 + 8) * 4))(uVar34);
        uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
        iVar27 = piVar12[2];
        if ((iVar27 == 0) || (piVar12[2] = iVar27 + -1, iVar27 == 0)) {
          uVar34 = CONCAT44(uVar29,piVar12);
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar34);
          uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
        }
      }
      piVar12 = piStack_23c;
      if ((piStack_23c != (int *)0x0) &&
         (iVar27 = piStack_23c[1], piStack_23c[1] = iVar27 + -1, iVar27 == 0)) {
        uVar34 = CONCAT44(uVar29,piStack_23c);
        (**(code **)((ulonglong)*(uint *)(*piStack_23c + 8) * 4))(uVar34);
        uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
        iVar27 = piVar12[2];
        if ((iVar27 == 0) || (piVar12[2] = iVar27 + -1, iVar27 == 0)) {
          uVar34 = CONCAT44(uVar29,piVar12);
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar34);
          uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
        }
      }
      if (uStack_188._3_1_ < '\0') {
        unnamed_function_14769(auStack_190._0_4_);
      }
      pppppppiVar38 = (int *******)ppppppiStack_dc;
      iVar28 = (int)uStack_d4._3_1_;
      iVar27 = iStack_d8;
      if (-1 < iVar28) {
        iVar27 = iVar28;
      }
      uVar31 = iVar27 + 7;
      if (0x7fffffee < uVar31) goto code_r0x8092cd0f;
      if (uVar31 < 0xb) {
        uStack_188._3_1_ = (char)uVar31;
        puVar20 = (undefined4 *)auStack_190;
      }
      else {
        puVar20 = (undefined4 *)export::_Znwm((uVar31 & 0x7ffffff0) + 0x10);
        uStack_188._0_4_ = (uVar31 & 0x7ffffff0) + 0x80000010;
        auStack_190._4_4_ = uVar31;
        auStack_190._0_4_ = puVar20;
      }
      *(uint *)((int)puVar20 + 3) = CONCAT31(uRam0013ba32,uRam0013ba2e._3_1_);
      *puVar20 = uRam0013ba2e;
      if (iVar27 != 0) {
        if (-1 < iVar28) {
          pppppppiVar38 = &ppppppiStack_dc;
        }
        memory_copy(0,0,iVar27,pppppppiVar38,(int)puVar20 + 7);
      }
      *(undefined1 *)((int)puVar20 + 7 + iVar27) = 0;
      uStack_248._0_4_ = 0;
      uStack_248._4_4_ = (int *)0x0;
      uStack_250._0_4_ = CONCAT31(uStack_250._1_3_,3);
      uStack_258 = 0x131357;
      piStack_23c = (int *)export::_Znwm(0x18);
      *(undefined1 *)((int)piStack_23c + 0x17) = 0;
      *piStack_23c = 0x174328;
      piStack_23c[1] = 0;
      piStack_23c[2] = 0;
      *(undefined1 *)(piStack_23c + 3) = 0;
      uStack_238 = 0;
      piStack_234 = (int *)0x0;
      uStack_230 = 0;
      piStack_22c = (int *)0x0;
      piStack_240 = piStack_23c + 3;
      uStack_158._0_4_ = &uStack_258;
      uStack_158._4_4_ = (int *)0x1;
      uStack_358 = uStack_158;
      unnamed_function_5756(&uStack_130,&uStack_358);
      unnamed_function_12909(iVar37,auStack_190,&uStack_130);
      piVar12 = piStack_10c;
      if ((piStack_10c != (int *)0x0) &&
         (iVar27 = piStack_10c[1], piStack_10c[1] = iVar27 + -1, iVar27 == 0)) {
        uVar34 = CONCAT44(uVar29,piStack_10c);
        (**(code **)((ulonglong)*(uint *)(*piStack_10c + 8) * 4))(uVar34);
        uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
        iVar27 = piVar12[2];
        if ((iVar27 == 0) || (piVar12[2] = iVar27 + -1, iVar27 == 0)) {
          uVar34 = CONCAT44(uVar29,piVar12);
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar34);
          uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
        }
      }
      uVar17 = auStack_118._4_4_;
      if (((int *)auStack_118._4_4_ != (int *)0x0) &&
         (iVar27 = *(int *)(auStack_118._4_4_ + 4), *(int *)(auStack_118._4_4_ + 4) = iVar27 + -1,
         iVar27 == 0)) {
        uVar34 = CONCAT44(uVar29,auStack_118._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_118._4_4_ + 8) * 4))(uVar34);
        uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
        iVar27 = *(int *)(uVar17 + 8);
        if ((iVar27 == 0) || (*(int *)(uVar17 + 8) = iVar27 + -1, iVar27 == 0)) {
          uVar34 = CONCAT44(uVar29,uVar17);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar17 + 0x10) * 4))(uVar34);
          uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
        }
      }
      piVar12 = piStack_11c;
      if ((piStack_11c != (int *)0x0) &&
         (iVar27 = piStack_11c[1], piStack_11c[1] = iVar27 + -1, iVar27 == 0)) {
        uVar34 = CONCAT44(uVar29,piStack_11c);
        (**(code **)((ulonglong)*(uint *)(*piStack_11c + 8) * 4))(uVar34);
        uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
        iVar27 = piVar12[2];
        if ((iVar27 == 0) || (piVar12[2] = iVar27 + -1, iVar27 == 0)) {
          uVar34 = CONCAT44(uVar29,piVar12);
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar34);
          uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
        }
      }
      piVar12 = piStack_22c;
      if ((piStack_22c != (int *)0x0) &&
         (iVar27 = piStack_22c[1], piStack_22c[1] = iVar27 + -1, iVar27 == 0)) {
        uVar34 = CONCAT44(uVar29,piStack_22c);
        (**(code **)((ulonglong)*(uint *)(*piStack_22c + 8) * 4))(uVar34);
        uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
        iVar27 = piVar12[2];
        if ((iVar27 == 0) || (piVar12[2] = iVar27 + -1, iVar27 == 0)) {
          uVar34 = CONCAT44(uVar29,piVar12);
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar34);
          uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
        }
      }
      piVar12 = piStack_234;
      if ((piStack_234 != (int *)0x0) &&
         (iVar27 = piStack_234[1], piStack_234[1] = iVar27 + -1, iVar27 == 0)) {
        uVar34 = CONCAT44(uVar29,piStack_234);
        (**(code **)((ulonglong)*(uint *)(*piStack_234 + 8) * 4))(uVar34);
        uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
        iVar27 = piVar12[2];
        if ((iVar27 == 0) || (piVar12[2] = iVar27 + -1, iVar27 == 0)) {
          uVar34 = CONCAT44(uVar29,piVar12);
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar34);
          uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
        }
      }
      piVar12 = piStack_23c;
      if ((piStack_23c != (int *)0x0) &&
         (iVar27 = piStack_23c[1], piStack_23c[1] = iVar27 + -1, iVar27 == 0)) {
        uVar34 = CONCAT44(uVar29,piStack_23c);
        (**(code **)((ulonglong)*(uint *)(*piStack_23c + 8) * 4))(uVar34);
        uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
        iVar27 = piVar12[2];
        if ((iVar27 == 0) || (piVar12[2] = iVar27 + -1, iVar27 == 0)) {
          uVar34 = CONCAT44(uVar29,piVar12);
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar34);
          uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
        }
      }
      if (uStack_188._3_1_ < '\0') {
        unnamed_function_14769(auStack_190._0_4_);
      }
      pppppppiVar38 = (int *******)ppppppiStack_dc;
      iVar28 = (int)uStack_d4._3_1_;
      iVar27 = iStack_d8;
      if (-1 < iVar28) {
        iVar27 = iVar28;
      }
      uVar31 = iVar27 + 2;
      if (0x7fffffee < uVar31) goto code_r0x8092cd0f;
      if (uVar31 < 0xb) {
        uStack_188._3_1_ = (char)uVar31;
        puVar16 = (undefined2 *)auStack_190;
      }
      else {
        puVar16 = (undefined2 *)export::_Znwm((uVar31 & 0x7ffffff0) + 0x10);
        uStack_188._0_4_ = (uVar31 & 0x7ffffff0) + 0x80000010;
        auStack_190._4_4_ = uVar31;
        auStack_190._0_4_ = puVar16;
      }
      *puVar16 = 0x746e;
      if (iVar27 != 0) {
        if (-1 < iVar28) {
          pppppppiVar38 = &ppppppiStack_dc;
        }
        memory_copy(0,0,iVar27,pppppppiVar38,puVar16 + 1);
      }
      *(undefined1 *)((int)(puVar16 + 1) + iVar27) = 0;
      uStack_248._0_4_ = 0;
      uStack_248._4_4_ = (int *)0x0;
      uStack_250._0_4_ = CONCAT31(uStack_250._1_3_,3);
      uStack_258 = 0x131357;
      piStack_23c = (int *)export::_Znwm(0x18);
      *(undefined1 *)((int)piStack_23c + 0x17) = 0;
      *piStack_23c = 0x174328;
      piStack_23c[1] = 0;
      piStack_23c[2] = 0;
      *(undefined1 *)(piStack_23c + 3) = 0;
      uStack_238 = 0;
      piStack_234 = (int *)0x0;
      uStack_230 = 0;
      piStack_22c = (int *)0x0;
      auStack_160 = (undefined1  [8])0x100000000;
      piStack_240 = piStack_23c + 3;
      auStack_160._0_4_ = &uStack_258;
      uStack_360 = auStack_160;
      unnamed_function_5756(&uStack_130,&uStack_360);
      uVar34 = CONCAT44(uVar29,iVar37);
      unnamed_function_12909(iVar37,auStack_190,&uStack_130);
      piVar12 = piStack_10c;
      if ((piStack_10c != (int *)0x0) &&
         (iVar27 = piStack_10c[1], piStack_10c[1] = iVar27 + -1, iVar27 == 0)) {
        uVar34 = CONCAT44((int)((ulonglong)uVar34 >> 0x20),piStack_10c);
        (**(code **)((ulonglong)*(uint *)(*piStack_10c + 8) * 4))(uVar34);
        iVar27 = piVar12[2];
        if ((iVar27 == 0) || (piVar12[2] = iVar27 + -1, iVar27 == 0)) {
          uVar34 = CONCAT44((int)((ulonglong)uVar34 >> 0x20),piVar12);
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar34);
        }
      }
      uVar29 = auStack_118._4_4_;
      if (((int *)auStack_118._4_4_ != (int *)0x0) &&
         (iVar27 = *(int *)(auStack_118._4_4_ + 4), *(int *)(auStack_118._4_4_ + 4) = iVar27 + -1,
         iVar27 == 0)) {
        uVar34 = CONCAT44((int)((ulonglong)uVar34 >> 0x20),auStack_118._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_118._4_4_ + 8) * 4))(uVar34);
        iVar27 = *(int *)(uVar29 + 8);
        if ((iVar27 == 0) || (*(int *)(uVar29 + 8) = iVar27 + -1, iVar27 == 0)) {
          uVar34 = CONCAT44((int)((ulonglong)uVar34 >> 0x20),uVar29);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar29 + 0x10) * 4))(uVar34);
        }
      }
      piVar12 = piStack_11c;
      if ((piStack_11c != (int *)0x0) &&
         (iVar27 = piStack_11c[1], piStack_11c[1] = iVar27 + -1, iVar27 == 0)) {
        uVar34 = CONCAT44((int)((ulonglong)uVar34 >> 0x20),piStack_11c);
        (**(code **)((ulonglong)*(uint *)(*piStack_11c + 8) * 4))(uVar34);
        iVar27 = piVar12[2];
        if ((iVar27 == 0) || (piVar12[2] = iVar27 + -1, iVar27 == 0)) {
          uVar34 = CONCAT44((int)((ulonglong)uVar34 >> 0x20),piVar12);
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar34);
        }
      }
      piVar12 = piStack_22c;
      if ((piStack_22c != (int *)0x0) &&
         (iVar27 = piStack_22c[1], piStack_22c[1] = iVar27 + -1, iVar27 == 0)) {
        uVar34 = CONCAT44((int)((ulonglong)uVar34 >> 0x20),piStack_22c);
        (**(code **)((ulonglong)*(uint *)(*piStack_22c + 8) * 4))(uVar34);
        iVar27 = piVar12[2];
        if ((iVar27 == 0) || (piVar12[2] = iVar27 + -1, iVar27 == 0)) {
          uVar34 = CONCAT44((int)((ulonglong)uVar34 >> 0x20),piVar12);
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar34);
        }
      }
      piVar12 = piStack_234;
      if ((piStack_234 != (int *)0x0) &&
         (iVar27 = piStack_234[1], piStack_234[1] = iVar27 + -1, iVar27 == 0)) {
        uVar34 = CONCAT44((int)((ulonglong)uVar34 >> 0x20),piStack_234);
        (**(code **)((ulonglong)*(uint *)(*piStack_234 + 8) * 4))(uVar34);
        iVar27 = piVar12[2];
        if ((iVar27 == 0) || (piVar12[2] = iVar27 + -1, iVar27 == 0)) {
          uVar34 = CONCAT44((int)((ulonglong)uVar34 >> 0x20),piVar12);
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar34);
        }
      }
      piVar12 = piStack_23c;
      if ((piStack_23c != (int *)0x0) &&
         (iVar27 = piStack_23c[1], piStack_23c[1] = iVar27 + -1, iVar27 == 0)) {
        uVar34 = CONCAT44((int)((ulonglong)uVar34 >> 0x20),piStack_23c);
        (**(code **)((ulonglong)*(uint *)(*piStack_23c + 8) * 4))(uVar34);
        iVar27 = piVar12[2];
        if ((iVar27 == 0) || (piVar12[2] = iVar27 + -1, iVar27 == 0)) {
          uVar34 = CONCAT44((int)((ulonglong)uVar34 >> 0x20),piVar12);
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar34);
        }
      }
      if (uStack_188._3_1_ < '\0') {
        uVar34 = CONCAT44((int)((ulonglong)uVar34 >> 0x20),auStack_190._0_4_);
        unnamed_function_14769(auStack_190._0_4_);
      }
    }
    else {
      if (((*pcVar30 == '\x01') && (uVar31 < *(uint *)(pcVar30 + 8))) &&
         (*(int *)(pcVar30 + 4) != 0)) {
        iVar27 = *(int *)(pcVar30 + 4) + uVar31 * 0x78;
        dVar8 = unnamed_function_5753(iVar27 + 0x50);
        auVar40 = *(undefined1 (*) [16])(iVar27 + 0x28);
        uStack_130 = auVar40[0];
        uStack_12f = auVar40._1_6_;
        cStack_129 = auVar40[7];
        uStack_128 = auVar40._8_4_;
        uStack_124 = auVar40._12_4_;
        uStack_120 = *(undefined4 *)(iVar27 + 0x38);
        piStack_11c = *(int **)(iVar27 + 0x3c);
        if (piStack_11c != (int *)0x0) {
          piStack_11c[1] = piStack_11c[1] + 1;
        }
        iVar28 = *(int *)(iVar27 + 0x44);
        auStack_118 = *(undefined1 (*) [8])(iVar27 + 0x40);
        if (iVar28 != 0) {
          *(int *)(iVar28 + 4) = *(int *)(iVar28 + 4) + 1;
        }
        uStack_110 = *(undefined4 *)(iVar27 + 0x48);
        piStack_10c = *(int **)(iVar27 + 0x4c);
        if (piStack_10c != (int *)0x0) {
          *(int *)((int)piStack_10c + 4) = *(int *)((int)piStack_10c + 4) + 1;
        }
      }
      else {
        uStack_128 = 0;
        uStack_124 = 0;
        uStack_120 = 0;
        piStack_11c = (int *)0x0;
        _auStack_118 = ZEXT816(0);
        uStack_130 = 2;
        dVar8 = 0.0;
      }
      uStack_164 = 7;
      uStack_168 = 0x12e695;
      uStack_368 = 0x70012e695;
      dVar43 = 0.0;
      uVar17 = unnamed_function_7014(auStack_108,&uStack_368);
      dVar23 = unnamed_function_5753(uVar17);
      if ((0.0 < dVar23) && (dVar43 = dVar8 / dVar23, 1.0 <= dVar43)) {
        dVar43 = 1.0;
      }
      uVar17 = *(undefined4 *)(param1 + 0x5c);
      uStack_238 = 0;
      piStack_234 = (int *)0x0;
      uStack_230 = 0;
      piStack_22c = (int *)0x0;
      piStack_240 = (int *)0x0;
      piStack_23c = (int *)0x0;
      aiStack_26c[4] = 6;
      aiStack_26c[3] = 0x1380a3;
      uStack_248 = (double)(int)uVar31;
      uStack_250._0_4_ = CONCAT31(uStack_250._1_3_,2);
      uStack_258 = 0x146670;
      uStack_370 = 0x6001380a3;
      pauVar15 = (undefined1 (*) [16])unnamed_function_7014(auStack_108,&uStack_370);
      uStack_228 = 0x1380a3;
      auStack_220 = *pauVar15;
      piStack_20c = *(int **)(pauVar15[1] + 4);
      uStack_210 = *(undefined4 *)pauVar15[1];
      if (piStack_20c != (int *)0x0) {
        piStack_20c[1] = piStack_20c[1] + 1;
      }
      uStack_208 = *(undefined4 *)(pauVar15[1] + 8);
      piStack_204 = *(int **)(pauVar15[1] + 0xc);
      if (piStack_204 != (int *)0x0) {
        piStack_204[1] = piStack_204[1] + 1;
      }
      uStack_200 = *(undefined4 *)pauVar15[2];
      piStack_1fc = *(int **)(pauVar15[2] + 4);
      if (piStack_1fc != (int *)0x0) {
        piStack_1fc[1] = piStack_1fc[1] + 1;
      }
      aiStack_26c[2] = 5;
      aiStack_26c[1] = 0x143d1f;
      uStack_378 = 0x500143d1f;
      pauVar15 = (undefined1 (*) [16])unnamed_function_7014(auStack_108,&uStack_378);
      uStack_1f8 = 0x143d1f;
      auStack_1f0 = *pauVar15;
      iStack_1dc = *(int *)(pauVar15[1] + 4);
      uStack_1e0 = *(undefined4 *)pauVar15[1];
      if (iStack_1dc != 0) {
        *(int *)(iStack_1dc + 4) = *(int *)(iStack_1dc + 4) + 1;
      }
      uStack_1d8 = *(undefined4 *)(pauVar15[1] + 8);
      iStack_1d4 = *(int *)(pauVar15[1] + 0xc);
      if (iStack_1d4 != 0) {
        *(int *)(iStack_1d4 + 4) = *(int *)(iStack_1d4 + 4) + 1;
      }
      uStack_1d0 = *(undefined4 *)pauVar15[2];
      iStack_1cc = *(int *)(pauVar15[2] + 4);
      if (iStack_1cc != 0) {
        *(int *)(iStack_1cc + 4) = *(int *)(iStack_1cc + 4) + 1;
      }
      aiStack_26c[0] = 4;
      uStack_270 = 0x13d5b4;
      uStack_380 = 0x40013d5b4;
      pauVar15 = (undefined1 (*) [16])unnamed_function_7014(auStack_108,&uStack_380);
      uStack_1c8 = 0x13d5b4;
      auStack_1c0 = *pauVar15;
      iStack_1ac = *(int *)(pauVar15[1] + 4);
      uStack_1b0 = *(undefined4 *)pauVar15[1];
      if (iStack_1ac != 0) {
        *(int *)(iStack_1ac + 4) = *(int *)(iStack_1ac + 4) + 1;
      }
      iVar27 = *(int *)(pauVar15[1] + 0xc);
      uStack_1a8 = *(undefined8 *)(pauVar15[1] + 8);
      if (iVar27 != 0) {
        *(int *)(iVar27 + 4) = *(int *)(iVar27 + 4) + 1;
      }
      iVar27 = *(int *)(pauVar15[2] + 4);
      uStack_1a0 = *(undefined8 *)pauVar15[2];
      if (iVar27 != 0) {
        *(int *)(iVar27 + 4) = *(int *)(iVar27 + 4) + 1;
      }
      uStack_198 = CONCAT44(4,&uStack_258);
      uStack_388 = uStack_198;
      unnamed_function_5756(auStack_190,&uStack_388);
      uVar34 = CONCAT44(uVar29,uVar17);
      unnamed_function_12213(uVar17,uVar13,auStack_190);
      piVar12 = uStack_170._4_4_;
      if ((uStack_170._4_4_ != (int *)0x0) &&
         (iVar27 = uStack_170._4_4_[1], uStack_170._4_4_[1] = iVar27 + -1, iVar27 == 0)) {
        uVar34 = CONCAT44((int)((ulonglong)uVar34 >> 0x20),uStack_170._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_170._4_4_ + 8) * 4))(uVar34);
        iVar27 = piVar12[2];
        if ((iVar27 == 0) || (piVar12[2] = iVar27 + -1, iVar27 == 0)) {
          uVar34 = CONCAT44((int)((ulonglong)uVar34 >> 0x20),piVar12);
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar34);
        }
      }
      piVar12 = piStack_174;
      if ((piStack_174 != (int *)0x0) &&
         (iVar27 = piStack_174[1], piStack_174[1] = iVar27 + -1, iVar27 == 0)) {
        uVar34 = CONCAT44((int)((ulonglong)uVar34 >> 0x20),piStack_174);
        (**(code **)((ulonglong)*(uint *)(*piStack_174 + 8) * 4))(uVar34);
        iVar27 = piVar12[2];
        if ((iVar27 == 0) || (piVar12[2] = iVar27 + -1, iVar27 == 0)) {
          uVar34 = CONCAT44((int)((ulonglong)uVar34 >> 0x20),piVar12);
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar34);
        }
      }
      uVar29 = auStack_180._4_4_;
      if (((int *)auStack_180._4_4_ != (int *)0x0) &&
         (iVar27 = *(int *)(auStack_180._4_4_ + 4), *(int *)(auStack_180._4_4_ + 4) = iVar27 + -1,
         iVar27 == 0)) {
        uVar34 = CONCAT44((int)((ulonglong)uVar34 >> 0x20),auStack_180._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_180._4_4_ + 8) * 4))(uVar34);
        iVar27 = *(int *)(uVar29 + 8);
        if ((iVar27 == 0) || (*(int *)(uVar29 + 8) = iVar27 + -1, iVar27 == 0)) {
          uVar34 = CONCAT44((int)((ulonglong)uVar34 >> 0x20),uVar29);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar29 + 0x10) * 4))(uVar34);
        }
      }
      iVar27 = 0xc0;
      do {
        piVar12 = *(int **)((int)aiStack_26c + iVar27 + 0x10);
        if ((piVar12 != (int *)0x0) && (iVar28 = piVar12[1], piVar12[1] = iVar28 + -1, iVar28 == 0))
        {
          uVar34 = CONCAT44((int)((ulonglong)uVar34 >> 0x20),piVar12);
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(uVar34);
          iVar28 = piVar12[2];
          if ((iVar28 == 0) || (piVar12[2] = iVar28 + -1, iVar28 == 0)) {
            uVar34 = CONCAT44((int)((ulonglong)uVar34 >> 0x20),piVar12);
            (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar34);
          }
        }
        piVar12 = *(int **)((int)aiStack_26c + iVar27 + 8);
        if ((piVar12 != (int *)0x0) && (iVar28 = piVar12[1], piVar12[1] = iVar28 + -1, iVar28 == 0))
        {
          uVar34 = CONCAT44((int)((ulonglong)uVar34 >> 0x20),piVar12);
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(uVar34);
          iVar28 = piVar12[2];
          if ((iVar28 == 0) || (piVar12[2] = iVar28 + -1, iVar28 == 0)) {
            uVar34 = CONCAT44((int)((ulonglong)uVar34 >> 0x20),piVar12);
            (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar34);
          }
        }
        piVar12 = *(int **)((int)aiStack_26c + iVar27);
        if ((piVar12 != (int *)0x0) && (iVar28 = piVar12[1], piVar12[1] = iVar28 + -1, iVar28 == 0))
        {
          uVar34 = CONCAT44((int)((ulonglong)uVar34 >> 0x20),piVar12);
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(uVar34);
          iVar28 = piVar12[2];
          if ((iVar28 == 0) || (piVar12[2] = iVar28 + -1, iVar28 == 0)) {
            uVar34 = CONCAT44((int)((ulonglong)uVar34 >> 0x20),piVar12);
            (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar34);
          }
        }
        pppppppiVar38 = (int *******)ppppppiStack_dc;
        uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
        iVar27 = iVar27 + -0x30;
      } while (iVar27 != 0);
      *(undefined1 *)(uVar13 + param1 + 0x38) = 1;
      *(double *)(param1 + 0x20 + uVar13 * 8) = dVar43;
      iVar28 = (int)uStack_d4._3_1_;
      iVar27 = iStack_d8;
      if (-1 < iVar28) {
        iVar27 = iVar28;
      }
      uVar31 = iVar27 + 6;
      if (0x7fffffee < uVar31) goto code_r0x8092cd0f;
      if (uVar31 < 0xb) {
        uStack_2e8 = CONCAT13((char)uVar31,(undefined3)uStack_2e8);
        pppppppuVar18 = &ppppppuStack_2f0;
      }
      else {
        pppppppuVar18 = (undefined4 *******)export::_Znwm((uVar31 & 0x7ffffff0) + 0x10);
        uStack_2e8 = (uVar31 & 0x7ffffff0) + 0x80000010;
        ppppppuStack_2f0 = pppppppuVar18;
        uStack_2ec = uVar31;
      }
      *(undefined2 *)(pppppppuVar18 + 1) = uRam00131510;
      *pppppppuVar18 = ppppppuRam0013150c;
      if (iVar27 != 0) {
        if (-1 < iVar28) {
          pppppppiVar38 = &ppppppiStack_dc;
        }
        memory_copy(0,0,iVar27,pppppppiVar38,(int)pppppppuVar18 + 6);
      }
      *(undefined1 *)((int)pppppppuVar18 + 6 + iVar27) = 0;
      export::_ZNSt3__29to_stringEi(&uStack_284,uVar13 + 1);
      puVar11 = (undefined8 *)
                export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                          (&uStack_284,0,0x16dcea,5);
      uVar34 = *puVar11;
      *puVar11 = 0;
      iVar27 = *(int *)(puVar11 + 1);
      *(undefined4 *)(puVar11 + 1) = 0;
      uStack_248._0_4_ = 0;
      uStack_248._4_4_ = (int *)0x0;
      uStack_250._0_4_ = CONCAT31(uStack_250._1_3_,3);
      uStack_258 = 0x130738;
      piStack_23c = (int *)export::_Znwm(0x18);
      piStack_23c[5] = iVar27;
      *(undefined8 *)(piStack_23c + 3) = uVar34;
      *piStack_23c = 0x174328;
      piStack_23c[1] = 0;
      piStack_23c[2] = 0;
      uStack_238 = 0;
      piStack_234 = (int *)0x0;
      uStack_230 = 0;
      piStack_22c = (int *)0x0;
      uStack_274 = 1;
      piStack_240 = piStack_23c + 3;
      puStack_278 = &uStack_258;
      uStack_390 = CONCAT44(1,puStack_278);
      unnamed_function_5756(auStack_190,&uStack_390);
      unnamed_function_12909(iVar37,&ppppppuStack_2f0,auStack_190);
      piVar12 = uStack_170._4_4_;
      if ((uStack_170._4_4_ != (int *)0x0) &&
         (iVar27 = uStack_170._4_4_[1], uStack_170._4_4_[1] = iVar27 + -1, iVar27 == 0)) {
        uVar34 = CONCAT44(uVar29,uStack_170._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_170._4_4_ + 8) * 4))(uVar34);
        uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
        iVar27 = piVar12[2];
        if ((iVar27 == 0) || (piVar12[2] = iVar27 + -1, iVar27 == 0)) {
          uVar34 = CONCAT44(uVar29,piVar12);
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar34);
          uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
        }
      }
      piVar12 = piStack_174;
      if ((piStack_174 != (int *)0x0) &&
         (iVar27 = piStack_174[1], piStack_174[1] = iVar27 + -1, iVar27 == 0)) {
        uVar34 = CONCAT44(uVar29,piStack_174);
        (**(code **)((ulonglong)*(uint *)(*piStack_174 + 8) * 4))(uVar34);
        uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
        iVar27 = piVar12[2];
        if ((iVar27 == 0) || (piVar12[2] = iVar27 + -1, iVar27 == 0)) {
          uVar34 = CONCAT44(uVar29,piVar12);
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar34);
          uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
        }
      }
      uVar17 = auStack_180._4_4_;
      if (((int *)auStack_180._4_4_ != (int *)0x0) &&
         (iVar27 = *(int *)(auStack_180._4_4_ + 4), *(int *)(auStack_180._4_4_ + 4) = iVar27 + -1,
         iVar27 == 0)) {
        uVar34 = CONCAT44(uVar29,auStack_180._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_180._4_4_ + 8) * 4))(uVar34);
        uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
        iVar27 = *(int *)(uVar17 + 8);
        if ((iVar27 == 0) || (*(int *)(uVar17 + 8) = iVar27 + -1, iVar27 == 0)) {
          uVar34 = CONCAT44(uVar29,uVar17);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar17 + 0x10) * 4))(uVar34);
          uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
        }
      }
      piVar12 = piStack_22c;
      if ((piStack_22c != (int *)0x0) &&
         (iVar27 = piStack_22c[1], piStack_22c[1] = iVar27 + -1, iVar27 == 0)) {
        uVar34 = CONCAT44(uVar29,piStack_22c);
        (**(code **)((ulonglong)*(uint *)(*piStack_22c + 8) * 4))(uVar34);
        uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
        iVar27 = piVar12[2];
        if ((iVar27 == 0) || (piVar12[2] = iVar27 + -1, iVar27 == 0)) {
          uVar34 = CONCAT44(uVar29,piVar12);
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar34);
          uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
        }
      }
      piVar12 = piStack_234;
      if ((piStack_234 != (int *)0x0) &&
         (iVar27 = piStack_234[1], piStack_234[1] = iVar27 + -1, iVar27 == 0)) {
        uVar34 = CONCAT44(uVar29,piStack_234);
        (**(code **)((ulonglong)*(uint *)(*piStack_234 + 8) * 4))(uVar34);
        uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
        iVar27 = piVar12[2];
        if ((iVar27 == 0) || (piVar12[2] = iVar27 + -1, iVar27 == 0)) {
          uVar34 = CONCAT44(uVar29,piVar12);
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar34);
          uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
        }
      }
      piVar12 = piStack_23c;
      if ((piStack_23c != (int *)0x0) &&
         (iVar27 = piStack_23c[1], piStack_23c[1] = iVar27 + -1, iVar27 == 0)) {
        uVar34 = CONCAT44(uVar29,piStack_23c);
        (**(code **)((ulonglong)*(uint *)(*piStack_23c + 8) * 4))(uVar34);
        uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
        iVar27 = piVar12[2];
        if ((iVar27 == 0) || (piVar12[2] = iVar27 + -1, iVar27 == 0)) {
          uVar34 = CONCAT44(uVar29,piVar12);
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar34);
          uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
        }
      }
      if (uStack_27c < 0) {
        unnamed_function_14769(uStack_284);
      }
      if (uStack_2e8 < 0) {
        unnamed_function_14769(ppppppuStack_2f0);
      }
      pppppppiVar38 = (int *******)ppppppiStack_dc;
      iVar28 = (int)uStack_d4._3_1_;
      iVar27 = iStack_d8;
      if (-1 < iVar28) {
        iVar27 = iVar28;
      }
      uVar31 = iVar27 + 6;
      if (0x7fffffee < uVar31) goto code_r0x8092cd0f;
      if (uVar31 < 0xb) {
        uStack_2e8 = CONCAT13((char)uVar31,(undefined3)uStack_2e8);
        pppppppuVar18 = &ppppppuStack_2f0;
      }
      else {
        pppppppuVar18 = (undefined4 *******)export::_Znwm((uVar31 & 0x7ffffff0) + 0x10);
        uStack_2e8 = (uVar31 & 0x7ffffff0) + 0x80000010;
        ppppppuStack_2f0 = pppppppuVar18;
        uStack_2ec = uVar31;
      }
      *(undefined2 *)(pppppppuVar18 + 1) = uRam00143a44;
      *pppppppuVar18 = ppppppuRam00143a40;
      if (iVar27 != 0) {
        if (-1 < iVar28) {
          pppppppiVar38 = &ppppppiStack_dc;
        }
        memory_copy(0,0,iVar27,pppppppiVar38,(int)pppppppuVar18 + 6);
      }
      *(undefined1 *)((int)pppppppuVar18 + 6 + iVar27) = 0;
      uStack_290 = 4;
      uStack_294 = 0x1439bf;
      uStack_398 = 0x4001439bf;
      pauVar15 = (undefined1 (*) [16])unnamed_function_7014(auStack_108,&uStack_398);
      uStack_258 = 0x130738;
      auVar40 = *pauVar15;
      uStack_250._0_4_ = auVar40._0_4_;
      uStack_250._4_4_ = auVar40._4_4_;
      uStack_248._0_4_ = auVar40._8_4_;
      uStack_248._4_4_ = auVar40._12_4_;
      piStack_240 = *(int **)pauVar15[1];
      piStack_23c = *(int **)(pauVar15[1] + 4);
      if (piStack_23c != (int *)0x0) {
        piStack_23c[1] = piStack_23c[1] + 1;
      }
      uStack_238 = *(undefined4 *)(pauVar15[1] + 8);
      piStack_234 = *(int **)(pauVar15[1] + 0xc);
      if (piStack_234 != (int *)0x0) {
        piStack_234[1] = piStack_234[1] + 1;
      }
      uStack_230 = *(undefined4 *)pauVar15[2];
      piStack_22c = *(int **)(pauVar15[2] + 4);
      if (piStack_22c != (int *)0x0) {
        piStack_22c[1] = piStack_22c[1] + 1;
      }
      uStack_288 = 1;
      puStack_28c = &uStack_258;
      uStack_3a0 = CONCAT44(1,puStack_28c);
      unnamed_function_5756(auStack_190,&uStack_3a0);
      unnamed_function_12909(iVar37,&ppppppuStack_2f0,auStack_190);
      piVar12 = uStack_170._4_4_;
      if ((uStack_170._4_4_ != (int *)0x0) &&
         (iVar27 = uStack_170._4_4_[1], uStack_170._4_4_[1] = iVar27 + -1, iVar27 == 0)) {
        uVar34 = CONCAT44(uVar29,uStack_170._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_170._4_4_ + 8) * 4))(uVar34);
        uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
        iVar27 = piVar12[2];
        if ((iVar27 == 0) || (piVar12[2] = iVar27 + -1, iVar27 == 0)) {
          uVar34 = CONCAT44(uVar29,piVar12);
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar34);
          uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
        }
      }
      piVar12 = piStack_174;
      if ((piStack_174 != (int *)0x0) &&
         (iVar27 = piStack_174[1], piStack_174[1] = iVar27 + -1, iVar27 == 0)) {
        uVar34 = CONCAT44(uVar29,piStack_174);
        (**(code **)((ulonglong)*(uint *)(*piStack_174 + 8) * 4))(uVar34);
        uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
        iVar27 = piVar12[2];
        if ((iVar27 == 0) || (piVar12[2] = iVar27 + -1, iVar27 == 0)) {
          uVar34 = CONCAT44(uVar29,piVar12);
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar34);
          uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
        }
      }
      uVar17 = auStack_180._4_4_;
      if (((int *)auStack_180._4_4_ != (int *)0x0) &&
         (iVar27 = *(int *)(auStack_180._4_4_ + 4), *(int *)(auStack_180._4_4_ + 4) = iVar27 + -1,
         iVar27 == 0)) {
        uVar34 = CONCAT44(uVar29,auStack_180._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_180._4_4_ + 8) * 4))(uVar34);
        uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
        iVar27 = *(int *)(uVar17 + 8);
        if ((iVar27 == 0) || (*(int *)(uVar17 + 8) = iVar27 + -1, iVar27 == 0)) {
          uVar34 = CONCAT44(uVar29,uVar17);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar17 + 0x10) * 4))(uVar34);
          uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
        }
      }
      piVar12 = piStack_22c;
      if ((piStack_22c != (int *)0x0) &&
         (iVar27 = piStack_22c[1], piStack_22c[1] = iVar27 + -1, iVar27 == 0)) {
        uVar34 = CONCAT44(uVar29,piStack_22c);
        (**(code **)((ulonglong)*(uint *)(*piStack_22c + 8) * 4))(uVar34);
        uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
        iVar27 = piVar12[2];
        if ((iVar27 == 0) || (piVar12[2] = iVar27 + -1, iVar27 == 0)) {
          uVar34 = CONCAT44(uVar29,piVar12);
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar34);
          uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
        }
      }
      piVar12 = piStack_234;
      if ((piStack_234 != (int *)0x0) &&
         (iVar27 = piStack_234[1], piStack_234[1] = iVar27 + -1, iVar27 == 0)) {
        uVar34 = CONCAT44(uVar29,piStack_234);
        (**(code **)((ulonglong)*(uint *)(*piStack_234 + 8) * 4))(uVar34);
        uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
        iVar27 = piVar12[2];
        if ((iVar27 == 0) || (piVar12[2] = iVar27 + -1, iVar27 == 0)) {
          uVar34 = CONCAT44(uVar29,piVar12);
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar34);
          uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
        }
      }
      piVar12 = piStack_23c;
      if ((piStack_23c != (int *)0x0) &&
         (iVar27 = piStack_23c[1], piStack_23c[1] = iVar27 + -1, iVar27 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_23c + 8) * 4))(CONCAT44(uVar29,piStack_23c));
        iVar27 = piVar12[2];
        if ((iVar27 == 0) || (piVar12[2] = iVar27 + -1, iVar27 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
        }
      }
      if (uStack_2e8 < 0) {
        unnamed_function_14769(ppppppuStack_2f0);
      }
      uStack_298 = 5;
      uStack_29c = 0x143d1f;
      uStack_3a8 = 0x500143d1f;
      uVar29 = unnamed_function_7014(auStack_108,&uStack_3a8);
      iVar27 = unnamed_function_5749(uVar29);
      if (iVar27 == 0) {
        dVar8 = unnamed_function_5753(uVar29);
      }
      else {
        lVar24 = unnamed_function_5751(uVar29);
        dVar8 = (double)lVar24;
      }
      iVar27 = unnamed_function_5280(dVar8);
      uVar29 = (undefined4)((ulonglong)dVar8 >> 0x20);
      if (iVar27 == 1) {
        if (cRam001f2078 == '\0') {
          uStack_3f4 = 0x55;
          uStack_3f8 = 0x1186b1;
          uStack_400 = 0x55001186b1;
          unnamed_function_7018(0x1f2050,&uStack_400,0);
          unnamed_function_14685(0x2b6f);
          cRam001f2078 = '\x01';
        }
        uVar17 = 0x1f2050;
      }
      else if (iVar27 == 2) {
        if (cRam001f22d8 == '\0') {
          uStack_3f4 = 0x57;
          uStack_3f8 = 0x118600;
          uStack_400 = 0x5700118600;
          unnamed_function_7018(0x1f22b0,&uStack_400,0);
          unnamed_function_14685(0x2b79);
          cRam001f22d8 = '\x01';
        }
        uVar17 = 0x1f22b0;
      }
      else {
        uVar17 = unnamed_function_10274();
      }
      pppppppiVar38 = (int *******)ppppppiStack_dc;
      iVar41 = (int)uStack_d4._3_1_;
      iVar28 = iStack_d8;
      if (-1 < iVar41) {
        iVar28 = iVar41;
      }
      uVar31 = iVar28 + 6;
      if (0x7fffffee < uVar31) goto code_r0x8092cd0f;
      if (uVar31 < 0xb) {
        uStack_2e8 = CONCAT13((char)uVar31,(undefined3)uStack_2e8);
        pppppppuVar18 = &ppppppuStack_2f0;
      }
      else {
        pppppppuVar18 = (undefined4 *******)export::_Znwm((uVar31 & 0x7ffffff0) + 0x10);
        uStack_2e8 = (uVar31 & 0x7ffffff0) + 0x80000010;
        ppppppuStack_2f0 = pppppppuVar18;
        uStack_2ec = uVar31;
      }
      *(undefined2 *)(pppppppuVar18 + 1) = uRam00142c1e;
      *pppppppuVar18 = ppppppuRam00142c1a;
      if (iVar28 != 0) {
        if (-1 < iVar41) {
          pppppppiVar38 = &ppppppiStack_dc;
        }
        memory_copy(0,0,iVar28,pppppppiVar38,(int)pppppppuVar18 + 6);
      }
      *(undefined1 *)((int)pppppppuVar18 + 6 + iVar28) = 0;
      uStack_2a8 = 4;
      uStack_2ac = 0x142bfb;
      uStack_3b0 = 0x400142bfb;
      uVar19 = unnamed_function_7014(auStack_108,&uStack_3b0);
      iVar28 = unnamed_function_5754(uVar19);
      if (iVar28 == 0) {
        piVar32 = (int *)0x0;
        piVar12 = (int *)export::_Znwm(0x18);
        *(undefined1 *)((int)piVar12 + 0x17) = 0;
        *piVar12 = 0x174328;
        piVar12[1] = 0;
        piVar12[2] = 0;
        *(undefined1 *)(piVar12 + 3) = 0;
        piStack_240 = piVar12 + 3;
        uVar7 = 3;
        uVar34 = 0;
        uStack_230 = 0;
        piVar14 = (int *)0x0;
        uStack_238 = 0;
      }
      else {
        uStack_2b0 = 4;
        uStack_2b4 = 0x142bfb;
        uStack_3b8 = 0x400142bfb;
        puVar22 = (undefined1 *)unnamed_function_7014(auStack_108,&uStack_3b8);
        uStack_284._0_3_ = (undefined3)*(undefined4 *)(puVar22 + 1);
        uStack_284._3_1_ = (undefined1)*(undefined4 *)(puVar22 + 4);
        uStack_280._0_3_ = (undefined3)((uint)*(undefined4 *)(puVar22 + 4) >> 8);
        piStack_240 = *(int **)(puVar22 + 0x10);
        uVar34 = *(undefined8 *)(puVar22 + 8);
        uVar7 = *puVar22;
        piVar12 = *(int **)(puVar22 + 0x14);
        if (piVar12 != (int *)0x0) {
          piVar12[1] = piVar12[1] + 1;
        }
        uStack_238 = *(undefined4 *)(puVar22 + 0x18);
        piVar14 = *(int **)(puVar22 + 0x1c);
        if (piVar14 != (int *)0x0) {
          piVar14[1] = piVar14[1] + 1;
        }
        uStack_230 = *(undefined4 *)(puVar22 + 0x20);
        piVar32 = *(int **)(puVar22 + 0x24);
        if (piVar32 == (int *)0x0) {
          piVar32 = (int *)0x0;
        }
        else {
          piVar32[1] = piVar32[1] + 1;
        }
      }
      uStack_250._4_4_ = CONCAT31((undefined3)uStack_280,uStack_284._3_1_);
      uStack_250._0_4_ = CONCAT31((int3)uStack_284,uVar7);
      uStack_258 = 0x130738;
      uStack_248._0_4_ = (undefined4)uVar34;
      uStack_248._4_4_ = (int *)((ulonglong)uVar34 >> 0x20);
      if (piVar12 != (int *)0x0) {
        piVar12[1] = piVar12[1] + 1;
      }
      if (piVar14 != (int *)0x0) {
        piVar14[1] = piVar14[1] + 1;
      }
      if (piVar32 != (int *)0x0) {
        piVar32[1] = piVar32[1] + 1;
      }
      uStack_2b8 = 5;
      uStack_2bc = 0x137288;
      uStack_3c0 = 0x500137288;
      piStack_23c = piVar12;
      piStack_234 = piVar14;
      piStack_22c = piVar32;
      pauVar15 = (undefined1 (*) [16])unnamed_function_7014(uVar17,&uStack_3c0);
      uStack_228 = 0x137288;
      auStack_220 = *pauVar15;
      piStack_20c = *(int **)(pauVar15[1] + 4);
      uStack_210 = *(undefined4 *)pauVar15[1];
      if (piStack_20c != (int *)0x0) {
        piStack_20c[1] = piStack_20c[1] + 1;
      }
      uStack_208 = *(undefined4 *)(pauVar15[1] + 8);
      piStack_204 = *(int **)(pauVar15[1] + 0xc);
      if (piStack_204 != (int *)0x0) {
        piStack_204[1] = piStack_204[1] + 1;
      }
      uStack_200 = *(undefined4 *)pauVar15[2];
      piStack_1fc = *(int **)(pauVar15[2] + 4);
      if (piStack_1fc != (int *)0x0) {
        piStack_1fc[1] = piStack_1fc[1] + 1;
      }
      uStack_2a0 = 2;
      puStack_2a4 = &uStack_258;
      uStack_3c8 = CONCAT44(2,puStack_2a4);
      unnamed_function_5756(auStack_190,&uStack_3c8);
      unnamed_function_12909(iVar37,&ppppppuStack_2f0,auStack_190);
      piVar4 = uStack_170._4_4_;
      if ((uStack_170._4_4_ != (int *)0x0) &&
         (iVar28 = uStack_170._4_4_[1], uStack_170._4_4_[1] = iVar28 + -1, iVar28 == 0)) {
        uVar34 = CONCAT44(uVar29,uStack_170._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_170._4_4_ + 8) * 4))(uVar34);
        uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
        iVar28 = piVar4[2];
        if ((iVar28 == 0) || (piVar4[2] = iVar28 + -1, iVar28 == 0)) {
          uVar34 = CONCAT44(uVar29,piVar4);
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar34);
          uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
        }
      }
      piVar4 = piStack_174;
      if ((piStack_174 != (int *)0x0) &&
         (iVar28 = piStack_174[1], piStack_174[1] = iVar28 + -1, iVar28 == 0)) {
        uVar34 = CONCAT44(uVar29,piStack_174);
        (**(code **)((ulonglong)*(uint *)(*piStack_174 + 8) * 4))(uVar34);
        uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
        iVar28 = piVar4[2];
        if ((iVar28 == 0) || (piVar4[2] = iVar28 + -1, iVar28 == 0)) {
          uVar34 = CONCAT44(uVar29,piVar4);
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar34);
          uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
        }
      }
      uVar17 = auStack_180._4_4_;
      if (((int *)auStack_180._4_4_ != (int *)0x0) &&
         (iVar28 = *(int *)(auStack_180._4_4_ + 4), *(int *)(auStack_180._4_4_ + 4) = iVar28 + -1,
         iVar28 == 0)) {
        uVar34 = CONCAT44(uVar29,auStack_180._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_180._4_4_ + 8) * 4))(uVar34);
        uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
        iVar28 = *(int *)(uVar17 + 8);
        if ((iVar28 == 0) || (*(int *)(uVar17 + 8) = iVar28 + -1, iVar28 == 0)) {
          uVar34 = CONCAT44(uVar29,uVar17);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar17 + 0x10) * 4))(uVar34);
          uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
        }
      }
      piVar4 = piStack_1fc;
      if ((piStack_1fc != (int *)0x0) &&
         (iVar28 = piStack_1fc[1], piStack_1fc[1] = iVar28 + -1, iVar28 == 0)) {
        uVar34 = CONCAT44(uVar29,piStack_1fc);
        (**(code **)((ulonglong)*(uint *)(*piStack_1fc + 8) * 4))(uVar34);
        uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
        iVar28 = piVar4[2];
        if ((iVar28 == 0) || (piVar4[2] = iVar28 + -1, iVar28 == 0)) {
          uVar34 = CONCAT44(uVar29,piVar4);
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar34);
          uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
        }
      }
      piVar4 = piStack_204;
      if ((piStack_204 != (int *)0x0) &&
         (iVar28 = piStack_204[1], piStack_204[1] = iVar28 + -1, iVar28 == 0)) {
        uVar34 = CONCAT44(uVar29,piStack_204);
        (**(code **)((ulonglong)*(uint *)(*piStack_204 + 8) * 4))(uVar34);
        uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
        iVar28 = piVar4[2];
        if ((iVar28 == 0) || (piVar4[2] = iVar28 + -1, iVar28 == 0)) {
          uVar34 = CONCAT44(uVar29,piVar4);
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar34);
          uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
        }
      }
      piVar4 = piStack_20c;
      if ((piStack_20c != (int *)0x0) &&
         (iVar28 = piStack_20c[1], piStack_20c[1] = iVar28 + -1, iVar28 == 0)) {
        uVar34 = CONCAT44(uVar29,piStack_20c);
        (**(code **)((ulonglong)*(uint *)(*piStack_20c + 8) * 4))(uVar34);
        uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
        iVar28 = piVar4[2];
        if ((iVar28 == 0) || (piVar4[2] = iVar28 + -1, iVar28 == 0)) {
          uVar34 = CONCAT44(uVar29,piVar4);
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar34);
          uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
        }
      }
      piVar4 = piStack_22c;
      if ((piStack_22c != (int *)0x0) &&
         (iVar28 = piStack_22c[1], piStack_22c[1] = iVar28 + -1, iVar28 == 0)) {
        uVar34 = CONCAT44(uVar29,piStack_22c);
        (**(code **)((ulonglong)*(uint *)(*piStack_22c + 8) * 4))(uVar34);
        uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
        iVar28 = piVar4[2];
        if ((iVar28 == 0) || (piVar4[2] = iVar28 + -1, iVar28 == 0)) {
          uVar34 = CONCAT44(uVar29,piVar4);
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar34);
          uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
        }
      }
      piVar4 = piStack_234;
      if ((piStack_234 != (int *)0x0) &&
         (iVar28 = piStack_234[1], piStack_234[1] = iVar28 + -1, iVar28 == 0)) {
        uVar34 = CONCAT44(uVar29,piStack_234);
        (**(code **)((ulonglong)*(uint *)(*piStack_234 + 8) * 4))(uVar34);
        uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
        iVar28 = piVar4[2];
        if ((iVar28 == 0) || (piVar4[2] = iVar28 + -1, iVar28 == 0)) {
          uVar34 = CONCAT44(uVar29,piVar4);
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar34);
          uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
        }
      }
      piVar4 = piStack_23c;
      if ((piStack_23c != (int *)0x0) &&
         (iVar28 = piStack_23c[1], piStack_23c[1] = iVar28 + -1, iVar28 == 0)) {
        uVar34 = CONCAT44(uVar29,piStack_23c);
        (**(code **)((ulonglong)*(uint *)(*piStack_23c + 8) * 4))(uVar34);
        uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
        iVar28 = piVar4[2];
        if ((iVar28 == 0) || (piVar4[2] = iVar28 + -1, iVar28 == 0)) {
          uVar34 = CONCAT44(uVar29,piVar4);
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar34);
          uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
        }
      }
      if ((piVar32 != (int *)0x0) && (iVar28 = piVar32[1], piVar32[1] = iVar28 + -1, iVar28 == 0)) {
        uVar34 = CONCAT44(uVar29,piVar32);
        (**(code **)((ulonglong)*(uint *)(*piVar32 + 8) * 4))(uVar34);
        uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
        iVar28 = piVar32[2];
        if ((iVar28 == 0) || (piVar32[2] = iVar28 + -1, iVar28 == 0)) {
          uVar34 = CONCAT44(uVar29,piVar32);
          (**(code **)((ulonglong)*(uint *)(*piVar32 + 0x10) * 4))(uVar34);
          uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
        }
      }
      if ((piVar14 != (int *)0x0) && (iVar28 = piVar14[1], piVar14[1] = iVar28 + -1, iVar28 == 0)) {
        uVar34 = CONCAT44(uVar29,piVar14);
        (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(uVar34);
        uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
        iVar28 = piVar14[2];
        if ((iVar28 == 0) || (piVar14[2] = iVar28 + -1, iVar28 == 0)) {
          uVar34 = CONCAT44(uVar29,piVar14);
          (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar34);
          uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
        }
      }
      if ((piVar12 != (int *)0x0) && (iVar28 = piVar12[1], piVar12[1] = iVar28 + -1, iVar28 == 0)) {
        uVar34 = CONCAT44(uVar29,piVar12);
        (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(uVar34);
        uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
        iVar28 = piVar12[2];
        if ((iVar28 == 0) || (piVar12[2] = iVar28 + -1, iVar28 == 0)) {
          uVar34 = CONCAT44(uVar29,piVar12);
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar34);
          uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
        }
      }
      if (uStack_2e8 < 0) {
        unnamed_function_14769(ppppppuStack_2f0);
      }
      pppppppiVar38 = (int *******)ppppppiStack_dc;
      iVar41 = (int)uStack_d4._3_1_;
      iVar28 = iStack_d8;
      if (-1 < iVar41) {
        iVar28 = iVar41;
      }
      uVar31 = iVar28 + 5;
      if (0x7fffffee < uVar31) goto code_r0x8092cd0f;
      if (uVar31 < 0xb) {
        uStack_2e8 = CONCAT13((char)uVar31,(undefined3)uStack_2e8);
        pppppppuVar18 = &ppppppuStack_2f0;
      }
      else {
        pppppppuVar18 = (undefined4 *******)export::_Znwm((uVar31 & 0x7ffffff0) + 0x10);
        uStack_2e8 = (uVar31 & 0x7ffffff0) + 0x80000010;
        ppppppuStack_2f0 = pppppppuVar18;
        uStack_2ec = uVar31;
      }
      *(undefined1 *)(pppppppuVar18 + 1) = uRam00138446;
      *pppppppuVar18 = ppppppuRam00138442;
      if (iVar28 != 0) {
        if (-1 < iVar41) {
          pppppppiVar38 = &ppppppiStack_dc;
        }
        memory_copy(0,0,iVar28,pppppppiVar38,(int)pppppppuVar18 + 5);
      }
      *(undefined1 *)((int)pppppppuVar18 + 5 + iVar28) = 0;
      uStack_238 = 0;
      piStack_234 = (int *)0x0;
      uStack_230 = 0;
      piStack_22c = (int *)0x0;
      piStack_240 = (int *)0x0;
      piStack_23c = (int *)0x0;
      uStack_2c0 = 1;
      uStack_248 = dVar43 * 104.0;
      uStack_250._0_4_ = CONCAT31(uStack_250._1_3_,2);
      uStack_258 = 0x130162;
      puStack_2c4 = &uStack_258;
      uStack_3d0 = CONCAT44(1,puStack_2c4);
      unnamed_function_5756(auStack_190,&uStack_3d0);
      unnamed_function_12909(iVar37,&ppppppuStack_2f0,auStack_190);
      piVar12 = uStack_170._4_4_;
      if ((uStack_170._4_4_ != (int *)0x0) &&
         (iVar28 = uStack_170._4_4_[1], uStack_170._4_4_[1] = iVar28 + -1, iVar28 == 0)) {
        uVar34 = CONCAT44(uVar29,uStack_170._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_170._4_4_ + 8) * 4))(uVar34);
        uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
        iVar28 = piVar12[2];
        if ((iVar28 == 0) || (piVar12[2] = iVar28 + -1, iVar28 == 0)) {
          uVar34 = CONCAT44(uVar29,piVar12);
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar34);
          uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
        }
      }
      piVar12 = piStack_174;
      if ((piStack_174 != (int *)0x0) &&
         (iVar28 = piStack_174[1], piStack_174[1] = iVar28 + -1, iVar28 == 0)) {
        uVar34 = CONCAT44(uVar29,piStack_174);
        (**(code **)((ulonglong)*(uint *)(*piStack_174 + 8) * 4))(uVar34);
        uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
        iVar28 = piVar12[2];
        if ((iVar28 == 0) || (piVar12[2] = iVar28 + -1, iVar28 == 0)) {
          uVar34 = CONCAT44(uVar29,piVar12);
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar34);
          uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
        }
      }
      uVar17 = auStack_180._4_4_;
      if (((int *)auStack_180._4_4_ != (int *)0x0) &&
         (iVar28 = *(int *)(auStack_180._4_4_ + 4), *(int *)(auStack_180._4_4_ + 4) = iVar28 + -1,
         iVar28 == 0)) {
        uVar34 = CONCAT44(uVar29,auStack_180._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_180._4_4_ + 8) * 4))(uVar34);
        uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
        iVar28 = *(int *)(uVar17 + 8);
        if ((iVar28 == 0) || (*(int *)(uVar17 + 8) = iVar28 + -1, iVar28 == 0)) {
          uVar34 = CONCAT44(uVar29,uVar17);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar17 + 0x10) * 4))(uVar34);
          uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
        }
      }
      piVar12 = piStack_22c;
      if ((piStack_22c != (int *)0x0) &&
         (iVar28 = piStack_22c[1], piStack_22c[1] = iVar28 + -1, iVar28 == 0)) {
        uVar34 = CONCAT44(uVar29,piStack_22c);
        (**(code **)((ulonglong)*(uint *)(*piStack_22c + 8) * 4))(uVar34);
        uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
        iVar28 = piVar12[2];
        if ((iVar28 == 0) || (piVar12[2] = iVar28 + -1, iVar28 == 0)) {
          uVar34 = CONCAT44(uVar29,piVar12);
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar34);
          uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
        }
      }
      piVar12 = piStack_234;
      if ((piStack_234 != (int *)0x0) &&
         (iVar28 = piStack_234[1], piStack_234[1] = iVar28 + -1, iVar28 == 0)) {
        uVar34 = CONCAT44(uVar29,piStack_234);
        (**(code **)((ulonglong)*(uint *)(*piStack_234 + 8) * 4))(uVar34);
        uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
        iVar28 = piVar12[2];
        if ((iVar28 == 0) || (piVar12[2] = iVar28 + -1, iVar28 == 0)) {
          uVar34 = CONCAT44(uVar29,piVar12);
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar34);
          uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
        }
      }
      piVar12 = piStack_23c;
      if ((piStack_23c != (int *)0x0) &&
         (iVar28 = piStack_23c[1], piStack_23c[1] = iVar28 + -1, iVar28 == 0)) {
        uVar34 = CONCAT44(uVar29,piStack_23c);
        (**(code **)((ulonglong)*(uint *)(*piStack_23c + 8) * 4))(uVar34);
        uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
        iVar28 = piVar12[2];
        if ((iVar28 == 0) || (piVar12[2] = iVar28 + -1, iVar28 == 0)) {
          uVar34 = CONCAT44(uVar29,piVar12);
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar34);
          uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
        }
      }
      if (uStack_2e8 < 0) {
        unnamed_function_14769(ppppppuStack_2f0);
      }
      dVar8 = unnamed_function_5753(&uStack_130);
      if (0.0 < dVar8) {
        unnamed_function_4957(auStack_190,&uStack_130);
      }
      else {
        uStack_170 = 0;
        _auStack_180 = ZEXT816(0);
        _auStack_190 = ZEXT816(0);
      }
      pppppppiVar38 = (int *******)ppppppiStack_dc;
      iVar41 = (int)uStack_d4._3_1_;
      iVar28 = iStack_d8;
      if (-1 < iVar41) {
        iVar28 = iVar41;
      }
      uVar31 = iVar28 + 7;
      if (0x7fffffee < uVar31) goto code_r0x8092cd0f;
      if (uVar31 < 0xb) {
        uStack_27c = CONCAT13((char)uVar31,(undefined3)uStack_27c);
        puVar20 = &uStack_284;
      }
      else {
        puVar20 = (undefined4 *)export::_Znwm((uVar31 & 0x7ffffff0) + 0x10);
        uStack_27c = (uVar31 & 0x7ffffff0) + 0x80000010;
        uStack_284 = puVar20;
        uStack_280 = uVar31;
      }
      *(uint *)((int)puVar20 + 3) = CONCAT31(uRam0013ba32,uRam0013ba2e._3_1_);
      *puVar20 = uRam0013ba2e;
      if (iVar28 != 0) {
        if (-1 < iVar41) {
          pppppppiVar38 = &ppppppiStack_dc;
        }
        memory_copy(0,0,iVar28,pppppppiVar38,(int)puVar20 + 7);
      }
      *(undefined1 *)((int)puVar20 + 7 + iVar28) = 0;
      iVar28 = unnamed_function_5754(auStack_190);
      if (iVar28 == 0) {
        uStack_308 = uStack_308 & 0xffffffffffffff00;
        uStack_300 = uStack_300 & 0xffffff;
      }
      else {
        uStack_30c = 4;
        uStack_310 = 0x13a0d4;
        uStack_3d8 = 0x40013a0d4;
        uVar29 = unnamed_function_7014(auStack_190,&uStack_3d8);
        uVar29 = unnamed_function_7012(uVar29,0);
        iVar41 = unnamed_function_5749(uVar29);
        if (iVar41 == 0) {
          dVar8 = unnamed_function_5753(uVar29);
        }
        else {
          lVar24 = unnamed_function_5751(uVar29);
          dVar8 = (double)lVar24;
        }
        uVar17 = unnamed_function_5280(dVar8);
        uStack_314 = 4;
        uStack_318 = 0x13a0d4;
        uStack_3e0 = 0x40013a0d4;
        uVar29 = (undefined4)((ulonglong)dVar8 >> 0x20);
        uVar19 = unnamed_function_7014(auStack_190,&uStack_3e0);
        uVar19 = unnamed_function_7012(uVar19,1);
        dVar8 = unnamed_function_5753(uVar19);
        auStack_324[0] = auStack_324[0] & 0xffffff00;
        cStack_319 = '\0';
        unnamed_function_8287(&uStack_308,uVar17,dVar8,auStack_324);
      }
      uVar31 = uStack_300;
      uVar3 = uStack_308;
      uStack_258 = 0x131357;
      uStack_300 = 0;
      uStack_308 = 0;
      uStack_248._0_4_ = 0;
      uStack_248._4_4_ = (int *)0x0;
      uStack_250._0_4_ = CONCAT31(uStack_250._1_3_,3);
      piStack_23c = (int *)export::_Znwm(0x18);
      piStack_23c[5] = uVar31;
      *(ulonglong *)(piStack_23c + 3) = uVar3;
      *piStack_23c = 0x174328;
      piStack_23c[1] = 0;
      piStack_23c[2] = 0;
      uStack_238 = 0;
      piStack_234 = (int *)0x0;
      uStack_230 = 0;
      piStack_22c = (int *)0x0;
      uStack_2f4 = 1;
      piStack_240 = piStack_23c + 3;
      puStack_2f8 = &uStack_258;
      uStack_3e8 = CONCAT44(1,puStack_2f8);
      unnamed_function_5756(&ppppppuStack_2f0,&uStack_3e8);
      unnamed_function_12909(iVar37,&uStack_284,&ppppppuStack_2f0);
      piVar12 = piStack_2cc;
      if ((piStack_2cc != (int *)0x0) &&
         (iVar41 = piStack_2cc[1], piStack_2cc[1] = iVar41 + -1, iVar41 == 0)) {
        uVar34 = CONCAT44(uVar29,piStack_2cc);
        (**(code **)((ulonglong)*(uint *)(*piStack_2cc + 8) * 4))(uVar34);
        uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
        iVar41 = piVar12[2];
        if ((iVar41 == 0) || (piVar12[2] = iVar41 + -1, iVar41 == 0)) {
          uVar34 = CONCAT44(uVar29,piVar12);
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar34);
          uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
        }
      }
      piVar12 = piStack_2d4;
      if ((piStack_2d4 != (int *)0x0) &&
         (iVar41 = piStack_2d4[1], piStack_2d4[1] = iVar41 + -1, iVar41 == 0)) {
        uVar34 = CONCAT44(uVar29,piStack_2d4);
        (**(code **)((ulonglong)*(uint *)(*piStack_2d4 + 8) * 4))(uVar34);
        uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
        iVar41 = piVar12[2];
        if ((iVar41 == 0) || (piVar12[2] = iVar41 + -1, iVar41 == 0)) {
          uVar34 = CONCAT44(uVar29,piVar12);
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar34);
          uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
        }
      }
      piVar12 = piStack_2dc;
      if ((piStack_2dc != (int *)0x0) &&
         (iVar41 = piStack_2dc[1], piStack_2dc[1] = iVar41 + -1, iVar41 == 0)) {
        uVar34 = CONCAT44(uVar29,piStack_2dc);
        (**(code **)((ulonglong)*(uint *)(*piStack_2dc + 8) * 4))(uVar34);
        uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
        iVar41 = piVar12[2];
        if ((iVar41 == 0) || (piVar12[2] = iVar41 + -1, iVar41 == 0)) {
          uVar34 = CONCAT44(uVar29,piVar12);
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar34);
          uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
        }
      }
      piVar12 = piStack_22c;
      if ((piStack_22c != (int *)0x0) &&
         (iVar41 = piStack_22c[1], piStack_22c[1] = iVar41 + -1, iVar41 == 0)) {
        uVar34 = CONCAT44(uVar29,piStack_22c);
        (**(code **)((ulonglong)*(uint *)(*piStack_22c + 8) * 4))(uVar34);
        uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
        iVar41 = piVar12[2];
        if ((iVar41 == 0) || (piVar12[2] = iVar41 + -1, iVar41 == 0)) {
          uVar34 = CONCAT44(uVar29,piVar12);
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar34);
          uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
        }
      }
      piVar12 = piStack_234;
      if ((piStack_234 != (int *)0x0) &&
         (iVar41 = piStack_234[1], piStack_234[1] = iVar41 + -1, iVar41 == 0)) {
        uVar34 = CONCAT44(uVar29,piStack_234);
        (**(code **)((ulonglong)*(uint *)(*piStack_234 + 8) * 4))(uVar34);
        uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
        iVar41 = piVar12[2];
        if ((iVar41 == 0) || (piVar12[2] = iVar41 + -1, iVar41 == 0)) {
          uVar34 = CONCAT44(uVar29,piVar12);
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar34);
          uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
        }
      }
      piVar12 = piStack_23c;
      if ((piStack_23c != (int *)0x0) &&
         (iVar41 = piStack_23c[1], piStack_23c[1] = iVar41 + -1, iVar41 == 0)) {
        uVar34 = CONCAT44(uVar29,piStack_23c);
        (**(code **)((ulonglong)*(uint *)(*piStack_23c + 8) * 4))(uVar34);
        uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
        iVar41 = piVar12[2];
        if ((iVar41 == 0) || (piVar12[2] = iVar41 + -1, iVar41 == 0)) {
          uVar34 = CONCAT44(uVar29,piVar12);
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar34);
          uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
        }
      }
      if ((int)uStack_300 < 0) {
        unnamed_function_14769((undefined4)uStack_308);
      }
      if ((iVar28 != 0) && (cStack_319 < '\0')) {
        unnamed_function_14769(auStack_324[0]);
      }
      if (uStack_27c < 0) {
        unnamed_function_14769(uStack_284);
      }
      pppppppiVar38 = (int *******)ppppppiStack_dc;
      iVar41 = (int)uStack_d4._3_1_;
      iVar28 = iStack_d8;
      if (-1 < iVar41) {
        iVar28 = iVar41;
      }
      uVar31 = iVar28 + 2;
      if (0x7fffffee < uVar31) goto code_r0x8092cd0f;
      if (uVar31 < 0xb) {
        uStack_27c = CONCAT13((char)uVar31,(undefined3)uStack_27c);
        puVar20 = &uStack_284;
      }
      else {
        puVar20 = (undefined4 *)export::_Znwm((uVar31 & 0x7ffffff0) + 0x10);
        uStack_27c = (uVar31 & 0x7ffffff0) + 0x80000010;
        uStack_284 = puVar20;
        uStack_280 = uVar31;
      }
      *(undefined2 *)puVar20 = 0x746e;
      if (iVar28 != 0) {
        if (-1 < iVar41) {
          pppppppiVar38 = &ppppppiStack_dc;
        }
        memory_copy(0,0,iVar28,pppppppiVar38,(undefined2 *)((int)puVar20 + 2));
      }
      *(undefined1 *)((int)puVar20 + 2 + iVar28) = 0;
      if (cRam001f1f30 == '\0') {
        uStack_3f4 = 0x56;
        uStack_3f8 = 0x14db49;
        uStack_400 = 0x560014db49;
        unnamed_function_7018(0x1f1f08,&uStack_400,0);
        unnamed_function_14685(0x2b6b);
        cRam001f1f30 = '\x01';
      }
      pauVar15 = (undefined1 (*) [16])unnamed_function_7012(0x1f1f08,iVar27);
      uStack_258 = 0x131357;
      auVar40 = *pauVar15;
      uStack_250._0_4_ = auVar40._0_4_;
      uStack_250._4_4_ = auVar40._4_4_;
      uStack_248._0_4_ = auVar40._8_4_;
      uStack_248._4_4_ = auVar40._12_4_;
      piStack_240 = *(int **)pauVar15[1];
      piStack_23c = *(int **)(pauVar15[1] + 4);
      if (piStack_23c != (int *)0x0) {
        piStack_23c[1] = piStack_23c[1] + 1;
      }
      uStack_238 = *(undefined4 *)(pauVar15[1] + 8);
      piStack_234 = *(int **)(pauVar15[1] + 0xc);
      if (piStack_234 != (int *)0x0) {
        piStack_234[1] = piStack_234[1] + 1;
      }
      uStack_230 = *(undefined4 *)pauVar15[2];
      piStack_22c = *(int **)(pauVar15[2] + 4);
      if (piStack_22c != (int *)0x0) {
        piStack_22c[1] = piStack_22c[1] + 1;
      }
      uStack_328 = 1;
      puStack_32c = &uStack_258;
      uStack_3f0 = CONCAT44(1,puStack_32c);
      unnamed_function_5756(&ppppppuStack_2f0,&uStack_3f0);
      uVar34 = CONCAT44(uVar29,iVar37);
      unnamed_function_12909(iVar37,&uStack_284,&ppppppuStack_2f0);
      piVar12 = piStack_2cc;
      if ((piStack_2cc != (int *)0x0) &&
         (iVar27 = piStack_2cc[1], piStack_2cc[1] = iVar27 + -1, iVar27 == 0)) {
        uVar34 = CONCAT44((int)((ulonglong)uVar34 >> 0x20),piStack_2cc);
        (**(code **)((ulonglong)*(uint *)(*piStack_2cc + 8) * 4))(uVar34);
        iVar27 = piVar12[2];
        if ((iVar27 == 0) || (piVar12[2] = iVar27 + -1, iVar27 == 0)) {
          uVar34 = CONCAT44((int)((ulonglong)uVar34 >> 0x20),piVar12);
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar34);
        }
      }
      piVar12 = piStack_2d4;
      if ((piStack_2d4 != (int *)0x0) &&
         (iVar27 = piStack_2d4[1], piStack_2d4[1] = iVar27 + -1, iVar27 == 0)) {
        uVar34 = CONCAT44((int)((ulonglong)uVar34 >> 0x20),piStack_2d4);
        (**(code **)((ulonglong)*(uint *)(*piStack_2d4 + 8) * 4))(uVar34);
        iVar27 = piVar12[2];
        if ((iVar27 == 0) || (piVar12[2] = iVar27 + -1, iVar27 == 0)) {
          uVar34 = CONCAT44((int)((ulonglong)uVar34 >> 0x20),piVar12);
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar34);
        }
      }
      piVar12 = piStack_2dc;
      if ((piStack_2dc != (int *)0x0) &&
         (iVar27 = piStack_2dc[1], piStack_2dc[1] = iVar27 + -1, iVar27 == 0)) {
        uVar34 = CONCAT44((int)((ulonglong)uVar34 >> 0x20),piStack_2dc);
        (**(code **)((ulonglong)*(uint *)(*piStack_2dc + 8) * 4))(uVar34);
        iVar27 = piVar12[2];
        if ((iVar27 == 0) || (piVar12[2] = iVar27 + -1, iVar27 == 0)) {
          uVar34 = CONCAT44((int)((ulonglong)uVar34 >> 0x20),piVar12);
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar34);
        }
      }
      piVar12 = piStack_22c;
      if ((piStack_22c != (int *)0x0) &&
         (iVar27 = piStack_22c[1], piStack_22c[1] = iVar27 + -1, iVar27 == 0)) {
        uVar34 = CONCAT44((int)((ulonglong)uVar34 >> 0x20),piStack_22c);
        (**(code **)((ulonglong)*(uint *)(*piStack_22c + 8) * 4))(uVar34);
        iVar27 = piVar12[2];
        if ((iVar27 == 0) || (piVar12[2] = iVar27 + -1, iVar27 == 0)) {
          uVar34 = CONCAT44((int)((ulonglong)uVar34 >> 0x20),piVar12);
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar34);
        }
      }
      piVar12 = piStack_234;
      if ((piStack_234 != (int *)0x0) &&
         (iVar27 = piStack_234[1], piStack_234[1] = iVar27 + -1, iVar27 == 0)) {
        uVar34 = CONCAT44((int)((ulonglong)uVar34 >> 0x20),piStack_234);
        (**(code **)((ulonglong)*(uint *)(*piStack_234 + 8) * 4))(uVar34);
        iVar27 = piVar12[2];
        if ((iVar27 == 0) || (piVar12[2] = iVar27 + -1, iVar27 == 0)) {
          uVar34 = CONCAT44((int)((ulonglong)uVar34 >> 0x20),piVar12);
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar34);
        }
      }
      piVar12 = piStack_23c;
      if ((piStack_23c != (int *)0x0) &&
         (iVar27 = piStack_23c[1], piStack_23c[1] = iVar27 + -1, iVar27 == 0)) {
        uVar34 = CONCAT44((int)((ulonglong)uVar34 >> 0x20),piStack_23c);
        (**(code **)((ulonglong)*(uint *)(*piStack_23c + 8) * 4))(uVar34);
        iVar27 = piVar12[2];
        if ((iVar27 == 0) || (piVar12[2] = iVar27 + -1, iVar27 == 0)) {
          uVar34 = CONCAT44((int)((ulonglong)uVar34 >> 0x20),piVar12);
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar34);
        }
      }
      if (uStack_27c < 0) {
        uVar34 = CONCAT44((int)((ulonglong)uVar34 >> 0x20),uStack_284);
        unnamed_function_14769(uStack_284);
      }
      piVar12 = uStack_170._4_4_;
      if ((uStack_170._4_4_ != (int *)0x0) &&
         (iVar27 = uStack_170._4_4_[1], uStack_170._4_4_[1] = iVar27 + -1, iVar27 == 0)) {
        uVar34 = CONCAT44((int)((ulonglong)uVar34 >> 0x20),uStack_170._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_170._4_4_ + 8) * 4))(uVar34);
        iVar27 = piVar12[2];
        if ((iVar27 == 0) || (piVar12[2] = iVar27 + -1, iVar27 == 0)) {
          uVar34 = CONCAT44((int)((ulonglong)uVar34 >> 0x20),piVar12);
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar34);
        }
      }
      piVar12 = piStack_174;
      if ((piStack_174 != (int *)0x0) &&
         (iVar27 = piStack_174[1], piStack_174[1] = iVar27 + -1, iVar27 == 0)) {
        uVar34 = CONCAT44((int)((ulonglong)uVar34 >> 0x20),piStack_174);
        (**(code **)((ulonglong)*(uint *)(*piStack_174 + 8) * 4))(uVar34);
        iVar27 = piVar12[2];
        if ((iVar27 == 0) || (piVar12[2] = iVar27 + -1, iVar27 == 0)) {
          uVar34 = CONCAT44((int)((ulonglong)uVar34 >> 0x20),piVar12);
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar34);
        }
      }
      uVar29 = auStack_180._4_4_;
      if (((int *)auStack_180._4_4_ != (int *)0x0) &&
         (iVar27 = *(int *)(auStack_180._4_4_ + 4), *(int *)(auStack_180._4_4_ + 4) = iVar27 + -1,
         iVar27 == 0)) {
        uVar34 = CONCAT44((int)((ulonglong)uVar34 >> 0x20),auStack_180._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_180._4_4_ + 8) * 4))(uVar34);
        iVar27 = *(int *)(uVar29 + 8);
        if ((iVar27 == 0) || (*(int *)(uVar29 + 8) = iVar27 + -1, iVar27 == 0)) {
          uVar34 = CONCAT44((int)((ulonglong)uVar34 >> 0x20),uVar29);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar29 + 0x10) * 4))(uVar34);
        }
      }
      piVar12 = piStack_10c;
      if ((piStack_10c != (int *)0x0) &&
         (iVar27 = piStack_10c[1], piStack_10c[1] = iVar27 + -1, iVar27 == 0)) {
        uVar34 = CONCAT44((int)((ulonglong)uVar34 >> 0x20),piStack_10c);
        (**(code **)((ulonglong)*(uint *)(*piStack_10c + 8) * 4))(uVar34);
        iVar27 = piVar12[2];
        if ((iVar27 == 0) || (piVar12[2] = iVar27 + -1, iVar27 == 0)) {
          uVar34 = CONCAT44((int)((ulonglong)uVar34 >> 0x20),piVar12);
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar34);
        }
      }
      uVar29 = auStack_118._4_4_;
      if (((int *)auStack_118._4_4_ != (int *)0x0) &&
         (iVar27 = *(int *)(auStack_118._4_4_ + 4), *(int *)(auStack_118._4_4_ + 4) = iVar27 + -1,
         iVar27 == 0)) {
        uVar34 = CONCAT44((int)((ulonglong)uVar34 >> 0x20),auStack_118._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_118._4_4_ + 8) * 4))(uVar34);
        iVar27 = *(int *)(uVar29 + 8);
        if ((iVar27 == 0) || (*(int *)(uVar29 + 8) = iVar27 + -1, iVar27 == 0)) {
          uVar34 = CONCAT44((int)((ulonglong)uVar34 >> 0x20),uVar29);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar29 + 0x10) * 4))(uVar34);
        }
      }
      piVar12 = piStack_11c;
      if ((piStack_11c != (int *)0x0) &&
         (iVar27 = piStack_11c[1], piStack_11c[1] = iVar27 + -1, iVar27 == 0)) {
        uVar34 = CONCAT44((int)((ulonglong)uVar34 >> 0x20),piStack_11c);
        (**(code **)((ulonglong)*(uint *)(*piStack_11c + 8) * 4))(uVar34);
        iVar27 = piVar12[2];
        if ((iVar27 == 0) || (piVar12[2] = iVar27 + -1, iVar27 == 0)) {
          uVar34 = CONCAT44((int)((ulonglong)uVar34 >> 0x20),piVar12);
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar34);
        }
      }
    }
    piVar12 = piStack_e4;
    if ((piStack_e4 != (int *)0x0) &&
       (iVar27 = piStack_e4[1], piStack_e4[1] = iVar27 + -1, iVar27 == 0)) {
      uVar34 = CONCAT44((int)((ulonglong)uVar34 >> 0x20),piStack_e4);
      (**(code **)((ulonglong)*(uint *)(*piStack_e4 + 8) * 4))(uVar34);
      iVar27 = piVar12[2];
      if ((iVar27 == 0) || (piVar12[2] = iVar27 + -1, iVar27 == 0)) {
        uVar34 = CONCAT44((int)((ulonglong)uVar34 >> 0x20),piVar12);
        (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar34);
      }
    }
    piVar12 = piStack_ec;
    if ((piStack_ec != (int *)0x0) &&
       (iVar27 = piStack_ec[1], piStack_ec[1] = iVar27 + -1, iVar27 == 0)) {
      uVar34 = CONCAT44((int)((ulonglong)uVar34 >> 0x20),piStack_ec);
      (**(code **)((ulonglong)*(uint *)(*piStack_ec + 8) * 4))(uVar34);
      iVar27 = piVar12[2];
      if ((iVar27 == 0) || (piVar12[2] = iVar27 + -1, iVar27 == 0)) {
        uVar34 = CONCAT44((int)((ulonglong)uVar34 >> 0x20),piVar12);
        (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar34);
      }
    }
    piVar12 = piStack_f4;
    if ((piStack_f4 != (int *)0x0) &&
       (iVar27 = piStack_f4[1], piStack_f4[1] = iVar27 + -1, iVar27 == 0)) {
      uVar34 = CONCAT44((int)((ulonglong)uVar34 >> 0x20),piStack_f4);
      (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 8) * 4))(uVar34);
      iVar27 = piVar12[2];
      if ((iVar27 == 0) || (piVar12[2] = iVar27 + -1, iVar27 == 0)) {
        uVar34 = CONCAT44((int)((ulonglong)uVar34 >> 0x20),piVar12);
        (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar34);
      }
    }
    if ((int)uStack_d4 < 0) {
      uVar34 = CONCAT44((int)((ulonglong)uVar34 >> 0x20),ppppppiStack_dc);
      unnamed_function_14769(ppppppiStack_dc);
    }
    uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
    uVar13 = uVar13 + 1;
  } while (uVar13 != 3);
  uVar17 = 0;
  uVar34 = 0;
  uVar19 = 0;
  if (iRam001f541c == 0) {
    iVar37 = 0;
  }
  else {
    iVar37 = *(int *)(iRam001f541c + 0x26c);
    if (*(int *)(iRam001f541c + 0x214) != 0) {
      uVar13 = unnamed_function_14311(*(int *)(iRam001f541c + 0x214));
      uStack_f0 = 0;
      piStack_ec = (int *)0x0;
      uStack_e8 = 0;
      piStack_e4 = (int *)0x0;
      uStack_e0 = 0;
      ppppppiStack_dc = (int ******)0x0;
      iStack_d8 = 0;
      uStack_d4 = (int *)0x0;
      uStack_f8 = uStack_f8 & 0xffffff00;
      bVar1 = iVar37 != 0;
      if ((((iVar37 != 0) && (-1 < (int)uVar13)) &&
          (bVar1 = true, *(char *)(iVar37 + 0x81c) == '\x01')) &&
         ((uVar13 < *(uint *)(iVar37 + 0x814) &&
          (iVar27 = *(int *)(iVar37 + 0x810) + uVar13 * 0xe0, *(char *)(iVar27 + 0xd8) == '\x01'))))
      {
        uStack_124 = 7;
        uStack_128 = 0x153a5f;
        auStack_190 = (undefined1  [8])0x700153a5f;
        unnamed_function_4612(&uStack_120,auStack_190);
        iVar28 = unnamed_function_5749(&uStack_120);
        if (iVar28 == 0) {
          dVar8 = unnamed_function_5753(&uStack_120);
        }
        else {
          lVar24 = unnamed_function_5751(&uStack_120);
          dVar8 = (double)lVar24;
        }
        uVar21 = unnamed_function_5280(dVar8);
        param3 = *(undefined4 *)(iVar27 + 4);
        dVar8 = *(double *)(iVar27 + 8);
        param4 = unnamed_function_5280(dVar8);
        uVar29 = (undefined4)((ulonglong)dVar8 >> 0x20);
        unnamed_function_4652(&uStack_170,uVar21,param3,param4);
        piVar14 = uStack_d4;
        ppppppiVar6 = ppppppiStack_dc;
        piVar12 = piStack_e4;
        auVar2 = _auStack_150;
        auVar40._8_8_ = 0;
        auVar40._0_8_ = uStack_148;
        _auStack_150 = auVar40 << 0x40;
        uStack_f0 = uStack_168;
        piStack_ec = (int *)uStack_164;
        uStack_f8 = CONCAT31(uStack_f8._1_3_,(undefined1)uStack_170);
        uStack_e8 = auStack_160._0_4_;
        piStack_e4 = auStack_160._4_4_;
        uStack_e0 = auStack_160._8_4_;
        ppppppiStack_dc = auStack_160._12_4_;
        _auStack_160 = ZEXT816(0);
        iStack_d8 = auVar2._0_4_;
        uStack_d4 = auVar2._4_4_;
        if ((piVar14 != (int *)0x0) && (iVar27 = piVar14[1], piVar14[1] = iVar27 + -1, iVar27 == 0))
        {
          uVar9 = CONCAT44(uVar29,piVar14);
          (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(uVar9);
          uVar29 = (undefined4)((ulonglong)uVar9 >> 0x20);
          iVar27 = piVar14[2];
          if ((iVar27 == 0) || (piVar14[2] = iVar27 + -1, iVar27 == 0)) {
            uVar9 = CONCAT44(uVar29,piVar14);
            (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar9);
            uVar29 = (undefined4)((ulonglong)uVar9 >> 0x20);
          }
        }
        if ((ppppppiVar6 != (int ******)0x0) &&
           (pppppiVar39 = ppppppiVar6[1], ppppppiVar6[1] = (int *****)((int)pppppiVar39 + -1),
           pppppiVar39 == (int *****)0x0)) {
          uVar9 = CONCAT44(uVar29,ppppppiVar6);
          (**(code **)(ZEXT48((*ppppppiVar6)[2]) * 4))(uVar9);
          uVar29 = (undefined4)((ulonglong)uVar9 >> 0x20);
          pppppiVar39 = ppppppiVar6[2];
          if ((pppppiVar39 == (int *****)0x0) ||
             (ppppppiVar6[2] = (int *****)((int)pppppiVar39 + -1), pppppiVar39 == (int *****)0x0)) {
            uVar9 = CONCAT44(uVar29,ppppppiVar6);
            (**(code **)(ZEXT48((*ppppppiVar6)[4]) * 4))(uVar9);
            uVar29 = (undefined4)((ulonglong)uVar9 >> 0x20);
          }
        }
        if ((piVar12 != (int *)0x0) && (iVar27 = piVar12[1], piVar12[1] = iVar27 + -1, iVar27 == 0))
        {
          uVar9 = CONCAT44(uVar29,piVar12);
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(uVar9);
          uVar29 = (undefined4)((ulonglong)uVar9 >> 0x20);
          iVar27 = piVar12[2];
          if ((iVar27 == 0) || (piVar12[2] = iVar27 + -1, iVar27 == 0)) {
            uVar9 = CONCAT44(uVar29,piVar12);
            (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar9);
            uVar29 = (undefined4)((ulonglong)uVar9 >> 0x20);
          }
        }
        auVar5 = auStack_14c;
        if ((auStack_14c != (undefined1  [4])0x0) &&
           (iVar27 = *(int *)((int)auStack_14c + 4), *(int *)((int)auStack_14c + 4) = iVar27 + -1,
           iVar27 == 0)) {
          uVar9 = CONCAT44(uVar29,auStack_14c);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_14c + 8) * 4))(uVar9);
          uVar29 = (undefined4)((ulonglong)uVar9 >> 0x20);
          iVar27 = *(int *)((int)auVar5 + 8);
          if ((iVar27 == 0) || (*(int *)((int)auVar5 + 8) = iVar27 + -1, iVar27 == 0)) {
            uVar9 = CONCAT44(uVar29,auVar5);
            (**(code **)((ulonglong)*(uint *)(*(int *)auVar5 + 0x10) * 4))(uVar9);
            uVar29 = (undefined4)((ulonglong)uVar9 >> 0x20);
          }
        }
        piVar12 = uStack_158._4_4_;
        if ((uStack_158._4_4_ != (int *)0x0) &&
           (iVar27 = uStack_158._4_4_[1], uStack_158._4_4_[1] = iVar27 + -1, iVar27 == 0)) {
          uVar9 = CONCAT44(uVar29,uStack_158._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_158._4_4_ + 8) * 4))(uVar9);
          uVar29 = (undefined4)((ulonglong)uVar9 >> 0x20);
          iVar27 = piVar12[2];
          if ((iVar27 == 0) || (piVar12[2] = iVar27 + -1, iVar27 == 0)) {
            uVar9 = CONCAT44(uVar29,piVar12);
            (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar9);
            uVar29 = (undefined4)((ulonglong)uVar9 >> 0x20);
          }
        }
        uVar21 = auStack_160._4_4_;
        if (((int *)auStack_160._4_4_ != (int *)0x0) &&
           (iVar27 = *(int *)(auStack_160._4_4_ + 4), *(int *)(auStack_160._4_4_ + 4) = iVar27 + -1,
           iVar27 == 0)) {
          uVar9 = CONCAT44(uVar29,auStack_160._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_160._4_4_ + 8) * 4))(uVar9);
          uVar29 = (undefined4)((ulonglong)uVar9 >> 0x20);
          iVar27 = *(int *)(uVar21 + 8);
          if ((iVar27 == 0) || (*(int *)(uVar21 + 8) = iVar27 + -1, iVar27 == 0)) {
            uVar9 = CONCAT44(uVar29,uVar21);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar21 + 0x10) * 4))(uVar9);
            uVar29 = (undefined4)((ulonglong)uVar9 >> 0x20);
          }
        }
        piVar12 = piStack_fc;
        if ((piStack_fc != (int *)0x0) &&
           (iVar27 = piStack_fc[1], piStack_fc[1] = iVar27 + -1, iVar27 == 0)) {
          uVar9 = CONCAT44(uVar29,piStack_fc);
          (**(code **)((ulonglong)*(uint *)(*piStack_fc + 8) * 4))(uVar9);
          uVar29 = (undefined4)((ulonglong)uVar9 >> 0x20);
          iVar27 = piVar12[2];
          if ((iVar27 == 0) || (piVar12[2] = iVar27 + -1, iVar27 == 0)) {
            uVar9 = CONCAT44(uVar29,piVar12);
            (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar9);
            uVar29 = (undefined4)((ulonglong)uVar9 >> 0x20);
          }
        }
        uVar21 = auStack_108._4_4_;
        if (((int *)auStack_108._4_4_ != (int *)0x0) &&
           (iVar27 = *(int *)(auStack_108._4_4_ + 4), *(int *)(auStack_108._4_4_ + 4) = iVar27 + -1,
           iVar27 == 0)) {
          uVar9 = CONCAT44(uVar29,auStack_108._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_108._4_4_ + 8) * 4))(uVar9);
          uVar29 = (undefined4)((ulonglong)uVar9 >> 0x20);
          iVar27 = *(int *)(uVar21 + 8);
          if ((iVar27 == 0) || (*(int *)(uVar21 + 8) = iVar27 + -1, iVar27 == 0)) {
            uVar9 = CONCAT44(uVar29,uVar21);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar21 + 0x10) * 4))(uVar9);
            uVar29 = (undefined4)((ulonglong)uVar9 >> 0x20);
          }
        }
        piVar12 = piStack_10c;
        if ((piStack_10c != (int *)0x0) &&
           (iVar27 = piStack_10c[1], piStack_10c[1] = iVar27 + -1, iVar27 == 0)) {
          uVar9 = CONCAT44(uVar29,piStack_10c);
          (**(code **)((ulonglong)*(uint *)(*piStack_10c + 8) * 4))(uVar9);
          uVar29 = (undefined4)((ulonglong)uVar9 >> 0x20);
          iVar27 = piVar12[2];
          if ((iVar27 == 0) || (piVar12[2] = iVar27 + -1, iVar27 == 0)) {
            uVar9 = CONCAT44(uVar29,piVar12);
            (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar9);
            uVar29 = (undefined4)((ulonglong)uVar9 >> 0x20);
          }
        }
      }
      goto code_r0x8092d1f1;
    }
  }
  uStack_f0 = 0;
  piStack_ec = (int *)0x0;
  uStack_e8 = 0;
  piStack_e4 = (int *)0x0;
  uStack_e0 = 0;
  ppppppiStack_dc = (int ******)0x0;
  iStack_d8 = 0;
  uStack_d4 = (int *)0x0;
  uStack_f8 = uStack_f8 & 0xffffff00;
  bVar1 = iVar37 != 0;
code_r0x8092d1f1:
  puVar11 = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puVar11 + 0xb) = 0;
  *puVar11 = CONCAT17((undefined1)uRam00143c78,uRam00143c71);
  *(undefined4 *)((int)puVar11 + 7) = uRam00143c78;
  uStack_130 = 0xb;
  uStack_12f = 0x10000000;
  cStack_129 = -0x80;
  uStack_134 = SUB42(puVar11,0);
  uStack_132 = (undefined1)((uint)puVar11 >> 0x10);
  uStack_131 = (undefined1)((uint)puVar11 >> 0x18);
  iVar27 = unnamed_function_5754(&uStack_f8);
  if (iVar27 == 0) {
    piVar12 = (int *)export::_Znwm(0x18);
    *(undefined1 *)((int)piVar12 + 0x17) = 5;
    *piVar12 = 0x174328;
    piVar12[1] = 0;
    piVar12[2] = 0;
    *(undefined1 *)((int)piVar12 + 0x11) = 0;
    piVar12[3] = iRam0014ffc1;
    *(undefined1 *)(piVar12 + 4) = uRam0014ffc5;
    uStack_158._0_4_ = piVar12 + 3;
    uVar7 = 3;
    piVar32 = (int *)0x0;
    piVar14 = (int *)0x0;
  }
  else {
    auStack_180 = (undefined1  [8])0x400000000;
    auStack_180._0_4_ = 0x1439bf;
    uStack_198 = auStack_180;
    puVar22 = (undefined1 *)unnamed_function_7014(&uStack_f8,&uStack_198);
    auVar40 = _auStack_180;
    auStack_178 = (undefined1  [4])*(undefined4 *)(puVar22 + 1);
    piStack_174._3_1_ = auVar40[0xf];
    stack0xfffffe8b = *(undefined4 *)(puVar22 + 4);
    uStack_158._0_4_ = *(int **)(puVar22 + 0x10);
    uVar34 = *(undefined8 *)(puVar22 + 8);
    uVar7 = *puVar22;
    piVar12 = *(int **)(puVar22 + 0x14);
    if (piVar12 != (int *)0x0) {
      piVar12[1] = piVar12[1] + 1;
    }
    uVar17 = *(undefined4 *)(puVar22 + 0x18);
    piVar14 = *(int **)(puVar22 + 0x1c);
    if (piVar14 != (int *)0x0) {
      piVar14[1] = piVar14[1] + 1;
    }
    uVar19 = *(undefined4 *)(puVar22 + 0x20);
    piVar32 = *(int **)(puVar22 + 0x24);
    if (piVar32 == (int *)0x0) {
      piVar32 = (int *)0x0;
    }
    else {
      piVar32[1] = piVar32[1] + 1;
    }
  }
  uStack_170 = CONCAT44(uStack_170._4_4_,0x130738);
  uStack_168._1_3_ = auStack_180._8_3_;
  uStack_168 = CONCAT31(uStack_168._1_3_,uVar7);
  uStack_164 = stack0xfffffe8b;
  uStack_158._4_4_ = piVar12;
  auStack_160 = (undefined1  [8])uVar34;
  if (piVar12 != (int *)0x0) {
    piVar12[1] = piVar12[1] + 1;
  }
  auStack_14c = (undefined1  [4])piVar14;
  auStack_150 = (undefined1  [4])uVar17;
  if (piVar14 != (int *)0x0) {
    piVar14[1] = piVar14[1] + 1;
  }
  uStack_148._0_4_ = uVar19;
  uStack_148._4_4_ = piVar32;
  if (piVar32 != (int *)0x0) {
    piVar32[1] = piVar32[1] + 1;
  }
  puStack_138 = (undefined4 *)0x1;
  puStack_13c = &uStack_170;
  uStack_1a0 = CONCAT44(1,puStack_13c);
  unnamed_function_5756(&uStack_120,&uStack_1a0);
  unnamed_function_12909(param1 + 0x3c,&uStack_134,&uStack_120);
  piVar4 = piStack_fc;
  if ((piStack_fc != (int *)0x0) &&
     (iVar27 = piStack_fc[1], piStack_fc[1] = iVar27 + -1, iVar27 == 0)) {
    uVar34 = CONCAT44(uVar29,piStack_fc);
    (**(code **)((ulonglong)*(uint *)(*piStack_fc + 8) * 4))(uVar34);
    uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
    iVar27 = piVar4[2];
    if ((iVar27 == 0) || (piVar4[2] = iVar27 + -1, iVar27 == 0)) {
      uVar34 = CONCAT44(uVar29,piVar4);
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar34);
      uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
    }
  }
  uVar17 = auStack_108._4_4_;
  if (((int *)auStack_108._4_4_ != (int *)0x0) &&
     (iVar27 = *(int *)(auStack_108._4_4_ + 4), *(int *)(auStack_108._4_4_ + 4) = iVar27 + -1,
     iVar27 == 0)) {
    uVar34 = CONCAT44(uVar29,auStack_108._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_108._4_4_ + 8) * 4))(uVar34);
    uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
    iVar27 = *(int *)(uVar17 + 8);
    if ((iVar27 == 0) || (*(int *)(uVar17 + 8) = iVar27 + -1, iVar27 == 0)) {
      uVar34 = CONCAT44(uVar29,uVar17);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar17 + 0x10) * 4))(uVar34);
      uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
    }
  }
  piVar4 = piStack_10c;
  if ((piStack_10c != (int *)0x0) &&
     (iVar27 = piStack_10c[1], piStack_10c[1] = iVar27 + -1, iVar27 == 0)) {
    uVar34 = CONCAT44(uVar29,piStack_10c);
    (**(code **)((ulonglong)*(uint *)(*piStack_10c + 8) * 4))(uVar34);
    uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
    iVar27 = piVar4[2];
    if ((iVar27 == 0) || (piVar4[2] = iVar27 + -1, iVar27 == 0)) {
      uVar34 = CONCAT44(uVar29,piVar4);
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar34);
      uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
    }
  }
  piVar4 = uStack_148._4_4_;
  if ((uStack_148._4_4_ != (int *)0x0) &&
     (iVar27 = uStack_148._4_4_[1], uStack_148._4_4_[1] = iVar27 + -1, iVar27 == 0)) {
    uVar34 = CONCAT44(uVar29,uStack_148._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_148._4_4_ + 8) * 4))(uVar34);
    uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
    iVar27 = piVar4[2];
    if ((iVar27 == 0) || (piVar4[2] = iVar27 + -1, iVar27 == 0)) {
      uVar34 = CONCAT44(uVar29,piVar4);
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar34);
      uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
    }
  }
  auVar5 = auStack_14c;
  if ((auStack_14c != (undefined1  [4])0x0) &&
     (iVar27 = *(int *)((int)auStack_14c + 4), *(int *)((int)auStack_14c + 4) = iVar27 + -1,
     iVar27 == 0)) {
    uVar34 = CONCAT44(uVar29,auStack_14c);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_14c + 8) * 4))(uVar34);
    uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
    iVar27 = *(int *)((int)auVar5 + 8);
    if ((iVar27 == 0) || (*(int *)((int)auVar5 + 8) = iVar27 + -1, iVar27 == 0)) {
      uVar34 = CONCAT44(uVar29,auVar5);
      (**(code **)((ulonglong)*(uint *)(*(int *)auVar5 + 0x10) * 4))(uVar34);
      uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
    }
  }
  piVar4 = uStack_158._4_4_;
  if ((uStack_158._4_4_ != (int *)0x0) &&
     (iVar27 = uStack_158._4_4_[1], uStack_158._4_4_[1] = iVar27 + -1, iVar27 == 0)) {
    uVar34 = CONCAT44(uVar29,uStack_158._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_158._4_4_ + 8) * 4))(uVar34);
    uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
    iVar27 = piVar4[2];
    if ((iVar27 == 0) || (piVar4[2] = iVar27 + -1, iVar27 == 0)) {
      uVar34 = CONCAT44(uVar29,piVar4);
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar34);
      uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
    }
  }
  if ((piVar32 != (int *)0x0) && (iVar27 = piVar32[1], piVar32[1] = iVar27 + -1, iVar27 == 0)) {
    uVar34 = CONCAT44(uVar29,piVar32);
    (**(code **)((ulonglong)*(uint *)(*piVar32 + 8) * 4))(uVar34);
    uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
    iVar27 = piVar32[2];
    if ((iVar27 == 0) || (piVar32[2] = iVar27 + -1, iVar27 == 0)) {
      uVar34 = CONCAT44(uVar29,piVar32);
      (**(code **)((ulonglong)*(uint *)(*piVar32 + 0x10) * 4))(uVar34);
      uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
    }
  }
  if ((piVar14 != (int *)0x0) && (iVar27 = piVar14[1], piVar14[1] = iVar27 + -1, iVar27 == 0)) {
    uVar34 = CONCAT44(uVar29,piVar14);
    (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(uVar34);
    uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
    iVar27 = piVar14[2];
    if ((iVar27 == 0) || (piVar14[2] = iVar27 + -1, iVar27 == 0)) {
      uVar34 = CONCAT44(uVar29,piVar14);
      (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar34);
      uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
    }
  }
  if ((piVar12 != (int *)0x0) && (iVar27 = piVar12[1], piVar12[1] = iVar27 + -1, iVar27 == 0)) {
    uVar34 = CONCAT44(uVar29,piVar12);
    (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(uVar34);
    uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
    iVar27 = piVar12[2];
    if ((iVar27 == 0) || (piVar12[2] = iVar27 + -1, iVar27 == 0)) {
      uVar34 = CONCAT44(uVar29,piVar12);
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar34);
      uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
    }
  }
  if (cStack_129 < '\0') {
    unnamed_function_14769(CONCAT13(uStack_131,CONCAT12(uStack_132,uStack_134)));
  }
  if ((bVar1) && (*(char *)(iVar37 + 0x9b0) != '\0')) {
    iVar37 = unnamed_function_5754(iVar37 + 0x9b8);
    uStack_134 = uRam001389fb;
    uStack_132 = uRam001389fd;
    uVar17 = 0x153274;
    if (iVar37 == 0) {
      uVar17 = 0x151d03;
    }
  }
  else {
    iVar37 = 0;
    uStack_134 = uRam001389fb;
    uStack_132 = uRam001389fd;
    uVar17 = 0x151d03;
  }
  cStack_129 = '\x03';
  uStack_131 = 0;
  auVar2._8_8_ = 0;
  auVar2._0_8_ = uStack_158;
  _auStack_160 = auVar2 << 0x40;
  uStack_168 = CONCAT31(uStack_168._1_3_,3);
  uStack_170 = CONCAT44(uStack_170._4_4_,0x130738);
  uRam001389fb = uStack_134;
  uRam001389fd = uStack_132;
  puVar20 = (undefined4 *)export::_Znwm(0x18);
  iVar27 = 7;
  if (iVar37 == 0) {
    iVar27 = 6;
  }
  *(char *)((int)puVar20 + 0x17) = (char)iVar27;
  *puVar20 = 0x174328;
  *(undefined8 *)(puVar20 + 1) = 0;
  puVar33 = puVar20 + 3;
  if (iVar27 != 0) {
    memory_copy(0,0,iVar27,uVar17,puVar33);
  }
  *(undefined1 *)((int)puVar33 + iVar27) = 0;
  uStack_158._0_4_ = puVar33;
  uStack_158._4_4_ = puVar20;
  _auStack_150 = ZEXT816(0);
  uStack_188._0_4_ = &uStack_170;
  uStack_188._4_4_ = 1;
  uStack_1a8 = uStack_188;
  unnamed_function_5756(&uStack_120,&uStack_1a8);
  unnamed_function_12909(param1 + 0x3c,&uStack_134,&uStack_120);
  piVar12 = piStack_fc;
  if ((piStack_fc != (int *)0x0) &&
     (iVar27 = piStack_fc[1], piStack_fc[1] = iVar27 + -1, iVar27 == 0)) {
    uVar34 = CONCAT44(uVar29,piStack_fc);
    (**(code **)((ulonglong)*(uint *)(*piStack_fc + 8) * 4))(uVar34);
    uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
    iVar27 = piVar12[2];
    if ((iVar27 == 0) || (piVar12[2] = iVar27 + -1, iVar27 == 0)) {
      uVar34 = CONCAT44(uVar29,piVar12);
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar34);
      uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
    }
  }
  uVar17 = auStack_108._4_4_;
  if (((int *)auStack_108._4_4_ != (int *)0x0) &&
     (iVar27 = *(int *)(auStack_108._4_4_ + 4), *(int *)(auStack_108._4_4_ + 4) = iVar27 + -1,
     iVar27 == 0)) {
    uVar34 = CONCAT44(uVar29,auStack_108._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_108._4_4_ + 8) * 4))(uVar34);
    uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
    iVar27 = *(int *)(uVar17 + 8);
    if ((iVar27 == 0) || (*(int *)(uVar17 + 8) = iVar27 + -1, iVar27 == 0)) {
      uVar34 = CONCAT44(uVar29,uVar17);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar17 + 0x10) * 4))(uVar34);
      uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
    }
  }
  piVar12 = piStack_10c;
  if ((piStack_10c != (int *)0x0) &&
     (iVar27 = piStack_10c[1], piStack_10c[1] = iVar27 + -1, iVar27 == 0)) {
    uVar34 = CONCAT44(uVar29,piStack_10c);
    (**(code **)((ulonglong)*(uint *)(*piStack_10c + 8) * 4))(uVar34);
    uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
    iVar27 = piVar12[2];
    if ((iVar27 == 0) || (piVar12[2] = iVar27 + -1, iVar27 == 0)) {
      uVar34 = CONCAT44(uVar29,piVar12);
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar34);
      uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
    }
  }
  piVar12 = uStack_148._4_4_;
  if ((uStack_148._4_4_ != (int *)0x0) &&
     (iVar27 = uStack_148._4_4_[1], uStack_148._4_4_[1] = iVar27 + -1, iVar27 == 0)) {
    uVar34 = CONCAT44(uVar29,uStack_148._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_148._4_4_ + 8) * 4))(uVar34);
    uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
    iVar27 = piVar12[2];
    if ((iVar27 == 0) || (piVar12[2] = iVar27 + -1, iVar27 == 0)) {
      uVar34 = CONCAT44(uVar29,piVar12);
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar34);
      uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
    }
  }
  auVar5 = auStack_14c;
  if ((auStack_14c != (undefined1  [4])0x0) &&
     (iVar27 = *(int *)((int)auStack_14c + 4), *(int *)((int)auStack_14c + 4) = iVar27 + -1,
     iVar27 == 0)) {
    uVar34 = CONCAT44(uVar29,auStack_14c);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_14c + 8) * 4))(uVar34);
    uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
    iVar27 = *(int *)((int)auVar5 + 8);
    if ((iVar27 == 0) || (*(int *)((int)auVar5 + 8) = iVar27 + -1, iVar27 == 0)) {
      uVar34 = CONCAT44(uVar29,auVar5);
      (**(code **)((ulonglong)*(uint *)(*(int *)auVar5 + 0x10) * 4))(uVar34);
      uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
    }
  }
  piVar12 = uStack_158._4_4_;
  if ((uStack_158._4_4_ != (int *)0x0) &&
     (iVar27 = uStack_158._4_4_[1], uStack_158._4_4_[1] = iVar27 + -1, iVar27 == 0)) {
    uVar34 = CONCAT44(uVar29,uStack_158._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_158._4_4_ + 8) * 4))(uVar34);
    uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
    iVar27 = piVar12[2];
    if ((iVar27 == 0) || (piVar12[2] = iVar27 + -1, iVar27 == 0)) {
      uVar34 = CONCAT44(uVar29,piVar12);
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar34);
      uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
    }
  }
  if (cStack_129 < '\0') {
    unnamed_function_14769(CONCAT13(uStack_131,CONCAT12(uStack_132,uStack_134)));
  }
  uVar17 = unnamed_function_5754(&uStack_f8);
  *(byte *)(param1 + 0xb) = (byte)uVar17 | (byte)iVar37;
  unnamed_function_9398(param1);
  piVar12 = uStack_d4;
  if ((uStack_d4 != (int *)0x0) && (iVar37 = uStack_d4[1], uStack_d4[1] = iVar37 + -1, iVar37 == 0))
  {
    uVar34 = CONCAT44(uVar29,uStack_d4);
    (**(code **)((ulonglong)*(uint *)(*uStack_d4 + 8) * 4))(uVar34);
    uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
    iVar37 = piVar12[2];
    if ((iVar37 == 0) || (piVar12[2] = iVar37 + -1, iVar37 == 0)) {
      uVar34 = CONCAT44(uVar29,piVar12);
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar34);
      uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
    }
  }
  ppppppiVar6 = ppppppiStack_dc;
  if ((ppppppiStack_dc != (int ******)0x0) &&
     (pppppiVar39 = ppppppiStack_dc[1], ppppppiStack_dc[1] = (int *****)((int)pppppiVar39 + -1),
     pppppiVar39 == (int *****)0x0)) {
    uVar34 = CONCAT44(uVar29,ppppppiStack_dc);
    (**(code **)(ZEXT48((*ppppppiStack_dc)[2]) * 4))(uVar34);
    uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
    pppppiVar39 = ppppppiVar6[2];
    if ((pppppiVar39 == (int *****)0x0) ||
       (ppppppiVar6[2] = (int *****)((int)pppppiVar39 + -1), pppppiVar39 == (int *****)0x0)) {
      uVar34 = CONCAT44(uVar29,ppppppiVar6);
      (**(code **)(ZEXT48((*ppppppiVar6)[4]) * 4))(uVar34);
      uVar29 = (undefined4)((ulonglong)uVar34 >> 0x20);
    }
  }
  piVar12 = piStack_e4;
  if ((piStack_e4 != (int *)0x0) &&
     (iVar37 = piStack_e4[1], piStack_e4[1] = iVar37 + -1, iVar37 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_e4 + 8) * 4))(CONCAT44(uVar29,piStack_e4));
    iVar37 = piVar12[2];
    if ((iVar37 == 0) || (piVar12[2] = iVar37 + -1, iVar37 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
    }
  }
  if ((int)uStack_8 < 0) {
    unnamed_function_14769((undefined8 *)uStack_10);
  }
  return;
}


