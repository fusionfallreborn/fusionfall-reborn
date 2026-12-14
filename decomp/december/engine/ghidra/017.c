
/* F1700_fx_setEmit   WASM index 1700  Address 0x801dbe52 */

void unnamed_function_1700(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char *pcVar1;
  undefined4 uVar2;
  int *piVar3;
  int param1_00;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_8 = 0x12f25e;
  uStack_4 = 2;
  uStack_18 = 0x20012f25e;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_18);
  if ((uRam001e19c4 != 0) && (iRam001e19cc != 0)) {
    uVar4 = (uint)(longlong)*(double *)(pcVar1 + 8);
    if (1 < (byte)(*pcVar1 - 1U)) {
      uVar4 = 0;
    }
    uVar5 = uVar4 & uRam001e19c4 - 1;
    uVar7 = popcnt(uRam001e19c4);
    if ((1 < uVar7) && (uVar5 = uVar4, uRam001e19c4 <= uVar4)) {
      uVar5 = uVar4 % uRam001e19c4;
    }
    piVar3 = *(int **)(iRam001e19c0 + uVar5 * 4);
    if ((piVar3 != (int *)0x0) && (piVar3 = (int *)*piVar3, piVar3 != (int *)0x0)) {
      do {
        uVar6 = piVar3[1];
        if (uVar4 == uVar6) {
          if (piVar3[2] == uVar4) {
            param1_00 = piVar3[3];
            if (param1_00 != 0) {
              uStack_c = 2;
              uStack_10 = 0x13a1d1;
              uStack_20 = 0x20013a1d1;
              uVar2 = unnamed_function_7014(param3,&uStack_20);
              uVar2 = unnamed_function_7010(uVar2);
              unnamed_function_1962(param1_00,uVar2);
            }
            break;
          }
        }
        else {
          if (uVar7 < 2) {
            uVar6 = uVar6 & uRam001e19c4 - 1;
          }
          else if (uRam001e19c4 <= uVar6) {
            uVar6 = uVar6 % uRam001e19c4;
          }
          if (uVar6 != uVar5) break;
        }
        piVar3 = (int *)*piVar3;
      } while (piVar3 != (int *)0x0);
    }
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F1701_fx_setVisible   WASM index 1701  Address 0x801dbfd4 */

void unnamed_function_1701(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char *pcVar1;
  undefined4 uVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_8 = 0x12f25e;
  uStack_4 = 2;
  uStack_18 = 0x20012f25e;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_18);
  if ((uRam001e19c4 != 0) && (iRam001e19cc != 0)) {
    uVar4 = (uint)(longlong)*(double *)(pcVar1 + 8);
    if (1 < (byte)(*pcVar1 - 1U)) {
      uVar4 = 0;
    }
    uVar5 = uVar4 & uRam001e19c4 - 1;
    uVar7 = popcnt(uRam001e19c4);
    if ((1 < uVar7) && (uVar5 = uVar4, uRam001e19c4 <= uVar4)) {
      uVar5 = uVar4 % uRam001e19c4;
    }
    piVar3 = *(int **)(iRam001e19c0 + uVar5 * 4);
    if ((piVar3 != (int *)0x0) && (piVar3 = (int *)*piVar3, piVar3 != (int *)0x0)) {
      do {
        uVar6 = piVar3[1];
        if (uVar4 == uVar6) {
          if (piVar3[2] == uVar4) {
            piVar3 = (int *)piVar3[3];
            if (piVar3 != (int *)0x0) {
              uStack_c = 2;
              uStack_10 = 0x13a1d1;
              uStack_20 = 0x20013a1d1;
              uVar2 = unnamed_function_7014(param3,&uStack_20);
              uVar2 = unnamed_function_7010(uVar2);
              *(char *)(*piVar3 + 0x1f0) = (char)uVar2;
            }
            break;
          }
        }
        else {
          if (uVar7 < 2) {
            uVar6 = uVar6 & uRam001e19c4 - 1;
          }
          else if (uRam001e19c4 <= uVar6) {
            uVar6 = uVar6 % uRam001e19c4;
          }
          if (uVar6 != uVar5) break;
        }
        piVar3 = (int *)*piVar3;
      } while (piVar3 != (int *)0x0);
    }
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F1702_fx_setScript   WASM index 1702  Address 0x801dc15e */

void unnamed_function_1702(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char *pcVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint uVar10;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_8 = 0x12f25e;
  uStack_4 = 2;
  uStack_20 = 0x20012f25e;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_20);
  if ((uRam001e19c4 != 0) && (iRam001e19cc != 0)) {
    uVar5 = (uint)(longlong)*(double *)(pcVar1 + 8);
    if (1 < (byte)(*pcVar1 - 1U)) {
      uVar5 = 0;
    }
    uVar6 = uVar5 & uRam001e19c4 - 1;
    uVar10 = popcnt(uRam001e19c4);
    if ((1 < uVar10) && (uVar6 = uVar5, uRam001e19c4 <= uVar5)) {
      uVar6 = uVar5 % uRam001e19c4;
    }
    piVar3 = *(int **)(iRam001e19c0 + uVar6 * 4);
    if ((piVar3 != (int *)0x0) && (piVar3 = (int *)*piVar3, piVar3 != (int *)0x0)) {
      do {
        uVar7 = piVar3[1];
        if (uVar5 == uVar7) {
          if (piVar3[2] == uVar5) {
            iVar4 = piVar3[3];
            if ((iVar4 != 0) && (*(char *)(iVar4 + 0x108) == '\x01')) {
              uStack_c = 8;
              uStack_10 = 0x137dd9;
              uStack_28 = 0x800137dd9;
              iVar2 = unnamed_function_7015(param3,&uStack_28);
              if (iVar2 != 0) {
                uStack_14 = 8;
                uStack_18 = 0x137dd9;
                uStack_30 = 0x800137dd9;
                pcVar1 = (char *)unnamed_function_7014(param3,&uStack_30);
                uVar8 = (undefined4)*(undefined8 *)(pcVar1 + 8);
                uVar9 = (undefined4)((ulonglong)*(undefined8 *)(pcVar1 + 8) >> 0x20);
                if (1 < (byte)(*pcVar1 - 1U)) {
                  uVar8 = 0;
                  uVar9 = 0;
                }
                *(ulonglong *)(iVar4 + 0xf0) = CONCAT44(uVar9,uVar8);
              }
            }
            break;
          }
        }
        else {
          if (uVar10 < 2) {
            uVar7 = uVar7 & uRam001e19c4 - 1;
          }
          else if (uRam001e19c4 <= uVar7) {
            uVar7 = uVar7 % uRam001e19c4;
          }
          if (uVar7 != uVar6) break;
        }
        piVar3 = (int *)*piVar3;
      } while (piVar3 != (int *)0x0);
    }
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F1703_fx_setTrailTimes   WASM index 1703  Address 0x801dc32f */

void unnamed_function_1703(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char *pcVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  uint uVar11;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_8 = 0x12f25e;
  uStack_4 = 2;
  uStack_18 = 0x20012f25e;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_18);
  if ((uRam001e19c4 != 0) && (iRam001e19cc != 0)) {
    uVar6 = (uint)(longlong)*(double *)(pcVar1 + 8);
    if (1 < (byte)(*pcVar1 - 1U)) {
      uVar6 = 0;
    }
    uVar7 = uVar6 & uRam001e19c4 - 1;
    uVar11 = popcnt(uRam001e19c4);
    if ((1 < uVar11) && (uVar7 = uVar6, uRam001e19c4 <= uVar6)) {
      uVar7 = uVar6 % uRam001e19c4;
    }
    piVar2 = *(int **)(iRam001e19c0 + uVar7 * 4);
    if ((piVar2 != (int *)0x0) && (piVar2 = (int *)*piVar2, piVar2 != (int *)0x0)) {
      do {
        uVar8 = piVar2[1];
        if (uVar6 == uVar8) {
          if (piVar2[2] == uVar6) {
            iVar3 = piVar2[3];
            if ((iVar3 != 0) && (*(int *)(iVar3 + 0x14) != 0)) {
              iVar4 = *(int *)(iVar3 + 0x14) << 3;
              puVar5 = *(undefined4 **)(iVar3 + 0x10);
              do {
                if (*(int *)*puVar5 != 0) {
                  uStack_c = 5;
                  uStack_10 = 0x135976;
                  uStack_20 = 0x500135976;
                  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_20);
                  uVar9 = (undefined4)*(undefined8 *)(pcVar1 + 8);
                  uVar10 = (undefined4)((ulonglong)*(undefined8 *)(pcVar1 + 8) >> 0x20);
                  if (1 < (byte)(*pcVar1 - 1U)) {
                    uVar9 = 0;
                    uVar10 = 0;
                  }
                  *(ulonglong *)(*(int *)*puVar5 + 0x10) = CONCAT44(uVar10,uVar9);
                }
                puVar5 = puVar5 + 2;
                iVar4 = iVar4 + -8;
              } while (iVar4 != 0);
            }
            break;
          }
        }
        else {
          if (uVar11 < 2) {
            uVar8 = uVar8 & uRam001e19c4 - 1;
          }
          else if (uRam001e19c4 <= uVar8) {
            uVar8 = uVar8 % uRam001e19c4;
          }
          if (uVar8 != uVar7) break;
        }
        piVar2 = (int *)*piVar2;
      } while (piVar2 != (int *)0x0);
    }
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F1704_fx_setEmitterOverride   WASM index 1704  Address 0x801dc50a */

void unnamed_function_1704(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined1 auVar1 [16];
  undefined8 uVar2;
  char cVar3;
  double dVar4;
  char *pcVar5;
  undefined4 uVar6;
  int iVar7;
  undefined1 (*param2_00) [16];
  double dVar8;
  int *piVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined8 uStack_90;
  undefined4 uStack_88;
  undefined4 uStack_84;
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
  undefined1 auStack_58 [16];
  undefined4 uStack_48;
  int *piStack_44;
  undefined4 uStack_40;
  int *piStack_3c;
  undefined4 uStack_38;
  int *piStack_34;
  char cStack_30;
  double dStack_28;
  undefined1 uStack_20;
  undefined1 uStack_18;
  undefined8 uStack_14;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  dVar4 = 0.0;
  uStack_8 = 0x12f25e;
  uStack_4 = 2;
  uStack_a0 = 0x20012f25e;
  pcVar5 = (char *)unnamed_function_7014(param3,&uStack_a0);
  if ((uRam001e19c4 != 0) && (iRam001e19cc != 0)) {
    uVar11 = (uint)(longlong)*(double *)(pcVar5 + 8);
    if (1 < (byte)(*pcVar5 - 1U)) {
      uVar11 = 0;
    }
    uVar12 = uVar11 & uRam001e19c4 - 1;
    uVar14 = popcnt(uRam001e19c4);
    if ((1 < uVar14) && (uVar12 = uVar11, uRam001e19c4 <= uVar11)) {
      uVar12 = uVar11 % uRam001e19c4;
    }
    piVar9 = *(int **)(iRam001e19c0 + uVar12 * 4);
    if ((piVar9 != (int *)0x0) && (piVar9 = (int *)*piVar9, piVar9 != (int *)0x0)) {
      do {
        uVar13 = piVar9[1];
        if (uVar11 == uVar13) {
          if (piVar9[2] == uVar11) {
            iVar10 = piVar9[3];
            if (iVar10 != 0) {
              uStack_5c = 4;
              uStack_60 = 0x13b881;
              uStack_14 = 0;
              uStack_18 = 0;
              uStack_20 = 0;
              dStack_28 = (double)((ulonglong)dStack_28 & 0xffffffffffffff00);
              cStack_30 = '\0';
              auVar1[0xf] = 0;
              auVar1._0_15_ = auStack_58._1_15_;
              auStack_58 = auVar1 << 8;
              uStack_a8 = 0x40013b881;
              uVar6 = unnamed_function_7014(param3,&uStack_a8);
              iVar7 = unnamed_function_7010(uVar6);
              if (iVar7 != 0) {
                uStack_64 = 4;
                uStack_68 = 0x13b881;
                uStack_b0 = 0x40013b881;
                param2_00 = (undefined1 (*) [16])unnamed_function_7014(param3,&uStack_b0);
                if (cStack_30 == '\x01') {
                  unnamed_function_241(auStack_58,param2_00);
                }
                else {
                  auStack_58 = *param2_00;
                  uStack_48 = *(undefined4 *)param2_00[1];
                  piStack_44 = *(int **)(param2_00[1] + 4);
                  if (piStack_44 != (int *)0x0) {
                    piStack_44[1] = piStack_44[1] + 1;
                  }
                  uStack_40 = *(undefined4 *)(param2_00[1] + 8);
                  piStack_3c = *(int **)(param2_00[1] + 0xc);
                  if (piStack_3c != (int *)0x0) {
                    piStack_3c[1] = piStack_3c[1] + 1;
                  }
                  uStack_38 = *(undefined4 *)param2_00[2];
                  piStack_34 = *(int **)(param2_00[2] + 4);
                  if (piStack_34 != (int *)0x0) {
                    piStack_34[1] = piStack_34[1] + 1;
                  }
                  cStack_30 = '\x01';
                }
              }
              uStack_6c = 7;
              uStack_70 = 0x146333;
              uStack_b8 = 0x700146333;
              iVar7 = unnamed_function_7015(param3,&uStack_b8);
              if (iVar7 == 0) goto code_r0x801dc8e6;
              uStack_74 = 7;
              uStack_78 = 0x146333;
              uStack_c0 = 0x700146333;
              pcVar5 = (char *)unnamed_function_7014(param3,&uStack_c0);
              cVar3 = *pcVar5;
              goto code_r0x801dc7f5;
            }
            break;
          }
        }
        else {
          if (uVar14 < 2) {
            uVar13 = uVar13 & uRam001e19c4 - 1;
          }
          else if (uRam001e19c4 <= uVar13) {
            uVar13 = uVar13 % uRam001e19c4;
          }
          if (uVar13 != uVar12) break;
        }
        piVar9 = (int *)*piVar9;
      } while (piVar9 != (int *)0x0);
    }
  }
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
code_r0x801dc7f5:
  dVar8 = dVar4;
  if (cVar3 != '\x04') {
    if (cVar3 != '\0') {
      if (cVar3 == '\x01') {
        dVar8 = 1.0;
        if (*(double *)(pcVar5 + 8) == 0.0) {
          dVar8 = 0.0;
        }
      }
      else if (cVar3 == '\x02') {
        dVar8 = *(double *)(pcVar5 + 8);
      }
      else {
        dVar8 = NAN;
        if (cVar3 == '\x03') {
          uVar6 = 0x1c0b90;
          if (*pcVar5 == '\x03') {
            uVar6 = *(undefined4 *)(pcVar5 + 0x10);
          }
          dVar8 = unnamed_function_1654(uVar6);
        }
      }
    }
    goto code_r0x801dc8b2;
  }
  iVar7 = unnamed_function_7011(pcVar5);
  if (iVar7 == 0) goto code_r0x801dc8b2;
  iVar7 = unnamed_function_7011(pcVar5);
  if (iVar7 != 1) {
    dVar8 = NAN;
code_r0x801dc8b2:
    uStack_20 = 1;
    dStack_28 = dVar8;
    if (0.0 <= dVar8 && dVar8 <= 0.0) {
      dStack_28 = 0.0;
    }
code_r0x801dc8e6:
    uStack_7c = 7;
    uStack_80 = 0x1427cf;
    uStack_c8 = 0x7001427cf;
    iVar7 = unnamed_function_7015(param3,&uStack_c8);
    if (iVar7 != 0) {
      uStack_84 = 7;
      uStack_88 = 0x1427cf;
      uStack_18 = 1;
      uStack_d0 = 0x7001427cf;
      pcVar5 = (char *)unnamed_function_7014(param3,&uStack_d0);
      if ((*pcVar5 == '\x02') && (*(char *)(iRam001e19a4 + 8) == '\0')) {
        uStack_94 = 7;
        uStack_98 = 0x1427cf;
        uStack_d8 = 0x7001427cf;
        pcVar5 = (char *)unnamed_function_7014(param3,&uStack_d8);
        uVar6 = (undefined4)(longlong)*(double *)(pcVar5 + 8);
        if (1 < (byte)(*pcVar5 - 1U)) {
          uVar6 = 0;
        }
        (**(code **)((ulonglong)uRam001e19a0 * 4))(&uStack_90,0x1e1998,uVar6);
        uVar2 = uStack_90;
        uStack_90 = 0;
        piVar9 = uStack_14._4_4_;
        uStack_14 = uVar2;
        if (piVar9 != (int *)0x0) {
          iVar7 = piVar9[1];
          piVar9[1] = iVar7 + -1;
          if (iVar7 == 0) {
            (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
            iVar7 = piVar9[2];
            if ((iVar7 == 0) || (piVar9[2] = iVar7 + -1, iVar7 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
            }
          }
          piVar9 = uStack_90._4_4_;
          if ((uStack_90._4_4_ != (int *)0x0) &&
             (iVar7 = uStack_90._4_4_[1], uStack_90._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*uStack_90._4_4_ + 8) * 4))(uStack_90._4_4_);
            iVar7 = piVar9[2];
            if ((iVar7 == 0) || (piVar9[2] = iVar7 + -1, iVar7 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
            }
          }
        }
      }
    }
    unnamed_function_1967(iVar10,auStack_58);
    *(undefined8 *)(param1 + 0x10) = 0;
    *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
    *param1 = 1;
    *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
    piVar9 = uStack_14._4_4_;
    if ((uStack_14._4_4_ != (int *)0x0) &&
       (iVar10 = uStack_14._4_4_[1], uStack_14._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_14._4_4_ + 8) * 4))(uStack_14._4_4_);
      iVar10 = piVar9[2];
      if ((iVar10 == 0) || (piVar9[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
      }
    }
    piVar9 = piStack_34;
    if (cStack_30 == '\x01') {
      if ((piStack_34 != (int *)0x0) &&
         (iVar10 = piStack_34[1], piStack_34[1] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
        iVar10 = piVar9[2];
        if ((iVar10 == 0) || (piVar9[2] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
        }
      }
      piVar9 = piStack_3c;
      if ((piStack_3c != (int *)0x0) &&
         (iVar10 = piStack_3c[1], piStack_3c[1] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
        iVar10 = piVar9[2];
        if ((iVar10 == 0) || (piVar9[2] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
        }
      }
      piVar9 = piStack_44;
      if ((piStack_44 != (int *)0x0) &&
         (iVar10 = piStack_44[1], piStack_44[1] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
        iVar10 = piVar9[2];
        if ((iVar10 == 0) || (piVar9[2] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
        }
      }
    }
    return;
  }
  pcVar5 = (char *)unnamed_function_7012(pcVar5,0);
  cVar3 = *pcVar5;
  if (((cVar3 == '\0') || (dVar8 = NAN, cVar3 == '\x01')) ||
     ((cVar3 != '\x02' && (((cVar3 != '\x03' && (cVar3 != '\x04')) && (cVar3 == '\x05'))))))
  goto code_r0x801dc8b2;
  goto code_r0x801dc7f5;
}



/* F1705_fx_update   WASM index 1705  Address 0x801dcc13 */

void unnamed_function_1705(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  char cVar1;
  char cVar2;
  char *pcVar3;
  undefined4 uVar4;
  int *piVar5;
  int param1_00;
  undefined8 uVar6;
  undefined8 uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined4 uVar11;
  uint uVar12;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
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
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_8 = 0x12f25e;
  uStack_4 = 2;
  uStack_58 = 0x20012f25e;
  pcVar3 = (char *)unnamed_function_7014(param3,&uStack_58);
  if ((uRam001e19c4 != 0) && (iRam001e19cc != 0)) {
    uVar8 = (uint)(longlong)*(double *)(pcVar3 + 8);
    if (1 < (byte)(*pcVar3 - 1U)) {
      uVar8 = 0;
    }
    uVar9 = uVar8 & uRam001e19c4 - 1;
    uVar12 = popcnt(uRam001e19c4);
    if ((1 < uVar12) && (uVar9 = uVar8, uRam001e19c4 <= uVar8)) {
      uVar9 = uVar8 % uRam001e19c4;
    }
    piVar5 = *(int **)(iRam001e19c0 + uVar9 * 4);
    if ((piVar5 != (int *)0x0) && (piVar5 = (int *)*piVar5, piVar5 != (int *)0x0)) {
      do {
        uVar10 = piVar5[1];
        if (uVar8 == uVar10) {
          if (piVar5[2] == uVar8) {
            param1_00 = piVar5[3];
            if (param1_00 != 0) {
              uStack_c = 5;
              uStack_10 = 0x132c89;
              uStack_60 = 0x500132c89;
              pcVar3 = (char *)unnamed_function_7014(param3,&uStack_60);
              if (*pcVar3 == '\x04') {
                uStack_2c = 5;
                uStack_30 = 0x132c89;
                uStack_70 = 0x500132c89;
                uVar4 = unnamed_function_7014(param3,&uStack_70);
                pcVar3 = (char *)unnamed_function_7012(uVar4,0);
                uStack_34 = 5;
                uStack_38 = 0x132c89;
                uVar6 = *(undefined8 *)(pcVar3 + 8);
                cVar1 = *pcVar3;
                uStack_78 = 0x500132c89;
                uVar4 = unnamed_function_7014(param3,&uStack_78);
                pcVar3 = (char *)unnamed_function_7012(uVar4,1);
                uStack_3c = 5;
                uStack_40 = 0x132c89;
                uVar7 = *(undefined8 *)(pcVar3 + 8);
                cVar2 = *pcVar3;
                uStack_80 = 0x500132c89;
                uVar4 = unnamed_function_7014(param3,&uStack_80);
                pcVar3 = (char *)unnamed_function_7012(uVar4,2);
                uStack_44 = 2;
                uStack_48 = 0x1338f5;
                uVar4 = (undefined4)uVar7;
                uVar11 = (undefined4)((ulonglong)uVar7 >> 0x20);
                if (1 < (byte)(cVar2 - 1U)) {
                  uVar4 = 0;
                  uVar11 = 0;
                }
                uStack_20 = CONCAT44(uVar11,uVar4);
                uVar4 = (undefined4)uVar6;
                uVar11 = (undefined4)((ulonglong)uVar6 >> 0x20);
                if (1 < (byte)(cVar1 - 1U)) {
                  uVar4 = 0;
                  uVar11 = 0;
                }
                uStack_28 = CONCAT44(uVar11,uVar4);
                uStack_88 = 0x2001338f5;
                uVar4 = (undefined4)*(undefined8 *)(pcVar3 + 8);
                uVar11 = (undefined4)((ulonglong)*(undefined8 *)(pcVar3 + 8) >> 0x20);
                if (1 < (byte)(*pcVar3 - 1U)) {
                  uVar4 = 0;
                  uVar11 = 0;
                }
                uStack_18 = CONCAT44(uVar11,uVar4);
                pcVar3 = (char *)unnamed_function_7014(param3,&uStack_88);
                uVar4 = (undefined4)*(undefined8 *)(pcVar3 + 8);
                uVar11 = (undefined4)((ulonglong)*(undefined8 *)(pcVar3 + 8) >> 0x20);
                if (1 < (byte)(*pcVar3 - 1U)) {
                  uVar4 = 0;
                  uVar11 = 0;
                }
                unnamed_function_1963(param1_00,(double)CONCAT44(uVar11,uVar4),&uStack_28,0);
              }
              else {
                uStack_50 = 0x1338f5;
                uStack_4c = 2;
                uStack_68 = 0x2001338f5;
                pcVar3 = (char *)unnamed_function_7014(param3,&uStack_68);
                uVar4 = (undefined4)*(undefined8 *)(pcVar3 + 8);
                uVar11 = (undefined4)((ulonglong)*(undefined8 *)(pcVar3 + 8) >> 0x20);
                if (1 < (byte)(*pcVar3 - 1U)) {
                  uVar4 = 0;
                  uVar11 = 0;
                }
                unnamed_function_1963(param1_00,(double)CONCAT44(uVar11,uVar4),0,0);
              }
              unnamed_function_1752(param1,param1_00);
              return;
            }
            break;
          }
        }
        else {
          if (uVar12 < 2) {
            uVar10 = uVar10 & uRam001e19c4 - 1;
          }
          else if (uRam001e19c4 <= uVar10) {
            uVar10 = uVar10 % uRam001e19c4;
          }
          if (uVar10 != uVar9) break;
        }
        piVar5 = (int *)*piVar5;
      } while (piVar5 != (int *)0x0);
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F1706_fx_frame   WASM index 1706  Address 0x801dcf59 */

void unnamed_function_1706(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char cVar1;
  char cVar2;
  char cVar3;
  char *pcVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 uVar10;
  uint uVar11;
  undefined1 *param3_00;
  undefined8 uVar12;
  int *piVar13;
  undefined1 (*param1_00) [16];
  uint param2_00;
  undefined8 uVar14;
  double dVar15;
  uint uVar16;
  uint uVar17;
  undefined4 uVar18;
  uint uVar19;
  double dVar20;
  double param5;
  undefined1 auStack_190 [16];
  undefined1 auStack_180 [16];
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
  undefined8 uStack_f0;
  undefined1 auStack_e8 [40];
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined1 auStack_b8 [16];
  undefined1 auStack_a8 [16];
  undefined8 uStack_98;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined1 auStack_60 [16];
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
  
  param2_00 = 0;
  uStack_64 = 5;
  uStack_68 = 0x132c89;
  uStack_50 = 0;
  auStack_60 = ZEXT816(0);
  uStack_f0 = 0x500132c89;
  pcVar4 = (char *)unnamed_function_7014(param3,&uStack_f0);
  cVar1 = *pcVar4;
  if (cVar1 == '\x04') {
    uStack_6c = 5;
    uStack_70 = 0x132c89;
    uStack_f8 = 0x500132c89;
    uVar6 = unnamed_function_7014(param3,&uStack_f8);
    pcVar4 = (char *)unnamed_function_7012(uVar6,0);
    uStack_74 = 5;
    uStack_78 = 0x132c89;
    uVar12 = *(undefined8 *)(pcVar4 + 8);
    cVar3 = *pcVar4;
    uStack_100 = 0x500132c89;
    uVar6 = unnamed_function_7014(param3,&uStack_100);
    pcVar4 = (char *)unnamed_function_7012(uVar6,1);
    uStack_7c = 5;
    uStack_80 = 0x132c89;
    uVar14 = *(undefined8 *)(pcVar4 + 8);
    cVar2 = *pcVar4;
    uStack_108 = 0x500132c89;
    uVar6 = unnamed_function_7014(param3,&uStack_108);
    pcVar4 = (char *)unnamed_function_7012(uVar6,2);
    if (1 < (byte)(cVar2 - 1U)) {
      uVar14 = 0;
    }
    if (1 < (byte)(cVar3 - 1U)) {
      uVar12 = 0;
    }
    auStack_60._8_8_ = uVar14;
    auStack_60._0_8_ = uVar12;
    uStack_50 = *(undefined8 *)(pcVar4 + 8);
    if (1 < (byte)(*pcVar4 - 1U)) {
      uStack_50 = 0;
    }
  }
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *param1 = 4;
  puVar5 = (undefined4 *)export::_Znwm(0x18);
  puVar5[5] = 0;
  *puVar5 = 0x1743b8;
  *(undefined1 (*) [16])(puVar5 + 1) = ZEXT816(0);
  *(undefined4 **)(param1 + 0x1c) = puVar5;
  *(undefined4 **)(param1 + 0x18) = puVar5 + 3;
  uStack_84 = 4;
  uStack_88 = 0x130c1b;
  uStack_110 = 0x400130c1b;
  uVar6 = unnamed_function_7014(param3,&uStack_110);
  iVar7 = unnamed_function_7011(uVar6);
  if (iVar7 != 0) {
    param3_00 = auStack_60;
    if (cVar1 != '\x04') {
      param3_00 = (undefined1 *)0x0;
    }
    do {
      uVar8 = unnamed_function_7012(uVar6,param2_00);
      uStack_90 = 0x12f25e;
      uStack_8c = 2;
      uStack_118 = 0x20012f25e;
      pcVar4 = (char *)unnamed_function_7014(uVar8,&uStack_118);
      if ((uRam001e19c4 != 0) && (iRam001e19cc != 0)) {
        uVar11 = (uint)(longlong)*(double *)(pcVar4 + 8);
        if (1 < (byte)(*pcVar4 - 1U)) {
          uVar11 = 0;
        }
        uVar16 = uVar11 & uRam001e19c4 - 1;
        uVar19 = popcnt(uRam001e19c4);
        if ((1 < uVar19) && (uVar16 = uVar11, uRam001e19c4 <= uVar11)) {
          uVar16 = uVar11 % uRam001e19c4;
        }
        piVar13 = *(int **)(iRam001e19c0 + uVar16 * 4);
        if ((piVar13 != (int *)0x0) && (piVar13 = (int *)*piVar13, piVar13 != (int *)0x0)) {
          do {
            uVar17 = piVar13[1];
            if (uVar11 == uVar17) {
              if (piVar13[2] == uVar11) {
                iVar7 = piVar13[3];
                if (iVar7 != 0) {
                  uVar8 = unnamed_function_7012(uVar6,param2_00);
                  uStack_4 = 1;
                  uStack_8 = 0x12f853;
                  uStack_120 = 0x10012f853;
                  iVar9 = unnamed_function_7015(uVar8,&uStack_120);
                  if (iVar9 != 0) {
                    uStack_c = 1;
                    uStack_10 = 0x12f853;
                    uStack_128 = 0x10012f853;
                    pcVar4 = (char *)unnamed_function_7014(uVar8,&uStack_128);
                    uStack_14 = 1;
                    uStack_18 = 0x12f06b;
                    uVar14 = *(undefined8 *)(pcVar4 + 8);
                    cVar1 = *pcVar4;
                    uStack_130 = 0x10012f06b;
                    pcVar4 = (char *)unnamed_function_7014(uVar8,&uStack_130);
                    uStack_1c = 1;
                    uStack_20 = 0x12e198;
                    dVar15 = *(double *)(pcVar4 + 8);
                    cVar3 = *pcVar4;
                    uStack_138 = 0x10012e198;
                    pcVar4 = (char *)unnamed_function_7014(uVar8,&uStack_138);
                    uStack_24 = 3;
                    uStack_28 = 0x1300e0;
                    dVar20 = *(double *)(pcVar4 + 8);
                    uStack_140 = 0x3001300e0;
                    uVar10 = (undefined4)uVar14;
                    uVar18 = (undefined4)((ulonglong)uVar14 >> 0x20);
                    if (1 < (byte)(cVar1 - 1U)) {
                      uVar10 = 0;
                      uVar18 = 0;
                    }
                    if (1 < (byte)(cVar3 - 1U)) {
                      dVar15 = 0.0;
                    }
                    if (1 < (byte)(*pcVar4 - 1U)) {
                      dVar20 = 0.0;
                    }
                    pcVar4 = (char *)unnamed_function_7014(uVar8,&uStack_140);
                    param5 = *(double *)(pcVar4 + 8);
                    if (1 < (byte)(*pcVar4 - 1U)) {
                      param5 = 0.0;
                    }
                    unnamed_function_1958
                              (iVar7,(double)CONCAT44(uVar18,uVar10),dVar15,dVar20,param5);
                  }
                  uStack_30 = 0x13c7ea;
                  uStack_2c = 4;
                  uStack_148 = 0x40013c7ea;
                  pcVar4 = (char *)unnamed_function_7014(uVar8,&uStack_148);
                  if (*pcVar4 == '\x04') {
                    uStack_34 = 4;
                    uStack_38 = 0x13c7ea;
                    uStack_150 = 0x40013c7ea;
                    uVar10 = unnamed_function_7014(uVar8,&uStack_150);
                    pcVar4 = (char *)unnamed_function_7012(uVar10,0);
                    uStack_3c = 4;
                    uStack_40 = 0x13c7ea;
                    uVar14 = *(undefined8 *)(pcVar4 + 8);
                    cVar1 = *pcVar4;
                    uStack_158 = 0x40013c7ea;
                    uVar10 = unnamed_function_7014(uVar8,&uStack_158);
                    pcVar4 = (char *)unnamed_function_7012(uVar10,1);
                    uStack_44 = 4;
                    uStack_48 = 0x13c7ea;
                    dVar15 = *(double *)(pcVar4 + 8);
                    uStack_160 = 0x40013c7ea;
                    uVar10 = (undefined4)uVar14;
                    uVar18 = (undefined4)((ulonglong)uVar14 >> 0x20);
                    if (1 < (byte)(cVar1 - 1U)) {
                      uVar10 = 0;
                      uVar18 = 0;
                    }
                    if (1 < (byte)(*pcVar4 - 1U)) {
                      dVar15 = 0.0;
                    }
                    uVar8 = unnamed_function_7014(uVar8,&uStack_160);
                    pcVar4 = (char *)unnamed_function_7012(uVar8,2);
                    dVar20 = *(double *)(pcVar4 + 8);
                    if (1 < (byte)(*pcVar4 - 1U)) {
                      dVar20 = 0.0;
                    }
                    unnamed_function_1959(iVar7,(double)CONCAT44(uVar18,uVar10),dVar15,dVar20);
                  }
                  uStack_c0 = 0x1338f5;
                  uStack_bc = 2;
                  uStack_168 = 0x2001338f5;
                  pcVar4 = (char *)unnamed_function_7014(param3,&uStack_168);
                  uVar8 = (undefined4)*(undefined8 *)(pcVar4 + 8);
                  uVar10 = (undefined4)((ulonglong)*(undefined8 *)(pcVar4 + 8) >> 0x20);
                  if (1 < (byte)(*pcVar4 - 1U)) {
                    uVar8 = 0;
                    uVar10 = 0;
                  }
                  unnamed_function_1963(iVar7,(double)CONCAT44(uVar10,uVar8),param3_00,0);
                  param1_00 = (undefined1 (*) [16])auStack_e8;
                  unnamed_function_1752(param1_00,iVar7);
                  goto code_r0x801dd5dd;
                }
                break;
              }
            }
            else {
              if (1 < uVar19) {
                if (uRam001e19c4 <= uVar17) {
                  uVar17 = uVar17 % uRam001e19c4;
                }
              }
              else {
                uVar17 = uVar17 & uRam001e19c4 - 1;
              }
              if (uVar17 != uVar16) break;
            }
            piVar13 = (int *)*piVar13;
          } while (piVar13 != (int *)0x0);
        }
      }
      uStack_98 = 0;
      auStack_a8 = ZEXT816(0);
      auStack_b8 = ZEXT816(0);
      param1_00 = &auStack_b8;
code_r0x801dd5dd:
      uStack_170 = *(undefined8 *)param1_00[2];
      auStack_180 = param1_00[1];
      auStack_190 = *param1_00;
      unnamed_function_7013(param1,auStack_190);
      uVar11 = unnamed_function_7011(uVar6);
      param2_00 = param2_00 + 1;
    } while (param2_00 < uVar11);
  }
  return;
}



/* F1707_fx_state   WASM index 1707  Address 0x801dd620 */

void unnamed_function_1707(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  char *pcVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_8 = 0x12f25e;
  uStack_4 = 2;
  uStack_10 = 0x20012f25e;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_10);
  if ((uRam001e19c4 != 0) && (iRam001e19cc != 0)) {
    uVar3 = (uint)(longlong)*(double *)(pcVar1 + 8);
    if (1 < (byte)(*pcVar1 - 1U)) {
      uVar3 = 0;
    }
    uVar4 = uVar3 & uRam001e19c4 - 1;
    uVar6 = popcnt(uRam001e19c4);
    if ((1 < uVar6) && (uVar4 = uVar3, uRam001e19c4 <= uVar3)) {
      uVar4 = uVar3 % uRam001e19c4;
    }
    piVar2 = *(int **)(iRam001e19c0 + uVar4 * 4);
    if ((piVar2 != (int *)0x0) && (piVar2 = (int *)*piVar2, piVar2 != (int *)0x0)) {
      do {
        uVar5 = piVar2[1];
        if (uVar3 == uVar5) {
          if (piVar2[2] == uVar3) {
            if (piVar2[3] != 0) {
              unnamed_function_1752(param1,piVar2[3]);
              return;
            }
            break;
          }
        }
        else {
          if (uVar6 < 2) {
            uVar5 = uVar5 & uRam001e19c4 - 1;
          }
          else if (uRam001e19c4 <= uVar5) {
            uVar5 = uVar5 % uRam001e19c4;
          }
          if (uVar5 != uVar4) break;
        }
        piVar2 = (int *)*piVar2;
      } while (piVar2 != (int *)0x0);
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F1708_fx_clear   WASM index 1708  Address 0x801dd783 */

void unnamed_function_1708(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char *pcVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_8 = 0x12f25e;
  uStack_4 = 2;
  uStack_10 = 0x20012f25e;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_10);
  if ((uRam001e19c4 != 0) && (iRam001e19cc != 0)) {
    uVar3 = (uint)(longlong)*(double *)(pcVar1 + 8);
    if (1 < (byte)(*pcVar1 - 1U)) {
      uVar3 = 0;
    }
    uVar4 = uVar3 & uRam001e19c4 - 1;
    uVar6 = popcnt(uRam001e19c4);
    if ((1 < uVar6) && (uVar4 = uVar3, uRam001e19c4 <= uVar3)) {
      uVar4 = uVar3 % uRam001e19c4;
    }
    piVar2 = *(int **)(iRam001e19c0 + uVar4 * 4);
    if ((piVar2 != (int *)0x0) && (piVar2 = (int *)*piVar2, piVar2 != (int *)0x0)) {
      do {
        uVar5 = piVar2[1];
        if (uVar3 == uVar5) {
          if (piVar2[2] == uVar3) {
            if (piVar2[3] != 0) {
              unnamed_function_1966(piVar2[3]);
            }
            break;
          }
        }
        else {
          if (uVar6 < 2) {
            uVar5 = uVar5 & uRam001e19c4 - 1;
          }
          else if (uRam001e19c4 <= uVar5) {
            uVar5 = uVar5 % uRam001e19c4;
          }
          if (uVar5 != uVar4) break;
        }
        piVar2 = (int *)*piVar2;
      } while (piVar2 != (int *)0x0);
    }
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F1709_fx_dispose   WASM index 1709  Address 0x801dd8dd */

void unnamed_function_1709(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char *pcVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_c = 0x12f25e;
  uStack_8 = 2;
  uStack_20 = 0x20012f25e;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_20);
  if ((uRam001e19c4 != 0) && (iRam001e19cc != 0)) {
    uVar3 = (uint)(longlong)*(double *)(pcVar1 + 8);
    if (1 < (byte)(*pcVar1 - 1U)) {
      uVar3 = 0;
    }
    uVar4 = uVar3 & uRam001e19c4 - 1;
    uVar6 = popcnt(uRam001e19c4);
    if ((1 < uVar6) && (uVar4 = uVar3, uRam001e19c4 <= uVar3)) {
      uVar4 = uVar3 % uRam001e19c4;
    }
    piVar2 = *(int **)(iRam001e19c0 + uVar4 * 4);
    if ((piVar2 != (int *)0x0) && (piVar2 = (int *)*piVar2, piVar2 != (int *)0x0)) {
      do {
        uVar5 = piVar2[1];
        if (uVar3 == uVar5) {
          if (piVar2[2] == uVar3) {
            if (piVar2[3] != 0) {
              unnamed_function_1968(piVar2[3]);
            }
            break;
          }
        }
        else {
          if (uVar6 < 2) {
            uVar5 = uVar5 & uRam001e19c4 - 1;
          }
          else if (uRam001e19c4 <= uVar5) {
            uVar5 = uVar5 % uRam001e19c4;
          }
          if (uVar5 != uVar4) break;
        }
        piVar2 = (int *)*piVar2;
      } while (piVar2 != (int *)0x0);
    }
  }
  uStack_14 = 0x12f25e;
  uStack_10 = 2;
  uStack_28 = 0x20012f25e;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_28);
  uStack_4 = (undefined4)(longlong)*(double *)(pcVar1 + 8);
  if (1 < (byte)(*pcVar1 - 1U)) {
    uStack_4 = 0;
  }
  unnamed_function_518(0x1e19c0,&uStack_4);
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F1710_fx_field_create   WASM index 1710  Address 0x801dda8b */

void unnamed_function_1710(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 param2_00;
  undefined4 param1_00;
  int *piVar3;
  int iVar4;
  undefined8 uStack_28;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  int aiStack_18 [2];
  int *piStack_10;
  int aiStack_c [2];
  undefined4 uStack_4;
  
  piVar1 = (int *)export::_Znwm(0x40);
  *piVar1 = 0x178a14;
  piVar1[1] = 0;
  piVar1[2] = 0;
  puVar2 = (undefined4 *)unnamed_function_1838(piVar1 + 4);
  uStack_1c = 6;
  uStack_20 = 0x131e61;
  param1_00 = *puVar2;
  uStack_28 = 0x600131e61;
  param2_00 = unnamed_function_7014(param3,&uStack_28);
  unnamed_function_1748(param1_00,param2_00);
  piVar1[1] = piVar1[1] + 1;
  aiStack_18[0] = iRam001e19ec;
  piStack_10 = aiStack_18;
  uStack_4 = 0x1e19d8;
  iRam001e19ec = iRam001e19ec + 1;
  unnamed_function_516(aiStack_c,&uStack_4,piStack_10,&piStack_10);
  *(undefined4 **)(aiStack_c[0] + 0xc) = puVar2;
  piVar3 = *(int **)(aiStack_c[0] + 0x10);
  *(int **)(aiStack_c[0] + 0x10) = piVar1;
  if ((piVar3 != (int *)0x0) && (iVar4 = piVar3[1], piVar3[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar4 = piVar3[2];
    if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *(double *)(param1 + 8) = (double)aiStack_18[0];
  *param1 = 2;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  iVar4 = piVar1[1];
  piVar1[1] = iVar4 + -1;
  if (iVar4 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F1711_fx_field_add   WASM index 1711  Address 0x801ddc2b */

void unnamed_function_1711(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined8 *puVar1;
  int param2_00;
  char *pcVar2;
  undefined4 param1_00;
  int *piVar3;
  int param2_01;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined1 auStack_bc [11];
  undefined1 uStack_b1;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined8 uStack_a8;
  int iStack_a0;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined8 auStack_90 [16];
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar8 = 0;
  uStack_4 = 5;
  uStack_8 = 0x14652f;
  uStack_c8 = 0x50014652f;
  pcVar2 = (char *)unnamed_function_7014(param3,&uStack_c8);
  if ((uRam001e19dc != 0) && (iRam001e19e4 != 0)) {
    uVar4 = (uint)(longlong)*(double *)(pcVar2 + 8);
    if (1 < (byte)(*pcVar2 - 1U)) {
      uVar4 = 0;
    }
    uVar5 = uVar4 & uRam001e19dc - 1;
    uVar10 = popcnt(uRam001e19dc);
    if ((1 < uVar10) && (uVar5 = uVar4, uRam001e19dc <= uVar4)) {
      uVar5 = uVar4 % uRam001e19dc;
    }
    piVar3 = *(int **)(iRam001e19d8 + uVar5 * 4);
    if ((piVar3 != (int *)0x0) && (piVar3 = (int *)*piVar3, piVar3 != (int *)0x0)) {
      do {
        uVar6 = piVar3[1];
        if (uVar4 == uVar6) {
          if (piVar3[2] == uVar4) {
            iVar8 = piVar3[3];
            break;
          }
        }
        else {
          if (uVar10 < 2) {
            uVar6 = uVar6 & uRam001e19dc - 1;
          }
          else if (uRam001e19dc <= uVar6) {
            uVar6 = uVar6 % uRam001e19dc;
          }
          if (uVar6 != uVar5) break;
        }
        piVar3 = (int *)*piVar3;
      } while (piVar3 != (int *)0x0);
    }
  }
  uStack_c = 4;
  uStack_10 = 0x147e89;
  uStack_d0 = 0x400147e89;
  pcVar2 = (char *)unnamed_function_7014(param3,&uStack_d0);
  if ((uRam001e19ac != 0) && (iRam001e19b4 != 0)) {
    uVar4 = (uint)(longlong)*(double *)(pcVar2 + 8);
    if (1 < (byte)(*pcVar2 - 1U)) {
      uVar4 = 0;
    }
    uVar5 = uVar4 & uRam001e19ac - 1;
    uVar10 = popcnt(uRam001e19ac);
    if ((1 < uVar10) && (uVar5 = uVar4, uRam001e19ac <= uVar4)) {
      uVar5 = uVar4 % uRam001e19ac;
    }
    piVar3 = *(int **)(iRam001e19a8 + uVar5 * 4);
    if ((piVar3 != (int *)0x0) && (piVar3 = (int *)*piVar3, piVar3 != (int *)0x0)) {
      do {
        uVar6 = piVar3[1];
        if (uVar4 == uVar6) {
          if (piVar3[2] == uVar4) {
            param2_01 = piVar3[3];
            piVar3 = (int *)piVar3[4];
            if (piVar3 != (int *)0x0) {
              piVar3[1] = piVar3[1] + 1;
            }
            param2_00 = 0;
            if (iVar8 != 0 && param2_01 != 0) {
              uStack_94 = 6;
              uStack_98 = 0x12f154;
              uStack_d8 = 0x60012f154;
              param1_00 = unnamed_function_7014(param3,&uStack_d8);
              puVar1 = auStack_90;
              memory_copy(0,0,0x80,0x178a38,puVar1);
              do {
                pcVar2 = (char *)unnamed_function_7012(param1_00,param2_00);
                uVar7 = (undefined4)*(undefined8 *)(pcVar2 + 8);
                uVar9 = (undefined4)((ulonglong)*(undefined8 *)(pcVar2 + 8) >> 0x20);
                if (1 < (byte)(*pcVar2 - 1U)) {
                  uVar7 = 0;
                  uVar9 = 0;
                }
                *puVar1 = CONCAT44(uVar9,uVar7);
                puVar1 = puVar1 + 1;
                param2_00 = param2_00 + 1;
              } while (param2_00 != 0x10);
              uStack_ac = 2;
              uStack_b0 = 0x146670;
              uStack_e0 = 0x200146670;
              pcVar2 = (char *)unnamed_function_7014(param3,&uStack_e0);
              uStack_b1 = 0;
              auStack_bc[0] = 0;
              puVar1 = *(undefined8 **)(pcVar2 + 0x10);
              if (*pcVar2 != '\x03') {
                puVar1 = (undefined8 *)auStack_bc;
              }
              if (*(char *)((int)puVar1 + 0xb) < '\0') {
                export::
                _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                          (&uStack_a8,*(undefined4 *)puVar1,*(undefined4 *)((int)puVar1 + 4));
              }
              else {
                iStack_a0 = *(int *)(puVar1 + 1);
                uStack_a8 = *puVar1;
              }
              unnamed_function_1839(iVar8,param2_01,auStack_90,&uStack_a8);
              if (iStack_a0 < 0) {
                unnamed_function_14769((undefined4)uStack_a8);
              }
            }
            *(undefined8 *)(param1 + 0x10) = 0;
            *param1 = 1;
            *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
            *(double *)(param1 + 8) = (double)(iVar8 != 0 && param2_01 != 0);
            if (piVar3 == (int *)0x0) {
              return;
            }
            iVar8 = piVar3[1];
            piVar3[1] = iVar8 + -1;
            if (iVar8 != 0) {
              return;
            }
            (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
            iVar8 = piVar3[2];
            if ((iVar8 != 0) && (piVar3[2] = iVar8 + -1, iVar8 != 0)) {
              return;
            }
            (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
            return;
          }
        }
        else {
          if (uVar10 < 2) {
            uVar6 = uVar6 & uRam001e19ac - 1;
          }
          else if (uRam001e19ac <= uVar6) {
            uVar6 = uVar6 % uRam001e19ac;
          }
          if (uVar6 != uVar5) break;
        }
        piVar3 = (int *)*piVar3;
      } while (piVar3 != (int *)0x0);
    }
  }
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F1712_fx_field_shift   WASM index 1712  Address 0x801de062 */

void unnamed_function_1712(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  int iVar1;
  char *pcVar2;
  undefined4 param1_00;
  undefined8 *puVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  undefined8 *puVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  undefined8 uVar13;
  uint uVar14;
  undefined1 auStack_150 [128];
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined8 auStack_b0 [16];
  undefined1 auStack_2c [11];
  undefined1 uStack_21;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar9 = 0;
  uStack_4 = 5;
  uStack_8 = 0x14652f;
  uStack_c0 = 0x50014652f;
  pcVar2 = (char *)unnamed_function_7014(param3,&uStack_c0);
  if ((uRam001e19dc != 0) && (iRam001e19e4 != 0)) {
    uVar10 = (uint)(longlong)*(double *)(pcVar2 + 8);
    if (1 < (byte)(*pcVar2 - 1U)) {
      uVar10 = 0;
    }
    uVar11 = uVar10 & uRam001e19dc - 1;
    uVar14 = popcnt(uRam001e19dc);
    if ((1 < uVar14) && (uVar11 = uVar10, uRam001e19dc <= uVar10)) {
      uVar11 = uVar10 % uRam001e19dc;
    }
    piVar4 = *(int **)(iRam001e19d8 + uVar11 * 4);
    if ((piVar4 != (int *)0x0) && (piVar4 = (int *)*piVar4, piVar4 != (int *)0x0)) {
      do {
        uVar12 = piVar4[1];
        if (uVar10 == uVar12) {
          if (piVar4[2] == uVar10) {
            iVar5 = piVar4[3];
            if (iVar5 != 0) {
              uStack_1c = 2;
              uStack_20 = 0x146670;
              uStack_c8 = 0x200146670;
              pcVar2 = (char *)unnamed_function_7014(param3,&uStack_c8);
              uStack_21 = 0;
              auStack_2c[0] = 0;
              puVar8 = *(undefined8 **)(pcVar2 + 0x10);
              if (*pcVar2 != '\x03') {
                puVar8 = (undefined8 *)auStack_2c;
              }
              if (*(char *)((int)puVar8 + 0xb) < '\0') {
                export::
                _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                          (&uStack_18,*(undefined4 *)puVar8,*(undefined4 *)((int)puVar8 + 4));
              }
              else {
                uStack_10 = *(int *)(puVar8 + 1);
                uStack_18 = *puVar8;
              }
              uStack_b4 = 5;
              uStack_b8 = 0x14817b;
              uStack_d0 = 0x50014817b;
              param1_00 = unnamed_function_7014(param3,&uStack_d0);
              puVar8 = auStack_b0;
              memory_copy(0,0,0x80,0x178a38,puVar8);
              iVar1 = 0;
              do {
                pcVar2 = (char *)unnamed_function_7012(param1_00,iVar1);
                uVar13 = *(undefined8 *)(pcVar2 + 8);
                if (1 < (byte)(*pcVar2 - 1U)) {
                  uVar13 = 0;
                }
                *puVar8 = uVar13;
                puVar8 = puVar8 + 1;
                iVar1 = iVar1 + 1;
              } while (iVar1 != 0x10);
              iVar1 = uStack_18._4_4_;
              if (-1 < uStack_10._3_1_) {
                iVar1 = (int)uStack_10._3_1_;
              }
              if ((iVar1 != 0) && (*(int *)(iVar5 + 0xc) != 0)) {
                piVar4 = *(int **)(iVar5 + 8);
                piVar6 = piVar4 + *(int *)(iVar5 + 0xc);
                do {
                  iVar5 = *(int *)(*piVar4 + 0x2c0);
                  if (iVar5 != 0) {
                    iVar5 = iVar5 << 2;
                    piVar7 = *(int **)(*piVar4 + 700);
                    do {
                      puVar8 = (undefined8 *)*piVar7;
                      iVar1 = *(int *)((int)puVar8 + 0x134);
                      if (-1 < *(char *)((int)puVar8 + 0x13b)) {
                        iVar1 = (int)*(char *)((int)puVar8 + 0x13b);
                      }
                      if ((iVar1 != 0) &&
                         (iVar1 = unnamed_function_1843(puVar8 + 0x26,&uStack_18), iVar1 != 0)) {
                        puVar3 = puVar8 + 6;
                        unnamed_function_4139(auStack_150,auStack_b0,puVar3);
                        memory_copy(0,0,0x80,auStack_150,puVar3);
                        memory_copy(0,0,0x80,0x1795a0,puVar8 + 0x16);
                        unnamed_function_4150(puVar8 + 0x16,puVar3);
                        uRam001e1b00 = puVar8[0x2a];
                        auRam001e1af0 = *(undefined1 (*) [16])(puVar8 + 0x28);
                        puVar3 = (undefined8 *)unnamed_function_644(0x1e1af0,puVar3);
                        *puVar8 = *puVar3;
                        *(undefined1 (*) [16])(puVar8 + 1) = *(undefined1 (*) [16])(puVar3 + 1);
                        iVar9 = iVar9 + 1;
                      }
                      piVar7 = piVar7 + 1;
                      iVar5 = iVar5 + -4;
                    } while (iVar5 != 0);
                  }
                  piVar4 = piVar4 + 1;
                } while (piVar4 != piVar6);
              }
              *(undefined8 *)(param1 + 0x10) = 0;
              *param1 = 2;
              *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
              *(double *)(param1 + 8) = (double)iVar9;
              if (-1 < uStack_10) {
                return;
              }
              unnamed_function_14769((undefined4)uStack_18);
              return;
            }
            break;
          }
        }
        else {
          if (uVar14 < 2) {
            uVar12 = uVar12 & uRam001e19dc - 1;
          }
          else if (uRam001e19dc <= uVar12) {
            uVar12 = uVar12 % uRam001e19dc;
          }
          if (uVar12 != uVar11) break;
        }
        piVar4 = (int *)*piVar4;
      } while (piVar4 != (int *)0x0);
    }
  }
  *param1 = 2;
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F1713_fx_field_place   WASM index 1713  Address 0x801de448 */

void unnamed_function_1713(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  int iVar1;
  char *pcVar2;
  undefined4 param1_00;
  undefined8 *puVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  undefined8 *puVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  undefined8 uVar13;
  uint uVar14;
  undefined1 auStack_150 [128];
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined8 auStack_b0 [16];
  undefined1 auStack_2c [11];
  undefined1 uStack_21;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar9 = 0;
  uStack_4 = 5;
  uStack_8 = 0x14652f;
  uStack_c0 = 0x50014652f;
  pcVar2 = (char *)unnamed_function_7014(param3,&uStack_c0);
  if ((uRam001e19dc != 0) && (iRam001e19e4 != 0)) {
    uVar10 = (uint)(longlong)*(double *)(pcVar2 + 8);
    if (1 < (byte)(*pcVar2 - 1U)) {
      uVar10 = 0;
    }
    uVar11 = uVar10 & uRam001e19dc - 1;
    uVar14 = popcnt(uRam001e19dc);
    if ((1 < uVar14) && (uVar11 = uVar10, uRam001e19dc <= uVar10)) {
      uVar11 = uVar10 % uRam001e19dc;
    }
    piVar4 = *(int **)(iRam001e19d8 + uVar11 * 4);
    if ((piVar4 != (int *)0x0) && (piVar4 = (int *)*piVar4, piVar4 != (int *)0x0)) {
      do {
        uVar12 = piVar4[1];
        if (uVar10 == uVar12) {
          if (piVar4[2] == uVar10) {
            iVar5 = piVar4[3];
            if (iVar5 != 0) {
              uStack_1c = 2;
              uStack_20 = 0x146670;
              uStack_c8 = 0x200146670;
              pcVar2 = (char *)unnamed_function_7014(param3,&uStack_c8);
              uStack_21 = 0;
              auStack_2c[0] = 0;
              puVar8 = *(undefined8 **)(pcVar2 + 0x10);
              if (*pcVar2 != '\x03') {
                puVar8 = (undefined8 *)auStack_2c;
              }
              if (*(char *)((int)puVar8 + 0xb) < '\0') {
                export::
                _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                          (&uStack_18,*(undefined4 *)puVar8,*(undefined4 *)((int)puVar8 + 4));
              }
              else {
                uStack_10 = *(int *)(puVar8 + 1);
                uStack_18 = *puVar8;
              }
              uStack_b4 = 6;
              uStack_b8 = 0x12f154;
              uStack_d0 = 0x60012f154;
              param1_00 = unnamed_function_7014(param3,&uStack_d0);
              puVar8 = auStack_b0;
              memory_copy(0,0,0x80,0x178a38,puVar8);
              iVar1 = 0;
              do {
                pcVar2 = (char *)unnamed_function_7012(param1_00,iVar1);
                uVar13 = *(undefined8 *)(pcVar2 + 8);
                if (1 < (byte)(*pcVar2 - 1U)) {
                  uVar13 = 0;
                }
                *puVar8 = uVar13;
                puVar8 = puVar8 + 1;
                iVar1 = iVar1 + 1;
              } while (iVar1 != 0x10);
              iVar1 = uStack_18._4_4_;
              if (-1 < uStack_10._3_1_) {
                iVar1 = (int)uStack_10._3_1_;
              }
              if ((iVar1 != 0) && (*(int *)(iVar5 + 0xc) != 0)) {
                piVar4 = *(int **)(iVar5 + 8);
                piVar6 = piVar4 + *(int *)(iVar5 + 0xc);
                do {
                  iVar5 = *(int *)(*piVar4 + 0x2c0);
                  if (iVar5 != 0) {
                    iVar5 = iVar5 << 2;
                    piVar7 = *(int **)(*piVar4 + 700);
                    do {
                      puVar8 = (undefined8 *)*piVar7;
                      iVar1 = *(int *)((int)puVar8 + 0x134);
                      if (-1 < *(char *)((int)puVar8 + 0x13b)) {
                        iVar1 = (int)*(char *)((int)puVar8 + 0x13b);
                      }
                      if ((iVar1 != 0) &&
                         (iVar1 = unnamed_function_1843(puVar8 + 0x26,&uStack_18), iVar1 != 0)) {
                        if (*(char *)(puVar8 + 0x2b) == '\0') {
                          memory_copy(0,0,0x80,puVar8 + 6,puVar8 + 0x2c);
                          *(undefined1 *)(puVar8 + 0x2b) = 1;
                        }
                        unnamed_function_4139(auStack_150,auStack_b0,puVar8 + 0x2c);
                        puVar3 = puVar8 + 6;
                        memory_copy(0,0,0x80,auStack_150,puVar3);
                        memory_copy(0,0,0x80,0x1795a0,puVar8 + 0x16);
                        unnamed_function_4150(puVar8 + 0x16,puVar3);
                        uRam001e1b00 = puVar8[0x2a];
                        auRam001e1af0 = *(undefined1 (*) [16])(puVar8 + 0x28);
                        puVar3 = (undefined8 *)unnamed_function_644(0x1e1af0,puVar3);
                        *puVar8 = *puVar3;
                        *(undefined1 (*) [16])(puVar8 + 1) = *(undefined1 (*) [16])(puVar3 + 1);
                        iVar9 = iVar9 + 1;
                      }
                      piVar7 = piVar7 + 1;
                      iVar5 = iVar5 + -4;
                    } while (iVar5 != 0);
                  }
                  piVar4 = piVar4 + 1;
                } while (piVar4 != piVar6);
              }
              *(undefined8 *)(param1 + 0x10) = 0;
              *param1 = 2;
              *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
              *(double *)(param1 + 8) = (double)iVar9;
              if (-1 < uStack_10) {
                return;
              }
              unnamed_function_14769((undefined4)uStack_18);
              return;
            }
            break;
          }
        }
        else {
          if (uVar14 < 2) {
            uVar12 = uVar12 & uRam001e19dc - 1;
          }
          else if (uRam001e19dc <= uVar12) {
            uVar12 = uVar12 % uRam001e19dc;
          }
          if (uVar12 != uVar11) break;
        }
        piVar4 = (int *)*piVar4;
      } while (piVar4 != (int *)0x0);
    }
  }
  *param1 = 2;
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F1714_fx_field_replay   WASM index 1714  Address 0x801de856 */

void unnamed_function_1714(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char *pcVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined8 *puVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  bool bVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined1 auStack_2c [11];
  undefined1 uStack_21;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined8 uStack_18;
  int iStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 5;
  uStack_8 = 0x14652f;
  uStack_38 = 0x50014652f;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_38);
  if ((uRam001e19dc != 0) && (iRam001e19e4 != 0)) {
    uVar11 = (uint)(longlong)*(double *)(pcVar1 + 8);
    if (1 < (byte)(*pcVar1 - 1U)) {
      uVar11 = 0;
    }
    uVar12 = uVar11 & uRam001e19dc - 1;
    uVar14 = popcnt(uRam001e19dc);
    if ((1 < uVar14) && (uVar12 = uVar11, uRam001e19dc <= uVar11)) {
      uVar12 = uVar11 % uRam001e19dc;
    }
    piVar3 = *(int **)(iRam001e19d8 + uVar12 * 4);
    if ((piVar3 != (int *)0x0) && (piVar3 = (int *)*piVar3, piVar3 != (int *)0x0)) {
      do {
        uVar13 = piVar3[1];
        if (uVar11 == uVar13) {
          if (piVar3[2] == uVar11) {
            iVar4 = piVar3[3];
            if (iVar4 != 0) {
              uStack_1c = 2;
              uStack_20 = 0x146670;
              uStack_40 = 0x200146670;
              pcVar1 = (char *)unnamed_function_7014(param3,&uStack_40);
              uStack_21 = 0;
              auStack_2c[0] = 0;
              puVar5 = *(undefined8 **)(pcVar1 + 0x10);
              if (*pcVar1 != '\x03') {
                puVar5 = (undefined8 *)auStack_2c;
              }
              if (*(char *)((int)puVar5 + 0xb) < '\0') {
                export::
                _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                          (&uStack_18,*(undefined4 *)puVar5,*(undefined4 *)((int)puVar5 + 4));
              }
              else {
                iStack_10 = *(int *)(puVar5 + 1);
                uStack_18 = *puVar5;
              }
              if (*(int *)(iVar4 + 0xc) == 0) {
                iVar4 = 0;
              }
              else {
                piVar3 = *(int **)(iVar4 + 8);
                piVar6 = piVar3 + *(int *)(iVar4 + 0xc);
                iVar4 = 0;
                do {
                  iVar7 = *(int *)(*piVar3 + 0x2c0);
                  if (iVar7 != 0) {
                    iVar7 = iVar7 << 2;
                    piVar8 = *(int **)(*piVar3 + 700);
                    do {
                      iVar9 = *piVar8;
                      iVar2 = *(int *)(iVar9 + 0x134);
                      if (-1 < *(char *)(iVar9 + 0x13b)) {
                        iVar2 = (int)*(char *)(iVar9 + 0x13b);
                      }
                      if ((iVar2 != 0) &&
                         (iVar2 = unnamed_function_1843(iVar9 + 0x130,&uStack_18), iVar2 != 0)) {
                        *(undefined1 *)(iVar9 + 0x211) = 1;
                        *(undefined8 *)(iVar9 + 0x208) = 0x4000000000000000;
                        *(undefined8 *)(iVar9 + 0x200) = 0;
                        if (*(int *)(iVar9 + 0x1ec) == 0) {
                          bVar10 = true;
                        }
                        else {
                          bVar10 = *(double *)(*(int *)(iVar9 + 0x1e8) + 0x20) != 0.0;
                        }
                        *(bool *)(iVar9 + 0x210) = bVar10;
                        iVar4 = iVar4 + 1;
                      }
                      piVar8 = piVar8 + 1;
                      iVar7 = iVar7 + -4;
                    } while (iVar7 != 0);
                  }
                  piVar3 = piVar3 + 1;
                } while (piVar3 != piVar6);
              }
              *(undefined8 *)(param1 + 0x10) = 0;
              *param1 = 2;
              *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
              *(double *)(param1 + 8) = (double)iVar4;
              if (-1 < iStack_10) {
                return;
              }
              unnamed_function_14769((undefined4)uStack_18);
              return;
            }
            break;
          }
        }
        else {
          if (uVar14 < 2) {
            uVar13 = uVar13 & uRam001e19dc - 1;
          }
          else if (uRam001e19dc <= uVar13) {
            uVar13 = uVar13 % uRam001e19dc;
          }
          if (uVar13 != uVar12) break;
        }
        piVar3 = (int *)*piVar3;
      } while (piVar3 != (int *)0x0);
    }
  }
  *param1 = 2;
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F1715_fx_field_positions   WASM index 1715  Address 0x801deb5f */

void unnamed_function_1715(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined1 auVar1 [16];
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined4 *puVar6;
  char *pcVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  undefined1 (*pauVar11) [16];
  int iVar12;
  undefined8 *puVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  undefined8 *puVar17;
  int iVar18;
  uint uVar19;
  int iVar20;
  undefined8 uStack_268;
  int iStack_260;
  undefined8 uStack_258;
  undefined8 uStack_250;
  undefined8 uStack_248;
  undefined1 auStack_240 [16];
  undefined1 auStack_230 [16];
  undefined8 uStack_220;
  undefined8 uStack_218;
  undefined1 auStack_210 [16];
  undefined1 auStack_200 [16];
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  undefined1 auStack_1e0 [16];
  undefined1 auStack_1d0 [16];
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined1 auStack_1b0 [16];
  undefined1 auStack_1a0 [16];
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined1 auStack_180 [16];
  undefined1 auStack_170 [16];
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined1 auStack_148 [16];
  undefined4 uStack_138;
  int *piStack_134;
  undefined4 uStack_130;
  int iStack_12c;
  int *piStack_128;
  int *piStack_124;
  undefined1 uStack_120;
  undefined7 uStack_11f;
  ulonglong uStack_118;
  undefined8 uStack_110;
  undefined1 auStack_108 [16];
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined1 uStack_f0;
  undefined7 uStack_ef;
  ulonglong uStack_e8;
  undefined8 uStack_e0;
  undefined1 auStack_d8 [16];
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined1 uStack_c0;
  undefined7 uStack_bf;
  ulonglong uStack_b8;
  undefined8 uStack_b0;
  undefined1 auStack_a8 [16];
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined8 uStack_90;
  int iStack_88;
  undefined1 uStack_80;
  undefined7 uStack_7f;
  undefined8 uStack_78;
  undefined4 *puStack_70;
  undefined4 *puStack_6c;
  undefined1 auStack_68 [16];
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  int iStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int *piStack_3c;
  undefined8 uStack_38;
  int *piStack_30;
  int *piStack_2c;
  undefined1 auStack_28 [11];
  undefined1 uStack_1d;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined8 uStack_14;
  uint uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *param1 = 4;
  puVar6 = (undefined4 *)export::_Znwm(0x18);
  puVar6[5] = 0;
  *puVar6 = 0x1743b8;
  *(undefined1 (*) [16])(puVar6 + 1) = ZEXT816(0);
  *(undefined4 **)(param1 + 0x1c) = puVar6;
  *(undefined4 **)(param1 + 0x18) = puVar6 + 3;
  uStack_4 = 5;
  uStack_8 = 0x14652f;
  uStack_150 = 0x50014652f;
  pcVar7 = (char *)unnamed_function_7014(param3,&uStack_150);
  if ((uRam001e19dc != 0) && (iRam001e19e4 != 0)) {
    uVar14 = (uint)(longlong)*(double *)(pcVar7 + 8);
    if (1 < (byte)(*pcVar7 - 1U)) {
      uVar14 = 0;
    }
    uVar15 = uVar14 & uRam001e19dc - 1;
    uVar19 = popcnt(uRam001e19dc);
    if ((1 < uVar19) && (uVar15 = uVar14, uRam001e19dc <= uVar14)) {
      uVar15 = uVar14 % uRam001e19dc;
    }
    piVar8 = *(int **)(iRam001e19d8 + uVar15 * 4);
    if ((piVar8 != (int *)0x0) && (piVar8 = (int *)*piVar8, piVar8 != (int *)0x0)) {
      do {
        uVar16 = piVar8[1];
        if (uVar14 == uVar16) {
          if (piVar8[2] == uVar14) {
            iVar9 = piVar8[3];
            if (iVar9 == 0) {
              return;
            }
            uStack_18 = 2;
            uStack_1c = 0x146670;
            uStack_158 = 0x200146670;
            pcVar7 = (char *)unnamed_function_7014(param3,&uStack_158);
            uStack_1d = 0;
            auStack_28[0] = 0;
            puVar13 = *(undefined8 **)(pcVar7 + 0x10);
            if (*pcVar7 != '\x03') {
              puVar13 = (undefined8 *)auStack_28;
            }
            if (*(char *)((int)puVar13 + 0xb) < '\0') {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (&uStack_50,*(undefined4 *)puVar13,*(undefined4 *)((int)puVar13 + 4));
            }
            else {
              iStack_48 = *(int *)(puVar13 + 1);
              uStack_50 = (undefined4)*puVar13;
              uStack_4c = (undefined4)((ulonglong)*puVar13 >> 0x20);
            }
            uStack_c = 0;
            uStack_14 = 0;
            if (*(int *)(iVar9 + 0xc) != 0) {
              piVar8 = *(int **)(iVar9 + 8);
              piVar10 = piVar8 + *(int *)(iVar9 + 0xc);
              do {
                iVar9 = *(int *)(*piVar8 + 0x2c0);
                if (iVar9 != 0) {
                  iVar9 = iVar9 << 2;
                  puVar6 = *(undefined4 **)(*piVar8 + 700);
                  do {
                    pauVar11 = (undefined1 (*) [16])*puVar6;
                    iVar20 = *(int *)(pauVar11[0x13] + 4);
                    if (-1 < (char)pauVar11[0x13][0xb]) {
                      iVar20 = (int)(char)pauVar11[0x13][0xb];
                    }
                    if (iVar20 != 0) {
                      iVar20 = unnamed_function_1843(pauVar11 + 0x13,&uStack_50);
                      if (iVar20 != 0) {
                        if ((char)pauVar11[0x13][0xb] < '\0') {
                          export::
                          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                                    (&uStack_268,*(undefined4 *)pauVar11[0x13],
                                     *(undefined4 *)(pauVar11[0x13] + 4));
                        }
                        else {
                          iStack_260 = *(int *)(pauVar11[0x13] + 8);
                          uStack_268 = *(undefined8 *)pauVar11[0x13];
                        }
                        uStack_258 = *(undefined8 *)*pauVar11;
                        auVar1 = *pauVar11;
                        uStack_250 = SUB168(*(undefined1 (*) [16])(*pauVar11 + 8),0);
                        uStack_248 = SUB168(*(undefined1 (*) [16])(*pauVar11 + 8),8);
                        uVar14 = uStack_14._4_4_;
                        if (uStack_14._4_4_ == uStack_c) {
                          iVar20 = 0;
                          uVar15 = uStack_14._4_4_ + 1;
                          if (0x6666666 < uVar15) {
                            unnamed_function_201();
                            do {
                              halt_trap();
                            } while( true );
                          }
                          uVar19 = uStack_c << 1;
                          if (uStack_c << 1 <= uVar15) {
                            uVar19 = uVar15;
                          }
                          uVar15 = 0x6666666;
                          if (uStack_c < 0x3333333) {
                            uVar15 = uVar19;
                          }
                          if (uVar15 != 0) {
                            if (0x6666666 < uVar15) {
                              unnamed_function_197();
                              do {
                                halt_trap();
                              } while( true );
                            }
                            iVar20 = export::_Znwm(uVar15 * 0x28);
                          }
                          iVar12 = iStack_260;
                          uVar2 = uStack_268;
                          uStack_268 = 0;
                          iStack_260 = 0;
                          puVar13 = (undefined8 *)(iVar20 + uVar14 * 0x28);
                          *(int *)(puVar13 + 1) = iVar12;
                          *puVar13 = uVar2;
                          puVar13[2] = uStack_258;
                          auVar1._8_8_ = uStack_248;
                          auVar1._0_8_ = uStack_250;
                          *(undefined1 (*) [16])(puVar13 + 3) = auVar1;
                          iVar20 = uStack_14._4_4_;
                          puVar17 = puVar13 + uStack_14._4_4_ * -5;
                          puVar4 = (undefined8 *)uStack_14;
                          if (uStack_14._4_4_ != 0) {
                            iVar12 = uStack_14._4_4_ * 0x28;
                            puVar4 = puVar17;
                            puVar5 = (undefined8 *)uStack_14;
                            if (((iVar12 - 0x28U) / 0x28 & 1) == 0) {
                              *(undefined4 *)(puVar17 + 1) =
                                   *(undefined4 *)((undefined8 *)uStack_14 + 1);
                              *puVar17 = *(undefined8 *)uStack_14;
                              *(undefined8 *)uStack_14 = 0;
                              *(undefined4 *)((undefined8 *)uStack_14 + 1) = 0;
                              puVar17[4] = ((undefined8 *)uStack_14)[4];
                              *(undefined1 (*) [16])(puVar17 + 2) =
                                   *(undefined1 (*) [16])((undefined8 *)uStack_14 + 2);
                              puVar4 = puVar17 + 5;
                              puVar5 = (undefined8 *)uStack_14 + 5;
                            }
                            puVar3 = (undefined8 *)uStack_14;
                            if (0x27 < iVar12 - 0x28U) {
                              do {
                                *(undefined4 *)(puVar4 + 1) = *(undefined4 *)(puVar5 + 1);
                                *puVar4 = *puVar5;
                                *(undefined4 *)(puVar5 + 1) = 0;
                                *puVar5 = 0;
                                puVar4[4] = puVar5[4];
                                *(undefined1 (*) [16])(puVar4 + 2) =
                                     *(undefined1 (*) [16])(puVar5 + 2);
                                *(undefined4 *)(puVar4 + 6) = *(undefined4 *)(puVar5 + 6);
                                puVar4[5] = puVar5[5];
                                *(undefined4 *)(puVar5 + 6) = 0;
                                puVar5[5] = 0;
                                *(undefined1 (*) [16])(puVar4 + 7) =
                                     *(undefined1 (*) [16])(puVar5 + 7);
                                puVar4[9] = puVar5[9];
                                puVar4 = puVar4 + 10;
                                puVar5 = puVar5 + 10;
                              } while (puVar5 != (undefined8 *)uStack_14 + uStack_14._4_4_ * 5);
                            }
                            do {
                              if (*(char *)((int)puVar3 + 0xb) < '\0') {
                                unnamed_function_14769(*(undefined4 *)puVar3);
                              }
                              puVar3 = puVar3 + 5;
                              iVar12 = iVar12 + -0x28;
                            } while (iVar12 != 0);
                            puVar4 = (undefined8 *)uStack_14;
                          }
                          uStack_14 = CONCAT44((iVar20 * 0x28 + 0x28) / 0x28,puVar17);
                          uStack_c = uVar15;
                          if (puVar4 != (undefined8 *)0x0) {
                            unnamed_function_14769(puVar4);
                          }
                        }
                        else {
                          puVar13 = (undefined8 *)
                                    ((int)(undefined8 *)uStack_14 + uStack_14._4_4_ * 0x28);
                          *(int *)(puVar13 + 1) = iStack_260;
                          *puVar13 = uStack_268;
                          uStack_268 = 0;
                          iStack_260 = 0;
                          puVar13[4] = uStack_248;
                          *(undefined1 (*) [16])(puVar13 + 2) = auVar1;
                        }
                        uStack_14 = CONCAT44(((int)puVar13 + (0x28 - (int)(undefined8 *)uStack_14))
                                             / 0x28,(undefined8 *)uStack_14);
                        if (iStack_260 < 0) {
                          unnamed_function_14769((undefined4)uStack_268);
                        }
                      }
                    }
                    puVar6 = puVar6 + 1;
                    iVar9 = iVar9 + -4;
                  } while (iVar9 != 0);
                }
                piVar8 = piVar8 + 1;
              } while (piVar8 != piVar10);
            }
            if (iStack_48 < 0) {
              unnamed_function_14769(uStack_50);
            }
            iVar9 = (int)(undefined8 *)uStack_14;
            if (uStack_14._4_4_ != 0) {
              iVar12 = uStack_14._4_4_ * 0x28;
              iVar20 = 0;
              do {
                uStack_38 = 0;
                iStack_48 = 0;
                uStack_44 = 0;
                uStack_40 = 0;
                piStack_3c = (int *)0x0;
                uStack_50 = CONCAT31(uStack_50._1_3_,5);
                piStack_2c = (int *)export::_Znwm(0x18);
                piStack_2c[5] = 0;
                *piStack_2c = 0x174360;
                *(undefined1 (*) [16])(piStack_2c + 1) = ZEXT816(0);
                piStack_30 = piStack_2c + 3;
                uStack_54 = 2;
                uStack_58 = 0x146670;
                puVar13 = (undefined8 *)(iVar20 + iVar9);
                if (*(char *)((int)puVar13 + 0xb) < '\0') {
                  export::
                  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                            (&uStack_90,*(undefined4 *)puVar13,*(undefined4 *)((int)puVar13 + 4));
                }
                else {
                  iStack_88 = *(int *)(puVar13 + 1);
                  uStack_90 = *puVar13;
                }
                uStack_78 = 0;
                uStack_80 = 3;
                puStack_6c = (undefined4 *)export::_Znwm(0x18);
                *puStack_6c = 0x174328;
                *(undefined8 *)(puStack_6c + 1) = 0;
                auStack_170 = ZEXT816(0);
                puStack_6c[5] = iStack_88;
                *(undefined8 *)(puStack_6c + 3) = uStack_90;
                puStack_70 = puStack_6c + 3;
                uStack_90 = 0;
                iStack_88 = 0;
                uStack_160 = CONCAT44(uStack_54,uStack_58);
                auStack_180._8_4_ = puStack_70;
                auStack_180._0_8_ = uStack_78;
                auStack_180._12_4_ = puStack_6c;
                uStack_188 = CONCAT71(uStack_7f,uStack_80);
                auStack_68 = auStack_170;
                unnamed_function_7016(&uStack_50,&uStack_160,&uStack_188);
                if (iStack_88 < 0) {
                  unnamed_function_14769((undefined4)uStack_90);
                }
                uStack_b0 = 0;
                auStack_1a0 = ZEXT816(0);
                uStack_94 = 1;
                uStack_98 = 0x12f853;
                uStack_c0 = 2;
                uStack_b8 = puVar13[2];
                uStack_190 = 0x10012f853;
                uStack_1b8 = CONCAT71(uStack_bf,2);
                auStack_1b0._8_8_ = 0;
                auStack_1b0._0_8_ = uStack_b8;
                auStack_a8 = auStack_1a0;
                unnamed_function_7016(&uStack_50,&uStack_190,&uStack_1b8);
                uStack_e0 = 0;
                auStack_1d0 = ZEXT816(0);
                uStack_c4 = 1;
                uStack_c8 = 0x12f06b;
                uStack_f0 = 2;
                uStack_e8 = puVar13[3];
                uStack_1c0 = 0x10012f06b;
                uStack_1e8 = CONCAT71(uStack_ef,2);
                auStack_1e0._8_8_ = 0;
                auStack_1e0._0_8_ = uStack_e8;
                auStack_d8 = auStack_1d0;
                unnamed_function_7016(&uStack_50,&uStack_1c0,&uStack_1e8);
                uStack_110 = 0;
                auStack_200 = ZEXT816(0);
                uStack_f4 = 1;
                uStack_f8 = 0x12e198;
                uStack_120 = 2;
                uStack_118 = puVar13[4];
                uStack_1f0 = 0x10012e198;
                uStack_218 = CONCAT71(uStack_11f,2);
                auStack_210._8_8_ = 0;
                auStack_210._0_8_ = uStack_118;
                auStack_108 = auStack_200;
                unnamed_function_7016(&uStack_50,&uStack_1f0,&uStack_218);
                auStack_240._4_4_ = uStack_4c;
                auStack_240._0_4_ = uStack_50;
                auStack_240._8_4_ = iStack_48;
                auStack_240._12_4_ = uStack_44;
                uStack_138 = uStack_40;
                piStack_134 = piStack_3c;
                if (piStack_3c != (int *)0x0) {
                  piStack_3c[1] = piStack_3c[1] + 1;
                }
                uStack_130 = (undefined4)uStack_38;
                iStack_12c = (int)uStack_38._4_4_;
                if (uStack_38._4_4_ != (int *)0x0) {
                  *(int *)((int)uStack_38._4_4_ + 4) = *(int *)((int)uStack_38._4_4_ + 4) + 1;
                }
                piStack_128 = piStack_30;
                piStack_124 = piStack_2c;
                if (piStack_2c != (int *)0x0) {
                  piStack_2c[1] = piStack_2c[1] + 1;
                }
                uStack_220 = CONCAT44(piStack_2c,piStack_30);
                auStack_230._4_4_ = piStack_3c;
                auStack_230._0_4_ = uStack_40;
                auStack_230._8_4_ = (undefined4)uStack_38;
                auStack_230._12_4_ = uStack_38._4_4_;
                auStack_148 = auStack_240;
                unnamed_function_7013(param1,auStack_240);
                piVar8 = piStack_2c;
                if ((piStack_2c != (int *)0x0) &&
                   (iVar18 = piStack_2c[1], piStack_2c[1] = iVar18 + -1, iVar18 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
                  iVar18 = piVar8[2];
                  if ((iVar18 == 0) || (piVar8[2] = iVar18 + -1, iVar18 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
                  }
                }
                piVar8 = uStack_38._4_4_;
                if ((uStack_38._4_4_ != (int *)0x0) &&
                   (iVar18 = uStack_38._4_4_[1], uStack_38._4_4_[1] = iVar18 + -1, iVar18 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*uStack_38._4_4_ + 8) * 4))(uStack_38._4_4_);
                  iVar18 = piVar8[2];
                  if ((iVar18 == 0) || (piVar8[2] = iVar18 + -1, iVar18 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
                  }
                }
                piVar8 = piStack_3c;
                if ((piStack_3c != (int *)0x0) &&
                   (iVar18 = piStack_3c[1], piStack_3c[1] = iVar18 + -1, iVar18 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
                  iVar18 = piVar8[2];
                  if ((iVar18 == 0) || (piVar8[2] = iVar18 + -1, iVar18 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
                  }
                }
                iVar20 = iVar20 + 0x28;
              } while (iVar12 != iVar20);
              iVar9 = (int)(undefined8 *)uStack_14;
            }
            if (iVar9 == 0) {
              return;
            }
            iVar20 = iVar9;
            if (uStack_14._4_4_ != 0) {
              iVar20 = uStack_14._4_4_ * 0x28;
              do {
                if (*(char *)(iVar20 + iVar9 + -0x1d) < '\0') {
                  unnamed_function_14769(*(undefined4 *)(iVar20 + iVar9 + -0x28));
                }
                iVar20 = iVar20 + -0x28;
              } while (iVar20 != 0);
              iVar20 = (int)(undefined8 *)uStack_14;
            }
            uStack_14 = CONCAT44((iVar9 - iVar20) / 0x28,(undefined8 *)uStack_14);
            unnamed_function_14769(iVar20);
            return;
          }
        }
        else {
          if (uVar19 < 2) {
            uVar16 = uVar16 & uRam001e19dc - 1;
          }
          else if (uRam001e19dc <= uVar16) {
            uVar16 = uVar16 % uRam001e19dc;
          }
          if (uVar16 != uVar15) {
            return;
          }
        }
        piVar8 = (int *)*piVar8;
      } while (piVar8 != (int *)0x0);
    }
  }
  return;
}



/* F1716_fx_field_update   WASM index 1716  Address 0x801df763 */

void unnamed_function_1716(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char cVar1;
  char cVar2;
  char cVar3;
  char *pcVar4;
  undefined4 uVar5;
  int *piVar6;
  int param1_00;
  undefined8 uVar7;
  undefined8 uVar8;
  double dVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined1 auStack_e0 [16];
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  longlong lStack_b0;
  undefined8 uStack_a8;
  undefined1 auStack_a0 [16];
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined1 uStack_78;
  uint7 uStack_77;
  undefined8 uStack_70;
  ulonglong uStack_68;
  undefined1 uStack_60;
  undefined7 uStack_5f;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined1 uStack_20;
  undefined7 uStack_1f;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 5;
  uStack_8 = 0x14652f;
  uStack_80 = 0x50014652f;
  pcVar4 = (char *)unnamed_function_7014(param3,&uStack_80);
  if ((uRam001e19dc != 0) && (iRam001e19e4 != 0)) {
    uVar10 = (uint)(longlong)*(double *)(pcVar4 + 8);
    if (1 < (byte)(*pcVar4 - 1U)) {
      uVar10 = 0;
    }
    uVar11 = uVar10 & uRam001e19dc - 1;
    uVar13 = popcnt(uRam001e19dc);
    if ((1 < uVar13) && (uVar11 = uVar10, uRam001e19dc <= uVar10)) {
      uVar11 = uVar10 % uRam001e19dc;
    }
    piVar6 = *(int **)(iRam001e19d8 + uVar11 * 4);
    if ((piVar6 != (int *)0x0) && (piVar6 = (int *)*piVar6, piVar6 != (int *)0x0)) {
      do {
        uVar12 = piVar6[1];
        if (uVar10 == uVar12) {
          if (piVar6[2] == uVar10) {
            param1_00 = piVar6[3];
            if (param1_00 != 0) {
              uStack_c = 3;
              uStack_10 = 0x13b7d1;
              uStack_88 = 0x30013b7d1;
              pcVar4 = (char *)unnamed_function_7014(param3,&uStack_88);
              if (*pcVar4 == '\x04') {
                uStack_14 = 1;
                uStack_18 = 0x133f4f;
                uStack_b8 = 0x100133f4f;
                pcVar4 = (char *)unnamed_function_7014(param3,&uStack_b8);
                uStack_3c = 3;
                uStack_40 = 0x13b7d1;
                dVar9 = *(double *)(pcVar4 + 8);
                cVar1 = *pcVar4;
                uStack_c0 = 0x30013b7d1;
                uVar5 = unnamed_function_7014(param3,&uStack_c0);
                pcVar4 = (char *)unnamed_function_7012(uVar5,0);
                uStack_44 = 3;
                uStack_48 = 0x13b7d1;
                uVar7 = *(undefined8 *)(pcVar4 + 8);
                cVar2 = *pcVar4;
                uStack_c8 = 0x30013b7d1;
                uVar5 = unnamed_function_7014(param3,&uStack_c8);
                pcVar4 = (char *)unnamed_function_7012(uVar5,1);
                uStack_4c = 3;
                uStack_50 = 0x13b7d1;
                uVar8 = *(undefined8 *)(pcVar4 + 8);
                cVar3 = *pcVar4;
                uStack_d0 = 0x30013b7d1;
                uVar5 = unnamed_function_7014(param3,&uStack_d0);
                pcVar4 = (char *)unnamed_function_7012(uVar5,2);
                uStack_20 = 1;
                uStack_28 = *(undefined8 *)(pcVar4 + 8);
                if (1 < (byte)(*pcVar4 - 1U)) {
                  uStack_28 = 0;
                }
                if (1 < (byte)(cVar3 - 1U)) {
                  uVar8 = 0;
                }
                if (1 < (byte)(cVar2 - 1U)) {
                  uVar7 = 0;
                }
                auStack_e0[8] = 1;
                auStack_e0._0_8_ = uStack_28;
                auStack_e0._9_7_ = uStack_1f;
                if (1 < (byte)(cVar1 - 1U)) {
                  dVar9 = 0.0;
                }
                uStack_f0 = uVar7;
                uStack_e8 = uVar8;
                uStack_38 = uVar7;
                uStack_30 = uVar8;
                unnamed_function_1844(param1_00,dVar9,&uStack_f0);
              }
              else {
                uStack_54 = 1;
                uStack_58 = 0x133f4f;
                uStack_90 = 0x100133f4f;
                pcVar4 = (char *)unnamed_function_7014(param3,&uStack_90);
                uStack_78 = 0;
                uStack_60 = 0;
                dVar9 = *(double *)(pcVar4 + 8);
                uStack_a8 = uStack_70;
                lStack_b0 = (ulonglong)uStack_77 << 8;
                auStack_a0[8] = 0;
                auStack_a0._0_8_ = uStack_68;
                auStack_a0._9_7_ = uStack_5f;
                if (1 < (byte)(*pcVar4 - 1U)) {
                  dVar9 = 0.0;
                }
                unnamed_function_1844(param1_00,dVar9,&lStack_b0);
              }
              *(undefined8 *)(param1 + 0x10) = 0;
              *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
              *param1 = 1;
              goto code_r0x801dfb10;
            }
            break;
          }
        }
        else {
          if (uVar13 < 2) {
            uVar12 = uVar12 & uRam001e19dc - 1;
          }
          else if (uRam001e19dc <= uVar12) {
            uVar12 = uVar12 % uRam001e19dc;
          }
          if (uVar12 != uVar11) break;
        }
        piVar6 = (int *)*piVar6;
      } while (piVar6 != (int *)0x0);
    }
  }
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
code_r0x801dfb10:
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F1717_fx_field_empty   WASM index 1717  Address 0x801dfb33 */

void unnamed_function_1717(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined8 uVar1;
  char *pcVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 5;
  uStack_8 = 0x14652f;
  uStack_10 = 0x50014652f;
  pcVar2 = (char *)unnamed_function_7014(param3,&uStack_10);
  uVar1 = 0x3ff0000000000000;
  if ((uRam001e19dc != 0) && (iRam001e19e4 != 0)) {
    uVar4 = (uint)(longlong)*(double *)(pcVar2 + 8);
    if (1 < (byte)(*pcVar2 - 1U)) {
      uVar4 = 0;
    }
    uVar5 = uVar4 & uRam001e19dc - 1;
    uVar7 = popcnt(uRam001e19dc);
    if ((1 < uVar7) && (uVar5 = uVar4, uRam001e19dc <= uVar4)) {
      uVar5 = uVar4 % uRam001e19dc;
    }
    piVar3 = *(int **)(iRam001e19d8 + uVar5 * 4);
    if ((piVar3 != (int *)0x0) && (piVar3 = (int *)*piVar3, piVar3 != (int *)0x0)) {
      do {
        uVar6 = piVar3[1];
        if (uVar4 == uVar6) {
          if (piVar3[2] == uVar4) {
            if ((piVar3[3] != 0) && (uVar1 = 0, *(int *)(piVar3[3] + 0xc) == 0)) {
              uVar1 = 0x3ff0000000000000;
            }
            break;
          }
        }
        else {
          if (uVar7 < 2) {
            uVar6 = uVar6 & uRam001e19dc - 1;
          }
          else if (uRam001e19dc <= uVar6) {
            uVar6 = uVar6 % uRam001e19dc;
          }
          if (uVar6 != uVar5) break;
        }
        piVar3 = (int *)*piVar3;
      } while (piVar3 != (int *)0x0);
    }
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = uVar1;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F1718_fx_field_dispose   WASM index 1718  Address 0x801dfca7 */

void unnamed_function_1718(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char *pcVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_8 = 5;
  uStack_c = 0x14652f;
  uStack_20 = 0x50014652f;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_20);
  if ((uRam001e19dc != 0) && (iRam001e19e4 != 0)) {
    uVar3 = (uint)(longlong)*(double *)(pcVar1 + 8);
    if (1 < (byte)(*pcVar1 - 1U)) {
      uVar3 = 0;
    }
    uVar4 = uVar3 & uRam001e19dc - 1;
    uVar6 = popcnt(uRam001e19dc);
    if ((1 < uVar6) && (uVar4 = uVar3, uRam001e19dc <= uVar3)) {
      uVar4 = uVar3 % uRam001e19dc;
    }
    piVar2 = *(int **)(iRam001e19d8 + uVar4 * 4);
    if ((piVar2 != (int *)0x0) && (piVar2 = (int *)*piVar2, piVar2 != (int *)0x0)) {
      do {
        uVar5 = piVar2[1];
        if (uVar3 == uVar5) {
          if (piVar2[2] == uVar3) {
            if (piVar2[3] != 0) {
              unnamed_function_1846(piVar2[3]);
            }
            break;
          }
        }
        else {
          if (uVar6 < 2) {
            uVar5 = uVar5 & uRam001e19dc - 1;
          }
          else if (uRam001e19dc <= uVar5) {
            uVar5 = uVar5 % uRam001e19dc;
          }
          if (uVar5 != uVar4) break;
        }
        piVar2 = (int *)*piVar2;
      } while (piVar2 != (int *)0x0);
    }
  }
  uStack_10 = 5;
  uStack_14 = 0x14652f;
  uStack_28 = 0x50014652f;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_28);
  uStack_4 = (undefined4)(longlong)*(double *)(pcVar1 + 8);
  if (1 < (byte)(*pcVar1 - 1U)) {
    uStack_4 = 0;
  }
  unnamed_function_518(0x1e19d8,&uStack_4);
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F1719_fx_setOverrides   WASM index 1719  Address 0x801dfe54 */

void unnamed_function_1719(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined4 param1_00;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 5;
  uStack_8 = 0x1447c4;
  uStack_10 = 0x5001447c4;
  param1_00 = unnamed_function_7014(param3,&uStack_10);
  unnamed_function_1872(param1_00);
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F1720_fx_setOverride   WASM index 1720  Address 0x801dfec2 */

void unnamed_function_1720(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char cVar1;
  bool bVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  char *pcVar5;
  undefined1 (*pauVar6) [16];
  undefined8 *puVar7;
  int *piVar8;
  double dVar9;
  undefined8 *puVar10;
  int iVar11;
  double dVar12;
  undefined1 auStack_50 [16];
  undefined4 uStack_40;
  int *piStack_3c;
  undefined4 uStack_38;
  int *piStack_34;
  undefined4 uStack_30;
  int *piStack_2c;
  longlong lStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar11 = 0;
  uStack_8 = 0x146670;
  uStack_4 = 2;
  uStack_18 = 0x200146670;
  pcVar5 = (char *)unnamed_function_7014(param3,&uStack_18);
  uStack_c = 3;
  uStack_10 = 0x147cf8;
  dVar9 = *(double *)(pcVar5 + 8);
  cVar1 = *pcVar5;
  uStack_20 = 0x300147cf8;
  pauVar6 = (undefined1 (*) [16])unnamed_function_7014(param3,&uStack_20);
  if (1 < (byte)(cVar1 - 1U)) {
    dVar9 = 0.0;
  }
  if ((ulonglong)((longlong)dVar9 << 1) < 0xffe0000000000000) {
    if (0.0 <= dVar9) {
      dVar9 = FLOOR(dVar9);
    }
    else {
      dVar9 = CEIL(dVar9);
    }
    dVar12 = dVar9 * 2.3283064365386963e-10;
    if (0.0 <= dVar12) {
      dVar12 = FLOOR(dVar12);
    }
    else {
      dVar12 = CEIL(dVar12);
    }
    dVar12 = (double)((ulonglong)ABS(dVar9 - dVar12 * 4294967296.0) |
                     (ulonglong)dVar9 & 0x8000000000000000);
    dVar9 = dVar12 + 4294967296.0;
    if (0.0 <= dVar12) {
      dVar9 = dVar12;
    }
    iVar11 = (int)dVar9;
  }
  unnamed_function_1873(iVar11);
  puVar7 = puRam001e1d18;
  if (((*pauVar6)[0] & 0xfe) == 4) {
    auStack_50 = *pauVar6;
    uStack_40 = *(undefined4 *)pauVar6[1];
    piStack_3c = *(int **)(pauVar6[1] + 4);
    if (piStack_3c != (int *)0x0) {
      piStack_3c[1] = piStack_3c[1] + 1;
    }
    uStack_38 = *(undefined4 *)(pauVar6[1] + 8);
    piStack_34 = *(int **)(pauVar6[1] + 0xc);
    if (piStack_34 != (int *)0x0) {
      piStack_34[1] = piStack_34[1] + 1;
    }
    uStack_30 = *(undefined4 *)pauVar6[2];
    piStack_2c = *(int **)(pauVar6[2] + 4);
    if (piStack_2c != (int *)0x0) {
      piStack_2c[1] = piStack_2c[1] + 1;
    }
    lRam001e1d38 = lRam001e1d38 + 1;
    puVar7 = puRam001e1d18;
    lStack_28 = lRam001e1d38;
    if (puRam001e1d18 == (undefined8 *)0x0) {
      puVar3 = (undefined8 *)0x1e1d18;
      puVar4 = (undefined8 *)0x1e1d18;
    }
    else {
      do {
        while (puVar3 = puVar7, *(int *)(puVar3 + 2) <= iVar11) {
          if (*(int *)(puVar3 + 2) == iVar11) goto code_r0x801e0156;
          puVar7 = *(undefined8 **)((int)puVar3 + 4);
          if (*(undefined8 **)((int)puVar3 + 4) == (undefined8 *)0x0) {
            puVar4 = (undefined8 *)((int)puVar3 + 4);
            goto code_r0x801e00b1;
          }
        }
        puVar7 = *(undefined8 **)puVar3;
        puVar4 = puVar3;
      } while (*(undefined8 **)puVar3 != (undefined8 *)0x0);
    }
code_r0x801e00b1:
    puVar10 = (undefined8 *)export::_Znwm(0x48);
    *(undefined1 (*) [16])(puVar10 + 3) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar10 + 5) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar10 + 7) = ZEXT816(0);
    *puVar10 = 0;
    *(undefined8 **)puVar4 = puVar10;
    *(int *)(puVar10 + 2) = iVar11;
    *(undefined8 **)(puVar10 + 1) = puVar3;
    puVar7 = *(undefined8 **)puRam001e1d14;
    if (*(undefined8 **)puRam001e1d14 == (undefined8 *)0x0) {
      puVar7 = puRam001e1d14;
    }
    puRam001e1d14 = puVar7;
    unnamed_function_395(puRam001e1d18,puVar10);
    iRam001e1d1c = iRam001e1d1c + 1;
    puVar3 = puVar10;
code_r0x801e0156:
    unnamed_function_240(puVar3 + 3,auStack_50);
    piVar8 = piStack_2c;
    puVar3[8] = lStack_28;
    if ((piStack_2c != (int *)0x0) &&
       (iVar11 = piStack_2c[1], piStack_2c[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
      iVar11 = piVar8[2];
      if ((iVar11 == 0) || (piVar8[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
      }
    }
    piVar8 = piStack_34;
    if ((piStack_34 != (int *)0x0) &&
       (iVar11 = piStack_34[1], piStack_34[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
      iVar11 = piVar8[2];
      if ((iVar11 == 0) || (piVar8[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
      }
    }
    piVar8 = piStack_3c;
    if ((piStack_3c != (int *)0x0) &&
       (iVar11 = piStack_3c[1], piStack_3c[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
      iVar11 = piVar8[2];
      if ((iVar11 == 0) || (piVar8[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
      }
    }
  }
  else {
    for (; puVar7 != (undefined8 *)0x0; puVar7 = *(undefined8 **)((int)puVar7 + 4)) {
      while (iVar11 < *(int *)(puVar7 + 2)) {
        puVar7 = *(undefined8 **)puVar7;
        if (puVar7 == (undefined8 *)0x0) goto code_r0x801e041f;
      }
      if (*(int *)(puVar7 + 2) == iVar11) {
        if (puVar7 != (undefined8 *)0x1e1d18) {
          puVar3 = puVar7;
          puVar4 = *(undefined8 **)((int)puVar7 + 4);
          if (*(undefined8 **)((int)puVar7 + 4) == (undefined8 *)0x0) {
            do {
              puVar10 = *(undefined8 **)(puVar3 + 1);
              bVar2 = puVar3 != *(undefined8 **)puVar10;
              puVar3 = puVar10;
            } while (bVar2);
          }
          else {
            do {
              puVar10 = puVar4;
              puVar4 = *(undefined8 **)puVar10;
            } while (*(undefined8 **)puVar10 != (undefined8 *)0x0);
          }
          if (puVar7 != puRam001e1d14) {
            puVar10 = puRam001e1d14;
          }
          puRam001e1d14 = puVar10;
          iRam001e1d1c = iRam001e1d1c + -1;
          unnamed_function_867(puRam001e1d18,puVar7);
          piVar8 = *(int **)((int)puVar7 + 0x3c);
          if ((piVar8 != (int *)0x0) && (iVar11 = piVar8[1], piVar8[1] = iVar11 + -1, iVar11 == 0))
          {
            (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
            iVar11 = piVar8[2];
            if ((iVar11 == 0) || (piVar8[2] = iVar11 + -1, iVar11 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
            }
          }
          piVar8 = *(int **)((int)puVar7 + 0x34);
          if ((piVar8 != (int *)0x0) && (iVar11 = piVar8[1], piVar8[1] = iVar11 + -1, iVar11 == 0))
          {
            (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
            iVar11 = piVar8[2];
            if ((iVar11 == 0) || (piVar8[2] = iVar11 + -1, iVar11 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
            }
          }
          piVar8 = *(int **)((int)puVar7 + 0x2c);
          if ((piVar8 != (int *)0x0) && (iVar11 = piVar8[1], piVar8[1] = iVar11 + -1, iVar11 == 0))
          {
            (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
            iVar11 = piVar8[2];
            if ((iVar11 == 0) || (piVar8[2] = iVar11 + -1, iVar11 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
            }
          }
          unnamed_function_14769(puVar7);
        }
        break;
      }
    }
  }
code_r0x801e041f:
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F1721_fx_overrideFor   WASM index 1721  Address 0x801e0465 */

void unnamed_function_1721(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  char *pcVar1;
  int *piVar2;
  double dVar3;
  int iVar4;
  double dVar5;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar4 = 0;
  uStack_8 = 0x146670;
  uStack_4 = 2;
  uStack_10 = 0x200146670;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_10);
  dVar3 = *(double *)(pcVar1 + 8);
  if (1 < (byte)(*pcVar1 - 1U)) {
    dVar3 = 0.0;
  }
  piVar2 = piRam001e1d18;
  if ((ulonglong)((longlong)dVar3 << 1) < 0xffe0000000000000) {
    if (0.0 <= dVar3) {
      dVar3 = FLOOR(dVar3);
    }
    else {
      dVar3 = CEIL(dVar3);
    }
    dVar5 = dVar3 * 2.3283064365386963e-10;
    if (0.0 <= dVar5) {
      dVar5 = FLOOR(dVar5);
    }
    else {
      dVar5 = CEIL(dVar5);
    }
    dVar5 = (double)((ulonglong)ABS(dVar3 - dVar5 * 4294967296.0) |
                    (ulonglong)dVar3 & 0x8000000000000000);
    dVar3 = dVar5 + 4294967296.0;
    if (0.0 <= dVar5) {
      dVar3 = dVar5;
    }
    iVar4 = (int)dVar3;
  }
  for (; piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
    while (piVar2[4] <= iVar4) {
      if (iVar4 == piVar2[4]) {
        if (piVar2 != (int *)0x1e1d18) {
          *param1 = *(undefined1 (*) [16])(piVar2 + 6);
          *(int *)param1[1] = piVar2[10];
          iVar4 = piVar2[0xb];
          *(int *)(param1[1] + 4) = iVar4;
          if (iVar4 != 0) {
            *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
          }
          *(int *)(param1[1] + 8) = piVar2[0xc];
          iVar4 = piVar2[0xd];
          *(int *)(param1[1] + 0xc) = iVar4;
          if (iVar4 != 0) {
            *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
          }
          *(int *)param1[2] = piVar2[0xe];
          iVar4 = piVar2[0xf];
          *(int *)(param1[2] + 4) = iVar4;
          if (iVar4 == 0) {
            return;
          }
          *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
          return;
        }
        goto code_r0x801e0551;
      }
      piVar2 = (int *)piVar2[1];
      if (piVar2 == (int *)0x0) goto code_r0x801e0551;
    }
  }
code_r0x801e0551:
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F1722_fx_overrides   WASM index 1722  Address 0x801e061a */

void unnamed_function_1722(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  bool bVar1;
  undefined8 uVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined8 uStack_70;
  undefined1 auStack_68 [16];
  undefined1 auStack_58 [16];
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  undefined4 ****ppppuStack_14;
  int iStack_10;
  char cStack_9;
  undefined4 ****ppppuStack_8;
  int iStack_4;
  
  *(undefined8 *)(param1 + 0x18) = 0;
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *param1 = 5;
  puVar5 = (undefined4 *)export::_Znwm(0x18);
  puVar5[5] = 0;
  *puVar5 = 0x174360;
  *(undefined1 (*) [16])(puVar5 + 1) = ZEXT816(0);
  *(undefined4 **)(param1 + 0x24) = puVar5;
  *(undefined4 **)(param1 + 0x20) = puVar5 + 3;
  piVar6 = piRam001e1d14;
  while (piVar6 != (int *)0x1e1d18) {
    export::_ZNSt3__29to_stringEi(&ppppuStack_14,piVar6[4]);
    uStack_40 = SUB168(*(undefined1 (*) [16])(piVar6 + 6),0);
    uStack_38 = SUB168(*(undefined1 (*) [16])(piVar6 + 6),8);
    iStack_30 = piVar6[10];
    iStack_2c = piVar6[0xb];
    ppppuStack_8 = ppppuStack_14;
    iStack_4 = iStack_10;
    if (-1 < cStack_9) {
      ppppuStack_8 = &ppppuStack_14;
      iStack_4 = (int)cStack_9;
    }
    if (iStack_2c != 0) {
      *(int *)(iStack_2c + 4) = *(int *)(iStack_2c + 4) + 1;
    }
    iStack_28 = piVar6[0xc];
    iStack_24 = piVar6[0xd];
    uVar2 = *(undefined8 *)(piVar6 + 0xc);
    if (iStack_24 != 0) {
      *(int *)(iStack_24 + 4) = *(int *)(iStack_24 + 4) + 1;
    }
    iStack_20 = piVar6[0xe];
    iStack_1c = piVar6[0xf];
    if (iStack_1c != 0) {
      *(int *)(iStack_1c + 4) = *(int *)(iStack_1c + 4) + 1;
    }
    uStack_48 = CONCAT44(iStack_4,ppppuStack_8);
    uStack_70 = uStack_40;
    auStack_68._8_4_ = iStack_30;
    auStack_68._0_8_ = uStack_38;
    auStack_68._12_4_ = iStack_2c;
    auStack_58._8_4_ = iStack_20;
    auStack_58._0_8_ = uVar2;
    auStack_58._12_4_ = iStack_1c;
    unnamed_function_7016(param1,&uStack_48,&uStack_70);
    if (cStack_9 < '\0') {
      unnamed_function_14769(ppppuStack_14);
    }
    piVar4 = piVar6;
    piVar3 = (int *)piVar6[1];
    if ((int *)piVar6[1] == (int *)0x0) {
      do {
        piVar6 = (int *)piVar4[2];
        bVar1 = piVar4 != (int *)*piVar6;
        piVar4 = piVar6;
      } while (bVar1);
    }
    else {
      do {
        piVar6 = piVar3;
        piVar3 = (int *)*piVar6;
      } while ((int *)*piVar6 != (int *)0x0);
    }
  }
  return;
}



/* F1723_fx_dropTexture   WASM index 1723  Address 0x801e07f7 */

void unnamed_function_1723(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char *pcVar1;
  int iVar2;
  undefined8 *puVar3;
  uint uVar4;
  int *param2_00;
  uint uVar5;
  int *param2_01;
  uint uVar6;
  undefined8 uStack_30;
  undefined1 auStack_24 [11];
  undefined1 uStack_19;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  uStack_14 = 4;
  uStack_18 = 0x144147;
  uStack_30 = 0x400144147;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_30);
  uStack_19 = 0;
  auStack_24[0] = 0;
  puVar3 = *(undefined8 **)(pcVar1 + 0x10);
  if (*pcVar1 != '\x03') {
    puVar3 = (undefined8 *)auStack_24;
  }
  if (*(char *)((int)puVar3 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_10,*(undefined4 *)puVar3,*(undefined4 *)((int)puVar3 + 4));
  }
  else {
    uStack_8 = *(int *)(puVar3 + 1);
    uStack_10 = *puVar3;
  }
  if (piRam001e1d30 != (int *)0x0) {
    uVar5 = (uint)uStack_8._3_1_;
    uVar4 = uStack_10._4_4_;
    if (-1 < (int)uVar5) {
      uVar4 = uVar5;
    }
    param2_00 = piRam001e1d30;
    puVar3 = (undefined8 *)uStack_10;
    if (-1 < (int)uVar5) {
      puVar3 = &uStack_10;
    }
    do {
      while( true ) {
        uVar5 = (uint)*(char *)((int)param2_00 + 0x1b);
        param2_01 = (int *)param2_00[4];
        if (-1 < (int)uVar5) {
          param2_01 = param2_00 + 4;
        }
        uVar6 = param2_00[5];
        if (-1 < (int)uVar5) {
          uVar6 = uVar5;
        }
        uVar5 = uVar6;
        if (uVar4 <= uVar6) {
          uVar5 = uVar4;
        }
        iVar2 = unnamed_function_14743(puVar3,param2_01,uVar5);
        if (iVar2 != 0) break;
        if (uVar6 == uVar4) {
          if (param2_00 != (int *)0x1e1d30) {
            unnamed_function_1258(0x1e1d2c,param2_00);
          }
          goto code_r0x801e093a;
        }
        if (uVar4 < uVar6) goto code_r0x801e090c;
code_r0x801e092f:
        param2_00 = (int *)param2_00[1];
        if (param2_00 == (int *)0x0) goto code_r0x801e093a;
      }
      if (-1 < iVar2) goto code_r0x801e092f;
code_r0x801e090c:
      param2_00 = (int *)*param2_00;
    } while (param2_00 != (int *)0x0);
  }
code_r0x801e093a:
  if (uStack_8 < 0) {
    unnamed_function_14769((undefined8 *)uStack_10);
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F1724_fx_esKey   WASM index 1724  Address 0x801e0992 */

void unnamed_function_1724(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char *pcVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uStack_20;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined8 uStack_c;
  undefined4 uStack_4;
  
  uStack_14 = 0x146670;
  uStack_10 = 2;
  uStack_20 = 0x200146670;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_20);
  uVar3 = (undefined4)*(undefined8 *)(pcVar1 + 8);
  uVar4 = (undefined4)((ulonglong)*(undefined8 *)(pcVar1 + 8) >> 0x20);
  if (1 < (byte)(*pcVar1 - 1U)) {
    uVar3 = 0;
    uVar4 = 0;
  }
  unnamed_function_1866(&uStack_c,(double)CONCAT44(uVar4,uVar3));
  *(undefined8 *)(param1 + 8) = 0;
  *param1 = 3;
  puVar2 = (undefined4 *)export::_Znwm(0x18);
  *puVar2 = 0x174328;
  *(undefined8 *)(puVar2 + 1) = 0;
  *(undefined4 **)(param1 + 0x14) = puVar2;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(undefined8 *)(puVar2 + 3) = uStack_c;
  puVar2[5] = uStack_4;
  *(undefined4 **)(param1 + 0x10) = puVar2 + 3;
  return;
}



/* F1725_fx_esIndex   WASM index 1725  Address 0x801e0a4f */

void unnamed_function_1725(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char *pcVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined8 uStack_30;
  undefined1 auStack_24 [11];
  undefined1 uStack_19;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  int iStack_8;
  
  uStack_18 = 0x12eab4;
  uStack_14 = 3;
  uStack_30 = 0x30012eab4;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_30);
  uStack_19 = 0;
  auStack_24[0] = 0;
  puVar3 = *(undefined8 **)(pcVar1 + 0x10);
  if (*pcVar1 != '\x03') {
    puVar3 = (undefined8 *)auStack_24;
  }
  if (*(char *)((int)puVar3 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_10,*(undefined4 *)puVar3,*(undefined4 *)((int)puVar3 + 4));
  }
  else {
    iStack_8 = *(int *)(puVar3 + 1);
    uStack_10 = *puVar3;
  }
  iVar2 = unnamed_function_1867(&uStack_10);
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 2;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)iVar2;
  if (iStack_8 < 0) {
    unnamed_function_14769((undefined4)uStack_10);
  }
  return;
}



/* F1726_fx_catalog   WASM index 1726  Address 0x801e0b2f */

void unnamed_function_1726(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  uint uVar1;
  int iVar2;
  char *pcVar3;
  int *piVar4;
  undefined8 *puVar5;
  undefined4 *param1_00;
  int *piVar6;
  undefined4 *puStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  int iStack_8c;
  undefined4 *puStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  int iStack_7c;
  char *pcStack_78;
  int *piStack_74;
  undefined8 uStack_70;
  int iStack_68;
  undefined8 uStack_58;
  uint uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  uint uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  undefined1 auStack_2c [11];
  undefined1 uStack_21;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined8 uStack_18;
  int iStack_10;
  int *piStack_8;
  int *piStack_4;
  
  uVar1 = uRam001dd78c;
  uRam001dd78c = uRam001dd78c + 1;
  uStack_1c = 6;
  uStack_20 = 0x144557;
  uStack_58 = 0x600144557;
  pcVar3 = (char *)unnamed_function_7014(param3,&uStack_58);
  uStack_21 = 0;
  auStack_2c[0] = 0;
  puVar5 = *(undefined8 **)(pcVar3 + 0x10);
  if (*pcVar3 != '\x03') {
    puVar5 = (undefined8 *)auStack_2c;
  }
  if (*(char *)((int)puVar5 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_18,*(undefined4 *)puVar5,*(undefined4 *)((int)puVar5 + 4));
  }
  else {
    iStack_10 = *(int *)(puVar5 + 1);
    uStack_18 = *puVar5;
  }
  piVar4 = (int *)export::_Znwm(0x40);
  *piVar4 = 0x1786d8;
  piVar4[1] = 0;
  piVar4[2] = 0;
  *(undefined1 (*) [16])(piVar4 + 3) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar4 + 7) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar4 + 0xb) = ZEXT816(0);
  piVar4[0xf] = 0;
  piVar6 = piVar4 + 3;
  piStack_8 = piVar6;
  piStack_4 = piVar4;
  unnamed_function_2470(&pcStack_78,&uStack_18,0);
  piVar4[1] = piVar4[1] + 1;
  iStack_7c = 0x178704;
  uStack_80 = 0x600;
  puStack_88 = (undefined4 *)export::_Znwm(8);
  pcVar3 = pcStack_78;
  puStack_88[1] = piVar4;
  *puStack_88 = piVar6;
  if (*pcStack_78 == '\x01') {
    if (pcStack_78[1] == '\0') {
      unnamed_function_1649(&puStack_88,pcStack_78 + 4);
    }
  }
  else {
    if (*(int *)(pcStack_78 + 0x1c) == *(int *)(pcStack_78 + 0x20)) {
      puVar5 = (undefined8 *)unnamed_function_180(pcStack_78 + 0x18,&puStack_88);
    }
    else {
      puVar5 = (undefined8 *)(*(int *)(pcStack_78 + 0x18) + *(int *)(pcStack_78 + 0x1c) * 0x10);
      *puVar5 = CONCAT44(uStack_84,puStack_88);
      *(undefined4 *)(puVar5 + 1) = uStack_80;
      *(int *)((int)puVar5 + 0xc) = iStack_7c;
      if (*(int *)(iStack_7c + 4) != 0) {
        uStack_80 = 0;
        iStack_7c = 0x1743cc;
      }
      puVar5 = puVar5 + 2;
    }
    *(int *)(pcVar3 + 0x1c) = (int)puVar5 - *(int *)(pcVar3 + 0x18) >> 4;
  }
  piVar4[1] = piVar4[1] + 1;
  iVar2 = 0x178714;
  iStack_8c = 0x178714;
  uStack_90 = 0x601;
  param1_00 = (undefined4 *)export::_Znwm(8);
  param1_00[1] = piVar4;
  *param1_00 = piVar6;
  puStack_98 = param1_00;
  if (*pcStack_78 == '\x01') {
    if (pcStack_78[1] == '\x01') {
      if (pcStack_78[0x17] < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_70,*(undefined4 *)(pcStack_78 + 0xc),*(undefined4 *)(pcStack_78 + 0x10));
      }
      else {
        iStack_68 = *(int *)(pcStack_78 + 0x14);
        uStack_70 = *(undefined8 *)(pcStack_78 + 0xc);
      }
      unnamed_function_255(param1_00,&uStack_70);
      if (iStack_68 < 0) {
        unnamed_function_14769((undefined4)uStack_70);
      }
    }
  }
  else {
    if (*(int *)(pcStack_78 + 0x28) == *(int *)(pcStack_78 + 0x2c)) {
      puVar5 = (undefined8 *)unnamed_function_180(pcStack_78 + 0x24,&puStack_98);
    }
    else {
      puVar5 = (undefined8 *)(*(int *)(pcStack_78 + 0x24) + *(int *)(pcStack_78 + 0x28) * 0x10);
      *(undefined4 *)((int)puVar5 + 0xc) = 0x178714;
      *puVar5 = CONCAT44(uStack_94,param1_00);
      *(undefined4 *)(puVar5 + 1) = 0x601;
      iStack_8c = 0x1743cc;
      uStack_90 = 0;
      puVar5 = puVar5 + 2;
    }
    *(int *)(pcStack_78 + 0x28) = (int)puVar5 - *(int *)(pcStack_78 + 0x24) >> 4;
    iVar2 = iStack_8c;
  }
  if (*(uint *)(iVar2 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar2 + 4) * 4))(puStack_98);
  }
  if (*(uint *)(iStack_7c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_7c + 4) * 4))(puStack_88);
  }
  if ((piStack_74 != (int *)0x0) && (iVar2 = piStack_74[1], piStack_74[1] = iVar2 + -1, iVar2 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
    iVar2 = piStack_74[2];
    if ((iVar2 == 0) || (piStack_74[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_74 + 0x10) * 4))(piStack_74);
    }
  }
  piVar4 = piStack_8;
  iStack_34 = 0x178ba8;
  uStack_38 = 0x649;
  uStack_40 = uVar1;
  if ((char)*piStack_8 == '\x01') {
    if (*(char *)((int)piStack_8 + 1) == '\0') {
      unnamed_function_1757(&uStack_40,piStack_8 + 1);
    }
  }
  else {
    if (piStack_8[8] == piStack_8[9]) {
      puVar5 = (undefined8 *)unnamed_function_180(piStack_8 + 7,&uStack_40);
    }
    else {
      puVar5 = (undefined8 *)(piStack_8[7] + piStack_8[8] * 0x10);
      *puVar5 = CONCAT44(uStack_3c,uVar1);
      *(undefined4 *)(puVar5 + 1) = 0x649;
      *(undefined4 *)((int)puVar5 + 0xc) = 0x178ba8;
      if (iRam00178bac != 0) {
        uStack_38 = 0;
        iStack_34 = 0x1743cc;
      }
      puVar5 = puVar5 + 2;
    }
    piVar4[8] = (int)puVar5 - piVar4[7] >> 4;
  }
  piVar4 = piStack_8;
  iStack_44 = 0x178bb8;
  uStack_48 = 0x64a;
  uStack_50 = uVar1;
  if ((char)*piStack_8 == '\x01') {
    if (*(char *)((int)piStack_8 + 1) == '\x01') {
      unnamed_function_1759(&uStack_50,piStack_8 + 4);
    }
  }
  else {
    if (piStack_8[0xb] == piStack_8[0xc]) {
      puVar5 = (undefined8 *)unnamed_function_180(piStack_8 + 10,&uStack_50);
    }
    else {
      puVar5 = (undefined8 *)(piStack_8[10] + piStack_8[0xb] * 0x10);
      *puVar5 = CONCAT44(uStack_4c,uVar1);
      *(undefined4 *)(puVar5 + 1) = 0x64a;
      *(undefined4 *)((int)puVar5 + 0xc) = 0x178bb8;
      if (iRam00178bbc != 0) {
        uStack_48 = 0;
        iStack_44 = 0x1743cc;
      }
      puVar5 = puVar5 + 2;
    }
    piVar4[0xb] = (int)puVar5 - piVar4[10] >> 4;
  }
  if (*(uint *)(iStack_44 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_44 + 4) * 4))(uStack_50);
  }
  if (*(uint *)(iStack_34 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_34 + 4) * 4))(uStack_40);
  }
  piVar4 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar2 = piStack_4[1], piStack_4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar2 = piVar4[2];
    if ((iVar2 == 0) || (piVar4[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  if (iStack_10 < 0) {
    unnamed_function_14769((undefined4)uStack_18);
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *(double *)(param1 + 8) = (double)uVar1;
  *param1 = 2;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F1727_fx_ffr_load   WASM index 1727  Address 0x801e1152 */

void unnamed_function_1727(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  uint uVar1;
  char *pcVar2;
  undefined8 *puVar3;
  int iVar4;
  undefined8 uStack_80;
  undefined8 uStack_78;
  uint uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  int iStack_64;
  uint uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  int iStack_54;
  undefined1 auStack_4c [11];
  undefined1 uStack_41;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined8 uStack_38;
  int iStack_30;
  undefined1 auStack_2c [11];
  undefined1 uStack_21;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined8 uStack_18;
  int iStack_10;
  char *pcStack_8;
  int *piStack_4;
  
  uVar1 = uRam001dd78c;
  uRam001dd78c = uRam001dd78c + 1;
  uStack_1c = 6;
  uStack_20 = 0x144557;
  uStack_78 = 0x600144557;
  pcVar2 = (char *)unnamed_function_7014(param3,&uStack_78);
  uStack_21 = 0;
  auStack_2c[0] = 0;
  puVar3 = *(undefined8 **)(pcVar2 + 0x10);
  if (*pcVar2 != '\x03') {
    puVar3 = (undefined8 *)auStack_2c;
  }
  if (*(char *)((int)puVar3 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_18,*(undefined4 *)puVar3,*(undefined4 *)((int)puVar3 + 4));
  }
  else {
    iStack_10 = *(int *)(puVar3 + 1);
    uStack_18 = *puVar3;
  }
  uStack_3c = 6;
  uStack_40 = 0x1480dd;
  uStack_80 = 0x6001480dd;
  pcVar2 = (char *)unnamed_function_7014(param3,&uStack_80);
  uStack_41 = 0;
  auStack_4c[0] = 0;
  puVar3 = *(undefined8 **)(pcVar2 + 0x10);
  if (*pcVar2 != '\x03') {
    puVar3 = (undefined8 *)auStack_4c;
  }
  if (*(char *)((int)puVar3 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_38,*(undefined4 *)puVar3,*(undefined4 *)((int)puVar3 + 4));
  }
  else {
    iStack_30 = *(int *)(puVar3 + 1);
    uStack_38 = *puVar3;
  }
  unnamed_function_1787(&pcStack_8,&uStack_18,&uStack_38);
  pcVar2 = pcStack_8;
  iStack_54 = 0x178bd8;
  uStack_58 = 0x64b;
  uStack_60 = uVar1;
  if (*pcStack_8 == '\x01') {
    if (pcStack_8[1] == '\0') {
      unnamed_function_1761(&uStack_60,pcStack_8 + 4);
    }
  }
  else {
    if (*(int *)(pcStack_8 + 0x1c) == *(int *)(pcStack_8 + 0x20)) {
      puVar3 = (undefined8 *)unnamed_function_180(pcStack_8 + 0x18,&uStack_60);
    }
    else {
      puVar3 = (undefined8 *)(*(int *)(pcStack_8 + 0x18) + *(int *)(pcStack_8 + 0x1c) * 0x10);
      *puVar3 = CONCAT44(uStack_5c,uVar1);
      *(undefined4 *)(puVar3 + 1) = 0x64b;
      *(undefined4 *)((int)puVar3 + 0xc) = 0x178bd8;
      if (iRam00178bdc != 0) {
        uStack_58 = 0;
        iStack_54 = 0x1743cc;
      }
      puVar3 = puVar3 + 2;
    }
    *(int *)(pcVar2 + 0x1c) = (int)puVar3 - *(int *)(pcVar2 + 0x18) >> 4;
  }
  iStack_64 = 0x178be8;
  uStack_68 = 0x64c;
  uStack_70 = uVar1;
  if (*pcStack_8 == '\x01') {
    if (pcStack_8[1] == '\x01') {
      unnamed_function_1763(&uStack_70,pcStack_8 + 0xc);
    }
  }
  else {
    if (*(int *)(pcStack_8 + 0x28) == *(int *)(pcStack_8 + 0x2c)) {
      puVar3 = (undefined8 *)unnamed_function_180(pcStack_8 + 0x24,&uStack_70);
    }
    else {
      puVar3 = (undefined8 *)(*(int *)(pcStack_8 + 0x24) + *(int *)(pcStack_8 + 0x28) * 0x10);
      *puVar3 = CONCAT44(uStack_6c,uVar1);
      *(undefined4 *)(puVar3 + 1) = 0x64c;
      *(undefined4 *)((int)puVar3 + 0xc) = 0x178be8;
      if (iRam00178bec != 0) {
        uStack_68 = 0;
        iStack_64 = 0x1743cc;
      }
      puVar3 = puVar3 + 2;
    }
    *(int *)(pcStack_8 + 0x28) = (int)puVar3 - *(int *)(pcStack_8 + 0x24) >> 4;
  }
  if (*(uint *)(iStack_64 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_64 + 4) * 4))(uStack_70);
  }
  if (*(uint *)(iStack_54 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_54 + 4) * 4))(uStack_60);
  }
  if ((piStack_4 != (int *)0x0) && (iVar4 = piStack_4[1], piStack_4[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar4 = piStack_4[2];
    if ((iVar4 == 0) || (piStack_4[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  if (iStack_30 < 0) {
    unnamed_function_14769((undefined4)uStack_38);
  }
  if (iStack_10 < 0) {
    unnamed_function_14769((undefined4)uStack_18);
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *(double *)(param1 + 8) = (double)uVar1;
  *param1 = 2;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F1728_fx_ffr_release   WASM index 1728  Address 0x801e14ec */

void unnamed_function_1728(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char *pcVar1;
  undefined8 uStack_18;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_8 = 6;
  uStack_c = 0x1480dd;
  uStack_18 = 0x6001480dd;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_18);
  uStack_4 = (undefined4)(longlong)*(double *)(pcVar1 + 8);
  if (1 < (byte)(*pcVar1 - 1U)) {
    uStack_4 = 0;
  }
  unnamed_function_518(0x1e19f0,&uStack_4);
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F1729_fx_ffr_create   WASM index 1729  Address 0x801e1586 */

void unnamed_function_1729(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined8 uVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined4 param2_00;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  int aiStack_18 [2];
  int *piStack_10;
  int iStack_c;
  int *piStack_8;
  undefined4 uStack_4;
  
  piVar5 = (int *)0x0;
  uStack_1c = 6;
  uStack_20 = 0x1480dd;
  uStack_30 = 0x6001480dd;
  pcVar2 = (char *)unnamed_function_7014(param3,&uStack_30);
  if ((uRam001e19f4 != 0) && (iRam001e19fc != 0)) {
    uVar7 = (uint)(longlong)*(double *)(pcVar2 + 8);
    if (1 < (byte)(*pcVar2 - 1U)) {
      uVar7 = 0;
    }
    uVar8 = uVar7 & uRam001e19f4 - 1;
    uVar11 = popcnt(uRam001e19f4);
    if ((1 < uVar11) && (uVar8 = uVar7, uRam001e19f4 <= uVar7)) {
      uVar8 = uVar7 % uRam001e19f4;
    }
    piVar4 = *(int **)(iRam001e19f0 + uVar8 * 4);
    if ((piVar4 != (int *)0x0) && (piVar4 = (int *)*piVar4, piVar4 != (int *)0x0)) {
      do {
        uVar9 = piVar4[1];
        if (uVar7 == uVar9) {
          if (piVar4[2] == uVar7) {
            iVar10 = piVar4[3];
            piVar5 = (int *)piVar4[4];
            uVar1 = *(undefined8 *)(piVar4 + 3);
            if (piVar5 != (int *)0x0) {
              piVar5[1] = piVar5[1] + 1;
            }
            if (iVar10 != 0) {
              piVar4 = (int *)export::_Znwm(0x1e0);
              *piVar4 = 0x178c20;
              piVar4[1] = 0;
              piVar4[2] = 0;
              if (piVar5 != (int *)0x0) {
                piVar5[1] = piVar5[1] + 1;
              }
              uStack_38 = uVar1;
              iStack_c = iVar10;
              piStack_8 = piVar5;
              uVar3 = unnamed_function_1828(piVar4 + 4,&uStack_38);
              uStack_24 = 6;
              uStack_28 = 0x131e61;
              iVar10 = piVar4[6];
              uStack_40 = 0x600131e61;
              param2_00 = unnamed_function_7014(param3,&uStack_40);
              unnamed_function_1748(iVar10,param2_00);
              piVar4[1] = piVar4[1] + 1;
              aiStack_18[0] = iRam001e1a1c;
              piStack_10 = aiStack_18;
              uStack_4 = 0x1e1a08;
              iRam001e1a1c = iRam001e1a1c + 1;
              unnamed_function_516(&iStack_c,&uStack_4,piStack_10,&piStack_10);
              *(undefined4 *)(iStack_c + 0xc) = uVar3;
              piVar6 = *(int **)(iStack_c + 0x10);
              *(int **)(iStack_c + 0x10) = piVar4;
              if ((piVar6 != (int *)0x0) &&
                 (iVar10 = piVar6[1], piVar6[1] = iVar10 + -1, iVar10 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
                iVar10 = piVar6[2];
                if ((iVar10 == 0) || (piVar6[2] = iVar10 + -1, iVar10 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
                }
              }
              *(undefined8 *)(param1 + 0x10) = 0;
              *(double *)(param1 + 8) = (double)aiStack_18[0];
              *param1 = 2;
              *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
              iVar10 = piVar4[1];
              piVar4[1] = iVar10 + -1;
              if (iVar10 == 0) {
                (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
                iVar10 = piVar4[2];
                if ((iVar10 == 0) || (piVar4[2] = iVar10 + -1, iVar10 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
                }
              }
              goto code_r0x801e18ac;
            }
            break;
          }
        }
        else {
          if (uVar11 < 2) {
            uVar9 = uVar9 & uRam001e19f4 - 1;
          }
          else if (uRam001e19f4 <= uVar9) {
            uVar9 = uVar9 % uRam001e19f4;
          }
          if (uVar9 != uVar8) break;
        }
        piVar4 = (int *)*piVar4;
      } while (piVar4 != (int *)0x0);
    }
  }
  *param1 = 2;
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
code_r0x801e18ac:
  if ((piVar5 != (int *)0x0) && (iVar10 = piVar5[1], piVar5[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
    iVar10 = piVar5[2];
    if ((iVar10 == 0) || (piVar5[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  return;
}



/* F1730_fx_ffr_setTransform   WASM index 1730  Address 0x801e1904 */

void unnamed_function_1730(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char cVar1;
  char *pcVar2;
  int *piVar3;
  int param1_00;
  undefined8 uVar4;
  double param3_00;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint uVar10;
  double param4;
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
  
  uStack_4 = 1;
  uStack_8 = 0x13daef;
  uStack_28 = 0x10013daef;
  pcVar2 = (char *)unnamed_function_7014(param3,&uStack_28);
  if ((uRam001e1a0c != 0) && (iRam001e1a14 != 0)) {
    uVar5 = (uint)(longlong)*(double *)(pcVar2 + 8);
    if (1 < (byte)(*pcVar2 - 1U)) {
      uVar5 = 0;
    }
    uVar6 = uVar5 & uRam001e1a0c - 1;
    uVar10 = popcnt(uRam001e1a0c);
    if ((1 < uVar10) && (uVar6 = uVar5, uRam001e1a0c <= uVar5)) {
      uVar6 = uVar5 % uRam001e1a0c;
    }
    piVar3 = *(int **)(iRam001e1a08 + uVar6 * 4);
    if ((piVar3 != (int *)0x0) && (piVar3 = (int *)*piVar3, piVar3 != (int *)0x0)) {
      do {
        uVar7 = piVar3[1];
        if (uVar5 == uVar7) {
          if (piVar3[2] == uVar5) {
            param1_00 = piVar3[3];
            if (param1_00 != 0) {
              uStack_c = 1;
              uStack_10 = 0x12f853;
              uStack_30 = 0x10012f853;
              pcVar2 = (char *)unnamed_function_7014(param3,&uStack_30);
              uStack_14 = 1;
              uStack_18 = 0x12f06b;
              uVar4 = *(undefined8 *)(pcVar2 + 8);
              cVar1 = *pcVar2;
              uStack_38 = 0x10012f06b;
              pcVar2 = (char *)unnamed_function_7014(param3,&uStack_38);
              uStack_1c = 1;
              uStack_20 = 0x12e198;
              param3_00 = *(double *)(pcVar2 + 8);
              uStack_40 = 0x10012e198;
              uVar8 = (undefined4)uVar4;
              uVar9 = (undefined4)((ulonglong)uVar4 >> 0x20);
              if (1 < (byte)(cVar1 - 1U)) {
                uVar8 = 0;
                uVar9 = 0;
              }
              if (1 < (byte)(*pcVar2 - 1U)) {
                param3_00 = 0.0;
              }
              pcVar2 = (char *)unnamed_function_7014(param3,&uStack_40);
              param4 = *(double *)(pcVar2 + 8);
              if (1 < (byte)(*pcVar2 - 1U)) {
                param4 = 0.0;
              }
              unnamed_function_1830(param1_00,(double)CONCAT44(uVar9,uVar8),param3_00,param4);
            }
            break;
          }
        }
        else {
          if (uVar10 < 2) {
            uVar7 = uVar7 & uRam001e1a0c - 1;
          }
          else if (uRam001e1a0c <= uVar7) {
            uVar7 = uVar7 % uRam001e1a0c;
          }
          if (uVar7 != uVar6) break;
        }
        piVar3 = (int *)*piVar3;
      } while (piVar3 != (int *)0x0);
    }
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F1731_fx_ffr_setLook   WASM index 1731  Address 0x801e1b3d */

void unnamed_function_1731(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char cVar1;
  char *pcVar2;
  int *piVar3;
  int param1_00;
  undefined8 uVar4;
  double param3_00;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint uVar10;
  double param4;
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
  
  uStack_4 = 1;
  uStack_8 = 0x13daef;
  uStack_28 = 0x10013daef;
  pcVar2 = (char *)unnamed_function_7014(param3,&uStack_28);
  if ((uRam001e1a0c != 0) && (iRam001e1a14 != 0)) {
    uVar5 = (uint)(longlong)*(double *)(pcVar2 + 8);
    if (1 < (byte)(*pcVar2 - 1U)) {
      uVar5 = 0;
    }
    uVar6 = uVar5 & uRam001e1a0c - 1;
    uVar10 = popcnt(uRam001e1a0c);
    if ((1 < uVar10) && (uVar6 = uVar5, uRam001e1a0c <= uVar5)) {
      uVar6 = uVar5 % uRam001e1a0c;
    }
    piVar3 = *(int **)(iRam001e1a08 + uVar6 * 4);
    if ((piVar3 != (int *)0x0) && (piVar3 = (int *)*piVar3, piVar3 != (int *)0x0)) {
      do {
        uVar7 = piVar3[1];
        if (uVar5 == uVar7) {
          if (piVar3[2] == uVar5) {
            param1_00 = piVar3[3];
            if (param1_00 != 0) {
              uStack_c = 2;
              uStack_10 = 0x12f5e5;
              uStack_30 = 0x20012f5e5;
              pcVar2 = (char *)unnamed_function_7014(param3,&uStack_30);
              uStack_14 = 2;
              uStack_18 = 0x12edee;
              uVar4 = *(undefined8 *)(pcVar2 + 8);
              cVar1 = *pcVar2;
              uStack_38 = 0x20012edee;
              pcVar2 = (char *)unnamed_function_7014(param3,&uStack_38);
              uStack_1c = 2;
              uStack_20 = 0x12e197;
              param3_00 = *(double *)(pcVar2 + 8);
              uStack_40 = 0x20012e197;
              uVar8 = (undefined4)uVar4;
              uVar9 = (undefined4)((ulonglong)uVar4 >> 0x20);
              if (1 < (byte)(cVar1 - 1U)) {
                uVar8 = 0;
                uVar9 = 0;
              }
              if (1 < (byte)(*pcVar2 - 1U)) {
                param3_00 = 0.0;
              }
              pcVar2 = (char *)unnamed_function_7014(param3,&uStack_40);
              param4 = *(double *)(pcVar2 + 8);
              if (1 < (byte)(*pcVar2 - 1U)) {
                param4 = 0.0;
              }
              unnamed_function_1831(param1_00,(double)CONCAT44(uVar9,uVar8),param3_00,param4);
            }
            break;
          }
        }
        else {
          if (uVar10 < 2) {
            uVar7 = uVar7 & uRam001e1a0c - 1;
          }
          else if (uRam001e1a0c <= uVar7) {
            uVar7 = uVar7 % uRam001e1a0c;
          }
          if (uVar7 != uVar6) break;
        }
        piVar3 = (int *)*piVar3;
      } while (piVar3 != (int *)0x0);
    }
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F1732_fx_ffr_stop   WASM index 1732  Address 0x801e1d76 */

void unnamed_function_1732(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char *pcVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 1;
  uStack_8 = 0x13daef;
  uStack_10 = 0x10013daef;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_10);
  if ((uRam001e1a0c != 0) && (iRam001e1a14 != 0)) {
    uVar3 = (uint)(longlong)*(double *)(pcVar1 + 8);
    if (1 < (byte)(*pcVar1 - 1U)) {
      uVar3 = 0;
    }
    uVar4 = uVar3 & uRam001e1a0c - 1;
    uVar6 = popcnt(uRam001e1a0c);
    if ((1 < uVar6) && (uVar4 = uVar3, uRam001e1a0c <= uVar3)) {
      uVar4 = uVar3 % uRam001e1a0c;
    }
    piVar2 = *(int **)(iRam001e1a08 + uVar4 * 4);
    if ((piVar2 != (int *)0x0) && (piVar2 = (int *)*piVar2, piVar2 != (int *)0x0)) {
      do {
        uVar5 = piVar2[1];
        if (uVar3 == uVar5) {
          if (piVar2[2] == uVar3) {
            if (piVar2[3] != 0) {
              unnamed_function_1832(piVar2[3]);
            }
            break;
          }
        }
        else {
          if (uVar6 < 2) {
            uVar5 = uVar5 & uRam001e1a0c - 1;
          }
          else if (uRam001e1a0c <= uVar5) {
            uVar5 = uVar5 % uRam001e1a0c;
          }
          if (uVar5 != uVar4) break;
        }
        piVar2 = (int *)*piVar2;
      } while (piVar2 != (int *)0x0);
    }
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F1733_fx_ffr_clear   WASM index 1733  Address 0x801e1ed0 */

void unnamed_function_1733(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  ulonglong uVar1;
  char *pcVar2;
  int *piVar3;
  int param1_00;
  int iVar4;
  int *param2_00;
  int *piVar5;
  undefined8 uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 1;
  uStack_8 = 0x13daef;
  uStack_10 = 0x10013daef;
  pcVar2 = (char *)unnamed_function_7014(param3,&uStack_10);
  if ((uRam001e1a0c != 0) && (iRam001e1a14 != 0)) {
    uVar7 = (uint)(longlong)*(double *)(pcVar2 + 8);
    if (1 < (byte)(*pcVar2 - 1U)) {
      uVar7 = 0;
    }
    uVar8 = uVar7 & uRam001e1a0c - 1;
    uVar10 = popcnt(uRam001e1a0c);
    if ((1 < uVar10) && (uVar8 = uVar7, uRam001e1a0c <= uVar7)) {
      uVar8 = uVar7 % uRam001e1a0c;
    }
    piVar3 = *(int **)(iRam001e1a08 + uVar8 * 4);
    if ((piVar3 != (int *)0x0) && (piVar3 = (int *)*piVar3, piVar3 != (int *)0x0)) {
      do {
        uVar9 = piVar3[1];
        if (uVar7 == uVar9) {
          if (piVar3[2] == uVar7) {
            param1_00 = piVar3[3];
            if (param1_00 != 0) {
              iVar4 = *(int *)(param1_00 + 0x114);
              if (iVar4 == 0) {
                *(undefined8 *)(param1_00 + 0x1c8) = 0;
                *(undefined1 *)(param1_00 + 0x1c0) = 0;
              }
              else {
                param2_00 = *(int **)(param1_00 + 0x110);
                uVar7 = iVar4 * 0xd0 - 0xd0;
                piVar3 = param2_00;
                if ((uVar7 / 0xd0 & 1) == 0) {
                  *(undefined1 (*) [16])(param2_00 + 6) = ZEXT816(0);
                  *(undefined1 *)(param2_00 + 10) = 0;
                  param2_00[2] = 0;
                  *(undefined1 *)(param2_00[0x32] + 0x1f0) = 0;
                  *(undefined4 *)(param2_00[0x30] + 0x94) = 0;
                  *(undefined8 *)(param2_00 + 4) = *(undefined8 *)(*param2_00 + 0x20);
                  piVar3 = param2_00 + 0x34;
                }
                piVar5 = param2_00 + iVar4 * 0x34;
                if (0xcf < uVar7) {
                  do {
                    *(undefined1 (*) [16])(piVar3 + 6) = ZEXT816(0);
                    *(undefined1 *)(piVar3 + 10) = 0;
                    *(undefined1 *)(piVar3[0x32] + 0x1f0) = 0;
                    *(undefined4 *)(piVar3[0x30] + 0x94) = 0;
                    uVar6 = *(undefined8 *)(*piVar3 + 0x20);
                    *(undefined1 (*) [16])(piVar3 + 0x3a) = ZEXT816(0);
                    *(undefined1 *)(piVar3 + 0x3e) = 0;
                    piVar3[2] = 0;
                    piVar3[0x36] = 0;
                    *(undefined8 *)(piVar3 + 4) = uVar6;
                    *(undefined8 *)(piVar3 + 0x38) = *(undefined8 *)(piVar3[0x34] + 0x20);
                    *(undefined4 *)(piVar3[100] + 0x94) = 0;
                    *(undefined1 *)(piVar3[0x66] + 0x1f0) = 0;
                    piVar3 = piVar3 + 0x68;
                  } while (piVar3 != piVar5);
                }
                *(undefined8 *)(param1_00 + 0x1c8) = 0;
                *(undefined1 *)(param1_00 + 0x1c0) = 0;
                do {
                  pcVar2 = (char *)*param2_00;
                  if ((*pcVar2 == '\x01') && (0.0 < *(double *)(pcVar2 + 8))) {
                    uVar7 = 1;
                    do {
                      if (param2_00[1] <= param2_00[2]) break;
                      unnamed_function_1829(param1_00,param2_00);
                      uVar1 = (ulonglong)uVar7;
                      uVar7 = uVar7 + 1;
                    } while ((double)uVar1 < *(double *)(pcVar2 + 8));
                  }
                  param2_00 = param2_00 + 0x34;
                } while (param2_00 != piVar5);
              }
            }
            break;
          }
        }
        else {
          if (uVar10 < 2) {
            uVar9 = uVar9 & uRam001e1a0c - 1;
          }
          else if (uRam001e1a0c <= uVar9) {
            uVar9 = uVar9 % uRam001e1a0c;
          }
          if (uVar9 != uVar8) break;
        }
        piVar3 = (int *)*piVar3;
      } while (piVar3 != (int *)0x0);
    }
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F1734_fx_ffr_update   WASM index 1734  Address 0x801e2218 */

void unnamed_function_1734(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  char *pcVar1;
  undefined4 *puVar2;
  int *piVar3;
  int param1_00;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined8 uStack_1a0;
  double dStack_198;
  undefined8 uStack_190;
  undefined1 auStack_188 [16];
  undefined8 uStack_178;
  undefined8 uStack_170;
  double dStack_168;
  undefined8 uStack_160;
  undefined1 auStack_158 [16];
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  double dStack_108;
  undefined8 uStack_100;
  undefined1 auStack_f8 [16];
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined1 uStack_d0;
  undefined7 uStack_cf;
  double dStack_c8;
  undefined8 uStack_c0;
  undefined1 auStack_b8 [16];
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined1 uStack_a0;
  undefined7 uStack_9f;
  double dStack_98;
  undefined8 uStack_90;
  undefined1 auStack_88 [16];
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined1 uStack_70;
  undefined7 uStack_6f;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined1 auStack_58 [16];
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined1 uStack_40;
  undefined7 uStack_3f;
  double dStack_38;
  undefined8 uStack_30;
  undefined1 auStack_28 [16];
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 1;
  uStack_8 = 0x13daef;
  uStack_d8 = 0x10013daef;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_d8);
  if ((uRam001e1a0c != 0) && (iRam001e1a14 != 0)) {
    uVar4 = (uint)(longlong)*(double *)(pcVar1 + 8);
    if (1 < (byte)(*pcVar1 - 1U)) {
      uVar4 = 0;
    }
    uVar5 = uVar4 & uRam001e1a0c - 1;
    uVar9 = popcnt(uRam001e1a0c);
    if ((1 < uVar9) && (uVar5 = uVar4, uRam001e1a0c <= uVar4)) {
      uVar5 = uVar4 % uRam001e1a0c;
    }
    piVar3 = *(int **)(iRam001e1a08 + uVar5 * 4);
    if ((piVar3 != (int *)0x0) && (piVar3 = (int *)*piVar3, piVar3 != (int *)0x0)) {
      do {
        uVar6 = piVar3[1];
        if (uVar4 == uVar6) {
          if (piVar3[2] == uVar4) {
            param1_00 = piVar3[3];
            if (param1_00 != 0) {
              uStack_c = 2;
              uStack_10 = 0x1338f5;
              uStack_e0 = 0x2001338f5;
              pcVar1 = (char *)unnamed_function_7014(param3,&uStack_e0);
              uVar7 = (undefined4)*(undefined8 *)(pcVar1 + 8);
              uVar8 = (undefined4)((ulonglong)*(undefined8 *)(pcVar1 + 8) >> 0x20);
              if (1 < (byte)(*pcVar1 - 1U)) {
                uVar7 = 0;
                uVar8 = 0;
              }
              unnamed_function_1835(param1_00,(double)CONCAT44(uVar8,uVar7));
              *(undefined8 *)(param1[1] + 8) = 0;
              *(undefined1 (*) [16])(*param1 + 8) = ZEXT816(0);
              (*param1)[0] = 5;
              puVar2 = (undefined4 *)export::_Znwm(0x18);
              puVar2[5] = 0;
              *puVar2 = 0x174360;
              *(undefined1 (*) [16])(puVar2 + 1) = ZEXT816(0);
              *(undefined4 **)(param1[2] + 4) = puVar2;
              *(undefined4 **)param1[2] = puVar2 + 3;
              uStack_40 = 1;
              uStack_14 = 7;
              uStack_18 = 0x146a93;
              uStack_30 = 0;
              auStack_28 = ZEXT816(0);
              uStack_100 = 0;
              dStack_108 = (double)*(byte *)(param1_00 + 0x1c0);
              auStack_f8 = ZEXT816(0);
              uStack_110 = CONCAT71(uStack_3f,1);
              uStack_e8 = 0x700146a93;
              dStack_38 = dStack_108;
              unnamed_function_7016(param1,&uStack_e8,&uStack_110);
              auStack_58 = ZEXT816(0);
              uStack_70 = 2;
              uStack_44 = 9;
              uStack_48 = 0x13882f;
              uStack_60 = 0;
              uStack_138 = *(undefined8 *)(param1_00 + 0x1c8);
              uStack_120 = 0;
              uStack_130 = 0;
              uStack_128 = 0;
              uStack_140 = CONCAT71(uStack_6f,2);
              uStack_118 = 0x90013882f;
              uStack_68 = uStack_138;
              unnamed_function_7016(param1,&uStack_118,&uStack_140);
              uStack_74 = 7;
              uStack_78 = 0x146a10;
              uVar4 = unnamed_function_1833(param1_00);
              uStack_a0 = 1;
              uStack_90 = 0;
              auStack_88 = ZEXT816(0);
              uStack_160 = 0;
              auStack_158 = ZEXT816(0);
              dStack_168 = (double)uVar4;
              uStack_148 = CONCAT44(uStack_74,uStack_78);
              uStack_170 = CONCAT71(uStack_9f,1);
              dStack_98 = dStack_168;
              unnamed_function_7016(param1,&uStack_148,&uStack_170);
              uStack_a4 = 5;
              uStack_a8 = 0x14124f;
              uVar4 = unnamed_function_1834(param1_00);
              uStack_d0 = 1;
              uStack_c0 = 0;
              auStack_b8 = ZEXT816(0);
              uStack_190 = 0;
              auStack_188 = ZEXT816(0);
              dStack_198 = (double)uVar4;
              uStack_178 = CONCAT44(uStack_a4,uStack_a8);
              uStack_1a0 = CONCAT71(uStack_cf,1);
              dStack_c8 = dStack_198;
              unnamed_function_7016(param1,&uStack_178,&uStack_1a0);
              return;
            }
            break;
          }
        }
        else {
          if (uVar9 < 2) {
            uVar6 = uVar6 & uRam001e1a0c - 1;
          }
          else if (uRam001e1a0c <= uVar6) {
            uVar6 = uVar6 % uRam001e1a0c;
          }
          if (uVar6 != uVar5) break;
        }
        piVar3 = (int *)*piVar3;
      } while (piVar3 != (int *)0x0);
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F1735_fx_ffr_state   WASM index 1735  Address 0x801e269c */

void unnamed_function_1735(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  char *pcVar1;
  undefined4 *puVar2;
  int *piVar3;
  int param1_00;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined8 uStack_190;
  double dStack_188;
  undefined8 uStack_180;
  undefined1 auStack_178 [16];
  undefined8 uStack_168;
  undefined8 uStack_160;
  double dStack_158;
  undefined8 uStack_150;
  undefined1 auStack_148 [16];
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  double dStack_f8;
  undefined8 uStack_f0;
  undefined1 auStack_e8 [16];
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined1 uStack_c8;
  undefined7 uStack_c7;
  double dStack_c0;
  undefined8 uStack_b8;
  undefined1 auStack_b0 [16];
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined1 uStack_98;
  undefined7 uStack_97;
  double dStack_90;
  undefined8 uStack_88;
  undefined1 auStack_80 [16];
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined1 uStack_68;
  undefined7 uStack_67;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined1 auStack_50 [16];
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 uStack_38;
  undefined7 uStack_37;
  double dStack_30;
  undefined8 uStack_28;
  undefined1 auStack_20 [16];
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 1;
  uStack_8 = 0x13daef;
  uStack_d0 = 0x10013daef;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_d0);
  if ((uRam001e1a0c != 0) && (iRam001e1a14 != 0)) {
    uVar4 = (uint)(longlong)*(double *)(pcVar1 + 8);
    if (1 < (byte)(*pcVar1 - 1U)) {
      uVar4 = 0;
    }
    uVar5 = uVar4 & uRam001e1a0c - 1;
    uVar7 = popcnt(uRam001e1a0c);
    if ((1 < uVar7) && (uVar5 = uVar4, uRam001e1a0c <= uVar4)) {
      uVar5 = uVar4 % uRam001e1a0c;
    }
    piVar3 = *(int **)(iRam001e1a08 + uVar5 * 4);
    if ((piVar3 != (int *)0x0) && (piVar3 = (int *)*piVar3, piVar3 != (int *)0x0)) {
      do {
        uVar6 = piVar3[1];
        if (uVar4 == uVar6) {
          if (piVar3[2] == uVar4) {
            param1_00 = piVar3[3];
            if (param1_00 != 0) {
              *(undefined8 *)(param1[1] + 8) = 0;
              *(undefined1 (*) [16])(*param1 + 8) = ZEXT816(0);
              (*param1)[0] = 5;
              puVar2 = (undefined4 *)export::_Znwm(0x18);
              puVar2[5] = 0;
              *puVar2 = 0x174360;
              *(undefined1 (*) [16])(puVar2 + 1) = ZEXT816(0);
              *(undefined4 **)(param1[2] + 4) = puVar2;
              *(undefined4 **)param1[2] = puVar2 + 3;
              uStack_38 = 1;
              uStack_c = 7;
              uStack_10 = 0x146a93;
              uStack_28 = 0;
              auStack_20 = ZEXT816(0);
              uStack_f0 = 0;
              dStack_f8 = (double)*(byte *)(param1_00 + 0x1c0);
              auStack_e8 = ZEXT816(0);
              uStack_100 = CONCAT71(uStack_37,1);
              uStack_d8 = 0x700146a93;
              dStack_30 = dStack_f8;
              unnamed_function_7016(param1,&uStack_d8,&uStack_100);
              auStack_50 = ZEXT816(0);
              uStack_68 = 2;
              uStack_3c = 9;
              uStack_40 = 0x13882f;
              uStack_58 = 0;
              uStack_128 = *(undefined8 *)(param1_00 + 0x1c8);
              uStack_110 = 0;
              uStack_120 = 0;
              uStack_118 = 0;
              uStack_130 = CONCAT71(uStack_67,2);
              uStack_108 = 0x90013882f;
              uStack_60 = uStack_128;
              unnamed_function_7016(param1,&uStack_108,&uStack_130);
              uStack_6c = 7;
              uStack_70 = 0x146a10;
              uVar4 = unnamed_function_1833(param1_00);
              uStack_98 = 1;
              uStack_88 = 0;
              auStack_80 = ZEXT816(0);
              uStack_150 = 0;
              auStack_148 = ZEXT816(0);
              dStack_158 = (double)uVar4;
              uStack_138 = CONCAT44(uStack_6c,uStack_70);
              uStack_160 = CONCAT71(uStack_97,1);
              dStack_90 = dStack_158;
              unnamed_function_7016(param1,&uStack_138,&uStack_160);
              uStack_9c = 5;
              uStack_a0 = 0x14124f;
              uVar4 = unnamed_function_1834(param1_00);
              uStack_c8 = 1;
              uStack_b8 = 0;
              auStack_b0 = ZEXT816(0);
              uStack_180 = 0;
              auStack_178 = ZEXT816(0);
              dStack_188 = (double)uVar4;
              uStack_168 = CONCAT44(uStack_9c,uStack_a0);
              uStack_190 = CONCAT71(uStack_c7,1);
              dStack_c0 = dStack_188;
              unnamed_function_7016(param1,&uStack_168,&uStack_190);
              return;
            }
            break;
          }
        }
        else {
          if (uVar7 < 2) {
            uVar6 = uVar6 & uRam001e1a0c - 1;
          }
          else if (uRam001e1a0c <= uVar6) {
            uVar6 = uVar6 % uRam001e1a0c;
          }
          if (uVar6 != uVar5) break;
        }
        piVar3 = (int *)*piVar3;
      } while (piVar3 != (int *)0x0);
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F1736_fx_ffr_dispose   WASM index 1736  Address 0x801e2ad3 */

void unnamed_function_1736(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char *pcVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_8 = 1;
  uStack_c = 0x13daef;
  uStack_20 = 0x10013daef;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_20);
  if ((uRam001e1a0c != 0) && (iRam001e1a14 != 0)) {
    uVar3 = (uint)(longlong)*(double *)(pcVar1 + 8);
    if (1 < (byte)(*pcVar1 - 1U)) {
      uVar3 = 0;
    }
    uVar4 = uVar3 & uRam001e1a0c - 1;
    uVar6 = popcnt(uRam001e1a0c);
    if ((1 < uVar6) && (uVar4 = uVar3, uRam001e1a0c <= uVar3)) {
      uVar4 = uVar3 % uRam001e1a0c;
    }
    piVar2 = *(int **)(iRam001e1a08 + uVar4 * 4);
    if ((piVar2 != (int *)0x0) && (piVar2 = (int *)*piVar2, piVar2 != (int *)0x0)) {
      do {
        uVar5 = piVar2[1];
        if (uVar3 == uVar5) {
          if (piVar2[2] == uVar3) {
            if (piVar2[3] != 0) {
              unnamed_function_1836(piVar2[3]);
            }
            break;
          }
        }
        else {
          if (uVar6 < 2) {
            uVar5 = uVar5 & uRam001e1a0c - 1;
          }
          else if (uRam001e1a0c <= uVar5) {
            uVar5 = uVar5 % uRam001e1a0c;
          }
          if (uVar5 != uVar4) break;
        }
        piVar2 = (int *)*piVar2;
      } while (piVar2 != (int *)0x0);
    }
  }
  uStack_10 = 1;
  uStack_14 = 0x13daef;
  uStack_28 = 0x10013daef;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_28);
  uStack_4 = (undefined4)(longlong)*(double *)(pcVar1 + 8);
  if (1 < (byte)(*pcVar1 - 1U)) {
    uStack_4 = 0;
  }
  unnamed_function_518(0x1e1a08,&uStack_4);
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F1737_fx_custom_create   WASM index 1737  Address 0x801e2c81 */

void unnamed_function_1737(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined1 (*pauVar1) [16];
  undefined4 param2_00;
  undefined4 param2_01;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 uVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  int aiStack_68 [9];
  int *piStack_44;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int aiStack_2c [2];
  int *piStack_24;
  undefined1 (*apauStack_20 [2]) [16];
  undefined4 uStack_18;
  int iStack_14;
  undefined1 auStack_10 [16];
  
  uStack_30 = 3;
  uStack_34 = 0x12f4d9;
  uStack_80 = 0x30012f4d9;
  pauVar1 = (undefined1 (*) [16])unnamed_function_7014(param3,&uStack_80);
  auStack_10 = *pauVar1;
  uVar4 = *(undefined4 *)pauVar1[1];
  piVar5 = *(int **)(pauVar1[1] + 4);
  if (piVar5 != (int *)0x0) {
    piVar5[1] = piVar5[1] + 1;
  }
  uVar6 = *(undefined4 *)(pauVar1[1] + 8);
  piVar7 = *(int **)(pauVar1[1] + 0xc);
  if (piVar7 != (int *)0x0) {
    piVar7[1] = piVar7[1] + 1;
  }
  uVar8 = *(undefined4 *)pauVar1[2];
  piVar9 = *(int **)(pauVar1[2] + 4);
  if (piVar9 != (int *)0x0) {
    piVar9[1] = piVar9[1] + 1;
  }
  if (piVar5 != (int *)0x0) {
    piVar5[1] = piVar5[1] + 1;
  }
  if (piVar7 != (int *)0x0) {
    piVar7[1] = piVar7[1] + 1;
  }
  if (piVar9 != (int *)0x0) {
    piVar9[1] = piVar9[1] + 1;
  }
  uStack_38 = 4;
  uStack_3c = 0x148198;
  uStack_88 = 0x400148198;
  param2_00 = unnamed_function_7014(param3,&uStack_88);
  uStack_6c = 6;
  uStack_70 = 0x13fc13;
  uStack_90 = 0x60013fc13;
  param2_01 = unnamed_function_7014(param3,&uStack_90);
  unnamed_function_1665(aiStack_68,param2_01);
  piVar2 = (int *)export::_Znwm(0x3d0);
  *piVar2 = 0x175f70;
  piVar2[1] = 0;
  piVar2[2] = 0;
  if (piVar5 != (int *)0x0) {
    piVar5[1] = piVar5[1] + 1;
  }
  if (piVar7 != (int *)0x0) {
    piVar7[1] = piVar7[1] + 1;
  }
  if (piVar9 != (int *)0x0) {
    piVar9[1] = piVar9[1] + 1;
  }
  iStack_14 = 0x178cb4;
  uStack_18 = 0x64d;
  apauStack_20[0] = (undefined1 (*) [16])export::_Znwm(0x28);
  *(int **)(apauStack_20[0][2] + 4) = piVar9;
  *(undefined4 *)apauStack_20[0][2] = uVar8;
  *(int **)(apauStack_20[0][1] + 0xc) = piVar7;
  *(undefined4 *)(apauStack_20[0][1] + 8) = uVar6;
  *(int **)(apauStack_20[0][1] + 4) = piVar5;
  *(undefined4 *)apauStack_20[0][1] = uVar4;
  *apauStack_20[0] = auStack_10;
  iVar3 = unnamed_function_1669(piVar2 + 4,param2_00,apauStack_20,aiStack_68);
  if (*(uint *)(iStack_14 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_14 + 4) * 4))(apauStack_20[0]);
  }
  piVar10 = (int *)piVar2[6];
  if (piVar10 == (int *)0x0) {
    piVar2[5] = iVar3;
    piVar2[1] = piVar2[1] + 1;
    piVar2[2] = piVar2[2] + 1;
    piVar2[6] = (int)piVar2;
  }
  else {
    if (piVar10[1] != -1) goto code_r0x801e2f58;
    piVar2[5] = iVar3;
    piVar2[1] = piVar2[1] + 1;
    piVar2[2] = piVar2[2] + 1;
    piVar2[6] = (int)piVar2;
    iVar11 = piVar10[2];
    if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  iVar11 = piVar2[1];
  piVar2[1] = iVar11 + -1;
  if (iVar11 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar11 = piVar2[2];
    if ((iVar11 == 0) || (piVar2[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
code_r0x801e2f58:
  if ((piStack_44 != (int *)0x0) &&
     (iVar11 = piStack_44[1], piStack_44[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
    iVar11 = piStack_44[2];
    if ((iVar11 == 0) || (piStack_44[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 0x10) * 4))(piStack_44);
    }
  }
  uStack_74 = 6;
  uStack_78 = 0x131e61;
  uStack_98 = 0x600131e61;
  uVar4 = unnamed_function_7014(param3,&uStack_98);
  unnamed_function_1748(iVar3,uVar4);
  piVar2[1] = piVar2[1] + 1;
  aiStack_2c[0] = iRam001e1a34;
  piStack_24 = aiStack_2c;
  apauStack_20[0] = (undefined1 (*) [16])0x1e1a20;
  iRam001e1a34 = iRam001e1a34 + 1;
  unnamed_function_516(aiStack_68,apauStack_20,piStack_24,&piStack_24);
  *(int *)(aiStack_68[0] + 0xc) = iVar3;
  piVar10 = *(int **)(aiStack_68[0] + 0x10);
  *(int **)(aiStack_68[0] + 0x10) = piVar2;
  if ((piVar10 != (int *)0x0) && (iVar3 = piVar10[1], piVar10[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
    iVar3 = piVar10[2];
    if ((iVar3 == 0) || (piVar10[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *(double *)(param1 + 8) = (double)aiStack_2c[0];
  *param1 = 2;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  iVar3 = piVar2[1];
  piVar2[1] = iVar3 + -1;
  if (iVar3 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  if ((piVar9 != (int *)0x0) && (iVar3 = piVar9[1], piVar9[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
    iVar3 = piVar9[2];
    if ((iVar3 == 0) || (piVar9[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  if ((piVar7 != (int *)0x0) && (iVar3 = piVar7[1], piVar7[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
    iVar3 = piVar7[2];
    if ((iVar3 == 0) || (piVar7[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  if ((piVar5 != (int *)0x0) && (iVar3 = piVar5[1], piVar5[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
    iVar3 = piVar5[2];
    if ((iVar3 == 0) || (piVar5[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  if ((piVar9 != (int *)0x0) && (iVar3 = piVar9[1], piVar9[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
    iVar3 = piVar9[2];
    if ((iVar3 == 0) || (piVar9[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  if ((piVar7 != (int *)0x0) && (iVar3 = piVar7[1], piVar7[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
    iVar3 = piVar7[2];
    if ((iVar3 == 0) || (piVar7[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  if ((piVar5 != (int *)0x0) && (iVar3 = piVar5[1], piVar5[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
    iVar3 = piVar5[2];
    if ((iVar3 == 0) || (piVar5[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  return;
}



/* F1738_fx_custom_setFrame   WASM index 1738  Address 0x801e3300 */

void unnamed_function_1738(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined8 *puVar1;
  int param2_00;
  char *pcVar2;
  undefined4 param1_00;
  int *piVar3;
  int param1_01;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  double param3_00;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined8 auStack_88 [16];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 1;
  uStack_8 = 0x13daef;
  uStack_a0 = 0x10013daef;
  pcVar2 = (char *)unnamed_function_7014(param3,&uStack_a0);
  if ((uRam001e1a24 != 0) && (iRam001e1a2c != 0)) {
    uVar4 = (uint)(longlong)*(double *)(pcVar2 + 8);
    if (1 < (byte)(*pcVar2 - 1U)) {
      uVar4 = 0;
    }
    uVar5 = uVar4 & uRam001e1a24 - 1;
    uVar9 = popcnt(uRam001e1a24);
    if ((1 < uVar9) && (uVar5 = uVar4, uRam001e1a24 <= uVar4)) {
      uVar5 = uVar4 % uRam001e1a24;
    }
    piVar3 = *(int **)(iRam001e1a20 + uVar5 * 4);
    if ((piVar3 != (int *)0x0) && (piVar3 = (int *)*piVar3, piVar3 != (int *)0x0)) {
      do {
        uVar6 = piVar3[1];
        if (uVar4 == uVar6) {
          if (piVar3[2] == uVar4) {
            param1_01 = piVar3[3];
            if (param1_01 != 0) {
              uStack_8c = 4;
              uStack_90 = 0x1355ae;
              uStack_a8 = 0x4001355ae;
              param1_00 = unnamed_function_7014(param3,&uStack_a8);
              puVar1 = auStack_88;
              memory_copy(0,0,0x80,0x178a38,puVar1);
              param2_00 = 0;
              do {
                pcVar2 = (char *)unnamed_function_7012(param1_00,param2_00);
                uVar7 = (undefined4)*(undefined8 *)(pcVar2 + 8);
                uVar8 = (undefined4)((ulonglong)*(undefined8 *)(pcVar2 + 8) >> 0x20);
                if (1 < (byte)(*pcVar2 - 1U)) {
                  uVar7 = 0;
                  uVar8 = 0;
                }
                *puVar1 = CONCAT44(uVar8,uVar7);
                puVar1 = puVar1 + 1;
                param2_00 = param2_00 + 1;
              } while (param2_00 != 0x10);
              uStack_94 = 4;
              uStack_98 = 0x140d53;
              uStack_b0 = 0x400140d53;
              pcVar2 = (char *)unnamed_function_7014(param3,&uStack_b0);
              param3_00 = *(double *)(pcVar2 + 8);
              if (1 < (byte)(*pcVar2 - 1U)) {
                param3_00 = 1.0;
              }
              unnamed_function_1674(param1_01,auStack_88,param3_00);
            }
            break;
          }
        }
        else {
          if (uVar9 < 2) {
            uVar6 = uVar6 & uRam001e1a24 - 1;
          }
          else if (uRam001e1a24 <= uVar6) {
            uVar6 = uVar6 % uRam001e1a24;
          }
          if (uVar6 != uVar5) break;
        }
        piVar3 = (int *)*piVar3;
      } while (piVar3 != (int *)0x0);
    }
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F1739_fx_custom_finished   WASM index 1739  Address 0x801e3525 */

void unnamed_function_1739(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  double dVar1;
  char *pcVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 1;
  uStack_8 = 0x13daef;
  uStack_10 = 0x10013daef;
  pcVar2 = (char *)unnamed_function_7014(param3,&uStack_10);
  dVar1 = 1.0;
  if ((uRam001e1a24 != 0) && (iRam001e1a2c != 0)) {
    uVar4 = (uint)(longlong)*(double *)(pcVar2 + 8);
    if (1 < (byte)(*pcVar2 - 1U)) {
      uVar4 = 0;
    }
    uVar5 = uVar4 & uRam001e1a24 - 1;
    uVar7 = popcnt(uRam001e1a24);
    if ((1 < uVar7) && (uVar5 = uVar4, uRam001e1a24 <= uVar4)) {
      uVar5 = uVar4 % uRam001e1a24;
    }
    piVar3 = *(int **)(iRam001e1a20 + uVar5 * 4);
    if ((piVar3 != (int *)0x0) && (piVar3 = (int *)*piVar3, piVar3 != (int *)0x0)) {
      do {
        uVar6 = piVar3[1];
        if (uVar4 == uVar6) {
          if (piVar3[2] == uVar4) {
            if (piVar3[3] != 0) {
              uVar4 = unnamed_function_1673(piVar3[3]);
              dVar1 = (double)uVar4;
            }
            break;
          }
        }
        else {
          if (uVar7 < 2) {
            uVar6 = uVar6 & uRam001e1a24 - 1;
          }
          else if (uRam001e1a24 <= uVar6) {
            uVar6 = uVar6 % uRam001e1a24;
          }
          if (uVar6 != uVar5) break;
        }
        piVar3 = (int *)*piVar3;
      } while (piVar3 != (int *)0x0);
    }
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *(double *)(param1 + 8) = dVar1;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F1740_fx_custom_dispose   WASM index 1740  Address 0x801e3687 */

void unnamed_function_1740(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char *pcVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_8 = 1;
  uStack_c = 0x13daef;
  uStack_20 = 0x10013daef;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_20);
  if ((uRam001e1a24 != 0) && (iRam001e1a2c != 0)) {
    uVar3 = (uint)(longlong)*(double *)(pcVar1 + 8);
    if (1 < (byte)(*pcVar1 - 1U)) {
      uVar3 = 0;
    }
    uVar4 = uVar3 & uRam001e1a24 - 1;
    uVar6 = popcnt(uRam001e1a24);
    if ((1 < uVar6) && (uVar4 = uVar3, uRam001e1a24 <= uVar3)) {
      uVar4 = uVar3 % uRam001e1a24;
    }
    piVar2 = *(int **)(iRam001e1a20 + uVar4 * 4);
    if ((piVar2 != (int *)0x0) && (piVar2 = (int *)*piVar2, piVar2 != (int *)0x0)) {
      do {
        uVar5 = piVar2[1];
        if (uVar3 == uVar5) {
          if (piVar2[2] == uVar3) {
            if (piVar2[3] != 0) {
              unnamed_function_1675(piVar2[3]);
            }
            break;
          }
        }
        else {
          if (uVar6 < 2) {
            uVar5 = uVar5 & uRam001e1a24 - 1;
          }
          else if (uRam001e1a24 <= uVar5) {
            uVar5 = uVar5 % uRam001e1a24;
          }
          if (uVar5 != uVar4) break;
        }
        piVar2 = (int *)*piVar2;
      } while (piVar2 != (int *)0x0);
    }
  }
  uStack_10 = 1;
  uStack_14 = 0x13daef;
  uStack_28 = 0x10013daef;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_28);
  uStack_4 = (undefined4)(longlong)*(double *)(pcVar1 + 8);
  if (1 < (byte)(*pcVar1 - 1U)) {
    uStack_4 = 0;
  }
  unnamed_function_518(0x1e1a20,&uStack_4);
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F1741   WASM index 1741  Address 0x801e3834 */

void unnamed_function_1741(undefined4 param1,undefined4 param2)

{
  unnamed_function_1742(param1,param2);
  return;
}



/* F1742   WASM index 1742  Address 0x801e383f */

void unnamed_function_1742(uint *param1,int *param2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  double dStack_1c0;
  undefined8 uStack_1b8;
  undefined1 auStack_1b0 [16];
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined1 auStack_190 [16];
  undefined1 auStack_180 [16];
  undefined8 uStack_170;
  undefined8 uStack_168;
  double dStack_160;
  undefined8 uStack_158;
  undefined1 auStack_150 [16];
  undefined8 uStack_140;
  undefined8 uStack_138;
  double dStack_130;
  undefined8 uStack_128;
  undefined1 auStack_120 [16];
  undefined8 uStack_110;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined1 uStack_100;
  undefined7 uStack_ff;
  double dStack_f8;
  undefined8 uStack_f0;
  undefined1 auStack_e8 [16];
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined1 uStack_a0;
  undefined7 uStack_9f;
  double dStack_98;
  undefined8 uStack_90;
  undefined1 auStack_88 [16];
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined1 uStack_70;
  undefined7 uStack_6f;
  double dStack_68;
  undefined8 uStack_60;
  undefined1 auStack_58 [16];
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined1 auStack_40 [8];
  undefined1 auStack_38 [16];
  undefined8 uStack_28;
  int *piStack_20;
  int *piStack_1c;
  int aiStack_18 [2];
  int *piStack_10;
  int aiStack_c [2];
  undefined4 uStack_4;
  
  uStack_28 = 0;
  auStack_38 = ZEXT816(0);
  auStack_40[0] = 5;
  piStack_1c = (int *)export::_Znwm(0x18);
  piStack_1c[5] = 0;
  *piStack_1c = 0x174360;
  *(undefined1 (*) [16])(piStack_1c + 1) = ZEXT816(0);
  uStack_44 = 3;
  uStack_48 = 0x1384fa;
  uStack_70 = 2;
  uStack_60 = 0;
  auStack_120 = ZEXT816(0);
  piStack_20 = piStack_1c + 3;
  uStack_110 = 0x3001384fa;
  uStack_138 = CONCAT71(uStack_6f,2);
  dStack_130 = (double)*param1;
  uStack_128 = 0;
  dStack_68 = dStack_130;
  auStack_58 = auStack_120;
  unnamed_function_7016(auStack_40,&uStack_110,&uStack_138);
  uStack_74 = 4;
  uStack_78 = 0x147e89;
  iVar2 = *param2;
  if (iVar2 == 0) {
    dStack_160 = 0.0;
  }
  else {
    iVar3 = param2[1];
    if (iVar3 != 0) {
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
    }
    aiStack_18[0] = iRam001e19bc;
    piStack_10 = aiStack_18;
    uStack_4 = 0x1e19a8;
    iRam001e19bc = iRam001e19bc + 1;
    unnamed_function_516(aiStack_c,&uStack_4,piStack_10,&piStack_10);
    *(int *)(aiStack_c[0] + 0xc) = iVar2;
    piVar4 = *(int **)(aiStack_c[0] + 0x10);
    *(int *)(aiStack_c[0] + 0x10) = iVar3;
    if ((piVar4 != (int *)0x0) && (iVar2 = piVar4[1], piVar4[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
      iVar2 = piVar4[2];
      if ((iVar2 == 0) || (piVar4[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    dStack_160 = (double)aiStack_18[0];
  }
  uStack_a0 = 2;
  uStack_90 = 0;
  auStack_88 = ZEXT816(0);
  uStack_140 = CONCAT44(uStack_74,uStack_78);
  uStack_158 = 0;
  auStack_150 = ZEXT816(0);
  uStack_168 = CONCAT71(uStack_9f,2);
  dStack_98 = dStack_160;
  unnamed_function_7016(auStack_40,&uStack_140,&uStack_168);
  uStack_a4 = 6;
  uStack_a8 = 0x1313f5;
  if (*param2 == 0) {
    uStack_b0 = 0;
    uStack_c0 = 0;
    uStack_b8 = 0;
    uStack_d0 = 0;
    uStack_c8 = 0;
  }
  else {
    unnamed_function_1745(&uStack_d0,*param2 + 0x18);
  }
  uStack_170 = CONCAT44(uStack_a4,uStack_a8);
  uStack_198 = uStack_d0;
  auStack_190._8_8_ = uStack_c0;
  auStack_190._0_8_ = uStack_c8;
  auStack_180._8_8_ = uStack_b0;
  auStack_180._0_8_ = uStack_b8;
  unnamed_function_7016(auStack_40,&uStack_170,&uStack_198);
  uStack_d4 = 6;
  uStack_d8 = 0x1348bd;
  if (*param2 == 0) {
    dStack_1c0 = 0.0;
  }
  else {
    dStack_1c0 = (double)*(uint *)(*param2 + 4);
  }
  uStack_100 = 2;
  uStack_f0 = 0;
  auStack_e8 = ZEXT816(0);
  uStack_1a0 = 0x6001348bd;
  uStack_1b8 = 0;
  auStack_1b0 = ZEXT816(0);
  uStack_1c8 = CONCAT71(uStack_ff,2);
  dStack_f8 = dStack_1c0;
  unnamed_function_7016(auStack_40,&uStack_1a0,&uStack_1c8);
  uStack_104 = 9;
  uStack_108 = 0x14722e;
  uStack_1d0 = 0x90014722e;
  unnamed_function_6993(&uStack_1d0,auStack_40);
  piVar4 = piStack_1c;
  if ((piStack_1c != (int *)0x0) && (iVar2 = piStack_1c[1], piStack_1c[1] = iVar2 + -1, iVar2 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
    iVar2 = piVar4[2];
    if ((iVar2 == 0) || (piVar4[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  piVar4 = uStack_28._4_4_;
  if ((uStack_28._4_4_ != (int *)0x0) &&
     (iVar2 = uStack_28._4_4_[1], uStack_28._4_4_[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_28._4_4_ + 8) * 4))(uStack_28._4_4_);
    iVar2 = piVar4[2];
    if ((iVar2 == 0) || (piVar4[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  uVar1 = auStack_38._12_4_;
  if (((int *)auStack_38._12_4_ != (int *)0x0) &&
     (iVar2 = *(int *)(auStack_38._12_4_ + 4), *(int *)(auStack_38._12_4_ + 4) = iVar2 + -1,
     iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_38._12_4_ + 8) * 4))(auStack_38._12_4_);
    iVar2 = *(int *)(uVar1 + 8);
    if ((iVar2 == 0) || (*(int *)(uVar1 + 8) = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  return;
}



/* F1743   WASM index 1743  Address 0x801e3d6c */

void unnamed_function_1743(undefined4 param1,undefined4 param2)

{
  unnamed_function_1744(param1,param2);
  return;
}



/* F1744   WASM index 1744  Address 0x801e3d77 */

void unnamed_function_1744(uint *param1,undefined8 *param2)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined8 uStack_168;
  undefined1 auStack_160 [16];
  undefined8 uStack_150;
  undefined1 auStack_148 [16];
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined1 auStack_128 [16];
  undefined1 auStack_118 [16];
  undefined8 uStack_108;
  undefined8 uStack_100;
  double dStack_f8;
  undefined8 uStack_f0;
  undefined1 auStack_e8 [16];
  undefined8 uStack_d8;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined8 uStack_c8;
  int iStack_c0;
  undefined1 uStack_b8;
  undefined7 uStack_b7;
  undefined8 uStack_b0;
  undefined4 *puStack_a8;
  undefined4 *puStack_a4;
  undefined1 auStack_a0 [16];
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined1 uStack_88;
  undefined7 uStack_87;
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [16];
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined1 uStack_58;
  undefined7 uStack_57;
  double dStack_50;
  undefined8 uStack_48;
  undefined1 auStack_40 [16];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [16];
  undefined8 uStack_10;
  int *piStack_8;
  int *piStack_4;
  
  uStack_10 = 0;
  auStack_20 = ZEXT816(0);
  auStack_28[0] = 5;
  piStack_4 = (int *)export::_Znwm(0x18);
  piStack_4[5] = 0;
  *piStack_4 = 0x174360;
  *(undefined1 (*) [16])(piStack_4 + 1) = ZEXT816(0);
  uStack_2c = 3;
  uStack_30 = 0x1384fa;
  uStack_58 = 2;
  uStack_48 = 0;
  auStack_e8 = ZEXT816(0);
  piStack_8 = piStack_4 + 3;
  uStack_d8 = 0x3001384fa;
  uStack_100 = CONCAT71(uStack_57,2);
  dStack_f8 = (double)*param1;
  uStack_f0 = 0;
  dStack_50 = dStack_f8;
  auStack_40 = auStack_e8;
  unnamed_function_7016(auStack_28,&uStack_d8,&uStack_100);
  uStack_5c = 4;
  uStack_60 = 0x147e89;
  uStack_88 = 2;
  auStack_80 = ZEXT816(0);
  auStack_70 = ZEXT816(0);
  auStack_128 = ZEXT816(0);
  auStack_118 = ZEXT816(0);
  uStack_108 = 0x400147e89;
  uStack_130 = CONCAT71(uStack_87,2);
  unnamed_function_7016(auStack_28,&uStack_108,&uStack_130);
  uStack_8c = 5;
  uStack_90 = 0x137202;
  if (*(char *)((int)param2 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_c8,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
  }
  else {
    iStack_c0 = *(int *)(param2 + 1);
    uStack_c8 = *param2;
  }
  uStack_b0 = 0;
  uStack_b8 = 3;
  puStack_a4 = (undefined4 *)export::_Znwm(0x18);
  *puStack_a4 = 0x174328;
  *(undefined8 *)(puStack_a4 + 1) = 0;
  puStack_a4[5] = iStack_c0;
  *(undefined8 *)(puStack_a4 + 3) = uStack_c8;
  auStack_148 = ZEXT816(0);
  puStack_a8 = puStack_a4 + 3;
  uStack_c8 = 0;
  iStack_c0 = 0;
  auStack_160._1_7_ = uStack_b7;
  auStack_160[0] = uStack_b8;
  auStack_160._8_8_ = uStack_b0;
  uStack_138 = CONCAT44(uStack_8c,uStack_90);
  uStack_150 = CONCAT44(puStack_a4,puStack_a8);
  auStack_a0 = auStack_148;
  unnamed_function_7016(auStack_28,&uStack_138,auStack_160);
  if (iStack_c0 < 0) {
    unnamed_function_14769((undefined4)uStack_c8);
  }
  uStack_cc = 9;
  uStack_d0 = 0x14722e;
  uStack_168 = 0x90014722e;
  unnamed_function_6993(&uStack_168,auStack_28);
  piVar2 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar3 = piStack_4[1], piStack_4[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = uStack_10._4_4_;
  if ((uStack_10._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar1 = auStack_20._12_4_;
  if (((int *)auStack_20._12_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_20._12_4_ + 4), *(int *)(auStack_20._12_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._12_4_ + 8) * 4))(auStack_20._12_4_);
    iVar3 = *(int *)(uVar1 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar1 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  return;
}



/* F1745   WASM index 1745  Address 0x801e418f */

void unnamed_function_1745(undefined1 (*param1) [16],undefined8 *param2)

{
  undefined4 *puVar1;
  undefined8 uStack_1f0;
  double dStack_1e8;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  double dStack_1b8;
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
  undefined1 auStack_148 [16];
  undefined8 uStack_138;
  undefined1 auStack_130 [16];
  undefined8 uStack_120;
  undefined1 auStack_118 [16];
  undefined8 uStack_108;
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
  undefined1 uStack_a0;
  undefined7 uStack_9f;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined1 auStack_88 [16];
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined1 uStack_70;
  undefined7 uStack_6f;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined1 auStack_58 [16];
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined8 uStack_40;
  int iStack_38;
  undefined1 uStack_30;
  undefined7 uStack_2f;
  undefined8 uStack_28;
  undefined4 *puStack_20;
  undefined4 *puStack_1c;
  undefined1 auStack_18 [16];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (*(char *)(param2 + 5) == '\0') {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  else {
    *(undefined8 *)(param1[1] + 8) = 0;
    *(undefined1 (*) [16])(*param1 + 8) = ZEXT816(0);
    (*param1)[0] = 5;
    puVar1 = (undefined4 *)export::_Znwm(0x18);
    puVar1[5] = 0;
    *puVar1 = 0x174360;
    *(undefined1 (*) [16])(puVar1 + 1) = ZEXT816(0);
    *(undefined4 **)(param1[2] + 4) = puVar1;
    *(undefined4 **)param1[2] = puVar1 + 3;
    uStack_4 = 4;
    uStack_8 = 0x1439bf;
    if (*(char *)((int)param2 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_40,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
    }
    else {
      iStack_38 = *(int *)(param2 + 1);
      uStack_40 = *param2;
    }
    uStack_28 = 0;
    uStack_30 = 3;
    puStack_1c = (undefined4 *)export::_Znwm(0x18);
    *puStack_1c = 0x174328;
    *(undefined8 *)(puStack_1c + 1) = 0;
    puStack_1c[5] = iStack_38;
    *(undefined8 *)(puStack_1c + 3) = uStack_40;
    auStack_118 = ZEXT816(0);
    puStack_20 = puStack_1c + 3;
    uStack_40 = 0;
    iStack_38 = 0;
    auStack_130._1_7_ = uStack_2f;
    auStack_130[0] = uStack_30;
    auStack_130._8_8_ = uStack_28;
    uStack_108 = CONCAT44(uStack_4,uStack_8);
    uStack_120 = CONCAT44(puStack_1c,puStack_20);
    auStack_18 = auStack_118;
    unnamed_function_7016(param1,&uStack_108,auStack_130);
    if (iStack_38 < 0) {
      unnamed_function_14769((undefined4)uStack_40);
    }
    uStack_70 = 2;
    uStack_44 = 8;
    uStack_48 = 0x137dd9;
    uStack_60 = 0;
    auStack_58 = ZEXT816(0);
    uStack_158 = param2[2];
    auStack_148 = ZEXT816(0);
    uStack_150 = 0;
    uStack_160 = CONCAT71(uStack_6f,2);
    uStack_138 = 0x800137dd9;
    uStack_68 = uStack_158;
    unnamed_function_7016(param1,&uStack_138,&uStack_160);
    auStack_88 = ZEXT816(0);
    uStack_a0 = 2;
    uStack_74 = 0xf;
    uStack_78 = 0x1437a4;
    uStack_90 = 0;
    uStack_188 = param2[3];
    uStack_170 = 0;
    uStack_180 = 0;
    uStack_178 = 0;
    uStack_190 = CONCAT71(uStack_9f,2);
    uStack_168 = 0xf001437a4;
    uStack_98 = uStack_188;
    unnamed_function_7016(param1,&uStack_168,&uStack_190);
    auStack_b8 = ZEXT816(0);
    uStack_d0 = 1;
    uStack_a4 = 0xe;
    uStack_a8 = 0x144aea;
    uStack_c0 = 0;
    uStack_1a0 = 0;
    uStack_1b0 = 0;
    uStack_1a8 = 0;
    dStack_1b8 = (double)*(byte *)(param2 + 4);
    uStack_1c0 = CONCAT71(uStack_cf,1);
    uStack_198 = 0xe00144aea;
    dStack_c8 = dStack_1b8;
    unnamed_function_7016(param1,&uStack_198,&uStack_1c0);
    auStack_e8 = ZEXT816(0);
    uStack_100 = 1;
    uStack_d4 = 0xd;
    uStack_d8 = 0x141ec5;
    uStack_f0 = 0;
    uStack_1d0 = 0;
    uStack_1e0 = 0;
    uStack_1d8 = 0;
    dStack_1e8 = (double)*(byte *)((int)param2 + 0x21);
    uStack_1f0 = CONCAT71(uStack_ff,1);
    uStack_1c8 = 0xd00141ec5;
    dStack_f8 = dStack_1e8;
    unnamed_function_7016(param1,&uStack_1c8,&uStack_1f0);
  }
  return;
}



/* F1746   WASM index 1746  Address 0x801e45ce */

undefined4 * unnamed_function_1746(undefined4 *param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param1[0xab];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x9b];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (*(char *)(param1 + 0x98) == '\x01') {
    if (param1[0x8e] != 0) {
      param1[0x8f] = 0;
      unnamed_function_14769(param1[0x8e]);
    }
    if (param1[0x8b] != 0) {
      param1[0x8c] = 0;
      unnamed_function_14769(param1[0x8b]);
    }
    if (param1[0x88] != 0) {
      param1[0x89] = 0;
      unnamed_function_14769(param1[0x88]);
    }
  }
  if ((*(char *)(param1 + 0x84) == '\x01') && (param1[0x65] != 0)) {
    param1[0x66] = 0;
    unnamed_function_14769(param1[0x65]);
  }
  if (param1[10] != 0) {
    param1[0xb] = 0;
    unnamed_function_14769(param1[10]);
  }
  if (*(char *)((int)param1 + 0xb) < '\0') {
    unnamed_function_14769(*param1);
  }
  return param1;
}



/* F1747   WASM index 1747  Address 0x801e474f */

void unnamed_function_1747(int param1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  if ((*(char *)(param1 + 0x50) == '\x01') && (*(char *)(param1 + 0x33) < '\0')) {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x28));
  }
  piVar2 = *(int **)(param1 + 0x20);
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  iVar3 = *(int *)(param1 + 0x10);
  if (iVar3 != 0) {
    iVar4 = iVar3;
    if (*(int *)(param1 + 0x14) != 0) {
      iVar4 = *(int *)(param1 + 0x14) * 0x2b0 + iVar3;
      do {
        iVar4 = iVar4 + -0x2b0;
        iVar1 = unnamed_function_1746(iVar4);
      } while (iVar3 != iVar1);
      iVar4 = *(int *)(param1 + 0x10);
    }
    *(int *)(param1 + 0x14) = (iVar3 - iVar4) / 0x2b0;
    unnamed_function_14769(iVar4);
  }
  return;
}



/* F1748   WASM index 1748  Address 0x801e4832 */

void unnamed_function_1748(int param1,char *param2)

{
  int *piVar1;
  int iVar2;
  undefined4 uStack_8;
  int *piStack_4;
  
  if (((*param2 != '\x02') || (*(char *)(iRam001e1994 + 8) != '\0')) ||
     (iVar2 = (**(code **)((ulonglong)uRam001e1990 * 4))
                        (0x1e1988,(int)(longlong)*(double *)(param2 + 8)), iVar2 == 0)) {
    return;
  }
  uStack_8 = *(undefined4 *)(param1 + 4);
  if (*(int *)(param1 + 8) != 0) {
    piStack_4 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(*(int *)(param1 + 8));
    if (piStack_4 != (int *)0x0) {
      unnamed_function_6805(iVar2,&uStack_8);
      piVar1 = piStack_4;
      if (piStack_4 == (int *)0x0) {
        return;
      }
      iVar2 = piStack_4[1];
      piStack_4[1] = iVar2 + -1;
      if (iVar2 != 0) {
        return;
      }
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar2 = piVar1[2];
      if ((iVar2 != 0) && (piVar1[2] = iVar2 + -1, iVar2 != 0)) {
        return;
      }
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      return;
    }
    piStack_4 = (int *)0x0;
  }
  unnamed_function_546();
  do {
    halt_trap();
  } while( true );
}



/* F1749   WASM index 1749  Address 0x801e4907 */

void unnamed_function_1749(int param1)

{
  unnamed_function_1750(param1 + 0x10);
  return;
}



/* F1750   WASM index 1750  Address 0x801e4914 */

int unnamed_function_1750(int param1)

{
  undefined4 param1_00;
  uint uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  uVar1 = *(uint *)(*(int *)(param1 + 0x1d8) + 4);
  if (uVar1 != 0) {
    (**(code **)((ulonglong)uVar1 * 4))(*(undefined4 *)(param1 + 0x1cc));
  }
  iVar2 = *(int *)(param1 + 0x1c8);
  *(undefined4 *)(param1 + 0x1c8) = 0;
  if (iVar2 != 0) {
    param1_00 = unnamed_function_1751(iVar2);
    unnamed_function_14769(param1_00);
  }
  if ((*(char *)(param1 + 0x108) == '\x01') && (*(char *)(param1 + 0xeb) < '\0')) {
    unnamed_function_14769(*(undefined4 *)(param1 + 0xe0));
  }
  iVar2 = *(int *)(param1 + 0x10);
  if (iVar2 != 0) {
    iVar4 = iVar2;
    if (*(int *)(param1 + 0x14) != 0) {
      iVar4 = *(int *)(param1 + 0x14) << 3;
      do {
        piVar3 = *(int **)(iVar4 + iVar2 + -4);
        if ((piVar3 != (int *)0x0) && (iVar5 = piVar3[1], piVar3[1] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
          iVar5 = piVar3[2];
          if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
          }
        }
        iVar4 = iVar4 + -8;
      } while (iVar4 != 0);
      iVar4 = *(int *)(param1 + 0x10);
    }
    *(int *)(param1 + 0x14) = iVar2 - iVar4 >> 3;
    unnamed_function_14769(iVar4);
  }
  piVar3 = *(int **)(param1 + 4);
  if ((piVar3 != (int *)0x0) && (iVar2 = piVar3[1], piVar3[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar2 = piVar3[2];
    if ((iVar2 == 0) || (piVar3[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  return param1;
}



/* F1751   WASM index 1751  Address 0x801e4a75 */

int unnamed_function_1751(int param1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = *(int *)(param1 + 0x38);
  if (iVar1 != 0) {
    iVar3 = iVar1;
    if (*(int *)(param1 + 0x3c) != 0) {
      iVar3 = *(int *)(param1 + 0x3c) << 3;
      do {
        piVar2 = *(int **)(iVar3 + iVar1 + -4);
        if ((piVar2 != (int *)0x0) && (iVar4 = piVar2[1], piVar2[1] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
          iVar4 = piVar2[2];
          if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
          }
        }
        iVar3 = iVar3 + -8;
      } while (iVar3 != 0);
      iVar3 = *(int *)(param1 + 0x38);
    }
    *(int *)(param1 + 0x3c) = iVar1 - iVar3 >> 3;
    unnamed_function_14769(iVar3);
  }
  iVar1 = *(int *)(param1 + 0x2c);
  if (iVar1 != 0) {
    iVar3 = iVar1;
    if (*(int *)(param1 + 0x30) != 0) {
      iVar3 = *(int *)(param1 + 0x30) << 3;
      do {
        piVar2 = *(int **)(iVar3 + iVar1 + -4);
        if ((piVar2 != (int *)0x0) && (iVar4 = piVar2[1], piVar2[1] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
          iVar4 = piVar2[2];
          if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
          }
        }
        iVar3 = iVar3 + -8;
      } while (iVar3 != 0);
      iVar3 = *(int *)(param1 + 0x2c);
    }
    *(int *)(param1 + 0x30) = iVar1 - iVar3 >> 3;
    unnamed_function_14769(iVar3);
  }
  iVar1 = *(int *)(param1 + 0x20);
  if (iVar1 != 0) {
    iVar3 = iVar1;
    if (*(int *)(param1 + 0x24) != 0) {
      iVar3 = *(int *)(param1 + 0x24) << 3;
      do {
        piVar2 = *(int **)(iVar3 + iVar1 + -4);
        if ((piVar2 != (int *)0x0) && (iVar4 = piVar2[1], piVar2[1] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
          iVar4 = piVar2[2];
          if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
          }
        }
        iVar3 = iVar3 + -8;
      } while (iVar3 != 0);
      iVar3 = *(int *)(param1 + 0x20);
    }
    *(int *)(param1 + 0x24) = iVar1 - iVar3 >> 3;
    unnamed_function_14769(iVar3);
  }
  piVar2 = *(int **)(param1 + 0x1c);
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar1 = piVar2[2];
    if ((iVar1 == 0) || (piVar2[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = *(int **)(param1 + 0x14);
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar1 = piVar2[2];
    if ((iVar1 == 0) || (piVar2[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = *(int **)(param1 + 4);
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar1 = piVar2[2];
    if ((iVar1 == 0) || (piVar2[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  return param1;
}



/* F1752   WASM index 1752  Address 0x801e4d6b */

void unnamed_function_1752(undefined1 *param1,int param2)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined8 uStack_180;
  double dStack_178;
  undefined8 uStack_170;
  undefined1 auStack_168 [16];
  undefined8 uStack_158;
  undefined8 uStack_150;
  double dStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  double dStack_118;
  undefined8 uStack_110;
  undefined1 auStack_108 [16];
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  double dStack_e8;
  undefined8 uStack_e0;
  undefined1 auStack_d8 [16];
  undefined8 uStack_c8;
  undefined1 uStack_c0;
  undefined7 uStack_bf;
  double dStack_b8;
  undefined8 uStack_b0;
  undefined1 auStack_a8 [16];
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined1 uStack_90;
  undefined7 uStack_8f;
  double dStack_88;
  undefined8 uStack_80;
  undefined1 auStack_78 [16];
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined1 uStack_60;
  undefined7 uStack_5f;
  double dStack_58;
  undefined8 uStack_50;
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
  
  *(undefined8 *)(param1 + 0x18) = 0;
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *param1 = 5;
  puVar1 = (undefined4 *)export::_Znwm(0x18);
  puVar1[5] = 0;
  *puVar1 = 0x174360;
  *(undefined1 (*) [16])(puVar1 + 1) = ZEXT816(0);
  *(undefined4 **)(param1 + 0x24) = puVar1;
  *(undefined4 **)(param1 + 0x20) = puVar1 + 3;
  uStack_4 = 5;
  uStack_8 = 0x14124f;
  uVar2 = unnamed_function_1961(param2);
  uStack_30 = 1;
  uStack_20 = 0;
  auStack_18 = ZEXT816(0);
  uStack_e0 = 0;
  auStack_d8 = ZEXT816(0);
  dStack_e8 = (double)uVar2;
  uStack_c8 = CONCAT44(uStack_4,uStack_8);
  uStack_f0 = CONCAT71(uStack_2f,1);
  dStack_28 = dStack_e8;
  unnamed_function_7016(param1,&uStack_c8,&uStack_f0);
  uStack_34 = 8;
  uStack_38 = 0x147050;
  uVar2 = unnamed_function_1960(param2);
  uStack_60 = 1;
  uStack_50 = 0;
  auStack_48 = ZEXT816(0);
  uStack_110 = 0;
  auStack_108 = ZEXT816(0);
  dStack_118 = (double)uVar2;
  uStack_f8 = CONCAT44(uStack_34,uStack_38);
  uStack_120 = CONCAT71(uStack_5f,1);
  dStack_58 = dStack_118;
  unnamed_function_7016(param1,&uStack_f8,&uStack_120);
  auStack_78 = ZEXT816(0);
  uStack_90 = 1;
  uStack_64 = 8;
  uStack_68 = 0x13f9e9;
  uStack_80 = 0;
  uStack_130 = 0;
  uStack_140 = 0;
  uStack_138 = 0;
  dStack_148 = (double)*(byte *)(param2 + 0xa0);
  uStack_150 = CONCAT71(uStack_8f,1);
  uStack_128 = 0x80013f9e9;
  dStack_88 = dStack_148;
  unnamed_function_7016(param1,&uStack_128,&uStack_150);
  uStack_94 = 7;
  uStack_98 = 0x134764;
  uStack_c0 = 1;
  uStack_b0 = 0;
  auStack_a8 = ZEXT816(0);
  uStack_170 = 0;
  auStack_168 = ZEXT816(0);
  dStack_178 = (double)(*(byte *)(param2 + 0x108) & *(double *)(param2 + 0xf0) <= 0.0);
  uStack_158 = 0x700134764;
  uStack_180 = CONCAT71(uStack_bf,1);
  dStack_b8 = dStack_178;
  unnamed_function_7016(param1,&uStack_158,&uStack_180);
  return;
}



/* F1753   WASM index 1753  Address 0x801e5068 */

void unnamed_function_1753(int param1)

{
  undefined4 param1_00;
  int iVar1;
  int *piVar2;
  int iVar3;
  int param1_01;
  int iStack_4;
  
  iStack_4 = param1 + 0x24;
  unnamed_function_1754(&iStack_4,*(undefined4 *)(param1 + 0x28));
  iVar1 = *(int *)(param1 + 0x18);
  if (iVar1 != 0) {
    iVar3 = iVar1;
    if (*(int *)(param1 + 0x1c) != 0) {
      iVar3 = *(int *)(param1 + 0x1c) << 2;
      do {
        piVar2 = (int *)(iVar3 + iVar1 + -4);
        param1_01 = *piVar2;
        *piVar2 = 0;
        if (param1_01 != 0) {
          param1_00 = unnamed_function_1755(param1_01);
          unnamed_function_14769(param1_00);
        }
        iVar3 = iVar3 + -4;
      } while (iVar3 != 0);
      iVar3 = *(int *)(param1 + 0x18);
    }
    *(int *)(param1 + 0x1c) = iVar1 - iVar3 >> 2;
    unnamed_function_14769(iVar3);
  }
  piVar2 = *(int **)(param1 + 0x14);
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar1 = piVar2[2];
    if ((iVar1 == 0) || (piVar2[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  return;
}



/* F1754   WASM index 1754  Address 0x801e515f */

void unnamed_function_1754(undefined4 param1,undefined4 *param2)

{
  undefined4 *puVar1;
  
  while (param2 != (undefined4 *)0x0) {
    unnamed_function_1754(param1,(undefined4 *)*param2);
    puVar1 = (undefined4 *)param2[1];
    unnamed_function_14769(param2);
    param2 = puVar1;
  }
  return;
}



/* F1755   WASM index 1755  Address 0x801e5185 */

undefined4 unnamed_function_1755(int param1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int param1_00;
  
  piVar2 = *(int **)(param1 + 0x338);
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = *(int **)(param1 + 0x330);
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = *(int **)(param1 + 0x328);
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = *(int **)(param1 + 800);
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = *(int **)(param1 + 0x318);
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = *(int **)(param1 + 0x310);
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  if (*(int *)(param1 + 0x300) != 0) {
    *(undefined4 *)(param1 + 0x304) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x300));
  }
  if (*(int *)(param1 + 0x2f4) != 0) {
    *(undefined4 *)(param1 + 0x2f8) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x2f4));
  }
  if (*(int *)(param1 + 0x2e8) != 0) {
    *(undefined4 *)(param1 + 0x2ec) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x2e8));
  }
  if (*(int *)(param1 + 0x2dc) != 0) {
    *(undefined4 *)(param1 + 0x2e0) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x2dc));
  }
  if (*(int *)(param1 + 0x2d0) != 0) {
    *(undefined4 *)(param1 + 0x2d4) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x2d0));
  }
  iVar3 = *(int *)(param1 + 700);
  if (iVar3 != 0) {
    iVar4 = iVar3;
    if (*(int *)(param1 + 0x2c0) != 0) {
      iVar4 = *(int *)(param1 + 0x2c0) << 2;
      do {
        piVar2 = (int *)(iVar4 + iVar3 + -4);
        param1_00 = *piVar2;
        *piVar2 = 0;
        if (param1_00 != 0) {
          if (*(char *)(param1_00 + 0x22b) < '\0') {
            unnamed_function_14769(*(undefined4 *)(param1_00 + 0x220));
          }
          if (*(int *)(param1_00 + 0x1e8) != 0) {
            *(undefined4 *)(param1_00 + 0x1ec) = 0;
            unnamed_function_14769(*(int *)(param1_00 + 0x1e8));
          }
          if (*(char *)(param1_00 + 0x13b) < '\0') {
            unnamed_function_14769(*(undefined4 *)(param1_00 + 0x130));
          }
          unnamed_function_14769(param1_00);
        }
        iVar4 = iVar4 + -4;
      } while (iVar4 != 0);
      iVar4 = *(int *)(param1 + 700);
    }
    *(int *)(param1 + 0x2c0) = iVar3 - iVar4 >> 2;
    unnamed_function_14769(iVar4);
  }
  uVar1 = unnamed_function_1746(param1);
  return uVar1;
}



/* F1756   WASM index 1756  Address 0x801e54f4 */

void unnamed_function_1756(undefined4 param1,undefined4 param2)

{
  unnamed_function_1757(param1,param2);
  return;
}



/* F1757   WASM index 1757  Address 0x801e54ff */

void unnamed_function_1757(uint *param1,int *param2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  ulonglong *puVar4;
  ulonglong *puVar5;
  int iVar6;
  undefined8 uStack_490;
  undefined8 uStack_488;
  undefined1 auStack_480 [16];
  undefined1 auStack_470 [16];
  undefined8 uStack_460;
  undefined8 uStack_458;
  double dStack_450;
  undefined8 uStack_448;
  undefined1 auStack_440 [16];
  undefined8 uStack_430;
  undefined1 auStack_428 [16];
  undefined1 auStack_418 [16];
  undefined8 uStack_408;
  undefined8 uStack_400;
  undefined1 auStack_3f8 [16];
  undefined1 auStack_3e8 [16];
  undefined8 uStack_3d8;
  undefined8 uStack_3d0;
  undefined1 auStack_3c8 [16];
  undefined1 auStack_3b8 [16];
  undefined8 uStack_3a8;
  undefined8 uStack_3a0;
  undefined1 auStack_398 [16];
  undefined1 auStack_388 [16];
  undefined8 uStack_378;
  undefined8 uStack_370;
  undefined1 auStack_368 [16];
  undefined1 auStack_358 [16];
  undefined8 uStack_348;
  undefined8 uStack_340;
  undefined1 auStack_338 [16];
  undefined1 auStack_328 [16];
  undefined8 uStack_318;
  undefined8 uStack_310;
  undefined1 auStack_308 [16];
  undefined1 auStack_2f8 [16];
  undefined8 uStack_2e8;
  undefined8 uStack_2e0;
  undefined1 auStack_2d8 [16];
  undefined1 auStack_2c8 [16];
  undefined8 uStack_2b8;
  undefined8 uStack_2b0;
  undefined1 auStack_2a8 [16];
  undefined1 auStack_298 [16];
  undefined8 uStack_288;
  undefined4 uStack_280;
  undefined4 uStack_27c;
  undefined8 uStack_278;
  undefined8 uStack_270;
  undefined4 uStack_268;
  int *piStack_264;
  undefined4 uStack_260;
  int iStack_25c;
  undefined4 uStack_258;
  int iStack_254;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  undefined1 uStack_248;
  undefined7 uStack_247;
  double dStack_240;
  undefined8 uStack_238;
  undefined1 auStack_230 [16];
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined1 auStack_218 [16];
  undefined4 uStack_208;
  int *piStack_204;
  undefined4 uStack_200;
  int iStack_1fc;
  int *piStack_1f8;
  int *piStack_1f4;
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
  ulonglong uStack_188;
  undefined8 uStack_180;
  undefined1 auStack_178 [16];
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined1 uStack_160;
  undefined7 uStack_15f;
  ulonglong uStack_158;
  undefined8 uStack_150;
  undefined1 auStack_148 [16];
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined1 uStack_130;
  undefined7 uStack_12f;
  ulonglong uStack_128;
  undefined8 uStack_120;
  undefined1 auStack_118 [16];
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined8 uStack_100;
  int iStack_f8;
  undefined1 uStack_f0;
  undefined7 uStack_ef;
  undefined8 uStack_e8;
  undefined4 *puStack_e0;
  undefined4 *puStack_dc;
  undefined1 auStack_d8 [16];
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  ulonglong uStack_c0;
  int iStack_b8;
  undefined1 uStack_b0;
  undefined7 uStack_af;
  undefined8 uStack_a8;
  undefined4 *puStack_a0;
  undefined4 *puStack_9c;
  undefined1 auStack_98 [16];
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined1 uStack_80;
  undefined7 uStack_7f;
  ulonglong uStack_78;
  undefined8 uStack_70;
  undefined1 auStack_68 [16];
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined1 uStack_50;
  undefined7 uStack_4f;
  undefined8 uStack_48;
  undefined4 uStack_40;
  int *piStack_3c;
  undefined8 uStack_38;
  int *piStack_30;
  int *piStack_2c;
  undefined1 uStack_28;
  undefined7 uStack_27;
  undefined8 uStack_20;
  undefined4 uStack_18;
  int *piStack_14;
  undefined1 auStack_10 [4];
  undefined1 auStack_c [12];
  
  _auStack_10 = ZEXT816(0);
  uStack_20 = 0;
  uStack_18 = 0;
  piStack_14 = (int *)0x0;
  uStack_28 = 4;
  puVar3 = (undefined4 *)export::_Znwm(0x18);
  puVar3[5] = 0;
  *puVar3 = 0x1743b8;
  *(undefined1 (*) [16])(puVar3 + 1) = ZEXT816(0);
  auStack_c._0_4_ = puVar3;
  auStack_10 = (undefined1  [4])(puVar3 + 3);
  if (param2[1] != 0) {
    puVar4 = (ulonglong *)*param2;
    puVar5 = puVar4 + param2[1] * 8;
    do {
      uStack_38 = 0;
      uStack_48 = 0;
      uStack_40 = 0;
      piStack_3c = (int *)0x0;
      uStack_50 = 5;
      piStack_2c = (int *)export::_Znwm(0x18);
      piStack_2c[5] = 0;
      *piStack_2c = 0x174360;
      *(undefined1 (*) [16])(piStack_2c + 1) = ZEXT816(0);
      uStack_70 = 0;
      auStack_298 = ZEXT816(0);
      uStack_80 = 2;
      uStack_54 = 2;
      uStack_58 = 0x146670;
      uStack_78 = *puVar4;
      piStack_30 = piStack_2c + 3;
      uStack_2b0 = CONCAT71(uStack_7f,2);
      uStack_288 = 0x200146670;
      auStack_2a8._8_8_ = 0;
      auStack_2a8._0_8_ = uStack_78;
      auStack_68 = auStack_298;
      unnamed_function_7016(&uStack_50,&uStack_288,&uStack_2b0);
      uStack_84 = 3;
      uStack_88 = 0x12eab4;
      if (*(char *)((int)puVar4 + 0x13) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_c0,(int)puVar4[1],*(undefined4 *)((int)puVar4 + 0xc));
      }
      else {
        iStack_b8 = (int)puVar4[2];
        uStack_c0 = puVar4[1];
      }
      uStack_a8 = 0;
      uStack_b0 = 3;
      puStack_9c = (undefined4 *)export::_Znwm(0x18);
      *puStack_9c = 0x174328;
      *(undefined8 *)(puStack_9c + 1) = 0;
      auStack_2c8 = ZEXT816(0);
      puStack_9c[5] = iStack_b8;
      *(ulonglong *)(puStack_9c + 3) = uStack_c0;
      puStack_a0 = puStack_9c + 3;
      uStack_c0 = 0;
      iStack_b8 = 0;
      uStack_2b8 = CONCAT44(uStack_84,uStack_88);
      auStack_2d8._8_4_ = puStack_a0;
      auStack_2d8._0_8_ = uStack_a8;
      auStack_2d8._12_4_ = puStack_9c;
      uStack_2e0 = CONCAT71(uStack_af,uStack_b0);
      auStack_98 = auStack_2c8;
      unnamed_function_7016(&uStack_50,&uStack_2b8,&uStack_2e0);
      if (iStack_b8 < 0) {
        unnamed_function_14769((undefined4)uStack_c0);
      }
      uStack_c4 = 4;
      uStack_c8 = 0x1439bf;
      if (*(char *)((int)puVar4 + 0x1f) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_100,*(undefined4 *)((int)puVar4 + 0x14),(int)puVar4[3]);
      }
      else {
        iStack_f8 = *(int *)((int)puVar4 + 0x1c);
        uStack_100 = *(undefined8 *)((int)puVar4 + 0x14);
      }
      uStack_e8 = 0;
      uStack_f0 = 3;
      puStack_dc = (undefined4 *)export::_Znwm(0x18);
      *puStack_dc = 0x174328;
      *(undefined8 *)(puStack_dc + 1) = 0;
      auStack_2f8 = ZEXT816(0);
      puStack_dc[5] = iStack_f8;
      *(undefined8 *)(puStack_dc + 3) = uStack_100;
      puStack_e0 = puStack_dc + 3;
      uStack_100 = 0;
      iStack_f8 = 0;
      uStack_2e8 = CONCAT44(uStack_c4,uStack_c8);
      auStack_308._8_4_ = puStack_e0;
      auStack_308._0_8_ = uStack_e8;
      auStack_308._12_4_ = puStack_dc;
      uStack_310 = CONCAT71(uStack_ef,uStack_f0);
      auStack_d8 = auStack_2f8;
      unnamed_function_7016(&uStack_50,&uStack_2e8,&uStack_310);
      if (iStack_f8 < 0) {
        unnamed_function_14769((undefined4)uStack_100);
      }
      uStack_120 = 0;
      auStack_328 = ZEXT816(0);
      uStack_104 = 6;
      uStack_108 = 0x1348bd;
      uStack_130 = 2;
      uStack_128 = puVar4[4];
      uStack_318 = 0x6001348bd;
      uStack_340 = CONCAT71(uStack_12f,2);
      auStack_338._8_8_ = 0;
      auStack_338._0_8_ = uStack_128;
      auStack_118 = auStack_328;
      unnamed_function_7016(&uStack_50,&uStack_318,&uStack_340);
      uStack_150 = 0;
      auStack_358 = ZEXT816(0);
      uStack_134 = 8;
      uStack_138 = 0x137dd9;
      uStack_160 = 2;
      uStack_158 = puVar4[5];
      uStack_348 = 0x800137dd9;
      uStack_370 = CONCAT71(uStack_15f,2);
      auStack_368._8_8_ = 0;
      auStack_368._0_8_ = uStack_158;
      auStack_148 = auStack_358;
      unnamed_function_7016(&uStack_50,&uStack_348,&uStack_370);
      uStack_180 = 0;
      auStack_388 = ZEXT816(0);
      uStack_164 = 0xf;
      uStack_168 = 0x1437a4;
      uStack_190 = 2;
      uStack_188 = puVar4[6];
      uStack_378 = 0xf001437a4;
      uStack_3a0 = CONCAT71(uStack_18f,2);
      auStack_398._8_8_ = 0;
      auStack_398._0_8_ = uStack_188;
      auStack_178 = auStack_388;
      unnamed_function_7016(&uStack_50,&uStack_378,&uStack_3a0);
      uStack_1b0 = 0;
      auStack_3b8 = ZEXT816(0);
      uStack_194 = 3;
      uStack_198 = 0x140625;
      uStack_1c0 = 1;
      dStack_1b8 = (double)(byte)puVar4[7];
      uStack_3a8 = 0x300140625;
      uStack_3d0 = CONCAT71(uStack_1bf,1);
      auStack_3c8._8_8_ = 0;
      auStack_3c8._0_8_ = dStack_1b8;
      auStack_1a8 = auStack_3b8;
      unnamed_function_7016(&uStack_50,&uStack_3a8,&uStack_3d0);
      uStack_1e0 = 0;
      auStack_3e8 = ZEXT816(0);
      uStack_1c4 = 6;
      uStack_1c8 = 0x1313f5;
      uStack_1f0 = 1;
      dStack_1e8 = (double)*(byte *)((int)puVar4 + 0x39);
      uStack_3d8 = 0x6001313f5;
      uStack_400 = CONCAT71(uStack_1ef,1);
      auStack_3f8._8_8_ = 0;
      auStack_3f8._0_8_ = dStack_1e8;
      auStack_1d8 = auStack_3e8;
      unnamed_function_7016(&uStack_50,&uStack_3d8,&uStack_400);
      auStack_428._1_7_ = uStack_4f;
      auStack_428[0] = uStack_50;
      auStack_428._8_8_ = uStack_48;
      uStack_208 = uStack_40;
      piStack_204 = piStack_3c;
      if (piStack_3c != (int *)0x0) {
        piStack_3c[1] = piStack_3c[1] + 1;
      }
      uStack_200 = (undefined4)uStack_38;
      iStack_1fc = (int)uStack_38._4_4_;
      if (uStack_38._4_4_ != (int *)0x0) {
        *(int *)((int)uStack_38._4_4_ + 4) = *(int *)((int)uStack_38._4_4_ + 4) + 1;
      }
      piStack_1f8 = piStack_30;
      piStack_1f4 = piStack_2c;
      if (piStack_2c != (int *)0x0) {
        piStack_2c[1] = piStack_2c[1] + 1;
      }
      uStack_408 = CONCAT44(piStack_2c,piStack_30);
      auStack_418._4_4_ = piStack_3c;
      auStack_418._0_4_ = uStack_40;
      auStack_418._8_4_ = (undefined4)uStack_38;
      auStack_418._12_4_ = uStack_38._4_4_;
      auStack_218 = auStack_428;
      unnamed_function_7013(&uStack_28,auStack_428);
      piVar1 = piStack_2c;
      if ((piStack_2c != (int *)0x0) &&
         (iVar6 = piStack_2c[1], piStack_2c[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
        iVar6 = piVar1[2];
        if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      piVar1 = uStack_38._4_4_;
      if ((uStack_38._4_4_ != (int *)0x0) &&
         (iVar6 = uStack_38._4_4_[1], uStack_38._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_38._4_4_ + 8) * 4))(uStack_38._4_4_);
        iVar6 = piVar1[2];
        if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      piVar1 = piStack_3c;
      if ((piStack_3c != (int *)0x0) &&
         (iVar6 = piStack_3c[1], piStack_3c[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
        iVar6 = piVar1[2];
        if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      puVar4 = puVar4 + 8;
    } while (puVar4 != puVar5);
  }
  uStack_38 = 0;
  uStack_48 = 0;
  uStack_40 = 0;
  piStack_3c = (int *)0x0;
  uStack_50 = 5;
  piStack_2c = (int *)export::_Znwm(0x18);
  piStack_2c[5] = 0;
  *piStack_2c = 0x174360;
  *(undefined1 (*) [16])(piStack_2c + 1) = ZEXT816(0);
  uStack_21c = 3;
  uStack_220 = 0x1384fa;
  uStack_248 = 2;
  uStack_238 = 0;
  auStack_440 = ZEXT816(0);
  piStack_30 = piStack_2c + 3;
  uStack_430 = 0x3001384fa;
  uStack_458 = CONCAT71(uStack_247,2);
  dStack_450 = (double)*param1;
  uStack_448 = 0;
  dStack_240 = dStack_450;
  auStack_230 = auStack_440;
  unnamed_function_7016(&uStack_50,&uStack_430,&uStack_458);
  uStack_24c = 5;
  uStack_250 = 0x134f22;
  uStack_488 = CONCAT71(uStack_27,uStack_28);
  uStack_270 = uStack_20;
  uStack_268 = uStack_18;
  piStack_264 = piStack_14;
  if (piStack_14 != (int *)0x0) {
    piStack_14[1] = piStack_14[1] + 1;
  }
  uStack_260 = auStack_10;
  iStack_25c = auStack_c._0_4_;
  if (auStack_c._0_4_ != 0) {
    *(int *)(auStack_c._0_4_ + 4) = *(int *)(auStack_c._0_4_ + 4) + 1;
  }
  uStack_258 = auStack_c._4_4_;
  iStack_254 = auStack_c._8_4_;
  if (auStack_c._8_4_ != 0) {
    *(int *)(auStack_c._8_4_ + 4) = *(int *)(auStack_c._8_4_ + 4) + 1;
  }
  uStack_460 = 0x500134f22;
  auStack_480._8_4_ = uStack_18;
  auStack_480._0_8_ = uStack_20;
  auStack_480._12_4_ = piStack_14;
  auStack_470 = _auStack_10;
  uStack_278 = uStack_488;
  unnamed_function_7016(&uStack_50,&uStack_460,&uStack_488);
  uStack_27c = 10;
  uStack_280 = 0x13db5e;
  uStack_490 = 0xa0013db5e;
  unnamed_function_6993(&uStack_490,&uStack_50);
  piVar1 = piStack_2c;
  if ((piStack_2c != (int *)0x0) && (iVar6 = piStack_2c[1], piStack_2c[1] = iVar6 + -1, iVar6 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
    iVar6 = piVar1[2];
    if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = uStack_38._4_4_;
  if ((uStack_38._4_4_ != (int *)0x0) &&
     (iVar6 = uStack_38._4_4_[1], uStack_38._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_38._4_4_ + 8) * 4))(uStack_38._4_4_);
    iVar6 = piVar1[2];
    if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piStack_3c;
  if ((piStack_3c != (int *)0x0) && (iVar6 = piStack_3c[1], piStack_3c[1] = iVar6 + -1, iVar6 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
    iVar6 = piVar1[2];
    if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uVar2 = auStack_c._8_4_;
  if (((int *)auStack_c._8_4_ != (int *)0x0) &&
     (iVar6 = *(int *)(auStack_c._8_4_ + 4), *(int *)(auStack_c._8_4_ + 4) = iVar6 + -1, iVar6 == 0)
     ) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c._8_4_ + 8) * 4))(auStack_c._8_4_);
    iVar6 = *(int *)(uVar2 + 8);
    if ((iVar6 == 0) || (*(int *)(uVar2 + 8) = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  uVar2 = auStack_c._0_4_;
  if (((int *)auStack_c._0_4_ != (int *)0x0) &&
     (iVar6 = *(int *)(auStack_c._0_4_ + 4), *(int *)(auStack_c._0_4_ + 4) = iVar6 + -1, iVar6 == 0)
     ) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c._0_4_ + 8) * 4))(auStack_c._0_4_);
    iVar6 = *(int *)(uVar2 + 8);
    if ((iVar6 == 0) || (*(int *)(uVar2 + 8) = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  piVar1 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar6 = piStack_14[1], piStack_14[1] = iVar6 + -1, iVar6 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar6 = piVar1[2];
    if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F1758   WASM index 1758  Address 0x801e6213 */

void unnamed_function_1758(undefined4 param1,undefined4 param2)

{
  unnamed_function_1759(param1,param2);
  return;
}



/* F1759   WASM index 1759  Address 0x801e621e */

void unnamed_function_1759(uint *param1,undefined8 *param2)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined8 uStack_168;
  undefined1 auStack_160 [16];
  undefined8 uStack_150;
  undefined1 auStack_148 [16];
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined1 auStack_128 [16];
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  double dStack_f8;
  undefined8 uStack_f0;
  undefined1 auStack_e8 [16];
  undefined8 uStack_d8;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined8 uStack_c8;
  int iStack_c0;
  undefined1 uStack_b8;
  undefined7 uStack_b7;
  undefined8 uStack_b0;
  undefined4 *puStack_a8;
  undefined4 *puStack_a4;
  undefined1 auStack_a0 [16];
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined1 uStack_88;
  undefined7 uStack_87;
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [8];
  undefined8 uStack_68;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined1 uStack_58;
  undefined7 uStack_57;
  double dStack_50;
  undefined8 uStack_48;
  undefined1 auStack_40 [16];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [16];
  undefined8 uStack_10;
  int *piStack_8;
  int *piStack_4;
  
  uStack_10 = 0;
  auStack_20 = ZEXT816(0);
  auStack_28[0] = 5;
  piStack_4 = (int *)export::_Znwm(0x18);
  piStack_4[5] = 0;
  *piStack_4 = 0x174360;
  *(undefined1 (*) [16])(piStack_4 + 1) = ZEXT816(0);
  uStack_2c = 3;
  uStack_30 = 0x1384fa;
  uStack_58 = 2;
  uStack_48 = 0;
  auStack_e8 = ZEXT816(0);
  piStack_8 = piStack_4 + 3;
  uStack_d8 = 0x3001384fa;
  uStack_100 = CONCAT71(uStack_57,2);
  dStack_f8 = (double)*param1;
  uStack_f0 = 0;
  dStack_50 = dStack_f8;
  auStack_40 = auStack_e8;
  unnamed_function_7016(auStack_28,&uStack_d8,&uStack_100);
  uStack_5c = 5;
  uStack_60 = 0x134f22;
  auStack_80 = ZEXT816(0);
  _auStack_70 = ZEXT816(0);
  uStack_88 = 4;
  puVar3 = (undefined4 *)export::_Znwm(0x18);
  puVar3[5] = 0;
  *puVar3 = 0x1743b8;
  *(undefined1 (*) [16])(puVar3 + 1) = ZEXT816(0);
  auStack_70._4_4_ = puVar3;
  auStack_70._0_4_ = puVar3 + 3;
  uStack_108 = CONCAT44(uStack_5c,uStack_60);
  uStack_130 = CONCAT71(uStack_87,uStack_88);
  auStack_128 = auStack_80;
  uStack_110 = uStack_68;
  uStack_118 = auStack_70;
  unnamed_function_7016(auStack_28,&uStack_108,&uStack_130);
  uStack_8c = 5;
  uStack_90 = 0x137202;
  if (*(char *)((int)param2 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_c8,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
  }
  else {
    iStack_c0 = *(int *)(param2 + 1);
    uStack_c8 = *param2;
  }
  uStack_b0 = 0;
  uStack_b8 = 3;
  puStack_a4 = (undefined4 *)export::_Znwm(0x18);
  *puStack_a4 = 0x174328;
  *(undefined8 *)(puStack_a4 + 1) = 0;
  puStack_a4[5] = iStack_c0;
  *(undefined8 *)(puStack_a4 + 3) = uStack_c8;
  auStack_148 = ZEXT816(0);
  puStack_a8 = puStack_a4 + 3;
  uStack_c8 = 0;
  iStack_c0 = 0;
  auStack_160._1_7_ = uStack_b7;
  auStack_160[0] = uStack_b8;
  auStack_160._8_8_ = uStack_b0;
  uStack_138 = CONCAT44(uStack_8c,uStack_90);
  uStack_150 = CONCAT44(puStack_a4,puStack_a8);
  auStack_a0 = auStack_148;
  unnamed_function_7016(auStack_28,&uStack_138,auStack_160);
  if (iStack_c0 < 0) {
    unnamed_function_14769((undefined4)uStack_c8);
  }
  uStack_cc = 10;
  uStack_d0 = 0x13db5e;
  uStack_168 = 0xa0013db5e;
  unnamed_function_6993(&uStack_168,auStack_28);
  piVar2 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar4 = piStack_4[1], piStack_4[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = uStack_10._4_4_;
  if ((uStack_10._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar1 = auStack_20._12_4_;
  if (((int *)auStack_20._12_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_20._12_4_ + 4), *(int *)(auStack_20._12_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._12_4_ + 8) * 4))(auStack_20._12_4_);
    iVar4 = *(int *)(uVar1 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  return;
}



/* F1760   WASM index 1760  Address 0x801e6669 */

void unnamed_function_1760(undefined4 param1,undefined4 param2)

{
  unnamed_function_1761(param1,param2);
  return;
}



/* F1761   WASM index 1761  Address 0x801e6674 */

void unnamed_function_1761(uint *param1,int *param2)

{
  undefined4 uVar1;
  double dVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  double dVar6;
  undefined8 uStack_170;
  undefined8 uStack_168;
  double dStack_160;
  undefined8 uStack_158;
  undefined1 auStack_150 [16];
  undefined8 uStack_140;
  undefined8 uStack_138;
  double dStack_130;
  undefined8 uStack_128;
  undefined1 auStack_120 [16];
  undefined8 uStack_110;
  undefined8 uStack_108;
  double dStack_100;
  undefined8 uStack_f8;
  undefined1 auStack_f0 [16];
  undefined8 uStack_e0;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined1 uStack_d0;
  undefined7 uStack_cf;
  double dStack_c8;
  undefined8 uStack_c0;
  undefined1 auStack_b8 [16];
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined1 uStack_a0;
  undefined7 uStack_9f;
  double dStack_98;
  undefined8 uStack_90;
  undefined1 auStack_88 [16];
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined1 uStack_70;
  undefined7 uStack_6f;
  double dStack_68;
  undefined8 uStack_60;
  undefined1 auStack_58 [16];
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined1 auStack_40 [8];
  undefined1 auStack_38 [16];
  undefined8 uStack_28;
  int *piStack_20;
  int *piStack_1c;
  int aiStack_18 [2];
  int *piStack_10;
  int aiStack_c [2];
  undefined4 uStack_4;
  
  dVar6 = 0.0;
  uStack_28 = 0;
  auStack_38 = ZEXT816(0);
  auStack_40[0] = 5;
  piStack_1c = (int *)export::_Znwm(0x18);
  piStack_1c[5] = 0;
  *piStack_1c = 0x174360;
  *(undefined1 (*) [16])(piStack_1c + 1) = ZEXT816(0);
  uStack_44 = 3;
  uStack_48 = 0x1384fa;
  uStack_70 = 2;
  uStack_60 = 0;
  auStack_f0 = ZEXT816(0);
  piStack_20 = piStack_1c + 3;
  uStack_e0 = 0x3001384fa;
  uStack_108 = CONCAT71(uStack_6f,2);
  dStack_100 = (double)*param1;
  uStack_f8 = 0;
  dStack_68 = dStack_100;
  auStack_58 = auStack_f0;
  unnamed_function_7016(auStack_40,&uStack_e0,&uStack_108);
  uStack_74 = 6;
  uStack_78 = 0x1480dd;
  dVar2 = 0.0;
  iVar3 = *param2;
  if (iVar3 != 0) {
    iVar4 = param2[1];
    if (iVar4 != 0) {
      *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
    }
    aiStack_18[0] = iRam001e1a04;
    piStack_10 = aiStack_18;
    uStack_4 = 0x1e19f0;
    iRam001e1a04 = iRam001e1a04 + 1;
    unnamed_function_516(aiStack_c,&uStack_4,piStack_10,&piStack_10);
    *(int *)(aiStack_c[0] + 0xc) = iVar3;
    piVar5 = *(int **)(aiStack_c[0] + 0x10);
    *(int *)(aiStack_c[0] + 0x10) = iVar4;
    if ((piVar5 != (int *)0x0) && (iVar3 = piVar5[1], piVar5[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
      iVar3 = piVar5[2];
      if ((iVar3 == 0) || (piVar5[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    dVar6 = (double)aiStack_18[0];
  }
  uStack_a0 = 2;
  uStack_90 = 0;
  auStack_88 = ZEXT816(0);
  uStack_110 = CONCAT44(uStack_74,uStack_78);
  uStack_128 = 0;
  auStack_120 = ZEXT816(0);
  uStack_138 = CONCAT71(uStack_9f,2);
  dStack_130 = dVar6;
  dStack_98 = dVar6;
  unnamed_function_7016(auStack_40,&uStack_110,&uStack_138);
  uStack_a4 = 6;
  uStack_a8 = 0x1348bd;
  if (*param2 != 0) {
    dVar2 = (double)*(uint *)(*param2 + 4);
  }
  uStack_d0 = 2;
  uStack_c0 = 0;
  auStack_b8 = ZEXT816(0);
  uStack_140 = 0x6001348bd;
  uStack_158 = 0;
  auStack_150 = ZEXT816(0);
  uStack_168 = CONCAT71(uStack_cf,2);
  dStack_160 = dVar2;
  dStack_c8 = dVar2;
  unnamed_function_7016(auStack_40,&uStack_140,&uStack_168);
  uStack_d4 = 0xd;
  uStack_d8 = 0x147238;
  uStack_170 = 0xd00147238;
  unnamed_function_6993(&uStack_170,auStack_40);
  piVar5 = piStack_1c;
  if ((piStack_1c != (int *)0x0) && (iVar3 = piStack_1c[1], piStack_1c[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
    iVar3 = piVar5[2];
    if ((iVar3 == 0) || (piVar5[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  piVar5 = uStack_28._4_4_;
  if ((uStack_28._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_28._4_4_[1], uStack_28._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_28._4_4_ + 8) * 4))(uStack_28._4_4_);
    iVar3 = piVar5[2];
    if ((iVar3 == 0) || (piVar5[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  uVar1 = auStack_38._12_4_;
  if (((int *)auStack_38._12_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_38._12_4_ + 4), *(int *)(auStack_38._12_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_38._12_4_ + 8) * 4))(auStack_38._12_4_);
    iVar3 = *(int *)(uVar1 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar1 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  return;
}



/* F1762   WASM index 1762  Address 0x801e6ae3 */

void unnamed_function_1762(undefined4 param1,undefined4 param2)

{
  unnamed_function_1763(param1,param2);
  return;
}



/* F1763   WASM index 1763  Address 0x801e6aee */

void unnamed_function_1763(uint *param1,undefined8 *param2)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined8 uStack_168;
  undefined1 auStack_160 [16];
  undefined8 uStack_150;
  undefined1 auStack_148 [16];
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined1 auStack_128 [16];
  undefined1 auStack_118 [16];
  undefined8 uStack_108;
  undefined8 uStack_100;
  double dStack_f8;
  undefined8 uStack_f0;
  undefined1 auStack_e8 [16];
  undefined8 uStack_d8;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined8 uStack_c8;
  int iStack_c0;
  undefined1 uStack_b8;
  undefined7 uStack_b7;
  undefined8 uStack_b0;
  undefined4 *puStack_a8;
  undefined4 *puStack_a4;
  undefined1 auStack_a0 [16];
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined1 uStack_88;
  undefined7 uStack_87;
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [16];
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined1 uStack_58;
  undefined7 uStack_57;
  double dStack_50;
  undefined8 uStack_48;
  undefined1 auStack_40 [16];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [16];
  undefined8 uStack_10;
  int *piStack_8;
  int *piStack_4;
  
  uStack_10 = 0;
  auStack_20 = ZEXT816(0);
  auStack_28[0] = 5;
  piStack_4 = (int *)export::_Znwm(0x18);
  piStack_4[5] = 0;
  *piStack_4 = 0x174360;
  *(undefined1 (*) [16])(piStack_4 + 1) = ZEXT816(0);
  uStack_2c = 3;
  uStack_30 = 0x1384fa;
  uStack_58 = 2;
  uStack_48 = 0;
  auStack_e8 = ZEXT816(0);
  piStack_8 = piStack_4 + 3;
  uStack_d8 = 0x3001384fa;
  uStack_100 = CONCAT71(uStack_57,2);
  dStack_f8 = (double)*param1;
  uStack_f0 = 0;
  dStack_50 = dStack_f8;
  auStack_40 = auStack_e8;
  unnamed_function_7016(auStack_28,&uStack_d8,&uStack_100);
  uStack_5c = 6;
  uStack_60 = 0x1480dd;
  uStack_88 = 2;
  auStack_80 = ZEXT816(0);
  auStack_70 = ZEXT816(0);
  auStack_128 = ZEXT816(0);
  auStack_118 = ZEXT816(0);
  uStack_108 = 0x6001480dd;
  uStack_130 = CONCAT71(uStack_87,2);
  unnamed_function_7016(auStack_28,&uStack_108,&uStack_130);
  uStack_8c = 5;
  uStack_90 = 0x137202;
  if (*(char *)((int)param2 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_c8,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
  }
  else {
    iStack_c0 = *(int *)(param2 + 1);
    uStack_c8 = *param2;
  }
  uStack_b0 = 0;
  uStack_b8 = 3;
  puStack_a4 = (undefined4 *)export::_Znwm(0x18);
  *puStack_a4 = 0x174328;
  *(undefined8 *)(puStack_a4 + 1) = 0;
  puStack_a4[5] = iStack_c0;
  *(undefined8 *)(puStack_a4 + 3) = uStack_c8;
  auStack_148 = ZEXT816(0);
  puStack_a8 = puStack_a4 + 3;
  uStack_c8 = 0;
  iStack_c0 = 0;
  auStack_160._1_7_ = uStack_b7;
  auStack_160[0] = uStack_b8;
  auStack_160._8_8_ = uStack_b0;
  uStack_138 = CONCAT44(uStack_8c,uStack_90);
  uStack_150 = CONCAT44(puStack_a4,puStack_a8);
  auStack_a0 = auStack_148;
  unnamed_function_7016(auStack_28,&uStack_138,auStack_160);
  if (iStack_c0 < 0) {
    unnamed_function_14769((undefined4)uStack_c8);
  }
  uStack_cc = 0xd;
  uStack_d0 = 0x147238;
  uStack_168 = 0xd00147238;
  unnamed_function_6993(&uStack_168,auStack_28);
  piVar2 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar3 = piStack_4[1], piStack_4[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = uStack_10._4_4_;
  if ((uStack_10._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar1 = auStack_20._12_4_;
  if (((int *)auStack_20._12_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_20._12_4_ + 4), *(int *)(auStack_20._12_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._12_4_ + 8) * 4))(auStack_20._12_4_);
    iVar3 = *(int *)(uVar1 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar1 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  return;
}



/* F1764   WASM index 1764  Address 0x801e6f06 */

void unnamed_function_1764(int param1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  iVar2 = *(int *)(param1 + 0x120);
  if (iVar2 != 0) {
    iVar4 = iVar2;
    if (*(int *)(param1 + 0x124) != 0) {
      iVar4 = *(int *)(param1 + 0x124) * 0xd0 + iVar2;
      do {
        iVar4 = iVar4 + -0xd0;
        iVar1 = unnamed_function_1765(iVar4);
      } while (iVar2 != iVar1);
      iVar4 = *(int *)(param1 + 0x120);
    }
    *(int *)(param1 + 0x124) = (iVar2 - iVar4) / 0xd0;
    unnamed_function_14769(iVar4);
  }
  piVar3 = *(int **)(param1 + 0x1c);
  if ((piVar3 != (int *)0x0) && (iVar2 = piVar3[1], piVar3[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar2 = piVar3[2];
    if ((iVar2 == 0) || (piVar3[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = *(int **)(param1 + 0x14);
  if ((piVar3 != (int *)0x0) && (iVar2 = piVar3[1], piVar3[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar2 = piVar3[2];
    if ((iVar2 == 0) || (piVar3[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  return;
}



/* F1765   WASM index 1765  Address 0x801e701e */

int unnamed_function_1765(int param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param1 + 0xcc);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = *(int **)(param1 + 0xc4);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = *(int **)(param1 + 0xbc);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = *(int **)(param1 + 0xb4);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = *(int **)(param1 + 0xac);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = *(int **)(param1 + 0xa4);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = *(int **)(param1 + 0x9c);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (*(int *)(param1 + 0x8c) != 0) {
    *(undefined4 *)(param1 + 0x90) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x8c));
  }
  if (*(int *)(param1 + 0x80) != 0) {
    *(undefined4 *)(param1 + 0x84) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x80));
  }
  if (*(int *)(param1 + 0x74) != 0) {
    *(undefined4 *)(param1 + 0x78) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x74));
  }
  if (*(int *)(param1 + 0x68) != 0) {
    *(undefined4 *)(param1 + 0x6c) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x68));
  }
  if (*(int *)(param1 + 0x5c) != 0) {
    *(undefined4 *)(param1 + 0x60) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x5c));
  }
  if (*(int *)(param1 + 0x50) != 0) {
    *(undefined4 *)(param1 + 0x54) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x50));
  }
  if (*(int *)(param1 + 0x44) != 0) {
    *(undefined4 *)(param1 + 0x48) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x44));
  }
  if (*(int *)(param1 + 0x38) != 0) {
    *(undefined4 *)(param1 + 0x3c) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x38));
  }
  if (*(int *)(param1 + 0x2c) != 0) {
    *(undefined4 *)(param1 + 0x30) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x2c));
  }
  return param1;
}



/* F1766   WASM index 1766  Address 0x801e7382 */

void unnamed_function_1766(undefined8 *param1,undefined4 *param2,int *param3)

{
  char *pcVar1;
  undefined8 *puVar2;
  int iVar3;
  undefined8 uStack_20;
  undefined1 auStack_14 [11];
  undefined1 uStack_9;
  int iStack_8;
  int iStack_4;
  
  iVar3 = (int)*(char *)((int)param3 + 0xb);
  iStack_4 = param3[1];
  if (-1 < iVar3) {
    iStack_4 = iVar3;
  }
  iStack_8 = *param3;
  if (-1 < iVar3) {
    iStack_8 = (int)param3;
  }
  uStack_20 = CONCAT44(iStack_4,iStack_8);
  pcVar1 = (char *)unnamed_function_7014(*param2,&uStack_20);
  uStack_9 = 0;
  auStack_14[0] = 0;
  puVar2 = *(undefined8 **)(pcVar1 + 0x10);
  if (*pcVar1 != '\x03') {
    puVar2 = (undefined8 *)auStack_14;
  }
  if (*(char *)((int)puVar2 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (param1,*(undefined4 *)puVar2,*(undefined4 *)((int)puVar2 + 4));
  }
  else {
    *(undefined4 *)(param1 + 1) = *(undefined4 *)(puVar2 + 1);
    *param1 = *puVar2;
  }
  return;
}



/* F1767   WASM index 1767  Address 0x801e742a */

void unnamed_function_1767(undefined8 *param1,int *param2)

{
  bool bVar1;
  int *piVar2;
  int *param8;
  uint param7;
  undefined8 *puVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  
  iVar5 = 0;
  uVar6 = 0;
  *(undefined4 *)(param1 + 1) = 0;
  *param1 = 0;
  if (param2[1] != 0) {
    do {
      if (uVar6 != 0) {
        iVar7 = (*(uint *)(param1 + 1) & 0x7fffffff) - 1;
        bVar1 = -1 < *(char *)((int)param1 + 0xb);
        if (bVar1) {
          iVar7 = 10;
        }
        iVar4 = *(int *)((int)param1 + 4);
        if (bVar1) {
          iVar4 = (int)*(char *)((int)param1 + 0xb);
        }
        if (iVar7 == iVar4) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                    (param1,iVar7,1,iVar7,iVar7,0,1,0x174301);
        }
        else {
          puVar3 = *(undefined8 **)param1;
          if (bVar1) {
            puVar3 = param1;
          }
          *(undefined1 *)((int)puVar3 + iVar4) = 10;
          iVar4 = iVar4 + 1;
          if (*(char *)((int)param1 + 0xb) < '\0') {
            *(int *)((int)param1 + 4) = iVar4;
          }
          else {
            *(byte *)((int)param1 + 0xb) = (byte)iVar4 & 0x7f;
          }
          *(undefined1 *)(iVar4 + (int)puVar3) = 0;
        }
      }
      piVar2 = (int *)(*param2 + iVar5);
      uVar8 = (uint)*(char *)((int)piVar2 + 0xb);
      param8 = (int *)*piVar2;
      if (-1 < (int)uVar8) {
        param8 = piVar2;
      }
      param7 = piVar2[1];
      if (-1 < (int)uVar8) {
        param7 = uVar8;
      }
      iVar7 = (*(uint *)(param1 + 1) & 0x7fffffff) - 1;
      bVar1 = -1 < *(char *)((int)param1 + 0xb);
      if (bVar1) {
        iVar7 = 10;
      }
      iVar4 = *(int *)((int)param1 + 4);
      if (bVar1) {
        iVar4 = (int)*(char *)((int)param1 + 0xb);
      }
      if ((uint)(iVar7 - iVar4) < param7) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                  (param1,iVar7,(param7 + iVar4) - iVar7,iVar4,iVar4,0,param7,param8);
      }
      else if (param7 != 0) {
        puVar3 = *(undefined8 **)param1;
        if (bVar1) {
          puVar3 = param1;
        }
        if (param7 != 0) {
          memory_copy(0,0,param7,param8,iVar4 + (int)puVar3);
        }
        iVar4 = param7 + iVar4;
        if (*(char *)((int)param1 + 0xb) < '\0') {
          *(int *)((int)param1 + 4) = iVar4;
        }
        else {
          *(byte *)((int)param1 + 0xb) = (byte)iVar4 & 0x7f;
        }
        *(undefined1 *)(iVar4 + (int)puVar3) = 0;
      }
      iVar5 = iVar5 + 0xc;
      uVar6 = uVar6 + 1;
    } while (uVar6 < (uint)param2[1]);
  }
  return;
}



/* F1768   WASM index 1768  Address 0x801e75ca */

void unnamed_function_1768(undefined4 param1)

{
  if (iRam001e1a44 < 0) {
    unnamed_function_14769(uRam001e1a3c);
  }
  return;
}



/* F1769   WASM index 1769  Address 0x801e75f0 */

void unnamed_function_1769(undefined4 param1,int *param2,int *param3,int *param4,int *param5)

{
  bool bVar1;
  undefined8 uVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined4 ****ppppuVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  double adStack_130 [2];
  double adStack_120 [2];
  undefined4 ***pppuStack_10c;
  uint uStack_108;
  undefined4 uStack_104;
  undefined4 ***pppuStack_100;
  uint uStack_fc;
  undefined4 uStack_f8;
  undefined4 ***pppuStack_f4;
  uint uStack_f0;
  undefined4 uStack_ec;
  undefined8 uStack_e8;
  undefined4 uStack_e0;
  undefined8 uStack_d8;
  undefined4 uStack_d0;
  undefined8 uStack_c8;
  undefined4 uStack_c0;
  undefined8 uStack_b8;
  undefined4 uStack_b0;
  undefined8 uStack_a8;
  undefined4 uStack_a0;
  undefined8 uStack_98;
  undefined4 uStack_90;
  undefined8 uStack_88;
  undefined4 uStack_80;
  undefined8 uStack_78;
  undefined4 uStack_70;
  undefined8 uStack_68;
  undefined4 uStack_60;
  undefined8 uStack_58;
  undefined4 uStack_50;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined8 uStack_38;
  uint uStack_30;
  undefined8 uStack_2c;
  int iStack_24;
  undefined8 **ppuStack_20;
  undefined8 *puStack_1c;
  undefined8 *puStack_18;
  undefined8 *puStack_4;
  
  iStack_24 = 0;
  uStack_2c = 0;
  iVar3 = -0x40;
  while( true ) {
    iVar10 = (int)*(char *)((int)param5 + 0xb);
    iVar8 = param5[1];
    if (-1 < iVar10) {
      iVar8 = iVar10;
    }
    uVar6 = iVar8 + 2;
    if (0x7fffffee < uVar6) break;
    piVar7 = (int *)*param5;
    if (uVar6 < 0xb) {
      uStack_e0 = CONCAT13((char)uVar6,(undefined3)uStack_e0);
      puVar4 = &uStack_e8;
    }
    else {
      puVar4 = (undefined8 *)export::_Znwm((uVar6 & 0x7ffffff0) + 0x10);
      uStack_e0 = (uVar6 & 0x7ffffff0) + 0x80000010;
      uStack_e8 = CONCAT44(uVar6,puVar4);
    }
    *(undefined2 *)puVar4 = 0x2020;
    if (iVar8 != 0) {
      if (-1 < iVar10) {
        piVar7 = param5;
      }
      memory_copy(0,0,iVar8,piVar7,(undefined2 *)((int)puVar4 + 2));
    }
    *(undefined1 *)((int)puVar4 + 2 + iVar8) = 0;
    uVar6 = uStack_e0;
    iVar8 = (uStack_e0 & 0x7fffffff) - 1;
    bVar1 = -1 < uStack_e0._3_1_;
    if (bVar1) {
      iVar8 = 10;
    }
    iVar10 = uStack_e8._4_4_;
    if (bVar1) {
      iVar10 = (int)uStack_e0._3_1_;
    }
    if ((uint)(iVar8 - iVar10) < 0xe) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&uStack_e8,iVar8,(iVar10 - iVar8) + 0xe,iVar10,iVar10,0,0xe,0x16d451);
    }
    else {
      puVar4 = (undefined8 *)uStack_e8;
      if (bVar1) {
        puVar4 = &uStack_e8;
      }
      *(ulonglong *)((int)puVar4 + iVar10 + 6) = CONCAT62(uRam0016d459,uRam0016d457);
      *(ulonglong *)((int)puVar4 + iVar10) = CONCAT26(uRam0016d457,uRam0016d451);
      iVar10 = iVar10 + 0xe;
      if ((int)uVar6 < 0) {
        uStack_e8 = CONCAT44(iVar10,(undefined8 *)uStack_e8);
      }
      else {
        uStack_e0 = CONCAT13((char)iVar10,(undefined3)uStack_e0) & 0x7fffffff;
      }
      *(undefined1 *)(iVar10 + (int)puVar4) = 0;
    }
    uVar6 = uStack_e0;
    uVar2 = uStack_e8;
    uStack_d0 = uStack_e0;
    uStack_d8 = uStack_e8;
    uStack_e8 = 0;
    uStack_e0 = 0;
    uVar11 = (uint)*(char *)((int)param2 + 0xb);
    piVar7 = (int *)*param2;
    if (-1 < (int)uVar11) {
      piVar7 = param2;
    }
    uVar9 = param2[1];
    if (-1 < (int)uVar11) {
      uVar9 = uVar11;
    }
    iVar8 = (uVar6 & 0x7fffffff) - 1;
    uStack_d0._3_1_ = (char)(uVar6 >> 0x18);
    bVar1 = -1 < uStack_d0._3_1_;
    if (bVar1) {
      iVar8 = 10;
    }
    uStack_d8._4_4_ = (int)((ulonglong)uVar2 >> 0x20);
    iVar10 = uStack_d8._4_4_;
    if (bVar1) {
      iVar10 = (int)uStack_d0._3_1_;
    }
    uStack_d8 = uVar2;
    uStack_d0 = uVar6;
    if ((uint)(iVar8 - iVar10) < uVar9) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&uStack_d8,iVar8,(uVar9 + iVar10) - iVar8,iVar10,iVar10,0,uVar9,piVar7);
    }
    else if (uVar9 != 0) {
      uStack_d8._0_4_ = (undefined8 *)uVar2;
      puVar4 = (undefined8 *)uStack_d8;
      if (bVar1) {
        puVar4 = &uStack_d8;
      }
      if (uVar9 != 0) {
        memory_copy(0,0,uVar9,piVar7,iVar10 + (int)puVar4);
      }
      iVar10 = uVar9 + iVar10;
      if ((int)uVar6 < 0) {
        uStack_d8 = CONCAT44(iVar10,(undefined8 *)uStack_d8);
      }
      else {
        uStack_d0._0_3_ = (undefined3)uVar6;
        uStack_d0 = CONCAT13((char)iVar10,(undefined3)uStack_d0) & 0x7fffffff;
      }
      *(undefined1 *)(iVar10 + (int)puVar4) = 0;
    }
    uVar6 = uStack_d0;
    uVar2 = uStack_d8;
    uStack_c0 = uStack_d0;
    uStack_c8 = uStack_d8;
    uStack_d8 = 0;
    uStack_d0 = 0;
    iVar8 = (uVar6 & 0x7fffffff) - 1;
    uStack_c0._3_1_ = (char)(uVar6 >> 0x18);
    bVar1 = -1 < uStack_c0._3_1_;
    if (bVar1) {
      iVar8 = 10;
    }
    uStack_c8._4_4_ = (int)((ulonglong)uVar2 >> 0x20);
    iVar10 = uStack_c8._4_4_;
    if (bVar1) {
      iVar10 = (int)uStack_c0._3_1_;
    }
    uStack_c8 = uVar2;
    uStack_c0 = uVar6;
    if ((uint)(iVar8 - iVar10) < 2) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&uStack_c8,iVar8,(iVar10 - iVar8) + 2,iVar10,iVar10,0,2,0x16e553);
    }
    else {
      uStack_c8._0_4_ = (undefined8 *)uVar2;
      puVar4 = (undefined8 *)uStack_c8;
      if (bVar1) {
        puVar4 = &uStack_c8;
      }
      *(undefined2 *)((int)puVar4 + iVar10) = 0x202c;
      iVar10 = iVar10 + 2;
      if ((int)uStack_c0 < 0) {
        uStack_c8 = CONCAT44(iVar10,(undefined8 *)uStack_c8);
      }
      else {
        uStack_c0 = CONCAT13((char)iVar10,(undefined3)uStack_c0) & 0x7fffffff;
      }
      *(undefined1 *)(iVar10 + (int)puVar4) = 0;
    }
    uVar6 = uStack_c0;
    uVar2 = uStack_c8;
    uStack_b0 = uStack_c0;
    uStack_b8 = uStack_c8;
    uStack_c8 = 0;
    uStack_c0 = 0;
    uVar11 = (uint)*(char *)((int)param3 + 0xb);
    piVar7 = (int *)*param3;
    if (-1 < (int)uVar11) {
      piVar7 = param3;
    }
    uVar9 = param3[1];
    if (-1 < (int)uVar11) {
      uVar9 = uVar11;
    }
    iVar8 = (uVar6 & 0x7fffffff) - 1;
    uStack_b0._3_1_ = (char)(uVar6 >> 0x18);
    bVar1 = -1 < uStack_b0._3_1_;
    if (bVar1) {
      iVar8 = 10;
    }
    uStack_b8._4_4_ = (int)((ulonglong)uVar2 >> 0x20);
    iVar10 = uStack_b8._4_4_;
    if (bVar1) {
      iVar10 = (int)uStack_b0._3_1_;
    }
    uStack_b8 = uVar2;
    uStack_b0 = uVar6;
    if ((uint)(iVar8 - iVar10) < uVar9) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&uStack_b8,iVar8,(uVar9 + iVar10) - iVar8,iVar10,iVar10,0,uVar9,piVar7);
    }
    else if (uVar9 != 0) {
      uStack_b8._0_4_ = (undefined8 *)uVar2;
      puVar4 = (undefined8 *)uStack_b8;
      if (bVar1) {
        puVar4 = &uStack_b8;
      }
      if (uVar9 != 0) {
        memory_copy(0,0,uVar9,piVar7,iVar10 + (int)puVar4);
      }
      iVar10 = uVar9 + iVar10;
      if ((int)uVar6 < 0) {
        uStack_b8 = CONCAT44(iVar10,(undefined8 *)uStack_b8);
      }
      else {
        uStack_b0._0_3_ = (undefined3)uVar6;
        uStack_b0 = CONCAT13((char)iVar10,(undefined3)uStack_b0) & 0x7fffffff;
      }
      *(undefined1 *)(iVar10 + (int)puVar4) = 0;
    }
    uVar6 = uStack_b0;
    uVar2 = uStack_b8;
    uStack_a0 = uStack_b0;
    uStack_a8 = uStack_b8;
    uStack_b8 = 0;
    uStack_b0 = 0;
    iVar8 = (uVar6 & 0x7fffffff) - 1;
    uStack_a0._3_1_ = (char)(uVar6 >> 0x18);
    bVar1 = -1 < uStack_a0._3_1_;
    if (bVar1) {
      iVar8 = 10;
    }
    uStack_a8._4_4_ = (int)((ulonglong)uVar2 >> 0x20);
    iVar10 = uStack_a8._4_4_;
    if (bVar1) {
      iVar10 = (int)uStack_a0._3_1_;
    }
    uStack_a8 = uVar2;
    uStack_a0 = uVar6;
    if ((uint)(iVar8 - iVar10) < 8) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&uStack_a8,iVar8,(iVar10 - iVar8) + 8,iVar10,iVar10,0,8,0x16d460);
    }
    else {
      uStack_a8._0_4_ = (undefined8 *)uVar2;
      puVar4 = (undefined8 *)uStack_a8;
      if (bVar1) {
        puVar4 = &uStack_a8;
      }
      *(undefined8 *)((int)puVar4 + iVar10) = 0x2832636576202b20;
      iVar10 = iVar10 + 8;
      if ((int)uStack_a0 < 0) {
        uStack_a8 = CONCAT44(iVar10,(undefined8 *)uStack_a8);
      }
      else {
        uStack_a0 = CONCAT13((char)iVar10,(undefined3)uStack_a0) & 0x7fffffff;
      }
      *(undefined1 *)(iVar10 + (int)puVar4) = 0;
    }
    uStack_90 = uStack_a0;
    uStack_98 = uStack_a8;
    uStack_a8 = 0;
    uStack_a0 = 0;
    adStack_120[0] = (double)*(int *)(iVar3 + 0x178d70);
    unnamed_function_14718(&ppuStack_20,0x10,0x140d12,adStack_120);
    uVar6 = unnamed_function_14745(&ppuStack_20);
    if (0x7fffffee < uVar6) break;
    if (uVar6 < 0xb) {
      uStack_ec = CONCAT13((char)uVar6,(undefined3)uStack_ec);
      ppppuVar5 = &pppuStack_f4;
    }
    else {
      ppppuVar5 = (undefined4 ****)export::_Znwm((uVar6 & 0x7ffffff0) + 0x10);
      uStack_ec = (uVar6 & 0x7ffffff0) + 0x80000010;
      pppuStack_f4 = ppppuVar5;
      uStack_f0 = uVar6;
    }
    if (uVar6 != 0) {
      memory_copy(0,0,uVar6,&ppuStack_20,ppppuVar5);
    }
    *(undefined1 *)((int)ppppuVar5 + uVar6) = 0;
    uVar6 = uStack_f0;
    ppppuVar5 = (undefined4 ****)pppuStack_f4;
    if (-1 < uStack_ec._3_1_) {
      uVar6 = (int)uStack_ec._3_1_;
      ppppuVar5 = &pppuStack_f4;
    }
    iVar8 = (uStack_90 & 0x7fffffff) - 1;
    bVar1 = -1 < uStack_90._3_1_;
    if (bVar1) {
      iVar8 = 10;
    }
    iVar10 = uStack_98._4_4_;
    if (bVar1) {
      iVar10 = (int)uStack_90._3_1_;
    }
    if ((uint)(iVar8 - iVar10) < uVar6) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&uStack_98,iVar8,(uVar6 + iVar10) - iVar8,iVar10,iVar10,0,uVar6,ppppuVar5);
    }
    else if (uVar6 != 0) {
      puVar4 = (undefined8 *)uStack_98;
      if (bVar1) {
        puVar4 = &uStack_98;
      }
      if (uVar6 != 0) {
        memory_copy(0,0,uVar6,ppppuVar5,iVar10 + (int)puVar4);
      }
      iVar10 = uVar6 + iVar10;
      if ((int)uStack_90 < 0) {
        uStack_98 = CONCAT44(iVar10,(undefined8 *)uStack_98);
      }
      else {
        uStack_90 = CONCAT13((char)iVar10,(undefined3)uStack_90) & 0x7fffffff;
      }
      *(undefined1 *)(iVar10 + (int)puVar4) = 0;
    }
    uVar6 = uStack_90;
    uVar2 = uStack_98;
    uStack_80 = uStack_90;
    uStack_88 = uStack_98;
    uStack_98 = 0;
    uStack_90 = 0;
    iVar8 = (uVar6 & 0x7fffffff) - 1;
    uStack_80._3_1_ = (char)(uVar6 >> 0x18);
    bVar1 = -1 < uStack_80._3_1_;
    if (bVar1) {
      iVar8 = 10;
    }
    uStack_88._4_4_ = (int)((ulonglong)uVar2 >> 0x20);
    iVar10 = uStack_88._4_4_;
    if (bVar1) {
      iVar10 = (int)uStack_80._3_1_;
    }
    uStack_88 = uVar2;
    uStack_80 = uVar6;
    if ((uint)(iVar8 - iVar10) < 2) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&uStack_88,iVar8,(iVar10 - iVar8) + 2,iVar10,iVar10,0,2,0x16e553);
    }
    else {
      uStack_88._0_4_ = (undefined8 *)uVar2;
      puVar4 = (undefined8 *)uStack_88;
      if (bVar1) {
        puVar4 = &uStack_88;
      }
      *(undefined2 *)((int)puVar4 + iVar10) = 0x202c;
      iVar10 = iVar10 + 2;
      if ((int)uStack_80 < 0) {
        uStack_88 = CONCAT44(iVar10,(undefined8 *)uStack_88);
      }
      else {
        uStack_80 = CONCAT13((char)iVar10,(undefined3)uStack_80) & 0x7fffffff;
      }
      *(undefined1 *)(iVar10 + (int)puVar4) = 0;
    }
    uStack_70 = uStack_80;
    uStack_78 = uStack_88;
    uStack_88 = 0;
    uStack_80 = 0;
    adStack_130[0] = (double)*(int *)(iVar3 + 0x178d74);
    unnamed_function_14718(&ppuStack_20,0x10,0x140d12,adStack_130);
    uVar6 = unnamed_function_14745(&ppuStack_20);
    if (0x7fffffee < uVar6) break;
    if (uVar6 < 0xb) {
      uStack_f8 = CONCAT13((char)uVar6,(undefined3)uStack_f8);
      ppppuVar5 = &pppuStack_100;
    }
    else {
      ppppuVar5 = (undefined4 ****)export::_Znwm((uVar6 & 0x7ffffff0) + 0x10);
      uStack_f8 = (uVar6 & 0x7ffffff0) + 0x80000010;
      pppuStack_100 = ppppuVar5;
      uStack_fc = uVar6;
    }
    if (uVar6 != 0) {
      memory_copy(0,0,uVar6,&ppuStack_20,ppppuVar5);
    }
    *(undefined1 *)((int)ppppuVar5 + uVar6) = 0;
    uVar6 = uStack_fc;
    ppppuVar5 = (undefined4 ****)pppuStack_100;
    if (-1 < uStack_f8._3_1_) {
      uVar6 = (int)uStack_f8._3_1_;
      ppppuVar5 = &pppuStack_100;
    }
    iVar8 = (uStack_70 & 0x7fffffff) - 1;
    bVar1 = -1 < uStack_70._3_1_;
    if (bVar1) {
      iVar8 = 10;
    }
    iVar10 = uStack_78._4_4_;
    if (bVar1) {
      iVar10 = (int)uStack_70._3_1_;
    }
    if ((uint)(iVar8 - iVar10) < uVar6) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&uStack_78,iVar8,(uVar6 + iVar10) - iVar8,iVar10,iVar10,0,uVar6,ppppuVar5);
    }
    else if (uVar6 != 0) {
      puVar4 = (undefined8 *)uStack_78;
      if (bVar1) {
        puVar4 = &uStack_78;
      }
      if (uVar6 != 0) {
        memory_copy(0,0,uVar6,ppppuVar5,iVar10 + (int)puVar4);
      }
      iVar10 = uVar6 + iVar10;
      if ((int)uStack_70 < 0) {
        uStack_78 = CONCAT44(iVar10,(undefined8 *)uStack_78);
      }
      else {
        uStack_70 = CONCAT13((char)iVar10,(undefined3)uStack_70) & 0x7fffffff;
      }
      *(undefined1 *)(iVar10 + (int)puVar4) = 0;
    }
    uVar6 = uStack_70;
    uVar2 = uStack_78;
    uStack_60 = uStack_70;
    uStack_68 = uStack_78;
    uStack_78 = 0;
    uStack_70 = 0;
    iVar8 = (uVar6 & 0x7fffffff) - 1;
    uStack_60._3_1_ = (char)(uVar6 >> 0x18);
    bVar1 = -1 < uStack_60._3_1_;
    if (bVar1) {
      iVar8 = 10;
    }
    uStack_68._4_4_ = (int)((ulonglong)uVar2 >> 0x20);
    iVar10 = uStack_68._4_4_;
    if (bVar1) {
      iVar10 = (int)uStack_60._3_1_;
    }
    uStack_68 = uVar2;
    uStack_60 = uVar6;
    if ((uint)(iVar8 - iVar10) < 6) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&uStack_68,iVar8,(iVar10 - iVar8) + 6,iVar10,iVar10,0,6,0x16b6af);
    }
    else {
      uStack_68._0_4_ = (undefined8 *)uVar2;
      puVar4 = (undefined8 *)uStack_68;
      if (bVar1) {
        puVar4 = &uStack_68;
      }
      *(undefined2 *)((undefined4 *)((int)puVar4 + iVar10) + 1) = uRam0016b6b3;
      *(undefined4 *)((int)puVar4 + iVar10) = uRam0016b6af;
      iVar10 = iVar10 + 6;
      if ((int)uStack_60 < 0) {
        uStack_68 = CONCAT44(iVar10,(undefined8 *)uStack_68);
      }
      else {
        uStack_60 = CONCAT13((char)iVar10,(undefined3)uStack_60) & 0x7fffffff;
      }
      *(undefined1 *)(iVar10 + (int)puVar4) = 0;
    }
    uStack_50 = uStack_60;
    uStack_58 = uStack_68;
    uStack_68 = 0;
    uStack_60 = 0;
    iVar10 = (int)*(char *)((int)param4 + 0xb);
    iVar8 = param4[1];
    if (-1 < iVar10) {
      iVar8 = iVar10;
    }
    if (iVar8 == 0) {
      pppuStack_10c = (undefined4 ***)((uint)pppuStack_10c & 0xffffff00);
      uStack_104 = uStack_104 & 0xffffff;
      uVar6 = 0;
    }
    else {
      uVar6 = iVar8 + 3;
      if (0x7fffffee < uVar6) break;
      piVar7 = (int *)*param4;
      if (uVar6 < 0xb) {
        uStack_104 = CONCAT13((char)uVar6,(undefined3)uStack_104);
        ppppuVar5 = &pppuStack_10c;
      }
      else {
        ppppuVar5 = (undefined4 ****)export::_Znwm((uVar6 & 0x7ffffff0) + 0x10);
        uStack_104 = (uVar6 & 0x7ffffff0) + 0x80000010;
        pppuStack_10c = ppppuVar5;
        uStack_108 = uVar6;
      }
      *(undefined1 *)((int)ppppuVar5 + 2) = uRam0016e750;
      *(undefined2 *)ppppuVar5 = uRam0016e74e;
      if (iVar8 != 0) {
        if (-1 < iVar10) {
          piVar7 = param4;
        }
        memory_copy(0,0,iVar8,piVar7,(int)ppppuVar5 + 3);
      }
      *(undefined1 *)((int)ppppuVar5 + 3 + iVar8) = 0;
      uVar6 = uStack_104 >> 0x18;
    }
    uVar11 = uStack_108;
    ppppuVar5 = (undefined4 ****)pppuStack_10c;
    if (-1 < (char)uVar6) {
      uVar11 = uVar6;
      ppppuVar5 = &pppuStack_10c;
    }
    iVar8 = (uStack_50 & 0x7fffffff) - 1;
    bVar1 = -1 < uStack_50._3_1_;
    if (bVar1) {
      iVar8 = 10;
    }
    iVar10 = uStack_58._4_4_;
    if (bVar1) {
      iVar10 = (int)uStack_50._3_1_;
    }
    if ((uint)(iVar8 - iVar10) < uVar11) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&uStack_58,iVar8,(uVar11 + iVar10) - iVar8,iVar10,iVar10,0,uVar11,ppppuVar5);
    }
    else if (uVar11 != 0) {
      puVar4 = (undefined8 *)uStack_58;
      if (bVar1) {
        puVar4 = &uStack_58;
      }
      if (uVar11 != 0) {
        memory_copy(0,0,uVar11,ppppuVar5,iVar10 + (int)puVar4);
      }
      iVar10 = uVar11 + iVar10;
      if ((int)uStack_50 < 0) {
        uStack_58 = CONCAT44(iVar10,(undefined8 *)uStack_58);
      }
      else {
        uStack_50 = CONCAT13((char)iVar10,(undefined3)uStack_50) & 0x7fffffff;
      }
      *(undefined1 *)(iVar10 + (int)puVar4) = 0;
    }
    uVar6 = uStack_50;
    uVar2 = uStack_58;
    uStack_40 = uStack_50;
    uStack_48 = uStack_58;
    uStack_58 = 0;
    uStack_50 = 0;
    iVar8 = (uVar6 & 0x7fffffff) - 1;
    uStack_40._3_1_ = (char)(uVar6 >> 0x18);
    bVar1 = -1 < uStack_40._3_1_;
    if (bVar1) {
      iVar8 = 10;
    }
    uStack_48._4_4_ = (int)((ulonglong)uVar2 >> 0x20);
    iVar10 = uStack_48._4_4_;
    if (bVar1) {
      iVar10 = (int)uStack_40._3_1_;
    }
    uStack_48 = uVar2;
    uStack_40 = uVar6;
    if (iVar8 == iVar10) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&uStack_48,iVar8,1,iVar8,iVar8,0,1,0x165b0e);
    }
    else {
      uStack_48._0_4_ = (undefined8 *)uVar2;
      puVar4 = (undefined8 *)uStack_48;
      if (bVar1) {
        puVar4 = &uStack_48;
      }
      *(undefined1 *)((int)puVar4 + iVar10) = 0x3b;
      iVar10 = iVar10 + 1;
      if ((int)uStack_40 < 0) {
        uStack_48 = CONCAT44(iVar10,(undefined8 *)uStack_48);
      }
      else {
        uStack_40 = CONCAT13((char)iVar10,(undefined3)uStack_40) & 0x7fffffff;
      }
      *(undefined1 *)(iVar10 + (int)puVar4) = 0;
    }
    uVar6 = uStack_40;
    uVar2 = uStack_48;
    uStack_30 = uStack_40;
    uStack_38 = uStack_48;
    uStack_48 = 0;
    uStack_40 = 0;
    puStack_4 = (undefined8 *)((int)uStack_2c + uStack_2c._4_4_ * 0xc);
    puStack_18 = &uStack_2c;
    puStack_1c = &uStack_38;
    ppuStack_20 = &puStack_4;
    if (uStack_2c._4_4_ == iStack_24) {
      unnamed_function_378(&ppuStack_20);
      puVar4 = puStack_4;
    }
    else {
      *(uint *)(puStack_4 + 1) = uVar6;
      *puStack_4 = uVar2;
      uStack_38 = 0;
      uStack_30 = 0;
      puVar4 = (undefined8 *)((int)puStack_4 + 0xc);
    }
    uStack_2c = CONCAT44(((int)puVar4 - (int)uStack_2c) / 0xc,(int)uStack_2c);
    if ((int)uStack_30 < 0) {
      unnamed_function_14769((undefined4)uStack_38);
    }
    if ((int)uStack_40 < 0) {
      unnamed_function_14769((undefined8 *)uStack_48);
    }
    if ((int)uStack_104 < 0) {
      unnamed_function_14769(pppuStack_10c);
    }
    if ((int)uStack_50 < 0) {
      unnamed_function_14769((undefined8 *)uStack_58);
    }
    if ((int)uStack_60 < 0) {
      unnamed_function_14769((undefined8 *)uStack_68);
    }
    if (uStack_f8 < 0) {
      unnamed_function_14769(pppuStack_100);
    }
    if ((int)uStack_70 < 0) {
      unnamed_function_14769((undefined8 *)uStack_78);
    }
    if ((int)uStack_80 < 0) {
      unnamed_function_14769((undefined8 *)uStack_88);
    }
    if (uStack_ec < 0) {
      unnamed_function_14769(pppuStack_f4);
    }
    if ((int)uStack_90 < 0) {
      unnamed_function_14769((undefined8 *)uStack_98);
    }
    if ((int)uStack_a0 < 0) {
      unnamed_function_14769((undefined8 *)uStack_a8);
    }
    if ((int)uStack_b0 < 0) {
      unnamed_function_14769((undefined8 *)uStack_b8);
    }
    if ((int)uStack_c0 < 0) {
      unnamed_function_14769((undefined8 *)uStack_c8);
    }
    if ((int)uStack_d0 < 0) {
      unnamed_function_14769((undefined8 *)uStack_d8);
    }
    if ((int)uStack_e0 < 0) {
      unnamed_function_14769((undefined8 *)uStack_e8);
    }
    iVar3 = iVar3 + 8;
    if (iVar3 == 0) {
      unnamed_function_1767(param1,&uStack_2c);
      iVar3 = (int)uStack_2c;
      if ((int)uStack_2c != 0) {
        iVar8 = (int)uStack_2c;
        if (uStack_2c._4_4_ != 0) {
          iVar8 = uStack_2c._4_4_ * 0xc;
          do {
            iVar10 = iVar3 + iVar8;
            if (*(char *)(iVar10 + -1) < '\0') {
              unnamed_function_14769(*(undefined4 *)(iVar10 + -0xc));
            }
            iVar8 = iVar8 + -0xc;
          } while (iVar8 != 0);
          iVar8 = (int)uStack_2c;
        }
        uStack_2c = CONCAT44((iVar3 - iVar8) / 0xc,(int)uStack_2c);
        unnamed_function_14769(iVar8);
      }
      return;
    }
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F1770   WASM index 1770  Address 0x801e8572 */

void unnamed_function_1770(undefined4 param1)

{
  if (iRam001e1a50 < 0) {
    unnamed_function_14769(uRam001e1a48);
  }
  return;
}



/* F1771   WASM index 1771  Address 0x801e8597 */

void unnamed_function_1771(undefined4 param1)

{
  if (iRam001e1a5c < 0) {
    unnamed_function_14769(uRam001e1a54);
  }
  return;
}



/* F1772   WASM index 1772  Address 0x801e85bc */

void unnamed_function_1772(undefined4 param1)

{
  if (iRam001e1a68 < 0) {
    unnamed_function_14769(uRam001e1a60);
  }
  return;
}



/* F1773   WASM index 1773  Address 0x801e85e1 */

void unnamed_function_1773(undefined8 *param1,undefined4 param2)

{
  int iVar1;
  
  iVar1 = unnamed_function_1774(param2,0x130f16);
  if (iVar1 != 0) {
    *(undefined4 *)(param1 + 1) = uRam00178d18;
    *param1 = uRam00178d10;
    return;
  }
  iVar1 = unnamed_function_1774(param2,0x136f39);
  if (iVar1 == 0) {
    *(undefined4 *)(param1 + 1) = uRam00178d24;
    *param1 = uRam00178d1c;
    return;
  }
  *(undefined4 *)(param1 + 1) = uRam00178d0c;
  *param1 = uRam00178d04;
  return;
}



/* F1774   WASM index 1774  Address 0x801e864f */

uint unnamed_function_1774(byte *param1,undefined4 param2)

{
  byte bVar1;
  byte ***param1_00;
  uint uVar2;
  byte ****ppppbVar3;
  int iVar4;
  byte *pbVar5;
  uint uVar6;
  int iVar7;
  undefined8 *puVar8;
  int iVar9;
  byte bVar10;
  char cVar11;
  int iVar12;
  undefined8 *param1_01;
  char cVar13;
  byte ***pppbStack_1c;
  uint uStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  uStack_8 = 0;
  uStack_10 = 0;
  uVar2 = unnamed_function_14745(param2);
  if (0x7fffffee < uVar2) {
    unnamed_function_209();
    do {
      halt_trap();
    } while( true );
  }
  if (uVar2 < 0xb) {
    uStack_14 = CONCAT13((char)uVar2,(undefined3)uStack_14);
    ppppbVar3 = &pppbStack_1c;
  }
  else {
    ppppbVar3 = (byte ****)export::_Znwm((uVar2 & 0x7ffffff0) + 0x10);
    uStack_14 = (uVar2 & 0x7ffffff0) + 0x80000010;
    uStack_18 = uVar2;
    pppbStack_1c = (byte ***)ppppbVar3;
  }
  if (uVar2 != 0) {
    memory_copy(0,0,uVar2,param2,ppppbVar3);
  }
  *(byte *)((int)ppppbVar3 + uVar2) = 0;
  iVar12 = (int)(char)param1[0xb];
  iVar7 = *(int *)(param1 + 4);
  if (-1 < iVar12) {
    iVar7 = iVar12;
  }
  if (iVar7 != 0) {
    pbVar5 = *(byte **)param1;
    if (-1 < iVar12) {
      pbVar5 = param1;
    }
    do {
      bVar1 = *pbVar5;
      bVar10 = bVar1 | 0x20;
      if (0x19 < bVar1 - 0x41) {
        bVar10 = bVar1;
      }
      export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE9push_backEc
                (&uStack_10,(int)(char)bVar10);
      pbVar5 = pbVar5 + 1;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
  }
  uVar2 = (uint)uStack_14._3_1_;
  uVar6 = uStack_18;
  if (-1 < (int)uVar2) {
    uVar6 = uVar2;
  }
  if (uVar6 != 0) {
    ppppbVar3 = (byte ****)pppbStack_1c;
    if (-1 < (int)uVar2) {
      ppppbVar3 = &pppbStack_1c;
    }
    do {
      bVar1 = *(byte *)ppppbVar3;
      bVar10 = bVar1 | 0x20;
      if (0x19 < bVar1 - 0x41) {
        bVar10 = bVar1;
      }
      *(byte *)ppppbVar3 = bVar10;
      ppppbVar3 = (byte ****)((int)ppppbVar3 + 1);
      uVar6 = uVar6 - 1;
    } while (uVar6 != 0);
    uVar2 = uStack_14 >> 0x18;
  }
  param1_00 = pppbStack_1c;
  cVar11 = uStack_8._3_1_;
  iVar7 = (int)uStack_8._3_1_;
  cVar13 = (char)uVar2;
  uVar6 = uStack_18;
  if (-1 < cVar13) {
    uVar6 = uVar2;
  }
  if (uVar6 == 0) {
    uVar2 = 1;
  }
  else {
    puVar8 = (undefined8 *)uStack_10;
    if (-1 < iVar7) {
      puVar8 = &uStack_10;
    }
    iVar12 = uStack_10._4_4_;
    if (-1 < iVar7) {
      iVar12 = iVar7;
    }
    iVar9 = (int)puVar8 + iVar12;
    iVar7 = iVar9;
    if ((int)uVar6 <= iVar12) {
      ppppbVar3 = (byte ****)pppbStack_1c;
      if (-1 < cVar13) {
        ppppbVar3 = &pppbStack_1c;
      }
      bVar1 = *(byte *)ppppbVar3;
      param1_01 = puVar8;
      do {
        iVar12 = unnamed_function_14742(param1_01,(int)(char)bVar1,iVar12 + (1 - uVar6));
        iVar7 = iVar9;
        if ((iVar12 == 0) ||
           (iVar4 = unnamed_function_14743(iVar12,ppppbVar3,uVar6), iVar7 = iVar12, iVar4 == 0))
        break;
        param1_01 = (undefined8 *)(iVar12 + 1);
        iVar12 = iVar9 - (int)param1_01;
        iVar7 = iVar9;
      } while ((int)uVar6 <= iVar12);
    }
    uVar2 = (uint)(iVar7 != iVar9 && iVar7 - (int)puVar8 != -1);
  }
  if (cVar13 < '\0') {
    unnamed_function_14769(param1_00);
    cVar11 = uStack_8._3_1_;
  }
  if (cVar11 < '\0') {
    unnamed_function_14769((undefined8 *)uStack_10);
  }
  return uVar2;
}



/* F1775   WASM index 1775  Address 0x801e888f */

void unnamed_function_1775(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001e1a70;
  if ((piRam001e1a70 != (int *)0x0) &&
     (iVar2 = piRam001e1a70[1], piRam001e1a70[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F1776   WASM index 1776  Address 0x801e88ec */

void unnamed_function_1776(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001e1a78;
  if ((piRam001e1a78 != (int *)0x0) &&
     (iVar2 = piRam001e1a78[1], piRam001e1a78[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F1777   WASM index 1777  Address 0x801e8949 */

void unnamed_function_1777(undefined4 param1)

{
  undefined4 uStack_4;
  
  uStack_4 = 0x1e1a7c;
  unnamed_function_522(&uStack_4,uRam001e1a80);
  return;
}



/* F1778   WASM index 1778  Address 0x801e897c */

void unnamed_function_1778(undefined4 param1)

{
  undefined4 uStack_4;
  
  uStack_4 = 0x1e1a88;
  unnamed_function_522(&uStack_4,uRam001e1a8c);
  return;
}



/* F1779   WASM index 1779  Address 0x801e89b0 */

void unnamed_function_1779(int *param1,undefined4 *param2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint param2_00;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iStack_4;
  
  uVar1 = 0;
  param2_00 = 0;
  uVar6 = (uint)*(char *)((int)param2 + 0xb);
  uVar3 = param2[1];
  if (-1 < (int)uVar6) {
    uVar3 = uVar6;
  }
  if (uVar3 != 0) {
    do {
      iVar2 = unnamed_function_1782(param2,param2_00,&iStack_4);
      uVar4 = uVar3;
      if (iVar2 == 0) break;
      param2_00 = iStack_4 + param2_00;
    } while (param2_00 < uVar3);
    do {
      uVar1 = uVar4;
      if (uVar1 <= param2_00) goto code_r0x801e8a79;
      iVar2 = unnamed_function_1782(param2,uVar1 - 1,&iStack_4);
      uVar4 = uVar1 - 1;
      if (iVar2 == 0) {
        if (uVar1 - param2_00 < 2) goto code_r0x801e8a79;
        iVar2 = unnamed_function_1782(param2,uVar1 - 2,&iStack_4);
        if ((iVar2 == 0) || (uVar4 = uVar1 - 2, iStack_4 != 2)) {
          if (uVar1 - param2_00 == 2) goto code_r0x801e8a79;
          iVar2 = unnamed_function_1782(param2,uVar1 - 3,&iStack_4);
          if ((iVar2 == 0) || (uVar4 = uVar1 - 3, iStack_4 != 3)) goto code_r0x801e8a79;
        }
      }
    } while( true );
  }
code_r0x801e8a81:
  uVar4 = uVar3 - param2_00;
  if (uVar1 - param2_00 <= uVar3 - param2_00) {
    uVar4 = uVar1 - param2_00;
  }
  if (uVar4 < 0x7fffffef) {
    puVar5 = (undefined4 *)*param2;
    if (uVar4 < 0xb) {
      *(char *)((int)param1 + 0xb) = (char)uVar4;
    }
    else {
      iVar2 = export::_Znwm((uVar4 & 0x7ffffff0) + 0x10);
      param1[2] = (uVar4 & 0x7ffffff0) + 0x80000010;
      param1[1] = uVar4;
      *param1 = iVar2;
      param1 = (int *)iVar2;
    }
    if (uVar4 != 0) {
      if (-1 < (int)uVar6) {
        puVar5 = param2;
      }
      memory_copy(0,0,uVar4,(int)puVar5 + param2_00,param1);
    }
    *(undefined1 *)((int)param1 + uVar4) = 0;
    return;
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
code_r0x801e8a79:
  if (uVar3 < param2_00) {
    unnamed_function_655();
    do {
      halt_trap();
    } while( true );
  }
  goto code_r0x801e8a81;
}



/* F1780   WASM index 1780  Address 0x801e8b27 */

void unnamed_function_1780(int *param1,undefined4 *param2)

{
  int iVar1;
  undefined8 *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined8 *puStack_14;
  undefined8 **ppuStack_10;
  undefined8 *puStack_c;
  int *piStack_8;
  
  uVar4 = 0;
  param1[2] = 0;
  param1[0] = 0;
  param1[1] = 0;
  while( true ) {
    uVar5 = (uint)*(char *)((int)param2 + 0xb);
    uVar3 = param2[1];
    if (-1 < (int)uVar5) {
      uVar3 = uVar5;
    }
    if (uVar3 < uVar4) {
      unnamed_function_655();
      do {
        halt_trap();
      } while( true );
    }
    uVar3 = uVar3 - uVar4;
    puVar6 = (undefined4 *)*param2;
    if (-1 < (int)uVar5) {
      puVar6 = param2;
    }
    iVar1 = unnamed_function_14742((int)puVar6 + uVar4,0x2c,uVar3);
    iVar7 = iVar1 - (int)puVar6;
    if (iVar1 == 0) {
      iVar7 = -1;
    }
    uVar5 = uVar3;
    if (iVar7 - uVar4 <= uVar3) {
      uVar5 = iVar7 - uVar4;
    }
    if (iVar7 != -1) {
      uVar3 = uVar5;
    }
    if (0x7fffffee < uVar3) break;
    if (uVar3 < 0xb) {
      uStack_18 = CONCAT13((char)uVar3,(undefined3)uStack_18);
      puVar2 = &uStack_20;
    }
    else {
      puVar2 = (undefined8 *)export::_Znwm((uVar3 & 0x7ffffff0) + 0x10);
      uStack_18 = (uVar3 & 0x7ffffff0) + 0x80000010;
      uStack_20 = CONCAT44(uVar3,puVar2);
    }
    if (uVar3 != 0) {
      memory_copy(0,0,uVar3,(int)puVar6 + uVar4,puVar2);
    }
    *(undefined1 *)((int)puVar2 + uVar3) = 0;
    puStack_14 = (undefined8 *)(*param1 + param1[1] * 0xc);
    ppuStack_10 = &puStack_14;
    puStack_c = &uStack_20;
    piStack_8 = param1;
    if (param1[2] == param1[1]) {
      unnamed_function_378(&ppuStack_10);
      puVar2 = puStack_14;
    }
    else {
      *(int *)(puStack_14 + 1) = uStack_18;
      *puStack_14 = uStack_20;
      uStack_20 = 0;
      uStack_18 = 0;
      puVar2 = (undefined8 *)((int)puStack_14 + 0xc);
    }
    param1[1] = ((int)puVar2 - *param1) / 0xc;
    if (uStack_18 < 0) {
      unnamed_function_14769((undefined4)uStack_20);
    }
    uVar4 = iVar7 + 1;
    if (uVar4 == 0) {
      return;
    }
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F1781   WASM index 1781  Address 0x801e8cc8 */

double unnamed_function_1781(undefined4 param1)

{
  char cVar1;
  bool bVar2;
  undefined4 ******param8;
  double dVar3;
  int iVar4;
  uint uVar5;
  char ******ppppppcVar6;
  char *pcVar7;
  uint uVar8;
  uint uVar9;
  undefined8 *puVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  undefined4 *****pppppuStack_24;
  uint uStack_20;
  char cStack_19;
  undefined8 uStack_18;
  undefined4 uStack_10;
  char *****pppppcStack_c;
  uint uStack_8;
  char cStack_1;
  
  uVar9 = 0;
  unnamed_function_1779(&pppppcStack_c,param1);
  uStack_10 = 0;
  uStack_18 = 0;
  uVar12 = (uint)cStack_1;
  bVar2 = -1 < (int)uVar12;
  uVar5 = uStack_8;
  if (bVar2) {
    uVar5 = uVar12;
  }
  if (uVar5 != 0) {
    ppppppcVar6 = (char ******)pppppcStack_c;
    if (bVar2) {
      ppppppcVar6 = &pppppcStack_c;
    }
    cVar1 = *(char *)ppppppcVar6;
    if ((cVar1 == '+') || ((cVar1 != ',' && (cVar1 == '-')))) {
      export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE9push_backEc
                (&uStack_18,(int)cVar1);
      uVar9 = 1;
    }
  }
  ppppppcVar6 = (char ******)pppppcStack_c;
  if (bVar2) {
    ppppppcVar6 = &pppppcStack_c;
  }
  uVar14 = uVar5 - uVar9;
  uVar15 = uVar14;
  if (7 < uVar14) {
    uVar15 = 8;
  }
  iVar4 = unnamed_function_14743((char *)((int)ppppppcVar6 + uVar9),0x12e3ee,uVar15);
  if (iVar4 == 0 && 7 < uVar14) {
    dVar3 = INFINITY;
    iVar13 = (int)uStack_10._3_1_;
    iVar4 = uStack_18._4_4_;
    if (-1 < iVar13) {
      iVar4 = iVar13;
    }
    if (iVar4 == 1) {
      dVar3 = -INFINITY;
      pcVar7 = (char *)uStack_18;
      if (-1 < iVar13) {
        pcVar7 = (char *)&uStack_18;
      }
      if (*pcVar7 != '-') {
        dVar3 = INFINITY;
      }
    }
    goto code_r0x801e90d6;
  }
  dVar3 = NAN;
  if (uVar5 <= uVar9) goto code_r0x801e90d6;
  uVar15 = 0;
  ppppppcVar6 = (char ******)pppppcStack_c;
  if (-1 < (int)uVar12) {
    ppppppcVar6 = &pppppcStack_c;
  }
  do {
    pcVar7 = (char *)((int)ppppppcVar6 + uVar15 + uVar9);
    if (9 < (byte)(*pcVar7 - 0x30U)) {
      ppppppcVar6 = (char ******)pppppcStack_c;
      if (-1 < (int)uVar12) {
        ppppppcVar6 = &pppppcStack_c;
      }
      uVar14 = uVar15 + uVar9;
      uVar8 = uVar15;
      if (*(char *)((int)ppppppcVar6 + uVar15 + uVar9) != '.') goto code_r0x801e8ee3;
      iVar4 = uVar15 + uVar9;
      export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE9push_backEc
                (&uStack_18,(int)*(char *)((int)ppppppcVar6 + iVar4));
      uVar14 = iVar4 + 1U;
      if (uVar5 <= iVar4 + 1U) goto code_r0x801e8ee3;
      iVar13 = 0;
      ppppppcVar6 = (char ******)pppppcStack_c;
      if (-1 < (int)uVar12) {
        ppppppcVar6 = &pppppcStack_c;
      }
      uVar8 = uVar5 + (uVar9 ^ 0xffffffff);
      goto code_r0x801e8e91;
    }
    export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE9push_backEc
              (&uStack_18,(int)*pcVar7);
    uVar15 = uVar15 + 1;
  } while (uVar14 != uVar15);
  goto code_r0x801e90bb;
  while( true ) {
    export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE9push_backEc
              (&uStack_18,(int)*pcVar7);
    iVar11 = iVar13 + iVar4;
    iVar13 = iVar13 + 1;
    uVar14 = uVar5;
    if (uVar5 <= iVar11 + 2U) break;
code_r0x801e8e91:
    pcVar7 = (char *)((int)ppppppcVar6 + iVar13 + iVar4 + 1);
    if (9 < (byte)(*pcVar7 - 0x30U)) {
      uVar14 = uVar15 + iVar13 + uVar9 + 1;
      uVar8 = uVar15 + iVar13;
      break;
    }
  }
code_r0x801e8ee3:
  if (uVar8 == 0) goto code_r0x801e90d6;
  if (uVar14 < uVar5) {
    ppppppcVar6 = (char ******)pppppcStack_c;
    if (-1 < (int)uVar12) {
      ppppppcVar6 = &pppppcStack_c;
    }
    if ((*(char *)((int)ppppppcVar6 + uVar14) == 'e') ||
       (*(char *)((int)ppppppcVar6 + uVar14) == 'E')) {
      pppppuStack_24 = (undefined4 *****)CONCAT22(pppppuStack_24._2_2_,0x65);
      cStack_19 = '\x01';
      uVar9 = uVar14 + 1;
      if (uVar9 < uVar5) {
        ppppppcVar6 = (char ******)pppppcStack_c;
        if (-1 < (int)uVar12) {
          ppppppcVar6 = &pppppcStack_c;
        }
        pcVar7 = (char *)((int)ppppppcVar6 + uVar9);
        if ((*pcVar7 == '+') || (*pcVar7 == '-')) {
          export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE9push_backEc
                    (&pppppuStack_24,(int)*pcVar7);
          uVar9 = uVar14 + 2;
        }
      }
      if (uVar9 < uVar5) {
        iVar4 = 0;
        ppppppcVar6 = (char ******)pppppcStack_c;
        if (-1 < (int)uVar12) {
          ppppppcVar6 = &pppppcStack_c;
        }
        do {
          iVar13 = iVar4;
          pcVar7 = (char *)((int)ppppppcVar6 + iVar13 + uVar9);
          if (9 < (byte)(*pcVar7 - 0x30U)) break;
          export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE9push_backEc
                    (&pppppuStack_24,(int)*pcVar7);
          iVar4 = iVar13 + 1;
          iVar13 = uVar5 - uVar9;
        } while (uVar5 - uVar9 != iVar4);
        if (iVar13 != 0) {
          param8 = (undefined4 ******)pppppuStack_24;
          if (-1 < cStack_19) {
            uStack_20 = (int)cStack_19;
            param8 = &pppppuStack_24;
          }
          iVar4 = (uStack_10 & 0x7fffffff) - 1;
          iVar13 = (int)uStack_10._3_1_;
          if (-1 < iVar13) {
            iVar4 = 10;
          }
          iVar11 = uStack_18._4_4_;
          if (-1 < iVar13) {
            iVar11 = iVar13;
          }
          if ((uint)(iVar4 - iVar11) < uStack_20) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                      (&uStack_18,iVar4,(iVar11 + uStack_20) - iVar4,iVar11,iVar11,0,uStack_20,
                       param8);
          }
          else if (uStack_20 != 0) {
            puVar10 = (undefined8 *)(char *)uStack_18;
            if (-1 < iVar13) {
              puVar10 = &uStack_18;
            }
            if (uStack_20 != 0) {
              memory_copy(0,0,uStack_20,param8,(int)puVar10 + iVar11);
            }
            iVar11 = iVar11 + uStack_20;
            if ((int)uStack_10 < 0) {
              uStack_18 = CONCAT44(iVar11,(char *)uStack_18);
            }
            else {
              uStack_10 = CONCAT13((char)iVar11,(undefined3)uStack_10) & 0x7fffffff;
            }
            *(undefined1 *)((int)puVar10 + iVar11) = 0;
          }
        }
      }
      if (cStack_19 < '\0') {
        unnamed_function_14769(pppppuStack_24);
      }
    }
  }
code_r0x801e90bb:
  puVar10 = (undefined8 *)(char *)uStack_18;
  if (-1 < (int)uStack_10) {
    puVar10 = &uStack_18;
  }
  dVar3 = unnamed_function_14765(puVar10,0);
code_r0x801e90d6:
  if ((int)uStack_10 < 0) {
    unnamed_function_14769((char *)uStack_18);
  }
  if ((int)uVar12 < 0) {
    unnamed_function_14769(pppppcStack_c);
  }
  return dVar3;
}



/* F1782   WASM index 1782  Address 0x801e910e */

undefined4 unnamed_function_1782(undefined4 *param1,int param2,undefined4 *param3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  
  puVar1 = (undefined4 *)*param1;
  puVar2 = puVar1;
  if (-1 < *(char *)((int)param1 + 0xb)) {
    puVar2 = param1;
  }
  uVar3 = (uint)*(byte *)((int)puVar2 + param2);
  if ((uVar3 - 9 < 0x18) && ((1 << (uVar3 - 9 & 0x1f) & 0x80001fU) != 0)) {
    uVar4 = 1;
  }
  else if (uVar3 == 0xef) {
    uVar5 = (uint)*(char *)((int)param1 + 0xb);
    uVar3 = param1[1];
    if (-1 < (int)uVar5) {
      uVar3 = uVar5;
    }
    if (uVar3 <= param2 + 2U) {
      return 0;
    }
    if (-1 < (int)uVar5) {
      puVar1 = param1;
    }
    if (*(char *)((int)puVar1 + param2 + 1) != -0x45) {
      return 0;
    }
    if (*(char *)((int)puVar1 + param2 + 2U) != -0x41) {
      return 0;
    }
    uVar4 = 3;
  }
  else {
    if (uVar3 != 0xc2) {
      return 0;
    }
    uVar5 = (uint)*(char *)((int)param1 + 0xb);
    uVar3 = param1[1];
    if (-1 < (int)uVar5) {
      uVar3 = uVar5;
    }
    if (uVar3 <= param2 + 1U) {
      return 0;
    }
    if (-1 < (int)uVar5) {
      puVar1 = param1;
    }
    if (*(char *)((int)puVar1 + param2 + 1U) != -0x60) {
      return 0;
    }
    uVar4 = 2;
  }
  *param3 = uVar4;
  return 1;
}



/* F1783   WASM index 1783  Address 0x801e91ea */

void unnamed_function_1783(undefined4 param1)

{
  int *param1_00;
  int iVar1;
  int *piVar2;
  int iVar3;
  
  param1_00 = (int *)iRam001e1a9c;
  iVar3 = iRam001e1a94;
  while (param1_00 != (int *)0x0) {
    iVar1 = *param1_00;
    iRam001e1a94 = iVar3;
    unnamed_function_1784(param1_00 + 5);
    piVar2 = (int *)param1_00[4];
    if ((piVar2 != (int *)0x0) &&
       ((iVar3 = piVar2[2], iVar3 == 0 || (piVar2[2] = iVar3 + -1, iVar3 == 0)))) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
    unnamed_function_14769(param1_00);
    param1_00 = (int *)iVar1;
    iVar3 = iRam001e1a94;
  }
  iRam001e1a94 = 0;
  if (iVar3 != 0) {
    unnamed_function_14769(iVar3);
  }
  return;
}



/* F1784   WASM index 1784  Address 0x801e926e */

void unnamed_function_1784(int *param1)

{
  int *param1_00;
  int iVar1;
  
  param1_00 = (int *)param1[2];
  while (param1_00 != (int *)0x0) {
    iVar1 = *param1_00;
    if (param1_00[5] != 0) {
      param1_00[6] = 0;
      unnamed_function_14769(param1_00[5]);
    }
    if (*(char *)((int)param1_00 + 0x13) < '\0') {
      unnamed_function_14769(param1_00[2]);
    }
    unnamed_function_14769(param1_00);
    param1_00 = (int *)iVar1;
  }
  iVar1 = *param1;
  *param1 = 0;
  if (iVar1 != 0) {
    unnamed_function_14769(iVar1);
  }
  return;
}



/* F1785   WASM index 1785  Address 0x801e92e1 */

void unnamed_function_1785(undefined4 param1)

{
  undefined4 uStack_4;
  
  uStack_4 = 0x1e1aa8;
  unnamed_function_525(&uStack_4,uRam001e1aac);
  return;
}



/* F1786   WASM index 1786  Address 0x801e9314 */

void unnamed_function_1786(undefined4 param1)

{
  unnamed_function_154(0x1e1ab4);
  return;
}



/* F1787   WASM index 1787  Address 0x801e9320 */

void unnamed_function_1787(undefined8 *param1,int param2,undefined8 *param3)

{
  char cVar1;
  ulonglong uVar2;
  undefined4 ****ppppuVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined8 *puVar8;
  uint param7;
  int *piVar9;
  undefined4 uVar10;
  undefined1 uVar11;
  undefined1 uVar12;
  undefined2 uVar13;
  char *pcVar14;
  undefined4 *puVar15;
  undefined8 uStack_a8;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined8 uStack_94;
  ulonglong uStack_8c;
  int iStack_84;
  undefined4 *puStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  int iStack_74;
  undefined8 uStack_70;
  undefined8 uStack_68;
  int iStack_60;
  undefined8 uStack_5c;
  ulonglong uStack_54;
  int iStack_4c;
  undefined8 *puStack_48;
  undefined4 uStack_44;
  uint uStack_40;
  int iStack_3c;
  char *pcStack_34;
  int *piStack_30;
  undefined4 ***pppuStack_2c;
  int *piStack_28;
  undefined8 uStack_24;
  int iStack_1c;
  undefined8 uStack_18;
  int iStack_10;
  undefined8 uStack_8;
  
  iVar4 = CONCAT22(*(char *)(param2 + 0xb) >> 7,(short)*(char *)(param2 + 0xb));
  piVar7 = (int *)(iVar4 + 1);
  if (piVar7 < (int *)0x7fffffef) {
    if (piVar7 < (int *)0xb) {
      uStack_24._0_4_ = CONCAT13((char)piVar7,(undefined3)uStack_24);
      ppppuVar3 = &pppuStack_2c;
    }
    else {
      ppppuVar3 = (undefined4 ****)export::_Znwm(((uint)piVar7 & 0x7ffffff0) + 0x10);
      uStack_24 = CONCAT44(uStack_24._4_4_,((uint)piVar7 & 0x7ffffff0) + 0x80000010);
      pppuStack_2c = ppppuVar3;
      piStack_28 = piVar7;
    }
    if (iVar4 != 0) {
      memory_copy(0,0,iVar4,param2,ppppuVar3);
    }
    *(undefined2 *)((int)ppppuVar3 + iVar4) = 0x23;
    cVar1 = *(char *)((int)param3 + 0xb);
    puVar8 = *(undefined8 **)param3;
    if (-1 < cVar1) {
      puVar8 = param3;
    }
    param7 = *(uint *)((int)param3 + 4);
    if (-1 < cVar1) {
      param7 = CONCAT22(cVar1 >> 7,(short)cVar1);
    }
    iVar4 = ((uint)uStack_24 & 0x7fffffff) - 1;
    uVar11 = (undefined1)iVar4;
    uVar12 = (undefined1)((uint)iVar4 >> 8);
    uVar13 = (undefined2)((uint)iVar4 >> 0x10);
    piVar7 = (int *)(int)uStack_24._3_1_;
    if (-1 < (int)piVar7) {
      uVar11 = 10;
      uVar12 = 0;
      uVar13 = 0;
    }
    piVar9 = piStack_28;
    if (-1 < (int)piVar7) {
      piVar9 = piVar7;
    }
    if ((uint)(CONCAT22(uVar13,CONCAT11(uVar12,uVar11)) - (int)piVar9) < param7) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&pppuStack_2c,CONCAT22(uVar13,CONCAT11(uVar12,uVar11)),
                 (int)piVar9 + (param7 - CONCAT22(uVar13,CONCAT11(uVar12,uVar11))),piVar9,piVar9,0,
                 param7,puVar8);
    }
    else if (param7 != 0) {
      ppppuVar3 = (undefined4 ****)pppuStack_2c;
      if (-1 < (int)piVar7) {
        ppppuVar3 = &pppuStack_2c;
      }
      if (param7 != 0) {
        memory_copy(0,0,param7,puVar8,(int)piVar9 + (int)ppppuVar3);
      }
      piVar9 = (int *)(param7 + (int)piVar9);
      piVar7 = piVar9;
      if (-1 < uStack_24._3_1_) {
        uStack_24 = CONCAT44(uStack_24._4_4_,CONCAT13((char)piVar9,(undefined3)uStack_24)) &
                    0xffffffff7fffffff;
        piVar7 = piStack_28;
      }
      piStack_28 = piVar7;
      *(undefined1 *)((int)piVar9 + (int)ppppuVar3) = 0;
    }
    iStack_10 = (uint)uStack_24;
    uStack_18 = CONCAT44(piStack_28,pppuStack_2c);
    iVar4 = unnamed_function_169(0x1e1ab4,&uStack_18);
    if (iVar4 == 0) {
      puVar5 = (undefined4 *)export::_Znwm(0x3c);
      *puVar5 = 0x179268;
      *(undefined8 *)(puVar5 + 1) = 0;
      *(undefined1 (*) [16])(puVar5 + 3) = ZEXT216(0);
      *(undefined1 (*) [16])(puVar5 + 7) = ZEXT216(0);
      *(undefined1 (*) [16])(puVar5 + 0xb) = ZEXT216(0);
      *(undefined4 **)((int)param1 + 4) = puVar5;
      *(undefined4 **)param1 = puVar5 + 3;
      uStack_8 = CONCAT44(uStack_8._4_4_,0x1e1ab4);
      unnamed_function_1614(&pppuStack_2c,&uStack_8,&uStack_18,&uStack_18,param1);
      pppuStack_2c = *(undefined4 ****)param1;
      piStack_28 = *(int **)((int)param1 + 4);
      if (piStack_28 != (int *)0x0) {
        piStack_28[1] = piStack_28[1] + 1;
      }
      if (iStack_10 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_24,(undefined4)uStack_18,uStack_18._4_4_);
      }
      else {
        iStack_1c = iStack_10;
        uStack_24 = uStack_18;
      }
      unnamed_function_2470(&pcStack_34,param2,0);
      iVar4 = *(int *)((int)param1 + 4);
      uStack_70 = *param1;
      if (iVar4 != 0) {
        *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
      }
      if (*(char *)((int)param3 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_68,*(undefined4 *)param3,*(undefined4 *)((int)param3 + 4));
      }
      else {
        iStack_60 = *(int *)(param3 + 1);
        uStack_68 = *param3;
      }
      uStack_5c = CONCAT44(piStack_28,pppuStack_2c);
      if (piStack_28 != (int *)0x0) {
        piStack_28[1] = piStack_28[1] + 1;
      }
      if (iStack_1c < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_54,(uint)uStack_24,uStack_24._4_4_);
      }
      else {
        iStack_4c = iStack_1c;
        uStack_54 = uStack_24;
      }
      iStack_3c = 0x1794a4;
      uStack_40 = 0x66c;
      puStack_48 = (undefined8 *)export::_Znwm(0x28);
      *puStack_48 = uStack_70;
      uStack_70 = 0;
      if (iStack_60 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (puStack_48 + 1,(undefined4)uStack_68,uStack_68._4_4_);
      }
      else {
        *(int *)(puStack_48 + 2) = iStack_60;
        puStack_48[1] = uStack_68;
      }
      pcVar14 = pcStack_34;
      iVar4 = iStack_4c;
      uVar2 = uStack_54;
      uStack_54 = 0;
      *(ulonglong *)((int)puStack_48 + 0x1c) = uVar2;
      iStack_4c = 0;
      *(int *)((int)puStack_48 + 0x24) = iVar4;
      *(undefined8 *)((int)puStack_48 + 0x14) = uStack_5c;
      uStack_5c = 0;
      if (*pcStack_34 == '\x01') {
        if (pcStack_34[1] == '\0') {
          (**(code **)((ulonglong)uStack_40 * 4))(&puStack_48,pcStack_34 + 4);
        }
      }
      else {
        if (*(int *)(pcStack_34 + 0x1c) == *(int *)(pcStack_34 + 0x20)) {
          uVar6 = unnamed_function_180(pcStack_34 + 0x18,&puStack_48);
          uVar11 = (undefined1)uVar6;
          uVar12 = (undefined1)((uint)uVar6 >> 8);
          uVar13 = (undefined2)((uint)uVar6 >> 0x10);
        }
        else {
          puVar8 = (undefined8 *)(*(int *)(pcStack_34 + 0x18) + *(int *)(pcStack_34 + 0x1c) * 0x10);
          *puVar8 = CONCAT44(uStack_44,puStack_48);
          *(uint *)(puVar8 + 1) = uStack_40;
          *(int *)((int)puVar8 + 0xc) = iStack_3c;
          if (*(int *)(iStack_3c + 4) != 0) {
            uStack_40 = 0;
            iStack_3c = 0x1743cc;
          }
          puVar8 = puVar8 + 2;
          uVar11 = SUB41(puVar8,0);
          uVar12 = (undefined1)((uint)puVar8 >> 8);
          uVar13 = (undefined2)((uint)puVar8 >> 0x10);
        }
        *(int *)(pcVar14 + 0x1c) =
             CONCAT22(uVar13,CONCAT11(uVar12,uVar11)) - *(int *)(pcVar14 + 0x18) >> 4;
      }
      uStack_94._0_4_ = (undefined4 ****)pppuStack_2c;
      uStack_94._4_4_ = piStack_28;
      if (piStack_28 != (int *)0x0) {
        piStack_28[1] = piStack_28[1] + 1;
      }
      if (iStack_1c < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_8c,(uint)uStack_24,uStack_24._4_4_);
      }
      else {
        iStack_84 = iStack_1c;
        uStack_8c = uStack_24;
      }
      ppppuVar3 = (undefined4 ****)uStack_94;
      iStack_74 = 0x17927c;
      uStack_78 = 0x66d;
      puVar5 = (undefined4 *)export::_Znwm(0x14);
      iVar4 = iStack_84;
      uVar2 = uStack_8c;
      uStack_8c = 0;
      *(ulonglong *)(puVar5 + 2) = uVar2;
      iStack_84 = 0;
      puVar5[4] = iVar4;
      *puVar5 = ppppuVar3;
      puVar5[1] = uStack_94._4_4_;
      uStack_94 = 0;
      puStack_80 = puVar5;
      if (*pcStack_34 == '\x01') {
        if (pcStack_34[1] == '\x01') {
          uVar10 = puVar5[2];
          uVar6 = *(undefined4 *)(pcStack_34 + 0xc);
          uVar11 = (undefined1)uVar6;
          uVar12 = (undefined1)((uint)uVar6 >> 8);
          uVar13 = (undefined2)((uint)uVar6 >> 0x10);
          pcVar14 = pcStack_34 + 0xc;
          if (-1 < pcStack_34[0x17]) {
            uVar11 = SUB41(pcVar14,0);
            uVar12 = (undefined1)((uint)pcVar14 >> 8);
            uVar13 = (undefined2)((uint)pcVar14 >> 0x10);
          }
          uStack_9c = CONCAT22(uVar13,CONCAT11(uVar12,uVar11));
          uVar11 = (undefined1)uVar10;
          uVar12 = (undefined1)((uint)uVar10 >> 8);
          uVar13 = (undefined2)((uint)uVar10 >> 0x10);
          puVar15 = puVar5 + 2;
          if (-1 < *(char *)((int)puVar5 + 0x13)) {
            uVar11 = SUB41(puVar15,0);
            uVar12 = (undefined1)((uint)puVar15 >> 8);
            uVar13 = (undefined2)((uint)puVar15 >> 0x10);
          }
          uStack_a0 = CONCAT22(uVar13,CONCAT11(uVar12,uVar11));
          unnamed_function_7048(2,0x13666b,&uStack_a0);
          uStack_a8 = 0;
          uStack_8 = 0;
          unnamed_function_258(puVar5,&uStack_a8);
        }
      }
      else {
        if (*(int *)(pcStack_34 + 0x28) == *(int *)(pcStack_34 + 0x2c)) {
          uVar6 = unnamed_function_180(pcStack_34 + 0x24,&puStack_80);
          uVar11 = (undefined1)uVar6;
          uVar12 = (undefined1)((uint)uVar6 >> 8);
          uVar13 = (undefined2)((uint)uVar6 >> 0x10);
        }
        else {
          puVar8 = (undefined8 *)(*(int *)(pcStack_34 + 0x24) + *(int *)(pcStack_34 + 0x28) * 0x10);
          *puVar8 = CONCAT44(uStack_7c,puVar5);
          *(undefined4 *)(puVar8 + 1) = uStack_78;
          *(int *)((int)puVar8 + 0xc) = iStack_74;
          if (*(int *)(iStack_74 + 4) != 0) {
            uStack_78 = 0;
            iStack_74 = 0x1743cc;
          }
          puVar8 = puVar8 + 2;
          uVar11 = SUB41(puVar8,0);
          uVar12 = (undefined1)((uint)puVar8 >> 8);
          uVar13 = (undefined2)((uint)puVar8 >> 0x10);
        }
        *(int *)(pcStack_34 + 0x28) =
             CONCAT22(uVar13,CONCAT11(uVar12,uVar11)) - *(int *)(pcStack_34 + 0x24) >> 4;
      }
      if (*(uint *)(iStack_74 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_74 + 4) * 4))(puStack_80);
      }
      if (iStack_84 < 0) {
        unnamed_function_14769((undefined4)uStack_8c);
      }
      piVar7 = uStack_94._4_4_;
      if ((uStack_94._4_4_ != (int *)0x0) &&
         (iVar4 = uStack_94._4_4_[1], uStack_94._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_94._4_4_ + 8) * 4))(uStack_94._4_4_);
        iVar4 = piVar7[2];
        if ((iVar4 == 0) || (piVar7[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
        }
      }
      if (*(uint *)(iStack_3c + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_3c + 4) * 4))(puStack_48);
      }
      if (iStack_4c < 0) {
        unnamed_function_14769((undefined4)uStack_54);
      }
      piVar7 = uStack_5c._4_4_;
      if ((uStack_5c._4_4_ != (int *)0x0) &&
         (iVar4 = uStack_5c._4_4_[1], uStack_5c._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_5c._4_4_ + 8) * 4))(uStack_5c._4_4_);
        iVar4 = piVar7[2];
        if ((iVar4 == 0) || (piVar7[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
        }
      }
      if (iStack_60 < 0) {
        unnamed_function_14769((undefined4)uStack_68);
      }
      piVar7 = uStack_70._4_4_;
      if ((uStack_70._4_4_ != (int *)0x0) &&
         (iVar4 = uStack_70._4_4_[1], uStack_70._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_70._4_4_ + 8) * 4))(uStack_70._4_4_);
        iVar4 = piVar7[2];
        if ((iVar4 == 0) || (piVar7[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
        }
      }
      if ((piStack_30 != (int *)0x0) &&
         (iVar4 = piStack_30[1], piStack_30[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_30 + 8) * 4))(piStack_30);
        iVar4 = piStack_30[2];
        if ((iVar4 == 0) || (piStack_30[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_30 + 0x10) * 4))(piStack_30);
        }
      }
      if (iStack_1c < 0) {
        unnamed_function_14769((uint)uStack_24);
      }
      piVar7 = piStack_28;
      if ((piStack_28 != (int *)0x0) &&
         (iVar4 = piStack_28[1], piStack_28[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_28 + 8) * 4))(piStack_28);
        iVar4 = piVar7[2];
        if ((iVar4 == 0) || (piVar7[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
        }
      }
    }
    else {
      *(undefined4 *)param1 = *(undefined4 *)(iVar4 + 0x14);
      iVar4 = *(int *)(iVar4 + 0x18);
      *(int *)((int)param1 + 4) = iVar4;
      if (iVar4 != 0) {
        *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
      }
    }
    if (iStack_10 < 0) {
      unnamed_function_14769((undefined4)uStack_18);
    }
    return;
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F1788   WASM index 1788  Address 0x801e9c51 */

void unnamed_function_1788(int *param1,int *param2)

{
  byte bVar1;
  char cVar2;
  ulonglong uVar3;
  uint *puVar4;
  undefined4 in_register_20000014;
  double param2_00;
  undefined8 uVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  double *pdVar9;
  int iVar10;
  int *piVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  longlong *plVar14;
  undefined4 uVar15;
  uint uVar16;
  longlong *plVar17;
  int *piVar18;
  int param1_00;
  undefined8 *puVar19;
  undefined8 *puVar20;
  uint uVar21;
  uint *puVar22;
  int *piVar23;
  undefined4 *puVar24;
  ulonglong *puVar25;
  ulonglong *puVar26;
  int iVar27;
  undefined8 uStack_c8;
  undefined4 *puStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  int iStack_b4;
  undefined4 *puStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  int iStack_a4;
  undefined8 uStack_a0;
  int iStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined4 *puStack_80;
  int *piStack_7c;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined4 *apuStack_60 [2];
  undefined8 uStack_58;
  undefined8 uStack_50;
  int iStack_48;
  undefined8 uStack_40;
  int iStack_38;
  int iStack_34;
  undefined4 *puStack_30;
  int *piStack_2c;
  uint uStack_28;
  uint *puStack_24;
  int *piStack_1c;
  int *piStack_18;
  undefined8 uStack_14;
  int iStack_c;
  int *piStack_8;
  int *piStack_4;
  
  uVar16 = 0;
  puVar13 = (undefined4 *)*param1;
  if (*param2 == 0) {
    uStack_90 = 0;
    uStack_58 = 0;
    unnamed_function_258(puVar13,&uStack_90);
    return;
  }
  iVar6 = unnamed_function_1791(param2,puVar13 + 2,1);
  if (iVar6 != 0) {
    puVar24 = (undefined4 *)(*param2 + 0xc);
    param2_00 = (double)CONCAT44(in_register_20000014,puVar24);
    unnamed_function_2465(&puStack_30,puVar24,iVar6);
    if (puStack_30 == (undefined4 *)0x0) {
      iVar6 = unnamed_function_2521();
    }
    else {
      if (*(char *)(puStack_30 + 9) == '\x04') {
        piVar8 = (int *)puStack_30[7];
        if (piVar8 == (int *)0x0) {
          piVar8 = (int *)0x1786ec;
        }
        if (piVar8[1] != 0) {
          iVar6 = piVar8[1] * 0x30;
          piVar8 = (int *)*piVar8;
          do {
            plVar17 = (longlong *)*piVar8;
            iVar10 = (int)*(char *)((int)plVar17 + 0xb);
            iVar7 = *(int *)((int)plVar17 + 4);
            if (-1 < iVar10) {
              iVar7 = iVar10;
            }
            if (iVar7 == 0xb) {
              plVar14 = *(longlong **)plVar17;
              if (-1 < iVar10) {
                plVar14 = plVar17;
              }
              if (*plVar14 == 0x6e6f706d6f435f6d &&
                  *(longlong *)((int)plVar14 + 3) == 0x746e656e6f706d6f) {
                iVar6 = unnamed_function_2524(piVar8 + 2);
                goto code_r0x801e9e30;
              }
            }
            piVar8 = piVar8 + 0xc;
            iVar6 = iVar6 + -0x30;
          } while (iVar6 != 0);
        }
      }
      uVar15 = unnamed_function_2521();
      iVar6 = unnamed_function_2524(uVar15);
    }
code_r0x801e9e30:
    do {
      bVar1 = *(byte *)(iVar6 + 0x24);
      if (bVar1 == 5) {
        if (*(int *)(iVar6 + 0x20) == 0) {
          uVar21 = 0;
        }
        else {
          uVar21 = *(uint *)(*(int *)(iVar6 + 0x20) + 4);
        }
      }
      else if (bVar1 < 6) {
        uVar21 = 0;
        if ((bVar1 == 2) && (iVar7 = *(int *)(iVar6 + 0x14), uVar21 = 0, iVar7 != 0)) {
          uVar21 = *(uint *)(iVar7 + 4);
          if (-1 < *(char *)(iVar7 + 0xb)) {
            uVar21 = (int)*(char *)(iVar7 + 0xb);
          }
        }
      }
      else {
        if (*(int *)(iVar6 + 0x18) == 0) {
          uVar21 = 0;
        }
        else {
          uVar21 = *(uint *)(*(int *)(iVar6 + 0x18) + 8) & 0x7fffffff;
        }
        uVar21 = uVar21 >> (*(byte *)((char)bVar1 + 0x1794ae) & 0x1f);
      }
      if (uVar21 <= uVar16) {
        piVar8 = (int *)0x0;
        goto code_r0x801ea09d;
      }
      uVar15 = *puVar24;
      if (((bVar1 == 5) && (piVar8 = *(int **)(iVar6 + 0x20), piVar8 != (int *)0x0)) &&
         (uVar16 < (uint)piVar8[1])) {
        iVar7 = *piVar8 + uVar16 * 0x28;
      }
      else {
        iVar7 = unnamed_function_2521();
      }
      if (*(char *)(iVar7 + 0x24) == '\x04') {
        piVar8 = *(int **)(iVar7 + 0x1c);
        if (piVar8 == (int *)0x0) {
          piVar8 = (int *)0x1786ec;
        }
        if (piVar8[1] != 0) {
          iVar7 = piVar8[1] * 0x30;
          piVar8 = (int *)*piVar8;
          do {
            piVar18 = (int *)*piVar8;
            iVar27 = (int)*(char *)((int)piVar18 + 0xb);
            iVar10 = piVar18[1];
            if (-1 < iVar27) {
              iVar10 = iVar27;
            }
            if (iVar10 == 6) {
              piVar23 = (int *)*piVar18;
              if (-1 < iVar27) {
                piVar23 = piVar18;
              }
              if (*piVar23 == 0x6f636573 && (short)piVar23[1] == 0x646e) {
                piVar8 = piVar8 + 2;
                goto code_r0x801e9faa;
              }
            }
            piVar8 = piVar8 + 0xc;
            iVar7 = iVar7 + -0x30;
          } while (iVar7 != 0);
        }
      }
      piVar8 = (int *)unnamed_function_2521();
code_r0x801e9faa:
      param2_00 = *(double *)(piVar8 + 3);
      iVar7 = unnamed_function_1653(uVar15,param2_00);
      if ((iVar7 != 0) && (*(int *)(iVar7 + 0xc) == 4)) goto code_r0x801e9fbf;
      uVar16 = uVar16 + 1;
    } while( true );
  }
  apuStack_60[0] = (undefined4 *)puVar13[2];
  if (-1 < *(char *)((int)puVar13 + 0x13)) {
    apuStack_60[0] = puVar13 + 2;
  }
  unnamed_function_7048(2,0x145f4a,apuStack_60);
  piStack_18 = (int *)export::_Znwm(0x3c);
  *(undefined1 (*) [16])(piStack_18 + 0xb) = ZEXT816(0);
  *(undefined1 (*) [16])(piStack_18 + 7) = ZEXT816(0);
  *(undefined1 (*) [16])(piStack_18 + 3) = ZEXT816(0);
  *piStack_18 = 0x179268;
  piStack_18[1] = 0;
  piStack_18[2] = 0;
  uStack_58 = 0;
  piStack_1c = piStack_18 + 3;
  uStack_68 = 0;
  unnamed_function_258(&piStack_1c,&uStack_68);
  goto code_r0x801eb00a;
code_r0x801e9fbf:
  param2_00 = (double)CONCAT44((int)((ulonglong)param2_00 >> 0x20),puVar24);
  unnamed_function_2465(&uStack_58,puVar24,iVar7);
  iStack_38 = 0;
  uStack_40 = 0;
  piVar8 = uStack_58._4_4_;
  if ((int)uStack_58 == 0) {
code_r0x801ea09d:
    iStack_38 = 0;
    uStack_40 = 0;
    iVar6 = unnamed_function_2521();
  }
  else {
    if (*(char *)((int)uStack_58 + 0x24) == '\x04') {
      piVar18 = *(int **)((int)uStack_58 + 0x1c);
      if (piVar18 == (int *)0x0) {
        piVar18 = (int *)0x1786ec;
      }
      if (piVar18[1] != 0) {
        iVar6 = piVar18[1] * 0x30;
        piVar18 = (int *)*piVar18;
        do {
          plVar17 = (longlong *)*piVar18;
          iVar10 = (int)*(char *)((int)plVar17 + 0xb);
          iVar7 = *(int *)((int)plVar17 + 4);
          if (-1 < iVar10) {
            iVar7 = iVar10;
          }
          if (iVar7 == 10) {
            plVar14 = *(longlong **)plVar17;
            if (-1 < iVar10) {
              plVar14 = plVar17;
            }
            if (*plVar14 == 0x72646c6968435f6d && (short)plVar14[1] == 0x6e65) {
              piVar18 = piVar18 + 2;
              goto code_r0x801ea08c;
            }
          }
          piVar18 = piVar18 + 0xc;
          iVar6 = iVar6 + -0x30;
        } while (iVar6 != 0);
      }
    }
    piVar18 = (int *)unnamed_function_2521();
code_r0x801ea08c:
    iVar6 = unnamed_function_2524(piVar18);
  }
  uVar16 = 0;
  while( true ) {
    bVar1 = *(byte *)(iVar6 + 0x24);
    if (bVar1 == 5) {
      if (*(int *)(iVar6 + 0x20) == 0) {
        uVar21 = 0;
      }
      else {
        uVar21 = *(uint *)(*(int *)(iVar6 + 0x20) + 4);
      }
    }
    else if (bVar1 < 6) {
      uVar21 = 0;
      if ((bVar1 == 2) && (iVar7 = *(int *)(iVar6 + 0x14), uVar21 = 0, iVar7 != 0)) {
        uVar21 = *(uint *)(iVar7 + 4);
        if (-1 < *(char *)(iVar7 + 0xb)) {
          uVar21 = (int)*(char *)(iVar7 + 0xb);
        }
      }
    }
    else {
      if (*(int *)(iVar6 + 0x18) == 0) {
        uVar21 = 0;
      }
      else {
        uVar21 = *(uint *)(*(int *)(iVar6 + 0x18) + 8) & 0x7fffffff;
      }
      uVar21 = uVar21 >> (*(byte *)((char)bVar1 + 0x1794ae) & 0x1f);
    }
    if (uVar21 <= uVar16) break;
    uVar15 = *puVar24;
    if (((bVar1 == 5) && (piVar18 = *(int **)(iVar6 + 0x20), piVar18 != (int *)0x0)) &&
       (uVar16 < (uint)piVar18[1])) {
      iVar7 = *piVar18 + uVar16 * 0x28;
    }
    else {
      iVar7 = unnamed_function_2521();
    }
    param2_00 = *(double *)(iVar7 + 0xc);
    iVar7 = unnamed_function_1653(uVar15,param2_00);
    if (iVar7 == 0) {
      uStack_14 = 0;
    }
    else {
      param2_00 = (double)CONCAT44((int)((ulonglong)param2_00 >> 0x20),puVar24);
      unnamed_function_2465(&uStack_14,puVar24,iVar7);
      if ((int)uStack_14 != 0) {
        if (*(char *)((int)uStack_14 + 0x24) == '\x04') {
          piVar18 = *(int **)((int)uStack_14 + 0x1c);
          if (piVar18 == (int *)0x0) {
            piVar18 = (int *)0x1786ec;
          }
          if (piVar18[1] != 0) {
            iVar7 = piVar18[1] * 0x30;
            piVar18 = (int *)*piVar18;
            do {
              plVar17 = (longlong *)*piVar18;
              iVar27 = (int)*(char *)((int)plVar17 + 0xb);
              iVar10 = *(int *)((int)plVar17 + 4);
              if (-1 < iVar27) {
                iVar10 = iVar27;
              }
              if (iVar10 == 0xc) {
                plVar14 = *(longlong **)plVar17;
                if (-1 < iVar27) {
                  plVar14 = plVar17;
                }
                if (*plVar14 == 0x624f656d61475f6d && (int)plVar14[1] == 0x7463656a) {
                  pdVar9 = (double *)(piVar18 + 2);
                  goto code_r0x801ea247;
                }
              }
              piVar18 = piVar18 + 0xc;
              iVar7 = iVar7 + -0x30;
            } while (iVar7 != 0);
          }
        }
        pdVar9 = (double *)unnamed_function_2521();
code_r0x801ea247:
        cVar2 = *(char *)((int)pdVar9 + 0x24);
        if (cVar2 != '\0') {
          if (cVar2 == '\x01') {
            if (0.0 < *pdVar9 || *pdVar9 < 0.0) {
code_r0x801eac35:
              uVar15 = *puVar24;
              if (*(char *)((int)uStack_14 + 0x24) == '\x04') {
                puVar12 = *(undefined4 **)((int)uStack_14 + 0x1c);
                if (puVar12 == (undefined4 *)0x0) {
                  puVar12 = (undefined4 *)0x1786ec;
                }
                if (puVar12[1] != 0) {
                  iVar7 = puVar12[1] * 0x30;
                  puVar12 = (undefined4 *)*puVar12;
                  do {
                    puVar25 = (ulonglong *)*puVar12;
                    iVar27 = (int)*(char *)((int)puVar25 + 0xb);
                    iVar10 = *(int *)((int)puVar25 + 4);
                    if (-1 < iVar27) {
                      iVar10 = iVar27;
                    }
                    if (iVar10 == 0xc) {
                      puVar26 = *(ulonglong **)puVar25;
                      if (-1 < iVar27) {
                        puVar26 = puVar25;
                      }
                      if (CONCAT44((int)((*puVar26 ^ 0x624f656d61475f6d) >> 0x20),
                                   (uint)(*puVar26 ^ 0x624f656d61475f6d) |
                                   (uint)puVar26[1] ^ 0x7463656a) == 0) {
                        puVar12 = puVar12 + 2;
                        goto code_r0x801eace3;
                      }
                    }
                    puVar12 = puVar12 + 0xc;
                    iVar7 = iVar7 + -0x30;
                  } while (iVar7 != 0);
                }
              }
              puVar12 = (undefined4 *)unnamed_function_2521();
code_r0x801eace3:
              param2_00 = *(double *)(puVar12 + 3);
              iVar7 = unnamed_function_1653(uVar15,param2_00);
              if (iVar7 != 0) {
                param2_00 = (double)CONCAT44((int)((ulonglong)param2_00 >> 0x20),puVar24);
                unnamed_function_2465(&piStack_8,puVar24,iVar7);
                if (piStack_8 != (int *)0x0) {
                  if ((char)piStack_8[9] == '\x04') {
                    piVar18 = (int *)piStack_8[7];
                    if (piVar18 == (int *)0x0) {
                      piVar18 = (int *)0x1786ec;
                    }
                    if (piVar18[1] != 0) {
                      iVar7 = piVar18[1] * 0x30;
                      piVar18 = (int *)*piVar18;
                      do {
                        piVar23 = (int *)*piVar18;
                        iVar27 = (int)*(char *)((int)piVar23 + 0xb);
                        iVar10 = piVar23[1];
                        if (-1 < iVar27) {
                          iVar10 = iVar27;
                        }
                        if (iVar10 == 6) {
                          piVar11 = (int *)*piVar23;
                          if (-1 < iVar27) {
                            piVar11 = piVar23;
                          }
                          if (*piVar11 == 0x614e5f6d && (short)piVar11[1] == 0x656d) {
                            pdVar9 = (double *)(piVar18 + 2);
                            goto code_r0x801eadab;
                          }
                        }
                        piVar18 = piVar18 + 0xc;
                        iVar7 = iVar7 + -0x30;
                      } while (iVar7 != 0);
                    }
                  }
                  pdVar9 = (double *)unnamed_function_2521();
code_r0x801eadab:
                  cVar2 = *(char *)((int)pdVar9 + 0x24);
                  if (cVar2 != '\0') {
                    if (cVar2 == '\x01') {
                      if (0.0 < *pdVar9 || *pdVar9 < 0.0) {
code_r0x801eae00:
                        if ((char)piStack_8[9] == '\x04') {
                          piVar18 = (int *)piStack_8[7];
                          if (piVar18 == (int *)0x0) {
                            piVar18 = (int *)0x1786ec;
                          }
                          if (piVar18[1] != 0) {
                            iVar7 = piVar18[1] * 0x30;
                            piVar18 = (int *)*piVar18;
                            do {
                              piVar23 = (int *)*piVar18;
                              iVar27 = (int)*(char *)((int)piVar23 + 0xb);
                              iVar10 = piVar23[1];
                              if (-1 < iVar27) {
                                iVar10 = iVar27;
                              }
                              if (iVar10 == 6) {
                                piVar11 = (int *)*piVar23;
                                if (-1 < iVar27) {
                                  piVar11 = piVar23;
                                }
                                if (*piVar11 == 0x614e5f6d && (short)piVar11[1] == 0x656d) {
                                  piVar18 = piVar18 + 2;
                                  goto code_r0x801eae9d;
                                }
                              }
                              piVar18 = piVar18 + 0xc;
                              iVar7 = iVar7 + -0x30;
                            } while (iVar7 != 0);
                          }
                        }
                        piVar18 = (int *)unnamed_function_2521();
code_r0x801eae9d:
                        puVar19 = (undefined8 *)piVar18[5];
                        piStack_1c = (int *)((int)uStack_40 + uStack_40._4_4_ * 0xc);
                        if (puVar19 == (undefined8 *)0x0) {
                          puVar19 = (undefined8 *)0x1786f8;
                        }
                        uStack_50 = CONCAT44(uStack_50._4_4_,&uStack_40);
                        uStack_58 = CONCAT44(puVar19,&piStack_1c);
                        if (uStack_40._4_4_ == iStack_38) {
                          unnamed_function_174(&uStack_58);
                        }
                        else {
                          if (*(char *)((int)puVar19 + 0xb) < '\0') {
                            param2_00 = (double)CONCAT44((int)((ulonglong)param2_00 >> 0x20),
                                                         *(undefined4 *)puVar19);
                            export::
                            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                                      (piStack_1c,*(undefined4 *)puVar19,
                                       *(undefined4 *)((int)puVar19 + 4));
                          }
                          else {
                            piStack_1c[2] = *(int *)(puVar19 + 1);
                            *(undefined8 *)piStack_1c = *puVar19;
                          }
                          piStack_1c = piStack_1c + 3;
                        }
                        uStack_40 = CONCAT44(((int)piStack_1c - (int)uStack_40) / 0xc,(int)uStack_40
                                            );
                      }
                    }
                    else {
                      if (cVar2 != '\x02') goto code_r0x801eae00;
                      iVar7 = *(int *)((int)pdVar9 + 0x14);
                      if (iVar7 != 0) {
                        iVar10 = *(int *)(iVar7 + 4);
                        if (-1 < *(char *)(iVar7 + 0xb)) {
                          iVar10 = (int)*(char *)(iVar7 + 0xb);
                        }
                        if (iVar10 != 0) goto code_r0x801eae00;
                      }
                    }
                  }
                }
                piVar18 = piStack_4;
                if ((piStack_4 != (int *)0x0) &&
                   (iVar7 = piStack_4[1], piStack_4[1] = iVar7 + -1, iVar7 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
                  iVar7 = piVar18[2];
                  if ((iVar7 == 0) || (piVar18[2] = iVar7 + -1, iVar7 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(piVar18);
                  }
                }
              }
            }
          }
          else {
            if (cVar2 != '\x02') goto code_r0x801eac35;
            iVar7 = *(int *)((int)pdVar9 + 0x14);
            if (iVar7 != 0) {
              iVar10 = *(int *)(iVar7 + 4);
              if (-1 < *(char *)(iVar7 + 0xb)) {
                iVar10 = (int)*(char *)(iVar7 + 0xb);
              }
              if (iVar10 != 0) goto code_r0x801eac35;
            }
          }
        }
      }
    }
    piVar18 = uStack_14._4_4_;
    if ((uStack_14._4_4_ != (int *)0x0) &&
       (iVar7 = uStack_14._4_4_[1], uStack_14._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_14._4_4_ + 8) * 4))(uStack_14._4_4_);
      iVar7 = piVar18[2];
      if ((iVar7 == 0) || (piVar18[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(piVar18);
      }
    }
    uVar16 = uVar16 + 1;
  }
  if ((piVar8 != (int *)0x0) && (iVar6 = piVar8[1], piVar8[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
    iVar6 = piVar8[2];
    if ((iVar6 == 0) || (piVar8[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
    }
  }
  piVar8 = piStack_2c;
  if ((piStack_2c != (int *)0x0) && (iVar6 = piStack_2c[1], piStack_2c[1] = iVar6 + -1, iVar6 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
    iVar6 = piVar8[2];
    if ((iVar6 == 0) || (piVar8[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
    }
  }
  uVar15 = (undefined4)((ulonglong)param2_00 >> 0x20);
  iStack_c = 0;
  uStack_14 = 0;
  if (uStack_40._4_4_ != 0) {
    iVar7 = uStack_40._4_4_ * 0xc;
    iVar6 = (int)uStack_40;
    do {
      param2_00 = (double)CONCAT44((int)((ulonglong)param2_00 >> 0x20),iVar6);
      iVar10 = unnamed_function_1791(param2,iVar6,0x31);
      if ((iVar10 != 0) && (iVar27 = unnamed_function_2514(iVar10), iVar27 != 0)) {
        param2_00 = (double)CONCAT44((int)((ulonglong)param2_00 >> 0x20),iVar10);
        unnamed_function_2515(&uStack_58,iVar10);
        if (uStack_14._4_4_ == (int *)iStack_c) {
          param2_00 = (double)CONCAT44((int)((ulonglong)param2_00 >> 0x20),&uStack_58);
          puVar19 = (undefined8 *)unnamed_function_346(&uStack_14,&uStack_58);
        }
        else {
          puVar19 = (undefined8 *)((int)uStack_14 + (int)uStack_14._4_4_ * 8);
          *puVar19 = uStack_58;
          uStack_58 = 0;
          puVar19 = puVar19 + 1;
        }
        uStack_14 = CONCAT44((int)puVar19 - (int)uStack_14 >> 3,(int)uStack_14);
        piVar8 = uStack_58._4_4_;
        if ((uStack_58._4_4_ != (int *)0x0) &&
           (iVar10 = uStack_58._4_4_[1], uStack_58._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_58._4_4_ + 8) * 4))(uStack_58._4_4_);
          iVar10 = piVar8[2];
          if ((iVar10 == 0) || (piVar8[2] = iVar10 + -1, iVar10 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
          }
        }
      }
      uVar15 = (undefined4)((ulonglong)param2_00 >> 0x20);
      iVar6 = iVar6 + 0xc;
      iVar7 = iVar7 + -0xc;
    } while (iVar7 != 0);
  }
  piVar8 = (int *)export::_Znwm(0x40);
  *piVar8 = 0x179294;
  piVar8[1] = 0;
  piVar8[2] = 0;
  *(undefined1 (*) [16])(piVar8 + 3) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar8 + 7) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar8 + 0xb) = ZEXT816(0);
  piVar8[0xf] = 0;
  piStack_8 = piVar8 + 3;
  piStack_4 = piVar8;
  unnamed_function_6982(&piStack_1c,&uStack_14);
  iVar6 = *param2;
  piVar18 = (int *)param2[1];
  if (piVar18 != (int *)0x0) {
    piVar18[1] = piVar18[1] + 1;
  }
  uVar16 = uStack_40._4_4_;
  if (uStack_40._4_4_ == 0) {
    iVar10 = 0;
    iVar7 = 0;
  }
  else {
    if (0x15555555 < uStack_40._4_4_) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    iVar27 = (int)uStack_40;
    param1_00 = uStack_40._4_4_ * 0xc;
    iVar10 = export::_Znwm(param1_00);
    iVar7 = 0;
    do {
      puVar19 = (undefined8 *)(iVar7 + iVar10);
      puVar20 = (undefined8 *)(iVar7 + iVar27);
      if (*(char *)((int)puVar20 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (puVar19,*(undefined4 *)puVar20,*(undefined4 *)((int)puVar20 + 4));
      }
      else {
        *(undefined4 *)(puVar19 + 1) = *(undefined4 *)(puVar20 + 1);
        *puVar19 = *puVar20;
      }
      iVar7 = iVar7 + 0xc;
    } while (param1_00 != iVar7);
    iVar7 = iVar7 / 0xc;
  }
  piVar8[1] = piVar8[1] + 1;
  uStack_50 = 0x1794380000066e;
  piVar11 = (int *)export::_Znwm(0x1c);
  piVar23 = piStack_1c;
  piVar11[1] = (int)piVar18;
  *piVar11 = iVar6;
  if (piVar18 != (int *)0x0) {
    piVar18[1] = piVar18[1] + 1;
  }
  piVar11[6] = (int)piVar8;
  piVar11[5] = (int)(piVar8 + 3);
  piVar11[4] = uVar16;
  piVar11[3] = iVar7;
  piVar11[2] = iVar10;
  uStack_58 = CONCAT44(uStack_58._4_4_,piVar11);
  if ((char)*piStack_1c == '\x01') {
    if (*(char *)((int)piStack_1c + 1) == '\0') {
      uVar5 = CONCAT44(uVar15,(char *)((int)piStack_1c + 2));
      (**(code **)((uStack_50 & 0xffffffff) * 4))(&uStack_58,uVar5);
      uVar15 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
  }
  else {
    if (piStack_1c[5] == piStack_1c[6]) {
      puVar19 = (undefined8 *)unnamed_function_180(piStack_1c + 4,&uStack_58);
    }
    else {
      puVar19 = (undefined8 *)(piStack_1c[4] + piStack_1c[5] * 0x10);
      *puVar19 = uStack_58;
      *(undefined4 *)(puVar19 + 1) = (undefined4)uStack_50;
      *(int *)((int)puVar19 + 0xc) = uStack_50._4_4_;
      if (*(int *)(uStack_50._4_4_ + 4) != 0) {
        uStack_50 = 0x1743cc00000000;
      }
      puVar19 = puVar19 + 2;
    }
    piVar23[5] = (int)puVar19 - piVar23[4] >> 4;
  }
  if (*(uint *)(uStack_50._4_4_ + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(uStack_50._4_4_ + 4) * 4))((int)uStack_58);
  }
  if ((piVar18 != (int *)0x0) && (iVar6 = piVar18[1], piVar18[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar18 + 8) * 4))(piVar18);
    iVar6 = piVar18[2];
    if ((iVar6 == 0) || (piVar18[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(piVar18);
    }
  }
  if ((piStack_18 != (int *)0x0) && (iVar6 = piStack_18[1], piStack_18[1] = iVar6 + -1, iVar6 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_18 + 8) * 4))(piStack_18);
    iVar6 = piStack_18[2];
    if ((iVar6 == 0) || (piStack_18[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_18 + 0x10) * 4))(piStack_18);
    }
  }
  puStack_24 = (uint *)0x179484;
  uStack_28 = 0x66f;
  piVar18 = (int *)export::_Znwm(0x3c);
  puVar4 = puStack_24;
  uVar16 = uStack_28;
  piVar8 = piStack_2c;
  *(undefined1 (*) [16])(piVar18 + 0xb) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar18 + 7) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar18 + 3) = ZEXT816(0);
  piVar18[1] = 1;
  piVar18[2] = 0;
  *piVar18 = 0x179268;
  piVar23 = piVar18 + 3;
  puVar24 = puStack_30;
  piStack_1c = piVar23;
  piStack_18 = piVar18;
  if (*puStack_24 != 0) {
    puVar24 = (undefined4 *)(**(code **)((ulonglong)*puStack_24 * 4))(puStack_30);
  }
  iStack_a4 = 0x179448;
  uStack_a8 = 0x678;
  puVar12 = (undefined4 *)export::_Znwm(0x18);
  piVar11 = piStack_8;
  puVar12[3] = piVar8;
  puVar12[2] = puVar24;
  puVar12[1] = piVar18;
  *puVar12 = piVar23;
  puVar12[5] = puVar4;
  puVar12[4] = uVar16;
  uVar21 = puVar4[1];
  puStack_b0 = puVar12;
  if ((char)*piStack_8 == '\x01') {
    if (*(char *)((int)piStack_8 + 1) == '\0') {
      (**(code **)((ulonglong)uVar16 * 4))(&uStack_a0,CONCAT44(uVar15,puVar12 + 2),piStack_8 + 1);
      uStack_c8 = uStack_a0;
      unnamed_function_258(puVar12,&uStack_c8);
    }
  }
  else {
    if (piStack_8[8] == piStack_8[9]) {
      puVar19 = (undefined8 *)unnamed_function_180(piStack_8 + 7,&puStack_b0);
    }
    else {
      puVar19 = (undefined8 *)(piStack_8[7] + piStack_8[8] * 0x10);
      *puVar19 = CONCAT44(uStack_ac,puVar12);
      *(undefined4 *)(puVar19 + 1) = uStack_a8;
      *(int *)((int)puVar19 + 0xc) = iStack_a4;
      if (*(int *)(iStack_a4 + 4) != 0) {
        uStack_a8 = 0;
        iStack_a4 = 0x1743cc;
      }
      puVar19 = puVar19 + 2;
    }
    piVar11[8] = (int)puVar19 - piVar11[7] >> 4;
  }
  if (*(uint *)(iStack_a4 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_a4 + 4) * 4))(puStack_b0);
  }
  puVar22 = (uint *)0x1743cc;
  if (uVar21 == 0) {
    puVar22 = puVar4;
  }
  if (puVar22[1] != 0) {
    (**(code **)((ulonglong)puVar22[1] * 4))(puVar24);
  }
  piVar18[1] = piVar18[1] + 1;
  iVar6 = 0x179458;
  iStack_b4 = 0x179458;
  uStack_b8 = 0x679;
  puVar24 = (undefined4 *)export::_Znwm(8);
  piVar8 = piStack_8;
  puVar24[1] = piVar18;
  *puVar24 = piVar23;
  puStack_c0 = puVar24;
  if ((char)*piStack_8 == '\x01') {
    if (*(char *)((int)piStack_8 + 1) == '\x01') {
      if (*(char *)((int)piStack_8 + 0x1b) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_a0,piStack_8[4],piStack_8[5]);
      }
      else {
        iStack_98 = piStack_8[6];
        uStack_a0 = *(undefined8 *)(piStack_8 + 4);
      }
      unnamed_function_275(puVar24,&uStack_a0);
      if (iStack_98 < 0) {
        unnamed_function_14769((undefined4)uStack_a0);
      }
    }
  }
  else {
    if (piStack_8[0xb] == piStack_8[0xc]) {
      puVar19 = (undefined8 *)unnamed_function_180(piStack_8 + 10,&puStack_c0);
    }
    else {
      puVar19 = (undefined8 *)(piStack_8[10] + piStack_8[0xb] * 0x10);
      *(undefined4 *)((int)puVar19 + 0xc) = 0x179458;
      *puVar19 = CONCAT44(uStack_bc,puVar24);
      *(undefined4 *)(puVar19 + 1) = 0x679;
      iStack_b4 = 0x1743cc;
      uStack_b8 = 0;
      puVar19 = puVar19 + 2;
    }
    piVar8[0xb] = (int)puVar19 - piVar8[10] >> 4;
    iVar6 = iStack_b4;
  }
  if (*(uint *)(iVar6 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar6 + 4) * 4))(puStack_c0);
  }
  if (puStack_24[1] != 0) {
    (**(code **)((ulonglong)puStack_24[1] * 4))(puStack_30);
  }
  piVar8 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar6 = piStack_4[1], piStack_4[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar6 = piVar8[2];
    if ((iVar6 == 0) || (piVar8[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
    }
  }
  iVar6 = (int)uStack_14;
  if ((int)uStack_14 != 0) {
    iVar7 = (int)uStack_14;
    if (uStack_14._4_4_ != (int *)0x0) {
      iVar10 = (int)uStack_14 + -4;
      iVar7 = (int)uStack_14._4_4_ << 3;
      do {
        piVar8 = *(int **)(iVar7 + iVar10);
        if ((piVar8 != (int *)0x0) && (iVar27 = piVar8[1], piVar8[1] = iVar27 + -1, iVar27 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
          iVar27 = piVar8[2];
          if ((iVar27 == 0) || (piVar8[2] = iVar27 + -1, iVar27 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
          }
        }
        iVar7 = iVar7 + -8;
      } while (iVar7 != 0);
      iVar7 = (int)uStack_14;
    }
    uStack_14 = CONCAT44(iVar6 - iVar7 >> 3,(int)uStack_14);
    unnamed_function_14769(iVar7);
  }
  iVar6 = (int)uStack_40;
  if ((int)uStack_40 != 0) {
    iVar7 = (int)uStack_40;
    if (uStack_40._4_4_ != 0) {
      iVar7 = uStack_40._4_4_ * 0xc;
      do {
        iVar10 = iVar7 + iVar6;
        if (*(char *)(iVar10 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar10 + -0xc));
        }
        iVar7 = iVar7 + -0xc;
      } while (iVar7 != 0);
      iVar7 = (int)uStack_40;
    }
    uStack_40 = CONCAT44((iVar6 - iVar7) / 0xc,(int)uStack_40);
    unnamed_function_14769(iVar7);
  }
code_r0x801eb00a:
  uVar15 = *puVar13;
  iVar6 = puVar13[1];
  if (iVar6 != 0) {
    *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
  }
  puStack_24 = (uint *)0x179494;
  uStack_28 = 0x670;
  puStack_30 = (undefined4 *)export::_Znwm(8);
  piVar8 = piStack_1c;
  puStack_30[1] = iVar6;
  *puStack_30 = uVar15;
  if ((char)*piStack_1c == '\x01') {
    if (*(char *)((int)piStack_1c + 1) == '\0') {
      iVar6 = piStack_1c[2];
      uStack_70 = *(undefined8 *)(piStack_1c + 1);
      if (iVar6 != 0) {
        *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
      }
      uStack_58 = uStack_70;
      unnamed_function_258(puStack_30,&uStack_70);
    }
  }
  else {
    if (piStack_1c[7] == piStack_1c[8]) {
      puVar19 = (undefined8 *)unnamed_function_180(piStack_1c + 6,&puStack_30);
    }
    else {
      puVar19 = (undefined8 *)(piStack_1c[6] + piStack_1c[7] * 0x10);
      *puVar19 = CONCAT44(piStack_2c,puStack_30);
      *(uint *)(puVar19 + 1) = uStack_28;
      *(uint **)((int)puVar19 + 0xc) = puStack_24;
      if (*(int *)((int)puStack_24 + 4) != 0) {
        uStack_28 = 0;
        puStack_24 = (uint *)0x1743cc;
      }
      puVar19 = puVar19 + 2;
    }
    piVar8[7] = (int)puVar19 - piVar8[6] >> 4;
  }
  uStack_58._0_4_ = puVar13[5];
  uStack_58._4_4_ = (int *)puVar13[6];
  if (uStack_58._4_4_ != (int *)0x0) {
    *(int *)((int)uStack_58._4_4_ + 4) = *(int *)((int)uStack_58._4_4_ + 4) + 1;
  }
  if (*(char *)((int)puVar13 + 0x27) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_50,puVar13[7],puVar13[8]);
  }
  else {
    iStack_48 = puVar13[9];
    uStack_50 = *(ulonglong *)(puVar13 + 7);
  }
  iVar6 = (int)uStack_58._4_4_;
  uVar15 = (int)uStack_58;
  iVar10 = 0x17927c;
  iStack_34 = 0x17927c;
  iStack_38 = 0x66d;
  puVar13 = (undefined4 *)export::_Znwm(0x14);
  piVar8 = piStack_1c;
  iVar7 = iStack_48;
  uVar3 = uStack_50;
  uStack_50 = 0;
  *(ulonglong *)(puVar13 + 2) = uVar3;
  iStack_48 = 0;
  puVar13[4] = iVar7;
  puVar13[1] = iVar6;
  *puVar13 = uVar15;
  uStack_40 = CONCAT44(uStack_40._4_4_,puVar13);
  uStack_58 = 0;
  if ((char)*piStack_1c == '\x01') {
    if (*(char *)((int)piStack_1c + 1) == '\x01') {
      piStack_7c = (int *)piStack_1c[3];
      if (-1 < *(char *)((int)piStack_1c + 0x17)) {
        piStack_7c = piStack_1c + 3;
      }
      puStack_80 = (undefined4 *)puVar13[2];
      if (-1 < *(char *)((int)puVar13 + 0x13)) {
        puStack_80 = puVar13 + 2;
      }
      unnamed_function_7048(2,0x13666b,&puStack_80);
      uStack_88 = 0;
      uStack_14 = 0;
      unnamed_function_258(puVar13,&uStack_88);
    }
  }
  else {
    if (piStack_1c[10] == piStack_1c[0xb]) {
      puVar19 = (undefined8 *)unnamed_function_180(piStack_1c + 9,&uStack_40);
    }
    else {
      puVar19 = (undefined8 *)(piStack_1c[9] + piStack_1c[10] * 0x10);
      *(undefined4 *)((int)puVar19 + 0xc) = 0x17927c;
      *puVar19 = uStack_40;
      *(undefined4 *)(puVar19 + 1) = 0x66d;
      iStack_34 = 0x1743cc;
      iStack_38 = 0;
      puVar19 = puVar19 + 2;
    }
    piVar8[10] = (int)puVar19 - piVar8[9] >> 4;
    iVar10 = iStack_34;
  }
  if (*(uint *)(iVar10 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar10 + 4) * 4))((int)uStack_40);
  }
  if (iStack_48 < 0) {
    unnamed_function_14769((undefined4)uStack_50);
  }
  piVar8 = uStack_58._4_4_;
  if ((uStack_58._4_4_ != (int *)0x0) &&
     (iVar6 = uStack_58._4_4_[1], uStack_58._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_58._4_4_ + 8) * 4))(uStack_58._4_4_);
    iVar6 = piVar8[2];
    if ((iVar6 == 0) || (piVar8[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
    }
  }
  if (*(uint *)((int)puStack_24 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)((int)puStack_24 + 4) * 4))(puStack_30);
  }
  piVar8 = piStack_18;
  if ((piStack_18 != (int *)0x0) && (iVar6 = piStack_18[1], piStack_18[1] = iVar6 + -1, iVar6 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_18 + 8) * 4))(piStack_18);
    iVar6 = piVar8[2];
    if ((iVar6 == 0) || (piVar8[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
    }
  }
  return;
}



/* F1789   WASM index 1789  Address 0x801eb3f4 */

void unnamed_function_1789(int *param1,int *param2)

{
  int param1_00;
  undefined8 uStack_18;
  int iStack_10;
  int iStack_c;
  undefined8 uStack_8;
  
  param1_00 = *param1;
  iStack_c = *param2;
  if (-1 < *(char *)((int)param2 + 0xb)) {
    iStack_c = (int)param2;
  }
  iStack_10 = *(int *)(param1_00 + 8);
  if (-1 < *(char *)(param1_00 + 0x13)) {
    iStack_10 = param1_00 + 8;
  }
  unnamed_function_7048(2,0x13666b,&iStack_10);
  uStack_18 = 0;
  uStack_8 = 0;
  unnamed_function_258(param1_00,&uStack_18);
  return;
}



/* F1790   WASM index 1790  Address 0x801eb46b */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void unnamed_function_1790(int *param1,int *param2,int *param3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined8 *puVar4;
  int iVar5;
  int *param2_00;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iStack_c;
  int *piStack_8;
  int *piStack_4;
  
  if (param2 != param3) {
    iVar3 = param1[1];
    if (param1[1] == 0) {
      puVar4 = (undefined8 *)export::_Znwm(0x28);
      *(undefined4 *)puVar4 = 0;
      if (*(char *)((int)param2 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (puVar4 + 2,*param2,param2[1]);
      }
      else {
        *(int *)(puVar4 + 3) = param2[2];
        puVar4[2] = *(undefined8 *)param2;
      }
      *puVar4 = 0;
      param1[1] = (int)puVar4;
      *(int **)(puVar4 + 1) = param1 + 1;
      puVar4[4] = *(undefined8 *)(param2 + 4);
      if (*(int *)*param1 != 0) {
        *param1 = *(int *)*param1;
      }
      unnamed_function_395(puVar4,puVar4);
      param1[2] = param1[2] + 1;
      param2 = param2 + 6;
      iVar3 = param1[1];
    }
    do {
      iVar5 = iVar3;
      iVar3 = *(int *)(iVar5 + 4);
    } while (*(int *)(iVar5 + 4) != 0);
    for (; param2 != param3; param2 = param2 + 6) {
      piStack_4 = &iStack_c;
      uVar7 = (uint)*(char *)(iVar5 + 0x1b);
      iVar3 = *(int *)(iVar5 + 0x10);
      if (-1 < (int)uVar7) {
        iVar3 = iVar5 + 0x10;
      }
      uVar9 = (uint)*(char *)((int)param2 + 0xb);
      param2_00 = (int *)*param2;
      if (-1 < (int)uVar9) {
        param2_00 = param2;
      }
      uVar8 = param2[1];
      if (-1 < (int)uVar9) {
        uVar8 = uVar9;
      }
      uVar9 = *(uint *)(iVar5 + 0x14);
      if (-1 < (int)uVar7) {
        uVar9 = uVar7;
      }
      uVar7 = uVar8;
      if (uVar9 <= uVar8) {
        uVar7 = uVar9;
      }
      iStack_c = iVar5;
      piStack_8 = param1;
      iVar3 = unnamed_function_14743(iVar3,param2_00,uVar7);
      if (iVar3 == 0) {
        if (uVar8 <= uVar9) goto code_r0x801eb686;
code_r0x801eb5db:
        puVar4 = (undefined8 *)export::_Znwm(0x28);
        *(undefined4 *)puVar4 = 0;
        if (*(char *)((int)param2 + 0xb) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (puVar4 + 2,*param2,param2[1]);
          iVar5 = *piStack_4;
        }
        else {
          *(int *)(puVar4 + 3) = param2[2];
          puVar4[2] = *(undefined8 *)param2;
        }
        *puVar4 = 0;
        *(undefined8 **)(iVar5 + 4) = puVar4;
        *(int *)(puVar4 + 1) = iVar5;
        puVar4[4] = *(undefined8 *)(param2 + 4);
        if (*(int *)*param1 != 0) {
          *param1 = *(int *)*param1;
        }
        unnamed_function_395(param1[1],puVar4);
        *piStack_4 = (int)puVar4;
        param1[2] = param1[2] + 1;
      }
      else {
        if (iVar3 < 0) goto code_r0x801eb5db;
code_r0x801eb686:
        piVar6 = (int *)param1[1];
        if ((int *)param1[1] == (int *)0x0) {
          piVar1 = param1 + 1;
          piVar2 = piVar1;
        }
        else {
          do {
            while( true ) {
              piVar1 = piVar6;
              uVar7 = (uint)*(char *)((int)piVar1 + 0x1b);
              piVar6 = (int *)piVar1[4];
              if (-1 < (int)uVar7) {
                piVar6 = piVar1 + 4;
              }
              uVar9 = piVar1[5];
              if (-1 < (int)uVar7) {
                uVar9 = uVar7;
              }
              uVar7 = uVar9;
              if (uVar8 <= uVar9) {
                uVar7 = uVar8;
              }
              iVar3 = unnamed_function_14743(param2_00,piVar6,uVar7);
              if (iVar3 == 0) break;
              if (iVar3 < 0) goto code_r0x801eb6f2;
code_r0x801eb700:
              piVar6 = (int *)piVar1[1];
              if ((int *)piVar1[1] == (int *)0x0) {
                piVar2 = piVar1 + 1;
                goto code_r0x801eb712;
              }
            }
            if (uVar9 == uVar8) goto code_r0x801eb7a4;
            if (uVar9 <= uVar8) goto code_r0x801eb700;
code_r0x801eb6f2:
            piVar6 = (int *)*piVar1;
            piVar2 = piVar1;
          } while ((int *)*piVar1 != (int *)0x0);
        }
code_r0x801eb712:
        puVar4 = (undefined8 *)export::_Znwm(0x28);
        *(undefined4 *)puVar4 = 0;
        if (*(char *)((int)param2 + 0xb) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (puVar4 + 2,*param2,param2[1]);
        }
        else {
          *(int *)(puVar4 + 3) = param2[2];
          puVar4[2] = *(undefined8 *)param2;
        }
        *puVar4 = 0;
        *piVar2 = (int)puVar4;
        *(int **)(puVar4 + 1) = piVar1;
        puVar4[4] = *(undefined8 *)(param2 + 4);
        if (*(int *)*param1 != 0) {
          *param1 = *(int *)*param1;
        }
        unnamed_function_395(param1[1],puVar4);
        param1[2] = param1[2] + 1;
      }
code_r0x801eb7a4:
      iVar5 = iStack_c;
    }
  }
  return;
}



/* F1791   WASM index 1791  Address 0x801eb7bc */

/* WARNING: Removing unreachable block (ram,0x801ebd45) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 unnamed_function_1791(int *param1,undefined8 *param2,int param3)

{
  byte bVar1;
  undefined1 auVar2 [16];
  undefined8 uVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  undefined8 *puVar8;
  int iVar9;
  int iVar10;
  undefined8 *puVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  undefined4 uVar14;
  undefined4 *puVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  undefined8 *puVar18;
  int iVar19;
  int *piVar20;
  uint uVar21;
  uint uVar22;
  double *pdVar23;
  longlong lVar24;
  byte bVar25;
  uint uVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  byte *pbVar32;
  uint uVar33;
  int iVar34;
  int iStack_88;
  uint uStack_84;
  uint uStack_80;
  undefined8 *puStack_7c;
  int iStack_78;
  undefined1 auStack_70 [16];
  undefined8 uStack_60;
  ulonglong uStack_58;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined8 uStack_3c;
  uint uStack_34;
  undefined8 uStack_30;
  undefined1 auStack_28 [8];
  int iStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  undefined8 *puStack_10;
  int aiStack_c [2];
  undefined1 *puStack_4;
  
  uVar21 = uRam001e1a98;
  if ((uRam001e1a98 != 0) && (iRam001e1aa0 != 0)) {
    iVar9 = *param1;
    uStack_30 = CONCAT44(uStack_30._4_4_,iVar9);
    uVar5 = export::_ZNSt3__213__hash_memoryEPKvm(&uStack_30,4);
    uVar22 = uVar5 & uVar21 - 1;
    uVar33 = popcnt(uVar21);
    if ((1 < uVar33) && (uVar22 = uVar5, uVar21 <= uVar5)) {
      uVar22 = uVar5 % uVar21;
    }
    piVar20 = *(int **)(iRam001e1a94 + uVar22 * 4);
    if ((piVar20 != (int *)0x0) && (piVar20 = (int *)*piVar20, piVar20 != (int *)0x0)) {
      do {
        uVar26 = piVar20[1];
        if (uVar5 == uVar26) {
          if (piVar20[2] == iVar9) {
            iVar9 = piVar20[4];
            if ((iVar9 == 0) || (*(int *)(iVar9 + 4) == -1)) break;
            piVar6 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(iVar9);
            if (piVar6 == (int *)0x0) {
              if (*param1 != 0) break;
            }
            else {
              iVar9 = *param1;
              iVar10 = piVar20[3];
              iVar4 = piVar6[1];
              piVar6[1] = iVar4 + -1;
              if (iVar4 == 0) {
                (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
                iVar4 = piVar6[2];
                if ((iVar4 == 0) || (piVar6[2] = iVar4 + -1, iVar4 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
                }
              }
              if (iVar10 != iVar9) break;
            }
            piVar20 = piVar20 + 5;
            goto code_r0x801ec45f;
          }
        }
        else {
          if (uVar33 < 2) {
            uVar26 = uVar26 & uVar21 - 1;
          }
          else if (uVar21 <= uVar26) {
            uVar26 = uVar26 % uVar21;
          }
          if (uVar26 != uVar22) break;
        }
        piVar20 = (int *)*piVar20;
      } while (piVar20 != (int *)0x0);
    }
  }
  _auStack_28 = ZEXT816(0);
  uStack_18 = 0x3f800000;
  iVar9 = *param1;
  iVar10 = param1[1];
  uStack_30 = *(undefined8 *)param1;
  if (iVar10 != 0) {
    *(int *)(iVar10 + 8) = *(int *)(iVar10 + 8) + 1;
    iVar9 = *param1;
  }
  uStack_34 = 0;
  uStack_3c = 0;
  iVar9 = *(int *)(*(int *)(iVar9 + 0xc) + 0x50);
  if (iVar9 != 0) {
    auStack_70 = ZEXT816(0);
    uStack_58 = 0;
    uStack_60 = 0x3f800000;
    iVar9 = unnamed_function_2071(iVar9,auStack_70,0);
    if (iVar9 != 0) {
      unnamed_function_2225(&puStack_7c,auStack_70);
      if (iStack_78 != 0) {
        puVar11 = (undefined8 *)((int)puStack_7c + iStack_78 * 0xc);
        puVar8 = puStack_7c;
        do {
          iVar9 = unnamed_function_172(auStack_70,puVar8);
          if (iVar9 != 0) {
            uStack_80 = 0;
            iStack_88 = 0;
            uStack_84 = 0;
            if (*(int *)(iVar9 + 0x18) != 0) {
              puVar12 = *(undefined4 **)(iVar9 + 0x14);
              puVar13 = puVar12 + *(int *)(iVar9 + 0x18) * 4;
              do {
                lVar24 = *(longlong *)(puVar12 + 2);
                uVar14 = *puVar12;
                if (uStack_80 == uStack_84) {
                  uVar21 = uStack_84 + 1;
                  if (0x15555555 < uVar21) {
                    unnamed_function_201();
                    do {
                      halt_trap();
                    } while( true );
                  }
                  uVar22 = uStack_84 << 1;
                  if (uStack_84 << 1 <= uVar21) {
                    uVar22 = uVar21;
                  }
                  uStack_80 = 0x15555555;
                  if (uStack_84 < 0xaaaaaaa) {
                    uStack_80 = uVar22;
                  }
                  if (uStack_80 == 0) {
                    iVar9 = 0;
                  }
                  else {
                    if (0x15555555 < uStack_80) {
                      unnamed_function_197();
                      do {
                        halt_trap();
                      } while( true );
                    }
                    iVar9 = export::_Znwm(uStack_80 * 0xc);
                  }
                  iVar10 = uStack_84 * 0xc;
                  *(double *)((undefined4 *)(iVar9 + iVar10) + 1) = (double)lVar24;
                  *(undefined4 *)(iVar9 + iVar10) = uVar14;
                  if (iVar10 != 0) {
                    memory_copy(0,0,iVar10,iStack_88,iVar9);
                  }
                  if (iStack_88 != 0) {
                    unnamed_function_14769(iStack_88);
                  }
                }
                else {
                  puVar15 = (undefined4 *)(iStack_88 + uStack_84 * 0xc);
                  *(double *)(puVar15 + 1) = (double)lVar24;
                  *puVar15 = uVar14;
                  iVar9 = iStack_88;
                }
                iStack_88 = iVar9;
                uStack_84 = (int)(uStack_84 * 0xc + 0xc) / 0xc;
                puVar12 = puVar12 + 4;
              } while (puVar12 != puVar13);
            }
            uVar21 = uStack_3c._4_4_;
            if (uStack_3c._4_4_ == uStack_34) {
              uVar22 = uStack_3c._4_4_ + 1;
              if (0xaaaaaaa < uVar22) {
                unnamed_function_201();
                do {
                  halt_trap();
                } while( true );
              }
              uVar5 = uStack_34 << 1;
              if (uStack_34 << 1 <= uVar22) {
                uVar5 = uVar22;
              }
              uVar22 = 0xaaaaaaa;
              if (uStack_34 < 0x5555555) {
                uVar22 = uVar5;
              }
              if (uVar22 == 0) {
                iVar9 = 0;
              }
              else {
                if (0xaaaaaaa < uVar22) {
                  unnamed_function_197();
                  do {
                    halt_trap();
                  } while( true );
                }
                iVar9 = export::_Znwm(uVar22 * 0x18);
              }
              puVar16 = (undefined8 *)(iVar9 + uVar21 * 0x18);
              if (*(char *)((int)puVar8 + 0xb) < '\0') {
                export::
                _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                          (puVar16,*(undefined4 *)puVar8,*(undefined4 *)((int)puVar8 + 4));
              }
              else {
                *(undefined4 *)(puVar16 + 1) = *(undefined4 *)(puVar8 + 1);
                *puVar16 = *puVar8;
              }
              *(int *)((int)puVar16 + 0xc) = iStack_88;
              puVar16[2] = CONCAT44(uStack_80,uStack_84);
              iVar9 = (int)(undefined8 *)uStack_3c;
              if (uStack_3c._4_4_ * 0x18 != 0) {
                memory_copy(0,0,uStack_3c._4_4_ * 0x18,(undefined8 *)uStack_3c,
                            puVar16 + uStack_3c._4_4_ * -3);
              }
              uStack_3c = CONCAT44((int)(uStack_3c._4_4_ * 0x18 + 0x18) / 0x18,
                                   puVar16 + uStack_3c._4_4_ * -3);
              uStack_34 = uVar22;
              if (iVar9 != 0) {
                unnamed_function_14769(iVar9);
              }
            }
            else {
              puVar16 = (undefined8 *)((int)(undefined8 *)uStack_3c + uStack_3c._4_4_ * 0x18);
              if (*(char *)((int)puVar8 + 0xb) < '\0') {
                export::
                _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                          (puVar16,*(undefined4 *)puVar8,*(undefined4 *)((int)puVar8 + 4));
              }
              else {
                *(undefined4 *)(puVar16 + 1) = *(undefined4 *)(puVar8 + 1);
                *puVar16 = *puVar8;
              }
              *(uint *)(puVar16 + 2) = uStack_84;
              *(int *)((int)puVar16 + 0xc) = iStack_88;
              *(uint *)((int)puVar16 + 0x14) = uStack_80;
            }
            uStack_3c = CONCAT44(((int)puVar16 + (0x18 - (int)(undefined8 *)uStack_3c)) / 0x18,
                                 (undefined8 *)uStack_3c);
          }
          puVar8 = (undefined8 *)((int)puVar8 + 0xc);
        } while (puVar8 != puVar11);
      }
      puVar8 = puStack_7c;
      if (puStack_7c != (undefined8 *)0x0) {
        if (iStack_78 != 0) {
          iVar9 = iStack_78 * 0xc;
          do {
            if (*(char *)((int)puVar8 + iVar9 + -1) < '\0') {
              unnamed_function_14769(*(undefined4 *)((int)puVar8 + iVar9 + -0xc));
            }
            iVar9 = iVar9 + -0xc;
          } while (iVar9 != 0);
        }
        iStack_78 = ((int)puVar8 - (int)puStack_7c) / 0xc;
        unnamed_function_14769(puStack_7c);
      }
    }
    if (uStack_60._4_4_ != 0) {
      uStack_58 = uStack_58 & 0xffffffff00000000;
      unnamed_function_14769(uStack_60._4_4_);
    }
    unnamed_function_1784(auStack_70);
  }
  if (uStack_3c._4_4_ != 0) {
    puVar11 = (undefined8 *)uStack_3c + uStack_3c._4_4_ * 3;
    puVar8 = (undefined8 *)uStack_3c;
    do {
      if (*(char *)((int)puVar8 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_48,*(undefined4 *)puVar8,*(undefined4 *)((int)puVar8 + 4));
      }
      else {
        uStack_40 = *(int *)(puVar8 + 1);
        uStack_48 = *puVar8;
      }
      iVar10 = (int)uStack_40._3_1_;
      iVar9 = uStack_48._4_4_;
      if (-1 < iVar10) {
        iVar9 = iVar10;
      }
      if (iVar9 != 0) {
        pbVar32 = (byte *)uStack_48;
        if (-1 < iVar10) {
          pbVar32 = (byte *)&uStack_48;
        }
        do {
          bVar1 = *pbVar32;
          bVar25 = bVar1 | 0x20;
          if (0x19 < bVar1 - 0x41) {
            bVar25 = bVar1;
          }
          *pbVar32 = bVar25;
          pbVar32 = pbVar32 + 1;
          iVar9 = iVar9 + -1;
        } while (iVar9 != 0);
      }
      puStack_10 = &uStack_48;
      puStack_4 = auStack_28;
      unnamed_function_684(aiStack_c,&puStack_4,puStack_10,&puStack_10);
      iVar9 = aiStack_c[0];
      piVar20 = (int *)(aiStack_c[0] + 0x14);
      if (uStack_40 < 0) {
        unnamed_function_14769((byte *)uStack_48);
      }
      iVar10 = *(int *)(iVar9 + 0x14) + *(int *)(iVar9 + 0x18) * 0xc;
      iVar4 = *(int *)((int)puVar8 + 0xc);
      iVar30 = *(int *)(puVar8 + 2);
      if (0 < iVar30) {
        iVar27 = *piVar20;
        iVar31 = iVar10 - iVar27;
        uVar21 = *(uint *)(iVar9 + 0x1c);
        iVar28 = *(int *)(iVar9 + 0x18);
        if ((int)(uVar21 - iVar28) < iVar30) {
          uVar22 = iVar28 + iVar30;
          if (0x15555555 < uVar22) {
            unnamed_function_201();
            do {
              halt_trap();
            } while( true );
          }
          uVar5 = uVar21 << 1;
          if (uVar21 << 1 <= uVar22) {
            uVar5 = uVar22;
          }
          uVar33 = 0x15555555;
          if (uVar21 < 0xaaaaaaa) {
            uVar33 = uVar5;
          }
          if (0x15555555 < uVar33) {
            unnamed_function_197();
            do {
              halt_trap();
            } while( true );
          }
          iVar7 = export::_Znwm(uVar33 * 0xc);
          iVar7 = iVar7 + iVar31;
          uVar21 = iVar30 * 0xc - 0xc;
          iVar19 = (uVar21 - uVar21 % 0xc) + 0xc;
          if (iVar19 != 0) {
            memory_copy(0,0,iVar19,iVar4,iVar7);
          }
          iVar4 = (iVar27 + iVar28 * 0xc) - iVar10;
          if (iVar4 != 0) {
            memory_copy(0,0,iVar4,iVar10,iVar30 * 0xc + iVar7);
          }
          iVar28 = iVar4 / -0xc + iVar28;
          *(int *)(iVar9 + 0x18) = iVar28;
          iVar7 = iVar7 + iVar28 * -0xc;
          if (iVar31 != 0) {
            memory_copy(0,0,iVar31,iVar27,iVar7);
          }
          *(uint *)(iVar9 + 0x1c) = uVar33;
          *(uint *)(iVar9 + 0x18) = uVar22;
          *piVar20 = iVar7;
          if (iVar27 != 0) {
            unnamed_function_14769(iVar27);
          }
        }
        else {
          iVar28 = iVar28 * 0xc;
          puVar16 = (undefined8 *)(iVar27 + iVar28);
          iVar27 = (int)puVar16 - iVar10;
          if (iVar27 / 0xc < iVar30) {
            iVar7 = (iVar4 + iVar30 * 0xc) - (iVar27 + iVar4);
            if (iVar7 != 0) {
              memory_copy(0,0,iVar7,iVar27 + iVar4,puVar16);
            }
            puVar17 = (undefined8 *)((int)puVar16 + iVar7);
            iVar34 = *piVar20;
            iVar19 = (int)puVar17 - iVar34;
            iVar29 = iVar19 / 0xc;
            *(int *)(iVar9 + 0x18) = iVar29;
            if (0 < iVar27) {
              iVar7 = (iVar30 * -0xc - iVar31) + iVar28 + iVar7;
              if (iVar31 + iVar7 < iVar28) {
                do {
                  puVar18 = (undefined8 *)(iVar30 * -0xc + (int)puVar17);
                  *(undefined4 *)(puVar17 + 1) = *(undefined4 *)(puVar18 + 1);
                  *puVar17 = *puVar18;
                  puVar17 = (undefined8 *)((int)puVar17 + 0xc);
                } while ((undefined8 *)(iVar30 * -0xc + (int)puVar17) < puVar16);
                iVar29 = ((int)puVar17 - *piVar20) / 0xc;
              }
              *(int *)(iVar9 + 0x18) = iVar29;
              if (iVar7 != 0) {
                memory_copy(0,0,iVar7,iVar10,iVar19 + iVar34 + (iVar7 / -0xc) * 0xc);
              }
              memory_copy(0,0,iVar27,iVar4,iVar10);
            }
          }
          else {
            iVar27 = iVar30 * -0xc;
            iVar28 = iVar28 + (iVar27 - iVar31);
            puVar17 = puVar16;
            puVar18 = puVar16;
            do {
              *(undefined4 *)(puVar18 + 1) =
                   *(undefined4 *)((undefined8 *)(iVar27 + (int)puVar18) + 1);
              *puVar18 = *(undefined8 *)(iVar27 + (int)puVar18);
              puVar17 = (undefined8 *)((int)puVar17 + 0xc);
              puVar18 = (undefined8 *)((int)puVar18 + 0xc);
            } while ((undefined8 *)((int)puVar18 + iVar27) < puVar16);
            *(int *)(iVar9 + 0x18) = ((int)puVar17 - *piVar20) / 0xc;
            if (iVar28 != 0) {
              memory_copy(0,0,iVar28,iVar10,(int)puVar16 + (iVar28 / -0xc) * 0xc);
            }
            if (iVar30 * 0xc != 0) {
              memory_copy(0,0,iVar30 * 0xc,iVar4,iVar10);
            }
          }
        }
      }
      puVar8 = puVar8 + 3;
    } while (puVar8 != puVar11);
  }
  uStack_48 = CONCAT44(uStack_48._4_4_,*param1);
  puVar8 = (undefined8 *)unnamed_function_1794(&uStack_48);
  uVar3 = uStack_30;
  uStack_30 = 0;
  piVar20 = *(int **)((int)puVar8 + 4);
  *puVar8 = uVar3;
  if ((piVar20 != (int *)0x0) &&
     ((iVar9 = piVar20[2], iVar9 == 0 || (piVar20[2] = iVar9 + -1, iVar9 == 0)))) {
    (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
  }
  if (*(int *)((int)puVar8 + 0x14) != 0) {
    piVar20 = (int *)*(int *)(puVar8 + 2);
    while (piVar20 != (int *)0x0) {
      iVar9 = *piVar20;
      if (piVar20[5] != 0) {
        piVar20[6] = 0;
        unnamed_function_14769(piVar20[5]);
      }
      if (*(char *)((int)piVar20 + 0x13) < '\0') {
        unnamed_function_14769(piVar20[2]);
      }
      unnamed_function_14769(piVar20);
      piVar20 = (int *)iVar9;
    }
    *(undefined4 *)(puVar8 + 2) = 0;
    if ((*(int *)((int)puVar8 + 0xc) != 0) && (iVar9 = *(int *)((int)puVar8 + 0xc) << 2, iVar9 != 0)
       ) {
      memory_fill(0,iVar9,0,*(int *)(puVar8 + 1));
    }
    *(undefined4 *)((int)puVar8 + 0x14) = 0;
  }
  uVar14 = auStack_28._0_4_;
  auVar2._12_4_ = 0;
  auVar2._0_12_ = stack0xffffffdc;
  _auStack_28 = auVar2 << 0x20;
  iVar9 = *(int *)(puVar8 + 1);
  *(undefined4 *)(puVar8 + 1) = uVar14;
  if (iVar9 != 0) {
    unnamed_function_14769(iVar9);
  }
  *(undefined4 *)((int)puVar8 + 0xc) = auStack_28._4_4_;
  *(undefined4 *)(puVar8 + 3) = uStack_18;
  iVar9 = iStack_20;
  *(int *)(puVar8 + 2) = iStack_20;
  iVar10 = iStack_1c;
  *(int *)((int)puVar8 + 0x14) = iStack_1c;
  auStack_28._4_4_ = 0;
  if (iVar10 != 0) {
    uVar21 = *(uint *)(iVar9 + 4);
    uVar22 = *(uint *)((int)puVar8 + 0xc);
    if ((uVar22 & uVar22 - 1) == 0) {
      uVar21 = uVar22 - 1 & uVar21;
    }
    else if (uVar22 <= uVar21) {
      uVar21 = uVar21 % uVar22;
    }
    *(undefined8 **)(*(int *)(puVar8 + 1) + uVar21 * 4) = puVar8 + 2;
    _iStack_20 = 0;
  }
  uStack_48._0_4_ = (byte *)*param1;
  iVar9 = unnamed_function_1794(&uStack_48);
  uStack_48 = CONCAT44(uStack_48._4_4_,&uStack_3c);
  if ((undefined8 *)uStack_3c != (undefined8 *)0x0) {
    iVar10 = (int)(undefined8 *)uStack_3c;
    if (uStack_3c._4_4_ != 0) {
      iVar30 = uStack_3c._4_4_ * 0x18;
      iVar4 = 0;
      do {
        iVar31 = iVar10 + iVar30;
        if (*(int *)(iVar31 + -0xc) != 0) {
          *(undefined4 *)(iVar31 + -8) = 0;
          unnamed_function_14769(*(int *)(iVar31 + -0xc));
        }
        if (*(char *)(iVar31 + -0xd) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar31 + -0x18));
        }
        iVar10 = iVar10 + -0x18;
        iVar4 = iVar4 + 0x18;
      } while (iVar30 != iVar4);
      iVar10 = *(int *)(byte *)uStack_48;
    }
    unnamed_function_14769(iVar10);
  }
  unnamed_function_1784(auStack_28);
  if ((uStack_30._4_4_ != (int *)0x0) &&
     ((iVar10 = uStack_30._4_4_[2], iVar10 == 0 || (uStack_30._4_4_[2] = iVar10 + -1, iVar10 == 0)))
     ) {
    (**(code **)((ulonglong)*(uint *)(*uStack_30._4_4_ + 0x10) * 4))(uStack_30._4_4_);
  }
  piVar20 = (int *)(iVar9 + 8);
code_r0x801ec45f:
  if (*(char *)((int)param2 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_30,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
  }
  else {
    auStack_28._0_4_ = *(undefined4 *)(param2 + 1);
    uStack_30 = *param2;
  }
  iVar10 = (int)auStack_28[3];
  iVar9 = (int)uStack_30._4_4_;
  if (-1 < iVar10) {
    iVar9 = iVar10;
  }
  if (iVar9 != 0) {
    pbVar32 = (byte *)uStack_30;
    if (-1 < iVar10) {
      pbVar32 = (byte *)&uStack_30;
    }
    do {
      bVar1 = *pbVar32;
      bVar25 = bVar1 | 0x20;
      if (0x19 < bVar1 - 0x41) {
        bVar25 = bVar1;
      }
      *pbVar32 = bVar25;
      pbVar32 = pbVar32 + 1;
      iVar9 = iVar9 + -1;
    } while (iVar9 != 0);
  }
  iVar9 = unnamed_function_172(piVar20,&uStack_30);
  if (auStack_28[3] < '\0') {
    unnamed_function_14769((byte *)uStack_30);
  }
  if ((iVar9 != 0) && (*(int *)(iVar9 + 0x18) != 0)) {
    iVar10 = *(int *)(iVar9 + 0x18) * 0xc;
    pdVar23 = (double *)(*(int *)(iVar9 + 0x14) + 4);
    do {
      iVar9 = unnamed_function_1653(*(undefined4 *)(*param1 + 0xc),*pdVar23);
      if ((iVar9 != 0) && (*(int *)(iVar9 + 0xc) == param3)) {
        return iVar9;
      }
      pdVar23 = (double *)((int)pdVar23 + 0xc);
      iVar10 = iVar10 + -0xc;
    } while (iVar10 != 0);
  }
  return 0;
}



/* F1792   WASM index 1792  Address 0x801ec575 */

/* WARNING: Removing unreachable block (ram,0x801edd5e) */
/* WARNING: Type propagation algorithm not settling */

void unnamed_function_1792(int *param1,undefined4 param2)

{
  byte bVar1;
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
  undefined8 uVar13;
  uint ******ppppppuVar14;
  uint ******ppppppuVar15;
  uint ****ppppuVar16;
  char *pcVar17;
  undefined1 (*pauVar18) [16];
  undefined1 (*pauVar19) [16];
  uint ******ppppppuVar20;
  double *pdVar21;
  undefined4 *******pppppppuVar22;
  undefined4 *******pppppppuVar23;
  uint ******ppppppuVar24;
  undefined1 (*pauVar25) [16];
  uint *******pppppppuVar26;
  undefined4 *puVar27;
  char ******ppppppcVar28;
  int *piVar29;
  undefined8 *puVar30;
  char *******pppppppcVar31;
  double dVar32;
  double dVar33;
  double dVar34;
  double dVar35;
  uint *puVar36;
  int *piVar37;
  longlong *plVar38;
  undefined4 *puVar39;
  char *******pppppppcVar40;
  char *******pppppppcVar41;
  char *******pppppppcVar42;
  char *******pppppppcVar43;
  uint uVar44;
  undefined1 (*pauVar45) [16];
  undefined1 (*pauVar46) [16];
  int *******pppppppiVar47;
  byte *pbVar48;
  int *piVar49;
  int *piVar50;
  longlong *plVar51;
  char *pcVar52;
  uint *****pppppuVar53;
  uint *****pppppuVar54;
  uint uVar55;
  uint uVar56;
  undefined1 unaff_s0o [16];
  undefined1 auVar71 [12];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  undefined1 auVar70 [16];
  byte bVar72;
  int *piVar73;
  uint uVar74;
  undefined1 (*pauVar75) [16];
  undefined4 uVar76;
  uint ***pppuVar77;
  int iVar78;
  char *****pppppcVar79;
  undefined1 auVar80 [16];
  undefined1 auVar81 [16];
  undefined1 auVar82 [16];
  undefined1 auVar83 [16];
  undefined1 auVar84 [16];
  undefined1 auVar85 [16];
  undefined1 auVar86 [16];
  undefined1 auVar87 [16];
  undefined1 auVar88 [16];
  int iVar89;
  int *piVar90;
  int iVar91;
  int iVar92;
  undefined1 auVar93 [16];
  char cVar94;
  int iVar95;
  undefined4 *******pppppppuStack_9f0;
  uint uStack_9ec;
  undefined4 uStack_9e8;
  int *******pppppppiStack_9e4;
  int iStack_9e0;
  undefined4 uStack_9dc;
  undefined4 *******pppppppuStack_9d8;
  uint uStack_9d4;
  undefined4 uStack_9d0;
  undefined1 (*pauStack_9cc) [16];
  uint uStack_9c8;
  char cStack_9c1;
  char *******pppppppcStack_9c0;
  uint uStack_9bc;
  undefined4 uStack_9b8;
  undefined4 *******pppppppuStack_9b4;
  undefined4 *puStack_9b0;
  undefined4 uStack_9ac;
  undefined4 *******pppppppuStack_9a8;
  uint uStack_9a4;
  undefined4 uStack_9a0;
  undefined8 uStack_99c;
  undefined4 uStack_994;
  undefined8 uStack_990;
  undefined4 uStack_988;
  undefined8 uStack_978;
  int aiStack_970 [2];
  undefined8 uStack_968;
  undefined8 uStack_960;
  undefined1 auStack_958 [16];
  undefined1 auStack_948 [16];
  longlong lStack_938;
  int *piStack_930;
  undefined4 uStack_92c;
  undefined8 uStack_920;
  undefined8 uStack_914;
  undefined8 uStack_90c;
  int iStack_904;
  undefined8 uStack_900;
  undefined8 uStack_8f8;
  uint ******ppppppuStack_8f0;
  undefined1 auStack_8e8 [680];
  undefined8 uStack_640;
  uint ******ppppppuStack_638;
  undefined8 uStack_634;
  uint ******ppppppuStack_62c;
  uint ******ppppppuStack_628;
  int *piStack_624;
  int iStack_620;
  uint uStack_61c;
  double dStack_618;
  undefined8 uStack_610;
  undefined2 auStack_608 [4];
  undefined8 uStack_600;
  undefined8 uStack_5f8;
  undefined1 uStack_5ee;
  undefined1 auStack_5e8 [16];
  undefined1 auStack_5d8 [16];
  undefined1 auStack_5c8 [16];
  undefined8 uStack_5b8;
  undefined8 uStack_5b0;
  undefined1 auStack_5a8 [16];
  undefined8 uStack_598;
  undefined1 uStack_58f;
  undefined8 uStack_588;
  undefined8 uStack_580;
  undefined1 auStack_578 [16];
  undefined1 uStack_568;
  double dStack_560;
  undefined8 uStack_558;
  undefined1 auStack_550 [16];
  undefined1 auStack_540 [16];
  undefined8 uStack_530;
  undefined1 uStack_528;
  undefined1 auStack_520 [16];
  undefined8 uStack_510;
  undefined1 uStack_508;
  undefined1 auStack_500 [16];
  undefined1 auStack_4f0 [144];
  undefined1 uStack_460;
  undefined8 uStack_458;
  undefined8 uStack_450;
  undefined8 uStack_448;
  undefined8 uStack_440;
  undefined1 auStack_438 [16];
  undefined2 uStack_428;
  undefined8 uStack_420;
  undefined8 uStack_418;
  undefined8 uStack_410;
  undefined1 uStack_408;
  undefined8 uStack_400;
  undefined8 uStack_3f8;
  double dStack_3e8;
  undefined8 uStack_3e0;
  undefined8 uStack_3d0;
  undefined8 uStack_3c8;
  undefined1 uStack_3c0;
  undefined8 uStack_3b8;
  undefined8 uStack_3b0;
  undefined8 uStack_3a8;
  undefined8 uStack_3a0;
  undefined8 uStack_398;
  undefined1 uStack_390;
  undefined8 uStack_388;
  undefined8 uStack_380;
  undefined8 uStack_378;
  int *******pppppppiStack_370;
  int iStack_36c;
  undefined4 uStack_368;
  int *******pppppppiStack_364;
  int iStack_360;
  uint ******ppppppuStack_35c;
  undefined8 uStack_358;
  uint *******pppppppuStack_350;
  int *piStack_34c;
  undefined4 uStack_348;
  uint ****ppppuStack_344;
  undefined8 uStack_340;
  undefined1 auStack_338 [680];
  undefined8 uStack_90;
  uint ******ppppppuStack_88;
  undefined8 uStack_84;
  uint ******ppppppuStack_7c;
  undefined1 (*pauStack_78) [16];
  undefined4 uStack_74;
  uint uStack_70;
  int iStack_6c;
  char acStack_68 [4];
  undefined4 uStack_64;
  undefined4 uStack_60;
  int iStack_5c;
  undefined8 uStack_58;
  uint *****pppppuStack_50;
  int iStack_4c;
  int *piStack_48;
  int *piStack_44;
  int iStack_40;
  int *piStack_3c;
  uint *******pppppppuStack_38;
  char ******ppppppcStack_34;
  undefined4 uStack_30;
  uint ****ppppuStack_2c;
  undefined1 auStack_28 [12];
  undefined4 uStack_1c;
  undefined4 uStack_18;
  uint uStack_14;
  undefined8 uStack_10;
  int iStack_8;
  
  auVar71 = unaff_s0o._4_12_;
  puVar36 = (uint *)*param1;
  iStack_904 = 0;
  uStack_90c = 0;
  if (puVar36[3] != 0) {
    piVar29 = (int *)puVar36[2];
    piVar37 = piVar29 + puVar36[3] * 3;
    do {
      iVar78 = unnamed_function_1791(puVar36,piVar29,0x31);
      if (iVar78 == 0) {
        uStack_358 = 0;
code_r0x801ef4b8:
        aiStack_970[0] = *piVar29;
        if (-1 < *(char *)((int)piVar29 + 0xb)) {
          aiStack_970[0] = (int)piVar29;
        }
        unnamed_function_7048(2,0x13670b,aiStack_970);
        puVar27 = (undefined4 *)export::_Znwm(0x3c);
        *(undefined1 (*) [16])(puVar27 + 0xb) = ZEXT816(0);
        *(undefined1 (*) [16])(puVar27 + 7) = ZEXT816(0);
        *(undefined1 (*) [16])(puVar27 + 3) = ZEXT816(0);
        *puVar27 = 0x1792c8;
        *(undefined8 *)(puVar27 + 1) = 0;
        pppppppuStack_350 = (uint *******)0x0;
        piStack_34c = (int *)0x0;
        uStack_914 = CONCAT44(puVar27,puVar27 + 3);
        uStack_978 = 0;
        unnamed_function_258(&uStack_914,&uStack_978);
      }
      else {
        unnamed_function_2465(&uStack_358,*puVar36 + 0xc,iVar78);
        if ((int)uStack_358 == 0) goto code_r0x801ef4b8;
        if (*(char *)((int)uStack_358 + 0x24) == '\x04') {
          piVar73 = *(int **)((int)uStack_358 + 0x1c);
          if (piVar73 == (int *)0x0) {
            piVar73 = (int *)0x1786ec;
          }
          if (piVar73[1] != 0) {
            iVar78 = piVar73[1] * 0x30;
            puVar27 = (undefined4 *)*piVar73;
            do {
              plVar51 = (longlong *)*puVar27;
              iVar91 = (int)*(char *)((int)plVar51 + 0xb);
              iVar92 = *(int *)((int)plVar51 + 4);
              if (-1 < iVar91) {
                iVar92 = iVar91;
              }
              if (iVar92 == 8) {
                plVar38 = *(longlong **)plVar51;
                if (-1 < iVar91) {
                  plVar38 = plVar51;
                }
                auVar63._8_8_ = auVar71._4_8_;
                auVar63._0_8_ = *plVar38;
                auVar71 = auVar63._4_12_;
                if (auVar63._0_8_ == 0x7470697263535f6d) {
                  pdVar21 = (double *)(puVar27 + 2);
                  goto code_r0x801ec6e1;
                }
              }
              puVar27 = puVar27 + 0xc;
              iVar78 = iVar78 + -0x30;
            } while (iVar78 != 0);
          }
        }
        pdVar21 = (double *)unnamed_function_2521();
code_r0x801ec6e1:
        cVar94 = *(char *)((int)pdVar21 + 0x24);
        if (cVar94 == '\0') goto code_r0x801ef4b8;
        if (cVar94 != '\x01') {
          if (cVar94 != '\x02') goto code_r0x801ec730;
          iVar78 = *(int *)((int)pdVar21 + 0x14);
          if (iVar78 != 0) {
            iVar92 = *(int *)(iVar78 + 4);
            if (-1 < *(char *)(iVar78 + 0xb)) {
              iVar92 = (int)*(char *)(iVar78 + 0xb);
            }
            if (iVar92 != 0) goto code_r0x801ec730;
          }
          goto code_r0x801ef4b8;
        }
        auVar93._8_8_ = auVar71._4_8_;
        auVar93._0_8_ = *pdVar21;
        auVar71 = auVar93._4_12_;
        if (auVar93._0_8_ <= 0.0 && 0.0 <= auVar93._0_8_) goto code_r0x801ef4b8;
code_r0x801ec730:
        iVar78 = 0;
        if (*(char *)((int)uStack_358 + 0x24) == '\x04') {
          piVar73 = *(int **)((int)uStack_358 + 0x1c);
          if (piVar73 == (int *)0x0) {
            piVar73 = (int *)0x1786ec;
          }
          if (piVar73[1] != 0) {
            iVar92 = piVar73[1] * 0x30;
            puVar27 = (undefined4 *)*piVar73;
            do {
              plVar51 = (longlong *)*puVar27;
              iVar95 = (int)*(char *)((int)plVar51 + 0xb);
              iVar91 = *(int *)((int)plVar51 + 4);
              if (-1 < iVar95) {
                iVar91 = iVar95;
              }
              if (iVar91 == 8) {
                plVar38 = *(longlong **)plVar51;
                if (-1 < iVar95) {
                  plVar38 = plVar51;
                }
                if (*plVar38 == 0x7470697263535f6d) {
                  puVar27 = puVar27 + 2;
                  goto code_r0x801ec7cd;
                }
              }
              puVar27 = puVar27 + 0xc;
              iVar92 = iVar92 + -0x30;
            } while (iVar92 != 0);
          }
        }
        puVar27 = (undefined4 *)unnamed_function_2521();
code_r0x801ec7cd:
        piVar73 = (int *)puVar27[5];
        if (piVar73 == (int *)0x0) {
          piVar73 = (int *)0x1786f8;
        }
        uVar56 = (uint)*(char *)((int)piVar73 + 0xb);
        uVar55 = piVar73[1];
        if (-1 < (int)uVar56) {
          uVar55 = uVar56;
        }
        uStack_61c = uVar55;
        piVar49 = (int *)*piVar73;
        if (-1 < (int)uVar56) {
          piVar49 = piVar73;
        }
        iStack_620 = (int)piVar49;
        uStack_920 = CONCAT44(uVar55,piVar49);
        memory_fill(0,0x290,0,&dStack_618);
        auStack_5c8._8_8_ = 0x3fe0000000000000;
        auStack_5c8._0_8_ = 0x4000000000000000;
        auStack_5d8._8_8_ = 0x3ff0000000000000;
        auStack_5d8._0_8_ = 0x3ff0000000000000;
        auStack_5e8._8_8_ = 0x3ff0000000000000;
        auStack_5e8._0_8_ = 0x3ff0000000000000;
        uStack_5b0 = 0;
        uStack_5b8 = 0x3ff8000000000000;
        uStack_5ee = 1;
        uStack_5f8 = 0x4024000000000000;
        uStack_600 = 0x4059000000000000;
        auStack_608[0] = 0x101;
        uStack_610 = 0x4000000000000000;
        auStack_5a8 = ZEXT816(0);
        uStack_580 = 0x3fb999999999999a;
        uStack_588 = 0x3fb999999999999a;
        uStack_58f = 1;
        uStack_598 = 0x4066800000000000;
        auStack_578 = ZEXT816(0);
        uStack_568 = 0;
        uStack_558 = 0x3ff0000000000000;
        uStack_530 = 0;
        uStack_528 = 0;
        auStack_550 = ZEXT816(0);
        auStack_540 = ZEXT816(0);
        uStack_510 = 0;
        auStack_520 = ZEXT816(0);
        uStack_508 = 1;
        memory_copy(0,0,0xa0,0x1791c0,auStack_500);
        uStack_440 = 0;
        uStack_448 = 0x4076800000000000;
        uStack_450 = 0x4076800000000000;
        uStack_458 = 0x4076800000000000;
        uStack_460 = 1;
        auStack_438 = ZEXT816(0);
        uStack_428 = 0;
        uStack_378 = 0x3ff0000000000000;
        uStack_380 = 0x3fd999999999999a;
        uStack_388 = 0x3fb999999999999a;
        uStack_398 = 0x3ff0000000000000;
        uStack_3a8 = 0x3fc999999999999a;
        uStack_3b0 = 0x4066800000000000;
        uStack_3b8 = 0x3fe0000000000000;
        uStack_3c8 = 0x4066800000000000;
        uStack_3d0 = 0x3fe0000000000000;
        uStack_3e0 = 0x3ff0000000000000;
        uStack_3f8 = 0x3fe0000000000000;
        uStack_400 = 0x3ff0000000000000;
        uStack_410 = 0x4024000000000000;
        uStack_418 = 0x4010000000000000;
        uStack_420 = 0x4010000000000000;
        iStack_360 = 0;
        ppppppuStack_35c = (uint ******)0x0;
        auVar63 = ZEXT816(0);
        pppppppiStack_370 = auVar63._0_4_;
        pppppppiStack_370 = (int *******)0x0;
        iStack_36c = auVar63._4_4_;
        iStack_36c = 0;
        uStack_368 = (uint ******)0x0;
        pppppppiStack_364 = (int *******)0x0;
        auVar62._4_12_ = auVar63._4_12_;
        if (0x7fffffee < uVar55) {
code_r0x801ee140:
          unnamed_function_209();
          do {
            halt_trap();
          } while( true );
        }
        if (uVar55 < 0xb) {
          uStack_9a0 = CONCAT13((char)uVar55,(undefined3)uStack_9a0);
          pppppppuVar22 = &pppppppuStack_9a8;
        }
        else {
          pppppppuVar22 = (undefined4 *******)export::_Znwm((uVar55 & 0x7ffffff0) + 0x10);
          uStack_9a0 = (uVar55 & 0x7ffffff0) + 0x80000010;
          uStack_9a4 = uVar55;
          pppppppuStack_9a8 = pppppppuVar22;
        }
        if (uVar55 != 0) {
          memory_copy(0,0,uVar55,piVar49,pppppppuVar22);
        }
        *(undefined1 *)((int)pppppppuVar22 + uVar55) = 0;
        uVar55 = (uint)uStack_9a0._3_1_;
        uVar56 = uStack_9a4;
        if (-1 < (int)uVar55) {
          uVar56 = uVar55;
        }
        uVar44 = 0;
        do {
          pppppppuVar22 = pppppppuStack_9a8;
          if (-1 < (int)uVar55) {
            pppppppuVar22 = &pppppppuStack_9a8;
          }
          uVar74 = 0xffffffff;
          if (uVar44 < uVar56) {
            iVar92 = uVar56 - uVar44;
            pcVar52 = (char *)(uVar44 + (int)pppppppuVar22);
            do {
              pcVar17 = pcVar52;
              cVar94 = *pcVar17;
              if ((cVar94 == '\n') || (((cVar94 != '\v' && (cVar94 != '\f')) && (cVar94 == '\r'))))
              break;
              pcVar52 = pcVar17 + 1;
              iVar92 = iVar92 + -1;
              pcVar17 = (char *)(uVar56 + (int)pppppppuVar22);
            } while (iVar92 != 0);
            uVar74 = 0xffffffff;
            if (pcVar17 != (char *)(uVar56 + (int)pppppppuVar22)) {
              uVar74 = (int)pcVar17 - (int)pppppppuVar22;
            }
          }
          puVar39 = (undefined4 *)(uVar56 - uVar44);
          puVar27 = puVar39;
          if ((undefined4 *)(uVar74 - uVar44) <= puVar39) {
            puVar27 = (undefined4 *)(uVar74 - uVar44);
          }
          if (uVar74 != 0xffffffff) {
            puVar39 = puVar27;
          }
          if ((undefined4 *)0x7fffffee < puVar39) goto code_r0x801ee140;
          if (puVar39 < (undefined4 *)0xb) {
            uStack_9ac = CONCAT13((char)puVar39,(undefined3)uStack_9ac);
            pppppppuVar23 = &pppppppuStack_9b4;
          }
          else {
            pppppppuVar23 = (undefined4 *******)export::_Znwm(((uint)puVar39 & 0x7ffffff0) + 0x10);
            uStack_9ac = ((uint)puVar39 & 0x7ffffff0) + 0x80000010;
            pppppppuStack_9b4 = pppppppuVar23;
            puStack_9b0 = puVar39;
          }
          if (puVar39 != (undefined4 *)0x0) {
            memory_copy(0,0,puVar39,uVar44 + (int)pppppppuVar22,pppppppuVar23);
          }
          *(undefined1 *)((int)puVar39 + (int)pppppppuVar23) = 0;
          unnamed_function_1779(&pppppppcStack_9c0,&pppppppuStack_9b4);
          uVar55 = (uint)uStack_9a0._3_1_;
          if (uVar74 == 0xffffffff) {
            uVar74 = uStack_9a4;
            if (-1 < (int)uVar55) {
              uVar74 = uVar55;
            }
            uVar74 = uVar74 + 1;
          }
          else {
            uVar56 = uStack_9a4;
            if (-1 < (int)uVar55) {
              uVar56 = uVar55;
            }
            if (uVar74 < uVar56) {
              pppppppuVar22 = pppppppuStack_9a8;
              if (-1 < (int)uVar55) {
                pppppppuVar22 = &pppppppuStack_9a8;
              }
              do {
                cVar94 = *(char *)((int)pppppppuVar22 + uVar74);
                if ((cVar94 != '\n') && (((cVar94 == '\v' || (cVar94 == '\f')) || (cVar94 != '\r')))
                   ) {
                  if (uVar74 != 0xffffffff) goto code_r0x801ecd8e;
                  break;
                }
                uVar74 = uVar74 + 1;
              } while (uVar56 != uVar74);
            }
            uVar74 = uVar56;
          }
code_r0x801ecd8e:
          cVar94 = uStack_9b8._3_1_;
          bVar2 = -1 < uStack_9b8._3_1_;
          uVar55 = uStack_9bc;
          if (bVar2) {
            uVar55 = (int)uStack_9b8._3_1_;
          }
          if (uVar55 != 0) {
            pppppppcVar31 = pppppppcStack_9c0;
            if (bVar2) {
              pppppppcVar31 = (char *******)&pppppppcStack_9c0;
            }
            if (3 < uVar55) {
              pppppppcVar41 = pppppppcVar31 + 1;
              do {
                if ((char *******)((int)pppppppcVar31 + 3) == pppppppcVar41) goto code_r0x801ece50;
                pppppppcVar40 = pppppppcVar41 + -1;
                while (pppppppcVar41 = (char *******)((int)pppppppcVar40 + 3),
                      *(char *)pppppppcVar41 != '-') {
                  pppppppcVar40 = (char *******)((int)pppppppcVar40 + -1);
                  if (pppppppcVar41 == (char *******)((int)pppppppcVar31 + 3))
                  goto code_r0x801ece50;
                }
              } while (((*(char *)((int)pppppppcVar40 + 2) != '-') ||
                       (*(char *)((int)pppppppcVar40 + 1) != '-')) ||
                      (*(char *)pppppppcVar40 != '-'));
              if ((pppppppcVar40 != pppppppcVar31 + 1) && (pppppppcVar40 == pppppppcVar31))
              goto code_r0x801ee0cf;
code_r0x801ece50:
              if (0x1b < uVar55) {
                pppppppcVar41 = pppppppcVar31 + 7;
                while ((char *******)((int)pppppppcVar31 + 0x1b) != pppppppcVar41) {
                  pppppppcVar42 = pppppppcVar41 + -1;
                  pppppppcVar40 = pppppppcVar41;
                  while (pppppppcVar41 = (char *******)((int)pppppppcVar40 + -1),
                        *(char *)pppppppcVar41 != 'T') {
                    pppppppcVar42 = (char *******)((int)pppppppcVar42 + -1);
                    pppppppcVar40 = pppppppcVar41;
                    if (pppppppcVar41 == (char *******)((int)pppppppcVar31 + 0x1b))
                    goto code_r0x801ecf23;
                  }
                  iVar92 = 0x1b;
                  while (((*(char *)((int)pppppppcVar42 + 2) == *(char *)(iVar92 + 0x1505e4) &&
                          (*(char *)((int)pppppppcVar42 + 1) == *(char *)(iVar92 + 0x1505e3))) &&
                         (*(char *)pppppppcVar42 == *(char *)(iVar92 + 0x1505e2)))) {
                    pppppppcVar42 = (char *******)((int)pppppppcVar42 + -3);
                    iVar92 = iVar92 + -3;
                    if (iVar92 == 0) {
                      if ((pppppppcVar40 + -7 == pppppppcVar31 + 7) ||
                         (pppppppcVar40 + -7 != pppppppcVar31)) goto code_r0x801ecf23;
                      goto code_r0x801ee0cf;
                    }
                  }
                }
              }
code_r0x801ecf23:
              if (10 < uVar55) {
                pppppppcVar41 = (char *******)((int)pppppppcVar31 + 0xb);
                do {
                  if ((char *******)((int)pppppppcVar31 + 10) == pppppppcVar41)
                  goto code_r0x801ed01a;
                  pppppppcVar40 = (char *******)((int)pppppppcVar41 + -0xb);
                  while (pppppppcVar41 = (char *******)((int)pppppppcVar40 + 10),
                        *(char *)pppppppcVar41 != ':') {
                    pppppppcVar40 = (char *******)((int)pppppppcVar40 + -1);
                    if (pppppppcVar41 == (char *******)((int)pppppppcVar31 + 10))
                    goto code_r0x801ed01a;
                  }
                } while ((((*(char *)((int)pppppppcVar40 + 9) != 't') ||
                          (*(char *)(pppppppcVar40 + 2) != 'c')) ||
                         ((*(char *)((int)pppppppcVar40 + 7) != 'e' ||
                          (((((*(char *)((int)pppppppcVar40 + 6) != 'j' ||
                              (*(char *)((int)pppppppcVar40 + 5) != 'b')) ||
                             (*(char *)(pppppppcVar40 + 1) != 'O')) ||
                            ((*(char *)((int)pppppppcVar40 + 3) != 'e' ||
                             (*(char *)((int)pppppppcVar40 + 2) != 'm')))) ||
                           (*(char *)((int)pppppppcVar40 + 1) != 'a')))))) ||
                        (*(char *)pppppppcVar40 != 'G'));
                if ((pppppppcVar40 != (char *******)((int)pppppppcVar31 + 0xb)) &&
                   (pppppppcVar40 == pppppppcVar31)) goto code_r0x801ee0cf;
              }
code_r0x801ed01a:
              if (8 < uVar55) {
                pppppppcVar42 = (char *******)((int)pppppppcVar31 + 9);
                pppppppcVar41 = pppppppcVar42;
                pppppppcVar40 = pppppppcStack_9c0 + 2;
                if (bVar2) {
                  pppppppcVar40 = (char *******)&uStack_9b8;
                }
                do {
                  if (pppppppcVar40 == pppppppcVar41) goto code_r0x801ed0fa;
                  pppppppcVar43 = (char *******)((int)pppppppcVar41 + -9);
                  while (pppppppcVar41 = pppppppcVar43 + 2, *(char *)pppppppcVar41 != ':') {
                    pppppppcVar43 = (char *******)((int)pppppppcVar43 + -1);
                    if (pppppppcVar41 == pppppppcVar40) goto code_r0x801ed0fa;
                  }
                } while ((((*(char *)((int)pppppppcVar43 + 7) != 'd') ||
                          (*(char *)((int)pppppppcVar43 + 6) != 'e')) ||
                         (*(char *)((int)pppppppcVar43 + 5) != 't')) ||
                        (((*(char *)(pppppppcVar43 + 1) != 'r' ||
                          (*(char *)((int)pppppppcVar43 + 3) != 'o')) ||
                         ((*(char *)((int)pppppppcVar43 + 2) != 'p' ||
                          ((*(char *)((int)pppppppcVar43 + 1) != 'x' ||
                           (*(char *)pppppppcVar43 != 'E'))))))));
                if ((pppppppcVar43 != pppppppcVar42) && (pppppppcVar43 == pppppppcVar31))
                goto code_r0x801ee0cf;
              }
            }
code_r0x801ed0fa:
            iVar92 = unnamed_function_14742(pppppppcVar31,0x3d,uVar55);
            uVar56 = iVar92 - (int)pppppppcVar31;
            if (iVar92 == 0) {
              uVar56 = 0xffffffff;
            }
            uVar44 = uVar56 + 1;
            if (1 < uVar44) {
              if (uVar56 <= uVar55) {
                uVar55 = uVar56;
              }
              if (0x7fffffee < uVar55) goto code_r0x801ee140;
              if (uVar55 < 0xb) {
                uStack_9d0 = CONCAT13((char)uVar55,(undefined3)uStack_9d0);
                pppppppuVar22 = &pppppppuStack_9d8;
              }
              else {
                pppppppuVar22 = (undefined4 *******)export::_Znwm((uVar55 & 0x7ffffff0) + 0x10);
                uStack_9d0 = (uVar55 & 0x7ffffff0) + 0x80000010;
                pppppppuStack_9d8 = pppppppuVar22;
                uStack_9d4 = uVar55;
              }
              if (uVar55 != 0) {
                memory_copy(0,0,uVar55,pppppppcVar31,pppppppuVar22);
              }
              *(undefined1 *)(uVar55 + (int)pppppppuVar22) = 0;
              unnamed_function_1779(&pauStack_9cc,&pppppppuStack_9d8);
              pppppppcVar31 = pppppppcStack_9c0;
              uVar56 = (uint)uStack_9b8._3_1_;
              uVar55 = uStack_9bc;
              if (-1 < (int)uVar56) {
                uVar55 = uVar56;
              }
              if (uVar55 < uVar44) {
code_r0x801edeec:
                unnamed_function_655();
                do {
                  halt_trap();
                } while( true );
              }
              uVar55 = uVar55 - uVar44;
              if (0x7fffffee < uVar55) goto code_r0x801ee140;
              if (uVar55 < 0xb) {
                uStack_9e8 = CONCAT13((char)uVar55,(undefined3)uStack_9e8);
                pppppppuVar22 = &pppppppuStack_9f0;
              }
              else {
                pppppppuStack_9f0 = (undefined4 *******)export::_Znwm((uVar55 & 0x7ffffff0) + 0x10);
                uStack_9e8 = (uVar55 & 0x7ffffff0) + 0x80000010;
                pppppppuVar22 = pppppppuStack_9f0;
                uStack_9ec = uVar55;
              }
              if (uVar55 != 0) {
                if (-1 < (int)uVar56) {
                  pppppppcVar31 = (char *******)&pppppppcStack_9c0;
                }
                memory_copy(0,0,uVar55,(char *)((int)pppppppcVar31 + uVar44),pppppppuVar22);
              }
              *(undefined1 *)(uVar55 + (int)pppppppuVar22) = 0;
              unnamed_function_1779(&pppppppiStack_9e4,&pppppppuStack_9f0);
              pauVar75 = pauStack_9cc;
              uVar56 = (uint)cStack_9c1;
              uVar55 = uStack_9c8;
              pauVar25 = pauStack_9cc;
              if (-1 < (int)uVar56) {
                uVar55 = uVar56;
                pauVar25 = (undefined1 (*) [16])&pauStack_9cc;
              }
              auVar64._8_8_ = auVar71._4_8_;
              auVar80._8_8_ = auVar62._8_8_;
              if (uVar55 < 0x13) {
code_r0x801ed736:
                if (uVar55 < 0x10) {
code_r0x801ed943:
                  if (((int)uVar56 < 0) && (uVar55 == 0xd)) {
                    auVar64._0_8_ =
                         *(ulonglong *)*pauStack_9cc ^ 0x74614d6c69617274 |
                         *(ulonglong *)((int)*pauStack_9cc + 5) ^ 0x6c6169726574614d;
                    auVar9._8_8_ = 0;
                    auVar9._0_8_ = auVar80._8_8_;
                    auVar62 = auVar9 << 0x40;
                    auVar71 = auVar64._4_12_;
                    if (auVar64._0_8_ != 0) goto code_r0x801edc12;
                    auVar84._4_12_ = auVar62._4_12_;
                    iVar91 = (int)uStack_9dc._3_1_;
                    bVar2 = -1 < iVar91;
                    iVar92 = iStack_9e0;
                    if (bVar2) {
                      iVar92 = iVar91;
                    }
                    if (iVar92 == 4) {
                      pppppppiVar47 = pppppppiStack_9e4;
                      if (bVar2) {
                        pppppppiVar47 = (int *******)&pppppppiStack_9e4;
                      }
                      auVar84._0_4_ = 0x6c6c756e;
                      auVar62 = auVar84;
                      if (*pppppppiVar47 == (int ******)0x6c6c756e) goto code_r0x801ee063;
                    }
                    auVar12._12_4_ = 0;
                    auVar12._0_12_ = auVar84._4_12_;
                    auVar62 = auVar12 << 0x20;
                    if (&pppppppiStack_9e4 != &pppppppiStack_364) {
                      if ((int)ppppppuStack_35c < 0) {
                        pppppppiVar47 = pppppppiStack_9e4;
                        if (bVar2) {
                          pppppppiVar47 = (int *******)&pppppppiStack_9e4;
                        }
                        auVar62._4_12_ = auVar84._4_12_;
                        auVar62._0_4_ = pppppppiVar47;
                        export::
                        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                                  (&pppppppiStack_364,pppppppiVar47,iVar92);
                      }
                      else if (iVar91 < 0) {
                        auVar62._4_12_ = auVar84._4_12_;
                        auVar62._0_4_ = pppppppiStack_9e4;
                        export::
                        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                                  (&pppppppiStack_364,pppppppiStack_9e4,iStack_9e0);
                      }
                      else {
                        ppppppuStack_35c = uStack_9dc;
                        auVar62._4_4_ = iStack_9e0;
                        auVar62._0_4_ = pppppppiStack_9e4;
                        auVar62._8_8_ = auVar80._8_8_;
                        pppppppiStack_364 = pppppppiStack_9e4;
                        iStack_360 = iStack_9e0;
                      }
                    }
                  }
                  else {
                    auVar62._0_4_ = (int *******)0xa;
                    if (uVar55 == 10) {
                      auVar62._0_8_ = (ulonglong)*(ushort *)((int)*pauVar25 + 8) ^ 0x7265;
                      auVar62._8_8_ = auVar80._8_8_;
                      auVar65._0_8_ = *(ulonglong *)*pauVar25 ^ 0x746c69466873656d | auVar62._0_8_;
                      auVar65._8_8_ = auVar64._8_8_;
                      auVar71 = auVar65._4_12_;
                      if (auVar65._0_8_ != 0) {
                        auVar66._0_8_ =
                             *(ulonglong *)*pauVar25 ^ 0x69736145657a6973 |
                             (ulonglong)*(ushort *)((int)*pauVar25 + 8) ^ 0x676e;
                        auVar66._8_8_ = auVar64._8_8_;
                        auVar10._8_8_ = 0;
                        auVar10._0_8_ = auVar80._8_8_;
                        auVar62 = auVar10 << 0x40;
                        auVar71 = auVar66._4_12_;
                        if (auVar66._0_8_ != 0) goto code_r0x801edc12;
                        if ((int)uStack_9dc < 0) {
                          export::
                          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                                    (&uStack_990,pppppppiStack_9e4,iStack_9e0);
                        }
                        else {
                          uStack_988 = uStack_9dc;
                          uStack_990 = CONCAT44(iStack_9e0,pppppppiStack_9e4);
                          auVar85._8_8_ = auVar80._8_8_;
                          auVar85._0_8_ = uStack_990;
                          auVar62._4_12_ = auVar85._4_12_;
                        }
                        uVar55 = (uint)uStack_988._3_1_;
                        uVar56 = uStack_990._4_4_;
                        if (-1 < (int)uVar55) {
                          uVar56 = uVar55;
                        }
                        if (uVar56 != 0) {
                          pbVar48 = (byte *)uStack_990;
                          if (-1 < (int)uVar55) {
                            pbVar48 = (byte *)&uStack_990;
                          }
                          do {
                            bVar1 = *pbVar48;
                            bVar72 = bVar1 | 0x20;
                            if (0x19 < bVar1 - 0x41) {
                              bVar72 = bVar1;
                            }
                            *pbVar48 = bVar72;
                            pbVar48 = pbVar48 + 1;
                            uVar56 = uVar56 - 1;
                          } while (uVar56 != 0);
                          uVar55 = (uint)uStack_988 >> 0x18;
                        }
                        piVar73 = (int *)0x1e1a80;
                        cVar94 = (char)uVar55;
                        if (piRam001e1a80 != (int *)0x0) {
                          uVar56 = uStack_990._4_4_;
                          if (-1 < cVar94) {
                            uVar56 = uVar55 & 0xff;
                          }
                          piVar49 = piRam001e1a80;
                          puVar30 = (undefined8 *)(byte *)uStack_990;
                          if (-1 < cVar94) {
                            puVar30 = &uStack_990;
                          }
                          do {
                            while( true ) {
                              uVar55 = (uint)*(char *)((int)piVar49 + 0x1b);
                              piVar73 = (int *)piVar49[4];
                              if (-1 < (int)uVar55) {
                                piVar73 = piVar49 + 4;
                              }
                              uVar44 = piVar49[5];
                              if (-1 < (int)uVar55) {
                                uVar44 = uVar55;
                              }
                              uVar55 = uVar44;
                              if (uVar56 <= uVar44) {
                                uVar55 = uVar56;
                              }
                              iVar92 = unnamed_function_14743(puVar30,piVar73,uVar55);
                              if (iVar92 != 0) break;
                              piVar73 = piVar49;
                              if (uVar56 == uVar44) goto code_r0x801edbae;
                              if (uVar44 <= uVar56) goto code_r0x801edb97;
code_r0x801edba3:
                              piVar49 = (int *)*piVar49;
                              piVar73 = (int *)0x1e1a80;
                              if (piVar49 == (int *)0x0) goto code_r0x801edbae;
                            }
                            if (iVar92 < 0) goto code_r0x801edba3;
code_r0x801edb97:
                            piVar49 = (int *)piVar49[1];
                            piVar73 = (int *)0x1e1a80;
                          } while (piVar49 != (int *)0x0);
                        }
code_r0x801edbae:
                        if (cVar94 < '\0') {
                          unnamed_function_14769((byte *)uStack_990);
                        }
                        auVar62._0_4_ = (int *******)0x1e1a80;
                        if (piVar73 != (int *)0x1e1a80) {
                          auVar62._0_8_ = *(ulonglong *)(piVar73 + 8);
                          auStack_578._8_8_ = auVar62._0_8_;
                        }
                      }
                    }
                    else {
                      if (((int)uVar56 < 0) && (auVar62._0_4_ = (int *******)0xb, uVar55 == 0xb)) {
                        auVar62._0_8_ = *(ulonglong *)((int)*pauStack_9cc + 3) ^ 0x65706168536c6172;
                        auVar62._8_8_ = auVar80._8_8_;
                        auVar67._0_8_ =
                             *(ulonglong *)*pauStack_9cc ^ 0x68536c6172697073 | auVar62._0_8_;
                        auVar67._8_8_ = auVar64._8_8_;
                        auVar71 = auVar67._4_12_;
                        if (auVar67._0_8_ == 0) {
                          if ((int)uStack_9dc < 0) {
                            export::
                            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                                      (&uStack_990,pppppppiStack_9e4,iStack_9e0);
                          }
                          else {
                            uStack_988 = uStack_9dc;
                            uStack_990 = CONCAT44(iStack_9e0,pppppppiStack_9e4);
                            auVar88._8_8_ = auVar80._8_8_;
                            auVar88._0_8_ = uStack_990;
                            auVar62._4_12_ = auVar88._4_12_;
                          }
                          uVar55 = (uint)uStack_988._3_1_;
                          uVar56 = uStack_990._4_4_;
                          if (-1 < (int)uVar55) {
                            uVar56 = uVar55;
                          }
                          if (uVar56 != 0) {
                            pbVar48 = (byte *)uStack_990;
                            if (-1 < (int)uVar55) {
                              pbVar48 = (byte *)&uStack_990;
                            }
                            do {
                              bVar1 = *pbVar48;
                              bVar72 = bVar1 | 0x20;
                              if (0x19 < bVar1 - 0x41) {
                                bVar72 = bVar1;
                              }
                              *pbVar48 = bVar72;
                              pbVar48 = pbVar48 + 1;
                              uVar56 = uVar56 - 1;
                            } while (uVar56 != 0);
                            uVar55 = (uint)uStack_988 >> 0x18;
                          }
                          piVar73 = (int *)0x1e1a8c;
                          cVar94 = (char)uVar55;
                          if (piRam001e1a8c != (int *)0x0) {
                            uVar56 = uStack_990._4_4_;
                            if (-1 < cVar94) {
                              uVar56 = uVar55 & 0xff;
                            }
                            piVar49 = piRam001e1a8c;
                            puVar30 = (undefined8 *)(byte *)uStack_990;
                            if (-1 < cVar94) {
                              puVar30 = &uStack_990;
                            }
                            do {
                              while( true ) {
                                uVar55 = (uint)*(char *)((int)piVar49 + 0x1b);
                                piVar73 = (int *)piVar49[4];
                                if (-1 < (int)uVar55) {
                                  piVar73 = piVar49 + 4;
                                }
                                uVar44 = piVar49[5];
                                if (-1 < (int)uVar55) {
                                  uVar44 = uVar55;
                                }
                                uVar55 = uVar44;
                                if (uVar56 <= uVar44) {
                                  uVar55 = uVar56;
                                }
                                iVar92 = unnamed_function_14743(puVar30,piVar73,uVar55);
                                if (iVar92 != 0) break;
                                piVar73 = piVar49;
                                if (uVar56 == uVar44) goto code_r0x801ee036;
                                if (uVar44 <= uVar56) goto code_r0x801ee01f;
code_r0x801ee02b:
                                piVar49 = (int *)*piVar49;
                                piVar73 = (int *)0x1e1a8c;
                                if (piVar49 == (int *)0x0) goto code_r0x801ee036;
                              }
                              if (iVar92 < 0) goto code_r0x801ee02b;
code_r0x801ee01f:
                              piVar49 = (int *)piVar49[1];
                              piVar73 = (int *)0x1e1a8c;
                            } while (piVar49 != (int *)0x0);
                          }
code_r0x801ee036:
                          if (cVar94 < '\0') {
                            unnamed_function_14769((byte *)uStack_990);
                          }
                          auVar62._0_4_ = (int *******)0x1e1a8c;
                          if (piVar73 != (int *)0x1e1a8c) {
                            auVar62._0_8_ = *(ulonglong *)(piVar73 + 8);
                            uStack_3a0 = auVar62._0_8_;
                          }
                          goto code_r0x801ee063;
                        }
                      }
code_r0x801edc12:
                      iVar92 = -0x44c;
                      do {
                        uVar76 = *(undefined4 *)(iVar92 + 0x1791bc);
                        uVar56 = unnamed_function_14745(uVar76);
                        if (uVar56 == uVar55) {
                          if (uVar55 == 0xffffffff) goto code_r0x801edeec;
                          iVar91 = unnamed_function_14743(pauVar25,uVar76,uVar55);
                          if (iVar91 == 0) {
                            auVar86._8_8_ = auVar62._8_8_;
                            if (*(int *)(iVar92 + 0x1791c0) == 0) {
                              if ((int)uStack_9dc < 0) {
                                export::
                                _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                                          (&uStack_990,pppppppiStack_9e4,iStack_9e0);
                              }
                              else {
                                uStack_988 = uStack_9dc;
                                uStack_990 = CONCAT44(iStack_9e0,pppppppiStack_9e4);
                                auVar86._0_8_ = uStack_990;
                                auVar62._4_12_ = auVar86._4_12_;
                              }
                              uVar55 = (uint)uStack_988._3_1_;
                              uVar56 = uStack_990._4_4_;
                              if (-1 < (int)uVar55) {
                                uVar56 = uVar55;
                              }
                              if (uVar56 != 0) {
                                pbVar48 = (byte *)uStack_990;
                                if (-1 < (int)uVar55) {
                                  pbVar48 = (byte *)&uStack_990;
                                }
                                do {
                                  bVar1 = *pbVar48;
                                  bVar72 = bVar1 | 0x20;
                                  if (0x19 < bVar1 - 0x41) {
                                    bVar72 = bVar1;
                                  }
                                  *pbVar48 = bVar72;
                                  pbVar48 = pbVar48 + 1;
                                  uVar56 = uVar56 - 1;
                                } while (uVar56 != 0);
                                uVar55 = (uint)uStack_988 >> 0x18;
                              }
                              cVar94 = (char)uVar55;
                              uVar56 = uStack_990._4_4_;
                              if (-1 < cVar94) {
                                uVar56 = uVar55;
                              }
                              if (uVar56 == 4) {
                                piVar73 = (int *)(byte *)uStack_990;
                                if (-1 < cVar94) {
                                  piVar73 = (int *)&uStack_990;
                                }
                                auVar87._1_3_ = 0;
                                auVar87[0] = *piVar73 == 0x65757274;
                                auVar87._4_12_ = auVar62._4_12_;
                              }
                              else {
                                auVar4._12_4_ = 0;
                                auVar4._0_12_ = auVar62._4_12_;
                                auVar87 = auVar4 << 0x20;
                              }
                              *(char *)((int)&dStack_618 + *(int *)(iVar92 + 0x1791c4)) = auVar87[0]
                              ;
                              auVar5._12_4_ = 0;
                              auVar5._0_12_ = auVar87._4_12_;
                              auVar62 = auVar5 << 0x20;
                              if (cVar94 < '\0') {
                                unnamed_function_14769((byte *)uStack_990);
                              }
                            }
                            else {
                              auVar68._8_8_ = auVar71._4_8_;
                              if (*(int *)(iVar92 + 0x1791c0) == 1) {
                                dVar34 = unnamed_function_1781(&pppppppiStack_9e4);
                                auVar68._0_8_ = dVar34;
                                auVar71 = auVar68._4_12_;
                                auVar62._8_8_ = auVar86._8_8_;
                                auVar62._0_8_ = (ulonglong)dVar34;
                                *(double *)((int)&dStack_618 + *(int *)(iVar92 + 0x1791c8)) = dVar34
                                ;
                              }
                              else {
                                unnamed_function_1780(&uStack_990,&pppppppiStack_9e4);
                                dVar34 = 0.0;
                                auVar57._0_8_ = 0.0;
                                auVar6._8_8_ = 0;
                                auVar6._0_8_ = auVar68._8_8_;
                                dVar35 = 0.0;
                                auVar71 = SUB1612(auVar6 << 0x40,4);
                                auVar62._0_4_ = (int *******)0x3;
                                bVar2 = uStack_990._4_4_ == 3;
                                if (bVar2) {
                                  dVar34 = unnamed_function_1781((byte *)uStack_990);
                                  if (0.0 <= dVar34 && dVar34 <= 0.0) {
                                    dVar34 = 0.0;
                                  }
                                  auVar57._0_8_ =
                                       unnamed_function_1781((int)(byte *)uStack_990 + 0xc);
                                  if (0.0 <= auVar57._0_8_ && auVar57._0_8_ <= 0.0) {
                                    auVar57._0_8_ = 0.0;
                                  }
                                  dVar35 = unnamed_function_1781((int)(byte *)uStack_990 + 0x18);
                                  auVar7._8_8_ = 0;
                                  auVar7._0_8_ = auVar86._8_8_;
                                  auVar62 = auVar7 << 0x40;
                                  if (0.0 <= dVar35 && dVar35 <= 0.0) {
                                    dVar35 = 0.0;
                                  }
                                  auVar69._8_8_ = auVar68._8_8_;
                                  auVar69._0_8_ = dVar35;
                                  auVar71 = auVar69._4_12_;
                                }
                                iVar91 = (int)(byte *)uStack_990;
                                if ((byte *)uStack_990 != (byte *)0x0) {
                                  iVar95 = (int)(byte *)uStack_990;
                                  if (uStack_990._4_4_ != 0) {
                                    iVar95 = uStack_990._4_4_ * 0xc;
                                    do {
                                      iVar89 = iVar91 + iVar95;
                                      if (*(char *)(iVar89 + -1) < '\0') {
                                        unnamed_function_14769(*(undefined4 *)(iVar89 + -0xc));
                                      }
                                      iVar95 = iVar95 + -0xc;
                                    } while (iVar95 != 0);
                                    iVar95 = (int)(byte *)uStack_990;
                                  }
                                  auVar62._0_4_ = (int *******)((iVar91 - iVar95) / 0xc);
                                  uStack_990 = CONCAT44(auVar62._0_4_,(byte *)uStack_990);
                                  unnamed_function_14769(iVar95);
                                }
                                if (bVar2) {
                                  iVar92 = *(int *)(iVar92 + 0x1791cc);
                                  *(double *)((int)auStack_608 + iVar92) = dVar35;
                                  *(double *)((int)auStack_608 + iVar92 + -8) = auVar57._0_8_;
                                  auVar62._0_8_ = (ulonglong)dVar34;
                                  *(double *)((int)&dStack_618 + iVar92) = dVar34;
                                }
                              }
                            }
                            break;
                          }
                        }
                        auVar62._0_4_ = (int *******)0x14;
                        iVar92 = iVar92 + 0x14;
                      } while (iVar92 != 0);
                    }
                  }
                }
                else {
                  pauVar46 = (undefined1 (*) [16])((int)*pauVar25 + 0xf);
                  pauVar75 = pauVar25 + 1;
                  do {
                    if (pauVar46 == pauVar75) goto code_r0x801ed875;
                    pauVar19 = pauVar75 + -1;
                    while (pauVar75 = (undefined1 (*) [16])((int)*pauVar19 + 0xf),
                          (*pauVar75)[0] != 'r') {
                      pauVar19 = (undefined1 (*) [16])((int)pauVar19[-1] + 0xf);
                      if (pauVar75 == pauVar46) goto code_r0x801ed875;
                    }
                  } while ((((((*(char *)((int)*pauVar19 + 0xe) != 'o') ||
                              (*(char *)((int)*pauVar19 + 0xd) != 'l')) ||
                             (*(char *)((int)*pauVar19 + 0xc) != 'o')) ||
                            (((*(char *)((int)*pauVar19 + 0xb) != 'c' ||
                              (*(char *)((int)*pauVar19 + 10) != '.')) ||
                             ((*(char *)((int)*pauVar19 + 9) != 'r' ||
                              ((*(char *)((int)*pauVar19 + 8) != 'o' ||
                               (*(char *)((int)*pauVar19 + 7) != 'l')))))))) ||
                           ((*(char *)((int)*pauVar19 + 6) != 'o' ||
                            (((*(char *)((int)*pauVar19 + 5) != 'C' ||
                              (*(char *)((int)*pauVar19 + 4) != 'l')) ||
                             (*(char *)((int)*pauVar19 + 3) != 'i')))))) ||
                          (((*(char *)((int)*pauVar19 + 2) != 'a' ||
                            (*(char *)((int)*pauVar19 + 1) != 'r')) || ((*pauVar19)[0] != 't'))));
                  if ((pauVar19 == pauVar25 + 1) ||
                     (auVar62._0_4_ = (int *******)pauVar25, pauVar19 != pauVar25)) {
code_r0x801ed875:
                    if ((-1 < (int)uVar56) || (uVar55 != 0x10)) goto code_r0x801ed943;
                    auVar62._8_8_ = 0x6c6169726574614d;
                    auVar62._0_8_ = 0x656c636974726170;
                    auVar63 = i8x16_ne(auVar62,*pauStack_9cc);
                    auVar71 = auVar63._4_12_;
                    if (auVar63 == (undefined1  [16])0x0) {
                      iVar91 = (int)uStack_9dc._3_1_;
                      bVar2 = -1 < iVar91;
                      iVar92 = iStack_9e0;
                      if (bVar2) {
                        iVar92 = iVar91;
                      }
                      if (iVar92 == 4) {
                        auVar62._0_4_ = (int *******)&pppppppiStack_9e4;
                        if (&pppppppiStack_370 != (int ********)auVar62._0_4_) {
                          pppppppiVar47 = pppppppiStack_9e4;
                          if (bVar2) {
                            pppppppiVar47 = auVar62._0_4_;
                          }
                          auVar62._0_4_ = (int *******)0x6c6c756e;
                          if (*pppppppiVar47 != (int ******)0x6c6c756e) goto code_r0x801ed8f0;
                        }
                      }
                      else {
                        auVar62._0_4_ = (int *******)&pppppppiStack_9e4;
                        if (&pppppppiStack_370 != (int ********)auVar62._0_4_) {
code_r0x801ed8f0:
                          if ((int)uStack_368 < 0) {
                            pppppppiVar47 = pppppppiStack_9e4;
                            if (bVar2) {
                              pppppppiVar47 = (int *******)&pppppppiStack_9e4;
                            }
                            auVar62._0_4_ = pppppppiVar47;
                            export::
                            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                                      (&pppppppiStack_370,pppppppiVar47,iVar92);
                          }
                          else if (iVar91 < 0) {
                            auVar62._0_4_ = pppppppiStack_9e4;
                            export::
                            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                                      (&pppppppiStack_370,pppppppiStack_9e4,iStack_9e0);
                          }
                          else {
                            uStack_368 = uStack_9dc;
                            auVar62._4_4_ = iStack_9e0;
                            auVar62._0_4_ = pppppppiStack_9e4;
                            auVar62._8_8_ = 0x6c6169726574614d;
                            pppppppiStack_370 = pppppppiStack_9e4;
                            iStack_36c = iStack_9e0;
                          }
                        }
                      }
                      goto code_r0x801ee063;
                    }
                    goto code_r0x801edc12;
                  }
                }
              }
              else {
                pauVar19 = (undefined1 (*) [16])((int)pauVar25[1] + 3);
                pauVar45 = (undefined1 (*) [16])((int)pauVar25[1] + 2);
                pauVar46 = pauVar19;
                do {
                  if (pauVar45 == pauVar46) goto code_r0x801ed736;
                  pauVar18 = (undefined1 (*) [16])((int)pauVar46[-2] + 0xd);
                  while (pauVar46 = (undefined1 (*) [16])((int)pauVar18[1] + 2),
                        (*pauVar46)[0] != 'r') {
                    pauVar18 = (undefined1 (*) [16])((int)pauVar18[-1] + 0xf);
                    if (pauVar46 == pauVar45) goto code_r0x801ed736;
                  }
                } while (((((*(char *)((int)pauVar18[1] + 1) != 'o') || (pauVar18[1][0] != 'l')) ||
                          (*(char *)((int)*pauVar18 + 0xf) != 'o')) ||
                         (((*(char *)((int)*pauVar18 + 0xe) != 'c' ||
                           (*(char *)((int)*pauVar18 + 0xd) != '.')) ||
                          (((*(char *)((int)*pauVar18 + 0xc) != 't' ||
                            ((*(char *)((int)*pauVar18 + 0xb) != 'n' ||
                             (*(char *)((int)*pauVar18 + 10) != 'e')))) ||
                           (*(char *)((int)*pauVar18 + 9) != 'i')))))) ||
                        ((((((*(char *)((int)*pauVar18 + 8) != 'd' ||
                             (*(char *)((int)*pauVar18 + 7) != 'a')) ||
                            (*(char *)((int)*pauVar18 + 6) != 'r')) ||
                           ((*(char *)((int)*pauVar18 + 5) != 'G' ||
                            (*(char *)((int)*pauVar18 + 4) != 'r')))) ||
                          ((*(char *)((int)*pauVar18 + 3) != 'o' ||
                           ((*(char *)((int)*pauVar18 + 2) != 'l' ||
                            (*(char *)((int)*pauVar18 + 1) != 'o')))))) || ((*pauVar18)[0] != 'c')))
                        );
                if ((pauVar18 == pauVar19) || (pauVar18 != pauVar25)) goto code_r0x801ed736;
                uVar55 = uVar55 - 0x13;
                if (0x7fffffee < uVar55) goto code_r0x801ee140;
                if (uVar55 < 0xb) {
                  uStack_994 = CONCAT13((char)uVar55,(undefined3)uStack_994);
                  puVar30 = &uStack_99c;
                }
                else {
                  puVar30 = (undefined8 *)export::_Znwm((uVar55 & 0x7ffffff0) + 0x10);
                  uStack_994 = (uVar55 & 0x7ffffff0) + 0x80000010;
                  uStack_99c = CONCAT44(uVar55,puVar30);
                }
                uVar44 = 0;
                if (uVar55 != 0) {
                  if (-1 < (int)uVar56) {
                    pauVar75 = (undefined1 (*) [16])&pauStack_9cc;
                  }
                  memory_copy(0,0,uVar55,(int)pauVar75[1] + 3,puVar30);
                }
                *(undefined1 *)(uVar55 + (int)puVar30) = 0;
                unnamed_function_1779(&uStack_990,&uStack_99c);
                dVar34 = 1.0;
                uVar56 = (uint)uStack_988._3_1_;
                uVar55 = uStack_990._4_4_;
                if (-1 < (int)uVar56) {
                  uVar55 = uVar56;
                }
                if (uVar55 != 0) {
                  pcVar52 = (char *)(byte *)uStack_990;
                  if (-1 < (int)uVar56) {
                    pcVar52 = (char *)&uStack_990;
                  }
                  cVar94 = *pcVar52;
                  if ((cVar94 == '+') ||
                     ((uVar44 = 0, dVar34 = 1.0, cVar94 != ',' && (cVar94 == '-')))) {
                    dVar34 = -1.0;
                    auVar80._0_8_ = 0x3ff0000000000000;
                    auVar62._4_12_ = auVar80._4_12_;
                    if (cVar94 != '-') {
                      dVar34 = 1.0;
                    }
                    uVar44 = 1;
                  }
                }
                auVar81._8_8_ = auVar62._8_8_;
                if (uVar44 < uVar55) {
                  iVar92 = 0;
                  pcVar52 = (char *)(byte *)uStack_990;
                  if (-1 < (int)uVar56) {
                    pcVar52 = (char *)&uStack_990;
                  }
                  auVar3._8_8_ = 0;
                  auVar3._0_8_ = auVar64._8_8_;
                  auVar58 = auVar3 << 0x40;
                  auVar57._0_8_ = 0.0;
                  do {
                    auVar81._8_8_ = auVar62._8_8_;
                    auVar71 = auVar58._4_12_;
                    iVar91 = iVar92;
                    if (9 < (byte)(pcVar52[iVar92 + uVar44] - 0x30U)) break;
                    auVar57._8_8_ = auVar58._8_8_;
                    auVar81._0_8_ = (double)(pcVar52[iVar92 + uVar44] + -0x30);
                    auVar57._0_8_ = auVar57._0_8_ * 10.0 + auVar81._0_8_;
                    auVar71 = auVar57._4_12_;
                    auVar62._4_12_ = auVar81._4_12_;
                    iVar92 = iVar92 + 1;
                    auVar58._12_4_ = 0;
                    auVar58._0_12_ = auVar71;
                    auVar58 = auVar58 << 0x20;
                    iVar91 = uVar55 - uVar44;
                  } while (uVar55 - uVar44 != iVar92);
                  auVar64._8_8_ = auVar71._4_8_;
                  bVar2 = iVar91 == 0;
                }
                else {
                  auVar57._0_8_ = 0.0;
                  bVar2 = true;
                }
                if ((int)uVar56 < 0) {
                  unnamed_function_14769((byte *)uStack_990);
                }
                if (uStack_994 < 0) {
                  unnamed_function_14769((int)uStack_99c);
                }
                auVar59._8_8_ = auVar64._8_8_;
                auVar59._0_8_ = 0x7ff8000000000000;
                if (!bVar2) {
                  auVar59._0_8_ = dVar34 * auVar57._0_8_ + -1.0;
                }
                dVar34 = auVar59._0_8_;
                auVar8._8_8_ = 0;
                auVar8._0_8_ = auVar81._8_8_;
                auVar71 = auVar59._4_12_;
                auVar62 = auVar8 << 0x40;
                if ((0.0 <= dVar34) &&
                   (auVar62._8_8_ = auVar81._8_8_, auVar62._0_8_ = 0x4014000000000000, dVar34 < 5.0)
                   ) {
                  unnamed_function_1780(&uStack_990,&pppppppiStack_9e4);
                  auVar62._8_8_ = 0x3ff0000000000000;
                  auVar62._0_8_ = 0x3ff0000000000000;
                  auVar83._8_8_ = 0x3ff0000000000000;
                  auVar83._0_8_ = 0x3ff0000000000000;
                  auVar60._4_12_ = auVar83._4_12_;
                  auVar60._0_4_ = CONCAT31(0,uStack_990._4_4_ == 4);
                  if (auVar60._0_4_ != 0) {
                    auVar57._0_8_ = unnamed_function_1781((byte *)uStack_990);
                    dVar35 = unnamed_function_1781((int)(byte *)uStack_990 + 0xc);
                    dVar32 = unnamed_function_1781((int)(byte *)uStack_990 + 0x18);
                    dVar33 = unnamed_function_1781((int)(byte *)uStack_990 + 0x24);
                    auVar82._8_8_ = dVar33;
                    auVar82._0_8_ = dVar32;
                    auVar63 = f64x2_gt(ZEXT816(0),auVar82);
                    auVar93 = f64x2_lt(ZEXT816(0),auVar82);
                    auVar83 = (auVar63 | auVar93) & auVar82;
                    auVar61._8_8_ = dVar35;
                    auVar61._0_8_ = auVar57._0_8_;
                    auVar63 = f64x2_gt(ZEXT816(0),auVar61);
                    auVar93 = f64x2_lt(ZEXT816(0),auVar61);
                    auVar62 = (auVar63 | auVar93) & auVar61;
                    auVar60 = auVar62;
                  }
                  auVar71 = auVar60._4_12_;
                  iVar92 = (int)(byte *)uStack_990;
                  if ((byte *)uStack_990 != (byte *)0x0) {
                    iVar91 = (int)(byte *)uStack_990;
                    if (uStack_990._4_4_ != 0) {
                      iVar91 = uStack_990._4_4_ * 0xc;
                      do {
                        iVar95 = iVar91 + iVar92;
                        if (*(char *)(iVar95 + -1) < '\0') {
                          unnamed_function_14769(*(undefined4 *)(iVar95 + -0xc));
                        }
                        iVar91 = iVar91 + -0xc;
                      } while (iVar91 != 0);
                      iVar91 = (int)(byte *)uStack_990;
                    }
                    uStack_990 = CONCAT44((iVar92 - iVar91) / 0xc,(byte *)uStack_990);
                    unnamed_function_14769(iVar91);
                  }
                  *(undefined1 (*) [16])(auStack_4f0 + (int)dVar34 * 0x20) = auVar83;
                  *(undefined1 (*) [16])(auStack_500 + (int)dVar34 * 0x20) = auVar62;
                }
              }
code_r0x801ee063:
              if ((int)uStack_9dc < 0) {
                unnamed_function_14769(pppppppiStack_9e4);
              }
              if (uStack_9e8 < 0) {
                unnamed_function_14769(pppppppuStack_9f0);
              }
              if (cStack_9c1 < '\0') {
                unnamed_function_14769(pauStack_9cc);
              }
              if (uStack_9d0 < 0) {
                unnamed_function_14769(pppppppuStack_9d8);
              }
              cVar94 = uStack_9b8._3_1_;
            }
          }
code_r0x801ee0cf:
          if (cVar94 < '\0') {
            unnamed_function_14769(pppppppcStack_9c0);
          }
          if (uStack_9ac < 0) {
            unnamed_function_14769(pppppppuStack_9b4);
          }
          uVar55 = (uint)uStack_9a0._3_1_;
          uVar56 = uStack_9a4;
          if ((int)uVar55 >= 0) {
            uVar56 = uVar55;
          }
          uVar44 = uVar74;
        } while (uVar74 <= uVar56);
        if ((int)uVar55 < 0) {
          unnamed_function_14769(pppppppuStack_9a8);
        }
        dStack_560 = -dStack_560;
        auStack_520._0_8_ = -(double)auStack_520._0_8_;
        dStack_3e8 = -dStack_3e8;
        acStack_68[0] = (char)uStack_428;
        acStack_68[1] = uStack_3c0;
        acStack_68[2] = uStack_390;
        acStack_68[3] = uStack_408;
        do {
          if (acStack_68[iVar78] == '\x01') {
            iVar91 = (int)*(char *)((int)piVar29 + 0xb);
            iVar92 = piVar29[1];
            if (-1 < iVar91) {
              iVar92 = iVar91;
            }
            piVar73 = (int *)(iVar92 + 1);
            if ((int *)0x7fffffee < piVar73) {
              unnamed_function_209();
              do {
                halt_trap();
              } while( true );
            }
            piVar49 = (int *)*piVar29;
            if (piVar73 < (int *)0xb) {
              uStack_30 = (uint ****)CONCAT13((char)piVar73,(undefined3)uStack_30);
              pppppppuVar26 = (uint *******)&pppppppuStack_38;
            }
            else {
              pppppppuVar26 = (uint *******)export::_Znwm(((uint)piVar73 & 0x7ffffff0) + 0x10);
              uStack_30 = (uint ****)(((uint)piVar73 & 0x7ffffff0) + 0x80000010);
              pppppppuStack_38 = pppppppuVar26;
              ppppppcStack_34 = (char ******)piVar73;
            }
            if (iVar92 != 0) {
              if (-1 < iVar91) {
                piVar49 = piVar29;
              }
              memory_copy(0,0,iVar92,piVar49,pppppppuVar26);
            }
            *(undefined2 *)((int)pppppppuVar26 + iVar92) = 0x7c;
            iVar92 = ((uint)uStack_30 & 0x7fffffff) - 1;
            piVar73 = (int *)(int)uStack_30._3_1_;
            ppppppcVar28 = ppppppcStack_34;
            if (-1 < (int)piVar73) {
              iVar92 = 10;
              ppppppcVar28 = (char ******)piVar73;
            }
            uVar76 = *(undefined4 *)(iVar78 * 4 + 0x1792b0);
            uVar55 = unnamed_function_14745(uVar76);
            if ((uint)(iVar92 - (int)ppppppcVar28) < uVar55) {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                        (&pppppppuStack_38,iVar92,(int)ppppppcVar28 + (uVar55 - iVar92),ppppppcVar28
                         ,ppppppcVar28,0,uVar55,uVar76);
            }
            else if (uVar55 != 0) {
              pppppppuVar26 = pppppppuStack_38;
              if (-1 < (int)piVar73) {
                pppppppuVar26 = (uint *******)&pppppppuStack_38;
              }
              if (uVar55 != 0) {
                memory_copy(0,0,uVar55,uVar76,(int)ppppppcVar28 + (int)pppppppuVar26);
              }
              piVar73 = (int *)(uVar55 + (int)ppppppcVar28);
              ppppppcVar28 = (char ******)piVar73;
              if (-1 < (int)uStack_30) {
                uStack_30 = (uint ****)(CONCAT13((char)piVar73,(undefined3)uStack_30) & 0x7fffffff);
                ppppppcVar28 = ppppppcStack_34;
              }
              ppppppcStack_34 = ppppppcVar28;
              *(undefined1 *)((int)piVar73 + (int)pppppppuVar26) = 0;
            }
            uStack_348 = uStack_30;
            ppppuVar16 = uStack_348;
            pppppppuStack_350 = pppppppuStack_38;
            piStack_34c = (int *)ppppppcStack_34;
            if (piRam001e1aac != (int *)0x0) {
              uStack_348._3_1_ = (char)((uint)uStack_30 >> 0x18);
              cVar94 = uStack_348._3_1_;
              piVar49 = (int *)(int)uStack_348._3_1_;
              piVar73 = piRam001e1aac;
              uStack_348 = ppppuVar16;
              ppppppcVar28 = ppppppcStack_34;
              pppppppuVar26 = pppppppuStack_38;
              if (-1 < (int)piVar49) {
                ppppppcVar28 = (char ******)piVar49;
                pppppppuVar26 = (uint *******)&pppppppuStack_350;
              }
              do {
                piVar50 = (int *)(int)*(char *)((int)piVar73 + 0x1b);
                piVar49 = (int *)piVar73[4];
                if (-1 < (int)piVar50) {
                  piVar49 = piVar73 + 4;
                }
                piVar90 = (int *)piVar73[5];
                if (-1 < (int)piVar50) {
                  piVar90 = piVar50;
                }
                piVar50 = piVar90;
                if (ppppppcVar28 <= piVar90) {
                  piVar50 = (int *)ppppppcVar28;
                }
                iVar92 = unnamed_function_14743(pppppppuVar26,piVar49,piVar50);
                if (iVar92 == 0) {
                  if (ppppppcVar28 == (char ******)piVar90) goto code_r0x801ee42c;
                  if (piVar90 <= ppppppcVar28) goto code_r0x801ee3b8;
                }
                else if (-1 < iVar92) {
code_r0x801ee3b8:
                  piVar73 = piVar73 + 1;
                }
                piVar73 = (int *)*piVar73;
              } while (piVar73 != (int *)0x0);
            }
            uStack_58 = CONCAT44(uStack_58._4_4_,0x1e1aa8);
            unnamed_function_575(&pppppppuStack_38,&uStack_58,&pppppppuStack_350,&pppppppuStack_350)
            ;
            piStack_930 = (int *)*piVar29;
            if (-1 < *(char *)((int)piVar29 + 0xb)) {
              piStack_930 = piVar29;
            }
            uStack_92c = uVar76;
            unnamed_function_7048(2,0x14673d,&piStack_930);
            cVar94 = uStack_348._3_1_;
code_r0x801ee42c:
            if (cVar94 < '\0') {
              unnamed_function_14769(pppppppuStack_350);
            }
          }
          iVar78 = iVar78 + 1;
        } while (iVar78 != 4);
        ppppppuVar24 = (uint ******)export::_Znwm(0x3c);
        *ppppppuVar24 = (uint *****)0x1792c8;
        ppppppuVar24[1] = (uint *****)0x0;
        ppppppuVar24[2] = (uint *****)0x0;
        *(undefined1 (*) [16])(ppppppuVar24 + 3) = ZEXT816(0);
        *(undefined1 (*) [16])(ppppppuVar24 + 7) = ZEXT816(0);
        *(undefined1 (*) [16])(ppppppuVar24 + 0xb) = ZEXT816(0);
        ppppppuVar20 = ppppppuVar24 + 3;
        uStack_914 = CONCAT44(ppppppuVar24,ppppppuVar20);
        iVar78 = iStack_36c;
        if (-1 < uStack_368._3_1_) {
          iVar78 = (int)uStack_368._3_1_;
        }
        if ((iVar78 == 0) ||
           (iVar78 = unnamed_function_1791(puVar36,&pppppppiStack_370,0x15), iVar78 == 0)) {
          piStack_624 = (int *)export::_Znwm(0x3c);
          *(undefined1 (*) [16])(piStack_624 + 0xb) = ZEXT816(0);
          *(undefined1 (*) [16])(piStack_624 + 7) = ZEXT816(0);
          *(undefined1 (*) [16])(piStack_624 + 3) = ZEXT816(0);
          *piStack_624 = 0x1779b8;
          piStack_624[1] = 0;
          piStack_624[2] = 0;
          pppppppuStack_38 = (uint *******)0x0;
          ppppppcStack_34 = (char ******)0x0;
          ppppppuStack_628 = (uint ******)(piStack_624 + 3);
          uStack_968 = 0;
          unnamed_function_258(&ppppppuStack_628,&uStack_968);
          uStack_900 = CONCAT44(ppppppuVar24,ppppppuVar20);
code_r0x801eefcb:
          ppppppuVar24[1] = (uint *****)((int)ppppppuVar24[1] + 1);
          bVar2 = false;
        }
        else {
          unnamed_function_2465(&iStack_40,*puVar36 + 0xc,iVar78);
          iVar78 = iStack_40;
          if (iStack_40 == 0) {
            piStack_624 = (int *)export::_Znwm(0x3c);
            *(undefined1 (*) [16])(piStack_624 + 0xb) = ZEXT816(0);
            *(undefined1 (*) [16])(piStack_624 + 7) = ZEXT816(0);
            *(undefined1 (*) [16])(piStack_624 + 3) = ZEXT816(0);
            *piStack_624 = 0x1779b8;
            piStack_624[1] = 0;
            piStack_624[2] = 0;
            pppppppuStack_38 = (uint *******)0x0;
            ppppppcStack_34 = (char ******)0x0;
            ppppppuStack_628 = (uint ******)(piStack_624 + 3);
            uStack_960 = 0;
            unnamed_function_258(&ppppppuStack_628,&uStack_960);
          }
          else {
            piStack_624 = (int *)export::_Znwm(0x3c);
            *piStack_624 = 0x1779b8;
            piStack_624[1] = 0;
            piStack_624[2] = 0;
            *(undefined1 (*) [16])(piStack_624 + 3) = ZEXT816(0);
            *(undefined1 (*) [16])(piStack_624 + 7) = ZEXT816(0);
            *(undefined1 (*) [16])(piStack_624 + 0xb) = ZEXT816(0);
            ppppppuStack_628 = (uint ******)(piStack_624 + 3);
            piVar73 = (int *)export::_Znwm(0x40);
            *piVar73 = 0x174344;
            piVar73[1] = 0;
            piVar73[2] = 0;
            *(undefined1 (*) [16])(piVar73 + 3) = ZEXT816(0);
            *(undefined1 (*) [16])(piVar73 + 7) = ZEXT816(0);
            *(undefined1 (*) [16])(piVar73 + 0xb) = ZEXT816(0);
            piVar73[0xf] = 0;
            piVar49 = piVar73 + 3;
            if (*(char *)(iVar78 + 0x24) == '\x04') {
              piVar50 = *(int **)(iVar78 + 0x1c);
              if (piVar50 == (int *)0x0) {
                piVar50 = (int *)0x1786ec;
              }
              if (piVar50[1] != 0) {
                iVar78 = piVar50[1] * 0x30;
                puVar27 = (undefined4 *)*piVar50;
                do {
                  plVar51 = (longlong *)*puVar27;
                  iVar91 = (int)*(char *)((int)plVar51 + 0xb);
                  iVar92 = *(int *)((int)plVar51 + 4);
                  if (-1 < iVar91) {
                    iVar92 = iVar91;
                  }
                  if (iVar92 == 8) {
                    plVar38 = *(longlong **)plVar51;
                    if (-1 < iVar91) {
                      plVar38 = plVar51;
                    }
                    auVar70._8_8_ = auVar71._4_8_;
                    auVar70._0_8_ = *plVar38;
                    auVar71 = auVar70._4_12_;
                    if (auVar70._0_8_ == 0x7265646168535f6d) {
                      puVar27 = puVar27 + 2;
                      goto code_r0x801ee7b4;
                    }
                  }
                  puVar27 = puVar27 + 0xc;
                  iVar78 = iVar78 + -0x30;
                } while (iVar78 != 0);
              }
            }
            puVar27 = (undefined4 *)unnamed_function_2521();
code_r0x801ee7b4:
            if (*(char *)(puVar27 + 9) == '\x03') {
              unnamed_function_2483(&piStack_48,puVar36,puVar27 + 2);
            }
            else {
              ppppuStack_2c = (uint ****)0x0;
              auStack_28 = SUB1612(ZEXT816(0),4);
              piStack_44 = (int *)export::_Znwm(0x68);
              *piStack_44 = 0x1792e4;
              piStack_44[1] = 0;
              piStack_44[2] = 0;
              piStack_48 = piStack_44 + 4;
              memory_fill(0,0x58,0,piStack_48);
              uStack_1c = 0;
              uStack_18 = 0;
              uStack_14 = uStack_14 & 0xffffff00;
              uStack_30 = (uint ****)0x0;
              pppppppuStack_38 = (uint *******)0x0;
              ppppppcStack_34 = (char ******)0x0;
              auStack_948._12_4_ = 0;
              auStack_948._0_12_ = auStack_28;
              auStack_958._12_4_ = ppppuStack_2c;
              auStack_958._0_12_ = ZEXT812(0);
              lStack_938 = (ulonglong)uStack_14 << 0x20;
              unnamed_function_1796(&piStack_48,auStack_958);
            }
            piVar73[1] = piVar73[1] + 1;
            iStack_4c = 0x1792f8;
            pppppuStack_50 = (uint *****)0x671;
            puVar27 = (undefined4 *)export::_Znwm(8);
            piVar50 = piStack_48;
            puVar27[1] = piVar73;
            *puVar27 = piVar49;
            uStack_58 = CONCAT44(uStack_58._4_4_,puVar27);
            if ((char)*piStack_48 == '\x01') {
              if (*(char *)((int)piStack_48 + 1) == '\0') {
                unnamed_function_1797(&uStack_58,piStack_48 + 2);
              }
            }
            else {
              if (piStack_48[0x10] == piStack_48[0x11]) {
                puVar30 = (undefined8 *)unnamed_function_180(piStack_48 + 0xf,&uStack_58);
              }
              else {
                puVar30 = (undefined8 *)(piStack_48[0xf] + piStack_48[0x10] * 0x10);
                *puVar30 = uStack_58;
                *(uint ******)(puVar30 + 1) = pppppuStack_50;
                *(int *)((int)puVar30 + 0xc) = iStack_4c;
                if (*(int *)(iStack_4c + 4) != 0) {
                  pppppuStack_50 = (uint *****)0x0;
                  iStack_4c = 0x1743cc;
                }
                puVar30 = puVar30 + 2;
              }
              piVar50[0x10] = (int)puVar30 - piVar50[0xf] >> 4;
            }
            piVar73[1] = piVar73[1] + 1;
            iStack_5c = 0x179308;
            uStack_60 = 0x672;
            puVar27 = (undefined4 *)export::_Znwm(8);
            piVar50 = piStack_48;
            puVar27[1] = piVar73;
            *puVar27 = piVar49;
            acStack_68[0] = (char)puVar27;
            acStack_68[1] = (char)((uint)puVar27 >> 8);
            acStack_68[2] = (char)((uint)puVar27 >> 0x10);
            acStack_68[3] = (char)((uint)puVar27 >> 0x18);
            if ((char)*piStack_48 == '\x01') {
              if (*(char *)((int)piStack_48 + 1) == '\x01') {
                iStack_8 = 0;
                uStack_10 = 0;
                unnamed_function_1773(&pppppppuStack_38,&uStack_10);
                unnamed_function_249(puVar27,&pppppppuStack_38);
                if ((int)uStack_30 < 0) {
                  unnamed_function_14769(pppppppuStack_38);
                }
                if (iStack_8 < 0) {
                  unnamed_function_14769((undefined4)uStack_10);
                }
              }
            }
            else {
              if (piStack_48[0x13] == piStack_48[0x14]) {
                puVar30 = (undefined8 *)unnamed_function_180(piStack_48 + 0x12,acStack_68);
              }
              else {
                puVar30 = (undefined8 *)(piStack_48[0x12] + piStack_48[0x13] * 0x10);
                *puVar30 = CONCAT44(uStack_64,puVar27);
                *(undefined4 *)(puVar30 + 1) = uStack_60;
                *(int *)((int)puVar30 + 0xc) = iStack_5c;
                if (*(int *)(iStack_5c + 4) != 0) {
                  uStack_60 = 0;
                  iStack_5c = 0x1743cc;
                }
                puVar30 = puVar30 + 2;
              }
              piVar50[0x13] = (int)puVar30 - piVar50[0x12] >> 4;
            }
            if (*(uint *)(iStack_5c + 4) != 0) {
              (**(code **)((ulonglong)*(uint *)(iStack_5c + 4) * 4))
                        (CONCAT13(acStack_68[3],
                                  CONCAT12(acStack_68[2],CONCAT11(acStack_68[1],acStack_68[0]))));
            }
            if (*(uint *)(iStack_4c + 4) != 0) {
              (**(code **)((ulonglong)*(uint *)(iStack_4c + 4) * 4))((undefined4)uStack_58);
            }
            piVar50 = piStack_44;
            if ((piStack_44 != (int *)0x0) &&
               (iVar78 = piStack_44[1], piStack_44[1] = iVar78 + -1, iVar78 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
              iVar78 = piVar50[2];
              if ((iVar78 == 0) || (piVar50[2] = iVar78 + -1, iVar78 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar50 + 0x10) * 4))(piVar50);
              }
            }
            pppppppuStack_350 = (uint *******)ppppppuStack_628;
            piStack_34c = piStack_624;
            if (piStack_624 != (int *)0x0) {
              piStack_624[1] = piStack_624[1] + 1;
            }
            uStack_348 = (uint ****)*puVar36;
            ppppuStack_344 = (uint ****)puVar36[1];
            if (ppppuStack_344 != (uint ****)0x0) {
              ppppuStack_344[1] = (uint ***)((int)ppppuStack_344[1] + 1);
            }
            uStack_340 = CONCAT44(piStack_3c,iStack_40);
            if (piStack_3c != (int *)0x0) {
              piStack_3c[1] = piStack_3c[1] + 1;
            }
            memory_copy(0,0,0x2a8,&dStack_618,auStack_338);
            if ((int)uStack_368 < 0) {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (&uStack_90,pppppppiStack_370,iStack_36c);
            }
            else {
              ppppppuStack_88 = uStack_368;
              uStack_90 = CONCAT44(iStack_36c,pppppppiStack_370);
            }
            if ((int)ppppppuStack_35c < 0) {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (&uStack_84,pppppppiStack_364,iStack_360);
            }
            else {
              ppppppuStack_7c = ppppppuStack_35c;
              uStack_84 = CONCAT44(iStack_360,pppppppiStack_364);
            }
            iStack_6c = 0x179390;
            uStack_70 = 0x673;
            pauVar25 = (undefined1 (*) [16])export::_Znwm(0x2d8);
            auVar11._4_4_ = piStack_34c;
            auVar11._0_4_ = pppppppuStack_350;
            auVar11._8_4_ = uStack_348;
            auVar11._12_4_ = ppppuStack_344;
            *pauVar25 = auVar11;
            pppppppuStack_350 = (uint *******)0x0;
            piStack_34c = (int *)0x0;
            if (ppppuStack_344 != (uint ****)0x0) {
              ppppuStack_344[1] = (uint ***)((int)ppppuStack_344[1] + 1);
            }
            *(undefined8 *)pauVar25[1] = uStack_340;
            uStack_340 = 0;
            memory_copy(0,0,0x2a8,auStack_338,pauVar25[1] + 8);
            if ((int)ppppppuStack_88 < 0) {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (pauVar25 + 0x2c,(undefined4)uStack_90,uStack_90._4_4_);
            }
            else {
              *(uint *******)(pauVar25[0x2c] + 8) = ppppppuStack_88;
              *(undefined8 *)pauVar25[0x2c] = uStack_90;
            }
            if ((int)ppppppuStack_7c < 0) {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (pauVar25[0x2c] + 0xc,(undefined4)uStack_84,uStack_84._4_4_);
            }
            else {
              *(uint *******)(pauVar25[0x2d] + 4) = ppppppuStack_7c;
              *(undefined8 *)(pauVar25[0x2c] + 0xc) = uStack_84;
            }
            pauStack_78 = pauVar25;
            if ((char)*piVar49 == '\x01') {
              if (*(char *)((int)piVar73 + 0xd) == '\0') {
                (**(code **)((ulonglong)uStack_70 * 4))(&pauStack_78,piVar73 + 4);
              }
            }
            else {
              if (piVar73[0xb] == piVar73[0xc]) {
                puVar30 = (undefined8 *)unnamed_function_180(piVar73 + 10,&pauStack_78);
              }
              else {
                puVar30 = (undefined8 *)(piVar73[10] + piVar73[0xb] * 0x10);
                *puVar30 = CONCAT44(uStack_74,pauVar25);
                *(uint *)(puVar30 + 1) = uStack_70;
                *(int *)((int)puVar30 + 0xc) = iStack_6c;
                if (*(int *)(iStack_6c + 4) != 0) {
                  uStack_70 = 0;
                  iStack_6c = 0x1743cc;
                }
                puVar30 = puVar30 + 2;
              }
              piVar73[0xb] = (int)puVar30 - piVar73[10] >> 4;
            }
            if (*(uint *)(iStack_6c + 4) != 0) {
              (**(code **)((ulonglong)*(uint *)(iStack_6c + 4) * 4))(pauStack_78);
            }
            if ((int)ppppppuStack_7c < 0) {
              unnamed_function_14769((undefined4)uStack_84);
            }
            if ((int)ppppppuStack_88 < 0) {
              unnamed_function_14769((undefined4)uStack_90);
            }
            piVar49 = uStack_340._4_4_;
            if ((uStack_340._4_4_ != (int *)0x0) &&
               (iVar78 = uStack_340._4_4_[1], uStack_340._4_4_[1] = iVar78 + -1, iVar78 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*uStack_340._4_4_ + 8) * 4))(uStack_340._4_4_);
              iVar78 = piVar49[2];
              if ((iVar78 == 0) || (piVar49[2] = iVar78 + -1, iVar78 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar49 + 0x10) * 4))(piVar49);
              }
            }
            ppppuVar16 = ppppuStack_344;
            if ((ppppuStack_344 != (uint ****)0x0) &&
               (pppuVar77 = ppppuStack_344[1], ppppuStack_344[1] = (uint ***)((int)pppuVar77 + -1),
               pppuVar77 == (uint ***)0x0)) {
              (**(code **)(ZEXT48((*ppppuStack_344)[2]) * 4))(ppppuStack_344);
              pppuVar77 = ppppuVar16[2];
              if ((pppuVar77 == (uint ***)0x0) ||
                 (ppppuVar16[2] = (uint ***)((int)pppuVar77 + -1), pppuVar77 == (uint ***)0x0)) {
                (**(code **)(ZEXT48((*ppppuVar16)[4]) * 4))(ppppuVar16);
              }
            }
            piVar49 = piStack_34c;
            if ((piStack_34c != (int *)0x0) &&
               (iVar78 = piStack_34c[1], piStack_34c[1] = iVar78 + -1, iVar78 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_34c + 8) * 4))(piStack_34c);
              iVar78 = piVar49[2];
              if ((iVar78 == 0) || (piVar49[2] = iVar78 + -1, iVar78 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar49 + 0x10) * 4))(piVar49);
              }
            }
            iVar78 = piVar73[1];
            piVar73[1] = iVar78 + -1;
            if (iVar78 == 0) {
              (**(code **)((ulonglong)*(uint *)(*piVar73 + 8) * 4))(piVar73);
              iVar78 = piVar73[2];
              if ((iVar78 == 0) || (piVar73[2] = iVar78 + -1, iVar78 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar73 + 0x10) * 4))(piVar73);
              }
            }
          }
          piVar73 = piStack_3c;
          if ((piStack_3c != (int *)0x0) &&
             (iVar78 = piStack_3c[1], piStack_3c[1] = iVar78 + -1, iVar78 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
            iVar78 = piVar73[2];
            if ((iVar78 == 0) || (piVar73[2] = iVar78 + -1, iVar78 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar73 + 0x10) * 4))(piVar73);
            }
          }
          uStack_900 = uStack_914;
          ppppppuVar24 = uStack_914._4_4_;
          ppppppuVar20 = (uint ******)uStack_914;
          if (uStack_914._4_4_ != (uint ******)0x0) goto code_r0x801eefcb;
          ppppppuVar24 = (uint ******)0x0;
          bVar2 = true;
        }
        if (*(char *)((int)piVar29 + 0xb) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_8f8,*piVar29,piVar29[1]);
        }
        else {
          ppppppuStack_8f0 = (uint ******)piVar29[2];
          uStack_8f8 = *(undefined8 *)piVar29;
        }
        memory_copy(0,0,0x2a8,&dStack_618,auStack_8e8);
        if ((int)uStack_368 < 0) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_640,pppppppiStack_370,iStack_36c);
        }
        else {
          ppppppuStack_638 = uStack_368;
          uStack_640 = CONCAT44(iStack_36c,pppppppiStack_370);
        }
        if ((int)ppppppuStack_35c < 0) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_634,pppppppiStack_364,iStack_360);
        }
        else {
          ppppppuStack_62c = ppppppuStack_35c;
          uStack_634 = CONCAT44(iStack_360,pppppppiStack_364);
        }
        ppppuStack_344 = (uint ****)0x1793bc;
        uStack_348 = (uint ****)0x674;
        pppppppuVar26 = (uint *******)export::_Znwm(0x2d8);
        *(undefined8 *)pppppppuVar26 = uStack_900;
        uStack_900 = 0;
        if ((int)ppppppuStack_8f0 < 0) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (pppppppuVar26 + 2,(undefined4)uStack_8f8,uStack_8f8._4_4_);
        }
        else {
          pppppppuVar26[4] = ppppppuStack_8f0;
          *(undefined8 *)(pppppppuVar26 + 2) = uStack_8f8;
        }
        ppppppuVar15 = ppppppuStack_628;
        ppppppuVar14 = ppppppuStack_62c;
        uVar13 = uStack_634;
        memory_copy(0,0,0x2a8,auStack_8e8,pppppppuVar26 + 6);
        pppppppuVar26[0xb2] = ppppppuStack_638;
        *(undefined8 *)(pppppppuVar26 + 0xb0) = uStack_640;
        uStack_640 = 0;
        ppppppuStack_638 = (uint ******)0x0;
        uStack_634 = 0;
        *(undefined8 *)(pppppppuVar26 + 0xb3) = uVar13;
        ppppppuStack_62c = (uint ******)0x0;
        pppppppuVar26[0xb5] = ppppppuVar14;
        pppppppuStack_350 = pppppppuVar26;
        if (*(char *)ppppppuStack_628 == '\x01') {
          if (*(char *)((int)ppppppuStack_628 + 1) == '\0') {
            (**(code **)(ZEXT48(uStack_348) * 4))(&pppppppuStack_350,ppppppuStack_628 + 1);
          }
        }
        else {
          if (ppppppuStack_628[7] == ppppppuStack_628[8]) {
            pppppuVar53 = (uint *****)unnamed_function_180(ppppppuStack_628 + 6,&pppppppuStack_350);
          }
          else {
            pppppuVar53 = ppppppuStack_628[6] + (int)ppppppuStack_628[7] * 4;
            *(ulonglong *)pppppuVar53 = CONCAT44(piStack_34c,pppppppuVar26);
            pppppuVar53[2] = uStack_348;
            pppppuVar53[3] = ppppuStack_344;
            if (ppppuStack_344[1] != (uint ***)0x0) {
              uStack_348 = (uint ****)0x0;
              ppppuStack_344 = (uint ****)0x1743cc;
            }
            pppppuVar53 = pppppuVar53 + 4;
          }
          ppppppuVar15[7] = (uint *****)((int)pppppuVar53 - (int)ppppppuVar15[6] >> 4);
        }
        if (!bVar2) {
          ppppppuVar24[1] = (uint *****)((int)ppppppuVar24[1] + 1);
        }
        ppppuStack_2c = (uint ****)0x1793cc;
        uStack_30 = (uint ****)0x675;
        pppppppuVar26 = (uint *******)export::_Znwm(8);
        ppppppuVar14 = ppppppuStack_628;
        pppppppuVar26[1] = ppppppuVar24;
        *pppppppuVar26 = ppppppuVar20;
        pppppppuStack_38 = pppppppuVar26;
        if (*(char *)ppppppuStack_628 == '\x01') {
          if (*(char *)((int)ppppppuStack_628 + 1) == '\x01') {
            if (*(char *)((int)ppppppuStack_628 + 0x17) < '\0') {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (&uStack_58,ppppppuStack_628[3],ppppppuStack_628[4]);
            }
            else {
              pppppuStack_50 = ppppppuStack_628[5];
              uStack_58 = *(undefined8 *)(ppppppuStack_628 + 3);
            }
            unnamed_function_275(pppppppuVar26,&uStack_58);
            if ((int)pppppuStack_50 < 0) {
              unnamed_function_14769((undefined4)uStack_58);
            }
          }
        }
        else {
          if (ppppppuStack_628[10] == ppppppuStack_628[0xb]) {
            pppppuVar53 = (uint *****)unnamed_function_180(ppppppuStack_628 + 9,&pppppppuStack_38);
          }
          else {
            pppppuVar53 = ppppppuStack_628[9] + (int)ppppppuStack_628[10] * 4;
            *(ulonglong *)pppppuVar53 = CONCAT44(ppppppcStack_34,pppppppuVar26);
            pppppuVar53[2] = uStack_30;
            pppppuVar53[3] = ppppuStack_2c;
            if (ppppuStack_2c[1] != (uint ***)0x0) {
              uStack_30 = (uint ****)0x0;
              ppppuStack_2c = (uint ****)0x1743cc;
            }
            pppppuVar53 = pppppuVar53 + 4;
          }
          ppppppuVar14[10] = (uint *****)((int)pppppuVar53 - (int)ppppppuVar14[9] >> 4);
        }
        if (ppppuStack_2c[1] != (uint ***)0x0) {
          (**(code **)(ZEXT48(ppppuStack_2c[1]) * 4))(pppppppuStack_38);
        }
        if (ppppuStack_344[1] != (uint ***)0x0) {
          (**(code **)(ZEXT48(ppppuStack_344[1]) * 4))(pppppppuStack_350);
        }
        if ((int)ppppppuStack_62c < 0) {
          unnamed_function_14769((undefined4)uStack_634);
        }
        if ((int)ppppppuStack_638 < 0) {
          unnamed_function_14769((undefined4)uStack_640);
        }
        if ((int)ppppppuStack_8f0 < 0) {
          unnamed_function_14769((undefined4)uStack_8f8);
        }
        piVar73 = uStack_900._4_4_;
        if ((uStack_900._4_4_ != (int *)0x0) &&
           (iVar78 = uStack_900._4_4_[1], uStack_900._4_4_[1] = iVar78 + -1, iVar78 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_900._4_4_ + 8) * 4))(uStack_900._4_4_);
          iVar78 = piVar73[2];
          if ((iVar78 == 0) || (piVar73[2] = iVar78 + -1, iVar78 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar73 + 0x10) * 4))(piVar73);
          }
        }
        piVar73 = piStack_624;
        if ((piStack_624 != (int *)0x0) &&
           (iVar78 = piStack_624[1], piStack_624[1] = iVar78 + -1, iVar78 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_624 + 8) * 4))(piStack_624);
          iVar78 = piVar73[2];
          if ((iVar78 == 0) || (piVar73[2] = iVar78 + -1, iVar78 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar73 + 0x10) * 4))(piVar73);
          }
        }
        if ((int)ppppppuStack_35c < 0) {
          unnamed_function_14769(pppppppiStack_364);
        }
        if ((int)uStack_368 < 0) {
          unnamed_function_14769(pppppppiStack_370);
        }
      }
      piVar73 = uStack_358._4_4_;
      if ((uStack_358._4_4_ != (int *)0x0) &&
         (iVar78 = uStack_358._4_4_[1], uStack_358._4_4_[1] = iVar78 + -1, iVar78 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_358._4_4_ + 8) * 4))(uStack_358._4_4_);
        iVar78 = piVar73[2];
        if ((iVar78 == 0) || (piVar73[2] = iVar78 + -1, iVar78 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar73 + 0x10) * 4))(piVar73);
        }
      }
      if (uStack_90c._4_4_ == iStack_904) {
        puVar30 = (undefined8 *)unnamed_function_346(&uStack_90c,&uStack_914);
      }
      else {
        puVar30 = (undefined8 *)((int)uStack_90c + uStack_90c._4_4_ * 8);
        *puVar30 = uStack_914;
        uStack_914 = 0;
        puVar30 = puVar30 + 1;
      }
      uStack_90c = CONCAT44((int)puVar30 - (int)uStack_90c >> 3,(int)uStack_90c);
      piVar73 = (int *)uStack_914._4_4_;
      if ((uStack_914._4_4_ != (uint ******)0x0) &&
         (iVar78 = ((int *)uStack_914._4_4_)[1], ((int *)uStack_914._4_4_)[1] = iVar78 + -1,
         iVar78 == 0)) {
        (**(code **)((ulonglong)*(uint *)((int)*uStack_914._4_4_ + 8) * 4))(uStack_914._4_4_);
        iVar78 = piVar73[2];
        if ((iVar78 == 0) || (piVar73[2] = iVar78 + -1, iVar78 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar73 + 0x10) * 4))(piVar73);
        }
      }
      piVar29 = piVar29 + 3;
    } while (piVar29 != piVar37);
  }
  iVar92 = 0;
  uVar55 = 0;
  ppppppcVar28 = (char ******)export::_Znwm(0x40);
  *ppppppcVar28 = (char *****)0x179294;
  ppppppcVar28[1] = (char *****)0x0;
  ppppppcVar28[2] = (char *****)0x0;
  *(undefined1 (*) [16])(ppppppcVar28 + 3) = ZEXT816(0);
  *(undefined1 (*) [16])(ppppppcVar28 + 7) = ZEXT816(0);
  *(undefined1 (*) [16])(ppppppcVar28 + 0xb) = ZEXT816(0);
  ppppppcVar28[0xf] = (char *****)0x0;
  ppppppuVar24 = (uint ******)(ppppppcVar28 + 3);
  iVar78 = uStack_90c._4_4_;
  pppppppuStack_38 = (uint *******)ppppppuVar24;
  ppppppcStack_34 = ppppppcVar28;
  if (uStack_90c._4_4_ == 0) {
    uStack_994 = 0;
    uStack_99c = 0;
    unnamed_function_1802(&pppppppuStack_38,&uStack_99c);
    iVar78 = (int)uStack_99c;
    if ((int)uStack_99c != 0) {
      iVar92 = (int)uStack_99c;
      if (uStack_99c._4_4_ != 0) {
        iVar91 = (int)uStack_99c + -4;
        iVar92 = uStack_99c._4_4_ << 3;
        do {
          piVar29 = *(int **)(iVar92 + iVar91);
          if ((piVar29 != (int *)0x0) &&
             (iVar95 = piVar29[1], piVar29[1] = iVar95 + -1, iVar95 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar29 + 8) * 4))(piVar29);
            iVar95 = piVar29[2];
            if ((iVar95 == 0) || (piVar29[2] = iVar95 + -1, iVar95 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar29 + 0x10) * 4))(piVar29);
            }
          }
          iVar92 = iVar92 + -8;
        } while (iVar92 != 0);
        iVar92 = (int)uStack_99c;
      }
      uStack_99c = CONCAT44(iVar78 - iVar92 >> 3,(int)uStack_99c);
      unnamed_function_14769(iVar92);
    }
  }
  else {
    piVar29 = (int *)export::_Znwm(0x1c);
    *piVar29 = 0x1793e4;
    piVar29[1] = 0;
    piVar29[2] = 0;
    *(undefined1 (*) [16])(piVar29 + 3) = ZEXT816(0);
    unnamed_function_675(piVar29 + 3,iVar78);
    piVar29[6] = uStack_90c._4_4_;
    if (uStack_90c._4_4_ != 0) {
      do {
        ppppppcVar28[1] = (char *****)((int)ppppppcVar28[1] + 1);
        piVar29[1] = piVar29[1] + 1;
        uStack_9a4 = 0x1793f8;
        pppppppuStack_9a8 = (undefined4 *******)0x67c;
        iVar78 = (int)uStack_90c;
        puStack_9b0 = (undefined4 *)export::_Znwm(0x14);
        puStack_9b0[4] = uVar55;
        puStack_9b0[3] = piVar29;
        puStack_9b0[2] = piVar29 + 3;
        puStack_9b0[1] = ppppppcVar28;
        *puStack_9b0 = ppppppuVar24;
        pcVar52 = *(char **)(iVar78 + iVar92);
        if (*pcVar52 == '\x01') {
          if (pcVar52[1] == '\0') {
            unnamed_function_1804(puStack_9b0,pcVar52 + 4);
          }
        }
        else {
          if (*(int *)(pcVar52 + 0x1c) == *(int *)(pcVar52 + 0x20)) {
            puVar30 = (undefined8 *)unnamed_function_180(pcVar52 + 0x18,&puStack_9b0);
          }
          else {
            puVar30 = (undefined8 *)(*(int *)(pcVar52 + 0x18) + *(int *)(pcVar52 + 0x1c) * 0x10);
            *puVar30 = CONCAT44(uStack_9ac,puStack_9b0);
            *(undefined4 ********)(puVar30 + 1) = pppppppuStack_9a8;
            *(uint *)((int)puVar30 + 0xc) = uStack_9a4;
            if (*(int *)(uStack_9a4 + 4) != 0) {
              pppppppuStack_9a8 = (undefined4 *******)0x0;
              uStack_9a4 = 0x1743cc;
            }
            puVar30 = puVar30 + 2;
          }
          *(int *)(pcVar52 + 0x1c) = (int)puVar30 - *(int *)(pcVar52 + 0x18) >> 4;
        }
        if (*(uint *)(uStack_9a4 + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(uStack_9a4 + 4) * 4))(puStack_9b0);
        }
        ppppppcVar28[1] = (char *****)((int)ppppppcVar28[1] + 1);
        pppppppuStack_9b4 = (undefined4 *******)0x179408;
        uStack_9b8 = (char ******)0x67d;
        iVar78 = (int)uStack_90c;
        pppppppcVar31 = (char *******)export::_Znwm(8);
        pppppppcVar31[1] = ppppppcVar28;
        *pppppppcVar31 = (char ******)ppppppuVar24;
        pcVar52 = *(char **)(iVar78 + iVar92);
        pppppppcStack_9c0 = pppppppcVar31;
        if (*pcVar52 == '\x01') {
          if (pcVar52[1] == '\x01') {
            if (pcVar52[0x17] < '\0') {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (&uStack_990,*(undefined4 *)(pcVar52 + 0xc),*(undefined4 *)(pcVar52 + 0x10))
              ;
            }
            else {
              uStack_988 = *(uint *******)(pcVar52 + 0x14);
              uStack_990 = *(undefined8 *)(pcVar52 + 0xc);
            }
            unnamed_function_255(pppppppcVar31,&uStack_990);
            if ((int)uStack_988 < 0) {
              unnamed_function_14769((byte *)uStack_990);
            }
          }
        }
        else {
          if (*(int *)(pcVar52 + 0x28) == *(int *)(pcVar52 + 0x2c)) {
            puVar30 = (undefined8 *)unnamed_function_180(pcVar52 + 0x24,&pppppppcStack_9c0);
          }
          else {
            puVar30 = (undefined8 *)(*(int *)(pcVar52 + 0x24) + *(int *)(pcVar52 + 0x28) * 0x10);
            *puVar30 = CONCAT44(uStack_9bc,pppppppcVar31);
            *(char *******)(puVar30 + 1) = uStack_9b8;
            *(undefined4 ********)((int)puVar30 + 0xc) = pppppppuStack_9b4;
            if (pppppppuStack_9b4[1] != (undefined4 ******)0x0) {
              uStack_9b8 = (char ******)0x0;
              pppppppuStack_9b4 = (undefined4 *******)0x1743cc;
            }
            puVar30 = puVar30 + 2;
          }
          *(int *)(pcVar52 + 0x28) = (int)puVar30 - *(int *)(pcVar52 + 0x24) >> 4;
        }
        if (pppppppuStack_9b4[1] != (undefined4 ******)0x0) {
          (**(code **)(ZEXT48(pppppppuStack_9b4[1]) * 4))(pppppppcStack_9c0);
        }
        iVar92 = iVar92 + 8;
        uVar55 = uVar55 + 1;
      } while (uVar55 < uStack_90c._4_4_);
    }
    iVar78 = piVar29[1];
    piVar29[1] = iVar78 + -1;
    if (iVar78 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar29 + 8) * 4))(piVar29);
      iVar78 = piVar29[2];
      if ((iVar78 == 0) || (piVar29[2] = iVar78 + -1, iVar78 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar29 + 0x10) * 4))(piVar29);
      }
    }
  }
  pppppuVar53 = (uint *****)puVar36[5];
  pppppuVar54 = (uint *****)puVar36[6];
  if (pppppuVar54 != (uint *****)0x0) {
    pppppuVar54[1] = (uint ****)((int)pppppuVar54[1] + 1);
  }
  ppppuStack_344 = (uint ****)0x179418;
  uStack_348 = (uint ****)0x676;
  pppppppuStack_350 = (uint *******)export::_Znwm(8);
  pppppppuVar26 = pppppppuStack_38;
  pppppppuStack_350[1] = (uint ******)pppppuVar54;
  *pppppppuStack_350 = (uint ******)pppppuVar53;
  if (*(char *)pppppppuStack_38 == '\x01') {
    if (*(char *)((int)pppppppuStack_38 + 1) == '\0') {
      unnamed_function_1801(&pppppppuStack_350,pppppppuStack_38 + 1);
    }
  }
  else {
    if (pppppppuStack_38[8] == pppppppuStack_38[9]) {
      pppppuVar53 = (uint *****)unnamed_function_180(pppppppuStack_38 + 7,&pppppppuStack_350);
    }
    else {
      pppppuVar53 = (uint *****)(pppppppuStack_38[7] + (int)pppppppuStack_38[8] * 4);
      *(ulonglong *)pppppuVar53 = CONCAT44(piStack_34c,pppppppuStack_350);
      pppppuVar53[2] = uStack_348;
      pppppuVar53[3] = ppppuStack_344;
      if (ppppuStack_344[1] != (uint ***)0x0) {
        uStack_348 = (uint ****)0x0;
        ppppuStack_344 = (uint ****)0x1743cc;
      }
      pppppuVar53 = pppppuVar53 + 4;
    }
    pppppppuVar26[8] = (uint ******)((int)pppppuVar53 - (int)pppppppuVar26[7] >> 4);
  }
  uVar55 = puVar36[5];
  uVar56 = puVar36[6];
  if (uVar56 != 0) {
    *(int *)(uVar56 + 4) = *(int *)(uVar56 + 4) + 1;
  }
  iVar78 = 0x179428;
  uStack_8f8 = 0x17942800000677;
  puVar36 = (uint *)export::_Znwm(8);
  pppppppuVar26 = pppppppuStack_38;
  puVar36[1] = uVar56;
  *puVar36 = uVar55;
  uStack_900 = CONCAT44(uStack_900._4_4_,puVar36);
  if (*(char *)pppppppuStack_38 == '\x01') {
    if (*(char *)((int)pppppppuStack_38 + 1) == '\x01') {
      if (*(char *)((int)pppppppuStack_38 + 0x1b) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&dStack_618,pppppppuStack_38[4],pppppppuStack_38[5]);
      }
      else {
        uStack_610 = CONCAT44(uStack_610._4_4_,pppppppuStack_38[6]);
        dStack_618 = *(double *)(pppppppuStack_38 + 4);
      }
      unnamed_function_255(puVar36,&dStack_618);
      if (uStack_610._3_1_ < '\0') {
        unnamed_function_14769(dStack_618._0_4_);
      }
    }
  }
  else {
    if (pppppppuStack_38[0xb] == pppppppuStack_38[0xc]) {
      pppppuVar53 = (uint *****)unnamed_function_180(pppppppuStack_38 + 10,&uStack_900);
    }
    else {
      pppppuVar53 = (uint *****)(pppppppuStack_38[10] + (int)pppppppuStack_38[0xb] * 4);
      pppppuVar53[3] = (uint ****)0x179428;
      *(undefined8 *)pppppuVar53 = uStack_900;
      pppppuVar53[2] = (uint ****)0x677;
      uStack_8f8 = 0x1743cc00000000;
      pppppuVar53 = pppppuVar53 + 4;
    }
    pppppppuVar26[0xb] = (uint ******)((int)pppppuVar53 - (int)pppppppuVar26[10] >> 4);
    iVar78 = uStack_8f8._4_4_;
  }
  if (*(uint *)(iVar78 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar78 + 4) * 4))((undefined4)uStack_900);
  }
  if (ppppuStack_344[1] != (uint ***)0x0) {
    (**(code **)(ZEXT48(ppppuStack_344[1]) * 4))(pppppppuStack_350);
  }
  ppppppcVar28 = ppppppcStack_34;
  if ((ppppppcStack_34 != (char ******)0x0) &&
     (pppppcVar79 = ppppppcStack_34[1], ppppppcStack_34[1] = (char *****)((int)pppppcVar79 + -1),
     pppppcVar79 == (char *****)0x0)) {
    (**(code **)(ZEXT48((*ppppppcStack_34)[2]) * 4))(ppppppcStack_34);
    pppppcVar79 = ppppppcVar28[2];
    if ((pppppcVar79 == (char *****)0x0) ||
       (ppppppcVar28[2] = (char *****)((int)pppppcVar79 + -1), pppppcVar79 == (char *****)0x0)) {
      (**(code **)(ZEXT48((*ppppppcVar28)[4]) * 4))(ppppppcVar28);
    }
  }
  iVar78 = (int)uStack_90c;
  if ((int)uStack_90c != 0) {
    iVar92 = (int)uStack_90c;
    if (uStack_90c._4_4_ != 0) {
      iVar91 = (int)uStack_90c + -4;
      iVar92 = uStack_90c._4_4_ << 3;
      do {
        piVar29 = *(int **)(iVar92 + iVar91);
        if ((piVar29 != (int *)0x0) && (iVar95 = piVar29[1], piVar29[1] = iVar95 + -1, iVar95 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar29 + 8) * 4))(piVar29);
          iVar95 = piVar29[2];
          if ((iVar95 == 0) || (piVar29[2] = iVar95 + -1, iVar95 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar29 + 0x10) * 4))(piVar29);
          }
        }
        iVar92 = iVar92 + -8;
      } while (iVar92 != 0);
      iVar92 = (int)uStack_90c;
    }
    uStack_90c = CONCAT44(iVar78 - iVar92 >> 3,(int)uStack_90c);
    unnamed_function_14769(iVar92);
  }
  return;
}



/* F1793   WASM index 1793  Address 0x801efe7a */

void unnamed_function_1793(undefined8 *param1,undefined4 param2,int *param3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  double dVar3;
  double dVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  undefined8 *puVar12;
  undefined8 *param1_00;
  undefined4 uVar13;
  int iVar14;
  undefined4 uVar15;
  uint uVar16;
  
  iVar14 = 0;
  iVar10 = 0;
  piVar5 = (int *)export::_Znwm(0x28);
  *piVar5 = 0x179470;
  piVar5[1] = 0;
  piVar5[2] = 0;
  *(undefined1 (*) [16])(piVar5 + 4) = ZEXT816(0);
  piVar5[8] = -0x66666666;
  piVar5[9] = 0x3fb99999;
  if (param3[1] != 0) {
    piVar6 = piVar5 + 4;
    iVar7 = param3[1] << 3;
    piVar8 = (int *)*param3;
    dVar3 = 0.0;
    do {
      iVar9 = *piVar8;
      dVar4 = dVar3;
      if (iVar9 != 0) {
        if (piVar5[6] == iVar14) {
          iVar10 = piVar5[5];
          uVar11 = iVar10 + 1;
          if (0x5a05a0 < uVar11) {
            unnamed_function_201();
            do {
              halt_trap();
            } while( true );
          }
          uVar16 = piVar5[6] << 1;
          if (uVar16 <= uVar11) {
            uVar16 = uVar11;
          }
          uVar11 = 0x5a05a0;
          if ((uint)piVar5[6] < 0x2d02d0) {
            uVar11 = uVar16;
          }
          if (uVar11 == 0) {
            iVar14 = 0;
          }
          else {
            if (0x5a05a0 < uVar11) {
              unnamed_function_197();
              do {
                halt_trap();
              } while( true );
            }
            iVar14 = export::_Znwm(uVar11 * 0x2d8);
          }
          iVar14 = iVar14 + iVar10 * 0x2d8;
          unnamed_function_1824(iVar14,iVar9);
          iVar10 = piVar5[5];
          puVar12 = (undefined8 *)(iVar14 + iVar10 * -0x2d8);
          param1_00 = (undefined8 *)*piVar6;
          if (iVar10 != 0) {
            iVar9 = iVar10 * 0x2d8;
            puVar1 = puVar12;
            puVar2 = param1_00;
            do {
              *(undefined4 *)(puVar1 + 1) = *(undefined4 *)(puVar2 + 1);
              *puVar1 = *puVar2;
              *puVar2 = 0;
              *(undefined4 *)(puVar2 + 1) = 0;
              memory_copy(0,0,0x2a8,puVar2 + 2,puVar1 + 2);
              *(undefined4 *)(puVar1 + 0x58) = *(undefined4 *)(puVar2 + 0x58);
              puVar1[0x57] = puVar2[0x57];
              puVar2[0x57] = 0;
              *(undefined4 *)(puVar2 + 0x58) = 0;
              *(undefined4 *)((int)puVar1 + 0x2cc) = *(undefined4 *)((int)puVar2 + 0x2cc);
              *(undefined8 *)((int)puVar1 + 0x2c4) = *(undefined8 *)((int)puVar2 + 0x2c4);
              *(undefined4 *)((int)puVar2 + 0x2cc) = 0;
              *(undefined8 *)((int)puVar2 + 0x2c4) = 0;
              *(undefined4 *)((int)puVar1 + 0x2d4) = *(undefined4 *)((int)puVar2 + 0x2d4);
              *(undefined4 *)(puVar1 + 0x5a) = *(undefined4 *)(puVar2 + 0x5a);
              *(undefined4 *)((int)puVar2 + 0x2d4) = 0;
              *(undefined4 *)(puVar2 + 0x5a) = 0;
              puVar1 = puVar1 + 0x5b;
              puVar2 = puVar2 + 0x5b;
            } while (puVar2 != param1_00 + iVar10 * 0x5b);
            do {
              unnamed_function_1819(param1_00);
              param1_00 = param1_00 + 0x5b;
              iVar9 = iVar9 + -0x2d8;
            } while (iVar9 != 0);
            param1_00 = (undefined8 *)*piVar6;
          }
          *piVar6 = (int)puVar12;
          piVar5[6] = uVar11;
          piVar5[5] = (iVar10 * 0x2d8 + 0x2d8) / 0x2d8;
          if (param1_00 != (undefined8 *)0x0) {
            unnamed_function_14769(param1_00);
          }
        }
        else {
          iVar14 = iVar10 + iVar14 * 0x2d8;
          unnamed_function_1824(iVar14,iVar9);
        }
        iVar10 = piVar5[4];
        iVar14 = ((iVar14 + 0x2d8) - iVar10) / 0x2d8;
        piVar5[5] = iVar14;
        dVar4 = *(double *)(*piVar8 + 0x60);
        if (*(double *)(*piVar8 + 0x60) <= dVar3) {
          dVar4 = dVar3;
        }
      }
      piVar8 = piVar8 + 2;
      iVar7 = iVar7 + -8;
      dVar3 = dVar4;
    } while (iVar7 != 0);
    if (iVar14 != 0) {
      *(int **)((int)param1 + 4) = piVar5;
      *(int **)param1 = piVar6;
      uVar13 = SUB84(dVar4,0);
      uVar15 = (undefined4)((ulonglong)dVar4 >> 0x20);
      if (dVar4 == 0.0) {
        uVar13 = 0x9999999a;
        uVar15 = 0x3fb99999;
      }
      *(ulonglong *)(piVar5 + 8) = CONCAT44(uVar15,uVar13);
      return;
    }
  }
  *param1 = 0;
  iVar14 = piVar5[1];
  piVar5[1] = iVar14 + -1;
  if (iVar14 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
    iVar14 = piVar5[2];
    if ((iVar14 == 0) || (piVar5[2] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  return;
}



/* F1794   WASM index 1794  Address 0x801f01b4 */

undefined4 * unnamed_function_1794(int *param1)

{
  bool bVar1;
  bool bVar2;
  int param1_00;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  int iStack_4;
  
  uVar11 = 0;
  iVar12 = *param1;
  iStack_4 = iVar12;
  uVar4 = export::_ZNSt3__213__hash_memoryEPKvm(&iStack_4,4);
  uVar7 = uRam001e1a98;
  if (uRam001e1a98 != 0) {
    uVar6 = popcnt(uRam001e1a98);
    if (uVar6 < 2) {
      uVar11 = uRam001e1a98 - 1 & uVar4;
    }
    else {
      uVar11 = uVar4;
      if (uRam001e1a98 <= uVar4) {
        uVar11 = uVar4 % uRam001e1a98;
      }
    }
    puVar5 = *(undefined4 **)(iRam001e1a94 + uVar11 * 4);
    if ((puVar5 != (undefined4 *)0x0) &&
       (puVar5 = (undefined4 *)*puVar5, puVar5 != (undefined4 *)0x0)) {
      do {
        uVar13 = puVar5[1];
        if (uVar4 == uVar13) {
          if (puVar5[2] == iVar12) goto code_r0x801f0608;
        }
        else {
          if (uVar6 < 2) {
            uVar13 = uVar13 & uRam001e1a98 - 1;
          }
          else if (uRam001e1a98 <= uVar13) {
            uVar13 = uVar13 % uRam001e1a98;
          }
          if (uVar13 != uVar11) break;
        }
        puVar5 = (undefined4 *)*puVar5;
      } while (puVar5 != (undefined4 *)0x0);
    }
  }
  puVar5 = (undefined4 *)export::_Znwm(0x28);
  *(undefined8 *)(puVar5 + 3) = 0;
  puVar5[2] = iVar12;
  puVar5[1] = uVar4;
  *puVar5 = 0;
  *(undefined1 (*) [16])(puVar5 + 5) = ZEXT816(0);
  puVar5[9] = 0x3f800000;
  if ((float)(uRam001e1aa0 + 1) <= fRam001e1aa4 * (float)uVar7) goto code_r0x801f0561;
  uVar11 = 2;
  uVar6 = (uint)((uVar7 & uVar7 - 1) != 0 || uVar7 < 3) | uVar7 << 1;
  uVar13 = (uint)CEIL((float)(uRam001e1aa0 + 1) / fRam001e1aa4);
  if (uVar6 <= uVar13) {
    uVar6 = uVar13;
  }
  if ((uVar6 != 1) && (uVar11 = uVar6, (uVar6 & uVar6 - 1) != 0)) {
    uVar11 = export::_ZNSt3__212__next_primeEm(uVar6);
    uVar7 = uRam001e1a98;
  }
  if (uVar7 < uVar11) {
code_r0x801f03d2:
    if (0x3fffffff < uVar11) {
      unnamed_function_197();
      do {
        halt_trap();
      } while( true );
    }
    bVar2 = false;
    iVar12 = export::_Znwm(uVar11 << 2);
code_r0x801f03ea:
    param1_00 = iRam001e1a94;
    bVar1 = iRam001e1a94 != 0;
    iRam001e1a94 = iVar12;
    if (bVar1) {
      unnamed_function_14769(param1_00);
    }
    puVar3 = puRam001e1a9c;
    iVar12 = iRam001e1a94;
    uRam001e1a98 = uVar11;
    if (!bVar2) {
      if (uVar11 << 2 != 0) {
        memory_fill(0,uVar11 << 2,0,iRam001e1a94);
      }
      if (puRam001e1a9c != (undefined4 *)0x0) {
        uVar7 = puRam001e1a9c[1];
        uVar6 = popcnt(uVar11);
        if (uVar6 < 2) {
          uVar7 = uVar7 & uVar11 - 1;
        }
        else if (uVar11 <= uVar7) {
          uVar7 = uVar7 % uVar11;
        }
        *(undefined4 *)(iRam001e1a94 + uVar7 * 4) = 0x1e1a9c;
        puVar9 = (undefined4 *)*puVar3;
        if (puVar9 != (undefined4 *)0x0) {
          do {
            uVar13 = puVar9[1];
            if (uVar6 < 2) {
              uVar13 = uVar13 & uVar11 - 1;
            }
            else if (uVar11 <= uVar13) {
              uVar13 = uVar13 % uVar11;
            }
            puVar10 = puVar9;
            if (uVar13 != uVar7) {
              piVar8 = (int *)(iVar12 + uVar13 * 4);
              if (*piVar8 == 0) {
                *piVar8 = (int)puVar3;
                uVar7 = uVar13;
              }
              else {
                *puVar3 = *puVar9;
                *puVar9 = *(undefined4 *)*piVar8;
                *(undefined4 **)*piVar8 = puVar9;
                puVar10 = puVar3;
              }
            }
            puVar9 = (undefined4 *)*puVar10;
            puVar3 = puVar10;
          } while (puVar9 != (undefined4 *)0x0);
        }
      }
    }
  }
  else if (uVar11 < uVar7) {
    uVar6 = (uint)CEIL((float)uRam001e1aa0 / fRam001e1aa4);
    if ((uVar7 < 3) || (uVar13 = popcnt(uVar7), 1 < uVar13)) {
      uVar6 = export::_ZNSt3__212__next_primeEm(uVar6);
    }
    else {
      iVar12 = clz(uVar6 - 1);
      if (1 < uVar6) {
        uVar6 = 1 << (0x20U - iVar12 & 0x1f);
      }
    }
    if (uVar11 <= uVar6) {
      uVar11 = uVar6;
    }
    if (uVar11 < uVar7) {
      if (uVar11 != 0) goto code_r0x801f03d2;
      uVar11 = 0;
      bVar2 = true;
      iVar12 = 0;
      goto code_r0x801f03ea;
    }
  }
  uVar7 = uRam001e1a98;
  if ((uRam001e1a98 & uRam001e1a98 - 1) == 0) {
    uVar11 = uRam001e1a98 - 1 & uVar4;
  }
  else {
    uVar11 = uVar4;
    if (uRam001e1a98 <= uVar4) {
      uVar11 = uVar4 % uRam001e1a98;
    }
  }
code_r0x801f0561:
  puVar3 = puRam001e1a9c;
  iVar12 = iRam001e1a94;
  puVar9 = (undefined4 *)(iRam001e1a94 + uVar11 * 4);
  puVar10 = (undefined4 *)*puVar9;
  if (puVar10 == (undefined4 *)0x0) {
    *puVar5 = puRam001e1a9c;
    puRam001e1a9c = puVar5;
    *puVar9 = 0x1e1a9c;
    if (puVar3 != (undefined4 *)0x0) {
      uVar11 = puVar3[1];
      if ((uVar7 & uVar7 - 1) == 0) {
        uVar11 = uVar11 & uVar7 - 1;
      }
      else if (uVar7 <= uVar11) {
        uVar11 = uVar11 % uVar7;
      }
      *(undefined4 **)(iVar12 + uVar11 * 4) = puVar5;
    }
  }
  else {
    *puVar5 = *puVar10;
    *puVar10 = puVar5;
  }
  uRam001e1aa0 = uRam001e1aa0 + 1;
code_r0x801f0608:
  return puVar5 + 3;
}



/* F1795   WASM index 1795  Address 0x801f061d */

void unnamed_function_1795(int param1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  
  puVar2 = *(undefined4 **)(param1 + 0x34);
  if (puVar2 != (undefined4 *)0x0) {
    iVar3 = *(int *)(param1 + 0x38);
    puVar1 = puVar2;
    if (iVar3 != 0) {
      puVar4 = puVar2 + iVar3 * 4;
      uVar5 = iVar3 * 0x10 - 0x10;
      puVar1 = puVar4;
      if ((uVar5 & 0x10) == 0) {
        puVar1 = puVar4 + -4;
        if (*(uint *)(puVar4[-1] + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(puVar4[-1] + 4) * 4))(*puVar1);
        }
      }
      if (uVar5 != 0) {
        do {
          puVar4 = puVar1 + -8;
          if (*(uint *)(puVar1[-1] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar1[-1] + 4) * 4))(puVar1[-4]);
          }
          if (*(uint *)(puVar1[-5] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar1[-5] + 4) * 4))(*puVar4);
          }
          puVar1 = puVar4;
        } while (puVar4 != puVar2);
      }
      puVar1 = *(undefined4 **)(param1 + 0x34);
    }
    *(int *)(param1 + 0x38) = (int)puVar2 - (int)puVar1 >> 4;
    unnamed_function_14769(puVar1);
  }
  puVar2 = *(undefined4 **)(param1 + 0x28);
  if (puVar2 != (undefined4 *)0x0) {
    iVar3 = *(int *)(param1 + 0x2c);
    puVar1 = puVar2;
    if (iVar3 != 0) {
      puVar4 = puVar2 + iVar3 * 4;
      uVar5 = iVar3 * 0x10 - 0x10;
      puVar1 = puVar4;
      if ((uVar5 & 0x10) == 0) {
        puVar1 = puVar4 + -4;
        if (*(uint *)(puVar4[-1] + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(puVar4[-1] + 4) * 4))(*puVar1);
        }
      }
      if (uVar5 != 0) {
        do {
          puVar4 = puVar1 + -8;
          if (*(uint *)(puVar1[-1] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar1[-1] + 4) * 4))(puVar1[-4]);
          }
          if (*(uint *)(puVar1[-5] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar1[-5] + 4) * 4))(*puVar4);
          }
          puVar1 = puVar4;
        } while (puVar4 != puVar2);
      }
      puVar1 = *(undefined4 **)(param1 + 0x28);
    }
    *(int *)(param1 + 0x2c) = (int)puVar2 - (int)puVar1 >> 4;
    unnamed_function_14769(puVar1);
  }
  if (*(char *)(param1 + 0x27) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x1c));
  }
  iVar3 = *(int *)(param1 + 0x10);
  if (iVar3 != 0) {
    iVar6 = iVar3;
    if (*(int *)(param1 + 0x14) != 0) {
      iVar6 = *(int *)(param1 + 0x14) << 3;
      do {
        piVar7 = *(int **)(iVar6 + iVar3 + -4);
        if ((piVar7 != (int *)0x0) && (iVar8 = piVar7[1], piVar7[1] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
          iVar8 = piVar7[2];
          if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
          }
        }
        iVar6 = iVar6 + -8;
      } while (iVar6 != 0);
      iVar6 = *(int *)(param1 + 0x10);
    }
    *(int *)(param1 + 0x14) = iVar3 - iVar6 >> 3;
    unnamed_function_14769(iVar6);
  }
  return;
}



/* F1796   WASM index 1796  Address 0x801f087e */

void unnamed_function_1796(int *param1,undefined8 *param2)

{
  undefined4 *puVar1;
  char *pcVar2;
  undefined4 *param1_00;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  
  pcVar2 = (char *)*param1;
  if (*pcVar2 == '\0') {
    *pcVar2 = '\x01';
    *(undefined4 *)((int)param2 + 4) = 0;
    piVar7 = *(int **)(pcVar2 + 0xc);
    *(undefined8 *)(pcVar2 + 8) = *param2;
    if ((piVar7 != (int *)0x0) && (iVar8 = piVar7[1], piVar7[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
      iVar8 = piVar7[2];
      if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
    }
    *(undefined1 (*) [16])(pcVar2 + 0x10) = *(undefined1 (*) [16])(param2 + 1);
    *(undefined8 *)(pcVar2 + 0x20) = param2[3];
    piVar7 = *(int **)(pcVar2 + 0x28);
    *(undefined4 *)(pcVar2 + 0x28) = *(undefined4 *)(param2 + 4);
    if ((piVar7 != (int *)0x0) && (iVar8 = piVar7[1], piVar7[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
      iVar8 = piVar7[2];
      if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
    }
    pcVar2[0x2c] = *(char *)((int)param2 + 0x24);
    iVar8 = *param1;
    param1_00 = *(undefined4 **)(iVar8 + 0x3c);
    *(undefined4 *)(iVar8 + 0x3c) = 0;
    iVar3 = *(int *)(iVar8 + 0x40);
    *(undefined8 *)(iVar8 + 0x40) = 0;
    puVar4 = *(undefined4 **)(iVar8 + 0x48);
    iVar9 = *(int *)(iVar8 + 0x4c);
    puVar1 = puVar4;
    if (iVar9 != 0) {
      puVar10 = puVar4 + iVar9 * 4;
      uVar5 = iVar9 * 0x10 - 0x10;
      puVar1 = puVar10;
      if ((uVar5 & 0x10) == 0) {
        puVar1 = puVar10 + -4;
        if (*(uint *)(puVar10[-1] + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(puVar10[-1] + 4) * 4))(*puVar1);
        }
      }
      if (uVar5 != 0) {
        do {
          puVar10 = puVar1 + -8;
          if (*(uint *)(puVar1[-1] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar1[-1] + 4) * 4))(puVar1[-4]);
          }
          if (*(uint *)(puVar1[-5] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar1[-5] + 4) * 4))(*puVar10);
          }
          puVar1 = puVar10;
        } while (puVar10 != puVar4);
      }
      puVar1 = *(undefined4 **)(iVar8 + 0x48);
    }
    *(int *)(iVar8 + 0x4c) = (int)puVar4 - (int)puVar1 >> 4;
    if (iVar3 == 0) {
      if (param1_00 == (undefined4 *)0x0) goto code_r0x801f0c31;
    }
    else {
      uVar5 = iVar3 * 0x10 - 0x10;
      uVar6 = (uVar5 >> 4) + 1 & 3;
      puVar1 = param1_00;
      if (uVar6 != 0) {
        iVar8 = uVar6 << 4;
        do {
          (**(code **)((ulonglong)(uint)puVar1[2] * 4))(puVar1,*param1 + 8);
          puVar1 = puVar1 + 4;
          iVar8 = iVar8 + -0x10;
        } while (iVar8 != 0);
      }
      puVar4 = param1_00 + iVar3 * 4;
      if (0x2f < uVar5) {
        do {
          (**(code **)((ulonglong)(uint)puVar1[2] * 4))(puVar1,*param1 + 8);
          (**(code **)((ulonglong)(uint)puVar1[6] * 4))(puVar1 + 4,*param1 + 8);
          (**(code **)((ulonglong)(uint)puVar1[10] * 4))(puVar1 + 8,*param1 + 8);
          (**(code **)((ulonglong)(uint)puVar1[0xe] * 4))(puVar1 + 0xc,*param1 + 8);
          puVar1 = puVar1 + 0x10;
        } while (puVar1 != puVar4);
      }
      if (param1_00 == (undefined4 *)0x0) goto code_r0x801f0c31;
      uVar5 = iVar3 * 0x10 - 0x10;
      puVar1 = puVar4;
      if ((uVar5 & 0x10) == 0) {
        puVar1 = puVar4 + -4;
        if (*(uint *)(puVar4[-1] + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(puVar4[-1] + 4) * 4))(*puVar1);
        }
      }
      if (uVar5 != 0) {
        do {
          puVar4 = puVar1 + -8;
          if (*(uint *)(puVar1[-1] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar1[-1] + 4) * 4))(puVar1[-4]);
          }
          if (*(uint *)(puVar1[-5] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar1[-5] + 4) * 4))(*puVar4);
          }
          puVar1 = puVar4;
        } while (puVar4 != param1_00);
      }
    }
    unnamed_function_14769(param1_00);
  }
  else {
    piVar7 = *(int **)(param2 + 4);
    if ((piVar7 != (int *)0x0) && (iVar8 = piVar7[1], piVar7[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
      iVar8 = piVar7[2];
      if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
    }
  }
code_r0x801f0c31:
  piVar7 = *(int **)((int)param2 + 4);
  if ((piVar7 != (int *)0x0) && (iVar8 = piVar7[1], piVar7[1] = iVar8 + -1, iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
    iVar8 = piVar7[2];
    if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  return;
}



/* F1797   WASM index 1797  Address 0x801f0c87 */

void unnamed_function_1797(undefined4 *param1,int *param2)

{
  int *piVar1;
  undefined4 param1_00;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined8 *puVar5;
  int iVar6;
  int iVar7;
  undefined8 uStack_20;
  int iStack_18;
  undefined4 auStack_14 [2];
  char cStack_9;
  undefined8 uStack_8;
  
  param1_00 = *param1;
  if ((char)param2[9] == '\0') {
    uStack_8 = 0;
  }
  else {
    unnamed_function_2465(&uStack_8,*param2 + 0xc,param2[2]);
    if ((int)uStack_8 != 0) {
      if (*(char *)((int)uStack_8 + 0x24) == '\x04') {
        piVar1 = *(int **)((int)uStack_8 + 0x1c);
        if (piVar1 == (int *)0x0) {
          piVar1 = (int *)0x1786ec;
        }
        if (piVar1[1] != 0) {
          iVar6 = piVar1[1] * 0x30;
          piVar1 = (int *)*piVar1;
          do {
            piVar2 = (int *)*piVar1;
            iVar7 = (int)*(char *)((int)piVar2 + 0xb);
            iVar3 = piVar2[1];
            if (-1 < iVar7) {
              iVar3 = iVar7;
            }
            if (iVar3 == 6) {
              piVar4 = (int *)*piVar2;
              if (-1 < iVar7) {
                piVar4 = piVar2;
              }
              if (*piVar4 == 0x614e5f6d && (short)piVar4[1] == 0x656d) {
                piVar1 = piVar1 + 2;
                goto code_r0x801f0d6a;
              }
            }
            piVar1 = piVar1 + 0xc;
            iVar6 = iVar6 + -0x30;
          } while (iVar6 != 0);
        }
      }
      piVar1 = (int *)unnamed_function_2521();
code_r0x801f0d6a:
      puVar5 = (undefined8 *)piVar1[5];
      if (puVar5 == (undefined8 *)0x0) {
        puVar5 = (undefined8 *)0x1786f8;
      }
      if (*(char *)((int)puVar5 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_20,*(undefined4 *)puVar5,*(undefined4 *)((int)puVar5 + 4));
      }
      else {
        iStack_18 = *(int *)(puVar5 + 1);
        uStack_20 = *puVar5;
      }
      goto code_r0x801f0db9;
    }
  }
  iStack_18 = 0;
  uStack_20 = 0;
code_r0x801f0db9:
  unnamed_function_1773(auStack_14,&uStack_20);
  unnamed_function_249(param1_00,auStack_14);
  if (cStack_9 < '\0') {
    unnamed_function_14769(auStack_14[0]);
  }
  if (iStack_18 < 0) {
    unnamed_function_14769((undefined4)uStack_20);
  }
  piVar1 = uStack_8._4_4_;
  if ((uStack_8._4_4_ != (int *)0x0) &&
     (iVar6 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uStack_8._4_4_);
    iVar6 = piVar1[2];
    if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F1798   WASM index 1798  Address 0x801f0e5a */

void unnamed_function_1798(undefined4 *param1,undefined4 param2)

{
  undefined4 param1_00;
  undefined8 uStack_18;
  int iStack_10;
  undefined4 auStack_c [2];
  char cStack_1;
  
  param1_00 = *param1;
  iStack_10 = 0;
  uStack_18 = 0;
  unnamed_function_1773(auStack_c,&uStack_18);
  unnamed_function_249(param1_00,auStack_c);
  if (cStack_1 < '\0') {
    unnamed_function_14769(auStack_c[0]);
  }
  if (iStack_10 < 0) {
    unnamed_function_14769((undefined4)uStack_18);
  }
  return;
}



/* F1799   WASM index 1799  Address 0x801f0ec9 */

void unnamed_function_1799(undefined4 *param1,undefined8 *param2)

{
  char *pcVar1;
  undefined4 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  undefined8 *puStack_328;
  undefined4 uStack_324;
  undefined4 uStack_320;
  int iStack_31c;
  undefined8 uStack_318;
  undefined8 uStack_310;
  int iStack_308;
  undefined8 uStack_304;
  undefined1 auStack_2f8 [680];
  undefined8 uStack_50;
  int iStack_48;
  undefined8 uStack_44;
  int iStack_3c;
  undefined8 uStack_38;
  undefined4 uStack_30;
  int iStack_2c;
  char *pcStack_24;
  int *piStack_20;
  undefined4 *puStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  int iStack_8;
  
  puVar4 = (undefined8 *)*param1;
  uStack_30._0_3_ = (uint3)uStack_30 & 0xffff00;
  uStack_38 = 0x7865546e69614d5f;
  uStack_30 = CONCAT13(8,(uint3)uStack_30);
  unnamed_function_1806(&uStack_318,puVar4 + 1,*(undefined4 *)(puVar4 + 2),&uStack_38);
  uVar5 = *(undefined4 *)(puVar4 + 2);
  puVar3 = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puVar3 + 0xe) = 0;
  *puVar3 = CONCAT26(uRam0012f5b4,uRam0012f5ae);
  *(ulonglong *)((int)puVar3 + 6) = CONCAT62(uRam0012f5b6,uRam0012f5b4);
  uStack_324 = 0xe;
  uStack_320 = 0x80000010;
  puStack_328 = puVar3;
  unnamed_function_1806(&uStack_310,puVar4 + 1,uVar5,&puStack_328);
  puStack_1c = (undefined4 *)export::_Znwm(0x10);
  *puStack_1c = (undefined4)uStack_318;
  puStack_1c[1] = uStack_318._4_4_;
  uStack_14 = 2;
  if (uStack_318._4_4_ != (int *)0x0) {
    *(int *)((int)uStack_318._4_4_ + 4) = *(int *)((int)uStack_318._4_4_ + 4) + 1;
  }
  puStack_1c[2] = (undefined4)uStack_310;
  piVar7 = uStack_310._4_4_;
  puStack_1c[3] = uStack_310._4_4_;
  if (uStack_310._4_4_ == (int *)0x0) {
    iStack_18 = 2;
  }
  else {
    uStack_310._4_4_[1] = uStack_310._4_4_[1] + 1;
    iStack_18 = 2;
    if ((uStack_310._4_4_ != (int *)0x0) &&
       (iVar6 = uStack_310._4_4_[1], uStack_310._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_310._4_4_ + 8) * 4))(uStack_310._4_4_);
      iVar6 = piVar7[2];
      if ((iVar6 == 0) || (piVar7[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
    }
  }
  if ((uStack_318._4_4_ != (int *)0x0) &&
     (iVar6 = uStack_318._4_4_[1], uStack_318._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_318._4_4_ + 8) * 4))(uStack_318._4_4_);
    iVar6 = uStack_318._4_4_[2];
    if ((iVar6 == 0) || (uStack_318._4_4_[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_318._4_4_ + 0x10) * 4))(uStack_318._4_4_);
    }
  }
  unnamed_function_14769(puVar3);
  unnamed_function_1807(&pcStack_24,&puStack_1c);
  iVar6 = *(int *)((int)puVar4 + 4);
  uStack_318 = *puVar4;
  if (iVar6 != 0) {
    *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
  }
  if (*(char *)((int)param2 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_310,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
  }
  else {
    iStack_308 = *(int *)(param2 + 1);
    uStack_310 = *param2;
  }
  iVar6 = *(int *)((int)puVar4 + 0x14);
  uStack_304 = puVar4[2];
  if (iVar6 != 0) {
    *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
  }
  memory_copy(0,0,0x2a8,puVar4 + 3,auStack_2f8);
  if (*(char *)((int)puVar4 + 0x2cb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_50,*(undefined4 *)(puVar4 + 0x58),*(undefined4 *)((int)puVar4 + 0x2c4));
  }
  else {
    iStack_48 = *(int *)(puVar4 + 0x59);
    uStack_50 = puVar4[0x58];
  }
  if (*(char *)((int)puVar4 + 0x2d7) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_44,*(undefined4 *)((int)puVar4 + 0x2cc),*(undefined4 *)(puVar4 + 0x5a));
  }
  else {
    iStack_3c = *(int *)((int)puVar4 + 0x2d4);
    uStack_44 = *(undefined8 *)((int)puVar4 + 0x2cc);
  }
  iStack_2c = 0x179370;
  uStack_30 = 0x67a;
  puVar3 = (undefined8 *)export::_Znwm(0x2e0);
  *puVar3 = uStack_318;
  uStack_318 = 0;
  if (iStack_308 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puVar3 + 1,(undefined4)uStack_310,uStack_310._4_4_);
  }
  else {
    *(int *)(puVar3 + 2) = iStack_308;
    puVar3[1] = uStack_310;
  }
  *(undefined8 *)((int)puVar3 + 0x14) = uStack_304;
  uStack_304 = 0;
  memory_copy(0,0,0x2a8,auStack_2f8,puVar3 + 4);
  if (iStack_48 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puVar3 + 0x59,(undefined4)uStack_50,uStack_50._4_4_);
  }
  else {
    *(int *)(puVar3 + 0x5a) = iStack_48;
    puVar3[0x59] = uStack_50;
  }
  if (iStack_3c < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              ((undefined8 *)((int)puVar3 + 0x2d4),(undefined4)uStack_44,uStack_44._4_4_);
  }
  else {
    *(int *)((int)puVar3 + 0x2dc) = iStack_3c;
    *(undefined8 *)((int)puVar3 + 0x2d4) = uStack_44;
  }
  pcVar1 = pcStack_24;
  uStack_38 = CONCAT44(uStack_38._4_4_,puVar3);
  if (*pcStack_24 == '\x01') {
    if (pcStack_24[1] == '\0') {
      (**(code **)((ulonglong)uStack_30 * 4))(&uStack_38,pcStack_24 + 4);
    }
  }
  else {
    if (*(int *)(pcStack_24 + 0x20) == *(int *)(pcStack_24 + 0x24)) {
      puVar3 = (undefined8 *)unnamed_function_180(pcStack_24 + 0x1c,&uStack_38);
    }
    else {
      puVar3 = (undefined8 *)(*(int *)(pcStack_24 + 0x1c) + *(int *)(pcStack_24 + 0x20) * 0x10);
      *puVar3 = uStack_38;
      *(uint *)(puVar3 + 1) = uStack_30;
      *(int *)((int)puVar3 + 0xc) = iStack_2c;
      if (*(int *)(iStack_2c + 4) != 0) {
        uStack_30 = 0;
        iStack_2c = 0x1743cc;
      }
      puVar3 = puVar3 + 2;
    }
    *(int *)(pcVar1 + 0x20) = (int)puVar3 - *(int *)(pcVar1 + 0x1c) >> 4;
  }
  uVar5 = *(undefined4 *)puVar4;
  iVar6 = *(int *)((int)puVar4 + 4);
  if (iVar6 != 0) {
    *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
  }
  iStack_31c = 0x179380;
  uStack_320 = 0x67b;
  puVar3 = (undefined8 *)export::_Znwm(8);
  *(int *)((int)puVar3 + 4) = iVar6;
  *(undefined4 *)puVar3 = uVar5;
  puStack_328 = puVar3;
  if (*pcStack_24 == '\x01') {
    if (pcStack_24[1] == '\x01') {
      if (pcStack_24[0x1b] < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_10,*(undefined4 *)(pcStack_24 + 0x10),*(undefined4 *)(pcStack_24 + 0x14))
        ;
      }
      else {
        iStack_8 = *(int *)(pcStack_24 + 0x18);
        uStack_10 = *(undefined8 *)(pcStack_24 + 0x10);
      }
      unnamed_function_275(puVar3,&uStack_10);
      if (iStack_8 < 0) {
        unnamed_function_14769((undefined4)uStack_10);
      }
    }
  }
  else {
    if (*(int *)(pcStack_24 + 0x2c) == *(int *)(pcStack_24 + 0x30)) {
      puVar4 = (undefined8 *)unnamed_function_180(pcStack_24 + 0x28,&puStack_328);
    }
    else {
      puVar4 = (undefined8 *)(*(int *)(pcStack_24 + 0x28) + *(int *)(pcStack_24 + 0x2c) * 0x10);
      *puVar4 = CONCAT44(uStack_324,puVar3);
      *(undefined4 *)(puVar4 + 1) = uStack_320;
      *(int *)((int)puVar4 + 0xc) = iStack_31c;
      if (*(int *)(iStack_31c + 4) != 0) {
        uStack_320 = 0;
        iStack_31c = 0x1743cc;
      }
      puVar4 = puVar4 + 2;
    }
    *(int *)(pcStack_24 + 0x2c) = (int)puVar4 - *(int *)(pcStack_24 + 0x28) >> 4;
  }
  if (*(uint *)(iStack_31c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_31c + 4) * 4))(puStack_328);
  }
  if (*(uint *)(iStack_2c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_2c + 4) * 4))((undefined4)uStack_38);
  }
  if (iStack_3c < 0) {
    unnamed_function_14769((undefined4)uStack_44);
  }
  if (iStack_48 < 0) {
    unnamed_function_14769((undefined4)uStack_50);
  }
  piVar7 = uStack_304._4_4_;
  if ((uStack_304._4_4_ != (int *)0x0) &&
     (iVar6 = uStack_304._4_4_[1], uStack_304._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_304._4_4_ + 8) * 4))(uStack_304._4_4_);
    iVar6 = piVar7[2];
    if ((iVar6 == 0) || (piVar7[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  if (iStack_308 < 0) {
    unnamed_function_14769((undefined4)uStack_310);
  }
  piVar7 = uStack_318._4_4_;
  if ((uStack_318._4_4_ != (int *)0x0) &&
     (iVar6 = uStack_318._4_4_[1], uStack_318._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_318._4_4_ + 8) * 4))(uStack_318._4_4_);
    iVar6 = piVar7[2];
    if ((iVar6 == 0) || (piVar7[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  if ((piStack_20 != (int *)0x0) && (iVar6 = piStack_20[1], piStack_20[1] = iVar6 + -1, iVar6 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_20 + 8) * 4))(piStack_20);
    iVar6 = piStack_20[2];
    if ((iVar6 == 0) || (piStack_20[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_20 + 0x10) * 4))(piStack_20);
    }
  }
  puVar2 = puStack_1c;
  if (puStack_1c != (undefined4 *)0x0) {
    if (iStack_18 != 0) {
      iVar6 = iStack_18 << 3;
      do {
        piVar7 = *(int **)((int)puVar2 + iVar6 + -4);
        if ((piVar7 != (int *)0x0) && (iVar8 = piVar7[1], piVar7[1] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
          iVar8 = piVar7[2];
          if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
          }
        }
        iVar6 = iVar6 + -8;
      } while (iVar6 != 0);
    }
    iStack_18 = (int)puVar2 - (int)puStack_1c >> 3;
    unnamed_function_14769(puStack_1c);
  }
  return;
}


