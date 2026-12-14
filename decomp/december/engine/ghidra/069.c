
/* F6900   WASM index 6900  Address 0x80725f1e */

void unnamed_function_6900(int *param1,uint param2)

{
  int param1_00;
  uint uVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  param1_00 = *param1;
  if (((*(char *)(param1_00 + 4) == '\x01') && (uVar1 = *(uint *)(param1_00 + 0x4d4), uVar1 != 0))
     && (*(int *)(param1_00 + 0x4dc) != 0)) {
    uVar4 = uVar1 - 1 & param2;
    uVar5 = popcnt(uVar1);
    if ((1 < uVar5) && (uVar4 = param2, uVar1 <= param2)) {
      uVar4 = param2 % uVar1;
    }
    piVar2 = *(int **)(*(int *)(param1_00 + 0x4d0) + uVar4 * 4);
    if ((piVar2 != (int *)0x0) && (piVar2 = (int *)*piVar2, piVar2 != (int *)0x0)) {
      do {
        uVar3 = piVar2[1];
        if (uVar3 == param2) {
          if (piVar2[2] == param2) {
            if (param1[0x20] != iRam001e486c) {
              import::g::cur(param1[0x20]);
              iRam001e486c = param1[0x20];
              param1_00 = *param1;
            }
            unnamed_function_6962(param1_00,param2);
            return;
          }
        }
        else {
          if (uVar5 < 2) {
            uVar3 = uVar3 & uVar1 - 1;
          }
          else if (uVar1 <= uVar3) {
            uVar3 = uVar3 % uVar1;
          }
          if (uVar3 != uVar4) {
            return;
          }
        }
        piVar2 = (int *)*piVar2;
      } while (piVar2 != (int *)0x0);
    }
  }
  return;
}



/* F6901   WASM index 6901  Address 0x80726022 */

/* WARNING: Removing unreachable block (ram,0x807267bc) */

void unnamed_function_6901(int *param1,uint param2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int param1_00;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  undefined1 uVar11;
  undefined1 uVar12;
  undefined1 uVar13;
  undefined1 uVar14;
  undefined2 uVar15;
  undefined2 uVar16;
  uint uVar17;
  int aiStack_25c [3];
  int iStack_250;
  uint uStack_24c;
  char cStack_248;
  undefined1 auStack_244 [16];
  undefined4 uStack_234;
  undefined1 uStack_230;
  undefined8 uStack_228;
  undefined1 auStack_220 [16];
  undefined8 uStack_210;
  undefined4 uStack_208;
  undefined1 auStack_200 [16];
  undefined1 auStack_1f0 [16];
  undefined1 uStack_1e0;
  undefined2 uStack_1df;
  undefined4 uStack_1dc;
  undefined1 uStack_1d8;
  undefined8 uStack_1d0;
  undefined2 uStack_1c8;
  undefined1 auStack_1c0 [16];
  undefined1 uStack_1b0;
  undefined2 uStack_1af;
  undefined1 uStack_1ad;
  undefined1 auStack_1ac [16];
  undefined1 auStack_19c [16];
  undefined8 *puStack_18c;
  undefined8 uStack_188;
  undefined1 auStack_180 [16];
  undefined8 uStack_170;
  undefined1 auStack_168 [16];
  undefined4 uStack_158;
  undefined1 auStack_154 [16];
  undefined4 uStack_144;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined1 auStack_128 [16];
  undefined1 auStack_118 [16];
  undefined1 auStack_108 [16];
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined1 auStack_e8 [16];
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined1 uStack_c0;
  undefined8 uStack_b8;
  undefined1 uStack_b0;
  undefined8 uStack_a8;
  undefined8 *puStack_a0;
  undefined8 uStack_9c;
  undefined1 auStack_94 [16];
  undefined2 uStack_84;
  undefined4 uStack_80;
  undefined2 uStack_7c;
  undefined8 uStack_78;
  undefined4 uStack_70;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined1 auStack_4c [16];
  undefined8 uStack_3c;
  undefined4 uStack_34;
  undefined2 uStack_30;
  undefined8 uStack_28;
  undefined8 *puStack_20;
  undefined8 auStack_1c [2];
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  param1_00 = *param1;
  if (*(char *)(param1_00 + 4) == '\x01') {
    if (param1[0x20] != iRam001e486c) {
      import::g::cur(param1[0x20]);
      iRam001e486c = param1[0x20];
      param1_00 = *param1;
    }
    uVar6 = *(uint *)(param1_00 + 0x4c0);
    uVar12 = (undefined1)param2;
    uVar14 = (undefined1)(param2 >> 8);
    uVar16 = (undefined2)(param2 >> 0x10);
    if ((uVar6 != 0) && (*(int *)(param1_00 + 0x4c8) != 0)) {
      uVar8 = uVar6 - 1 & param2;
      uVar17 = popcnt(uVar6);
      if (uVar17 < 2) {
        uVar11 = (char)uVar8;
        uVar13 = (char)(uVar8 >> 8);
        uVar15 = (short)(uVar8 >> 0x10);
      }
      else {
        uVar11 = uVar12;
        uVar13 = uVar14;
        uVar15 = uVar16;
        if (uVar6 <= param2) {
          uVar8 = param2 % uVar6;
          uVar11 = (char)uVar8;
          uVar13 = (char)(uVar8 >> 8);
          uVar15 = (short)(uVar8 >> 0x10);
        }
      }
      piVar7 = *(int **)(*(int *)(param1_00 + 0x4bc) + CONCAT22(uVar15,CONCAT11(uVar13,uVar11)) * 4)
      ;
      if ((piVar7 != (int *)0x0) && (piVar7 = (int *)*piVar7, piVar7 != (int *)0x0)) {
code_r0x807260e1:
        uVar8 = piVar7[1];
        if (param2 == uVar8) {
          if (piVar7[2] != param2) goto code_r0x80726122;
          for (piVar9 = (int *)piVar7[7]; piVar9 != (int *)0x0; piVar9 = (int *)*piVar9) {
            unnamed_function_6844(param1_00,piVar9[4]);
          }
          unnamed_function_170(&iStack_250,(int *)(param1_00 + 0x4bc),piVar7);
          iVar10 = iStack_250;
          iStack_250 = 0;
          if (iVar10 != 0) {
            if (cStack_248 == '\x01') {
              unnamed_function_6876(iVar10 + 8);
            }
            unnamed_function_14769(iVar10);
          }
        }
        else {
          if (uVar17 < 2) {
            uVar8 = uVar8 & uVar6 - 1;
          }
          else if (uVar6 <= uVar8) {
            uVar8 = uVar8 % uVar6;
          }
          if (uVar8 == CONCAT22(uVar15,CONCAT11(uVar13,uVar11))) goto code_r0x80726122;
        }
      }
    }
code_r0x80726186:
    uVar6 = *(uint *)(param1_00 + 0x628);
    if ((uVar6 != 0) && (*(int *)(param1_00 + 0x630) != 0)) {
      uVar8 = uVar6 - 1 & param2;
      uVar17 = popcnt(uVar6);
      if (uVar17 < 2) {
        uVar11 = (char)uVar8;
        uVar13 = (char)(uVar8 >> 8);
        uVar15 = (short)(uVar8 >> 0x10);
      }
      else {
        uVar11 = uVar12;
        uVar13 = uVar14;
        uVar15 = uVar16;
        if (uVar6 <= param2) {
          uVar8 = param2 % uVar6;
          uVar11 = (char)uVar8;
          uVar13 = (char)(uVar8 >> 8);
          uVar15 = (short)(uVar8 >> 0x10);
        }
      }
      piVar7 = *(int **)(*(int *)(param1_00 + 0x624) + CONCAT22(uVar15,CONCAT11(uVar13,uVar11)) * 4)
      ;
      if ((piVar7 != (int *)0x0) && (piVar7 = (int *)*piVar7, piVar7 != (int *)0x0)) {
        do {
          uVar8 = piVar7[1];
          if (param2 == uVar8) {
            if (piVar7[2] == param2) {
              iStack_250 = 0x197f84;
              iRam001e4880 = iRam001e4880 + 1;
              cStack_248 = '\0';
              auStack_244 = ZEXT216(0);
              uStack_208 = 0xffffffff;
              uStack_210 = 0xffffffffffffffff;
              auStack_220._8_8_ = 0x64000000cd;
              auStack_220._0_8_ = 0xcc00000001;
              uStack_228 = 0x3ff0000000000000;
              uStack_230 = 0;
              uStack_234 = 0xffffffff;
              auStack_200 = ZEXT216(0);
              auStack_1f0 = ZEXT216(0);
              uStack_1e0 = 0;
              uStack_1c8 = 0;
              uStack_1d0 = 0;
              uStack_1d8 = 1;
              uStack_1dc = 3;
              uStack_1df = 0x101;
              auStack_1c0 = ZEXT216(0);
              uStack_1b0 = 0;
              uStack_188 = 0;
              auStack_19c._8_8_ = 0x1e0000001e00;
              auStack_19c._0_8_ = 0x1e00000000ff;
              auStack_1ac._8_8_ = 0xff00000000;
              auStack_1ac._0_8_ = 0x20700000000;
              uStack_1ad = 1;
              uStack_1af = 0x101;
              puStack_18c = &uStack_188;
              auStack_180 = ZEXT216(0);
              auStack_168 = ZEXT216(0);
              uStack_170 = 0x3f80000000000000;
              uStack_158 = 0x3f800000;
              auStack_154 = ZEXT216(0);
              uStack_144 = 0x3f800000;
              uStack_140 = 0x3ff0000000000000;
              uStack_138 = 0x3ff0000000000000;
              uStack_130 = 0x3ff0000000000000;
              auStack_128 = ZEXT216(0);
              auStack_118 = ZEXT216(0);
              auStack_108 = ZEXT216(0);
              uStack_f0 = 0x3ff0000000000000;
              uStack_f8 = 0x3ff0000000000000;
              uStack_d8 = 0;
              auStack_e8 = ZEXT216(0);
              uStack_9c = 0;
              uStack_a8 = 0x3ff0000000000000;
              uStack_b0 = 1;
              uStack_b8 = 0x3ff0000000000000;
              uStack_c0 = 0;
              uStack_c8 = 0x3ff0000000000000;
              uStack_d0 = 0x3ff0000000000000;
              puStack_a0 = &uStack_9c;
              uStack_80 = 0;
              uStack_7c = 0;
              uStack_78 = 0;
              uStack_70 = 0;
              uStack_84 = 0;
              auStack_94 = ZEXT216(0);
              uStack_50 = 0x1743cc;
              uStack_54 = 0x5a8;
              uStack_60 = 0x1743cc;
              uStack_64 = 0x2080;
              uStack_3c = 0;
              auStack_4c = ZEXT216(0);
              uStack_34 = 0xffffffff;
              auStack_1c[0] = 0;
              uStack_28 = 0x3ff0000000000000;
              uStack_30 = 0x100;
              puStack_20 = auStack_1c;
              uStack_c = 0x2081;
              uStack_8 = 0x1743cc;
              uVar6 = *(uint *)(param1_00 + 0x628);
              uStack_24c = param2;
              if ((uVar6 == 0) || (*(int *)(param1_00 + 0x630) == 0)) goto code_r0x807267ec;
              uVar8 = param2 & uVar6 - 1;
              uVar17 = popcnt(uVar6);
              if (uVar17 < 2) {
                uVar12 = (undefined1)uVar8;
                uVar14 = (undefined1)(uVar8 >> 8);
                uVar16 = (undefined2)(uVar8 >> 0x10);
              }
              else if (uVar6 <= param2) {
                uVar8 = param2 % uVar6;
                uVar12 = (undefined1)uVar8;
                uVar14 = (undefined1)(uVar8 >> 8);
                uVar16 = (undefined2)(uVar8 >> 0x10);
              }
              piVar7 = *(int **)(*(int *)(param1_00 + 0x624) +
                                CONCAT22(uVar16,CONCAT11(uVar14,uVar12)) * 4);
              if ((piVar7 == (int *)0x0) || (piVar7 = (int *)*piVar7, piVar7 == (int *)0x0))
              goto code_r0x807267ec;
              goto code_r0x80726682;
            }
          }
          else {
            if (uVar17 < 2) {
              uVar8 = uVar8 & uVar6 - 1;
            }
            else if (uVar6 <= uVar8) {
              uVar8 = uVar8 % uVar6;
            }
            if (uVar8 != CONCAT22(uVar15,CONCAT11(uVar13,uVar11))) break;
          }
          piVar7 = (int *)*piVar7;
        } while (piVar7 != (int *)0x0);
      }
    }
code_r0x807267fa:
    piVar7 = *(int **)(param1_00 + 0x650);
    while (piVar7 != (int *)(param1_00 + 0x654)) {
      piVar9 = (int *)piVar7[1];
      if (param2 == piVar7[5]) {
        piVar3 = piVar7;
        if (piVar9 == (int *)0x0) {
          do {
            piVar4 = (int *)piVar3[2];
            bVar1 = piVar3 != (int *)*piVar4;
            piVar3 = piVar4;
          } while (bVar1);
        }
        else {
          do {
            piVar4 = piVar9;
            piVar9 = (int *)*piVar4;
          } while ((int *)*piVar4 != (int *)0x0);
        }
        if (piVar7 == *(int **)(param1_00 + 0x650)) {
          *(int **)(param1_00 + 0x650) = piVar4;
        }
        *(int *)(param1_00 + 0x658) = *(int *)(param1_00 + 0x658) + -1;
        unnamed_function_867(*(undefined4 *)(param1_00 + 0x654),piVar7);
        piVar9 = (int *)piVar7[7];
        if ((piVar9 != (int *)0x0) && (iVar10 = piVar9[1], piVar9[1] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
          iVar10 = piVar9[2];
          if ((iVar10 == 0) || (piVar9[2] = iVar10 + -1, iVar10 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
          }
        }
        unnamed_function_14769(piVar7);
        piVar7 = piVar4;
      }
      else if (piVar9 == (int *)0x0) {
        do {
          piVar9 = (int *)piVar7[2];
          bVar1 = piVar7 != (int *)*piVar9;
          piVar7 = piVar9;
        } while (bVar1);
      }
      else {
        do {
          piVar7 = piVar9;
          piVar9 = (int *)*piVar7;
        } while ((int *)*piVar7 != (int *)0x0);
      }
    }
  }
  return;
code_r0x80726122:
  piVar7 = (int *)*piVar7;
  if (piVar7 == (int *)0x0) goto code_r0x80726186;
  goto code_r0x807260e1;
code_r0x80726682:
  uVar8 = piVar7[1];
  if (param2 != uVar8) {
    if (uVar17 < 2) {
      uVar8 = uVar8 & uVar6 - 1;
    }
    else if (uVar6 <= uVar8) {
      uVar8 = uVar8 % uVar6;
    }
    if (uVar8 == CONCAT22(uVar16,CONCAT11(uVar14,uVar12))) goto code_r0x807266c3;
    goto code_r0x807267ec;
  }
  if (piVar7[2] != param2) goto code_r0x807266c3;
  if (piVar7[4] != 0) {
    iVar10 = piVar7[4] << 3;
    piVar9 = (int *)piVar7[3];
    do {
      iVar5 = *piVar9;
      uVar12 = (undefined1)iVar5;
      uVar14 = (undefined1)((uint)iVar5 >> 8);
      uVar16 = (undefined2)((uint)iVar5 >> 0x10);
      if (iVar5 == 0) {
        uVar12 = 0x44;
        uVar14 = 0x81;
        uVar16 = 0x19;
      }
      iVar5 = unnamed_function_169(param1_00 + 0x610,CONCAT22(uVar16,CONCAT11(uVar14,uVar12)));
      if (((iVar5 != 0) &&
          (iVar2 = *(int *)(iVar5 + 0x18) + -1, *(int *)(iVar5 + 0x18) = iVar2, iVar2 == 0)) &&
         (*(char *)(iVar5 + 0x1c) == '\0')) {
        *(undefined1 *)(iVar5 + 0x1c) = 1;
        *(int *)(param1_00 + 0x63c) = *(int *)(param1_00 + 0x63c) + 1;
      }
      piVar9 = piVar9 + 2;
      iVar10 = iVar10 + -8;
    } while (iVar10 != 0);
  }
  unnamed_function_4385((int *)(param1_00 + 0x624),piVar7);
  if (0x100 < *(int *)(param1_00 + 0x63c)) {
    if (*(int **)(param1_00 + 0x618) != (int *)0x0) {
      piVar7 = *(int **)(param1_00 + 0x618);
      do {
        while ((char)piVar7[7] != '\x01') {
          piVar7 = (int *)*piVar7;
          if (piVar7 == (int *)0x0) goto code_r0x807267e3;
        }
        piVar9 = (int *)*piVar7;
        unnamed_function_170(aiStack_25c,param1_00 + 0x610,piVar7);
        iVar10 = aiStack_25c[0];
        aiStack_25c[0] = 0;
        if (iVar10 != 0) {
          unnamed_function_14769(iVar10);
        }
        piVar7 = piVar9;
      } while (piVar9 != (int *)0x0);
    }
code_r0x807267e3:
    *(undefined4 *)(param1_00 + 0x63c) = 0;
  }
code_r0x807267ec:
  unnamed_function_6774(&iStack_250);
  goto code_r0x807267fa;
code_r0x807266c3:
  piVar7 = (int *)*piVar7;
  if (piVar7 == (int *)0x0) goto code_r0x807267ec;
  goto code_r0x80726682;
}



/* F6902   WASM index 6902  Address 0x8072691e */

void unnamed_function_6902(int *param1,uint *param2)

{
  int *piVar1;
  int *piVar2;
  int *param2_00;
  int *param1_00;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  undefined4 *puVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uStack_10;
  int aiStack_c [2];
  char cStack_4;
  
  param1_00 = (int *)*param1;
  if ((char)param1_00[1] != '\x01') {
    return;
  }
  if (param1[0x20] != iRam001e486c) {
    import::g::cur(param1[0x20]);
    iRam001e486c = param1[0x20];
    param1_00 = (int *)*param1;
  }
  if (((undefined4 *)param2[7] != (undefined4 *)0x0) &&
     ((param2[8] == 0 || (*(int *)(param2[8] + 4) < 1)))) {
    unnamed_function_6741(param1_00,*(undefined4 *)param2[7]);
  }
  if (param2[5] != 0) {
    iVar8 = param2[5] * 0x14;
    piVar4 = (int *)(param2[4] + 0xc);
    do {
      if (((undefined4 *)*piVar4 != (undefined4 *)0x0) &&
         ((piVar4[1] == 0 || (*(int *)(piVar4[1] + 4) < 1)))) {
        unnamed_function_6741(param1_00,*(undefined4 *)*piVar4);
      }
      piVar4 = piVar4 + 5;
      iVar8 = iVar8 + -0x14;
    } while (iVar8 != 0);
  }
  uStack_10 = *param2;
  uVar3 = param1_00[0x14f];
  if (uVar3 == 0) {
    return;
  }
  if (param1_00[0x151] == 0) {
    return;
  }
  uVar9 = uVar3 - 1 & uStack_10;
  uVar11 = popcnt(uVar3);
  if ((1 < uVar11) && (uVar9 = uStack_10, uVar3 <= uStack_10)) {
    uVar9 = uStack_10 % uVar3;
  }
  piVar4 = *(int **)(param1_00[0x14e] + uVar9 * 4);
  if (piVar4 == (int *)0x0) {
    return;
  }
  piVar4 = (int *)*piVar4;
  if (piVar4 == (int *)0x0) {
    return;
  }
  do {
    uVar5 = piVar4[1];
    if (uVar5 == uStack_10) {
      if (piVar4[2] == uStack_10) {
        unnamed_function_4384(param1_00 + 0x14e,&uStack_10);
        unnamed_function_4384(param1_00 + 0x153,&uStack_10);
        uVar3 = param1_00[0x159];
        if ((uVar3 == 0) || (param1_00[0x15b] == 0)) goto code_r0x80726c2e;
        uVar9 = uStack_10 & uVar3 - 1;
        uVar11 = popcnt(uVar3);
        if ((1 < uVar11) && (uVar9 = uStack_10, uVar3 <= uStack_10)) {
          uVar9 = uStack_10 % uVar3;
        }
        piVar4 = *(int **)(param1_00[0x158] + uVar9 * 4);
        if ((piVar4 == (int *)0x0) || (piVar4 = (int *)*piVar4, piVar4 == (int *)0x0))
        goto code_r0x80726c2e;
        break;
      }
    }
    else {
      if (uVar11 < 2) {
        uVar5 = uVar3 - 1 & uVar5;
      }
      else if (uVar3 <= uVar5) {
        uVar5 = uVar5 % uVar3;
      }
      if (uVar9 != uVar5) {
        return;
      }
    }
    piVar4 = (int *)*piVar4;
    if (piVar4 == (int *)0x0) {
      return;
    }
  } while( true );
  do {
    uVar5 = piVar4[1];
    if (uStack_10 == uVar5) {
      if (piVar4[2] == uStack_10) {
        unnamed_function_6741(param1_00,*(undefined4 *)piVar4[3]);
        unnamed_function_170(aiStack_c,param1_00 + 0x158,piVar4);
        iVar8 = aiStack_c[0];
        aiStack_c[0] = 0;
        if (iVar8 != 0) {
          if (((cStack_4 == '\x01') && (piVar4 = *(int **)(iVar8 + 0x10), piVar4 != (int *)0x0)) &&
             (iVar10 = piVar4[1], piVar4[1] = iVar10 + -1, iVar10 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
            iVar10 = piVar4[2];
            if ((iVar10 == 0) || (piVar4[2] = iVar10 + -1, iVar10 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
            }
          }
          unnamed_function_14769(iVar8);
        }
        break;
      }
    }
    else {
      if (uVar11 < 2) {
        uVar5 = uVar3 - 1 & uVar5;
      }
      else if (uVar3 <= uVar5) {
        uVar5 = uVar5 % uVar3;
      }
      if (uVar9 != uVar5) break;
    }
    piVar4 = (int *)*piVar4;
  } while (piVar4 != (int *)0x0);
code_r0x80726c2e:
  uVar3 = uStack_10;
  if ((int *)param1_00[0x15e] != (int *)0x0) {
    piVar6 = param1_00 + 0x15e;
    piVar4 = piVar6;
    piVar1 = (int *)param1_00[0x15e];
    do {
      param2_00 = piVar1;
      uVar9 = param2_00[4];
      piVar2 = param2_00;
      if (uVar9 == uStack_10) {
        if (param2_00[5] == 0) {
          if (param2_00[6] == -1000000) {
            if (param2_00[7] < 0) {
              if (param2_00[7] == -1) break;
code_r0x80726ccc:
              piVar2 = param2_00 + 1;
              param2_00 = piVar4;
            }
          }
          else if (param2_00[6] < -999999) goto code_r0x80726ccc;
        }
      }
      else if (uVar9 <= uStack_10) {
        if (uVar9 < uStack_10) goto code_r0x80726ccc;
        break;
      }
      piVar4 = param2_00;
      piVar1 = (int *)*piVar2;
    } while ((int *)*piVar2 != (int *)0x0);
    if (param2_00 != piVar6) {
      do {
        if (param2_00[4] != uVar3) break;
        puVar7 = (undefined4 *)param2_00[8];
        if (puVar7 == (undefined4 *)param1_00[0x170]) {
          param1_00[0x170] = (int)(param1_00 + 0x160);
        }
        import::g::dvao(*puVar7);
        param2_00 = (int *)unnamed_function_6743(param1_00 + 0x15d,param2_00);
      } while (param2_00 != piVar6);
    }
  }
  iVar8 = *(int *)(*param1_00 + 0x1c);
  if (iVar8 != 0) {
    *(int *)(*param1_00 + 0x1c) = iVar8 + -1;
  }
  return;
}



/* F6903   WASM index 6903  Address 0x80726d57 */

void unnamed_function_6903(int *param1,uint *param2)

{
  int *piVar1;
  int *param1_00;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int aiStack_c [2];
  char cStack_4;
  
  param1_00 = (int *)*param1;
  if ((char)param1_00[1] == '\x01') {
    if (param1[0x20] != iRam001e486c) {
      import::g::cur(param1[0x20]);
      iRam001e486c = param1[0x20];
      param1_00 = (int *)*param1;
    }
    uVar2 = *param2;
    piVar1 = (int *)0x0;
    uVar3 = param1_00[0x144];
    piVar6 = piVar1;
    if ((uVar3 != 0) && (param1_00[0x146] != 0)) {
      uVar5 = uVar3 - 1 & uVar2;
      uVar9 = popcnt(uVar3);
      if ((1 < uVar9) && (uVar5 = uVar2, uVar3 <= uVar2)) {
        uVar5 = uVar2 % uVar3;
      }
      piVar4 = *(int **)(param1_00[0x143] + uVar5 * 4);
      if ((piVar4 != (int *)0x0) && (piVar4 = (int *)*piVar4, piVar4 != (int *)0x0)) {
        do {
          uVar8 = piVar4[1];
          if (uVar2 == uVar8) {
            piVar6 = piVar4;
            if (piVar4[2] == uVar2) break;
          }
          else {
            if (uVar9 < 2) {
              uVar8 = uVar8 & uVar3 - 1;
            }
            else if (uVar3 <= uVar8) {
              uVar8 = uVar8 % uVar3;
            }
            piVar6 = piVar1;
            if (uVar8 != uVar5) break;
          }
          piVar4 = (int *)*piVar4;
          piVar6 = piVar1;
        } while (piVar4 != (int *)0x0);
      }
    }
    if ((param2 != (uint *)0x0) && ((undefined4 *)param2[6] != (undefined4 *)0x0)) {
      unnamed_function_6962(param1_00,*(undefined4 *)param2[6]);
    }
    if (piVar6 != (int *)0x0) {
      if ((char)piVar6[3] == '\x01') {
        import::g::dfb(piVar6[4]);
      }
      if ((char)piVar6[10] == '\x01') {
        import::g::drb(piVar6[9]);
      }
      if (piVar6[5] != 0) {
        import::g::dfb(piVar6[5]);
      }
      if (piVar6[7] != 0) {
        iVar7 = piVar6[7] << 2;
        piVar1 = (int *)piVar6[6];
        do {
          if (*piVar1 != 0) {
            import::g::drb(*piVar1);
          }
          piVar1 = piVar1 + 1;
          iVar7 = iVar7 + -4;
        } while (iVar7 != 0);
      }
      if (piVar6[0xb] != 0) {
        import::g::drb(piVar6[0xb]);
      }
      unnamed_function_170(aiStack_c,param1_00 + 0x143,piVar6);
      iVar7 = aiStack_c[0];
      aiStack_c[0] = 0;
      if (iVar7 != 0) {
        if ((cStack_4 == '\x01') && (*(int *)(iVar7 + 0x18) != 0)) {
          *(undefined4 *)(iVar7 + 0x1c) = 0;
          unnamed_function_14769(*(int *)(iVar7 + 0x18));
        }
        unnamed_function_14769(iVar7);
      }
    }
    if ((((param2 != (uint *)0x0) && ((uint *)param2[3] != (uint *)0x0)) &&
        (uVar2 = param1_00[0x135], uVar2 != 0)) && (param1_00[0x137] != 0)) {
      uVar3 = *(uint *)param2[3];
      uVar5 = popcnt(uVar2);
      if (uVar5 < 2) {
        uVar9 = uVar3 & uVar2 - 1;
      }
      else {
        uVar9 = uVar3;
        if (uVar2 <= uVar3) {
          uVar9 = uVar3 % uVar2;
        }
      }
      piVar6 = *(int **)(param1_00[0x134] + uVar9 * 4);
      if ((piVar6 != (int *)0x0) && (piVar6 = (int *)*piVar6, piVar6 != (int *)0x0)) {
        do {
          uVar8 = piVar6[1];
          if (uVar3 == uVar8) {
            if (piVar6[2] == uVar3) {
              if ((char)piVar6[6] == '\x01') {
                import::g::dtex(piVar6[5]);
                iVar7 = *(int *)(*param1_00 + 0x20);
                if (iVar7 != 0) {
                  *(int *)(*param1_00 + 0x20) = iVar7 + -1;
                }
              }
              unnamed_function_170(aiStack_c,param1_00 + 0x134,piVar6);
              iVar7 = aiStack_c[0];
              aiStack_c[0] = 0;
              if (iVar7 == 0) {
                return;
              }
              if ((cStack_4 == '\x01') && (*(char *)(iVar7 + 0x27) < '\0')) {
                unnamed_function_14769(*(undefined4 *)(iVar7 + 0x1c));
              }
              unnamed_function_14769(iVar7);
              return;
            }
          }
          else {
            if (uVar5 < 2) {
              uVar8 = uVar8 & uVar2 - 1;
            }
            else if (uVar2 <= uVar8) {
              uVar8 = uVar8 % uVar2;
            }
            if (uVar9 != uVar8) {
              return;
            }
          }
          piVar6 = (int *)*piVar6;
        } while (piVar6 != (int *)0x0);
      }
    }
  }
  return;
}



/* F6904   WASM index 6904  Address 0x807270b7 */

void unnamed_function_6904(int *param1)

{
  int *piVar1;
  int iVar2;
  int param3;
  int param4;
  int iVar3;
  
  iVar2 = *param1;
  if (*(char *)(iVar2 + 4) == '\x01') {
    if (param1[0x20] != iRam001e486c) {
      import::g::cur(param1[0x20]);
      iRam001e486c = param1[0x20];
      iVar2 = *param1;
    }
    *(undefined4 *)(iVar2 + 0x230) = 0;
    *(undefined8 *)(iVar2 + 0x228) = 0;
    param3 = *(int *)(iVar2 + 0x45c);
    param4 = *(int *)(iVar2 + 0x460);
    import::g::dis(0xbe2);
    import::g::dis(0xb44);
    import::g::dis(0xb71);
    import::g::dis(0x8037);
    import::g::dis(0xc11);
    import::g::dis(0xb90);
    import::g::dis(0x809e);
    import::g::bes(0x8006,0x8006);
    import::g::bfs(1,0,1,0);
    import::g::bcol(0.0,0.0,0.0,0.0);
    import::g::cmask(1,1,1,1);
    import::g::ccol(0.0,0.0,0.0,0.0);
    import::g::dmask(1);
    import::g::dfn(0x201);
    import::g::cdep(1.0);
    import::g::smask(0xffffffff);
    import::g::sfn(0x207,0,0xffffffff);
    import::g::sop(0x1e00,0x1e00,0x1e00);
    import::g::cst(0);
    import::g::cface(0x405);
    import::g::fface(0x901);
    import::g::poff(0.0,0.0);
    import::g::atex(0x84c0);
    import::g::bfb(0x8d40,0);
    import::g::bfb(0x8ca9,0);
    import::g::bfb(0x8ca8,0);
    import::g::uprog(0);
    import::g::lw(1.0);
    import::g::sc(0,0,param3,param4);
    import::g::vp(0,0,param3,param4);
    import::g::psi(0xd05,4);
    import::g::psi(0xcf5,4);
    import::g::psi(0x9240,0);
    import::g::psi(0x9241,0);
    import::g::psi(0x9243,0x9244);
    import::g::psi(0xd02,0);
    import::g::psi(0xd04,0);
    import::g::psi(0xd03,0);
    import::g::psi(0xcf2,0);
    import::g::psi(0x806e,0);
    import::g::psi(0xcf4,0);
    import::g::psi(0xcf3,0);
    import::g::psi(0x806d,0);
    if (*(int *)(iVar2 + 0xf4) != 0) {
      piVar1 = (int *)*(int *)(iVar2 + 0xf0);
      while (piVar1 != (int *)0x0) {
        iVar3 = *piVar1;
        unnamed_function_14769(piVar1);
        piVar1 = (int *)iVar3;
      }
      *(undefined4 *)(iVar2 + 0xf0) = 0;
      if ((*(int *)(iVar2 + 0xec) != 0) && (iVar3 = *(int *)(iVar2 + 0xec) << 2, iVar3 != 0)) {
        memory_fill(0,iVar3,0,*(undefined4 *)(iVar2 + 0xe8));
      }
      *(undefined4 *)(iVar2 + 0xf4) = 0;
    }
    if (*(int *)(iVar2 + 0x108) != 0) {
      piVar1 = (int *)*(int *)(iVar2 + 0x104);
      while (piVar1 != (int *)0x0) {
        iVar3 = *piVar1;
        unnamed_function_14769(piVar1);
        piVar1 = (int *)iVar3;
      }
      *(undefined4 *)(iVar2 + 0x104) = 0;
      if ((*(int *)(iVar2 + 0x100) != 0) && (iVar3 = *(int *)(iVar2 + 0x100) << 2, iVar3 != 0)) {
        memory_fill(0,iVar3,0,*(undefined4 *)(iVar2 + 0xfc));
      }
      *(undefined4 *)(iVar2 + 0x108) = 0;
    }
    *(undefined4 *)(iVar2 + 0x1b4) = 0xffffffff;
    if (*(int *)(iVar2 + 0x1c4) != 0) {
      piVar1 = (int *)*(int *)(iVar2 + 0x1c0);
      while (piVar1 != (int *)0x0) {
        iVar3 = *piVar1;
        unnamed_function_14769(piVar1);
        piVar1 = (int *)iVar3;
      }
      *(undefined4 *)(iVar2 + 0x1c0) = 0;
      if ((*(int *)(iVar2 + 0x1bc) != 0) && (iVar3 = *(int *)(iVar2 + 0x1bc) << 2, iVar3 != 0)) {
        memory_fill(0,iVar3,0,*(undefined4 *)(iVar2 + 0x1b8));
      }
      *(undefined4 *)(iVar2 + 0x1c4) = 0;
    }
    if (*(int *)(iVar2 + 0x11c) != 0) {
      piVar1 = (int *)*(int *)(iVar2 + 0x118);
      while (piVar1 != (int *)0x0) {
        iVar3 = *piVar1;
        unnamed_function_14769(piVar1);
        piVar1 = (int *)iVar3;
      }
      *(undefined4 *)(iVar2 + 0x118) = 0;
      if ((*(int *)(iVar2 + 0x114) != 0) && (iVar3 = *(int *)(iVar2 + 0x114) << 2, iVar3 != 0)) {
        memory_fill(0,iVar3,0,*(undefined4 *)(iVar2 + 0x110));
      }
      *(undefined4 *)(iVar2 + 0x11c) = 0;
    }
    if (*(int *)(iVar2 + 0x130) != 0) {
      piVar1 = (int *)*(int *)(iVar2 + 300);
      while (piVar1 != (int *)0x0) {
        iVar3 = *piVar1;
        if (piVar1[3] != 0) {
          piVar1[4] = 0;
          unnamed_function_14769(piVar1[3]);
        }
        unnamed_function_14769(piVar1);
        piVar1 = (int *)iVar3;
      }
      *(undefined4 *)(iVar2 + 300) = 0;
      if ((*(int *)(iVar2 + 0x128) != 0) && (iVar3 = *(int *)(iVar2 + 0x128) << 2, iVar3 != 0)) {
        memory_fill(0,iVar3,0,*(undefined4 *)(iVar2 + 0x124));
      }
      *(undefined4 *)(iVar2 + 0x130) = 0;
    }
    *(undefined8 *)(iVar2 + 0x14c) = 0xffffffffffffffff;
    *(undefined1 *)(iVar2 + 0x148) = 0;
    *(undefined4 *)(iVar2 + 0x144) = 0xffffffff;
    *(undefined4 *)(iVar2 + 0x13c) = 0;
    *(undefined8 *)(iVar2 + 0x154) = 0xffffffffffffffff;
    *(undefined8 *)(iVar2 + 0x15c) = 0xffffffffffffffff;
    *(undefined4 *)(iVar2 + 0x164) = 0xffffffff;
    *(undefined1 (*) [16])(iVar2 + 0x168) = ZEXT816(0);
    *(undefined1 (*) [16])(iVar2 + 0x178) = ZEXT816(0);
    *(undefined1 *)(iVar2 + 0x188) = 0;
    *(undefined1 (*) [16])(iVar2 + 0x1d0) = ZEXT816(0);
    *(undefined8 *)(iVar2 + 0x1a8) = 0x7ff8000000000000;
    *(undefined8 *)(iVar2 + 0x1a0) = 0x7ff8000000000000;
    *(undefined8 *)(iVar2 + 0x198) = 0x7ff8000000000000;
    *(undefined8 *)(iVar2 + 0x18c) = 0xffffffffffffffff;
    *(undefined1 (*) [16])(iVar2 + 0x1f0) = ZEXT816(0);
    *(double *)(iVar2 + 0x1e0) = (double)param3;
    *(double *)(iVar2 + 0x1e8) = (double)param4;
    *(double *)(iVar2 + 0x208) = (double)param4;
    *(double *)(iVar2 + 0x200) = (double)param3;
    *(undefined4 *)(iVar2 + 0x5c) = 0xffffffff;
    *(undefined8 *)(iVar2 + 0x60) = 0xbff0000000000000;
    *(undefined1 *)(iVar2 + 0x58) = 0;
    *(undefined8 *)(iVar2 + 0x78) = 0;
    *(undefined1 (*) [16])(iVar2 + 0x68) = ZEXT816(0);
    *(undefined8 *)(iVar2 + 0x88) = 0xffffffffffffffff;
    *(undefined1 *)(iVar2 + 0xa4) = 0;
    *(undefined1 *)(iVar2 + 0x98) = 0;
    *(undefined1 *)(iVar2 + 0x84) = 0;
    *(undefined8 *)(iVar2 + 0xa8) = 0xffffffffffffffff;
    *(undefined8 *)(iVar2 + 0xb0) = 0xffffffffffffffff;
    *(undefined8 *)(iVar2 + 0xb8) = 0xffffffffffffffff;
    *(undefined8 *)(iVar2 + 0xc0) = 0xffffffffffffffff;
    *(undefined8 *)(iVar2 + 200) = 0xffffffffffffffff;
    *(undefined8 *)(iVar2 + 0xd0) = 0xffffffffffffffff;
    *(undefined8 *)(iVar2 + 0xd8) = 0xffffffffffffffff;
    *(undefined8 *)(iVar2 + 0xe0) = 0xffffffffffffffff;
    iVar2 = *param1;
    *(undefined1 *)(iVar2 + 0x5c4) = 1;
    if (iVar2 + 0x580 != *(int *)(iVar2 + 0x5c0)) {
      *(int *)(iVar2 + 0x5c0) = iVar2 + 0x580;
      import::g::bvao(0);
    }
  }
  return;
}



/* F6905   WASM index 6905  Address 0x8072761b */

int * unnamed_function_6905(int param1)

{
  int *piVar1;
  undefined4 param1_00;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  double dVar6;
  double dVar7;
  
  if (cRam001e487c == '\0') {
    unnamed_function_14685(0x2096);
    cRam001e487c = '\x01';
  }
  iVar3 = 1;
  if (1 < param1) {
    iVar3 = param1;
  }
  if (iRam001e4874 != 0) {
    iVar4 = iRam001e4874 << 2;
    piVar1 = piRam001e4870;
    do {
      piVar2 = (int *)*piVar1;
      if ((*(char *)(*piVar2 + 4) == '\x01') && (piVar2[0x20] == iVar3)) {
        return piVar2;
      }
      piVar1 = piVar1 + 1;
      iVar4 = iVar4 + -4;
    } while (iVar4 != 0);
  }
  param1_00 = export::_Znwm(0xa8);
  piVar2 = (int *)unnamed_function_6880(param1_00);
  piVar2[0x20] = iVar3;
  iRam001e486c = 0;
  import::g::cur(iVar3);
  iRam001e486c = piVar2[0x20];
  piRam001e4864 = piVar2;
  unnamed_function_6860(*piVar2);
  iVar3 = *piVar2;
  iVar4 = *(int *)(iVar3 + 0x45c);
  piVar2[0x1e] = iVar4;
  iVar5 = *(int *)(iVar3 + 0x460);
  piVar2[0x1f] = iVar5;
  *(undefined1 (*) [16])(iVar3 + 0x290) = ZEXT816(0);
  *(undefined1 (*) [16])(iVar3 + 0x2b0) = ZEXT816(0);
  *(undefined8 *)(iVar3 + 0x250) = 0;
  dVar6 = (double)iVar4;
  *(double *)(iVar3 + 600) = dVar6;
  dVar7 = (double)iVar5;
  *(double *)(iVar3 + 0x260) = dVar7;
  *(undefined8 *)(iVar3 + 0x248) = *(undefined8 *)(iVar3 + 0x290);
  *(double *)(iVar3 + 0x2a8) = dVar7;
  *(double *)(iVar3 + 0x2a0) = dVar6;
  *(double *)(iVar3 + 0x2c8) = dVar7;
  *(double *)(iVar3 + 0x2c0) = dVar6;
  iVar3 = *piVar2;
  *(undefined1 (*) [16])(iVar3 + 0x268) = *(undefined1 (*) [16])(iVar3 + 0x2b0);
  *(undefined1 (*) [16])(iVar3 + 0x278) = *(undefined1 (*) [16])(iVar3 + 0x2c0);
  piVar1 = piRam001e4868;
  if ((param1 < 2) && (piVar1 = piVar2, piRam001e4868 != (int *)0x0)) {
    piVar1 = piRam001e4868;
  }
  piRam001e4868 = piVar1;
  return piVar2;
}



/* F6906   WASM index 6906  Address 0x807277b6 */

undefined4 unnamed_function_6906(undefined4 *param1)

{
  undefined4 uVar1;
  int *piVar2;
  int param1_00;
  int *piVar3;
  int iVar4;
  
  *param1 = 0x19816c;
  if (cRam001e487c == '\0') {
    unnamed_function_14685(0x2096);
    cRam001e487c = '\x01';
  }
  if (iRam001e4874 != 0) {
    iVar4 = iRam001e4874 << 2;
    piVar3 = piRam001e4870;
    do {
      piVar2 = (int *)*piVar3;
      param1_00 = *piVar2;
      if (*(char *)(param1_00 + 4) == '\x01') {
        if (piVar2[0x20] != iRam001e486c) {
          import::g::cur(piVar2[0x20]);
          iRam001e486c = piVar2[0x20];
          param1_00 = *piVar2;
        }
        unnamed_function_6744(param1_00,param1);
      }
      piVar3 = piVar3 + 1;
      iVar4 = iVar4 + -4;
    } while (iVar4 != 0);
  }
  piVar3 = (int *)param1[0xec];
  if ((piVar3 != (int *)0x0) && (iVar4 = piVar3[1], piVar3[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar4 = piVar3[2];
    if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = (int *)param1[0xea];
  if ((piVar3 != (int *)0x0) && (iVar4 = piVar3[1], piVar3[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar4 = piVar3[2];
    if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  uVar1 = unnamed_function_873(param1);
  return uVar1;
}



/* F6907   WASM index 6907  Address 0x8072790c */

void unnamed_function_6907(undefined4 param1)

{
  undefined4 param1_00;
  
  param1_00 = unnamed_function_6906(param1);
  unnamed_function_14769(param1_00);
  return;
}



/* F6908_0c34a67b   WASM index 6908  Address 0x80727918 */

uint export::_0c34a67b(int param1)

{
  int *piVar1;
  undefined4 param1_00;
  int iVar2;
  int iVar3;
  int iVar4;
  double dVar5;
  double dVar6;
  
  if (piRam001e4868 == (int *)0x0) {
    param1_00 = _Znwm(0xa8);
    piRam001e4868 = (int *)unnamed_function_6880(param1_00);
  }
  piVar1 = piRam001e4868;
  iVar2 = 1;
  if (1 < param1) {
    iVar2 = param1;
  }
  piRam001e4868[0x20] = iVar2;
  iRam001e486c = 0;
  import::g::cur(iVar2);
  iRam001e486c = piVar1[0x20];
  piRam001e4864 = piVar1;
  unnamed_function_6860(*piVar1);
  iVar2 = *piVar1;
  iVar3 = *(int *)(iVar2 + 0x45c);
  piVar1[0x1e] = iVar3;
  iVar4 = *(int *)(iVar2 + 0x460);
  piVar1[0x1f] = iVar4;
  *(undefined1 (*) [16])(iVar2 + 0x290) = ZEXT816(0);
  *(undefined1 (*) [16])(iVar2 + 0x2b0) = ZEXT816(0);
  *(undefined8 *)(iVar2 + 0x250) = 0;
  dVar5 = (double)iVar3;
  *(double *)(iVar2 + 600) = dVar5;
  dVar6 = (double)iVar4;
  *(double *)(iVar2 + 0x260) = dVar6;
  *(undefined8 *)(iVar2 + 0x248) = *(undefined8 *)(iVar2 + 0x290);
  *(double *)(iVar2 + 0x2a8) = dVar6;
  *(double *)(iVar2 + 0x2a0) = dVar5;
  *(double *)(iVar2 + 0x2c8) = dVar6;
  *(double *)(iVar2 + 0x2c0) = dVar5;
  iVar2 = *piVar1;
  *(undefined1 (*) [16])(iVar2 + 0x278) = *(undefined1 (*) [16])(iVar2 + 0x2c0);
  *(undefined1 (*) [16])(iVar2 + 0x268) = *(undefined1 (*) [16])(iVar2 + 0x2b0);
  return piRam001e4868[0x1f] << 0x10 | piRam001e4868[0x1e];
}



/* F6909_13223206   WASM index 6909  Address 0x80727a52 */

void export::_13223206(undefined4 param1,undefined4 param2,double param3)

{
  int param1_00;
  
  param1_00 = iRam001e4868;
  if (iRam001e4868 != 0) {
    *(double *)(iRam001e4868 + 0x70) = param3;
    unnamed_function_6885(param1_00,param1,param2);
  }
  return;
}



/* F6910_a368380d   WASM index 6910  Address 0x80727a74 */

int export::_a368380d(int param1)

{
  if (0 < param1) {
    unnamed_function_6905(param1);
    return param1;
  }
  return 0;
}



/* F6911_7358db8a   WASM index 6911  Address 0x80727a8a */

void export::_7358db8a(undefined4 param1,undefined4 param2,undefined4 param3,double param4)

{
  int param1_00;
  
  param1_00 = unnamed_function_6905(param1);
  *(double *)(param1_00 + 0x70) = param4;
  unnamed_function_6885(param1_00,param2,param3);
  return;
}



/* F6912   WASM index 6912  Address 0x80727aa3 */

void unnamed_function_6912
               (undefined4 *param1,undefined4 *param2,int *param3,uint param4,undefined4 *param5)

{
  bool bVar1;
  undefined4 *puVar2;
  double dVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *param2_00;
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined4 *puVar10;
  uint uVar11;
  
  if (param4 != 0) {
    if (param4 == 1) {
      *param5 = *param1;
    }
    else {
      if (param4 == 2) {
        puVar5 = param2 + -1;
        dVar3 = (double)(**(code **)((ulonglong)*(uint *)(*param3 + 8) * 4))
                                  (*param3,*puVar5,*param1);
        if (dVar3 < 0.0) {
          *param5 = *puVar5;
          param5[1] = *param1;
          return;
        }
        *param5 = *param1;
        param5[1] = *puVar5;
        return;
      }
      if ((int)param4 < 9) {
        if (param1 != param2) {
          *param5 = *param1;
          puVar5 = param1 + 1;
          if (puVar5 != param2) {
            iVar6 = 0;
            puVar4 = param5;
            do {
              dVar3 = (double)(**(code **)((ulonglong)*(uint *)(*param3 + 8) * 4))
                                        (*param3,*puVar5,*puVar4);
              if (dVar3 < 0.0) {
                puVar4[1] = *puVar4;
                iVar7 = iVar6;
                puVar10 = param5;
                if (puVar4 != param5) {
                  do {
                    puVar10 = (undefined4 *)(iVar7 + (int)param5);
                    dVar3 = (double)(**(code **)((ulonglong)*(uint *)(*param3 + 8) * 4))
                                              (*param3,*puVar5,puVar10[-1]);
                    if (0.0 <= dVar3) break;
                    *puVar10 = puVar10[-1];
                    iVar7 = iVar7 + -4;
                    puVar10 = param5;
                  } while (iVar7 != 0);
                }
                *puVar10 = *puVar5;
              }
              else {
                puVar4[1] = *puVar5;
              }
              iVar6 = iVar6 + 4;
              puVar5 = puVar5 + 1;
              puVar4 = puVar4 + 1;
            } while (puVar5 != param2);
          }
        }
      }
      else {
        uVar11 = param4 >> 1;
        param2_00 = param1 + uVar11;
        unnamed_function_6858(param1,param2_00,param3,uVar11,param5,uVar11);
        unnamed_function_6858
                  (param2_00,param2,param3,param4 - uVar11,param5 + uVar11,param4 - uVar11);
        puVar5 = param1;
        puVar4 = param2_00;
        puVar10 = param5;
        while (puVar2 = puVar4, puVar2 != param2) {
          dVar3 = (double)(**(code **)((ulonglong)*(uint *)(*param3 + 8) * 4))
                                    (*param3,*puVar2,*puVar5);
          bVar1 = 0.0 <= dVar3;
          puVar4 = puVar2;
          if (bVar1) {
            puVar4 = puVar5;
          }
          *param5 = *puVar4;
          iVar6 = 4;
          if (bVar1) {
            iVar6 = 0;
          }
          puVar4 = (undefined4 *)((int)puVar2 + iVar6);
          puVar10 = puVar10 + 1;
          param5 = param5 + 1;
          iVar7 = 0;
          if (bVar1) {
            iVar7 = 4;
          }
          puVar5 = (undefined4 *)((int)puVar5 + iVar7);
          if (puVar5 == param2_00) {
            if (param2 == puVar4) {
              return;
            }
            iVar6 = (int)puVar2 + iVar6;
            uVar11 = (int)param2 + (-4 - iVar6);
            if ((0x2b < uVar11) && ((uint)(iVar6 - (int)puVar10) < 0xfffffff1)) {
              uVar8 = (uVar11 >> 2) + 1;
              uVar9 = uVar8 & 0x7ffffffc;
              puVar4 = puVar4 + uVar9;
              iVar7 = 0;
              uVar11 = uVar9;
              do {
                *(undefined1 (*) [16])((int)param5 + iVar7) = *(undefined1 (*) [16])(iVar7 + iVar6);
                iVar7 = iVar7 + 0x10;
                uVar11 = uVar11 - 4;
              } while (uVar11 != 0);
              param5 = param5 + uVar9;
              if (uVar9 == uVar8) {
                return;
              }
            }
            do {
              *param5 = *puVar4;
              param5 = param5 + 1;
              puVar4 = puVar4 + 1;
            } while (puVar4 != param2);
            return;
          }
        }
        if (puVar5 == param2_00) {
          return;
        }
        uVar11 = (int)param1 + (uVar11 * 4 - (int)puVar5) + -4;
        if ((0x2b < uVar11) && ((uint)((int)puVar5 - (int)puVar10) < 0xfffffff1)) {
          uVar8 = (uVar11 >> 2) + 1;
          uVar9 = uVar8 & 0x7ffffffc;
          iVar6 = 0;
          uVar11 = uVar9;
          do {
            *(undefined1 (*) [16])(iVar6 + (int)param5) =
                 *(undefined1 (*) [16])(iVar6 + (int)puVar5);
            iVar6 = iVar6 + 0x10;
            uVar11 = uVar11 - 4;
          } while (uVar11 != 0);
          puVar5 = puVar5 + uVar9;
          param5 = param5 + uVar9;
          if (uVar9 == uVar8) {
            return;
          }
        }
        do {
          *param5 = *puVar5;
          param5 = param5 + 1;
          puVar5 = puVar5 + 1;
        } while (puVar5 != param2_00);
      }
    }
  }
  return;
}



/* F6913   WASM index 6913  Address 0x80727e1d */

void unnamed_function_6913
               (undefined1 (*param1) [16],undefined1 (*param2) [16],undefined1 (*param3) [16],
               int *param4,int param5,int param6,undefined1 (*param7) [16],int param8)

{
  bool bVar1;
  undefined1 (*pauVar2) [16];
  undefined1 (*pauVar3) [16];
  undefined1 (*pauVar4) [16];
  undefined1 (*pauVar5) [16];
  double dVar6;
  undefined1 *puVar7;
  uint uVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  int param5_00;
  undefined1 (*pauVar14) [16];
  undefined1 (*apauStack_8 [2]) [16];
  
  if (param6 == 0) {
    return;
  }
  while ((param8 < param6 && (pauVar3 = param1, param8 < param5))) {
    while( true ) {
      if (param5 == 0) {
        return;
      }
      dVar6 = (double)(**(code **)((ulonglong)*(uint *)(*param4 + 8) * 4))
                                (*param4,*(undefined4 *)*param2,*(undefined4 *)*pauVar3);
      if (dVar6 < 0.0) break;
      param1 = (undefined1 (*) [16])(*param1 + 4);
      param5 = param5 + -1;
      pauVar3 = (undefined1 (*) [16])(*pauVar3 + 4);
    }
    if (param5 < param6) {
      iVar9 = param6 / 2;
      pauVar2 = (undefined1 (*) [16])(*param2 + iVar9 * 4);
      pauVar4 = pauVar3;
      pauVar5 = param1;
      if (param2 != pauVar3) {
        uVar8 = (int)param2 - (int)param1 >> 2;
        do {
          uVar12 = uVar8 >> 1;
          dVar6 = (double)(**(code **)((ulonglong)*(uint *)(*param4 + 8) * 4))
                                    (*param4,*(undefined4 *)*pauVar2,
                                     *(undefined4 *)(*pauVar4 + uVar12 * 4));
          if (0.0 <= dVar6) {
            pauVar4 = (undefined1 (*) [16])((int)(*pauVar4 + uVar12 * 4) + 4);
          }
          uVar13 = uVar8 + (uVar12 ^ 0xffffffff);
          uVar8 = uVar12;
          if (0.0 <= dVar6) {
            uVar8 = uVar13;
          }
          pauVar5 = pauVar4;
        } while (uVar8 != 0);
      }
      param5_00 = (int)pauVar5 - (int)param1 >> 2;
    }
    else {
      if (param5 == 1) {
        uVar10 = *(undefined4 *)*pauVar3;
        *(undefined4 *)*pauVar3 = *(undefined4 *)*param2;
        *(undefined4 *)*param2 = uVar10;
        return;
      }
      param5_00 = param5 / 2;
      pauVar4 = (undefined1 (*) [16])(*pauVar3 + param5_00 * 4);
      pauVar2 = param2;
      if (param2 != param3) {
        iVar9 = *param4;
        uVar8 = (int)param3 - (int)param2 >> 2;
        do {
          uVar12 = uVar8 >> 1;
          dVar6 = (double)(**(code **)((ulonglong)*(uint *)(iVar9 + 8) * 4))
                                    (iVar9,*(undefined4 *)(*pauVar2 + uVar12 * 4),
                                     *(undefined4 *)*pauVar4);
          pauVar5 = (undefined1 (*) [16])((int)(*pauVar2 + uVar12 * 4) + 4);
          if (0.0 <= dVar6) {
            pauVar5 = pauVar2;
          }
          pauVar2 = pauVar5;
          uVar8 = uVar8 + (uVar12 ^ 0xffffffff);
          if (0.0 <= dVar6) {
            uVar8 = uVar12;
          }
        } while (uVar8 != 0);
      }
      iVar9 = (int)pauVar2 - (int)param2 >> 2;
    }
    unnamed_function_1134(apauStack_8,pauVar4,param2,pauVar2);
    pauVar5 = apauStack_8[0];
    iVar11 = (param6 - (param5_00 + iVar9)) + param5;
    param6 = param6 - iVar9;
    param5 = param5 - param5_00;
    if (param5_00 + iVar9 < iVar11) {
      unnamed_function_6913(pauVar3,pauVar4,apauStack_8[0],param4,param5_00,iVar9,param7,param8);
      param1 = pauVar5;
      param2 = pauVar2;
    }
    else {
      unnamed_function_6913(apauStack_8[0],pauVar2,param3,param4,param5,param6,param7,param8);
      param1 = pauVar3;
      param3 = pauVar5;
      param5 = param5_00;
      param6 = iVar9;
      param2 = pauVar4;
    }
    if (param6 == 0) {
      return;
    }
  }
  if (param6 < param5) {
    if (param2 == param3) {
      return;
    }
    puVar7 = (undefined1 *)((int)param3 + (-4 - (int)param2));
    pauVar2 = param2;
    pauVar3 = param7;
    if (((undefined1 *)0x1b < puVar7) && ((uint)((int)param2 - (int)param7) < 0xfffffff1)) {
      uVar12 = ((uint)puVar7 >> 2) + 1;
      uVar13 = uVar12 & 0x7ffffffc;
      pauVar3 = (undefined1 (*) [16])(*param7 + uVar13 * 4);
      pauVar2 = param7;
      uVar8 = uVar13;
      pauVar4 = param2;
      do {
        *pauVar2 = *pauVar4;
        pauVar2 = pauVar2 + 1;
        pauVar4 = pauVar4 + 1;
        uVar8 = uVar8 - 4;
      } while (uVar8 != 0);
      pauVar2 = (undefined1 (*) [16])(*param2 + uVar13 * 4);
      if (uVar13 == uVar12) goto code_r0x80727ff7;
    }
    do {
      *(undefined4 *)*pauVar3 = *(undefined4 *)*pauVar2;
      pauVar3 = (undefined1 (*) [16])(*pauVar3 + 4);
      pauVar2 = (undefined1 (*) [16])(*pauVar2 + 4);
    } while (pauVar2 != param3);
code_r0x80727ff7:
    iVar9 = 0;
    pauVar2 = param3;
    do {
      if (param1 == param2) {
        uVar8 = (int)pauVar3 + (-4 - (int)param7);
        if ((0x2b < uVar8) && (0xe < (uint)((int)pauVar3 + (iVar9 * 4 - (int)param3) + -1))) {
          uVar12 = (uVar8 >> 2) + 1;
          uVar13 = uVar12 & 0x7ffffffc;
          iVar9 = -0x10;
          uVar8 = uVar13;
          do {
            *(undefined1 (*) [16])(*pauVar2 + iVar9) = *(undefined1 (*) [16])(*pauVar3 + iVar9);
            iVar9 = iVar9 + -0x10;
            uVar8 = uVar8 - 4;
          } while (uVar8 != 0);
          pauVar3 = (undefined1 (*) [16])((int)pauVar3 + uVar13 * -4);
          pauVar2 = (undefined1 (*) [16])((int)pauVar2 + uVar13 * -4);
          if (uVar13 == uVar12) {
            return;
          }
        }
        do {
          pauVar2 = (undefined1 (*) [16])(pauVar2[-1] + 0xc);
          pauVar3 = (undefined1 (*) [16])(pauVar3[-1] + 0xc);
          *(undefined4 *)*pauVar2 = *(undefined4 *)*pauVar3;
        } while (pauVar3 != param7);
        return;
      }
      pauVar2 = (undefined1 (*) [16])(pauVar2[-1] + 0xc);
      pauVar5 = (undefined1 (*) [16])(param2[-1] + 0xc);
      pauVar14 = (undefined1 (*) [16])(pauVar3[-1] + 0xc);
      dVar6 = (double)(**(code **)((ulonglong)*(uint *)(*param4 + 8) * 4))
                                (*param4,*(undefined4 *)*pauVar14,*(undefined4 *)*pauVar5);
      pauVar4 = pauVar5;
      if (0.0 <= dVar6) {
        pauVar4 = pauVar14;
      }
      *(undefined4 *)*pauVar2 = *(undefined4 *)*pauVar4;
      if (0.0 <= dVar6) {
        pauVar3 = pauVar14;
        pauVar5 = param2;
      }
      param2 = pauVar5;
      iVar9 = iVar9 + 1;
    } while (param7 != pauVar3);
    return;
  }
  if (param1 == param2) {
    return;
  }
  puVar7 = (undefined1 *)((int)param2 + (-4 - (int)param1));
  pauVar3 = param1;
  pauVar2 = param7;
  if (((undefined1 *)0x1b < puVar7) && ((uint)((int)param1 - (int)param7) < 0xfffffff1)) {
    uVar12 = ((uint)puVar7 >> 2) + 1;
    uVar13 = uVar12 & 0x7ffffffc;
    pauVar2 = (undefined1 (*) [16])(*param7 + uVar13 * 4);
    pauVar3 = param7;
    uVar8 = uVar13;
    pauVar4 = param1;
    do {
      *pauVar3 = *pauVar4;
      pauVar3 = pauVar3 + 1;
      pauVar4 = pauVar4 + 1;
      uVar8 = uVar8 - 4;
    } while (uVar8 != 0);
    pauVar3 = (undefined1 (*) [16])(*param1 + uVar13 * 4);
    if (uVar13 == uVar12) goto code_r0x80728004;
  }
  do {
    *(undefined4 *)*pauVar2 = *(undefined4 *)*pauVar3;
    pauVar2 = (undefined1 (*) [16])(*pauVar2 + 4);
    pauVar3 = (undefined1 (*) [16])(*pauVar3 + 4);
  } while (pauVar3 != param2);
code_r0x80728004:
  do {
    if (param2 == param3) {
      if ((int)pauVar2 - (int)param7 != 0) {
        memory_copy(0,0,(int)pauVar2 - (int)param7,param7,param1);
        return;
      }
      return;
    }
    dVar6 = (double)(**(code **)((ulonglong)*(uint *)(*param4 + 8) * 4))
                              (*param4,*(undefined4 *)*param2,*(undefined4 *)*param7);
    bVar1 = 0.0 <= dVar6;
    pauVar3 = param2;
    if (bVar1) {
      pauVar3 = param7;
    }
    *(undefined4 *)*param1 = *(undefined4 *)*pauVar3;
    iVar9 = 4;
    if (bVar1) {
      iVar9 = 0;
    }
    param2 = (undefined1 (*) [16])(*param2 + iVar9);
    param1 = (undefined1 (*) [16])(*param1 + 4);
    iVar9 = 0;
    if (bVar1) {
      iVar9 = 4;
    }
    param7 = (undefined1 (*) [16])(*param7 + iVar9);
  } while (pauVar2 != param7);
  return;
}



/* F6914   WASM index 6914  Address 0x80728367 */

void unnamed_function_6914
               (undefined4 *param1,undefined4 *param2,undefined4 *param3,uint param4,
               undefined4 *param5)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  double dVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *param2_00;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  
  iVar7 = 0;
  if (param4 != 0) {
    if (param4 == 1) {
      *param5 = *param1;
    }
    else {
      if (param4 == 2) {
        puVar6 = param2 + -1;
        dVar4 = (double)(**(code **)((ulonglong)*(uint *)*param3 * 4))(*puVar6,*param1);
        if (dVar4 < 0.0) {
          *param5 = *puVar6;
          param5[1] = *param1;
          return;
        }
        *param5 = *param1;
        param5[1] = *puVar6;
        return;
      }
      if ((int)param4 < 9) {
        if (param1 != param2) {
          *param5 = *param1;
          puVar6 = param5;
          while (param1 = param1 + 1, param1 != param2) {
            dVar4 = (double)(**(code **)((ulonglong)*(uint *)*param3 * 4))(*param1,*puVar6);
            if (dVar4 < 0.0) {
              puVar6[1] = *puVar6;
              puVar5 = param5;
              iVar8 = iVar7;
              if (puVar6 != param5) {
                do {
                  puVar5 = (undefined4 *)(iVar8 + (int)param5);
                  dVar4 = (double)(**(code **)((ulonglong)*(uint *)*param3 * 4))(*param1,puVar5[-1])
                  ;
                  if (0.0 <= dVar4) break;
                  *puVar5 = puVar5[-1];
                  iVar8 = iVar8 + -4;
                  puVar5 = param5;
                } while (iVar8 != 0);
              }
              *puVar5 = *param1;
            }
            else {
              puVar6[1] = *param1;
            }
            iVar7 = iVar7 + 4;
            puVar6 = puVar6 + 1;
          }
        }
      }
      else {
        uVar11 = param4 >> 1;
        param2_00 = param1 + uVar11;
        unnamed_function_6859(param1,param2_00,param3,uVar11,param5,uVar11);
        unnamed_function_6859
                  (param2_00,param2,param3,param4 - uVar11,param5 + uVar11,param4 - uVar11);
        puVar6 = param1;
        puVar5 = param2_00;
        puVar3 = param5;
        do {
          puVar2 = puVar5;
          if (puVar2 == param2) {
            if (puVar6 == param2_00) {
              return;
            }
            uVar11 = (int)param1 + (uVar11 * 4 - (int)puVar6) + -4;
            if ((0x2b < uVar11) && ((uint)((int)puVar6 - (int)puVar3) < 0xfffffff1)) {
              uVar9 = (uVar11 >> 2) + 1;
              uVar10 = uVar9 & 0x7ffffffc;
              iVar7 = 0;
              uVar11 = uVar10;
              do {
                *(undefined1 (*) [16])((int)param5 + iVar7) =
                     *(undefined1 (*) [16])((int)puVar6 + iVar7);
                iVar7 = iVar7 + 0x10;
                uVar11 = uVar11 - 4;
              } while (uVar11 != 0);
              param5 = param5 + uVar10;
              puVar6 = puVar6 + uVar10;
              if (uVar10 == uVar9) {
                return;
              }
            }
            do {
              *param5 = *puVar6;
              param5 = param5 + 1;
              puVar6 = puVar6 + 1;
            } while (puVar6 != param2_00);
            return;
          }
          dVar4 = (double)(**(code **)((ulonglong)*(uint *)*param3 * 4))(*puVar2,*puVar6);
          bVar1 = 0.0 <= dVar4;
          puVar5 = puVar2;
          if (bVar1) {
            puVar5 = puVar6;
          }
          *param5 = *puVar5;
          iVar7 = 4;
          if (bVar1) {
            iVar7 = 0;
          }
          puVar5 = (undefined4 *)((int)puVar2 + iVar7);
          puVar3 = puVar3 + 1;
          param5 = param5 + 1;
          iVar8 = 0;
          if (bVar1) {
            iVar8 = 4;
          }
          puVar6 = (undefined4 *)((int)puVar6 + iVar8);
        } while (puVar6 != param2_00);
        if (param2 != puVar5) {
          iVar7 = (int)puVar2 + iVar7;
          uVar11 = (int)param2 + (-4 - iVar7);
          if ((0x2b < uVar11) && ((uint)(iVar7 - (int)puVar3) < 0xfffffff1)) {
            uVar9 = (uVar11 >> 2) + 1;
            uVar10 = uVar9 & 0x7ffffffc;
            puVar5 = puVar5 + uVar10;
            iVar8 = 0;
            uVar11 = uVar10;
            do {
              *(undefined1 (*) [16])(iVar8 + (int)param5) = *(undefined1 (*) [16])(iVar8 + iVar7);
              iVar8 = iVar8 + 0x10;
              uVar11 = uVar11 - 4;
            } while (uVar11 != 0);
            param5 = param5 + uVar10;
            if (uVar10 == uVar9) {
              return;
            }
          }
          do {
            *param5 = *puVar5;
            param5 = param5 + 1;
            puVar5 = puVar5 + 1;
          } while (puVar5 != param2);
        }
      }
    }
  }
  return;
}



/* F6915   WASM index 6915  Address 0x807286cd */

void unnamed_function_6915
               (undefined1 (*param1) [16],undefined1 (*param2) [16],undefined1 (*param3) [16],
               undefined4 *param4,int param5,int param6,undefined1 (*param7) [16],int param8)

{
  bool bVar1;
  undefined1 (*pauVar2) [16];
  undefined1 (*pauVar3) [16];
  undefined1 (*pauVar4) [16];
  undefined1 (*pauVar5) [16];
  double dVar6;
  undefined1 *puVar7;
  uint uVar8;
  int iVar9;
  undefined4 uVar10;
  uint *puVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  int param5_00;
  undefined1 (*pauVar15) [16];
  undefined1 (*apauStack_8 [2]) [16];
  
  if (param6 == 0) {
    return;
  }
  while ((param8 < param6 && (pauVar3 = param1, param8 < param5))) {
    while( true ) {
      if (param5 == 0) {
        return;
      }
      dVar6 = (double)(**(code **)((ulonglong)*(uint *)*param4 * 4))
                                (*(undefined4 *)*param2,*(undefined4 *)*pauVar3);
      if (dVar6 < 0.0) break;
      param1 = (undefined1 (*) [16])(*param1 + 4);
      param5 = param5 + -1;
      pauVar3 = (undefined1 (*) [16])(*pauVar3 + 4);
    }
    if (param5 < param6) {
      iVar9 = param6 / 2;
      pauVar2 = (undefined1 (*) [16])(*param2 + iVar9 * 4);
      pauVar4 = param1;
      pauVar5 = pauVar3;
      if (param2 != pauVar3) {
        uVar8 = (int)param2 - (int)param1 >> 2;
        pauVar4 = pauVar3;
        do {
          uVar13 = uVar8 >> 1;
          dVar6 = (double)(**(code **)((ulonglong)*(uint *)*param4 * 4))
                                    (*(undefined4 *)*pauVar2,*(undefined4 *)(*pauVar4 + uVar13 * 4))
          ;
          if (0.0 <= dVar6) {
            pauVar4 = (undefined1 (*) [16])((int)(*pauVar4 + uVar13 * 4) + 4);
          }
          uVar14 = uVar8 + (uVar13 ^ 0xffffffff);
          uVar8 = uVar13;
          if (0.0 <= dVar6) {
            uVar8 = uVar14;
          }
          pauVar5 = pauVar4;
        } while (uVar8 != 0);
      }
      param5_00 = (int)pauVar4 - (int)param1 >> 2;
    }
    else {
      if (param5 == 1) {
        uVar10 = *(undefined4 *)*pauVar3;
        *(undefined4 *)*pauVar3 = *(undefined4 *)*param2;
        *(undefined4 *)*param2 = uVar10;
        return;
      }
      param5_00 = param5 / 2;
      pauVar5 = (undefined1 (*) [16])(*pauVar3 + param5_00 * 4);
      pauVar2 = param2;
      if (param2 != param3) {
        puVar11 = (uint *)*param4;
        uVar8 = (int)param3 - (int)param2 >> 2;
        do {
          uVar13 = uVar8 >> 1;
          dVar6 = (double)(**(code **)((ulonglong)*puVar11 * 4))
                                    (*(undefined4 *)(*pauVar2 + uVar13 * 4),*(undefined4 *)*pauVar5)
          ;
          pauVar4 = (undefined1 (*) [16])((int)(*pauVar2 + uVar13 * 4) + 4);
          if (0.0 <= dVar6) {
            pauVar4 = pauVar2;
          }
          pauVar2 = pauVar4;
          uVar8 = uVar8 + (uVar13 ^ 0xffffffff);
          if (0.0 <= dVar6) {
            uVar8 = uVar13;
          }
        } while (uVar8 != 0);
      }
      iVar9 = (int)pauVar2 - (int)param2 >> 2;
    }
    unnamed_function_1134(apauStack_8,pauVar5,param2,pauVar2);
    pauVar4 = apauStack_8[0];
    iVar12 = (param6 - (param5_00 + iVar9)) + param5;
    param6 = param6 - iVar9;
    param5 = param5 - param5_00;
    if (param5_00 + iVar9 < iVar12) {
      unnamed_function_6915(pauVar3,pauVar5,apauStack_8[0],param4,param5_00,iVar9,param7,param8);
      param1 = pauVar4;
      param2 = pauVar2;
    }
    else {
      unnamed_function_6915(apauStack_8[0],pauVar2,param3,param4,param5,param6,param7,param8);
      param1 = pauVar3;
      param3 = pauVar4;
      param5 = param5_00;
      param6 = iVar9;
      param2 = pauVar5;
    }
    if (param6 == 0) {
      return;
    }
  }
  if (param6 < param5) {
    if (param2 == param3) {
      return;
    }
    puVar7 = (undefined1 *)((int)param3 + (-4 - (int)param2));
    pauVar2 = param2;
    pauVar3 = param7;
    if (((undefined1 *)0x1b < puVar7) && ((uint)((int)param2 - (int)param7) < 0xfffffff1)) {
      uVar13 = ((uint)puVar7 >> 2) + 1;
      uVar14 = uVar13 & 0x7ffffffc;
      pauVar3 = (undefined1 (*) [16])(*param7 + uVar14 * 4);
      pauVar2 = param7;
      pauVar4 = param2;
      uVar8 = uVar14;
      do {
        *pauVar2 = *pauVar4;
        pauVar2 = pauVar2 + 1;
        pauVar4 = pauVar4 + 1;
        uVar8 = uVar8 - 4;
      } while (uVar8 != 0);
      pauVar2 = (undefined1 (*) [16])(*param2 + uVar14 * 4);
      if (uVar14 == uVar13) goto code_r0x807288a3;
    }
    do {
      *(undefined4 *)*pauVar3 = *(undefined4 *)*pauVar2;
      pauVar3 = (undefined1 (*) [16])(*pauVar3 + 4);
      pauVar2 = (undefined1 (*) [16])(*pauVar2 + 4);
    } while (pauVar2 != param3);
code_r0x807288a3:
    iVar9 = 0;
    pauVar2 = param3;
    do {
      if (param1 == param2) {
        uVar8 = (int)pauVar3 + (-4 - (int)param7);
        if ((0x2b < uVar8) && (0xe < (uint)((int)pauVar3 + (iVar9 * 4 - (int)param3) + -1))) {
          uVar13 = (uVar8 >> 2) + 1;
          uVar14 = uVar13 & 0x7ffffffc;
          iVar9 = -0x10;
          uVar8 = uVar14;
          do {
            *(undefined1 (*) [16])(*pauVar2 + iVar9) = *(undefined1 (*) [16])(*pauVar3 + iVar9);
            iVar9 = iVar9 + -0x10;
            uVar8 = uVar8 - 4;
          } while (uVar8 != 0);
          pauVar3 = (undefined1 (*) [16])((int)pauVar3 + uVar14 * -4);
          pauVar2 = (undefined1 (*) [16])((int)pauVar2 + uVar14 * -4);
          if (uVar14 == uVar13) {
            return;
          }
        }
        do {
          pauVar2 = (undefined1 (*) [16])(pauVar2[-1] + 0xc);
          pauVar3 = (undefined1 (*) [16])(pauVar3[-1] + 0xc);
          *(undefined4 *)*pauVar2 = *(undefined4 *)*pauVar3;
        } while (pauVar3 != param7);
        return;
      }
      pauVar2 = (undefined1 (*) [16])(pauVar2[-1] + 0xc);
      pauVar5 = (undefined1 (*) [16])(param2[-1] + 0xc);
      pauVar15 = (undefined1 (*) [16])(pauVar3[-1] + 0xc);
      dVar6 = (double)(**(code **)((ulonglong)*(uint *)*param4 * 4))
                                (*(undefined4 *)*pauVar15,*(undefined4 *)*pauVar5);
      pauVar4 = pauVar5;
      if (0.0 <= dVar6) {
        pauVar4 = pauVar15;
      }
      *(undefined4 *)*pauVar2 = *(undefined4 *)*pauVar4;
      if (0.0 <= dVar6) {
        pauVar3 = pauVar15;
        pauVar5 = param2;
      }
      param2 = pauVar5;
      iVar9 = iVar9 + 1;
    } while (param7 != pauVar3);
    return;
  }
  if (param1 == param2) {
    return;
  }
  puVar7 = (undefined1 *)((int)param2 + (-4 - (int)param1));
  pauVar3 = param1;
  pauVar2 = param7;
  if (((undefined1 *)0x1b < puVar7) && ((uint)((int)param1 - (int)param7) < 0xfffffff1)) {
    uVar13 = ((uint)puVar7 >> 2) + 1;
    uVar14 = uVar13 & 0x7ffffffc;
    pauVar2 = (undefined1 (*) [16])(*param7 + uVar14 * 4);
    pauVar3 = param7;
    pauVar4 = param1;
    uVar8 = uVar14;
    do {
      *pauVar3 = *pauVar4;
      pauVar3 = pauVar3 + 1;
      pauVar4 = pauVar4 + 1;
      uVar8 = uVar8 - 4;
    } while (uVar8 != 0);
    pauVar3 = (undefined1 (*) [16])(*param1 + uVar14 * 4);
    if (uVar14 == uVar13) goto code_r0x807288b0;
  }
  do {
    *(undefined4 *)*pauVar2 = *(undefined4 *)*pauVar3;
    pauVar2 = (undefined1 (*) [16])(*pauVar2 + 4);
    pauVar3 = (undefined1 (*) [16])(*pauVar3 + 4);
  } while (pauVar3 != param2);
code_r0x807288b0:
  do {
    if (param2 == param3) {
      if ((int)pauVar2 - (int)param7 != 0) {
        memory_copy(0,0,(int)pauVar2 - (int)param7,param7,param1);
        return;
      }
      return;
    }
    dVar6 = (double)(**(code **)((ulonglong)*(uint *)*param4 * 4))
                              (*(undefined4 *)*param2,*(undefined4 *)*param7);
    bVar1 = 0.0 <= dVar6;
    pauVar3 = param2;
    if (bVar1) {
      pauVar3 = param7;
    }
    *(undefined4 *)*param1 = *(undefined4 *)*pauVar3;
    iVar9 = 4;
    if (bVar1) {
      iVar9 = 0;
    }
    param2 = (undefined1 (*) [16])(*param2 + iVar9);
    param1 = (undefined1 (*) [16])(*param1 + 4);
    iVar9 = 0;
    if (bVar1) {
      iVar9 = 4;
    }
    param7 = (undefined1 (*) [16])(*param7 + iVar9);
  } while (pauVar2 != param7);
  return;
}



/* F6916   WASM index 6916  Address 0x80728c05 */

void unnamed_function_6916(int param1)

{
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int param1_00;
  undefined4 *puStack_4;
  
  piVar1 = (int *)unnamed_function_6877();
  if (piVar1[1] != 0) {
    iVar4 = piVar1[1] << 2;
    puVar2 = (undefined4 *)*piVar1;
    do {
      unnamed_function_6900(*puVar2,*(undefined4 *)(param1 + 0x10));
      puVar2 = puVar2 + 1;
      iVar4 = iVar4 + -4;
    } while (iVar4 != 0);
  }
  if (*(int *)(param1 + 0x178) != 0) {
    *(undefined4 *)(param1 + 0x17c) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x178));
  }
  piVar1 = *(int **)(param1 + 0x168);
  if ((piVar1 != (int *)0x0) && (iVar4 = piVar1[1], piVar1[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uVar3 = *(uint *)(*(int *)(param1 + 0x160) + 4);
  if (uVar3 != 0) {
    (**(code **)((ulonglong)uVar3 * 4))(*(undefined4 *)(param1 + 0x154));
  }
  unnamed_function_154(param1 + 0x140);
  unnamed_function_317(param1 + 300);
  piVar1 = (int *)*(int *)(param1 + 0x120);
  while (piVar1 != (int *)0x0) {
    iVar4 = *piVar1;
    if (*(char *)((int)piVar1 + 0x13) < '\0') {
      unnamed_function_14769(piVar1[2]);
    }
    unnamed_function_14769(piVar1);
    piVar1 = (int *)iVar4;
  }
  iVar4 = *(int *)(param1 + 0x118);
  *(undefined4 *)(param1 + 0x118) = 0;
  if (iVar4 != 0) {
    unnamed_function_14769(iVar4);
  }
  iVar4 = *(int *)(param1 + 0x3c);
  if (iVar4 != 0) {
    iVar5 = iVar4;
    if (*(int *)(param1 + 0x40) != 0) {
      iVar5 = *(int *)(param1 + 0x40) * 0x14;
      do {
        param1_00 = *(int *)(iVar5 + iVar4 + -0x14);
        if (param1_00 != 0) {
          *(undefined4 *)(iVar5 + iVar4 + -0x10) = 0;
          unnamed_function_14769(param1_00);
        }
        iVar5 = iVar5 + -0x14;
      } while (iVar5 != 0);
      iVar5 = *(int *)(param1 + 0x3c);
    }
    *(int *)(param1 + 0x40) = (iVar4 - iVar5) / 0x14;
    unnamed_function_14769(iVar5);
  }
  if (*(int *)(param1 + 0x24) != 0) {
    *(undefined4 *)(param1 + 0x28) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x24));
  }
  if (*(char *)(param1 + 0x1f) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x14));
  }
  if ((bRam001e4860 & 1) == 0) {
    auRam001e484c = ZEXT816(0);
    uRam001e485c = 0x3f800000;
    unnamed_function_14685(0x20a1);
    bRam001e4860 = 1;
  }
  puStack_4 = (undefined4 *)(param1 + 0x10);
  unnamed_function_6458(0x1e484c,&puStack_4);
  return;
}



/* F6917   WASM index 6917  Address 0x80728e57 */

void unnamed_function_6917(int param1)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  double dVar3;
  double dVar4;
  undefined4 uVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  undefined1 auStack_100 [128];
  undefined1 auStack_80 [128];
  
  dVar7 = *(double *)(param1 + 0x518);
  dVar6 = unnamed_function_14712(*(double *)(param1 + 0x508) * 0.008726646259971648);
  dVar8 = *(double *)(param1 + 0x510);
  dVar6 = (dVar7 * dVar6) / *(double *)(param1 + 0x528);
  dVar4 = dVar6 + dVar6;
  dVar9 = dVar8 * dVar4;
  dVar10 = dVar9 * -0.5;
  if (*(char *)(param1 + 0x548) == '\x01') {
    dVar6 = dVar6 - (dVar4 * *(double *)(param1 + 0x568)) / *(double *)(param1 + 0x558);
    dVar10 = dVar10 + (dVar9 * *(double *)(param1 + 0x560)) / *(double *)(param1 + 0x550);
    dVar4 = dVar4 * (*(double *)(param1 + 0x578) / *(double *)(param1 + 0x558));
    dVar9 = dVar9 * (*(double *)(param1 + 0x570) / *(double *)(param1 + 0x550));
  }
  if (*(double *)(param1 + 0x540) != 0.0) {
    dVar3 = 1.0;
    if (dVar8 <= 1.0) {
      dVar3 = dVar8;
    }
    dVar10 = dVar10 + (dVar7 * *(double *)(param1 + 0x540)) / (dVar3 * *(double *)(param1 + 0x538));
  }
  dVar8 = *(double *)(param1 + 0x520);
  if (*(char *)(param1 + 0x500) == '\0') {
    dVar11 = -(dVar7 + dVar8) / (dVar8 - dVar7);
    dVar3 = dVar8 * -2.0;
  }
  else {
    dVar11 = dVar7 / (dVar8 - dVar7);
    dVar3 = dVar8;
  }
  *(undefined1 (*) [16])(param1 + 0x430) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 0x410) = ZEXT816(0);
  *(double *)(param1 + 0x450) = dVar11;
  *(undefined1 (*) [16])(param1 + 0x460) = ZEXT816(0);
  *(undefined8 *)(param1 + 0x478) = 0;
  *(undefined8 *)(param1 + 0x458) = 0xbff0000000000000;
  *(double *)(param1 + 0x470) = (dVar7 * dVar3) / (dVar8 - dVar7);
  dVar8 = dVar6 - (dVar6 - dVar4);
  *(double *)(param1 + 0x448) = (dVar6 + (dVar6 - dVar4)) / dVar8;
  dVar6 = (dVar9 + dVar10) - dVar10;
  *(double *)(param1 + 0x440) = (dVar10 + dVar9 + dVar10) / dVar6;
  auVar2._8_8_ = 0;
  auVar2._0_8_ = (dVar7 + dVar7) / dVar8;
  *(undefined1 (*) [16])(param1 + 0x420) = auVar2 << 0x40;
  auVar1._8_8_ = 0;
  auVar1._0_8_ = (dVar7 + dVar7) / dVar6;
  *(undefined1 (*) [16])(param1 + 0x400) = auVar1;
  memory_copy(0,0,0x80,(undefined1 (*) [16])(param1 + 0x400),auStack_80);
  uVar5 = unnamed_function_3199(auStack_80);
  memory_copy(0,0,0x80,uVar5,auStack_100);
  memory_copy(0,0,0x80,auStack_100,param1 + 0x480);
  return;
}



/* F6918   WASM index 6918  Address 0x807290bf */

void unnamed_function_6918(int param1)

{
  undefined4 uVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  undefined1 auStack_100 [128];
  undefined1 auStack_80 [128];
  
  dVar2 = (*(double *)(param1 + 0x510) + *(double *)(param1 + 0x508)) * 0.5;
  dVar4 = *(double *)(param1 + 0x538) + *(double *)(param1 + 0x538);
  dVar3 = (*(double *)(param1 + 0x510) - *(double *)(param1 + 0x508)) / dVar4;
  dVar5 = (*(double *)(param1 + 0x518) + *(double *)(param1 + 0x520)) * 0.5;
  dVar4 = (*(double *)(param1 + 0x518) - *(double *)(param1 + 0x520)) / dVar4;
  unnamed_function_4148
            (param1 + 0x400,dVar2 - dVar3,dVar2 + dVar3,dVar5 + dVar4,dVar5 - dVar4,
             *(double *)(param1 + 0x528),*(double *)(param1 + 0x530));
  memory_copy(0,0,0x80,param1 + 0x400,auStack_80);
  uVar1 = unnamed_function_3199(auStack_80);
  memory_copy(0,0,0x80,uVar1,auStack_100);
  memory_copy(0,0,0x80,auStack_100,param1 + 0x480);
  return;
}



/* F6919   WASM index 6919  Address 0x80729183 */

void unnamed_function_6919(undefined4 *param1,undefined4 *param2)

{
  int *piVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined1 uVar7;
  uint uVar8;
  undefined8 *param1_00;
  uint uVar9;
  uint uVar10;
  
  puVar6 = (undefined8 *)*param2;
  if (puRam001e4830 == (undefined8 *)0x0) {
    puVar3 = (undefined8 *)0x1e4830;
    puVar2 = (undefined8 *)0x1e4830;
  }
  else {
    uVar9 = (uint)*(char *)((int)puVar6 + 0xb);
    uVar8 = *(uint *)((int)puVar6 + 4);
    if (-1 < (int)uVar9) {
      uVar8 = uVar9;
    }
    puVar5 = puRam001e4830;
    param1_00 = *(undefined8 **)puVar6;
    if (-1 < (int)uVar9) {
      param1_00 = puVar6;
    }
    do {
      while( true ) {
        puVar2 = puVar5;
        uVar9 = (uint)*(char *)((int)puVar2 + 0x1b);
        puVar3 = *(undefined8 **)(puVar2 + 2);
        if (-1 < (int)uVar9) {
          puVar3 = puVar2 + 2;
        }
        uVar10 = *(uint *)((int)puVar2 + 0x14);
        if (-1 < (int)uVar9) {
          uVar10 = uVar9;
        }
        uVar9 = uVar10;
        if (uVar8 <= uVar10) {
          uVar9 = uVar8;
        }
        iVar4 = unnamed_function_14743(param1_00,puVar3,uVar9);
        if (iVar4 != 0) break;
        if (uVar10 == uVar8) {
          uVar7 = 0;
          goto code_r0x807292d7;
        }
        if (uVar10 <= uVar8) goto code_r0x8072922b;
code_r0x8072923e:
        puVar5 = *(undefined8 **)puVar2;
        puVar3 = puVar2;
        if (*(undefined8 **)puVar2 == (undefined8 *)0x0) goto code_r0x8072924d;
      }
      if (iVar4 < 0) goto code_r0x8072923e;
code_r0x8072922b:
      puVar5 = *(undefined8 **)((int)puVar2 + 4);
    } while (*(undefined8 **)((int)puVar2 + 4) != (undefined8 *)0x0);
    puVar3 = (undefined8 *)((int)puVar2 + 4);
  }
code_r0x8072924d:
  puVar5 = (undefined8 *)export::_Znwm(0x28);
  *(undefined4 *)(puVar5 + 3) = *(undefined4 *)(puVar6 + 1);
  puVar5[2] = *puVar6;
  *puVar6 = 0;
  *(undefined4 *)(puVar6 + 1) = 0;
  *puVar5 = 0;
  puVar5[4] = 0;
  *(undefined8 **)puVar3 = puVar5;
  *(undefined8 **)((int)puVar5 + 0x1c) = puVar5 + 4;
  *(undefined8 **)(puVar5 + 1) = puVar2;
  piVar1 = (int *)*piRam001e482c;
  if ((int *)*piRam001e482c == (int *)0x0) {
    piVar1 = piRam001e482c;
  }
  piRam001e482c = piVar1;
  unnamed_function_395(puRam001e4830,puVar5);
  iRam001e4834 = iRam001e4834 + 1;
  uVar7 = 1;
  puVar2 = puVar5;
code_r0x807292d7:
  *(undefined1 *)(param1 + 1) = uVar7;
  *param1 = puVar2;
  return;
}



/* F6920   WASM index 6920  Address 0x807292e4 */

undefined4 unnamed_function_6920(longlong *param1,int param2)

{
  int iVar1;
  longlong *plVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  
  uVar5 = 0;
  iVar4 = (int)*(char *)((int)param1 + 0xb);
  iVar1 = *(int *)((int)param1 + 4);
  if (-1 < iVar4) {
    iVar1 = iVar4;
  }
  if (iVar1 == 5) {
    plVar2 = *(longlong **)param1;
    if (-1 < iVar4) {
      plVar2 = param1;
    }
    if ((int)*plVar2 == 0x69736162 && *(char *)((int)plVar2 + 4) == 'c') {
      uVar5 = 0x1400ba;
      if (param2 == 0) {
        uVar5 = 0x1310b7;
      }
      return uVar5;
    }
    uVar5 = 0x140048;
    if (param2 == 0) {
      uVar5 = 0x131045;
    }
    plVar2 = *(longlong **)param1;
    if (-1 < iVar4) {
      plVar2 = param1;
    }
    uVar3 = 0;
    if ((int)*plVar2 == 0x74706564 && *(char *)((int)plVar2 + 4) == 'h') {
      uVar3 = uVar5;
    }
    return uVar3;
  }
  if (iVar1 == 6) {
    uVar5 = 0x13fffc;
    if (param2 == 0) {
      uVar5 = 0x130ff9;
    }
    plVar2 = *(longlong **)param1;
    if (-1 < iVar4) {
      plVar2 = param1;
    }
    uVar3 = 0;
    if ((int)*plVar2 == 0x6e696f70 && *(short *)((int)plVar2 + 4) == 0x7374) {
      uVar3 = uVar5;
    }
    return uVar3;
  }
  if (iVar1 != 7) {
    if (iVar1 == 8) {
      uVar5 = 0x14006e;
      if (param2 == 0) {
        uVar5 = 0x13106b;
      }
      plVar2 = *(longlong **)param1;
      if (-1 < iVar4) {
        plVar2 = param1;
      }
      if (*plVar2 != 0x65636e6174736964) {
        uVar5 = 0;
      }
    }
    return uVar5;
  }
  uVar5 = 0x13ffdd;
  if (param2 == 0) {
    uVar5 = 0x130fda;
  }
  plVar2 = *(longlong **)param1;
  if (-1 < iVar4) {
    plVar2 = param1;
  }
  uVar3 = 0;
  if ((int)*plVar2 == 0x626d616c && *(int *)((int)plVar2 + 3) == 0x74726562) {
    uVar3 = uVar5;
  }
  return uVar3;
}



/* F6921   WASM index 6921  Address 0x80729426 */

int unnamed_function_6921(int param1,int param2,int param3,int param4)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *param2_00;
  int iVar5;
  int *piVar6;
  int param2_01;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int *piVar10;
  undefined4 uVar11;
  int *piVar12;
  int iVar13;
  undefined8 uVar14;
  undefined8 uStack_8;
  
  iVar13 = 0x330;
  cVar1 = *(char *)(param4 + 0x10);
  if (cVar1 != '\x0f') {
    iVar13 = 0x328;
  }
  iVar5 = *(int *)(param2 + iVar13);
  piVar6 = (int *)((int *)(param2 + iVar13))[1];
  if (piVar6 != (int *)0x0) {
    piVar6[1] = piVar6[1] + 1;
  }
  if (iVar5 == 0) {
    iVar13 = 0x648;
    if (cVar1 != '\x0f') {
      iVar13 = 0x640;
    }
    param2_01 = *(int *)(param1 + iVar13);
    piVar12 = (int *)((int *)(param1 + iVar13))[1];
    if (piVar12 != (int *)0x0) {
      piVar12[1] = piVar12[1] + 1;
    }
    if ((((*(int *)(param3 + 0x128) != 0) && (0.0 < *(double *)(param3 + 0x80))) ||
        ((*(int *)(param3 + 0x130) != 0 && (0.0 < *(double *)(param3 + 0x80))))) ||
       (iVar5 = param2_01, *(char *)(param3 + 0x88) == '\x01')) {
      uVar7 = *(uint *)(param3 + 4);
      uVar8 = *(uint *)(param2_01 + 4);
      puVar2 = *(undefined8 **)(param1 + 0x654);
      if (*(undefined8 **)(param1 + 0x654) == (undefined8 *)0x0) {
        puVar3 = (undefined8 *)(param1 + 0x654);
        puVar4 = (undefined8 *)(param1 + 0x654);
      }
      else {
        do {
          while( true ) {
            param2_00 = puVar2;
            uVar9 = *(uint *)(param2_00 + 2);
            if (uVar9 == uVar8) {
              iVar13 = (uint)(*(uint *)((int)param2_00 + 0x14) < uVar7) -
                       (uint)(uVar7 < *(uint *)((int)param2_00 + 0x14));
            }
            else {
              iVar13 = (uint)(uVar9 < uVar8) - (uint)(uVar8 < uVar9);
            }
            puVar3 = param2_00;
            if (iVar13 < 0) break;
            if (iVar13 == 0) goto code_r0x807295d4;
            puVar2 = *(undefined8 **)((int)param2_00 + 4);
            if (*(undefined8 **)((int)param2_00 + 4) == (undefined8 *)0x0) {
              puVar4 = (undefined8 *)((int)param2_00 + 4);
              goto code_r0x80729573;
            }
          }
          puVar2 = *(undefined8 **)param2_00;
          puVar4 = param2_00;
        } while (*(undefined8 **)param2_00 != (undefined8 *)0x0);
      }
code_r0x80729573:
      param2_00 = (undefined8 *)export::_Znwm(0x20);
      *param2_00 = 0;
      param2_00[2] = CONCAT44(uVar7,uVar8);
      param2_00[3] = 0;
      *(undefined8 **)puVar4 = param2_00;
      *(undefined8 **)(param2_00 + 1) = puVar3;
      if (**(int **)(param1 + 0x650) != 0) {
        *(int *)(param1 + 0x650) = **(int **)(param1 + 0x650);
      }
      unnamed_function_395(*(undefined4 *)(param1 + 0x654),param2_00);
      *(int *)(param1 + 0x658) = *(int *)(param1 + 0x658) + 1;
code_r0x807295d4:
      iVar5 = *(int *)(param2_00 + 3);
      if (*(int *)(param2_00 + 3) == 0) {
        unnamed_function_6792(&uStack_8,param2_01);
        piVar10 = *(int **)((int)param2_00 + 0x1c);
        param2_00[3] = uStack_8;
        uStack_8 = 0;
        if ((piVar10 != (int *)0x0) && (iVar13 = piVar10[1], piVar10[1] = iVar13 + -1, iVar13 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
          iVar13 = piVar10[2];
          if ((iVar13 == 0) || (piVar10[2] = iVar13 + -1, iVar13 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        piVar10 = uStack_8._4_4_;
        if ((uStack_8._4_4_ != (int *)0x0) &&
           (iVar13 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uStack_8._4_4_);
          iVar13 = piVar10[2];
          if ((iVar13 == 0) || (piVar10[2] = iVar13 + -1, iVar13 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        iVar5 = *(int *)(param2_00 + 3);
      }
    }
    if ((piVar12 != (int *)0x0) && (iVar13 = piVar12[1], piVar12[1] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(piVar12);
      iVar13 = piVar12[2];
      if ((iVar13 == 0) || (piVar12[2] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
      }
    }
  }
  *(undefined1 *)(iVar5 + 0xa2) = *(undefined1 *)(param3 + 0xa2);
  *(undefined1 *)(iVar5 + 0xa5) = *(undefined1 *)(param3 + 0xa5);
  iVar13 = *(int *)(param3 + 0x1c);
  if (iVar13 < 0) {
    iVar13 = 2;
    if (*(int *)(param3 + 0x18) == 1) {
      iVar13 = 0;
    }
    if (*(int *)(param3 + 0x18) == 0) {
      iVar13 = 1;
    }
  }
  *(int *)(iVar5 + 0x18) = iVar13;
  uVar11 = *(undefined4 *)(param3 + 0x130);
  iVar13 = *(int *)(param3 + 0x134);
  if (iVar13 != 0) {
    *(int *)(iVar13 + 4) = *(int *)(iVar13 + 4) + 1;
  }
  *(undefined4 *)(iVar5 + 0x130) = uVar11;
  piVar12 = *(int **)(iVar5 + 0x134);
  *(int *)(iVar5 + 0x134) = iVar13;
  if ((piVar12 != (int *)0x0) && (iVar13 = piVar12[1], piVar12[1] = iVar13 + -1, iVar13 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(piVar12);
    iVar13 = piVar12[2];
    if ((iVar13 == 0) || (piVar12[2] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
    }
  }
  if (*(char *)(param3 + 0x88) == '\0') {
    uVar14 = *(undefined8 *)(param3 + 0x80);
  }
  else {
    uVar14 = 0x3fe0000000000000;
  }
  *(undefined8 *)(iVar5 + 0x80) = uVar14;
  uVar11 = *(undefined4 *)(param3 + 0x128);
  iVar13 = *(int *)(param3 + 300);
  if (iVar13 != 0) {
    *(int *)(iVar13 + 4) = *(int *)(iVar13 + 4) + 1;
  }
  *(undefined4 *)(iVar5 + 0x128) = uVar11;
  piVar12 = *(int **)(iVar5 + 300);
  *(int *)(iVar5 + 300) = iVar13;
  if ((piVar12 != (int *)0x0) && (iVar13 = piVar12[1], piVar12[1] = iVar13 + -1, iVar13 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(piVar12);
    iVar13 = piVar12[2];
    if ((iVar13 == 0) || (piVar12[2] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
    }
  }
  *(undefined8 *)(iVar5 + 0x228) = *(undefined8 *)(param3 + 0x228);
  *(undefined8 *)(iVar5 + 0x1a8) = *(undefined8 *)(param3 + 0x1a8);
  if ((piVar6 != (int *)0x0) && (iVar13 = piVar6[1], piVar6[1] = iVar13 + -1, iVar13 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
    iVar13 = piVar6[2];
    if ((iVar13 == 0) || (piVar6[2] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  return iVar5;
}



/* F6922   WASM index 6922  Address 0x807298de */

void unnamed_function_6922
               (int param1,int param2,int param3,int param4,undefined4 param5,undefined4 param6)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  undefined1 auStack_80 [128];
  
  if (*(char *)(param2 + 0x1f0) != '\x01') {
    return;
  }
  uVar3 = *(uint *)(param3 + 0x200) & *(uint *)(param2 + 0x200);
  uVar4 = (uint)*(byte *)(param2 + 0x10);
  if ((1 << (uVar4 & 0x1f) & 0x1b8U) == 0 || 8 < uVar4) {
    if ((uVar3 == 0) || (uVar4 != 6)) goto code_r0x80729aad;
  }
  else if (uVar3 == 0) goto code_r0x80729aad;
  if ((*(char *)(param2 + 0x1f1) == '\x01') &&
     ((*(char *)(param2 + 499) != '\x01' ||
      (iVar1 = unnamed_function_6862(param1 + 0x660,param2), iVar1 != 0)))) {
    unnamed_function_4139(auStack_80,param4 + 0x380,param2 + 0x118);
    memory_copy(0,0,0x80,auStack_80,param2 + 0x260);
    iVar1 = unnamed_function_6742(param1,param2);
    if ((*(char *)(param2 + 0x3a0) == '\0') && (*(uint *)(param2 + 0x38c) < 2)) {
      if (*(uint *)(param2 + 0x38c) != 0) {
        iVar6 = **(int **)(param2 + 0x388);
        piVar8 = (int *)(*(int **)(param2 + 0x388))[1];
        if ((piVar8 != (int *)0x0) && (piVar8[1] == -1)) {
          (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
          iVar5 = piVar8[2];
          if ((iVar5 == 0) || (piVar8[2] = iVar5 + -1, iVar5 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
          }
        }
        if ((iVar6 != 0) && (*(char *)(iVar6 + 0xa2) == '\x01')) {
          uVar2 = unnamed_function_6921(param1,param2,iVar6,param5);
          unnamed_function_6868(param1,param4,0,iVar1,uVar2,param2,0);
        }
      }
    }
    else if (*(int *)(iVar1 + 0x28) != 0) {
      iVar5 = *(int *)(iVar1 + 0x28) * 0xc;
      iVar6 = *(int *)(iVar1 + 0x24);
      do {
        iVar7 = *(int *)(iVar6 + 8);
        if ((((-1 < iVar7) && (iVar7 < *(int *)(param2 + 0x38c))) &&
            (iVar7 = *(int *)(*(int *)(param2 + 0x388) + iVar7 * 8), iVar7 != 0)) &&
           (*(char *)(iVar7 + 0xa2) == '\x01')) {
          uVar2 = unnamed_function_6921(param1,param2,iVar7,param5);
          unnamed_function_6868(param1,param4,0,iVar1,uVar2,param2,iVar6);
        }
        iVar6 = iVar6 + 0xc;
        iVar5 = iVar5 + -0xc;
      } while (iVar5 != 0);
    }
  }
code_r0x80729aad:
  if (*(int *)(param2 + 0x28) != 0) {
    iVar1 = 0;
    uVar3 = 0;
    do {
      unnamed_function_6922
                (param1,*(undefined4 *)(*(int *)(param2 + 0x24) + iVar1),param3,param4,param5,param6
                );
      iVar1 = iVar1 + 8;
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)(param2 + 0x28));
  }
  return;
}



/* F6923   WASM index 6923  Address 0x80729afa */

void unnamed_function_6923(undefined4 param1,int param2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  
  if (((byte)(*(char *)(param2 + 0x10) - 3U) < 6) && (iVar2 = *(int *)(param2 + 0x38c), iVar2 != 0))
  {
    piVar3 = *(int **)(param2 + 0x388);
    uVar4 = iVar2 * 8 - 8;
    uVar5 = (uVar4 >> 3) + 1 & 3;
    piVar1 = piVar3;
    if (uVar5 != 0) {
      iVar7 = uVar5 << 3;
      do {
        iVar6 = *piVar1;
        if (iVar6 != 0) {
          *(int *)(iVar6 + 0xd0) = *(int *)(iVar6 + 0xd0) + 1;
        }
        piVar1 = piVar1 + 2;
        iVar7 = iVar7 + -8;
      } while (iVar7 != 0);
    }
    if (0x17 < uVar4) {
      do {
        iVar7 = *piVar1;
        if (iVar7 != 0) {
          *(int *)(iVar7 + 0xd0) = *(int *)(iVar7 + 0xd0) + 1;
        }
        iVar7 = piVar1[2];
        if (iVar7 != 0) {
          *(int *)(iVar7 + 0xd0) = *(int *)(iVar7 + 0xd0) + 1;
        }
        iVar7 = piVar1[4];
        if (iVar7 != 0) {
          *(int *)(iVar7 + 0xd0) = *(int *)(iVar7 + 0xd0) + 1;
        }
        iVar7 = piVar1[6];
        if (iVar7 != 0) {
          *(int *)(iVar7 + 0xd0) = *(int *)(iVar7 + 0xd0) + 1;
        }
        piVar1 = piVar1 + 8;
      } while (piVar1 != piVar3 + iVar2 * 2);
    }
  }
  return;
}



/* F6924   WASM index 6924  Address 0x80729c00 */

uint unnamed_function_6924(int *param1,undefined4 param2)

{
  undefined8 ***pppuVar1;
  int *param1_00;
  undefined8 ****ppppuVar2;
  uint uVar3;
  int iVar4;
  undefined4 param2_00;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  undefined4 *puVar10;
  int *piVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  undefined8 ***pppuStack_20;
  uint uStack_1c;
  undefined4 uStack_18;
  undefined8 ***pppuStack_10;
  int *piStack_c;
  undefined1 uStack_8;
  int *piStack_4;
  
  uVar3 = unnamed_function_14745(param2);
  if (0x7fffffee < uVar3) {
code_r0x8072a078:
    unnamed_function_209();
    do {
      halt_trap();
    } while( true );
  }
  if (uVar3 < 0xb) {
    uStack_18 = CONCAT13((char)uVar3,(undefined3)uStack_18);
    ppppuVar2 = &pppuStack_20;
  }
  else {
    pppuStack_20 = (undefined8 ***)export::_Znwm((uVar3 & 0x7ffffff0) + 0x10);
    uStack_18 = (uVar3 & 0x7ffffff0) + 0x80000010;
    ppppuVar2 = (undefined8 ****)pppuStack_20;
    uStack_1c = uVar3;
  }
  if (uVar3 != 0) {
    memory_copy(0,0,uVar3,param2,ppppuVar2);
  }
  *(undefined1 *)((int)ppppuVar2 + uVar3) = 0;
  iVar4 = unnamed_function_169(param1,&pppuStack_20);
  if (uStack_18 < 0) {
    unnamed_function_14769(pppuStack_20);
  }
  if (iVar4 != 0) {
    uVar3 = (uint)*(byte *)(iVar4 + 0x14);
    goto code_r0x8072a06a;
  }
  param2_00 = unnamed_function_14745(param2);
  iVar4 = import::g::hext(param2,param2_00);
  uVar5 = unnamed_function_14745(param2);
  if (0x7fffffee < uVar5) goto code_r0x8072a078;
  if (uVar5 < 0xb) {
    uStack_18 = CONCAT13((char)uVar5,(undefined3)uStack_18);
    ppppuVar2 = &pppuStack_20;
  }
  else {
    pppuStack_20 = (undefined8 ***)export::_Znwm((uVar5 & 0x7ffffff0) + 0x10);
    uStack_18 = (uVar5 & 0x7ffffff0) + 0x80000010;
    ppppuVar2 = (undefined8 ****)pppuStack_20;
    uStack_1c = uVar5;
  }
  uVar3 = (uint)(iVar4 != 0);
  if (uVar5 != 0) {
    memory_copy(0,0,uVar5,param2,ppppuVar2);
  }
  *(undefined1 *)((int)ppppuVar2 + uVar5) = 0;
  uVar5 = 0;
  uVar14 = uStack_1c;
  ppppuVar2 = (undefined8 ****)pppuStack_20;
  if (-1 < uStack_18._3_1_) {
    uVar14 = (int)uStack_18._3_1_;
    ppppuVar2 = &pppuStack_20;
  }
  pppuStack_10 = (undefined8 ***)&pppuStack_20;
  piStack_4 = param1;
  uVar6 = export::_ZNSt3__213__hash_memoryEPKvm(ppppuVar2,uVar14);
  param1_00 = piStack_4;
  uVar8 = piStack_4[1];
  if (uVar8 != 0) {
    uVar5 = uVar8 - 1 & uVar6;
    uVar15 = popcnt(uVar8);
    if ((1 < uVar15) && (uVar5 = uVar6, uVar8 <= uVar6)) {
      uVar5 = uVar6 % uVar8;
    }
    puVar10 = *(undefined4 **)(*piStack_4 + uVar5 * 4);
    if ((puVar10 != (undefined4 *)0x0) && (piVar7 = (int *)*puVar10, piVar7 != (int *)0x0)) {
      do {
        uVar12 = piVar7[1];
        if (uVar6 == uVar12) {
          uVar13 = (uint)*(char *)((int)piVar7 + 0x13);
          uVar12 = piVar7[3];
          if (-1 < (int)uVar13) {
            uVar12 = uVar13;
          }
          if (uVar12 == uVar14) {
            piVar11 = (int *)piVar7[2];
            if (-1 < (int)uVar13) {
              piVar11 = piVar7 + 2;
            }
            iVar9 = unnamed_function_14743(piVar11,ppppuVar2,uVar14);
            if (iVar9 == 0) {
              uStack_8 = 0;
              goto code_r0x8072a03d;
            }
          }
        }
        else {
          if (uVar15 < 2) {
            uVar12 = uVar12 & uVar8 - 1;
          }
          else if (uVar8 <= uVar12) {
            uVar12 = uVar12 % uVar8;
          }
          if (uVar5 != uVar12) break;
        }
        piVar7 = (int *)*piVar7;
      } while (piVar7 != (int *)0x0);
    }
  }
  piVar7 = (int *)export::_Znwm(0x18);
  pppuVar1 = pppuStack_10;
  piVar7[1] = uVar6;
  *piVar7 = 0;
  piVar7[4] = (int)pppuStack_10[2];
  *(undefined8 *)(piVar7 + 2) = *(undefined8 *)pppuStack_10;
  pppuVar1[0] = (undefined8 **)0x0;
  pppuVar1[1] = (undefined8 **)0x0;
  pppuVar1[2] = (undefined8 **)0x0;
  *(undefined1 *)(piVar7 + 5) = 0;
  if ((float)param1_00[4] * (float)uVar8 < (float)(param1_00[3] + 1)) {
    uVar5 = (uint)((uVar8 & uVar8 - 1) != 0 || uVar8 < 3) | uVar8 << 1;
    uVar14 = (uint)CEIL((float)(param1_00[3] + 1) / (float)param1_00[4]);
    if (uVar5 <= uVar14) {
      uVar5 = uVar14;
    }
    if (uVar5 == 1) {
      uVar5 = 2;
    }
    else if ((uVar5 & uVar5 - 1) != 0) {
      uVar5 = export::_ZNSt3__212__next_primeEm(uVar5);
    }
    uVar14 = param1_00[1];
    if (uVar14 < uVar5) {
code_r0x80729f64:
      unnamed_function_207(param1_00,uVar5);
    }
    else if (uVar5 < uVar14) {
      uVar8 = (uint)CEIL((float)(uint)param1_00[3] / (float)param1_00[4]);
      if ((uVar14 < 3) || (uVar15 = popcnt(uVar14), 1 < uVar15)) {
        uVar8 = export::_ZNSt3__212__next_primeEm(uVar8);
      }
      else {
        iVar9 = clz(uVar8 - 1);
        if (1 < uVar8) {
          uVar8 = 1 << (0x20U - iVar9 & 0x1f);
        }
      }
      if (uVar5 <= uVar8) {
        uVar5 = uVar8;
      }
      if (uVar5 < uVar14) goto code_r0x80729f64;
    }
    uVar8 = param1_00[1];
    if ((uVar8 & uVar8 - 1) == 0) {
      uVar5 = uVar8 - 1 & uVar6;
    }
    else {
      uVar5 = uVar6;
      if (uVar8 <= uVar6) {
        uVar5 = uVar6 % uVar8;
      }
    }
  }
  iVar9 = *param1_00;
  puVar10 = (undefined4 *)(iVar9 + uVar5 * 4);
  piVar11 = (int *)*puVar10;
  if (piVar11 == (int *)0x0) {
    *piVar7 = param1_00[2];
    param1_00[2] = (int)piVar7;
    *puVar10 = param1_00 + 2;
    if (*piVar7 != 0) {
      uVar5 = *(uint *)(*piVar7 + 4);
      if ((uVar8 & uVar8 - 1) == 0) {
        uVar5 = uVar8 - 1 & uVar5;
      }
      else if (uVar8 <= uVar5) {
        uVar5 = uVar5 % uVar8;
      }
      *(int **)(iVar9 + uVar5 * 4) = piVar7;
    }
  }
  else {
    *piVar7 = *piVar11;
    *piVar11 = (int)piVar7;
  }
  param1_00[3] = param1_00[3] + 1;
  uStack_8 = 1;
code_r0x8072a03d:
  *(bool *)(piVar7 + 5) = iVar4 != 0;
  if (uStack_18 < 0) {
    piStack_c = piVar7;
    unnamed_function_14769(pppuStack_20);
  }
code_r0x8072a06a:
  return uVar3 & 1;
}



/* F6925   WASM index 6925  Address 0x8072a07e */

int unnamed_function_6925(int param1,undefined4 param2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param1 + 0x34);
  if (iVar2 < 0) {
    iVar2 = 0;
    iVar1 = unnamed_function_6924(param2,0x147ddf);
    if (iVar1 != 0) {
      iVar2 = import::g::gpar(0x84ff);
    }
    *(int *)(param1 + 0x34) = iVar2;
  }
  return iVar2;
}



/* F6926   WASM index 6926  Address 0x8072a0b2 */

void unnamed_function_6926(byte *param1)

{
  if ((*(int *)(param1 + 4) != 1) && ((*param1 & 1) == 0)) {
    import::g::cmask(1,1,1,1);
    param1[4] = 1;
    param1[5] = 0;
    param1[6] = 0;
    param1[7] = 0;
  }
  return;
}



/* F6927   WASM index 6927  Address 0x8072a0de */

void unnamed_function_6927
               (int param1,double param2,double param3,double param4,double param5,int param6)

{
  undefined1 auVar1 [16];
  double dVar2;
  double dVar3;
  undefined1 auVar4 [16];
  double dVar5;
  undefined1 auVar6 [16];
  
  dVar5 = param2 * param5;
  if (param6 == 0) {
    dVar5 = param2;
  }
  dVar2 = param3 * param5;
  if (param6 == 0) {
    dVar2 = param3;
  }
  auVar4._8_8_ = dVar2;
  auVar4._0_8_ = dVar5;
  auVar4 = f64x2_ne(auVar4,*(undefined1 (*) [16])(param1 + 8));
  dVar3 = param4 * param5;
  if (param6 == 0) {
    dVar3 = param4;
  }
  auVar6._8_8_ = param5;
  auVar6._0_8_ = dVar3;
  auVar6 = f64x2_ne(auVar6,*(undefined1 (*) [16])(param1 + 0x18));
  auVar1[4] = auVar4[8];
  auVar1._0_4_ = auVar4._0_4_;
  auVar1[5] = auVar4[9];
  auVar1[6] = auVar4[10];
  auVar1[7] = auVar4[0xb];
  auVar1[8] = auVar6[0];
  auVar1[9] = auVar6[1];
  auVar1[10] = auVar6[2];
  auVar1[0xb] = auVar6[3];
  auVar1[0xc] = auVar6[8];
  auVar1[0xd] = auVar6[9];
  auVar1[0xe] = auVar6[10];
  auVar1[0xf] = auVar6[0xb];
  if (auVar1 != (undefined1  [16])0x0) {
    import::g::ccol((float)dVar5,(float)dVar2,(float)dVar3,(float)param5);
    *(double *)(param1 + 0x20) = param5;
    *(double *)(param1 + 0x18) = dVar3;
    *(double *)(param1 + 0x10) = dVar2;
    *(double *)(param1 + 8) = dVar5;
  }
  return;
}



/* F6928   WASM index 6928  Address 0x8072a162 */

void unnamed_function_6928(undefined4 *param1)

{
  unnamed_function_6929(*param1,0xb71);
  return;
}



/* F6929   WASM index 6929  Address 0x8072a171 */

void unnamed_function_6929(int param1,uint param2)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint auStack_18 [2];
  uint *puStack_10;
  int aiStack_c [2];
  int *piStack_4;
  
  uVar1 = *(uint *)(param1 + 0x94);
  if ((uVar1 != 0) && (*(int *)(param1 + 0x9c) != 0)) {
    uVar3 = uVar1 - 1 & param2;
    uVar5 = popcnt(uVar1);
    if ((1 < uVar5) && (uVar3 = param2, uVar1 <= param2)) {
      uVar3 = param2 % uVar1;
    }
    piVar2 = *(int **)(*(int *)(param1 + 0x90) + uVar3 * 4);
    if ((piVar2 != (int *)0x0) && (piVar2 = (int *)*piVar2, piVar2 != (int *)0x0)) {
      do {
        uVar4 = piVar2[1];
        if (param2 == uVar4) {
          if (piVar2[2] == param2) {
            if ((char)piVar2[3] == '\x01') {
              return;
            }
            break;
          }
        }
        else {
          if (uVar5 < 2) {
            uVar4 = uVar4 & uVar1 - 1;
          }
          else if (uVar1 <= uVar4) {
            uVar4 = uVar4 % uVar1;
          }
          if (uVar4 != uVar3) break;
        }
        piVar2 = (int *)*piVar2;
      } while (piVar2 != (int *)0x0);
    }
  }
  auStack_18[0] = param2;
  import::g::en(param2);
  puStack_10 = auStack_18;
  piStack_4 = (int *)(param1 + 0x90);
  unnamed_function_6931(aiStack_c,&piStack_4,puStack_10,&puStack_10);
  *(undefined1 *)(aiStack_c[0] + 0xc) = 1;
  return;
}



/* F6930   WASM index 6930  Address 0x8072a293 */

void unnamed_function_6930(int param1,uint param2)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint auStack_18 [2];
  uint *puStack_10;
  int aiStack_c [2];
  int *piStack_4;
  
  uVar1 = *(uint *)(param1 + 0x94);
  if ((uVar1 != 0) && (*(int *)(param1 + 0x9c) != 0)) {
    uVar3 = uVar1 - 1 & param2;
    uVar5 = popcnt(uVar1);
    if ((1 < uVar5) && (uVar3 = param2, uVar1 <= param2)) {
      uVar3 = param2 % uVar1;
    }
    piVar2 = *(int **)(*(int *)(param1 + 0x90) + uVar3 * 4);
    if ((piVar2 != (int *)0x0) && (piVar2 = (int *)*piVar2, piVar2 != (int *)0x0)) {
      do {
        uVar4 = piVar2[1];
        if (param2 == uVar4) {
          if (piVar2[2] == param2) {
            if ((char)piVar2[3] == '\0') {
              return;
            }
            break;
          }
        }
        else {
          if (uVar5 < 2) {
            uVar4 = uVar4 & uVar1 - 1;
          }
          else if (uVar1 <= uVar4) {
            uVar4 = uVar4 % uVar1;
          }
          if (uVar4 != uVar3) break;
        }
        piVar2 = (int *)*piVar2;
      } while (piVar2 != (int *)0x0);
    }
  }
  auStack_18[0] = param2;
  import::g::dis(param2);
  puStack_10 = auStack_18;
  piStack_4 = (int *)(param1 + 0x90);
  unnamed_function_6931(aiStack_c,&piStack_4,puStack_10,&puStack_10);
  *(undefined1 *)(aiStack_c[0] + 0xc) = 0;
  return;
}



/* F6931   WASM index 6931  Address 0x8072a3b3 */

void unnamed_function_6931(undefined4 *param1,int *param2,uint *param3,undefined4 *param4)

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
            goto code_r0x8072a64e;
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
  piVar1 = (int *)export::_Znwm(0x10);
  piVar1[1] = uVar2;
  *piVar1 = 0;
  *(undefined1 *)(piVar1 + 3) = 0;
  piVar1[2] = *(int *)*param4;
  if ((float)(param1_00[3] + 1) <= (float)param1_00[4] * (float)uVar4) goto code_r0x8072a5b1;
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
code_r0x8072a575:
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
    if (uVar9 < uVar4) goto code_r0x8072a575;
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
code_r0x8072a5b1:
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
code_r0x8072a64e:
  *(undefined1 *)(param1 + 1) = uVar3;
  *param1 = piVar1;
  return;
}



/* F6932   WASM index 6932  Address 0x8072a65a */

void unnamed_function_6932(int param1)

{
  if ((*(int *)(param1 + 8) != 1) && ((*(byte *)(param1 + 4) & 1) == 0)) {
    import::g::dmask(1);
    *(undefined4 *)(param1 + 8) = 1;
  }
  return;
}



/* F6933   WASM index 6933  Address 0x8072a67f */

void unnamed_function_6933(int param1)

{
  if ((*(longlong *)(param1 + 8) != 0xffffffff) && ((*(byte *)(param1 + 4) & 1) == 0)) {
    import::g::smask(0xffffffff);
    *(undefined8 *)(param1 + 8) = 0xffffffff;
  }
  return;
}



/* F6934   WASM index 6934  Address 0x8072a6ad */

void unnamed_function_6934
               (int param1,int param2,int param3,int param4,int param5,int param6,int param7,
               int param8,double *param9,double param10,uint param11)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  uint uVar7;
  uint param3_00;
  uint param4_00;
  int aiStack_20 [4];
  int aiStack_10 [4];
  
  dVar4 = 0.0;
  dVar5 = 0.0;
  if (param2 == 0) {
    if ((*(byte *)(param1 + 0xf0) & 1) != 0) {
      unnamed_function_6930(param1,0xbe2);
      *(undefined1 *)(param1 + 0xf0) = 0;
    }
  }
  else {
    if ((*(byte *)(param1 + 0xf0) & 1) == 0) {
      unnamed_function_6929(param1,0xbe2);
      *(undefined1 *)(param1 + 0xf0) = 1;
    }
    if (param2 == 5) {
      iVar2 = param3;
      if (0 < param6) {
        iVar2 = param6;
      }
      if ((*(int *)(param1 + 0xf8) != param3) || (iVar2 != *(int *)(param1 + 0x104))) {
        if (param3 - 0x65U < 4) {
          uVar1 = (uint)*(ushort *)((param3 - 0x65U) * 2 + 0x1c0aa0);
        }
        else {
          uVar1 = 0x8006;
        }
        if (iVar2 - 0x65U < 4) {
          uVar7 = (uint)*(ushort *)((iVar2 - 0x65U) * 2 + 0x1c0aa0);
        }
        else {
          uVar7 = 0x8006;
        }
        import::g::bes(uVar1,uVar7);
        *(int *)(param1 + 0x104) = iVar2;
        *(int *)(param1 + 0xf8) = param3;
      }
      iVar2 = param5;
      if (0 < param8) {
        iVar2 = param8;
      }
      iVar3 = param4;
      if (0 < param7) {
        iVar3 = param7;
      }
      if ((((param4 != *(int *)(param1 + 0xfc)) || (param5 != *(int *)(param1 + 0x100))) ||
          (iVar3 != *(int *)(param1 + 0x108))) || (iVar2 != *(int *)(param1 + 0x10c))) {
        uVar1 = 1;
        uVar7 = 1;
        if (param4 - 200U < 0xf) {
          uVar7 = (uint)*(ushort *)((param4 - 200U) * 2 + 0x1c0aa8);
        }
        if (param5 - 200U < 0xf) {
          uVar1 = (uint)*(ushort *)((param5 - 200U) * 2 + 0x1c0aa8);
        }
        if (iVar3 - 200U < 0xf) {
          param3_00 = (uint)*(ushort *)((iVar3 - 200U) * 2 + 0x1c0aa8);
        }
        else {
          param3_00 = 1;
        }
        if (iVar2 - 200U < 0xf) {
          param4_00 = (uint)*(ushort *)((iVar2 - 200U) * 2 + 0x1c0aa8);
        }
        else {
          param4_00 = 1;
        }
        import::g::bfs(uVar7,uVar1,param3_00,param4_00);
        *(int *)(param1 + 0x10c) = iVar2;
        *(int *)(param1 + 0x108) = iVar3;
        *(int *)(param1 + 0x100) = param5;
        *(int *)(param1 + 0xfc) = param4;
      }
      if (param9 == (double *)0x0) {
        dVar6 = 0.0;
      }
      else {
        dVar4 = param9[1];
        dVar5 = *param9;
        dVar6 = param9[2];
      }
      if (((dVar5 != *(double *)(param1 + 0x110)) || (dVar4 != *(double *)(param1 + 0x118))) ||
         ((dVar6 != *(double *)(param1 + 0x120) || (param10 != *(double *)(param1 + 0x128))))) {
        import::g::bcol((float)dVar5,(float)dVar4,(float)dVar6,(float)param10);
        *(double *)(param1 + 0x128) = param10;
        *(double *)(param1 + 0x120) = dVar6;
        *(double *)(param1 + 0x118) = dVar4;
        *(double *)(param1 + 0x110) = dVar5;
      }
      *(undefined1 *)(param1 + 0x130) = 0;
      *(undefined4 *)(param1 + 0xf4) = 5;
    }
    else if ((*(int *)(param1 + 0xf4) != param2) || (*(byte *)(param1 + 0x130) != param11)) {
      if ((*(int *)(param1 + 0xf8) != 100) || (*(int *)(param1 + 0x104) != 100)) {
        import::g::bes(0x8006,0x8006);
        *(undefined4 *)(param1 + 0x104) = 100;
        *(undefined4 *)(param1 + 0xf8) = 100;
      }
      if (param11 == 0) {
        if (param2 == 1) {
          import::g::bfs(0x302,0x303,1,0x303);
        }
        else if (param2 == 2) {
          import::g::bfs(0x302,1,1,1);
        }
        else if (param2 == 3) {
          unnamed_function_7048(2,0x14134f,0);
        }
        else if (param2 == 4) {
          unnamed_function_7048(2,0x141306,0);
        }
        else {
          aiStack_10[0] = param2;
          unnamed_function_7048(2,0x147b07,aiStack_10);
        }
      }
      else if (param2 == 1) {
        import::g::bfs(1,0x303,1,0x303);
      }
      else if (param2 == 2) {
        import::g::bfs(1,1,1,1);
      }
      else if (param2 == 3) {
        import::g::bfs(0,0x301,0,1);
      }
      else if (param2 == 4) {
        import::g::bfs(0x306,0x303,0,1);
      }
      else {
        aiStack_20[0] = param2;
        unnamed_function_7048(2,0x147b07,aiStack_20);
      }
      *(undefined8 *)(param1 + 0x108) = 0xffffffffffffffff;
      *(undefined8 *)(param1 + 0xfc) = 0xffffffffffffffff;
      *(undefined1 (*) [16])(param1 + 0x110) = ZEXT816(0);
      *(undefined1 (*) [16])(param1 + 0x120) = ZEXT816(0);
      *(char *)(param1 + 0x130) = (char)param11;
      *(int *)(param1 + 0xf4) = param2;
    }
  }
  return;
}



/* F6935   WASM index 6935  Address 0x8072aa93 */

undefined4 unnamed_function_6935(int param1,uint param2,int param3)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uStack_1c;
  uint auStack_18 [2];
  uint *puStack_10;
  int aiStack_c [2];
  int *piStack_4;
  
  piVar1 = (int *)(param1 + 0xb8);
  uVar2 = *(uint *)(param1 + 0xbc);
  if ((uVar2 != 0) && (*(int *)(param1 + 0xc4) != 0)) {
    uVar4 = uVar2 - 1 & param2;
    uVar6 = popcnt(uVar2);
    if ((1 < uVar6) && (uVar4 = param2, uVar2 <= param2)) {
      uVar4 = param2 % uVar2;
    }
    piVar3 = *(int **)(*piVar1 + uVar4 * 4);
    if ((piVar3 != (int *)0x0) && (piVar3 = (int *)*piVar3, piVar3 != (int *)0x0)) {
      do {
        uVar5 = piVar3[1];
        if (param2 == uVar5) {
          if (piVar3[2] == param2) {
            if (piVar3[3] == param3) {
              return 0;
            }
            break;
          }
        }
        else {
          if (uVar6 < 2) {
            uVar5 = uVar5 & uVar2 - 1;
          }
          else if (uVar2 <= uVar5) {
            uVar5 = uVar5 % uVar2;
          }
          if (uVar5 != uVar4) break;
        }
        piVar3 = (int *)*piVar3;
      } while (piVar3 != (int *)0x0);
    }
  }
  auStack_18[0] = param2;
  import::g::bfb(param2,param3);
  puStack_10 = auStack_18;
  piStack_4 = piVar1;
  unnamed_function_1321(aiStack_c,&piStack_4,puStack_10,&puStack_10);
  *(int *)(aiStack_c[0] + 0xc) = param3;
  if (auStack_18[0] == 0x8ca9) {
    uStack_1c = 0x8d40;
    puStack_10 = &uStack_1c;
    piStack_4 = piVar1;
    unnamed_function_1321(aiStack_c,&piStack_4,&uStack_1c,&puStack_10);
    *(int *)(aiStack_c[0] + 0xc) = param3;
  }
  if (auStack_18[0] == 0x8d40) {
    uStack_1c = 0x8ca9;
    puStack_10 = &uStack_1c;
    piStack_4 = piVar1;
    unnamed_function_1321(aiStack_c,&piStack_4,puStack_10,&puStack_10);
    *(int *)(aiStack_c[0] + 0xc) = param3;
  }
  return 1;
}



/* F6936   WASM index 6936  Address 0x8072ac57 */

void unnamed_function_6936(int param1,double param2)

{
  if (*(double *)(param1 + 0x140) != param2) {
    import::g::lw((float)param2);
    *(double *)(param1 + 0x140) = param2;
  }
  return;
}



/* F6937   WASM index 6937  Address 0x8072ac73 */

void unnamed_function_6937(undefined4 param1,int param2)

{
  if (param2 == 0) {
    unnamed_function_6930(param1,0xc11);
    return;
  }
  unnamed_function_6929(param1,0xc11);
  return;
}



/* F6938   WASM index 6938  Address 0x8072ac8d */

void unnamed_function_6938(int param1,uint param2,int param3,uint param4)

{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
  float fVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  uint uVar11;
  uint uStack_1c;
  uint auStack_18 [2];
  uint *puStack_10;
  int *piStack_c;
  undefined1 uStack_8;
  int *piStack_4;
  
  uVar10 = 0;
  uStack_1c = param4;
  if (param4 == 0xffffffff) {
    uStack_1c = *(int *)(param1 + 0x158) + 0x84bf;
    if (*(uint *)(param1 + 0x15c) != 0xffffffff) {
      uStack_1c = *(uint *)(param1 + 0x15c);
    }
  }
  uVar1 = uStack_1c;
  puStack_10 = &uStack_1c;
  piVar3 = (int *)(param1 + 0x160);
  uVar4 = *(uint *)(param1 + 0x164);
  auStack_18[0] = param2;
  piStack_4 = piVar3;
  if (uVar4 != 0) {
    uVar10 = uVar4 - 1 & uStack_1c;
    uVar6 = popcnt(uVar4);
    if ((1 < uVar6) && (uVar10 = uStack_1c, uVar4 <= uStack_1c)) {
      uVar10 = uStack_1c % uVar4;
    }
    puVar5 = *(undefined4 **)(*piVar3 + uVar10 * 4);
    if ((puVar5 != (undefined4 *)0x0) && (piVar2 = (int *)*puVar5, piVar2 != (int *)0x0)) {
      do {
        uVar11 = piVar2[1];
        if (uStack_1c == uVar11) {
          if (piVar2[2] == uStack_1c) {
            uStack_8 = 0;
            goto code_r0x8072af91;
          }
        }
        else {
          if (uVar6 < 2) {
            uVar11 = uVar11 & uVar4 - 1;
          }
          else if (uVar4 <= uVar11) {
            uVar11 = uVar11 % uVar4;
          }
          if (uVar11 != uVar10) break;
        }
        piVar2 = (int *)*piVar2;
      } while (piVar2 != (int *)0x0);
    }
  }
  piVar2 = (int *)export::_Znwm(0x14);
  uVar6 = *puStack_10;
  piVar2[3] = -1;
  piVar2[4] = -1;
  piVar2[1] = uVar1;
  *piVar2 = 0;
  piVar2[2] = uVar6;
  fVar7 = (float)(*(int *)(param1 + 0x16c) + 1);
  if (fVar7 <= *(float *)(param1 + 0x170) * (float)uVar4) goto code_r0x8072aef4;
  uVar10 = 2;
  uVar6 = (uint)((uVar4 & uVar4 - 1) != 0 || uVar4 < 3) | uVar4 << 1;
  uVar11 = (uint)CEIL(fVar7 / *(float *)(param1 + 0x170));
  if (uVar6 <= uVar11) {
    uVar6 = uVar11;
  }
  if ((uVar6 != 1) && (uVar10 = uVar6, (uVar6 & uVar6 - 1) != 0)) {
    uVar10 = export::_ZNSt3__212__next_primeEm(uVar6);
    uVar4 = *(uint *)(param1 + 0x164);
  }
  if (uVar4 < uVar10) {
code_r0x8072aeb8:
    unnamed_function_207(piVar3,uVar10);
  }
  else if (uVar10 < uVar4) {
    uVar6 = (uint)CEIL((float)*(uint *)(param1 + 0x16c) / *(float *)(param1 + 0x170));
    if ((uVar4 < 3) || (uVar11 = popcnt(uVar4), 1 < uVar11)) {
      uVar6 = export::_ZNSt3__212__next_primeEm(uVar6);
    }
    else {
      iVar8 = clz(uVar6 - 1);
      if (1 < uVar6) {
        uVar6 = 1 << (0x20U - iVar8 & 0x1f);
      }
    }
    if (uVar10 <= uVar6) {
      uVar10 = uVar6;
    }
    if (uVar10 < uVar4) goto code_r0x8072aeb8;
  }
  uVar4 = *(uint *)(param1 + 0x164);
  if ((uVar4 & uVar4 - 1) == 0) {
    uVar10 = uVar4 - 1 & uVar1;
  }
  else {
    uVar10 = uVar1;
    if (uVar4 <= uVar1) {
      uVar10 = uVar1 % uVar4;
    }
  }
code_r0x8072aef4:
  iVar8 = *piVar3;
  piVar3 = (int *)(iVar8 + uVar10 * 4);
  piVar9 = (int *)*piVar3;
  if (piVar9 == (int *)0x0) {
    *piVar2 = *(int *)(param1 + 0x168);
    *(int **)(param1 + 0x168) = piVar2;
    *piVar3 = param1 + 0x168;
    if (*piVar2 != 0) {
      uVar10 = *(uint *)(*piVar2 + 4);
      if ((uVar4 & uVar4 - 1) == 0) {
        uVar10 = uVar10 & uVar4 - 1;
      }
      else if (uVar4 <= uVar10) {
        uVar10 = uVar10 % uVar4;
      }
      *(int **)(iVar8 + uVar10 * 4) = piVar2;
    }
  }
  else {
    *piVar2 = *piVar9;
    *piVar9 = (int)piVar2;
  }
  *(int *)(param1 + 0x16c) = *(int *)(param1 + 0x16c) + 1;
  uStack_8 = 1;
code_r0x8072af91:
  if ((param2 != piVar2[3]) || (piVar2[4] != param3)) {
    piStack_c = piVar2;
    if (uStack_1c != *(uint *)(param1 + 0x15c)) {
      import::g::atex(uStack_1c);
      *(uint *)(param1 + 0x15c) = uStack_1c;
    }
    iVar8 = param3;
    if (param3 == 0) {
      puStack_10 = auStack_18;
      piStack_4 = (int *)(param1 + 0x1b8);
      unnamed_function_1321(&piStack_c,&piStack_4,puStack_10,&puStack_10);
      iVar8 = piStack_c[3];
    }
    import::g::btex(param2,iVar8);
    piVar2[4] = param3;
    piVar2[3] = auStack_18[0];
  }
  return;
}



/* F6939   WASM index 6939  Address 0x8072b032 */

void unnamed_function_6939(int param1)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  uVar1 = *(uint *)(param1 + 0x164);
  if ((uVar1 != 0) && (*(int *)(param1 + 0x16c) != 0)) {
    uVar2 = *(uint *)(param1 + 0x15c);
    uVar4 = uVar2 & uVar1 - 1;
    uVar6 = popcnt(uVar1);
    if ((1 < uVar6) && (uVar4 = uVar2, uVar1 <= uVar2)) {
      uVar4 = uVar2 % uVar1;
    }
    piVar3 = *(int **)(*(int *)(param1 + 0x160) + uVar4 * 4);
    if ((piVar3 != (int *)0x0) && (piVar3 = (int *)*piVar3, piVar3 != (int *)0x0)) {
      do {
        uVar5 = piVar3[1];
        if (uVar2 == uVar5) {
          if (piVar3[2] == uVar2) {
            if (piVar3[3] == -1) {
              return;
            }
            import::g::btex(piVar3[3],0);
            piVar3[3] = -1;
            piVar3[4] = -1;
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
        piVar3 = (int *)*piVar3;
      } while (piVar3 != (int *)0x0);
    }
  }
  return;
}



/* F6940   WASM index 6940  Address 0x8072b115 */

void unnamed_function_6940(int param1,uint param2,int param3)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint auStack_18 [2];
  uint *puStack_10;
  int aiStack_c [2];
  int *piStack_4;
  
  uVar1 = *(uint *)(param1 + 0xa8);
  if ((uVar1 != 0) && (*(int *)(param1 + 0xb0) != 0)) {
    uVar3 = uVar1 - 1 & param2;
    uVar5 = popcnt(uVar1);
    if ((1 < uVar5) && (uVar3 = param2, uVar1 <= param2)) {
      uVar3 = param2 % uVar1;
    }
    piVar2 = *(int **)(*(int *)(param1 + 0xa4) + uVar3 * 4);
    if ((piVar2 != (int *)0x0) && (piVar2 = (int *)*piVar2, piVar2 != (int *)0x0)) {
      do {
        uVar4 = piVar2[1];
        if (param2 == uVar4) {
          if (piVar2[2] == param2) {
            if (piVar2[3] == param3) {
              return;
            }
            break;
          }
        }
        else {
          if (uVar5 < 2) {
            uVar4 = uVar4 & uVar1 - 1;
          }
          else if (uVar1 <= uVar4) {
            uVar4 = uVar4 % uVar1;
          }
          if (uVar4 != uVar3) break;
        }
        piVar2 = (int *)*piVar2;
      } while (piVar2 != (int *)0x0);
    }
  }
  auStack_18[0] = param2;
  import::g::psi(param2,param3);
  puStack_10 = auStack_18;
  piStack_4 = (int *)(param1 + 0xa4);
  unnamed_function_1321(aiStack_c,&piStack_4,puStack_10,&puStack_10);
  *(int *)(aiStack_c[0] + 0xc) = param3;
  return;
}



/* F6941   WASM index 6941  Address 0x8072b239 */

undefined4 unnamed_function_6941(int param1,uint param2)

{
  undefined4 uVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  uVar2 = *(uint *)(param1 + 0xa8);
  if ((uVar2 != 0) && (*(int *)(param1 + 0xb0) != 0)) {
    uVar4 = uVar2 - 1 & param2;
    uVar6 = popcnt(uVar2);
    if ((1 < uVar6) && (uVar4 = param2, uVar2 <= param2)) {
      uVar4 = param2 % uVar2;
    }
    piVar3 = *(int **)(*(int *)(param1 + 0xa4) + uVar4 * 4);
    if ((piVar3 != (int *)0x0) && (piVar3 = (int *)*piVar3, piVar3 != (int *)0x0)) {
      do {
        uVar5 = piVar3[1];
        if (param2 == uVar5) {
          if (piVar3[2] == param2) {
            return piVar3[3];
          }
        }
        else {
          if (uVar6 < 2) {
            uVar5 = uVar5 & uVar2 - 1;
          }
          else if (uVar2 <= uVar5) {
            uVar5 = uVar5 % uVar2;
          }
          if (uVar5 != uVar4) break;
        }
        piVar3 = (int *)*piVar3;
      } while (piVar3 != (int *)0x0);
    }
  }
  uVar1 = import::g::gpar(param2);
  return uVar1;
}



/* F6942   WASM index 6942  Address 0x8072b303 */

void unnamed_function_6942(int param1,undefined1 (*param2) [16])

{
  double dVar1;
  
  if (*(double *)*param2 == *(double *)(param1 + 0x178)) {
    dVar1 = *(double *)(*param2 + 8);
    if (((dVar1 == *(double *)(param1 + 0x180)) &&
        (*(double *)(param1 + 0x188) == *(double *)param2[1])) &&
       (*(double *)(param1 + 400) == *(double *)(param2[1] + 8))) {
      return;
    }
  }
  else {
    dVar1 = *(double *)(*param2 + 8);
  }
  import::g::sc((int)*(double *)*param2,(int)dVar1,(int)*(double *)param2[1],
                (int)*(double *)(param2[1] + 8));
  *(undefined1 (*) [16])(param1 + 0x188) = param2[1];
  *(undefined1 (*) [16])(param1 + 0x178) = *param2;
  return;
}



/* F6943   WASM index 6943  Address 0x8072b38b */

void unnamed_function_6943(int param1,undefined1 (*param2) [16])

{
  double dVar1;
  
  if (*(double *)*param2 == *(double *)(param1 + 0x198)) {
    dVar1 = *(double *)(*param2 + 8);
    if (((dVar1 == *(double *)(param1 + 0x1a0)) &&
        (*(double *)(param1 + 0x1a8) == *(double *)param2[1])) &&
       (*(double *)(param1 + 0x1b0) == *(double *)(param2[1] + 8))) {
      return;
    }
  }
  else {
    dVar1 = *(double *)(*param2 + 8);
  }
  import::g::vp((int)*(double *)*param2,(int)dVar1,(int)*(double *)param2[1],
                (int)*(double *)(param2[1] + 8));
  *(undefined1 (*) [16])(param1 + 0x1a8) = param2[1];
  *(undefined1 (*) [16])(param1 + 0x198) = *param2;
  return;
}



/* F6944   WASM index 6944  Address 0x8072b413 */

void unnamed_function_6944(int param1)

{
  undefined1 auVar1 [16];
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  undefined1 auVar6 [16];
  double dVar7;
  double dVar8;
  undefined1 auVar9 [16];
  
  *(undefined8 *)(param1 + 0xd8) = 0;
  *(undefined8 *)(param1 + 0xc0) = 0;
  *(undefined8 *)(param1 + 0xf0) = 0x3ff0000000000000;
  auVar6 = *(undefined1 (*) [16])(param1 + 0x80);
  dVar7 = auVar6._8_8_;
  dVar8 = *(double *)(param1 + 0xa0);
  dVar3 = unnamed_function_14698(dVar8);
  *(double *)(param1 + 0xd0) = dVar7 * dVar3;
  dVar5 = auVar6._0_8_;
  dVar4 = unnamed_function_14710(dVar8);
  *(double *)(param1 + 200) = dVar5 * dVar4;
  *(double *)(param1 + 0xb0) = dVar5 * dVar3;
  *(double *)(param1 + 0xb8) = dVar4 * -dVar7;
  auVar9 = *(undefined1 (*) [16])(param1 + 0x90);
  dVar8 = auVar9._0_8_;
  auVar6[8] = auVar9[0];
  auVar6._0_8_ = dVar8;
  auVar6[9] = auVar9[1];
  auVar6[10] = auVar9[2];
  auVar6[0xb] = auVar9[3];
  auVar6[0xc] = auVar9[4];
  auVar6[0xd] = auVar9[5];
  auVar6[0xe] = auVar9[6];
  auVar6[0xf] = auVar9[7];
  dVar2 = auVar9._8_8_;
  auVar1[8] = auVar9[8];
  auVar1._0_8_ = dVar2;
  auVar1[9] = auVar9[9];
  auVar1[10] = auVar9[10];
  auVar1[0xb] = auVar9[0xb];
  auVar1[0xc] = auVar9[0xc];
  auVar1[0xd] = auVar9[0xd];
  auVar1[0xe] = auVar9[0xe];
  auVar1[0xf] = auVar9[0xf];
  auVar9._0_8_ = SUB168(*(undefined1 (*) [16])(param1 + 0x70),0) +
                 (dVar8 - dVar5 * (dVar3 * dVar8 + dVar4 * dVar2));
  auVar9._8_8_ = SUB168(*(undefined1 (*) [16])(param1 + 0x70),8) +
                 (dVar2 - dVar7 * (-dVar4 * auVar6._8_8_ + dVar3 * auVar1._8_8_));
  *(undefined1 (*) [16])(param1 + 0xe0) = auVar9;
  return;
}



/* F6945   WASM index 6945  Address 0x8072b4f4 */

void unnamed_function_6945(undefined4 *param1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  
  piVar1 = (int *)unnamed_function_6877();
  if (piVar1[1] != 0) {
    iVar2 = piVar1[1] << 2;
    puVar3 = (undefined4 *)*piVar1;
    do {
      unnamed_function_6900(*puVar3,*param1);
      puVar3 = puVar3 + 1;
      iVar2 = iVar2 + -4;
    } while (iVar2 != 0);
  }
  return;
}



/* F6946   WASM index 6946  Address 0x8072b535 */

void unnamed_function_6946
               (undefined4 *param1,undefined8 *param2,undefined4 param3,undefined4 param4,
               undefined4 param5,undefined4 param6)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)export::_Znwm(0x188);
  *puVar1 = 0x198200;
  *(undefined8 *)(puVar1 + 1) = 0;
  unnamed_function_6947(puVar1 + 4);
  param1[1] = puVar1;
  *param1 = puVar1 + 4;
  *(undefined1 *)(puVar1 + 8) = 0;
  if (puVar1[9] != 0) {
    puVar1[10] = 0;
    unnamed_function_14769(puVar1[9]);
  }
  puVar1[0x19] = param6;
  puVar1[0x18] = param5;
  puVar1[0xd] = param4;
  puVar1[0xc] = param3;
  puVar1[0x1d] = 1;
  *(undefined2 *)(puVar1 + 0x1c) = 0;
  *(undefined8 *)(puVar1 + 0x16) = 0x3eb000003eb;
  puVar1[9] = *(undefined4 *)param2;
  *(undefined4 *)(param2 + 1) = 0;
  *(undefined8 *)(puVar1 + 10) = *(undefined8 *)((int)param2 + 4);
  *param2 = 0;
  return;
}



/* F6947   WASM index 6947  Address 0x8072b5ec */

void unnamed_function_6947(int *param1)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  int iVar3;
  int *piStack_10;
  undefined1 auStack_c [8];
  undefined4 uStack_4;
  
  memory_fill(0,0x178,0,param1);
  if ((bRam001e4860 & 1) == 0) {
    auRam001e484c = ZEXT216(0);
    uRam001e485c = 0x3f800000;
    unnamed_function_14685(0x20a1);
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
  param1[0x22] = 0;
  param1[0x23] = 0x3ff00000;
  param1[0x20] = 0;
  param1[0x21] = 0x3ff00000;
  param1[0x28] = 0;
  param1[0x29] = 0;
  *(undefined1 (*) [16])(param1 + 0x24) = ZEXT216(0);
  *(undefined1 *)(param1 + 0x2a) = 1;
  memory_copy(0,0,0x48,0x1c0ad8,param1 + 0x2c);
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
  return;
}



/* F6948   WASM index 6948  Address 0x8072b871 */

void unnamed_function_6948
               (undefined4 *param1,undefined8 *param2,undefined4 param3,undefined4 param4,
               undefined4 param5)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int param1_00;
  
  puVar1 = (undefined4 *)export::_Znwm(0x188);
  *puVar1 = 0x198200;
  *(undefined8 *)(puVar1 + 1) = 0;
  unnamed_function_6947(puVar1 + 4);
  param1[1] = puVar1;
  *param1 = puVar1 + 4;
  *(undefined1 *)(puVar1 + 8) = 1;
  iVar2 = puVar1[0xf];
  if (iVar2 != 0) {
    iVar3 = iVar2;
    if (puVar1[0x10] != 0) {
      iVar3 = puVar1[0x10] * 0x14;
      do {
        param1_00 = *(int *)(iVar3 + iVar2 + -0x14);
        if (param1_00 != 0) {
          *(undefined4 *)(iVar3 + iVar2 + -0x10) = 0;
          unnamed_function_14769(param1_00);
        }
        iVar3 = iVar3 + -0x14;
      } while (iVar3 != 0);
      iVar3 = puVar1[0xf];
    }
    puVar1[0x10] = (iVar2 - iVar3) / 0x14;
    unnamed_function_14769(iVar3);
  }
  puVar1[0x19] = 0x3f1;
  puVar1[0x18] = param5;
  puVar1[0xd] = param4;
  puVar1[0xc] = param3;
  *(undefined2 *)(puVar1 + 0x1c) = 0;
  puVar1[0xf] = *(undefined4 *)param2;
  *(undefined4 *)(param2 + 1) = 0;
  *(undefined8 *)(puVar1 + 0x10) = *(undefined8 *)((int)param2 + 4);
  *param2 = 0;
  return;
}



/* F6949   WASM index 6949  Address 0x8072b96a */

void unnamed_function_6949(undefined4 *param1,undefined4 param2,undefined4 param3,undefined4 param4)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)export::_Znwm(0x188);
  *puVar1 = 0x198200;
  *(undefined8 *)(puVar1 + 1) = 0;
  unnamed_function_6947(puVar1 + 4);
  param1[1] = puVar1;
  *param1 = puVar1 + 4;
  puVar1[0x12] = param2;
  *(undefined1 *)(puVar1 + 8) = 2;
  *(undefined1 *)((int)puVar1 + 0x71) = 1;
  puVar1[0xd] = param4;
  puVar1[0xc] = param3;
  return;
}



/* F6950   WASM index 6950  Address 0x8072b9c1 */

void unnamed_function_6950(undefined4 *param1,undefined4 param2,undefined4 param3)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)export::_Znwm(0x188);
  *puVar1 = 0x198200;
  *(undefined8 *)(puVar1 + 1) = 0;
  unnamed_function_6947(puVar1 + 4);
  param1[1] = puVar1;
  *param1 = puVar1 + 4;
  puVar1[0x19] = 0x3f6;
  puVar1[0xd] = param3;
  puVar1[0xc] = param2;
  *(undefined1 *)(puVar1 + 8) = 3;
  puVar1[0x18] = 0x402;
  *(undefined8 *)(puVar1 + 0x16) = 0x3eb000003eb;
  *(undefined2 *)(puVar1 + 0x1c) = 0;
  return;
}



/* F6951   WASM index 6951  Address 0x8072ba2f */

void unnamed_function_6951(undefined4 *param1,int *param2)

{
  undefined4 *puVar1;
  undefined4 *param1_00;
  undefined8 *param1_01;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined8 *param2_00;
  int iVar6;
  
  puVar1 = (undefined4 *)export::_Znwm(0x188);
  *puVar1 = 0x198200;
  *(undefined8 *)(puVar1 + 1) = 0;
  param1_00 = puVar1 + 4;
  unnamed_function_6947(param1_00);
  param1[1] = puVar1;
  *param1 = param1_00;
  param1_01 = (undefined8 *)(puVar1 + 5);
  iVar4 = *param2;
  puVar5 = (undefined8 *)(iVar4 + 4);
  if (param1_01 != puVar5) {
    iVar6 = (int)*(char *)(iVar4 + 0xf);
    if (*(char *)((int)puVar1 + 0x1f) < '\0') {
      param2_00 = *(undefined8 **)(iVar4 + 4);
      if (-1 < iVar6) {
        param2_00 = puVar5;
      }
      iVar4 = *(int *)(iVar4 + 8);
      if (-1 < iVar6) {
        iVar4 = iVar6;
      }
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                (param1_01,param2_00,iVar4);
    }
    else if (iVar6 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                (param1_01,*(undefined4 *)(iVar4 + 4),*(undefined4 *)(iVar4 + 8));
    }
    else {
      puVar1[7] = *(undefined4 *)(iVar4 + 0xc);
      *param1_01 = *puVar5;
    }
  }
  iVar6 = *param2;
  *(undefined1 *)(puVar1 + 8) = *(undefined1 *)(iVar6 + 0x10);
  piVar2 = (int *)(iVar6 + 0x154);
  iVar4 = *(int *)(iVar6 + 0x154);
  if (*(int *)(iVar6 + 0x154) == 0) {
    piVar2 = param2;
    iVar4 = iVar6;
  }
  iVar6 = piVar2[1];
  if (iVar6 != 0) {
    *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
  }
  puVar1[0x59] = iVar4;
  piVar2 = (int *)puVar1[0x5a];
  puVar1[0x5a] = iVar6;
  if ((piVar2 != (int *)0x0) && (iVar4 = piVar2[1], piVar2[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  iVar4 = *param2;
  puVar1[0xc] = *(undefined4 *)(iVar4 + 0x20);
  *(undefined8 *)(puVar1 + 0xd) = *(undefined8 *)(iVar4 + 0x24);
  puVar1[0x5c] = *(undefined4 *)(iVar4 + 0x160);
  *(undefined1 (*) [16])(puVar1 + 0x12) = *(undefined1 (*) [16])(iVar4 + 0x38);
  *(undefined8 *)(puVar1 + 0x1a) = *(undefined8 *)(iVar4 + 0x58);
  *(undefined1 (*) [16])(puVar1 + 0x16) = *(undefined1 (*) [16])(iVar4 + 0x48);
  *(undefined1 (*) [16])(puVar1 + 0x20) = *(undefined1 (*) [16])(iVar4 + 0x70);
  *(undefined1 (*) [16])(puVar1 + 0x24) = *(undefined1 (*) [16])(iVar4 + 0x80);
  *(undefined1 (*) [16])(puVar1 + 0x28) = *(undefined1 (*) [16])(iVar4 + 0x90);
  *(undefined8 *)(puVar1 + 0x2c) = *(undefined8 *)(iVar4 + 0xa0);
  *(undefined1 *)(puVar1 + 0x2e) = *(undefined1 *)(iVar4 + 0xa8);
  memory_copy(0,0,0x48,iVar4 + 0xb0,puVar1 + 0x30);
  *(undefined2 *)(puVar1 + 0x1c) = *(undefined2 *)(iVar4 + 0x60);
  puVar1[0x1d] = *(undefined4 *)(iVar4 + 100);
  *(undefined1 *)(puVar1 + 0x5d) = *(undefined1 *)(iVar4 + 0x164);
  puVar1[0x42] = *(undefined4 *)(iVar4 + 0xf8);
  *(undefined1 *)(puVar1 + 0x1e) = *(undefined1 *)(iVar4 + 0x68);
  *(undefined1 *)((int)puVar1 + 0x72) = *(undefined1 *)(iVar4 + 0x62);
  unnamed_function_3160(puVar1 + 0x46,iVar4 + 0x108);
  unnamed_function_1130(puVar1 + 0x4b,iVar4 + 0x11c);
  unnamed_function_3161(puVar1 + 0x50,iVar4 + 0x130);
  puVar1[0x43] = puVar1[0x43] + 1;
  puVar3 = (undefined4 *)puVar1[0x59];
  if ((undefined4 *)puVar1[0x59] == (undefined4 *)0x0) {
    puVar3 = param1_00;
  }
  if (*(char *)(puVar3 + 0x5d) == '\0') {
    puVar3[0x57] = puVar3[0x57] + 1;
  }
  return;
}



/* F6952   WASM index 6952  Address 0x8072bcc1 */

undefined4 unnamed_function_6952(int param1,int param2)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = 0x1401;
  if (param2 != 0x3f1) {
    if (param2 == 0x3f2) {
      return 0x1400;
    }
    if (param2 == 0x3f3) {
      return 0x1402;
    }
    if (param2 == 0x3f4) {
      return 0x1403;
    }
    if (param2 == 0x3f5) {
      return 0x1404;
    }
    if (param2 == 0x3f6) {
      return 0x1405;
    }
    if (param2 == 0x3f7) {
      return 0x1406;
    }
    if (param2 == 0x3f8) {
      return 0x140b;
    }
    if (param2 == 0x3f9) {
      return 0x8033;
    }
    if (param2 == 0x3fa) {
      return 0x8034;
    }
    if (param2 != 0x3fb) {
      if (param2 == 0x3fc) {
        return 0x84fa;
      }
      if (param2 == 0x3fd) {
        return 0x1906;
      }
      if (param2 == 0x3fe) {
        return 0x1907;
      }
      if (param2 == 0x3ff) {
        return 0x1908;
      }
      if ((param2 != 0x400) && (param2 != 0x401)) {
        if (param2 == 0x402) {
          return 0x1902;
        }
        if (param2 == 0x403) {
          return 0x84f9;
        }
        if (param2 == 0x404) {
          return 0x1903;
        }
        if (param2 == 0x405) {
          return 0x8d94;
        }
        if (param2 == 0x406) {
          return 0x8227;
        }
        if ((param2 - 0x83f0U < 4) &&
           (iVar2 = unnamed_function_6924(param1 + 8,0x147b30), iVar2 != 0)) {
          iVar2 = 0x83f3;
          if (param2 - 0x83f0U < 3) {
            iVar2 = param2;
          }
          return iVar2;
        }
      }
    }
    uVar1 = 0;
  }
  return uVar1;
}



/* F6953   WASM index 6953  Address 0x8072bda9 */

int unnamed_function_6953(int param1,int param2,int param3,int param4)

{
  int iVar1;
  int iVar2;
  
  if (param2 == 0) {
    if (param3 == 0x1903) {
      if (param4 == 0x1401) {
        return 0x8229;
      }
      iVar1 = 0x822e;
      if (param4 != 0x1406) {
        iVar1 = 0x1903;
      }
      param2 = 0x822d;
      if (param4 != 0x140b) {
        param2 = iVar1;
      }
    }
    else {
      param2 = param3;
      if ((((param3 != 0x1904) && (param2 = param3, param3 != 0x1905)) &&
          (param2 = param3, param3 != 0x1906)) && (param2 = param3, param3 != 0x1907)) {
        if (param3 == 0x1908) {
          if (param4 == 0x8034) {
            return 0x8057;
          }
          iVar1 = 0x8814;
          if (param4 != 0x1406) {
            iVar1 = 0x1908;
          }
          iVar2 = 0x881a;
          if (param4 != 0x140b) {
            iVar2 = iVar1;
          }
          iVar1 = 0x8058;
          if (param4 != 0x1401) {
            iVar1 = iVar2;
          }
          param2 = 0x8056;
          if (param4 != 0x8033) {
            param2 = iVar1;
          }
        }
        else {
          param2 = param3;
          if (param3 == 0x8227) {
            if (param4 == 0x1401) {
              return 0x822b;
            }
            iVar1 = 0x8230;
            if (param4 != 0x1406) {
              iVar1 = 0x8227;
            }
            param2 = 0x822f;
            if (param4 != 0x140b) {
              param2 = iVar1;
            }
          }
        }
      }
    }
    if (((param2 - 0x822dU < 4) || (param2 == 0x8814)) ||
       ((((param2 != 0x8815 && ((param2 != 0x8816 && (param2 != 0x8817)))) && (param2 != 0x8818)) &&
        ((param2 != 0x8819 && (param2 == 0x881a)))))) {
      unnamed_function_6924(param1 + 8,0x133ba7);
    }
  }
  return param2;
}



/* F6954   WASM index 6954  Address 0x8072bea9 */

int unnamed_function_6954(int param1)

{
  int iVar1;
  int iVar2;
  int iStack_10;
  int iStack_c;
  
  iVar1 = *(int *)(param1 + 0x520);
  iStack_c = *(int *)(param1 + 0x28);
  iVar2 = iVar1;
  if (iStack_c <= iVar1) {
    iStack_10 = iVar1;
    unnamed_function_7048(2,0x147a5e,&iStack_10);
    iVar2 = *(int *)(param1 + 0x520);
  }
  *(int *)(param1 + 0x520) = iVar2 + 1;
  return iVar1;
}



/* F6955   WASM index 6955  Address 0x8072bf02 */

void unnamed_function_6955(int *param1,int param2,int param3)

{
  int iVar1;
  undefined4 param3_00;
  int iStack_10;
  int aiStack_c [2];
  int *piStack_4;
  
  iVar1 = *param1;
  if (*(char *)(*(int *)(iVar1 + 0xa4) + 8) == '\0') {
    (**(code **)((ulonglong)*(uint *)(iVar1 + 0xa0) * 4))(iVar1 + 0x98,param2);
  }
  piStack_4 = param1 + 0x134;
  iStack_10 = param2;
  unnamed_function_6956(aiStack_c,&piStack_4,param2,&iStack_10);
  if (((*(char *)(param2 + 0x164) == '\0') && ((ulonglong)*(uint *)(param2 + 0xfc) != 0)) &&
     (*(ulonglong *)(aiStack_c[0] + 0x30) != (ulonglong)*(uint *)(param2 + 0xfc))) {
    iVar1 = *(int *)(param2 + 0x154);
    if (*(int *)(param2 + 0x154) == 0) {
      iVar1 = param2;
    }
    if (((*(char *)(param2 + 0x10) != '\x02') || (*(int *)(iVar1 + 0x38) != 0)) &&
       ((*(char *)(param2 + 0x10) != '\x01' ||
        ((*(int *)(param2 + 0x30) != 0 || (*(int *)(iVar1 + 0x30) != 0)))))) {
      unnamed_function_6957(param1,aiStack_c[0] + 0x10,param2,param3);
      return;
    }
    unnamed_function_7048(2,0x169e97,0);
  }
  if (*(char *)(aiStack_c[0] + 0x18) == '\x01') {
    param3_00 = *(undefined4 *)(aiStack_c[0] + 0x14);
  }
  else {
    param3_00 = 0;
  }
  unnamed_function_6938(param1 + 0x16,0xde1,param3_00,param3 + 0x84c0);
  return;
}



/* F6956   WASM index 6956  Address 0x8072c012 */

void unnamed_function_6956(undefined4 *param1,int *param2,uint *param3,undefined4 *param4)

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
            goto code_r0x8072c2fc;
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
  piVar1 = (int *)export::_Znwm(0x48);
  iVar5 = *(int *)*param4;
  *(undefined1 (*) [16])(piVar1 + 8) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar1 + 4) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar1 + 0xe) = ZEXT816(0);
  piVar1[1] = uVar2;
  *piVar1 = 0;
  piVar1[0xc] = -1;
  piVar1[0xd] = -1;
  piVar1[2] = iVar5;
  if ((float)(param1_00[3] + 1) <= (float)param1_00[4] * (float)uVar4) goto code_r0x8072c25f;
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
code_r0x8072c223:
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
    if (uVar9 < uVar4) goto code_r0x8072c223;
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
code_r0x8072c25f:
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
code_r0x8072c2fc:
  *(undefined1 *)(param1 + 1) = uVar3;
  *param1 = piVar1;
  return;
}



/* F6957_Texture_upload_and_mipmap_generation   WASM index 6957  Address 0x8072c309 */

/* WARNING: Removing unreachable block (ram,0x8072d737) */

void unnamed_function_6957(int *param1,undefined1 *param2,uint *param3,int param4)

{
  bool bVar1;
  bool bVar2;
  int *****pppppiVar3;
  char cVar4;
  byte bVar5;
  int ****ppppiVar6;
  int *****pppppiVar7;
  int ****ppppiVar8;
  int ****ppppiVar9;
  undefined4 uVar10;
  undefined4 param3_00;
  undefined4 param3_01;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  undefined8 *param1_00;
  uint *puVar18;
  int *param1_01;
  uint uVar19;
  int *piVar20;
  uint *puVar21;
  undefined4 *puVar22;
  int iVar23;
  uint *puVar24;
  int iVar25;
  double dVar26;
  ulonglong uVar27;
  double dVar28;
  double dVar29;
  ulonglong uVar30;
  int ****ppppiVar31;
  int ****ppppiVar32;
  int ****ppppiVar33;
  int ***pppiVar34;
  int ***pppiVar35;
  int ****ppppiVar36;
  undefined4 param2_00;
  double dVar37;
  double dVar38;
  int ***pppiVar39;
  undefined1 *param2_01;
  int ***pppiVar40;
  undefined4 uVar41;
  uint *puVar42;
  int iVar43;
  int iVar44;
  int ***pppiStack_19c;
  int ****ppppiStack_198;
  undefined1 uStack_194;
  uint uStack_190;
  uint uStack_18c;
  uint uStack_188;
  uint uStack_184;
  uint uStack_180;
  uint uStack_17c;
  int ****ppppiStack_178;
  undefined8 uStack_174;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  uint uStack_160;
  int ****ppppiStack_154;
  undefined4 uStack_150;
  int ****ppppiStack_14c;
  int **ppiStack_148;
  undefined4 uStack_144;
  int ***pppiStack_140;
  int ****appppiStack_13c [2];
  char cStack_131;
  int ***pppiStack_130;
  undefined1 uStack_12c;
  int ****appppiStack_24 [5];
  uint *puStack_10;
  int aiStack_c [2];
  int *piStack_4;
  
  ppppiVar9 = (int ****)0x0;
  uVar30 = 0;
  uVar19 = param3[4];
  *param2 = 1;
  puVar18 = (uint *)param3[0x55];
  if ((uint *)param3[0x55] == (uint *)0x0) {
    puVar18 = param3;
  }
  ppppiVar31 = (int ****)*puVar18;
  *(int *****)(param2 + 0x34) = ppppiVar31;
  ppppiStack_14c = &pppiStack_140;
  pppppiVar7 = (int *****)(param1 + 0x13e);
  ppppiVar32 = (int ****)param1[0x13f];
  pppiStack_140 = (int ***)ppppiVar31;
  appppiStack_13c[0] = (int ****)pppppiVar7;
  if (ppppiVar32 != (int ****)0x0) {
    ppppiVar9 = (int ****)((int)ppppiVar32 - 1U & (uint)ppppiVar31);
    uVar11 = popcnt(ppppiVar32);
    if ((1 < uVar11) && (ppppiVar9 = ppppiVar31, ppppiVar32 <= ppppiVar31)) {
      ppppiVar9 = (int ****)((uint)ppppiVar31 % (uint)ppppiVar32);
    }
    if (((*pppppiVar7)[(int)ppppiVar9] != (int ***)0x0) &&
       (ppppiVar6 = (int ****)*(*pppppiVar7)[(int)ppppiVar9], ppppiVar6 != (int ****)0x0)) {
      do {
        ppppiVar33 = (int ****)ppppiVar6[1];
        if (ppppiVar31 == ppppiVar33) {
          if ((int ****)ppppiVar6[2] == ppppiVar31) {
            uStack_12c = 0;
            goto code_r0x8072c664;
          }
        }
        else {
          if (uVar11 < 2) {
            ppppiVar33 = (int ****)((uint)ppppiVar33 & (int)ppppiVar32 - 1U);
          }
          else if (ppppiVar32 <= ppppiVar33) {
            ppppiVar33 = (int ****)((uint)ppppiVar33 % (uint)ppppiVar32);
          }
          if (ppppiVar9 != ppppiVar33) break;
        }
        ppppiVar6 = (int ****)*ppppiVar6;
      } while (ppppiVar6 != (int ****)0x0);
    }
  }
  ppppiVar6 = (int ****)export::_Znwm(0x20);
  ppppiVar6[7] = (int ***)0x3f800000;
  ppppiVar33 = (int ****)*ppppiStack_14c;
  *(undefined1 (*) [16])(ppppiVar6 + 3) = ZEXT816(0);
  ppppiVar6[1] = (int ***)ppppiVar31;
  *ppppiVar6 = (int ***)0x0;
  ppppiVar6[2] = (int ***)ppppiVar33;
  uStack_194 = 1;
  ppppiStack_198 = (int ****)pppppiVar7;
  if ((float)param1[0x142] * (float)ppppiVar32 < (float)(param1[0x141] + 1)) {
    ppppiVar9 = (int ****)0x2;
    ppppiVar33 = (int ****)
                 ((uint)(((uint)ppppiVar32 & (int)ppppiVar32 - 1U) != 0 ||
                        ppppiVar32 < (int ****)0x3) | (int)ppppiVar32 << 1);
    ppppiVar8 = (int ****)(int)CEIL((float)(param1[0x141] + 1) / (float)param1[0x142]);
    if (ppppiVar33 <= ppppiVar8) {
      ppppiVar33 = ppppiVar8;
    }
    pppiStack_19c = (int ***)ppppiVar6;
    if ((ppppiVar33 != (int ****)0x1) &&
       (ppppiVar9 = ppppiVar33, ((uint)ppppiVar33 & (int)ppppiVar33 - 1U) != 0)) {
      ppppiVar9 = (int ****)export::_ZNSt3__212__next_primeEm(ppppiVar33);
      ppppiVar32 = (int ****)param1[0x13f];
    }
    if (ppppiVar32 < ppppiVar9) {
code_r0x8072c57c:
      unnamed_function_207(pppppiVar7,ppppiVar9);
    }
    else if (ppppiVar9 < ppppiVar32) {
      ppppiVar33 = (int ****)(int)CEIL((float)(uint)param1[0x141] / (float)param1[0x142]);
      if ((ppppiVar32 < (int ****)0x3) || (uVar11 = popcnt(ppppiVar32), 1 < uVar11)) {
        ppppiVar33 = (int ****)export::_ZNSt3__212__next_primeEm(ppppiVar33);
      }
      else {
        iVar43 = clz((int)ppppiVar33 + -1);
        if ((int ****)0x1 < ppppiVar33) {
          ppppiVar33 = (int ****)(1 << (0x20U - iVar43 & 0x1f));
        }
      }
      if (ppppiVar9 <= ppppiVar33) {
        ppppiVar9 = ppppiVar33;
      }
      if (ppppiVar9 < ppppiVar32) goto code_r0x8072c57c;
    }
    ppppiVar32 = (int ****)param1[0x13f];
    if (((uint)ppppiVar32 & (int)ppppiVar32 - 1U) == 0) {
      ppppiVar9 = (int ****)((int)ppppiVar32 - 1U & (uint)ppppiVar31);
    }
    else {
      ppppiVar9 = ppppiVar31;
      if (ppppiVar32 <= ppppiVar31) {
        ppppiVar9 = (int ****)((uint)ppppiVar31 % (uint)ppppiVar32);
      }
    }
  }
  ppppiVar31 = *pppppiVar7;
  ppppiVar9 = ppppiVar31 + (int)ppppiVar9;
  pppiVar34 = *ppppiVar9;
  if (pppiVar34 == (int ***)0x0) {
    *ppppiVar6 = (int ***)param1[0x140];
    param1[0x140] = (int)ppppiVar6;
    *ppppiVar9 = (int ***)(param1 + 0x140);
    if (*ppppiVar6 != (int ***)0x0) {
      ppppiVar9 = (int ****)(*ppppiVar6)[1];
      if (((uint)ppppiVar32 & (int)ppppiVar32 - 1U) == 0) {
        ppppiVar9 = (int ****)((int)ppppiVar32 - 1U & (uint)ppppiVar9);
      }
      else if (ppppiVar32 <= ppppiVar9) {
        ppppiVar9 = (int ****)((uint)ppppiVar9 % (uint)ppppiVar32);
      }
      ppppiVar31[(int)ppppiVar9] = (int ***)ppppiVar6;
    }
  }
  else {
    *ppppiVar6 = (int ***)*pppiVar34;
    *pppiVar34 = (int **)ppppiVar6;
  }
  param1[0x141] = param1[0x141] + 1;
  pppiStack_19c = (int ***)0x0;
  unnamed_function_6963(&pppiStack_19c);
  uStack_12c = 1;
code_r0x8072c664:
  uVar11 = param3[0x17];
  uVar12 = param3[0x13];
  uVar13 = param3[0x12];
  uVar14 = param3[0x11];
  uVar15 = param3[0x10];
  uVar16 = param3[0xf];
  uVar17 = param3[0x16];
  pppiStack_130 = (int ***)ppppiVar6;
  if (uVar17 == 0) {
    ppppiStack_178 = (int ****)(int *****)0x174302;
  }
  else {
    export::_ZNSt3__29to_stringEi(appppiStack_13c,uVar17);
    ppppiStack_178 = appppiStack_13c[0];
    if (-1 < cStack_131) {
      ppppiStack_178 = (int ****)appppiStack_13c;
    }
  }
  uStack_174 = *(undefined8 *)(param3 + 0x14);
  uStack_160 = param3[0x19];
  uStack_16c = 0x141396;
  if ((char)param3[0x18] == '\0') {
    uStack_16c = 0x1424b9;
  }
  uStack_168 = 0x141396;
  if (*(char *)((int)param3 + 0x62) == '\0') {
    uStack_168 = 0x1424b9;
  }
  uStack_164 = 0x141396;
  if (*(char *)((int)param3 + 0x61) == '\0') {
    uStack_164 = 0x1424b9;
  }
  uStack_190 = uVar16;
  uStack_18c = uVar15;
  uStack_188 = uVar14;
  uStack_184 = uVar13;
  uStack_180 = uVar12;
  uStack_17c = uVar11;
  unnamed_function_14718(&pppiStack_130,0x100,0x16ae2b,&uStack_190);
  if ((uVar17 != 0) && (cStack_131 < '\0')) {
    unnamed_function_14769(appppiStack_13c[0]);
  }
  pppiVar34 = (int ***)unnamed_function_14745(&pppiStack_130);
  if ((int ***)0x7fffffee < pppiVar34) {
    unnamed_function_209();
    do {
      halt_trap();
    } while( true );
  }
  if (pppiVar34 < (int ***)0xb) {
    uStack_144 = (int ***)CONCAT13((char)pppiVar34,(undefined3)uStack_144);
    pppppiVar7 = &ppppiStack_14c;
  }
  else {
    pppppiVar7 = (int *****)export::_Znwm(((uint)pppiVar34 & 0x7ffffff0) + 0x10);
    uStack_144 = (int ***)(((uint)pppiVar34 & 0x7ffffff0) + 0x80000010);
    ppppiStack_14c = (int ****)pppppiVar7;
    ppiStack_148 = (int **)pppiVar34;
  }
  if (pppiVar34 != (int ***)0x0) {
    memory_copy(0,0,pppiVar34,&pppiStack_130,pppppiVar7);
  }
  *(undefined1 *)((int)pppppiVar7 + (int)pppiVar34) = 0;
  if (param2[0x18] == '\x01') {
    cVar4 = uStack_144._3_1_;
    pppiVar35 = (int ***)(int)uStack_144._3_1_;
    pppiVar34 = (int ***)ppiStack_148;
    if (-1 < (int)pppiVar35) {
      pppiVar34 = pppiVar35;
    }
    pppiVar39 = (int ***)(int)(char)param2[0x17];
    pppiVar40 = *(int ****)(param2 + 0x10);
    if (-1 < (int)pppiVar39) {
      pppiVar40 = pppiVar39;
    }
    if (pppiVar34 != pppiVar40) goto code_r0x8072c891;
    pppppiVar7 = (int *****)ppppiStack_14c;
    if (-1 < (int)pppiVar35) {
      pppppiVar7 = &ppppiStack_14c;
    }
    param2_01 = *(undefined1 **)(param2 + 0xc);
    if (-1 < (int)pppiVar39) {
      param2_01 = param2 + 0xc;
    }
    iVar43 = unnamed_function_14743(pppppiVar7,param2_01,pppiVar34);
    if (iVar43 != 0) goto code_r0x8072c891;
    bVar1 = false;
  }
  else {
code_r0x8072c891:
    pppppiVar7 = (int *****)(ppppiVar6 + 3);
    ppppiVar32 = (int ****)unnamed_function_169(pppppiVar7,&ppppiStack_14c);
    ppppiVar9 = ppppiVar32;
    if (ppppiVar32 == (int ****)0x0) {
      uStack_150 = 0;
      ppppiStack_154 = (int ****)import::g::ctex();
      ppppiVar31 = (int ****)0x0;
      pppiVar34 = (int ***)ppiStack_148;
      pppppiVar3 = (int *****)ppppiStack_14c;
      if (-1 < uStack_144._3_1_) {
        pppiVar34 = (int ***)(int)uStack_144._3_1_;
        pppppiVar3 = &ppppiStack_14c;
      }
      appppiStack_24[0] = (int ****)pppppiVar7;
      ppppiVar8 = (int ****)export::_ZNSt3__213__hash_memoryEPKvm(pppppiVar3,pppiVar34);
      ppppiVar6 = appppiStack_24[0];
      ppppiVar33 = (int ****)appppiStack_24[0][1];
      if (ppppiVar33 != (int ****)0x0) {
        ppppiVar31 = (int ****)((int)ppppiVar33 - 1U & (uint)ppppiVar8);
        uVar11 = popcnt(ppppiVar33);
        if ((1 < uVar11) && (ppppiVar31 = ppppiVar8, ppppiVar33 <= ppppiVar8)) {
          ppppiVar31 = (int ****)((uint)ppppiVar8 % (uint)ppppiVar33);
        }
        if (((int ***)(*appppiStack_24[0])[(int)ppppiVar31] != (int ***)0x0) &&
           (ppppiVar9 = (int ****)*(*appppiStack_24[0])[(int)ppppiVar31], ppppiVar9 != (int ****)0x0
           )) {
          do {
            ppppiVar36 = (int ****)ppppiVar9[1];
            if (ppppiVar8 == ppppiVar36) {
              pppiVar40 = (int ***)(int)*(char *)((int)ppppiVar9 + 0x13);
              pppiVar35 = ppppiVar9[3];
              if (-1 < (int)pppiVar40) {
                pppiVar35 = pppiVar40;
              }
              if (pppiVar35 == pppiVar34) {
                ppppiVar36 = (int ****)ppppiVar9[2];
                if (-1 < (int)pppiVar40) {
                  ppppiVar36 = ppppiVar9 + 2;
                }
                iVar43 = unnamed_function_14743(ppppiVar36,pppppiVar3,pppiVar34);
                if (iVar43 == 0) {
                  uStack_12c = 0;
                  goto code_r0x8072cbd9;
                }
              }
            }
            else {
              if (uVar11 < 2) {
                ppppiVar36 = (int ****)((uint)ppppiVar36 & (int)ppppiVar33 - 1U);
              }
              else if (ppppiVar33 <= ppppiVar36) {
                ppppiVar36 = (int ****)((uint)ppppiVar36 % (uint)ppppiVar33);
              }
              if (ppppiVar31 != ppppiVar36) break;
            }
            ppppiVar9 = (int ****)*ppppiVar9;
          } while (ppppiVar9 != (int ****)0x0);
        }
      }
      ppppiVar9 = (int ****)export::_Znwm(0x1c);
      ppppiVar9[1] = (int ***)ppppiVar8;
      *ppppiVar9 = (int ***)0x0;
      if ((int)uStack_144 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (ppppiVar9 + 2,ppppiStack_14c,ppiStack_148);
      }
      else {
        ppppiVar9[4] = uStack_144;
        *(ulonglong *)(ppppiVar9 + 2) = CONCAT44(ppiStack_148,ppppiStack_14c);
      }
      *(ulonglong *)(ppppiVar9 + 5) = CONCAT44(uStack_150,ppppiStack_154);
      if ((float)ppppiVar6[4] * (float)ppppiVar33 < (float)((int)ppppiVar6[3] + 1)) {
        ppppiVar31 = (int ****)
                     ((uint)(((uint)ppppiVar33 & (int)ppppiVar33 - 1U) != 0 ||
                            ppppiVar33 < (int ****)0x3) | (int)ppppiVar33 << 1);
        ppppiVar33 = (int ****)(int)CEIL((float)((int)ppppiVar6[3] + 1) / (float)ppppiVar6[4]);
        if (ppppiVar31 <= ppppiVar33) {
          ppppiVar31 = ppppiVar33;
        }
        if (ppppiVar31 == (int ****)0x1) {
          ppppiVar31 = (int ****)0x2;
        }
        else if (((uint)ppppiVar31 & (int)ppppiVar31 - 1U) != 0) {
          ppppiVar31 = (int ****)export::_ZNSt3__212__next_primeEm(ppppiVar31);
        }
        ppppiVar33 = (int ****)ppppiVar6[1];
        if (ppppiVar33 < ppppiVar31) {
code_r0x8072cb00:
          unnamed_function_207(ppppiVar6,ppppiVar31);
        }
        else if (ppppiVar31 < ppppiVar33) {
          ppppiVar36 = (int ****)(int)CEIL((float)ppppiVar6[3] / (float)ppppiVar6[4]);
          if ((ppppiVar33 < (int ****)0x3) || (uVar11 = popcnt(ppppiVar33), 1 < uVar11)) {
            ppppiVar36 = (int ****)export::_ZNSt3__212__next_primeEm(ppppiVar36);
          }
          else {
            iVar43 = clz((int)ppppiVar36 + -1);
            if ((int ****)0x1 < ppppiVar36) {
              ppppiVar36 = (int ****)(1 << (0x20U - iVar43 & 0x1f));
            }
          }
          if (ppppiVar31 <= ppppiVar36) {
            ppppiVar31 = ppppiVar36;
          }
          if (ppppiVar31 < ppppiVar33) goto code_r0x8072cb00;
        }
        ppppiVar33 = (int ****)ppppiVar6[1];
        if (((uint)ppppiVar33 & (int)ppppiVar33 - 1U) == 0) {
          ppppiVar31 = (int ****)((int)ppppiVar33 - 1U & (uint)ppppiVar8);
        }
        else {
          ppppiVar31 = ppppiVar8;
          if (ppppiVar33 <= ppppiVar8) {
            ppppiVar31 = (int ****)((uint)ppppiVar8 % (uint)ppppiVar33);
          }
        }
      }
      ppppiVar8 = (int ****)*ppppiVar6;
      ppppiVar31 = ppppiVar8 + (int)ppppiVar31;
      pppiVar34 = *ppppiVar31;
      if (pppiVar34 == (int ***)0x0) {
        *ppppiVar9 = ppppiVar6[2];
        ppppiVar6[2] = (int ***)ppppiVar9;
        *ppppiVar31 = (int ***)(ppppiVar6 + 2);
        if (*ppppiVar9 != (int ***)0x0) {
          ppppiVar31 = (int ****)(*ppppiVar9)[1];
          if (((uint)ppppiVar33 & (int)ppppiVar33 - 1U) == 0) {
            ppppiVar31 = (int ****)((int)ppppiVar33 - 1U & (uint)ppppiVar31);
          }
          else if (ppppiVar33 <= ppppiVar31) {
            ppppiVar31 = (int ****)((uint)ppppiVar31 % (uint)ppppiVar33);
          }
          ppppiVar8[(int)ppppiVar31] = (int ***)ppppiVar9;
        }
      }
      else {
        *ppppiVar9 = (int ***)*pppiVar34;
        *pppiVar34 = (int **)ppppiVar9;
      }
      ppppiVar6[3] = (int ***)((int)ppppiVar6[3] + 1);
      uStack_12c = 1;
code_r0x8072cbd9:
      *(int *)(*param1 + 0x20) = *(int *)(*param1 + 0x20) + 1;
      pppiStack_130 = (int ***)ppppiVar9;
    }
    ppppiVar9[6] = (int ***)((int)ppppiVar9[6] + 1);
    if (((param2[0x18] == '\x01') &&
        (iVar43 = unnamed_function_169(pppppiVar7,param2 + 0xc), iVar43 != 0)) &&
       (iVar25 = *(int *)(iVar43 + 0x18) + -1, *(int *)(iVar43 + 0x18) = iVar25, iVar25 == 0)) {
      unnamed_function_6961(param1,param2);
    }
    param1_00 = (undefined8 *)(param2 + 0xc);
    pppiVar34 = (int ***)(int)uStack_144._3_1_;
    if ((char)param2[0x17] < '\0') {
      pppiVar35 = (int ***)ppiStack_148;
      pppppiVar3 = (int *****)ppppiStack_14c;
      if (-1 < (int)pppiVar34) {
        pppiVar35 = pppiVar34;
        pppppiVar3 = &ppppiStack_14c;
      }
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                (param1_00,pppppiVar3,pppiVar35);
    }
    else if ((int)pppiVar34 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                (param1_00,ppppiStack_14c,ppiStack_148);
    }
    else {
      *(int ****)(param2 + 0x14) = uStack_144;
      *param1_00 = CONCAT44(ppiStack_148,ppppiStack_14c);
    }
    param2[0x18] = 1;
    appppiStack_24[0] = (int ****)&ppppiStack_14c;
    ppppiStack_154 = (int ****)pppppiVar7;
    unnamed_function_176(&pppiStack_130,&ppppiStack_154,appppiStack_24[0],appppiStack_24);
    param2[8] = 1;
    *(int ***)(param2 + 4) = pppiStack_130[5];
    bVar1 = ppppiVar32 == (int ****)0x0;
    cVar4 = uStack_144._3_1_;
  }
  if (cVar4 < '\0') {
    unnamed_function_14769(ppppiStack_14c);
  }
  puVar18 = (uint *)param3[0x55];
  param1_01 = param1 + 0x16;
  uVar41 = 0x8c1a;
  if ((char)uVar19 != '\x05') {
    uVar41 = 0xde1;
  }
  param2_00 = 0x806f;
  if ((char)uVar19 != '\x04') {
    param2_00 = uVar41;
  }
  iVar43 = param4 + 0x84c0;
  unnamed_function_6938(param1_01,param2_00,*(undefined4 *)(param2 + 4),iVar43);
  if (puVar18 == (uint *)0x0) {
    puVar18 = param3;
  }
  bVar2 = true;
  uVar19 = param1[0x13a];
  if ((uVar19 != 0) && (param1[0x13c] != 0)) {
    uVar12 = *puVar18;
    uVar11 = uVar12 & uVar19 - 1;
    uVar13 = popcnt(uVar19);
    if ((1 < uVar13) && (uVar11 = uVar12, uVar19 <= uVar12)) {
      uVar11 = uVar12 % uVar19;
    }
    piVar20 = *(int **)(param1[0x139] + uVar11 * 4);
    bVar2 = true;
    if ((piVar20 != (int *)0x0) && (piVar20 = (int *)*piVar20, piVar20 != (int *)0x0)) {
      do {
        uVar14 = piVar20[1];
        if (uVar12 == uVar14) {
          if (piVar20[2] == uVar12) {
            bVar2 = bVar1;
            if ((bool)((bVar1 ^ 1U) & *(ulonglong *)(piVar20 + 4) == (ulonglong)puVar18[0x57]))
            goto code_r0x8072d855;
            goto code_r0x8072ce5c;
          }
        }
        else {
          if (uVar13 < 2) {
            uVar14 = uVar14 & uVar19 - 1;
          }
          else if (uVar19 <= uVar14) {
            uVar14 = uVar14 % uVar19;
          }
          if (uVar14 != uVar11) {
            bVar2 = true;
            goto code_r0x8072ce5c;
          }
        }
        piVar20 = (int *)*piVar20;
      } while (piVar20 != (int *)0x0);
      bVar2 = true;
    }
  }
code_r0x8072ce5c:
  iVar25 = param1[0x6c] + 0x84bf;
  if (iVar43 != -1) {
    iVar25 = iVar43;
  }
  if (iVar25 != param1[0x6d]) {
    import::g::atex(iVar25);
    param1[0x6d] = iVar25;
  }
  unnamed_function_6940(param1_01,0x9240,(uint)*(byte *)((int)param3 + 0x61));
  unnamed_function_6940(param1_01,0x9241,(uint)*(byte *)((int)param3 + 0x62));
  unnamed_function_6940(param1_01,0x9243,0);
  unnamed_function_6940(param1_01,0xcf5,param3[0x19]);
  iVar43 = unnamed_function_6952(param1,param3[0x14]);
  uVar41 = unnamed_function_6952(param1,param3[0x15]);
  uVar10 = unnamed_function_6953(param1,param3[0x16],iVar43,uVar41);
  unnamed_function_6958(param1,param2_00,param3);
  puVar24 = param3 + 0xb;
  uVar19 = param3[0xc];
  if (uVar19 == 0) {
    puVar42 = (uint *)param3[0x55];
    puVar21 = puVar18 + 0xb;
    if (puVar42 == (uint *)0x0) {
      puVar21 = puVar24;
    }
    puVar24 = puVar21;
    uVar11 = puVar18[9];
    uVar12 = puVar18[8];
    bVar5 = *(byte *)((int)puVar18 + 0x165);
    if ((char)param3[0x18] != '\0') goto code_r0x8072cf9f;
    uVar19 = 1;
    if (puVar42 != (uint *)0x0) {
      puVar21 = puVar42;
      if (puVar42 == (uint *)0x0) {
        puVar21 = param3;
      }
      if (puVar21[0xc] != 0) {
        uVar19 = puVar42[0xc];
      }
    }
  }
  else {
    uVar11 = puVar18[9];
    uVar12 = puVar18[8];
    bVar5 = *(byte *)((int)puVar18 + 0x165);
    if ((char)param3[0x18] == '\x01') {
code_r0x8072cf9f:
      uVar19 = uVar12;
      if ((int)uVar12 <= (int)uVar11) {
        uVar19 = uVar11;
      }
      dVar26 = (double)(int)uVar19;
      if ((longlong)dVar26 + 0xc0115b5100000000U < 0x210aa00000000) {
        dVar26 = dVar26 + -1.0;
        dVar28 = dRam001d9860 * (double)((ulonglong)dVar26 & 0xffffffff00000000);
        dVar37 = dVar26 * dVar26;
        dVar38 = dVar37 * (dVar26 * dRam001d98a8 + dRam001d98a0);
        dVar29 = dVar28 + dVar38;
        dVar29 = dVar29 + dVar37 * dVar37 *
                          (dVar37 * dVar37 *
                           (dVar37 * (dVar26 * dRam001d98e8 + dRam001d98e0) +
                           dVar26 * dRam001d98d8 + dRam001d98d0) +
                          dVar37 * (dVar26 * dRam001d98c8 + dRam001d98c0) +
                          dVar26 * dRam001d98b8 + dRam001d98b0) +
                          (dVar26 - (double)((ulonglong)dVar26 & 0xffffffff00000000)) * dRam001d9860
                          + dVar26 * dRam001d9868 + dVar38 + (dVar28 - dVar29);
      }
      else {
        uVar19 = (uint)(ushort)((ulonglong)dVar26 >> 0x30);
        if (uVar19 - 0x7ff0 < 0xffff8020) {
          if (dVar26 == 0.0) {
            dVar29 = -INFINITY;
          }
          else if (dVar26 == INFINITY) {
            dVar29 = INFINITY;
          }
          else {
            if ((uVar19 & 0x7ff0) != 0x7ff0 && -1 < (longlong)dVar26) {
              dVar26 = (double)((longlong)(dVar26 * 4503599627370496.0) + -0x340000000000000);
              goto code_r0x8072d10e;
            }
            dVar29 = (dVar26 - dVar26) / (dVar26 - dVar26);
          }
        }
        else {
code_r0x8072d10e:
          uVar27 = (longlong)dVar26 + 0xc01a000000000000;
          iVar25 = ((uint)(uVar27 >> 0x2e) & 0x3f) * 0x10;
          dVar28 = *(double *)(iVar25 + 0x1d98f8) + (double)((longlong)uVar27 >> 0x34);
          dVar26 = *(double *)(iVar25 + 0x1d98f0) *
                   (((double)((longlong)dVar26 - (uVar27 & 0xfff0000000000000)) -
                    *(double *)(iVar25 + 0x1d9cf0)) - *(double *)(iVar25 + 0x1d9cf8));
          uVar19 = (uint)((ulonglong)dVar26 >> 0x20);
          dVar37 = dRam001d9860 * (double)((ulonglong)uVar19 << 0x20);
          dVar29 = dVar28 + dVar37;
          dVar38 = dVar26 * dVar26;
          dVar29 = dVar29 + dVar38 * (dVar38 * dVar38 * (dVar26 * dRam001d9898 + dRam001d9890) +
                                     dVar38 * (dVar26 * dRam001d9888 + dRam001d9880) +
                                     dVar26 * dRam001d9878 + dRam001d9870) +
                            (dVar26 - (double)((ulonglong)uVar19 << 0x20)) * dRam001d9860 +
                            dRam001d9868 * dVar26 + dVar37 + (dVar28 - dVar29);
        }
      }
      uVar19 = (int)FLOOR(dVar29) + 1;
    }
  }
  puVar21 = puVar18 + 8;
  cVar4 = (char)param3[4];
  if (cVar4 != '\0') {
    if (cVar4 == '\x01') {
      if ((bVar2) && (puVar24[1] != 0)) {
        import::g::tst2(0xde1,uVar19,uVar10,*(undefined4 *)(*puVar24 + 0xc),
                        *(undefined4 *)(*puVar24 + 0x10));
      }
      if (puVar24[1] != 0) {
        iVar25 = 0;
        uVar19 = 0;
        do {
          puVar22 = (undefined4 *)(*puVar24 + iVar25);
          if (param3[0x14] == 0x3ff) {
            if ((bVar5 & 1) != 0) {
              import::g::tsi2(0xde1,uVar19,0,0,puVar22[3],puVar22[4],iVar43,uVar41,*puVar22,
                              puVar22[1]);
            }
          }
          else if (iVar43 == 0) {
            unnamed_function_7048(2,0x16c5db,0);
          }
          else if ((bVar5 & 1) != 0) {
            import::g::ctsi2(0xde1,uVar19,0,0,puVar22[3],puVar22[4],iVar43,*puVar22,puVar22[1]);
          }
          iVar25 = iVar25 + 0x14;
          uVar30 = uVar30 + (uint)puVar22[1];
          uVar19 = uVar19 + 1;
        } while (uVar19 < puVar24[1]);
      }
      goto code_r0x8072d6f4;
    }
    if (cVar4 != '\x02') {
      if (cVar4 == '\x03') {
        uVar19 = param3[0x15];
        if (param3[0x14] == 0x403) {
          uVar41 = 0x8cad;
          if (uVar19 != 0x3f7) {
            uVar41 = 0x88f0;
          }
        }
        else {
          uVar10 = 0x81a5;
          if (uVar19 != 0x3f4) {
            uVar10 = 0x81a6;
          }
          uVar41 = 0x8cac;
          if (uVar19 != 0x3f7) {
            uVar41 = uVar10;
          }
        }
        if (bVar2) {
          import::g::tst2(0xde1,1,uVar41,uVar12,uVar11);
        }
        goto code_r0x8072d6f4;
      }
      if ((cVar4 == '\x04') || (cVar4 == '\x05')) {
        if (bVar2) {
          import::g::tst3(param2_00,uVar19,uVar10,uVar12,uVar11,puVar18[10]);
        }
        if ((bVar5 & 1) != 0) {
          import::g::tsi3(param2_00,0,0,0,0,puVar18[8],puVar18[9],puVar18[10],iVar43,uVar41,
                          puVar18[5],puVar18[6]);
        }
        uVar30 = (ulonglong)puVar18[6];
        goto code_r0x8072d6f4;
      }
    }
    if (bVar2) {
      import::g::tst2(0xde1,uVar19,uVar10,uVar12,uVar11);
    }
    if ((bVar5 & 1) != 0) {
      import::g::tsimg(0xde1,0,0,0,iVar43,uVar41,puVar18[0xe]);
    }
    uVar30 = (longlong)(int)*puVar21 * (longlong)(int)puVar18[9] * 4;
    goto code_r0x8072d6f4;
  }
  uVar13 = puVar24[1];
  if (uVar13 == 0) {
    if (bVar2) {
      import::g::tst2(0xde1,uVar19,uVar10,uVar12,uVar11);
    }
    if ((bVar5 & 1) != 0) {
      uVar19 = param3[0x5b];
      if (uVar19 == 0) {
        import::g::tsi2(0xde1,0,0,0,puVar18[8],puVar18[9],iVar43,uVar41,puVar18[5],puVar18[6]);
        uVar30 = (ulonglong)puVar18[6];
        goto code_r0x8072d6f4;
      }
      iVar25 = clz(uVar19);
      unnamed_function_6959(param3[0x5a],param3[0x5a] + uVar19 * 8,iVar25 << 1 ^ 0x3e,1);
      uVar19 = param3[0x5b];
      if (uVar19 < 2) {
        iVar25 = 1;
      }
      else {
        iVar25 = 0;
        iVar44 = 0xc;
        uVar11 = 1;
        do {
          uVar13 = param3[0x5a];
          puVar24 = (uint *)(uVar13 + iVar25 * 8);
          uVar14 = *puVar24;
          uVar17 = *puVar21;
          puVar42 = (uint *)((int *)(iVar44 + uVar13) + -1);
          uVar15 = *puVar42;
          uVar16 = (uVar15 >> 2) / uVar17;
          uVar12 = puVar24[1];
          if (((uVar14 + uVar12 + 1 < uVar15) || (uVar16 != (uVar14 >> 2) / uVar17)) ||
             (iVar23 = *(int *)(iVar44 + uVar13) + uVar15, (iVar23 - 1U >> 2) / uVar17 != uVar16)) {
            iVar25 = iVar25 + 1;
            *(undefined8 *)(uVar13 + iVar25 * 8) = *(undefined8 *)puVar42;
            uVar19 = param3[0x5b];
          }
          else {
            uVar14 = iVar23 - uVar14;
            if (uVar12 <= uVar14) {
              uVar12 = uVar14;
            }
            puVar24[1] = uVar12;
          }
          iVar44 = iVar44 + 8;
          uVar11 = uVar11 + 1;
        } while (uVar11 < uVar19);
        iVar25 = iVar25 + 1;
      }
      unnamed_function_6740(param3 + 0x5a,iVar25);
      uVar10 = unnamed_function_6941(param1_01,0xcf2);
      param3_00 = unnamed_function_6941(param1_01,0xcf4);
      param3_01 = unnamed_function_6941(param1_01,0xcf3);
      unnamed_function_6940(param1_01,0xcf2,*puVar21);
      if (param3[0x5b] != 0) {
        puVar24 = (uint *)param3[0x5a];
        puVar21 = puVar24 + param3[0x5b] * 2;
        do {
          uVar19 = puVar24[1];
          iVar44 = (int)(*puVar24 >> 2) / (int)puVar18[8];
          iVar25 = (*puVar24 >> 2) - iVar44 * puVar18[8];
          unnamed_function_6940(param1_01,0xcf4,iVar25);
          unnamed_function_6940(param1_01,0xcf3,iVar44);
          import::g::tsi2(0xde1,0,iVar25,iVar44,(int)CEIL((double)uVar19 * 0.25),1,iVar43,uVar41,
                          puVar18[5],puVar18[6]);
          puVar24 = puVar24 + 2;
        } while (puVar24 != puVar21);
      }
      param3[0x5b] = 0;
      unnamed_function_6940(param1_01,0xcf2,uVar10);
      unnamed_function_6940(param1_01,0xcf4,param3_00);
      unnamed_function_6940(param1_01,0xcf3,param3_01);
    }
    uVar30 = (ulonglong)puVar18[6];
    goto code_r0x8072d6f4;
  }
  if (bVar2) {
    import::g::tst2(0xde1,uVar19,uVar10,*(undefined4 *)(*puVar24 + 0xc),
                    *(undefined4 *)(*puVar24 + 0x10));
    uVar13 = puVar24[1];
    if (uVar13 != 0) goto code_r0x8072d2a4;
  }
  else {
code_r0x8072d2a4:
    iVar25 = 0;
    uVar19 = 0;
    do {
      puVar22 = (undefined4 *)(*puVar24 + iVar25);
      if ((bVar5 & 1) != 0) {
        import::g::tsi2(0xde1,uVar19,0,0,puVar22[3],puVar22[4],iVar43,uVar41,*puVar22,puVar22[1]);
        uVar13 = puVar24[1];
      }
      iVar25 = iVar25 + 0x14;
      uVar30 = uVar30 + (uint)puVar22[1];
      uVar19 = uVar19 + 1;
    } while (uVar19 < uVar13);
  }
  *(char *)(param3 + 0x18) = '\0';
code_r0x8072d6f4:
  if ((char)param3[0x18] == '\x01') {
    import::g::gmip(param2_00);
  }
  if (cRam001e4978 == '\x01') {
    dRam001e4c18 = dRam001e4c18 + 1.0;
    dRam001e4c20 = (double)uVar30 + dRam001e4c20;
  }
  *(ulonglong *)(param3 + 0x40) = uVar30;
  uVar19 = puVar18[0x57];
  puStack_10 = puVar18;
  piStack_4 = param1 + 0x139;
  unnamed_function_6960(aiStack_c,&piStack_4,puVar18,&puStack_10);
  *(ulonglong *)(aiStack_c[0] + 0x10) = (ulonglong)uVar19;
  if (*(char *)(param3[0x54] + 8) == '\0') {
    (**(code **)((ulonglong)param3[0x53] * 4))(param3 + 0x51,param3);
  }
  if ((((char)puVar18[0x1a] == '\0') && ((char)puVar18[0x5d] == '\0')) &&
     ((char)param3[4] != '\x02')) {
    uVar19 = puVar18[5];
    puVar18[5] = 0;
    puVar18[6] = 0;
    puVar18[7] = 0;
    if (uVar19 != 0) {
      unnamed_function_14769(uVar19);
    }
    uVar19 = puVar18[0xc];
    uVar11 = puVar18[0xb];
    puVar18[0xb] = 0;
    puVar18[0xc] = 0;
    puVar18[0xd] = 0;
    if (uVar11 != 0) {
      if (uVar19 != 0) {
        iVar43 = uVar19 * 0x14;
        do {
          iVar25 = *(int *)(uVar11 + iVar43 + -0x14);
          if (iVar25 != 0) {
            *(undefined4 *)(uVar11 + iVar43 + -0x10) = 0;
            unnamed_function_14769(iVar25);
          }
          iVar43 = iVar43 + -0x14;
        } while (iVar43 != 0);
      }
      unnamed_function_14769(uVar11);
    }
  }
code_r0x8072d855:
  *(ulonglong *)(param2 + 0x20) = (ulonglong)param3[0x3f];
  return;
}



/* F6958   WASM index 6958  Address 0x8072d86a */

void unnamed_function_6958(int param1,int param2,int param3)

{
  int iVar1;
  int param1_00;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iStack_10;
  int aiStack_c [2];
  int iStack_4;
  
  uVar4 = 0x8370;
  if (*(int *)(param3 + 0x3c) != 0x3ea) {
    uVar4 = 0x812f;
  }
  uVar2 = 0x2901;
  if (*(int *)(param3 + 0x3c) != 1000) {
    uVar2 = uVar4;
  }
  import::g::tpi(param2,0x2802,uVar2);
  uVar4 = 0x8370;
  if (*(int *)(param3 + 0x40) != 0x3ea) {
    uVar4 = 0x812f;
  }
  uVar2 = 0x2901;
  if (*(int *)(param3 + 0x40) != 1000) {
    uVar2 = uVar4;
  }
  import::g::tpi(param2,0x2803,uVar2);
  if (param2 == 0x8c1a || param2 == 0x806f) {
    uVar4 = 0x8370;
    if (*(int *)(param3 + 0x44) != 0x3ea) {
      uVar4 = 0x812f;
    }
    uVar2 = 0x2901;
    if (*(int *)(param3 + 0x44) != 1000) {
      uVar2 = uVar4;
    }
    import::g::tpi(param2,0x8072,uVar2);
  }
  uVar3 = *(int *)(param3 + 0x48) - 0x3eb;
  if (uVar3 < 5) {
    uVar3 = (uint)*(ushort *)(uVar3 * 2 + 0x1c0b20);
  }
  else {
    uVar3 = 0x2703;
  }
  import::g::tpi(param2,0x2800,uVar3);
  uVar3 = *(int *)(param3 + 0x4c) - 0x3eb;
  if (uVar3 < 5) {
    uVar3 = (uint)*(ushort *)(uVar3 * 2 + 0x1c0b20);
  }
  else {
    uVar3 = 0x2703;
  }
  import::g::tpi(param2,0x2801,uVar3);
  if (*(int *)(param3 + 0xf8) != 0) {
    import::g::tpi(param2,0x884c,0x884e);
    import::g::tpi(param2,0x884d,*(undefined4 *)(param3 + 0xf8));
  }
  param1_00 = param1 + 8;
  iVar1 = unnamed_function_6924(param1_00,0x147ddf);
  if ((((iVar1 != 0) && (*(int *)(param3 + 0x48) != 0x3eb)) &&
      ((iVar1 = *(int *)(param3 + 0x4c), iVar1 == 0x3ed ||
       (((iVar1 != 0x3ee && (iVar1 != 0x3ef)) && (iVar1 == 0x3f0)))))) &&
     ((*(int *)(param3 + 0x54) != 0x3f7 ||
      (iVar1 = unnamed_function_6924(param1_00,0x1381cf), iVar1 != 0)))) {
    iStack_4 = param1 + 0x4d0;
    iStack_10 = param3;
    unnamed_function_6956(aiStack_c,&iStack_4,param3,&iStack_10);
    if ((1 < *(int *)(param3 + 0x5c)) || (*(double *)(aiStack_c[0] + 0x38) != 0.0)) {
      iVar1 = unnamed_function_6925(param1 + 0x1c,param1_00);
      if (*(int *)(param3 + 0x5c) <= iVar1) {
        iVar1 = *(int *)(param3 + 0x5c);
      }
      import::g::tpf(param2,0x84fe,(float)iVar1);
      *(double *)(aiStack_c[0] + 0x38) = (double)*(int *)(param3 + 0x5c);
    }
  }
  return;
}



/* F6959   WASM index 6959  Address 0x8072da49 */

void unnamed_function_6959(uint *param1,uint *param2,int param3,uint param4)

{
  bool bVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  int iVar6;
  int iVar7;
  uint *puVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint *puVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  uint *puVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  int iVar22;
  
code_r0x8072da54:
  puVar3 = param2 + -2;
  puVar18 = param2 + -6;
  puVar8 = param2 + -4;
  puVar2 = param1;
code_r0x8072da6b:
  do {
    do {
      param1 = puVar2;
      uVar9 = (int)param2 - (int)param1 >> 3;
      if (uVar9 == 0) {
        return;
      }
      if (uVar9 == 1) {
        return;
      }
      if (uVar9 == 2) {
        if (*param1 <= param2[-2]) {
          return;
        }
        uVar16 = *(undefined8 *)param1;
code_r0x8072e5e6:
        *(undefined8 *)param1 = *(undefined8 *)(param2 + -2);
        *(undefined8 *)(param2 + -2) = uVar16;
        return;
      }
      if (uVar9 == 3) {
        puVar2 = param2 + -2;
        uVar9 = param1[2];
        if (uVar9 < *param1) {
          uVar16 = *(undefined8 *)param1;
          if (uVar9 <= *puVar2) {
            uVar17 = *(undefined8 *)(param1 + 2);
            *(undefined8 *)(param1 + 2) = uVar16;
            *(undefined8 *)param1 = uVar17;
            if ((uint)uVar16 <= *puVar2) {
              return;
            }
            *(undefined8 *)(param1 + 2) = *(undefined8 *)puVar2;
            *(undefined8 *)puVar2 = uVar16;
            return;
          }
          goto code_r0x8072e5e6;
        }
        if (uVar9 <= *puVar2) {
          return;
        }
        uVar16 = *(undefined8 *)(param1 + 2);
        *(undefined8 *)(param1 + 2) = *(undefined8 *)puVar2;
        *(undefined8 *)puVar2 = uVar16;
        if (*param1 <= param1[2]) {
          return;
        }
        uVar16 = *(undefined8 *)(param1 + 2);
code_r0x8072e5f9:
        *(undefined8 *)(param1 + 2) = *(undefined8 *)param1;
        *(undefined8 *)param1 = uVar16;
        return;
      }
      if (uVar9 == 4) {
        puVar2 = param2 + -2;
        uVar9 = param1[4];
        uVar10 = param1[2];
        if (uVar10 < *param1) {
          uVar16 = *(undefined8 *)param1;
          uVar11 = (uint)uVar16;
          if (uVar9 < uVar10) {
            uVar17 = *(undefined8 *)(param1 + 4);
            *(undefined8 *)(param1 + 4) = uVar16;
            *(undefined8 *)param1 = uVar17;
            uVar9 = uVar11;
          }
          else {
            uVar17 = *(undefined8 *)(param1 + 2);
            *(undefined8 *)(param1 + 2) = uVar16;
            *(undefined8 *)param1 = uVar17;
            if (uVar9 < uVar11) {
              uVar17 = *(undefined8 *)(param1 + 4);
              *(undefined8 *)(param1 + 4) = uVar16;
              *(undefined8 *)(param1 + 2) = uVar17;
              uVar9 = uVar11;
            }
          }
        }
        else if (uVar9 < uVar10) {
          uVar16 = *(undefined8 *)(param1 + 4);
          uVar17 = *(undefined8 *)(param1 + 2);
          *(undefined8 *)(param1 + 4) = uVar17;
          *(undefined8 *)(param1 + 2) = uVar16;
          uVar9 = (uint)uVar17;
          if ((uint)uVar16 < *param1) {
            *(undefined8 *)(param1 + 2) = *(undefined8 *)param1;
            *(undefined8 *)param1 = uVar16;
          }
        }
        if (uVar9 <= *puVar2) {
          return;
        }
        uVar16 = *(undefined8 *)(param1 + 4);
        *(undefined8 *)(param1 + 4) = *(undefined8 *)puVar2;
        *(undefined8 *)puVar2 = uVar16;
        if (param1[2] <= param1[4]) {
          return;
        }
        uVar16 = *(undefined8 *)(param1 + 4);
        *(undefined8 *)(param1 + 4) = *(undefined8 *)(param1 + 2);
        *(undefined8 *)(param1 + 2) = uVar16;
        if (*param1 <= (uint)uVar16) {
          return;
        }
        goto code_r0x8072e5f9;
      }
      if (uVar9 == 5) {
        unnamed_function_6747(param1,param1 + 2,param1 + 4,param1 + 6,param2 + -2);
        return;
      }
      if ((int)uVar9 < 0x18) {
        puVar2 = param1 + 2;
        if ((param4 & 1) == 0) {
          if (param2 == param1 || puVar2 == param2) {
            return;
          }
          puVar3 = param1 + -2;
          do {
            if (param1[2] < *param1) {
              uVar16 = *(undefined8 *)puVar2;
              puVar18 = puVar3;
              do {
                puVar8 = puVar18;
                *(undefined8 *)(puVar8 + 4) = *(undefined8 *)(puVar8 + 2);
                puVar18 = puVar8 + -2;
              } while ((uint)uVar16 < *puVar8);
              *(undefined8 *)(puVar8 + 2) = uVar16;
            }
            puVar3 = puVar3 + 2;
            puVar18 = puVar2 + 2;
            param1 = puVar2;
            puVar2 = puVar18;
          } while (puVar18 != param2);
          return;
        }
        if (param2 == param1 || puVar2 == param2) {
          return;
        }
        iVar6 = 0;
        puVar3 = param1;
        goto code_r0x8072dc91;
      }
      if (param3 == 0) {
        if (param2 == param1) {
          return;
        }
        uVar11 = uVar9 - 2 >> 1;
        uVar10 = uVar11;
        goto code_r0x8072dda5;
      }
      puVar2 = param1 + (uVar9 & 0x3ffffffe);
      uVar10 = *puVar3;
      if (uVar9 < 0x81) {
        uVar9 = *param1;
        if (uVar9 < *puVar2) {
          uVar16 = *(undefined8 *)puVar2;
          if (uVar10 < uVar9) {
            *(undefined8 *)puVar2 = *(undefined8 *)puVar3;
          }
          else {
            *(undefined8 *)puVar2 = *(undefined8 *)param1;
            *(undefined8 *)param1 = uVar16;
            if ((uint)uVar16 <= *puVar3) goto code_r0x8072e390;
            *(undefined8 *)param1 = *(undefined8 *)puVar3;
          }
          *(undefined8 *)puVar3 = uVar16;
        }
        else if (uVar10 < uVar9) {
          uVar16 = *(undefined8 *)param1;
          *(undefined8 *)param1 = *(undefined8 *)puVar3;
          *(undefined8 *)puVar3 = uVar16;
          if (*param1 < *puVar2) {
            uVar16 = *(undefined8 *)puVar2;
            *(undefined8 *)puVar2 = *(undefined8 *)param1;
            *(undefined8 *)param1 = uVar16;
          }
        }
      }
      else {
        uVar9 = *puVar2;
        if (uVar9 < *param1) {
          uVar16 = *(undefined8 *)param1;
          if (uVar10 < uVar9) {
            *(undefined8 *)param1 = *(undefined8 *)puVar3;
          }
          else {
            *(undefined8 *)param1 = *(undefined8 *)puVar2;
            *(undefined8 *)puVar2 = uVar16;
            if ((uint)uVar16 <= *puVar3) goto code_r0x8072e0ba;
            *(undefined8 *)puVar2 = *(undefined8 *)puVar3;
          }
          *(undefined8 *)puVar3 = uVar16;
        }
        else if (uVar10 < uVar9) {
          uVar16 = *(undefined8 *)puVar2;
          *(undefined8 *)puVar2 = *(undefined8 *)puVar3;
          *(undefined8 *)puVar3 = uVar16;
          if (*puVar2 < *param1) {
            uVar16 = *(undefined8 *)param1;
            *(undefined8 *)param1 = *(undefined8 *)puVar2;
            *(undefined8 *)puVar2 = uVar16;
          }
        }
code_r0x8072e0ba:
        puVar4 = puVar2 + -2;
        uVar9 = *puVar4;
        if (uVar9 < param1[2]) {
          uVar16 = *(undefined8 *)(param1 + 2);
          if (*puVar8 < uVar9) {
            *(undefined8 *)(param1 + 2) = *(undefined8 *)puVar8;
          }
          else {
            *(undefined8 *)(param1 + 2) = *(undefined8 *)puVar4;
            *(undefined8 *)puVar4 = uVar16;
            if ((uint)uVar16 <= *puVar8) goto code_r0x8072e16a;
            *(undefined8 *)puVar4 = *(undefined8 *)puVar8;
          }
          *(undefined8 *)puVar8 = uVar16;
        }
        else if (*puVar8 < uVar9) {
          uVar16 = *(undefined8 *)puVar4;
          *(undefined8 *)puVar4 = *(undefined8 *)puVar8;
          *(undefined8 *)puVar8 = uVar16;
          if (*puVar4 < param1[2]) {
            uVar16 = *(undefined8 *)(param1 + 2);
            *(undefined8 *)(param1 + 2) = *(undefined8 *)puVar4;
            *(undefined8 *)puVar4 = uVar16;
          }
        }
code_r0x8072e16a:
        uVar9 = puVar2[2];
        if (uVar9 < param1[4]) {
          uVar16 = *(undefined8 *)(param1 + 4);
          if (*puVar18 < uVar9) {
            *(undefined8 *)(param1 + 4) = *(undefined8 *)puVar18;
          }
          else {
            *(undefined8 *)(param1 + 4) = *(undefined8 *)(puVar2 + 2);
            *(undefined8 *)(puVar2 + 2) = uVar16;
            if ((uint)uVar16 <= *puVar18) goto code_r0x8072e215;
            *(undefined8 *)(puVar2 + 2) = *(undefined8 *)puVar18;
          }
          *(undefined8 *)puVar18 = uVar16;
        }
        else if (*puVar18 < uVar9) {
          uVar16 = *(undefined8 *)(puVar2 + 2);
          *(undefined8 *)(puVar2 + 2) = *(undefined8 *)puVar18;
          *(undefined8 *)puVar18 = uVar16;
          if (puVar2[2] < param1[4]) {
            uVar16 = *(undefined8 *)(param1 + 4);
            *(undefined8 *)(param1 + 4) = *(undefined8 *)(puVar2 + 2);
            *(undefined8 *)(puVar2 + 2) = uVar16;
          }
        }
code_r0x8072e215:
        uVar9 = puVar2[2];
        uVar10 = *puVar2;
        if (uVar10 < *puVar4) {
          uVar16 = *(undefined8 *)puVar4;
          if (uVar9 < uVar10) {
            *(undefined8 *)puVar4 = *(undefined8 *)(puVar2 + 2);
            *(undefined8 *)(puVar2 + 2) = uVar16;
            uVar16 = *(undefined8 *)puVar2;
          }
          else {
            *(undefined8 *)puVar4 = *(undefined8 *)puVar2;
            *(undefined8 *)puVar2 = uVar16;
            if (uVar9 < (uint)uVar16) {
              uVar17 = *(undefined8 *)(puVar2 + 2);
              *(undefined8 *)(puVar2 + 2) = uVar16;
              *(undefined8 *)puVar2 = uVar17;
              uVar16 = uVar17;
            }
          }
        }
        else {
          uVar16 = *(undefined8 *)puVar2;
          if (uVar9 < uVar10) {
            uVar17 = *(undefined8 *)(puVar2 + 2);
            *(undefined8 *)(puVar2 + 2) = uVar16;
            *(undefined8 *)puVar2 = uVar17;
            uVar16 = uVar17;
            if ((uint)uVar17 < *puVar4) {
              uVar16 = *(undefined8 *)puVar4;
              *(undefined8 *)puVar2 = uVar16;
              *(undefined8 *)puVar4 = uVar17;
            }
          }
        }
        uVar17 = *(undefined8 *)param1;
        *(undefined8 *)param1 = uVar16;
        *(undefined8 *)puVar2 = uVar17;
      }
code_r0x8072e390:
      param3 = param3 + -1;
      if ((param4 & 1) == 0) {
        uVar16 = *(undefined8 *)param1;
        if (*param1 <= param1[-2]) {
          uVar9 = (uint)uVar16;
          puVar2 = param1;
          if (uVar9 < *puVar3) goto code_r0x8072e3f8;
          goto code_r0x8072e3d4;
        }
      }
      else {
        uVar16 = *(undefined8 *)param1;
      }
      uVar9 = (uint)uVar16;
      iVar6 = 0;
      do {
        iVar22 = iVar6 + 8;
        iVar7 = iVar6 + 8;
        iVar6 = iVar22;
      } while (*(uint *)((int)param1 + iVar7) < uVar9);
      puVar15 = (uint *)((int)param1 + iVar22);
      puVar4 = param2;
      if (iVar22 == 8) {
        do {
          if (puVar4 <= puVar15) break;
          puVar4 = puVar4 + -2;
        } while (uVar9 <= *puVar4);
      }
      else {
        do {
          puVar4 = puVar4 + -2;
        } while (uVar9 <= *puVar4);
      }
      puVar2 = puVar15;
      puVar5 = puVar4;
      if (puVar15 < puVar4) {
        do {
          uVar17 = *(undefined8 *)puVar2;
          *(undefined8 *)puVar2 = *(undefined8 *)puVar5;
          *(undefined8 *)puVar5 = uVar17;
          do {
            puVar2 = puVar2 + 2;
          } while (*puVar2 < uVar9);
          do {
            puVar5 = puVar5 + -2;
          } while (uVar9 <= *puVar5);
        } while (puVar2 < puVar5);
      }
      puVar5 = puVar2 + -2;
      if (puVar5 != param1) {
        *(undefined8 *)param1 = *(undefined8 *)puVar5;
      }
      *(undefined8 *)puVar5 = uVar16;
      if (puVar15 < puVar4) break;
      iVar6 = unnamed_function_6748(param1,puVar5);
      iVar7 = unnamed_function_6748(puVar2,param2);
      if (iVar7 != 0) {
        param2 = puVar5;
        if (iVar6 != 0) {
          return;
        }
        goto code_r0x8072da54;
      }
    } while (iVar6 != 0);
    unnamed_function_6959(param1,puVar5,param3,param4 & 1);
    param4 = 0;
  } while( true );
code_r0x8072dc91:
  if (puVar3[2] < *puVar3) {
    uVar16 = *(undefined8 *)(puVar3 + 2);
    *(undefined8 *)(puVar3 + 2) = *(undefined8 *)puVar3;
    puVar18 = param1;
    if (puVar3 != param1) {
      iVar7 = iVar6;
      do {
        puVar18 = (uint *)(iVar7 + (int)param1);
        if (puVar18[-2] <= (uint)uVar16) break;
        *(undefined8 *)puVar18 = *(undefined8 *)(puVar18 + -2);
        iVar7 = iVar7 + -8;
        puVar18 = param1;
      } while (iVar7 != 0);
    }
    *(undefined8 *)puVar18 = uVar16;
  }
  iVar6 = iVar6 + 8;
  puVar18 = puVar2 + 2;
  puVar3 = puVar2;
  puVar2 = puVar18;
  if (puVar18 == param2) {
    return;
  }
  goto code_r0x8072dc91;
code_r0x8072dda5:
  do {
    if (uVar10 <= uVar11) {
      uVar21 = uVar10 * 2 | 1;
      uVar14 = uVar10 * 2 + 2;
      if (uVar14 < uVar9) {
        uVar13 = param1[uVar21 * 2];
        uVar19 = param1[uVar14 * 2];
        uVar12 = uVar13;
        if (uVar13 <= uVar19) {
          uVar12 = uVar19;
        }
        if (uVar19 <= uVar13) {
          uVar14 = uVar21;
        }
      }
      else {
        uVar12 = param1[uVar21 * 2];
        uVar14 = uVar21;
      }
      if (param1[uVar10 * 2] <= uVar12) {
        uVar16 = *(undefined8 *)(param1 + uVar10 * 2);
        uVar21 = uVar10;
        do {
          uVar12 = uVar14;
          *(undefined8 *)(param1 + uVar21 * 2) = *(undefined8 *)(param1 + uVar12 * 2);
          if ((int)uVar11 < (int)uVar12) break;
          uVar21 = uVar12 * 2 | 1;
          uVar14 = uVar12 * 2 + 2;
          if ((int)uVar14 < (int)uVar9) {
            uVar19 = param1[uVar21 * 2];
            uVar20 = param1[uVar14 * 2];
            uVar13 = uVar19;
            if (uVar19 <= uVar20) {
              uVar13 = uVar20;
            }
            if (uVar20 <= uVar19) {
              uVar14 = uVar21;
            }
          }
          else {
            uVar13 = param1[uVar21 * 2];
            uVar14 = uVar21;
          }
          uVar21 = uVar12;
        } while ((uint)uVar16 <= uVar13);
        *(undefined8 *)(param1 + uVar12 * 2) = uVar16;
      }
    }
    bVar1 = 0 < (int)uVar10;
    uVar10 = uVar10 - 1;
  } while (bVar1);
  do {
    uVar16 = *(undefined8 *)param1;
    uVar10 = 0;
    puVar2 = param1;
    do {
      uVar14 = uVar10 * 2 | 1;
      puVar18 = puVar2 + uVar10 * 2 + 2;
      uVar21 = uVar10 * 2 + 2;
      puVar3 = puVar18;
      uVar11 = uVar14;
      if (((int)uVar21 < (int)uVar9) &&
         (puVar3 = puVar2 + uVar10 * 2 + 4, uVar11 = uVar21, puVar2[uVar10 * 2 + 4] <= *puVar18)) {
        puVar3 = puVar18;
        uVar11 = uVar14;
      }
      *(undefined8 *)puVar2 = *(undefined8 *)puVar3;
      uVar10 = uVar11;
      puVar2 = puVar3;
    } while ((int)uVar11 <= (int)(uVar9 - 2 >> 1));
    param2 = param2 + -2;
    if (param2 == puVar3) {
      *(undefined8 *)puVar3 = uVar16;
    }
    else {
      *(undefined8 *)puVar3 = *(undefined8 *)param2;
      *(undefined8 *)param2 = uVar16;
      iVar6 = (int)puVar3 + (8 - (int)param1) >> 3;
      if (1 < iVar6) {
        uVar10 = iVar6 - 2U >> 1;
        if (param1[uVar10 * 2] < *puVar3) {
          uVar16 = *(undefined8 *)puVar3;
          puVar2 = param1 + uVar10 * 2;
          do {
            puVar18 = puVar2;
            *(undefined8 *)puVar3 = *(undefined8 *)puVar18;
            if (uVar10 == 0) break;
            uVar10 = uVar10 - 1 >> 1;
            puVar3 = puVar18;
            puVar2 = param1 + uVar10 * 2;
          } while (param1[uVar10 * 2] < (uint)uVar16);
          *(undefined8 *)puVar18 = uVar16;
        }
      }
    }
    bVar1 = (int)uVar9 < 3;
    uVar9 = uVar9 - 1;
    if (bVar1) {
      return;
    }
  } while( true );
  while (*puVar2 <= uVar9) {
code_r0x8072e3d4:
    puVar2 = puVar2 + 2;
    if (param2 <= puVar2) break;
  }
code_r0x8072e409:
  puVar4 = param2;
  if (puVar2 < param2) {
    do {
      puVar4 = puVar4 + -2;
    } while (uVar9 < *puVar4);
  }
  if (puVar2 < puVar4) {
    do {
      uVar17 = *(undefined8 *)puVar2;
      *(undefined8 *)puVar2 = *(undefined8 *)puVar4;
      *(undefined8 *)puVar4 = uVar17;
      do {
        puVar2 = puVar2 + 2;
      } while (*puVar2 <= uVar9);
      do {
        puVar4 = puVar4 + -2;
      } while (uVar9 < *puVar4);
    } while (puVar2 < puVar4);
  }
  puVar4 = puVar2 + -2;
  if (puVar4 != param1) {
    *(undefined8 *)param1 = *(undefined8 *)puVar4;
  }
  *(undefined8 *)puVar4 = uVar16;
  param4 = 0;
  goto code_r0x8072da6b;
code_r0x8072e3f8:
  do {
    puVar2 = puVar2 + 2;
  } while (*puVar2 <= uVar9);
  goto code_r0x8072e409;
}



/* F6960   WASM index 6960  Address 0x8072e60d */

void unnamed_function_6960(undefined4 *param1,int *param2,uint *param3,undefined4 *param4)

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
            goto code_r0x8072e8a8;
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
  piVar1 = (int *)export::_Znwm(0x18);
  piVar1[1] = uVar2;
  *piVar1 = 0;
  piVar1[4] = 0;
  piVar1[5] = 0;
  piVar1[2] = *(int *)*param4;
  if ((float)(param1_00[3] + 1) <= (float)param1_00[4] * (float)uVar4) goto code_r0x8072e80b;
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
code_r0x8072e7cf:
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
    if (uVar9 < uVar4) goto code_r0x8072e7cf;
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
code_r0x8072e80b:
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
code_r0x8072e8a8:
  *(undefined1 *)(param1 + 1) = uVar3;
  *param1 = piVar1;
  return;
}



/* F6961   WASM index 6961  Address 0x8072e8b5 */

void unnamed_function_6961(int *param1,int param2)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int aiStack_c [2];
  char cStack_4;
  
  import::g::dtex(*(undefined4 *)(param2 + 4));
  uVar1 = param1[0x13f];
  if ((uVar1 != 0) && (param1[0x141] != 0)) {
    uVar4 = *(uint *)(param2 + 0x34);
    uVar5 = uVar4 & uVar1 - 1;
    uVar7 = popcnt(uVar1);
    if ((1 < uVar7) && (uVar5 = uVar4, uVar1 <= uVar4)) {
      uVar5 = uVar4 % uVar1;
    }
    piVar2 = *(int **)(param1[0x13e] + uVar5 * 4);
    if ((piVar2 != (int *)0x0) && (piVar2 = (int *)*piVar2, piVar2 != (int *)0x0)) {
      do {
        uVar6 = piVar2[1];
        if (uVar4 == uVar6) {
          if (piVar2[2] == uVar4) {
            iVar3 = unnamed_function_169(piVar2 + 3,param2 + 0xc);
            if (iVar3 != 0) {
              unnamed_function_170(aiStack_c,piVar2 + 3,iVar3);
              iVar3 = aiStack_c[0];
              aiStack_c[0] = 0;
              if (iVar3 != 0) {
                if ((cStack_4 == '\x01') && (*(char *)(iVar3 + 0x13) < '\0')) {
                  unnamed_function_14769(*(undefined4 *)(iVar3 + 8));
                }
                unnamed_function_14769(iVar3);
              }
            }
            break;
          }
        }
        else {
          if (uVar7 < 2) {
            uVar6 = uVar6 & uVar1 - 1;
          }
          else if (uVar1 <= uVar6) {
            uVar6 = uVar6 % uVar1;
          }
          if (uVar6 != uVar5) break;
        }
        piVar2 = (int *)*piVar2;
      } while (piVar2 != (int *)0x0);
    }
  }
  iVar3 = *(int *)(*param1 + 0x20);
  if (iVar3 != 0) {
    *(int *)(*param1 + 0x20) = iVar3 + -1;
  }
  return;
}



/* F6962   WASM index 6962  Address 0x8072ea09 */

void unnamed_function_6962(int param1,uint param2)

{
  int iVar1;
  uint uVar2;
  int *param2_00;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int aiStack_1c [4];
  int aiStack_c [2];
  char cStack_4;
  
  uVar2 = *(uint *)(param1 + 0x4d4);
  if (uVar2 == 0) {
    return;
  }
  if (*(int *)(param1 + 0x4dc) == 0) {
    return;
  }
  param2_00 = (int *)(param1 + 0x4d0);
  uVar5 = uVar2 - 1 & param2;
  uVar9 = popcnt(uVar2);
  if ((1 < uVar9) && (uVar5 = param2, uVar2 <= param2)) {
    uVar5 = param2 % uVar2;
  }
  piVar3 = *(int **)(*param2_00 + uVar5 * 4);
  if (piVar3 == (int *)0x0) {
    return;
  }
  piVar3 = (int *)*piVar3;
  if (piVar3 == (int *)0x0) {
    return;
  }
  do {
    uVar6 = piVar3[1];
    if (param2 == uVar6) {
      if (piVar3[2] == param2) {
        if ((char)piVar3[4] == '\0') {
          unnamed_function_170(aiStack_c,param2_00,piVar3);
          iVar1 = aiStack_c[0];
          aiStack_c[0] = 0;
          if (iVar1 == 0) {
            return;
          }
          if ((cStack_4 == '\x01') && (*(char *)(iVar1 + 0x27) < '\0')) {
            unnamed_function_14769(*(undefined4 *)(iVar1 + 0x1c));
          }
          unnamed_function_14769(iVar1);
          return;
        }
        uVar2 = *(uint *)(param1 + 0x4fc);
        if ((uVar2 == 0) || (*(int *)(param1 + 0x504) == 0)) goto code_r0x8072ed3d;
        uVar9 = piVar3[0x11];
        uVar5 = uVar9 & uVar2 - 1;
        uVar6 = popcnt(uVar2);
        if ((1 < uVar6) && (uVar5 = uVar9, uVar2 <= uVar9)) {
          uVar5 = uVar9 % uVar2;
        }
        piVar4 = *(int **)(*(int *)(param1 + 0x4f8) + uVar5 * 4);
        if ((piVar4 == (int *)0x0) || (piVar4 = (int *)*piVar4, piVar4 == (int *)0x0))
        goto code_r0x8072ed3d;
        break;
      }
    }
    else {
      if (uVar9 < 2) {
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
    if (piVar3 == (int *)0x0) {
      return;
    }
  } while( true );
  while (piVar4 = (int *)*piVar4, piVar4 != (int *)0x0) {
    uVar7 = piVar4[1];
    if (uVar9 == uVar7) {
      if (piVar4[2] == uVar9) {
        iVar1 = unnamed_function_169(piVar4 + 3,piVar3 + 7);
        if ((iVar1 != 0) &&
           (iVar8 = *(int *)(iVar1 + 0x18) + -1, *(int *)(iVar1 + 0x18) = iVar8, iVar8 == 0)) {
          unnamed_function_6961(param1,piVar3 + 4);
        }
        if (piVar4[6] == 0) {
          unnamed_function_170(aiStack_c,(int *)(param1 + 0x4f8),piVar4);
          unnamed_function_6963(aiStack_c);
          uVar2 = *(uint *)(param1 + 0x4e8);
          if ((uVar2 != 0) && (*(int *)(param1 + 0x4f0) != 0)) {
            uVar9 = piVar3[0x11];
            uVar5 = uVar9 & uVar2 - 1;
            uVar6 = popcnt(uVar2);
            if ((1 < uVar6) && (uVar5 = uVar9, uVar2 <= uVar9)) {
              uVar5 = uVar9 % uVar2;
            }
            piVar4 = *(int **)(*(int *)(param1 + 0x4e4) + uVar5 * 4);
            if ((piVar4 != (int *)0x0) && (piVar4 = (int *)*piVar4, piVar4 != (int *)0x0)) {
              goto code_r0x8072ecc2;
            }
          }
        }
        break;
      }
    }
    else {
      if (uVar6 < 2) {
        uVar7 = uVar7 & uVar2 - 1;
      }
      else if (uVar2 <= uVar7) {
        uVar7 = uVar7 % uVar2;
      }
      if (uVar7 != uVar5) break;
    }
  }
  goto code_r0x8072ed3d;
code_r0x8072ecc2:
  do {
    uVar7 = piVar4[1];
    if (uVar9 == uVar7) {
      if (piVar4[2] == uVar9) {
        unnamed_function_170(aiStack_1c,(int *)(param1 + 0x4e4),piVar4);
        iVar1 = aiStack_1c[0];
        aiStack_1c[0] = 0;
        if (iVar1 != 0) {
          unnamed_function_14769(iVar1);
        }
        break;
      }
    }
    else {
      if (uVar6 < 2) {
        uVar7 = uVar7 & uVar2 - 1;
      }
      else if (uVar2 <= uVar7) {
        uVar7 = uVar7 % uVar2;
      }
      if (uVar7 != uVar5) break;
    }
    piVar4 = (int *)*piVar4;
  } while (piVar4 != (int *)0x0);
code_r0x8072ed3d:
  unnamed_function_170(aiStack_c,param2_00,piVar3);
  iVar1 = aiStack_c[0];
  aiStack_c[0] = 0;
  if (iVar1 != 0) {
    if ((cStack_4 == '\x01') && (*(char *)(iVar1 + 0x27) < '\0')) {
      unnamed_function_14769(*(undefined4 *)(iVar1 + 0x1c));
    }
    unnamed_function_14769(iVar1);
  }
  return;
}



/* F6963   WASM index 6963  Address 0x8072ed90 */

void unnamed_function_6963(int *param1)

{
  int *param1_00;
  int param1_01;
  int iVar1;
  
  param1_01 = *param1;
  *param1 = 0;
  if (param1_01 != 0) {
    if ((char)param1[2] == '\x01') {
      param1_00 = (int *)*(int *)(param1_01 + 0x14);
      while (param1_00 != (int *)0x0) {
        iVar1 = *param1_00;
        if (*(char *)((int)param1_00 + 0x13) < '\0') {
          unnamed_function_14769(param1_00[2]);
        }
        unnamed_function_14769(param1_00);
        param1_00 = (int *)iVar1;
      }
      iVar1 = *(int *)(param1_01 + 0xc);
      *(undefined4 *)(param1_01 + 0xc) = 0;
      if (iVar1 != 0) {
        unnamed_function_14769(iVar1);
      }
    }
    unnamed_function_14769(param1_01);
  }
  return;
}



/* F6964_Renderbuffer_storage_paths   WASM index 6964  Address 0x8072ee0d */

void unnamed_function_6964(int param1,undefined4 param2,int param3,int param4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iStack_10;
  int aiStack_c [2];
  int iStack_4;
  
  import::g::brb(0x8d41,param2);
  iStack_10 = param3;
  if (*(char *)(param3 + 0x14) == '\x01') {
    iVar4 = -1;
    iVar3 = *(int *)(param3 + 0x18);
    if ((iVar3 != 0) && (*(char *)(iVar3 + 0x10) == '\x03')) {
      iVar4 = *(int *)(iVar3 + 0x54);
    }
    if (*(char *)(param3 + 0x15) == '\x01') {
      uVar2 = 0x821a;
      uVar1 = 0x8cad;
      if (iVar4 != 0x3f7) {
        uVar1 = 0x88f0;
      }
    }
    else {
      uVar2 = 0x8d00;
      uVar5 = 0x81a5;
      if (iVar4 != 0x3f4) {
        uVar5 = 0x81a6;
      }
      uVar1 = 0x8cac;
      if (iVar4 != 0x3f7) {
        uVar1 = uVar5;
      }
    }
    iStack_4 = param1 + 0x50c;
    unnamed_function_6875(aiStack_c,&iStack_4,param3,&iStack_10);
    if (((*(int *)(param3 + 0x20) < 1) ||
        (iVar4 = unnamed_function_6924(param1 + 8,0x14277c), iVar4 == 0)) ||
       (*(char *)(aiStack_c[0] + 0x35) != '\x01')) {
      if (param4 == 0) {
        import::g::rbs(0x8d41,uVar1,*(undefined4 *)(param3 + 4),*(undefined4 *)(param3 + 8));
      }
      else {
        iVar4 = *(int *)(param3 + 0x20);
        if (*(int *)(param1 + 0x48) <= *(int *)(param3 + 0x20)) {
          iVar4 = *(int *)(param1 + 0x48);
        }
        import::g::rbsm(0x8d41,iVar4,uVar1,*(undefined4 *)(param3 + 4),*(undefined4 *)(param3 + 8));
      }
    }
    else {
      iVar4 = *(int *)(param3 + 0x20);
      if (*(int *)(param1 + 0x48) <= *(int *)(param3 + 0x20)) {
        iVar4 = *(int *)(param1 + 0x48);
      }
      import::g::rbsmx(0x8d41,iVar4,uVar1,*(undefined4 *)(param3 + 4),*(undefined4 *)(param3 + 8));
    }
    import::g::fbr(0x8d40,uVar2,0x8d41,param2);
  }
  else {
    iVar4 = *(int *)(param3 + 0xc);
    uVar5 = *(undefined4 *)(iVar4 + 0x58);
    uVar1 = unnamed_function_6952(param1,*(undefined4 *)(iVar4 + 0x50));
    uVar2 = unnamed_function_6952(param1,*(undefined4 *)(iVar4 + 0x54));
    uVar1 = unnamed_function_6953(param1,uVar5,uVar1,uVar2);
    iStack_4 = param1 + 0x50c;
    unnamed_function_6875(aiStack_c,&iStack_4,param3,&iStack_10);
    if (((*(int *)(param3 + 0x20) < 1) ||
        (iVar4 = unnamed_function_6924(param1 + 8,0x14277c), iVar4 == 0)) ||
       (*(char *)(aiStack_c[0] + 0x35) != '\x01')) {
      if (param4 == 0) {
        import::g::rbs(0x8d41,uVar1,*(undefined4 *)(param3 + 4),*(undefined4 *)(param3 + 8));
      }
      else {
        iVar4 = *(int *)(param3 + 0x20);
        if (*(int *)(param1 + 0x48) <= *(int *)(param3 + 0x20)) {
          iVar4 = *(int *)(param1 + 0x48);
        }
        import::g::rbsm(0x8d41,iVar4,uVar1,*(undefined4 *)(param3 + 4),*(undefined4 *)(param3 + 8));
      }
    }
    else {
      iVar4 = *(int *)(param3 + 0x20);
      if (*(int *)(param1 + 0x48) <= *(int *)(param3 + 0x20)) {
        iVar4 = *(int *)(param1 + 0x48);
      }
      import::g::rbsmx(0x8d41,iVar4,uVar1,*(undefined4 *)(param3 + 4),*(undefined4 *)(param3 + 8));
    }
  }
  import::g::brb(0x8d41,0);
  return;
}



/* F6965_Framebuffer_attachments   WASM index 6965  Address 0x8072f050 */

void unnamed_function_6965(int param1,int param2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 param2_00;
  int iVar4;
  undefined4 uVar5;
  int iStack_30;
  int aiStack_2c [2];
  int aiStack_24 [5];
  int iStack_10;
  int aiStack_c [2];
  int iStack_4;
  
  iStack_4 = param1 + 0x50c;
  iStack_10 = param2;
  unnamed_function_6875(aiStack_c,&iStack_4,param2,&iStack_10);
  if (*(char *)(aiStack_c[0] + 0x34) == '\0') {
    iVar4 = *(int *)(param2 + 0x18);
code_r0x8072f0af:
    *(undefined1 *)(aiStack_c[0] + 0x34) = 1;
    *(int *)(aiStack_c[0] + 0x30) = iVar4;
    iVar2 = iVar4;
  }
  else {
    iVar2 = *(int *)(aiStack_c[0] + 0x30);
    iVar4 = *(int *)(param2 + 0x18);
    if (iVar2 != iVar4) goto code_r0x8072f0af;
  }
  if (iVar2 == 0) {
    unnamed_function_6935(param1 + 0x58,0x8d40,*(undefined4 *)(aiStack_c[0] + 0x10));
    if (*(char *)(aiStack_c[0] + 0x28) == '\0') {
      uVar5 = import::g::crb();
      *(undefined1 *)(aiStack_c[0] + 0x28) = 1;
      *(undefined4 *)(aiStack_c[0] + 0x24) = uVar5;
      unnamed_function_6964(param1,uVar5,param2,0);
    }
    else {
      cVar1 = *(char *)(param2 + 0x15);
      import::g::brb(0x8d41,*(undefined4 *)(aiStack_c[0] + 0x24));
      uVar5 = 0x821a;
      if (cVar1 == '\0') {
        uVar5 = 0x8d00;
      }
      import::g::fbr(0x8d40,uVar5,0x8d41,*(undefined4 *)(aiStack_c[0] + 0x24));
    }
    goto code_r0x8072f2e6;
  }
  unnamed_function_6935(param1 + 0x58,0x8d40,*(undefined4 *)(aiStack_c[0] + 0x10));
  iVar4 = *(int *)(param2 + 0x18);
  iStack_30 = iVar4;
  aiStack_24[0] = param1 + 0x4d0;
  unnamed_function_6956(aiStack_2c,aiStack_24,iVar4,&iStack_30);
  *(int *)(aiStack_2c[0] + 0x40) = param2;
  if (*(char *)(aiStack_2c[0] + 0x18) == '\0') {
    iVar2 = *(int *)(param2 + 4);
code_r0x8072f15a:
    *(int *)(iVar4 + 0x20) = iVar2;
    *(undefined4 *)(iVar4 + 0x24) = *(undefined4 *)(param2 + 8);
    *(int *)(iVar4 + 0xfc) = *(int *)(iVar4 + 0xfc) + 1;
    iVar2 = *(int *)(iVar4 + 0x154);
    if (*(int *)(iVar4 + 0x154) == 0) {
      iVar2 = iVar4;
    }
    if (*(char *)(iVar2 + 0x174) == '\0') {
      *(int *)(iVar2 + 0x15c) = *(int *)(iVar2 + 0x15c) + 1;
    }
  }
  else {
    iVar2 = *(int *)(param2 + 4);
    if ((*(int *)(iVar4 + 0x20) != iVar2) ||
       (iVar2 = *(int *)(iVar4 + 0x20), *(int *)(iVar4 + 0x24) != *(int *)(param2 + 8)))
    goto code_r0x8072f15a;
  }
  unnamed_function_6955(param1,iVar4,0);
  iStack_30 = iVar4;
  aiStack_24[0] = param1 + 0x4d0;
  unnamed_function_6956(aiStack_2c,aiStack_24,iVar4,&iStack_30);
  uVar5 = *(undefined4 *)(aiStack_2c[0] + 0x14);
  iVar3 = *(int *)(param1 + 0x48);
  iVar2 = *(int *)(param2 + 0x20);
  iVar4 = *(int *)(iVar4 + 0x50);
  aiStack_24[0] = param1 + 0x50c;
  iStack_30 = param2;
  unnamed_function_6875(aiStack_2c,aiStack_24,param2,&iStack_30);
  param2_00 = 0x821a;
  if (iVar4 != 0x403) {
    param2_00 = 0x8d00;
  }
  if (((*(int *)(param2 + 0x20) < 1) ||
      (iVar4 = unnamed_function_6924(param1 + 8,0x14277c), iVar4 == 0)) ||
     (*(char *)(aiStack_2c[0] + 0x35) != '\x01')) {
    import::g::fbt(0x8d40,param2_00,0xde1,uVar5,0);
  }
  else {
    if (iVar3 <= iVar2) {
      iVar2 = iVar3;
    }
    import::g::fbt2ms(0x8d40,param2_00,0xde1,uVar5,0,iVar2);
  }
code_r0x8072f2e6:
  unnamed_function_6935(param1 + 0x58,0x8d40,0);
  return;
}



/* F6966_Multisample_resolve   WASM index 6966  Address 0x8072f300 */

void unnamed_function_6966(int param1,int param2)

{
  int iVar1;
  int iVar2;
  uint param9;
  int iStack_10;
  int aiStack_c [2];
  int iStack_4;
  
  if (0 < *(int *)(param2 + 0x20)) {
    iStack_10 = param2;
    iStack_4 = param1 + 0x50c;
    unnamed_function_6875(aiStack_c,&iStack_4,param2,&iStack_10);
    iVar2 = aiStack_c[0];
    if (((*(int *)(param2 + 0x20) < 1) ||
        (iVar1 = unnamed_function_6924(param1 + 8,0x14277c), iVar1 == 0)) ||
       (*(char *)(iVar2 + 0x35) == '\0')) {
      iStack_10 = param2;
      iStack_4 = param1 + 0x50c;
      unnamed_function_6875(aiStack_c,&iStack_4,param2,&iStack_10);
      iVar2 = param1 + 0x58;
      unnamed_function_6935(iVar2,0x8ca8,*(undefined4 *)(aiStack_c[0] + 0x14));
      unnamed_function_6935(iVar2,0x8ca9,*(undefined4 *)(aiStack_c[0] + 0x10));
      if (*(char *)(param2 + 0x24) == '\x01') {
        param9 = 0x4100;
        if (*(char *)(param2 + 0x14) == '\0') {
          param9 = 0x4000;
        }
        if (*(char *)(param2 + 0x15) == '\x01') {
          param9 = (uint)*(byte *)(param2 + 0x25) << 10 | param9;
        }
      }
      else {
        param9 = 0x4000;
      }
      import::g::blit(0,0,*(undefined4 *)(param2 + 4),*(undefined4 *)(param2 + 8),0,0,
                      *(undefined4 *)(param2 + 4),*(undefined4 *)(param2 + 8),param9,0x2600);
      unnamed_function_6935(iVar2,0x8ca8,0);
      unnamed_function_6935(iVar2,0x8ca9,0);
      unnamed_function_6935(iVar2,0x8ca9,*(undefined4 *)(aiStack_c[0] + 0x14));
    }
  }
  return;
}



/* F6967   WASM index 6967  Address 0x8072f440 */

int * unnamed_function_6967(int *param1,int param2,int param3,int param4)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  iVar2 = iRam001e4880 + 1;
  iRam001e4880 = iVar2;
  param1[10] = 0;
  param1[0xb] = 0;
  *(undefined2 *)(param1 + 9) = 0x101;
  param1[8] = param4;
  param1[6] = 0;
  param1[7] = 0;
  *(undefined2 *)(param1 + 5) = 1;
  param1[3] = 0;
  param1[4] = 0;
  param1[2] = param3;
  param1[1] = param2;
  *param1 = iVar2;
  *(undefined1 (*) [16])(param1 + 0xc) = ZEXT216(0);
  param1[0x12] = 0;
  param1[0x13] = 0;
  param1[0x10] = 0;
  param1[0x11] = 0x3ff00000;
  *(undefined1 (*) [16])(param1 + 0x14) = ZEXT216(0);
  param1[0x18] = 0;
  param1[0x19] = 0x3ff00000;
  param1[0x1b] = 0;
  *(undefined1 *)(param1 + 0x1a) = 0;
  puVar1 = (undefined4 *)export::_Znwm(0x188);
  *puVar1 = 0x198200;
  *(undefined8 *)(puVar1 + 1) = 0;
  memory_fill(0,0x178,0,puVar1 + 4);
  iVar2 = unnamed_function_6861(puVar1 + 4);
  param1[3] = iVar2;
  piVar3 = (int *)param1[4];
  param1[4] = (int)puVar1;
  if ((piVar3 != (int *)0x0) && (iVar2 = piVar3[1], piVar3[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar2 = piVar3[2];
    if ((iVar2 == 0) || (piVar3[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  iVar4 = param1[3];
  *(undefined1 *)(iVar4 + 0x164) = 1;
  *(undefined4 *)(iVar4 + 0x54) = 0x3f1;
  *(undefined4 *)(iVar4 + 0x50) = 0x3ff;
  *(int *)(iVar4 + 0x24) = param3;
  *(int *)(iVar4 + 0x20) = param2;
  *(undefined1 *)(iVar4 + 0x10) = 6;
  *(undefined2 *)(iVar4 + 0x60) = 0;
  *(undefined4 *)(iVar4 + 0x4c) = 0x3ee;
  *(int *)(iVar4 + 0xfc) = *(int *)(iVar4 + 0xfc) + 1;
  iVar2 = *(int *)(iVar4 + 0x154);
  if (*(int *)(iVar4 + 0x154) == 0) {
    iVar2 = iVar4;
  }
  if (*(char *)(iVar2 + 0x174) == '\0') {
    *(int *)(iVar2 + 0x15c) = *(int *)(iVar2 + 0x15c) + 1;
  }
  *(undefined1 (*) [16])(param1 + 10) = ZEXT216(0);
  *(undefined1 (*) [16])(param1 + 0x12) = ZEXT216(0);
  *(double *)(param1 + 0x10) = (double)param3;
  *(double *)(param1 + 0xe) = (double)param2;
  *(double *)(param1 + 0x18) = (double)param3;
  *(double *)(param1 + 0x16) = (double)param2;
  return param1;
}



/* F6968   WASM index 6968  Address 0x8072f65e */

void unnamed_function_6968(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  
  piVar1 = (int *)unnamed_function_6877();
  if (piVar1[1] != 0) {
    iVar2 = piVar1[1] << 2;
    puVar3 = (undefined4 *)*piVar1;
    do {
      unnamed_function_6903(*puVar3,param1);
      puVar3 = puVar3 + 1;
      iVar2 = iVar2 + -4;
    } while (iVar2 != 0);
  }
  return;
}



/* F6969   WASM index 6969  Address 0x8072f69c */

void unnamed_function_6969(int param1,int param2)

{
  byte bVar1;
  bool bVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  byte *pbVar6;
  char *param2_00;
  ulonglong *puVar7;
  int *piVar8;
  int *piVar9;
  char *pcVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  undefined8 *puVar14;
  ulonglong *puVar15;
  int iVar16;
  int iVar17;
  ulonglong *puVar18;
  int iVar19;
  undefined4 *puVar20;
  undefined1 unaff_s0o [16];
  undefined1 auVar43 [12];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 (*pauVar44) [16];
  byte *pbVar45;
  undefined4 *puVar46;
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auStack_138 [8];
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined1 auStack_110 [40];
  undefined1 auStack_e8 [56];
  undefined4 uStack_b0;
  undefined8 *puStack_ac;
  undefined4 uStack_a8;
  undefined8 uStack_a4;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined8 uStack_90;
  float fStack_88;
  undefined1 auStack_79 [113];
  undefined4 uStack_8;
  undefined4 *puStack_4;
  
  auVar43 = unaff_s0o._4_12_;
  if (cRam001e4890 == '\0') {
    unnamed_function_14685(0x20a2);
    cRam001e4890 = '\x01';
  }
  if (*(int *)(param2 + 0x70) != 0) {
    puVar4 = *(undefined4 **)(param2 + 0x6c);
    puVar5 = puVar4 + *(int *)(param2 + 0x70) * 3;
    do {
      pbVar6 = *(byte **)(puVar4[1] + 0x1c);
      if (pbVar6 != (byte *)0x0) {
        param2_00 = (char *)*puVar4;
        bVar1 = *pbVar6;
        auVar26._8_8_ = auVar43._4_8_;
        if (bVar1 == 0x12) {
          if ((*(char *)(param2 + 0x2c) == '\x01') &&
             ((*(char *)(puVar4 + 2) != '\x01' || (*(char *)(param2 + 0x78) == '\x01')))) {
            iVar19 = *(int *)(param1 + 0x490);
            if (cRam001e48a0 == '\0') {
              unnamed_function_14685(0x20a3);
              cRam001e48a0 = '\x01';
            }
            if (cRam001e48b0 == '\0') {
              unnamed_function_14685(0x20a4);
              cRam001e48b0 = '\x01';
            }
            puVar7 = (ulonglong *)(param2_00 + 4);
            if (*param2_00 == '\x02') {
              if (*(int *)(param2_00 + 0x34) != 0) {
                piVar8 = *(int **)(param2_00 + 0x30);
                piVar9 = piVar8 + *(int *)(param2_00 + 0x34);
                do {
                  pcVar10 = (char *)*piVar8;
                  if ((*pcVar10 == '\x02') && (*(int *)(pcVar10 + 0x34) != 0)) {
                    iVar11 = *(int *)(pcVar10 + 0x34) << 2;
                    piVar12 = *(int **)(pcVar10 + 0x30);
                    do {
                      auStack_138[0] = 0;
                      memory_fill(0,0x9c,0,&uStack_130);
                      iVar17 = *piVar12;
                      puVar18 = (ulonglong *)(iVar17 + 4);
                      iVar16 = *(int *)(param2_00 + 8);
                      iVar13 = *(int *)(*piVar8 + 0x14);
                      auVar21._8_8_ = auVar43._4_8_;
                      if ((-1 < param2_00[0xf]) || (iVar16 != 0x11)) {
                        if (-1 >= param2_00[0xf]) {
                          if (iVar16 == 0xb) {
                            auVar24._0_8_ =
                                 **(ulonglong **)puVar7 ^ 0x67694c746e696f70 |
                                 *(ulonglong *)((int)*(ulonglong **)puVar7 + 3) ^ 0x73746867694c746e
                            ;
                            auVar24._8_8_ = auVar21._8_8_;
                            auVar43 = auVar24._4_12_;
                            if ((auVar24._0_8_ == 0) && (iVar13 < *(int *)(iVar19 + 0x174))) {
                              puVar14 = *(undefined8 **)(*(int *)(iVar19 + 0x170) + iVar13 * 4);
                              bVar2 = -1 < *(char *)(iVar17 + 0xf);
                              iVar16 = *(int *)(iVar17 + 8);
                              if (bVar2) {
                                iVar16 = (int)*(char *)(iVar17 + 0xf);
                              }
                              if (iVar16 == 5) {
                                puVar15 = *(ulonglong **)puVar18;
                                if (bVar2) {
                                  puVar15 = puVar18;
                                }
                                if ((int)*puVar15 == 0x6f6c6f63 &&
                                    *(char *)((int)puVar15 + 4) == 'r') {
                                  auStack_138[0] = 2;
                                  auVar26 = *(undefined1 (*) [16])(puVar14 + 3);
                                  auVar43 = auVar26._4_12_;
                                  uStack_120 = puVar14[5];
                                  uStack_130 = auVar26._0_8_;
                                  uStack_128 = auVar26._8_8_;
                                  memory_fill(0,0x68,0,&uStack_118);
                                  uStack_b0 = 3;
                                }
                                else {
                                  if ((int)*puVar15 != 0x61636564 ||
                                      *(char *)((int)puVar15 + 4) != 'y') goto code_r0x80730162;
                                  auStack_138[0] = 1;
                                  uStack_130 = puVar14[7];
                                  memory_fill(0,0x78,0,&uStack_128);
                                  uStack_b0 = 1;
                                }
                              }
                              else {
                                if (((iVar16 == 6) || (iVar16 == 7)) || (iVar16 != 8))
                                goto code_r0x80730162;
                                puVar15 = *(ulonglong **)puVar18;
                                if (bVar2) {
                                  puVar15 = puVar18;
                                }
                                if (*puVar15 == 0x6e6f697469736f70) {
                                  auVar25._0_8_ = *puVar14;
                                  auVar25._8_8_ = auVar21._8_8_;
                                  auVar43 = auVar25._4_12_;
                                  uStack_128 = SUB168(*(undefined1 (*) [16])(puVar14 + 1),0);
                                  uStack_120 = SUB168(*(undefined1 (*) [16])(puVar14 + 1),8);
                                  auStack_138[0] = 2;
                                  memory_fill(0,0x68,0,&uStack_118);
                                  uStack_b0 = 3;
                                  uStack_130 = auVar25._0_8_;
                                }
                                else {
                                  auVar27._0_8_ = *puVar15;
                                  auVar27._8_8_ = auVar21._8_8_;
                                  auVar43 = auVar27._4_12_;
                                  if (auVar27._0_8_ != 0x65636e6174736964) goto code_r0x80730162;
                                  auStack_138[0] = 1;
                                  uStack_130 = puVar14[6];
                                  memory_fill(0,0x78,0,&uStack_128);
                                  uStack_b0 = 1;
                                }
                              }
code_r0x80730152:
                              uStack_98 = 0;
                              uStack_9c = 0;
                              uStack_a4 = 0;
                              uStack_a8 = 0;
                              puStack_ac = (undefined8 *)0x0;
                              unnamed_function_6973(param1,*piVar12,auStack_138);
                            }
                          }
                          else {
                            if (((iVar16 != 0xc) && (iVar16 != 0xd)) &&
                               ((iVar16 != 0xe && (iVar16 != 0xf)))) {
                              if (iVar16 == 0x10) {
                                auVar47._8_8_ = 0x73746867694c6572;
                                auVar47._0_8_ = 0x65687073696d6568;
                                auVar26 = i8x16_ne(auVar47,**(undefined1 (**) [16])puVar7);
                                auVar43 = auVar26._4_12_;
                                if ((auVar26 == (undefined1  [16])0x0) &&
                                   (iVar13 < *(int *)(iVar19 + 0x1a4))) {
                                  puVar14 = *(undefined8 **)(*(int *)(iVar19 + 0x1a0) + iVar13 * 4);
                                  iVar16 = (int)*(char *)(iVar17 + 0xf);
                                  bVar2 = -1 < iVar16;
                                  iVar17 = *(int *)(iVar17 + 8);
                                  if (bVar2) {
                                    iVar17 = iVar16;
                                  }
                                  if (iVar17 == 8) {
                                    puVar15 = *(ulonglong **)puVar18;
                                    if (bVar2) {
                                      puVar15 = puVar18;
                                    }
                                    auVar43 = ZEXT412(0);
                                    if (*puVar15 == 0x726f6c6f43796b73) {
                                      auStack_138[0] = 2;
                                      auVar26 = *(undefined1 (*) [16])(puVar14 + 3);
                                      auVar43 = auVar26._4_12_;
                                      uStack_120 = puVar14[5];
                                      uStack_130 = auVar26._0_8_;
                                      uStack_128 = auVar26._8_8_;
                                      memory_fill(0,0x68,0,&uStack_118);
                                      uStack_b0 = 3;
                                      goto code_r0x80730152;
                                    }
                                  }
                                  else if (iVar17 == 9) {
                                    puVar15 = *(ulonglong **)puVar18;
                                    if (bVar2) {
                                      puVar15 = puVar18;
                                    }
                                    auVar43 = ZEXT412(0);
                                    if (*puVar15 == 0x6f69746365726964 && (char)puVar15[1] == 'n') {
                                      uStack_130 = *puVar14;
                                      auVar43 = ZEXT412(0);
                                      uStack_128 = SUB168(*(undefined1 (*) [16])(puVar14 + 1),0);
                                      uStack_120 = SUB168(*(undefined1 (*) [16])(puVar14 + 1),8);
                                      auStack_138[0] = 2;
                                      memory_fill(0,0x68,0,&uStack_118);
                                      uStack_b0 = 3;
                                      goto code_r0x80730152;
                                    }
                                  }
                                  else if (((iVar16 < 0) && (iVar17 == 0xb)) &&
                                          (auVar43 = ZEXT412(0),
                                          **(longlong **)puVar18 == 0x6f43646e756f7267 &&
                                          *(longlong *)((int)*(longlong **)puVar18 + 3) ==
                                          0x726f6c6f43646e75)) {
                                    auStack_138[0] = 2;
                                    uStack_120 = puVar14[8];
                                    uStack_130 = SUB168(*(undefined1 (*) [16])(puVar14 + 6),0);
                                    uStack_128 = SUB168(*(undefined1 (*) [16])(puVar14 + 6),8);
                                    memory_fill(0,0x68,0,&uStack_118);
                                    uStack_b0 = 3;
                                    goto code_r0x80730152;
                                  }
                                }
                                goto code_r0x80730162;
                              }
                              if ((((iVar16 == 0x11) || (iVar16 == 0x12)) ||
                                  ((iVar16 == 0x13 || ((iVar16 == 0x14 || (iVar16 == 0x15)))))) ||
                                 ((iVar16 == 0x16 || (iVar16 != 0x17)))) goto code_r0x8072fe60;
                              puVar15 = *(ulonglong **)puVar7;
                              auVar28._0_8_ =
                                   *puVar15 ^ 0x6f69746365726964 |
                                   *(ulonglong *)((int)puVar15 + 7) ^ 0x6867694c6c616e6f |
                                   puVar15[1] ^ 0x746867694c6c616e |
                                   *(ulonglong *)((int)puVar15 + 0xf) ^ 0x73776f6461685374;
                              auVar28._8_8_ = auVar21._8_8_;
                              auVar43 = auVar28._4_12_;
                              piVar3 = (int *)(iVar19 + 0x14c);
                              if (auVar28._0_8_ != 0) goto code_r0x80730162;
                              goto code_r0x8072fea9;
                            }
code_r0x8072fe60:
                            if (iVar16 == 0x11) {
                              puVar15 = *(ulonglong **)puVar7;
                              goto code_r0x8072fe6f;
                            }
                          }
                        }
                      }
                      else {
                        puVar15 = *(ulonglong **)puVar7;
                        auVar21._0_8_ =
                             *puVar15 ^ 0x6f69746365726964 | (ulonglong)(byte)puVar15[2] ^ 0x73 |
                             puVar15[1] ^ 0x746867694c6c616e;
                        auVar43 = auVar21._4_12_;
                        if (auVar21._0_8_ == 0) {
                          if (iVar13 < *(int *)(iVar19 + 0x144)) {
                            puVar14 = *(undefined8 **)(*(int *)(iVar19 + 0x140) + iVar13 * 4);
                            bVar2 = -1 < *(char *)(iVar17 + 0xf);
                            iVar16 = *(int *)(iVar17 + 8);
                            if (bVar2) {
                              iVar16 = (int)*(char *)(iVar17 + 0xf);
                            }
                            if (iVar16 == 5) {
                              puVar15 = *(ulonglong **)puVar18;
                              if (bVar2) {
                                puVar15 = puVar18;
                              }
                              if ((int)*puVar15 == 0x6f6c6f63 && *(char *)((int)puVar15 + 4) == 'r')
                              {
                                auStack_138[0] = 2;
                                auVar26 = *(undefined1 (*) [16])(puVar14 + 3);
                                auVar43 = auVar26._4_12_;
                                uStack_120 = puVar14[5];
                                uStack_130 = auVar26._0_8_;
                                uStack_128 = auVar26._8_8_;
                                memory_fill(0,0x68,0,&uStack_118);
                                uStack_b0 = 3;
                                goto code_r0x80730152;
                              }
                            }
                            else if ((((iVar16 != 6) && (iVar16 != 7)) && (iVar16 != 8)) &&
                                    (iVar16 == 9)) {
                              puVar15 = *(ulonglong **)puVar18;
                              if (bVar2) {
                                puVar15 = puVar18;
                              }
                              auVar22._0_8_ =
                                   *puVar15 ^ 0x6f69746365726964 |
                                   (ulonglong)(byte)puVar15[1] ^ 0x6e;
                              auVar22._8_8_ = auVar21._8_8_;
                              auVar43 = auVar22._4_12_;
                              if (auVar22._0_8_ == 0) {
                                auVar23._0_8_ = *puVar14;
                                auVar23._8_8_ = auVar21._8_8_;
                                auVar43 = auVar23._4_12_;
                                uStack_128 = SUB168(*(undefined1 (*) [16])(puVar14 + 1),0);
                                uStack_120 = SUB168(*(undefined1 (*) [16])(puVar14 + 1),8);
                                auStack_138[0] = 2;
                                memory_fill(0,0x68,0,&uStack_118);
                                uStack_b0 = 3;
                                uStack_130 = auVar23._0_8_;
                                goto code_r0x80730152;
                              }
                            }
                          }
                        }
                        else {
code_r0x8072fe6f:
                          auVar29._0_8_ =
                               *puVar15 ^ 0x67694c746e696f70 | (ulonglong)(byte)puVar15[2] ^ 0x73 |
                               puVar15[1] ^ 0x776f646168537468;
                          auVar29._8_8_ = auVar21._8_8_;
                          auVar43 = auVar29._4_12_;
                          piVar3 = (int *)(iVar19 + 0x17c);
                          if (auVar29._0_8_ == 0) {
code_r0x8072fea9:
                            if (iVar13 < piVar3[1]) {
                              puVar14 = *(undefined8 **)(*piVar3 + iVar13 * 4);
                              iVar16 = *(int *)(iVar17 + 8);
                              iVar17 = (int)*(char *)(iVar17 + 0xf);
                              if ((iVar17 < 0) && (iVar16 == 0xf)) {
                                iVar16 = 0xf;
                                auVar30._8_8_ = auVar43._4_8_;
                                auVar30._0_8_ =
                                     **(ulonglong **)puVar18 ^ 0x6e49776f64616873 |
                                     *(ulonglong *)((int)*(ulonglong **)puVar18 + 7) ^
                                     0x797469736e65746e;
                                auVar43 = auVar30._4_12_;
                                if (auVar30._0_8_ == 0) {
                                  uStack_130 = *puVar14;
                                  auStack_138[0] = 1;
                                  memory_fill(0,0x78,0,&uStack_128);
                                  uStack_b0 = 1;
                                  goto code_r0x80730152;
                                }
                              }
                              iVar13 = iVar16;
                              if (-1 < iVar17) {
                                iVar13 = iVar17;
                              }
                              if (iVar13 == 10) {
                                puVar15 = *(ulonglong **)puVar18;
                                if (-1 < iVar17) {
                                  puVar15 = puVar18;
                                }
                                auVar31._8_8_ = auVar43._4_8_;
                                auVar31._0_8_ =
                                     *puVar15 ^ 0x6942776f64616873 |
                                     (ulonglong)(ushort)puVar15[1] ^ 0x7361;
                                auVar43 = auVar31._4_12_;
                                if (auVar31._0_8_ == 0) {
                                  auStack_138[0] = 1;
                                  uStack_130 = puVar14[1];
                                  memory_fill(0,0x78,0,&uStack_128);
                                  uStack_b0 = 1;
                                  goto code_r0x80730152;
                                }
                              }
                              if (iVar17 < 0) {
                                auVar32._8_8_ = auVar43._4_8_;
                                if (iVar16 == 0xc) {
                                  auVar32._0_8_ =
                                       **(ulonglong **)puVar18 ^ 0x6152776f64616873 |
                                       (ulonglong)(uint)(*(ulonglong **)puVar18)[1] ^ 0x73756964;
                                  auVar43 = auVar32._4_12_;
                                  if (auVar32._0_8_ == 0) {
                                    auStack_138[0] = 1;
                                    uStack_130 = puVar14[3];
                                    memory_fill(0,0x78,0,&uStack_128);
                                    uStack_b0 = 1;
                                    goto code_r0x80730152;
                                  }
                                }
                                else if (iVar16 == 0xd) {
                                  auVar33._0_8_ =
                                       **(ulonglong **)puVar18 ^ 0x614d776f64616873 |
                                       *(ulonglong *)((int)*(ulonglong **)puVar18 + 5) ^
                                       0x657a695370614d77;
                                  auVar33._8_8_ = auVar32._8_8_;
                                  auVar43 = auVar33._4_12_;
                                  if (auVar33._0_8_ == 0) {
                                    memory_fill(0,0x70,0,auStack_79);
                                    *(undefined1 (*) [16])((uint)&uStack_90 | 7) =
                                         *(undefined1 (*) [16])(puVar14 + 4);
                                    auStack_138[0] = 2;
                                    memory_copy(0,0,0x87,&uStack_90,(uint)auStack_138 | 1);
                                    uStack_b0 = 2;
                                    goto code_r0x80730152;
                                  }
                                }
                                else if (((iVar16 != 0xe) && (iVar16 != 0xf)) && (iVar16 == 0x10)) {
                                  auVar48._8_8_ = 0x736169426c616d72;
                                  auVar48._0_8_ = 0x6f4e776f64616873;
                                  auVar26 = i8x16_ne(auVar48,**(undefined1 (**) [16])puVar18);
                                  auVar43 = auVar26._4_12_;
                                  if (auVar26 == (undefined1  [16])0x0) {
                                    auStack_138[0] = 1;
                                    uStack_130 = puVar14[2];
                                    memory_fill(0,0x78,0,&uStack_128);
                                    uStack_b0 = 1;
                                    goto code_r0x80730152;
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
code_r0x80730162:
                      piVar12 = piVar12 + 1;
                      iVar11 = iVar11 + -4;
                    } while (iVar11 != 0);
                  }
                  piVar8 = piVar8 + 1;
                } while (piVar8 != piVar9);
              }
            }
            else {
              iVar16 = *(int *)(param2_00 + 8);
              iVar17 = (int)param2_00[0xf];
              iVar11 = iVar16;
              if ((iVar17 < 0) && (iVar16 == 0x11)) {
                puVar18 = *(ulonglong **)puVar7;
                auVar26._0_8_ =
                     *puVar18 ^ 0x4c746e6569626d61 | (ulonglong)(byte)puVar18[2] ^ 0x72 |
                     puVar18[1] ^ 0x6f6c6f4374686769;
                auVar43 = auVar26._4_12_;
                iVar11 = 0x11;
                if (auVar26._0_8_ == 0) {
                  fStack_88 = (float)*(double *)(iVar19 + 0x60);
                  uStack_90 = CONCAT44((float)SUB168(*(undefined1 (*) [16])(iVar19 + 0x50),8),
                                       (float)SUB168(*(undefined1 (*) [16])(iVar19 + 0x50),0));
                  memory_fill(0,0x9c,0,&uStack_130);
                  uStack_a8 = 3;
                  auStack_138[0] = 3;
                  puStack_ac = &uStack_90;
                  unnamed_function_6973(param1,param2_00,auStack_138);
                  goto code_r0x8073081a;
                }
              }
              bVar2 = -1 < iVar17;
              iVar13 = iVar11;
              if (bVar2) {
                iVar13 = iVar17;
              }
              if (iVar13 == 10) {
                puVar18 = *(ulonglong **)puVar7;
                if (bVar2) {
                  puVar18 = puVar7;
                }
                auVar34._8_8_ = auVar43._4_8_;
                auVar34._0_8_ =
                     *puVar18 ^ 0x6f7250746867696c | (ulonglong)(ushort)puVar18[1] ^ 0x6562;
                auVar43 = auVar34._4_12_;
                if (auVar34._0_8_ == 0) {
                  unnamed_function_3461(0x1e4894,iVar19 + 0x68,iVar19 + 0x140,0x1b);
                  auVar35._8_8_ = auVar34._8_8_;
                  auVar35._0_8_ = uRam001e4894;
                  auVar43 = auVar35._4_12_;
                  memory_fill(0,0x9c,0,&uStack_130);
                  puStack_ac = (undefined8 *)uRam001e4894;
                  uStack_a8 = (undefined4)((ulonglong)uRam001e4894 >> 0x20);
                  auStack_138[0] = 3;
                  unnamed_function_6973(param1,param2_00,auStack_138);
                  goto code_r0x8073081a;
                }
              }
              if (iVar17 < 0) {
                auVar36._8_8_ = auVar43._4_8_;
                iVar17 = iVar16;
                if (iVar11 == 0xc) {
                  auVar40._0_8_ =
                       **(ulonglong **)puVar7 ^ 0x6867694c746f7073 |
                       (ulonglong)(uint)(*(ulonglong **)puVar7)[1] ^ 0x70614d74;
                  auVar40._8_8_ = auVar36._8_8_;
                  auVar43 = auVar40._4_12_;
                  if (auVar40._0_8_ == 0) {
                    uRam001e48a8 = 0;
                    memory_fill(0,0x98,0,&uStack_130);
                    uStack_98 = 0x1e48a4;
                    auStack_138[0] = 6;
                    unnamed_function_6973(param1,param2_00,auStack_138);
                    goto code_r0x8073081a;
                  }
                }
                else if ((((iVar11 != 0xd) && (iVar11 != 0xe)) && (iVar11 != 0xf)) &&
                        (iVar11 != 0x10)) {
                  if (iVar11 == 0x11) {
                    puVar18 = *(ulonglong **)puVar7;
                    auVar38._0_8_ =
                         *puVar18 ^ 0x616853746e696f70 | (ulonglong)(byte)puVar18[2] ^ 0x78 |
                         puVar18[1] ^ 0x697274614d776f64;
                    auVar38._8_8_ = auVar36._8_8_;
                    auVar43 = auVar38._4_12_;
                    if (auVar38._0_8_ == 0) {
                      unnamed_function_6974(iVar19 + 0x194,*(undefined4 *)(param2_00 + 0x20));
                      auVar39._8_8_ = auVar36._8_8_;
                      auVar39._0_8_ = uRam001e4894;
                      auVar43 = auVar39._4_12_;
                      memory_fill(0,0x9c,0,&uStack_130);
                      puStack_ac = (undefined8 *)uRam001e4894;
                      uStack_a8 = (undefined4)((ulonglong)uRam001e4894 >> 0x20);
                      auStack_138[0] = 3;
                      unnamed_function_6973(param1,param2_00,auStack_138);
                      goto code_r0x8073081a;
                    }
                  }
                  else if (((iVar11 != 0x12) && (iVar11 != 0x13)) &&
                          (((iVar11 != 0x14 && ((iVar11 != 0x15 && (iVar11 != 0x16)))) &&
                           (iVar11 == 0x17)))) {
                    puVar18 = *(ulonglong **)puVar7;
                    auVar36._0_8_ =
                         *puVar18 ^ 0x6f69746365726964 |
                         *(ulonglong *)((int)puVar18 + 7) ^ 0x646168536c616e6f |
                         puVar18[1] ^ 0x6f646168536c616e |
                         *(ulonglong *)((int)puVar18 + 0xf) ^ 0x78697274614d776f;
                    auVar43 = auVar36._4_12_;
                    if (auVar36._0_8_ == 0) {
                      unnamed_function_6974(iVar19 + 0x164,*(undefined4 *)(param2_00 + 0x20));
                      auVar37._8_8_ = auVar36._8_8_;
                      auVar37._0_8_ = uRam001e4894;
                      auVar43 = auVar37._4_12_;
                      memory_fill(0,0x9c,0,&uStack_130);
                      puStack_ac = (undefined8 *)uRam001e4894;
                      uStack_a8 = (undefined4)((ulonglong)uRam001e4894 >> 0x20);
                      auStack_138[0] = 3;
                      unnamed_function_6973(param1,param2_00,auStack_138);
                      goto code_r0x8073081a;
                    }
                  }
                }
              }
              if (iVar17 == 5) {
                puVar18 = *(ulonglong **)puVar7;
                if (bVar2) {
                  puVar18 = puVar7;
                }
                if (((int)*puVar18 == 0x5f63746c && *(char *)((int)puVar18 + 4) == '1') ||
                   ((int)*puVar18 == 0x5f63746c && *(char *)((int)puVar18 + 4) == '2')) {
                  memory_fill(0,0x9c,0,&uStack_130);
                  auStack_138[0] = 5;
                  unnamed_function_6973(param1,param2_00,auStack_138);
                }
              }
            }
          }
        }
        else if (*param2_00 != '\x02') {
          if (((bVar1 == 1) || (bVar1 == 2)) || (bVar1 == 3)) {
            if (*(undefined8 **)(pbVar6 + 0xb8) == (undefined8 *)0x0) {
              auVar41._0_8_ = (double)*(int *)(pbVar6 + 0x88);
              auVar41._8_8_ = auVar26._8_8_;
              if ((bVar1 & 0xfe) != 2) {
                auVar41._0_8_ = (double)*(undefined8 *)(pbVar6 + 8);
              }
            }
            else {
              auVar41._0_8_ = (double)**(undefined8 **)(pbVar6 + 0xb8);
              auVar41._8_8_ = auVar26._8_8_;
            }
            uStack_130 = auVar41._0_8_;
            auVar43 = auVar41._4_12_;
            memory_fill(0,0x94,0,&uStack_128);
code_r0x80730805:
            uStack_b0 = 1;
            auStack_138[0] = 1;
          }
          else if (bVar1 == 4) {
            memory_fill(0,0x8c,0,&uStack_120);
            uStack_b0 = 2;
            auStack_138[0] = 2;
            pauVar44 = *(undefined1 (**) [16])(pbVar6 + 0xb8);
            if (*(undefined1 (**) [16])(pbVar6 + 0xb8) == (undefined1 (*) [16])0x0) {
              pauVar44 = (undefined1 (*) [16])(pbVar6 + 8);
            }
            uStack_130 = SUB168(*pauVar44,0);
            uStack_128 = SUB168(*pauVar44,8);
          }
          else if (bVar1 == 5) {
code_r0x80730583:
            memory_fill(0,0x84,0,&uStack_118);
            uStack_b0 = 3;
            auStack_138[0] = 2;
            pbVar45 = *(byte **)(pbVar6 + 0xb8);
            if (*(byte **)(pbVar6 + 0xb8) == (byte *)0x0) {
              pbVar45 = pbVar6 + 8;
            }
            uStack_130 = *(undefined8 *)pbVar45;
            uStack_128 = SUB168(*(undefined1 (*) [16])(pbVar45 + 8),0);
            uStack_120 = SUB168(*(undefined1 (*) [16])(pbVar45 + 8),8);
          }
          else if (bVar1 == 6) {
            memory_fill(0,0x7c,0,auStack_110);
            uStack_b0 = 4;
            auStack_138[0] = 2;
            pauVar44 = *(undefined1 (**) [16])(pbVar6 + 0xb8);
            if (*(undefined1 (**) [16])(pbVar6 + 0xb8) == (undefined1 (*) [16])0x0) {
              pauVar44 = (undefined1 (*) [16])(pbVar6 + 8);
            }
            uStack_130 = SUB168(*pauVar44,0);
            uStack_128 = SUB168(*pauVar44,8);
            uStack_120 = SUB168(pauVar44[1],0);
            uStack_118 = SUB168(pauVar44[1],8);
          }
          else {
            if (bVar1 == 7) goto code_r0x80730583;
            if (bVar1 == 8) {
              memory_fill(0,0x54,0,auStack_e8);
              uStack_b0 = 9;
              auStack_138[0] = 2;
              pbVar45 = *(byte **)(pbVar6 + 0xb8);
              if (*(byte **)(pbVar6 + 0xb8) == (byte *)0x0) {
                pbVar45 = pbVar6 + 8;
              }
              memory_copy(0,0,0x48,pbVar45,&uStack_130);
            }
            else if (bVar1 == 9) {
              puStack_ac = (undefined8 *)0x0;
              uStack_a8 = 0;
              uStack_a4 = SUB168(ZEXT816(0),4);
              uStack_9c = 0;
              uStack_98 = 0;
              auStack_138[0] = 2;
              uStack_b0 = 0x10;
              pbVar45 = *(byte **)(pbVar6 + 0xb8);
              if (*(byte **)(pbVar6 + 0xb8) == (byte *)0x0) {
                pbVar45 = pbVar6 + 8;
              }
              memory_copy(0,0,0x80,pbVar45,&uStack_130);
            }
            else if (bVar1 == 10) {
              uStack_9c = *(undefined4 *)(pbVar6 + 0x8c);
              memory_fill(0,0x9c,0,&uStack_130);
              auStack_138[0] = 5;
            }
            else {
              if (bVar1 != 0xb) {
                if (bVar1 == 0xc) {
                  memory_fill(0,0x9c,0,&uStack_130);
                  auStack_138[0] = 4;
                  uStack_a4 = *(undefined8 *)(pbVar6 + 0xa0);
                  goto code_r0x8073080d;
                }
                if (((bVar1 != 0xd) && (bVar1 != 0xe)) && ((bVar1 != 0xf && (bVar1 != 0x10)))) {
                  if (bVar1 == 0x11) {
                    iRam001e4888 = 0;
                    if (*(int *)(pbVar6 + 0xb0) != 0) {
                      iVar19 = *(int *)(pbVar6 + 0xb0) << 3;
                      puVar20 = *(undefined4 **)(pbVar6 + 0xac);
                      do {
                        uStack_8 = *puVar20;
                        puStack_4 = (undefined4 *)(iRam001e4884 + iRam001e4888 * 4);
                        fStack_88 = 2.781079e-39;
                        uStack_90 = CONCAT44(&uStack_8,&puStack_4);
                        if (iRam001e488c == iRam001e4888) {
                          unnamed_function_350(&uStack_90);
                          puVar46 = puStack_4;
                        }
                        else {
                          *puStack_4 = uStack_8;
                          puVar46 = puStack_4 + 1;
                        }
                        iRam001e4888 = (int)puVar46 - iRam001e4884 >> 2;
                        puVar20 = puVar20 + 2;
                        iVar19 = iVar19 + -8;
                      } while (iVar19 != 0);
                    }
                    memory_fill(0,0x98,0,&uStack_130);
                    uStack_98 = 0x1e4884;
                    auStack_138[0] = 6;
                    goto code_r0x8073080d;
                  }
                  if ((bVar1 == 0x12) || (bVar1 != 0x13)) {
                    memory_fill(0,0x94,0,&uStack_128);
                    uStack_130 = 0;
                    goto code_r0x80730805;
                  }
                }
              }
              auVar42._0_8_ = *(undefined8 *)(pbVar6 + 0x94);
              auVar42._8_8_ = auVar26._8_8_;
              auVar43 = auVar42._4_12_;
              memory_fill(0,0x9c,0,&uStack_130);
              puStack_ac = (undefined8 *)auVar42._0_8_;
              uStack_a8 = (undefined4)((ulonglong)auVar42._0_8_ >> 0x20);
              auStack_138[0] = 3;
            }
          }
code_r0x8073080d:
          unnamed_function_6973(param1,param2_00,auStack_138);
        }
      }
code_r0x8073081a:
      puVar4 = puVar4 + 3;
    } while (puVar4 != puVar5);
  }
  return;
}



/* F6970   WASM index 6970  Address 0x80730832 */

void unnamed_function_6970(undefined4 param1)

{
  if (iRam001e4884 != 0) {
    uRam001e4888 = 0;
    unnamed_function_14769(iRam001e4884);
  }
  return;
}



/* F6971   WASM index 6971  Address 0x8073085a */

void unnamed_function_6971(undefined4 param1)

{
  if (iRam001e4894 != 0) {
    uRam001e4898 = 0;
    unnamed_function_14769(iRam001e4894);
  }
  return;
}



/* F6972   WASM index 6972  Address 0x80730882 */

void unnamed_function_6972(undefined4 param1)

{
  if (iRam001e48a4 != 0) {
    uRam001e48a8 = 0;
    unnamed_function_14769(iRam001e48a4);
  }
  return;
}



/* F6973   WASM index 6973  Address 0x807308ab */

void unnamed_function_6973(int param1,char *param2,char *param3)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  undefined1 (*pauVar5) [16];
  int *piVar6;
  uint uVar7;
  float *pfVar8;
  int *piVar9;
  undefined1 (*pauVar10) [16];
  double *pdVar11;
  undefined1 (*pauVar12) [16];
  int iVar13;
  int *piVar14;
  double *pdVar15;
  float *pfVar16;
  uint uVar17;
  uint uVar18;
  undefined1 (*pauVar19) [16];
  int iVar20;
  int iVar21;
  int *piVar22;
  uint uVar23;
  uint uVar24;
  undefined1 (*pauVar25) [16];
  undefined4 uVar26;
  float param3_00;
  float param2_00;
  undefined8 *puVar27;
  double dVar28;
  undefined1 auVar29 [16];
  int iStack_60;
  int aiStack_5c [2];
  int aiStack_54 [3];
  undefined8 uStack_48;
  undefined1 aauStack_40 [4] [16];
  
  piVar14 = (int *)0x0;
  bVar2 = false;
  uVar7 = 0;
  dVar28 = 0.0;
  if (*param2 == '\0') {
    uVar7 = 2;
    bVar4 = true;
    iVar13 = *(int *)(param2 + 0x1c);
    if (iVar13 == 0x8b50) {
code_r0x80730a69:
      cVar1 = *param3;
      if ((cVar1 != '\x01') && (cVar1 != '\x02')) {
        if (cVar1 != '\x03') {
          return;
        }
        pfVar16 = *(float **)(param3 + 0x8c);
        uVar17 = *(uint *)(param3 + 0x90);
        if (uVar17 == *(uint *)(param2 + 0x28)) {
          if (uVar17 == 0) {
            return;
          }
          pdVar15 = *(double **)(param2 + 0x24);
          pfVar8 = pfVar16;
          uVar18 = uVar17;
          while (*pdVar15 == (double)*pfVar8) {
            pdVar15 = pdVar15 + 1;
            pfVar8 = pfVar8 + 1;
            uVar18 = uVar18 - 1;
            if (uVar18 == 0) {
              return;
            }
          }
        }
        uVar17 = uVar17 / uVar7;
        uVar26 = *(undefined4 *)(param2 + 0x18);
        if (uVar7 == 2) {
          import::g::u2fv(uVar26,pfVar16,uVar17);
        }
        else if (uVar7 == 3) {
          import::g::u3fv(uVar26,pfVar16,uVar17);
        }
        else {
          import::g::u4fv(uVar26,pfVar16,uVar17);
        }
        unnamed_function_6975
                  (param2 + 0x24,*(int *)(param3 + 0x8c),
                   *(int *)(param3 + 0x8c) + *(int *)(param3 + 0x90) * 4,*(int *)(param3 + 0x90));
        return;
      }
      piVar14 = (int *)(param2 + 0x24);
      if (*(uint *)(param2 + 0x28) < uVar7) {
        aauStack_40[0]._0_8_ = 0x7ff8000000000000;
        unnamed_function_1055(piVar14,uVar7,aauStack_40);
      }
      pdVar15 = (double *)*piVar14;
      bVar3 = pdVar15[1] == *(double *)(param3 + 0x10) && *pdVar15 == *(double *)(param3 + 8);
      if ((!bVar4) && (bVar3 = pdVar15[2] == *(double *)(param3 + 0x18) && bVar3, !bVar2)) {
        bVar3 = pdVar15[3] == *(double *)(param3 + 0x20) && bVar3;
      }
      if (bVar3) {
        return;
      }
      uVar26 = *(undefined4 *)(param2 + 0x18);
      param3_00 = (float)*(double *)(param3 + 0x10);
      param2_00 = (float)*(double *)(param3 + 8);
      if (uVar7 == 2) {
        import::g::u2f(uVar26,param2_00,param3_00);
      }
      else if (uVar7 == 3) {
        import::g::u3f(uVar26,param2_00,param3_00,(float)*(double *)(param3 + 0x18));
      }
      else {
        import::g::u4f(uVar26,param2_00,param3_00,(float)*(double *)(param3 + 0x18),
                       (float)*(double *)(param3 + 0x20));
      }
      puVar27 = (undefined8 *)*piVar14;
      *puVar27 = *(undefined8 *)(param3 + 8);
      puVar27[1] = *(undefined8 *)(param3 + 0x10);
      if (bVar4) {
        return;
      }
      puVar27[2] = *(undefined8 *)(param3 + 0x18);
      if (bVar2) {
        return;
      }
      puVar27[3] = *(undefined8 *)(param3 + 0x20);
      return;
    }
    if (iVar13 == 0x8b51) {
      uVar7 = 3;
      bVar2 = true;
      bVar4 = false;
      goto code_r0x80730a69;
    }
    if (iVar13 == 0x8b52) {
      uVar7 = 4;
      bVar4 = false;
      goto code_r0x80730a69;
    }
    if (iVar13 == 0x8b53) goto code_r0x80730e00;
    if (iVar13 == 0x8b54) {
code_r0x80730de8:
      bVar2 = true;
      bVar4 = false;
      uVar7 = 3;
    }
    else {
      if (iVar13 != 0x8b55) {
        if (iVar13 == 0x8b56) {
code_r0x80730d50:
          cVar1 = *param3;
          if ((cVar1 == '\x01') || (cVar1 == '\x02')) {
            dVar28 = *(double *)(param3 + 8);
          }
          else if (cVar1 == '\x03') {
            if (*(int *)(param3 + 0x90) != 0) {
              dVar28 = (double)**(float **)(param3 + 0x8c);
            }
          }
          else if ((cVar1 == '\x04') && (*(int *)(param3 + 0x98) != 0)) {
            dVar28 = (double)**(int **)(param3 + 0x94);
          }
          if (*(int *)(param2 + 0x28) == 0) {
            aauStack_40[0]._0_8_ = 0x7ff8000000000000;
            unnamed_function_1055(param2 + 0x24,1,aauStack_40);
          }
          pdVar15 = *(double **)(param2 + 0x24);
          if (*pdVar15 == dVar28) {
            return;
          }
          import::g::u1i(*(undefined4 *)(param2 + 0x18),(int)dVar28);
          *pdVar15 = dVar28;
          return;
        }
        uVar7 = 2;
        if (iVar13 == 0x8b57) goto code_r0x80730e00;
        if (iVar13 == 0x8b58) goto code_r0x80730de8;
        if (iVar13 != 0x8b59) {
          if (((iVar13 == 0x8b5a) || (iVar13 == 0x8b5b)) || (iVar13 == 0x8b5c)) {
            uVar7 = 9;
            if (iVar13 != 0x8b5b) {
              uVar7 = 0x10;
            }
            uVar17 = 4;
            if (iVar13 != 0x8b5a) {
              uVar17 = uVar7;
            }
            if (*param3 == '\x02') {
              pauVar19 = (undefined1 (*) [16])(param3 + 8);
              iVar13 = *(int *)(param3 + 0x88);
              if (iVar13 == *(int *)(param2 + 0x28)) {
                if (iVar13 == 0) {
                  return;
                }
                pdVar15 = *(double **)(param2 + 0x24);
                pauVar5 = pauVar19;
                iVar20 = iVar13;
                while (*pdVar15 == *(double *)*pauVar5) {
                  pdVar15 = pdVar15 + 1;
                  pauVar5 = (undefined1 (*) [16])(*pauVar5 + 8);
                  iVar20 = iVar20 + -1;
                  if (iVar20 == 0) {
                    return;
                  }
                }
              }
              pauVar12 = aauStack_40;
              uVar18 = uVar17 & 0x1c;
              pauVar5 = pauVar19;
              uVar7 = uVar18;
              do {
                *(ulonglong *)*pauVar12 =
                     CONCAT44((float)SUB168(*pauVar5,8),(float)SUB168(*pauVar5,0));
                pauVar5 = pauVar5 + 1;
                pauVar12 = (undefined1 (*) [16])(*pauVar12 + 8);
                uVar7 = uVar7 - 2;
              } while (uVar7 != 0);
              if (uVar17 != uVar18) {
                iVar20 = uVar17 - uVar18;
                pdVar15 = (double *)(param3 + (uVar17 >> 2) * 0x20);
                pauVar5 = aauStack_40 + (uVar17 >> 2);
                do {
                  pdVar15 = pdVar15 + 1;
                  *(float *)*pauVar5 = (float)*pdVar15;
                  pauVar5 = (undefined1 (*) [16])(*pauVar5 + 4);
                  iVar20 = iVar20 + -1;
                } while (iVar20 != 0);
              }
              unnamed_function_612(param2 + 0x24,pauVar19,*pauVar19 + iVar13 * 8,iVar13);
            }
            else {
              if (*param3 != '\x03') {
                return;
              }
              pfVar16 = *(float **)(param3 + 0x8c);
              uVar7 = *(uint *)(param3 + 0x90);
              if (uVar7 == *(uint *)(param2 + 0x28)) {
                if (uVar7 == 0) {
                  return;
                }
                pdVar15 = *(double **)(param2 + 0x24);
                pfVar8 = pfVar16;
                uVar18 = uVar7;
                while (*pdVar15 == (double)*pfVar8) {
                  pdVar15 = pdVar15 + 1;
                  pfVar8 = pfVar8 + 1;
                  uVar18 = uVar18 - 1;
                  if (uVar18 == 0) {
                    return;
                  }
                }
              }
              iVar13 = 0;
              uVar18 = 0;
              do {
                uVar23 = uVar18;
                iVar20 = iVar13;
                uVar26 = 0;
                if (uVar23 < uVar7) {
                  uVar26 = *(undefined4 *)(iVar20 + (int)pfVar16);
                }
                *(undefined4 *)(aauStack_40[0] + iVar20) = uVar26;
                if (uVar23 + 1 < uVar7) {
                  uVar26 = *(undefined4 *)((int)pfVar16 + iVar20 + 4);
                }
                else {
                  uVar26 = 0;
                }
                *(undefined4 *)(aauStack_40[0] + iVar20 + 4) = uVar26;
                iVar13 = iVar20 + 8;
                uVar18 = uVar23 + 2;
              } while (uVar23 + 2 != (uVar17 & 0x1c));
              if ((uVar17 & 1) != 0) {
                if (uVar23 + 2 < uVar7) {
                  uVar26 = *(undefined4 *)(iVar20 + 8 + (int)pfVar16);
                }
                else {
                  uVar26 = 0;
                }
                *(undefined4 *)(aauStack_40[0] + iVar20 + 8) = uVar26;
              }
              unnamed_function_6975(param2 + 0x24,pfVar16,pfVar16 + uVar7,uVar7);
            }
            uVar26 = *(undefined4 *)(param2 + 0x18);
            if (uVar17 == 4) {
              import::g::um2fv(uVar26,aauStack_40,1);
              return;
            }
            if (((uVar17 != 5) && (uVar17 != 6)) &&
               ((uVar17 != 7 && ((uVar17 != 8 && (uVar17 == 9)))))) {
              import::g::um3fv(uVar26,aauStack_40,1);
              return;
            }
            import::g::um4fv(uVar26,aauStack_40,1);
            return;
          }
          if (iVar13 == 0x8b5d) {
            return;
          }
          if (((iVar13 != 0x8b5e) && (iVar13 != 0x8b5f)) && (iVar13 != 0x8b60)) {
            if (iVar13 == 0x8b61) {
              return;
            }
            if ((iVar13 != 0x8b62) && (iVar13 != 0x8d66)) {
              if (iVar13 == 0x8d67) {
                return;
              }
              if (iVar13 == 0x8d68) {
                return;
              }
              if (iVar13 == 0x8d69) {
                return;
              }
              if (iVar13 == 0x8d6a) {
                return;
              }
              if (iVar13 == 0x8d6b) {
                return;
              }
              if (iVar13 == 0x8d6c) {
                return;
              }
              if (iVar13 == 0x8d6d) {
                return;
              }
              if (iVar13 == 0x8d6e) {
                return;
              }
              if (iVar13 == 0x8d6f) {
                return;
              }
              if (iVar13 == 0x8d70) {
                return;
              }
              if (iVar13 == 0x8d71) {
                return;
              }
              if (iVar13 == 0x8d72) {
                return;
              }
              if (iVar13 == 0x8d73) {
                return;
              }
              if (iVar13 == 0x8d74) {
                return;
              }
              if (iVar13 == 0x8d75) {
                return;
              }
              if (iVar13 == 0x8d76) {
                return;
              }
              if (iVar13 == 0x8d77) {
                return;
              }
              if (iVar13 == 0x8d78) {
                return;
              }
              if (iVar13 == 0x8d79) {
                return;
              }
              if (iVar13 == 0x8d7a) {
                return;
              }
              if (iVar13 == 0x8d7b) {
                return;
              }
              if (iVar13 == 0x8d7c) {
                return;
              }
              if (iVar13 == 0x8d7d) {
                return;
              }
              if (iVar13 == 0x8d7e) {
                return;
              }
              if (iVar13 == 0x8d7f) {
                return;
              }
              if (iVar13 == 0x8d80) {
                return;
              }
              if (iVar13 == 0x8d81) {
                return;
              }
              if (iVar13 == 0x8d82) {
                return;
              }
              if (iVar13 == 0x8d83) {
                return;
              }
              if (iVar13 == 0x8d84) {
                return;
              }
              if (iVar13 == 0x8d85) {
                return;
              }
              if (iVar13 == 0x8d86) {
                return;
              }
              if (iVar13 == 0x8d87) {
                return;
              }
              if (iVar13 == 0x8d88) {
                return;
              }
              if (iVar13 == 0x8d89) {
                return;
              }
              if (iVar13 == 0x8d8a) {
                return;
              }
              if (iVar13 == 0x8d8b) {
                return;
              }
              if (iVar13 == 0x8d8c) {
                return;
              }
              if (iVar13 == 0x8d8d) {
                return;
              }
              if (iVar13 == 0x8d8e) {
                return;
              }
              if (iVar13 == 0x8d8f) {
                return;
              }
              if (iVar13 == 0x8d90) {
                return;
              }
              if (iVar13 == 0x8d91) {
                return;
              }
              if (iVar13 == 0x8d92) {
                return;
              }
              if (iVar13 == 0x8d93) {
                return;
              }
              if (iVar13 == 0x8d94) {
                return;
              }
              if (iVar13 == 0x8d95) {
                return;
              }
              if (iVar13 == 0x8d96) {
                return;
              }
              if (iVar13 == 0x8d97) {
                return;
              }
              if (iVar13 == 0x8d98) {
                return;
              }
              if (iVar13 == 0x8d99) {
                return;
              }
              if (iVar13 == 0x8d9a) {
                return;
              }
              if (iVar13 == 0x8d9b) {
                return;
              }
              if (iVar13 == 0x8d9c) {
                return;
              }
              if (iVar13 == 0x8d9d) {
                return;
              }
              if (iVar13 == 0x8d9e) {
                return;
              }
              if (iVar13 == 0x8d9f) {
                return;
              }
              if (iVar13 == 0x8da0) {
                return;
              }
              if (iVar13 == 0x8da1) {
                return;
              }
              if (iVar13 == 0x8da2) {
                return;
              }
              if (iVar13 == 0x8da3) {
                return;
              }
              if (iVar13 == 0x8da4) {
                return;
              }
              if (iVar13 == 0x8da5) {
                return;
              }
              if (iVar13 == 0x8da6) {
                return;
              }
              if (iVar13 == 0x8da7) {
                return;
              }
              if (iVar13 == 0x8da8) {
                return;
              }
              if (iVar13 == 0x8da9) {
                return;
              }
              if (iVar13 == 0x8daa) {
                return;
              }
              if (iVar13 == 0x8dab) {
                return;
              }
              if (iVar13 == 0x8dac) {
                return;
              }
              if (iVar13 == 0x8dad) {
                return;
              }
              if (iVar13 == 0x8dae) {
                return;
              }
              if (iVar13 == 0x8daf) {
                return;
              }
              if (iVar13 == 0x8db0) {
                return;
              }
              if (iVar13 == 0x8db1) {
                return;
              }
              if (iVar13 == 0x8db2) {
                return;
              }
              if (iVar13 == 0x8db3) {
                return;
              }
              if (iVar13 == 0x8db4) {
                return;
              }
              if (iVar13 == 0x8db5) {
                return;
              }
              if (iVar13 == 0x8db6) {
                return;
              }
              if (iVar13 == 0x8db7) {
                return;
              }
              if (iVar13 == 0x8db8) {
                return;
              }
              if (iVar13 == 0x8db9) {
                return;
              }
              if (iVar13 == 0x8dba) {
                return;
              }
              if (iVar13 == 0x8dbb) {
                return;
              }
              if (iVar13 == 0x8dbc) {
                return;
              }
              if (iVar13 == 0x8dbd) {
                return;
              }
              if (iVar13 == 0x8dbe) {
                return;
              }
              if (iVar13 == 0x8dbf) {
                return;
              }
              if (iVar13 == 0x8dc0) {
                return;
              }
              if (iVar13 != 0x8dc1) {
                if (iVar13 == 0x8dc2) {
                  return;
                }
                if (iVar13 == 0x8dc3) {
                  return;
                }
                if ((iVar13 != 0x8dc4) && (iVar13 != 0x8dc5)) {
                  if (iVar13 == 0x8dc6) {
                    return;
                  }
                  if (iVar13 == 0x8dc7) {
                    return;
                  }
                  if (iVar13 == 0x8dc8) {
                    return;
                  }
                  if (iVar13 == 0x8dc9) {
                    return;
                  }
                  if (((iVar13 != 0x8dca) && (iVar13 != 0x8dcb)) && (iVar13 != 0x8dcc)) {
                    if (iVar13 == 0x8dcd) {
                      return;
                    }
                    if (iVar13 == 0x8dce) {
                      return;
                    }
                    if (iVar13 != 0x8dcf) {
                      if (iVar13 == 0x8dd0) {
                        return;
                      }
                      if (iVar13 == 0x8dd1) {
                        return;
                      }
                      if (((iVar13 != 0x8dd2) && (iVar13 != 0x8dd3)) && (iVar13 != 0x8dd4)) {
                        if (iVar13 == 0x8dd5) {
                          return;
                        }
                        if (iVar13 == 0x8dd6) {
                          return;
                        }
                        if (iVar13 != 0x8dd7) {
                          if ((iVar13 != 0x1404) && (iVar13 != 0x1405)) {
                            if (iVar13 != 0x1406) {
                              return;
                            }
                            cVar1 = *param3;
                            if ((cVar1 == '\x01') || (cVar1 == '\x02')) {
                              dVar28 = *(double *)(param3 + 8);
                            }
                            else if (cVar1 == '\x03') {
                              if (*(int *)(param3 + 0x90) != 0) {
                                dVar28 = (double)**(float **)(param3 + 0x8c);
                              }
                            }
                            else if ((cVar1 == '\x04') && (*(int *)(param3 + 0x98) != 0)) {
                              dVar28 = (double)**(int **)(param3 + 0x94);
                            }
                            if (*(int *)(param2 + 0x28) == 0) {
                              aauStack_40[0]._0_8_ = 0x7ff8000000000000;
                              unnamed_function_1055(param2 + 0x24,1,aauStack_40);
                            }
                            pdVar15 = *(double **)(param2 + 0x24);
                            if (*pdVar15 == dVar28) {
                              return;
                            }
                            import::g::u1f(*(undefined4 *)(param2 + 0x18),(float)dVar28);
                            *pdVar15 = dVar28;
                            return;
                          }
                          goto code_r0x80730d50;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          iVar13 = 0;
          if (*param3 == '\x05') {
            iVar13 = *(int *)(param3 + 0x9c);
          }
          iVar20 = unnamed_function_6954(param1);
          if (*(int *)(param2 + 0x28) == 0) {
            aauStack_40[0]._0_8_ = 0x7ff8000000000000;
            unnamed_function_1055(param2 + 0x24,1,aauStack_40);
          }
          pdVar15 = *(double **)(param2 + 0x24);
          if ((double)iVar20 != *pdVar15) {
            import::g::u1i(*(undefined4 *)(param2 + 0x18),iVar20);
            *pdVar15 = (double)iVar20;
          }
          iVar21 = *(int *)(param2 + 0x1c);
          iStack_60 = iVar13;
          if (iVar21 - 0x8dc1U < 0x17) {
            uVar7 = 1 << (iVar21 - 0x8dc1U & 0x1f);
            if ((uVar7 & 0x404009) != 0) {
              if (iVar13 == 0) {
                unnamed_function_6938(param1 + 0x58,0x8c1a,0,iVar20 + 0x84c0);
                return;
              }
              aiStack_54[0] = param1 + 0x4d0;
              unnamed_function_6956(aiStack_5c,aiStack_54,iVar13,&iStack_60);
              if (((*(char *)(iVar13 + 0x164) == '\0') && ((ulonglong)*(uint *)(iVar13 + 0xfc) != 0)
                  ) && (*(ulonglong *)(aiStack_5c[0] + 0x30) != (ulonglong)*(uint *)(iVar13 + 0xfc))
                 ) {
                unnamed_function_6957(param1,aiStack_5c[0] + 0x10,iVar13,iVar20);
                return;
              }
              if (*(char *)(aiStack_5c[0] + 0x18) == '\x01') {
                uVar26 = *(undefined4 *)(aiStack_5c[0] + 0x14);
              }
              else {
                uVar26 = 0;
              }
              unnamed_function_6938(param1 + 0x58,0x8c1a,uVar26,iVar20 + 0x84c0);
              return;
            }
            if ((uVar7 & 0x80810) != 0) goto code_r0x80731733;
            if ((uVar7 & 0x40400) != 0) goto code_r0x8073167c;
          }
          if (iVar21 == 0x8b5f) {
code_r0x8073167c:
            if (iVar13 == 0) {
              unnamed_function_6938(param1 + 0x58,0x806f,0,iVar20 + 0x84c0);
              return;
            }
            aiStack_54[0] = param1 + 0x4d0;
            unnamed_function_6956(aiStack_5c,aiStack_54,iVar13,&iStack_60);
            if (((*(char *)(iVar13 + 0x164) == '\0') && ((ulonglong)*(uint *)(iVar13 + 0xfc) != 0))
               && (*(ulonglong *)(aiStack_5c[0] + 0x30) != (ulonglong)*(uint *)(iVar13 + 0xfc))) {
              unnamed_function_6957(param1,aiStack_5c[0] + 0x10,iVar13,iVar20);
              return;
            }
            if (*(char *)(aiStack_5c[0] + 0x18) == '\x01') {
              uVar26 = *(undefined4 *)(aiStack_5c[0] + 0x14);
            }
            else {
              uVar26 = 0;
            }
            unnamed_function_6938(param1 + 0x58,0x806f,uVar26,iVar20 + 0x84c0);
            return;
          }
          if (iVar21 != 0x8b60) {
            if (iVar13 == 0) {
              iVar13 = 0x728;
              if (iVar21 != 0x8b62) {
                iVar13 = 0x720;
              }
              iVar13 = *(int *)(param1 + iVar13);
            }
            unnamed_function_6955(param1,iVar13,iVar20);
            return;
          }
code_r0x80731733:
          unnamed_function_6938(param1 + 0x58,0x8513,0,iVar20 + 0x84c0);
          return;
        }
      }
      bVar4 = false;
      uVar7 = 4;
    }
code_r0x80730e00:
    cVar1 = *param3;
    if (cVar1 == '\x04') {
      aauStack_40[0]._0_4_ = 0;
      if (0 < *(int *)(param3 + 0x98)) {
        aauStack_40[0]._0_4_ = **(int **)(param3 + 0x94);
      }
    }
    else {
      aauStack_40[0]._0_4_ = (undefined4)*(double *)(param3 + 8);
    }
    if (cVar1 == '\x04') {
      aauStack_40[0]._4_4_ = 0;
      if (1 < *(int *)(param3 + 0x98)) {
        aauStack_40[0]._4_4_ = *(int *)(*(int *)(param3 + 0x94) + 4);
      }
    }
    else {
      aauStack_40[0]._4_4_ = (undefined4)*(double *)(param3 + 0x10);
    }
    aauStack_40[0]._8_8_ = 0;
    if (!bVar4) {
      if (cVar1 == '\x04') {
        aauStack_40[0]._8_4_ = 0;
        if (2 < *(int *)(param3 + 0x98)) {
          aauStack_40[0]._8_4_ = *(int *)(*(int *)(param3 + 0x94) + 8);
        }
      }
      else {
        aauStack_40[0]._8_4_ = (undefined4)*(double *)(param3 + 0x18);
      }
      aauStack_40[0]._12_4_ = 0;
      if (!bVar2) {
        if (cVar1 == '\x04') {
          if (*(int *)(param3 + 0x98) < 4) {
            aauStack_40[0]._12_4_ = 0;
          }
          else {
            aauStack_40[0]._12_4_ = *(undefined4 *)(*(int *)(param3 + 0x94) + 0xc);
          }
        }
        else {
          aauStack_40[0]._12_4_ = (int)*(double *)(param3 + 0x20);
        }
      }
    }
    piVar14 = (int *)(param2 + 0x24);
    if (uVar7 == *(uint *)(param2 + 0x28)) {
      pdVar15 = (double *)*piVar14;
      bVar3 = pdVar15[1] == (double)(int)aauStack_40[0]._4_4_ &&
              *pdVar15 == (double)(int)aauStack_40[0]._0_4_;
      if (!bVar4) {
        bVar3 = pdVar15[2] == (double)(int)aauStack_40[0]._8_4_ && bVar3;
        if (!bVar2) {
          bVar3 = pdVar15[3] == (double)(int)aauStack_40[0]._12_4_ && bVar3;
        }
      }
      if (bVar3) {
        return;
      }
    }
    uVar26 = *(undefined4 *)(param2 + 0x18);
    if (uVar7 == 2) {
      import::g::u2iv(uVar26,aauStack_40,1);
    }
    else if (uVar7 == 3) {
      import::g::u3iv(uVar26,aauStack_40,1);
    }
    else {
      import::g::u4iv(uVar26,aauStack_40,1);
    }
    uStack_48 = 0;
    unnamed_function_1055(piVar14,uVar7,&uStack_48);
    pdVar15 = (double *)*piVar14;
    *pdVar15 = (double)(int)aauStack_40[0]._0_4_;
    pdVar15[1] = (double)(int)aauStack_40[0]._4_4_;
    if (bVar4) {
      return;
    }
    pdVar15[2] = (double)(int)aauStack_40[0]._8_4_;
    if (bVar2) {
      return;
    }
    pdVar15[3] = (double)(int)aauStack_40[0]._12_4_;
    return;
  }
  if (*param2 != '\x01') {
    return;
  }
  cVar1 = *param3;
  iVar13 = *(int *)(param2 + 0x1c);
  if (iVar13 != 0x8d66) {
    if ((((((((iVar13 == 0x8d67) || (iVar13 == 0x8d68)) || (iVar13 == 0x8d69)) ||
           ((iVar13 == 0x8d6a || (iVar13 == 0x8d6b)))) || (iVar13 == 0x8d6c)) ||
         ((((iVar13 == 0x8d6d || (iVar13 == 0x8d6e)) ||
           ((iVar13 == 0x8d6f || (((iVar13 == 0x8d70 || (iVar13 == 0x8d71)) || (iVar13 == 0x8d72))))
           )) || ((iVar13 == 0x8d73 || (iVar13 == 0x8d74)))))) ||
        (((iVar13 == 0x8d75 ||
          (((iVar13 == 0x8d76 || (iVar13 == 0x8d77)) ||
           ((iVar13 == 0x8d78 || (((iVar13 == 0x8d79 || (iVar13 == 0x8d7a)) || (iVar13 == 0x8d7b))))
           )))) || ((((((iVar13 == 0x8d7c || (iVar13 == 0x8d7d)) || (iVar13 == 0x8d7e)) ||
                      ((((iVar13 == 0x8d7f || (iVar13 == 0x8d80)) ||
                        ((iVar13 == 0x8d81 ||
                         ((((iVar13 == 0x8d82 || (iVar13 == 0x8d83)) || (iVar13 == 0x8d84)) ||
                          ((iVar13 == 0x8d85 || (iVar13 == 0x8d86)))))))) ||
                       ((iVar13 == 0x8d87 || ((iVar13 == 0x8d88 || (iVar13 == 0x8d89)))))))) ||
                     (((((iVar13 == 0x8d8a ||
                         (((iVar13 == 0x8d8b || (iVar13 == 0x8d8c)) || (iVar13 == 0x8d8d)))) ||
                        (((iVar13 == 0x8d8e || (iVar13 == 0x8d8f)) || (iVar13 == 0x8d90)))) ||
                       ((iVar13 == 0x8d91 || (iVar13 == 0x8d92)))) ||
                      (((((iVar13 == 0x8d93 ||
                          (((iVar13 == 0x8d94 || (iVar13 == 0x8d95)) || (iVar13 == 0x8d96)))) ||
                         ((iVar13 == 0x8d97 || (iVar13 == 0x8d98)))) || (iVar13 == 0x8d99)) ||
                       ((((((iVar13 == 0x8d9a || (iVar13 == 0x8d9b)) ||
                           ((iVar13 == 0x8d9c ||
                            ((((iVar13 == 0x8d9d || (iVar13 == 0x8d9e)) || (iVar13 == 0x8d9f)) ||
                             ((iVar13 == 0x8da0 || (iVar13 == 0x8da1)))))))) || (iVar13 == 0x8da2))
                         || ((iVar13 == 0x8da3 || (iVar13 == 0x8da4)))) ||
                        ((((iVar13 == 0x8da5 ||
                           (((iVar13 == 0x8da6 || (iVar13 == 0x8da7)) || (iVar13 == 0x8da8)))) ||
                          (((iVar13 == 0x8da9 || (iVar13 == 0x8daa)) || (iVar13 == 0x8dab)))) ||
                         ((iVar13 == 0x8dac || (iVar13 == 0x8dad)))))))))))) ||
                    ((iVar13 == 0x8dae ||
                     (((iVar13 == 0x8daf || (iVar13 == 0x8db0)) || (iVar13 == 0x8db1)))))))))) ||
       ((((iVar13 == 0x8db2 || (iVar13 == 0x8db3)) ||
         ((iVar13 == 0x8db4 ||
          (((iVar13 == 0x8db5 || (iVar13 == 0x8db6)) ||
           ((iVar13 == 0x8db7 ||
            (((((iVar13 == 0x8db8 || (iVar13 == 0x8db9)) || (iVar13 == 0x8dba)) ||
              ((iVar13 == 0x8dbb || (iVar13 == 0x8dbc)))) || (iVar13 == 0x8dbd)))))))))) ||
        (((iVar13 == 0x8dbe || (iVar13 == 0x8dbf)) || (iVar13 == 0x8dc0)))))) {
code_r0x80731454:
      if (cVar1 != '\x03') {
        return;
      }
      if (*(uint *)(param3 + 0x90) == 0) {
        return;
      }
      if (iVar13 - 0x8b50U < 0xd) {
        uVar7 = (uint)*(byte *)(iVar13 + 0x1b7fe8);
      }
      else {
        uVar7 = 1;
      }
      uVar7 = *(uint *)(param3 + 0x90) / uVar7;
      uVar17 = *(uint *)(param2 + 0x20);
      if (uVar7 <= *(uint *)(param2 + 0x20)) {
        uVar17 = uVar7;
      }
      if (uVar17 == 0) {
        return;
      }
      if (iVar13 == 0x8b50) {
        import::g::u2fv(*(undefined4 *)(param2 + 0x18),*(undefined4 *)(param3 + 0x8c),uVar17);
        return;
      }
      if (iVar13 == 0x8b51) {
        import::g::u3fv(*(undefined4 *)(param2 + 0x18),*(undefined4 *)(param3 + 0x8c),uVar17);
        return;
      }
      if (iVar13 == 0x8b52) {
        import::g::u4fv(*(undefined4 *)(param2 + 0x18),*(undefined4 *)(param3 + 0x8c),uVar17);
        return;
      }
      if (iVar13 == 0x8b53) {
        return;
      }
      if (iVar13 == 0x8b54) {
        return;
      }
      if (iVar13 == 0x8b55) {
        return;
      }
      if (iVar13 == 0x8b56) {
        return;
      }
      if (iVar13 == 0x8b57) {
        return;
      }
      if (iVar13 == 0x8b58) {
        return;
      }
      if (iVar13 == 0x8b59) {
        return;
      }
      if (iVar13 == 0x8b5a) {
        import::g::um2fv(*(undefined4 *)(param2 + 0x18),*(undefined4 *)(param3 + 0x8c),uVar17);
        return;
      }
      if (iVar13 == 0x8b5b) {
        import::g::um3fv(*(undefined4 *)(param2 + 0x18),*(undefined4 *)(param3 + 0x8c),uVar17);
        return;
      }
      if (iVar13 == 0x8b5c) {
        import::g::um4fv(*(undefined4 *)(param2 + 0x18),*(undefined4 *)(param3 + 0x8c),uVar17);
        return;
      }
      if (iVar13 != 0x1406) {
        return;
      }
      import::g::u1fv(*(undefined4 *)(param2 + 0x18),*(undefined4 *)(param3 + 0x8c),uVar17);
      return;
    }
    if (iVar13 != 0x8dc1) {
      if ((iVar13 == 0x8dc2) || (iVar13 == 0x8dc3)) goto code_r0x80731454;
      if ((iVar13 != 0x8dc4) && (iVar13 != 0x8dc5)) {
        if ((((iVar13 == 0x8dc6) || (iVar13 == 0x8dc7)) || (iVar13 == 0x8dc8)) || (iVar13 == 0x8dc9)
           ) goto code_r0x80731454;
        if (((iVar13 != 0x8dca) && (iVar13 != 0x8dcb)) && (iVar13 != 0x8dcc)) {
          if ((iVar13 == 0x8dcd) || (iVar13 == 0x8dce)) goto code_r0x80731454;
          if (iVar13 != 0x8dcf) {
            if ((iVar13 == 0x8dd0) || (iVar13 == 0x8dd1)) goto code_r0x80731454;
            if ((iVar13 != 0x8dd2) && ((iVar13 != 0x8dd3 && (iVar13 != 0x8dd4)))) {
              if ((iVar13 == 0x8dd5) || (iVar13 == 0x8dd6)) goto code_r0x80731454;
              if (iVar13 != 0x8dd7) {
                if (iVar13 == 0x8b56) {
code_r0x8073154a:
                  if (cVar1 != '\x03') {
                    if (cVar1 != '\x04') {
                      return;
                    }
                    import::g::u1iv(*(undefined4 *)(param2 + 0x18),*(undefined4 *)(param3 + 0x94),
                                    *(undefined4 *)(param3 + 0x98));
                    return;
                  }
                  uVar7 = *(uint *)(param3 + 0x90);
                  if (uVar7 == 0) {
                    import::g::u1iv(*(undefined4 *)(param2 + 0x18),0,0);
                    return;
                  }
                  if (uVar7 < 0x40000000) {
                    pauVar25 = *(undefined1 (**) [16])(param3 + 0x8c);
                    iVar13 = uVar7 * 4;
                    pauVar12 = (undefined1 (*) [16])export::_Znwm(iVar13);
                    pauVar19 = pauVar25;
                    pauVar5 = pauVar12;
                    if (0xb < iVar13 - 4U) {
                      uVar17 = (iVar13 - 4U >> 2) + 1;
                      uVar18 = uVar17 & 0x7ffffffc;
                      pauVar5 = (undefined1 (*) [16])(*pauVar12 + uVar18 * 4);
                      pauVar10 = pauVar12;
                      uVar7 = uVar18;
                      do {
                        auVar29 = i32x4_trunc_sat_f32x4_s(*pauVar19);
                        *pauVar10 = auVar29;
                        pauVar19 = pauVar19 + 1;
                        pauVar10 = pauVar10 + 1;
                        uVar7 = uVar7 - 4;
                      } while (uVar7 != 0);
                      pauVar19 = (undefined1 (*) [16])(*pauVar25 + uVar18 * 4);
                      if (uVar18 == uVar17) goto code_r0x80731642;
                    }
                    do {
                      *(int *)*pauVar5 = (int)*(float *)*pauVar19;
                      pauVar5 = (undefined1 (*) [16])(*pauVar5 + 4);
                      pauVar19 = (undefined1 (*) [16])(*pauVar19 + 4);
                    } while (pauVar19 != (undefined1 (*) [16])(*pauVar25 + iVar13));
code_r0x80731642:
                    import::g::u1iv(*(undefined4 *)(param2 + 0x18),pauVar12,
                                    (int)pauVar5 - (int)pauVar12 >> 2);
                    unnamed_function_14769(pauVar12);
                    return;
                  }
                  goto code_r0x8073165c;
                }
                if ((((iVar13 == 0x8b57) || (iVar13 == 0x8b58)) || (iVar13 == 0x8b59)) ||
                   (((iVar13 == 0x8b5a || (iVar13 == 0x8b5b)) ||
                    ((iVar13 == 0x8b5c || (iVar13 == 0x8b5d)))))) goto code_r0x80731454;
                if (((iVar13 != 0x8b5e) && (iVar13 != 0x8b5f)) && (iVar13 != 0x8b60)) {
                  if (iVar13 == 0x8b61) goto code_r0x80731454;
                  if (iVar13 != 0x8b62) {
                    if (iVar13 != 0x1404) goto code_r0x80731454;
                    goto code_r0x8073154a;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  piVar22 = (int *)0x1c0b2c;
  if ((cVar1 == '\x06') && (piVar22 = *(int **)(param3 + 0xa0), piVar22 == (int *)0x0)) {
    piVar22 = (int *)0x1c0b2c;
  }
  uVar17 = piVar22[1];
  if (uVar17 == 0) {
    if (*(int *)(param2 + 0x28) == 0) {
      return;
    }
    goto code_r0x807311e3;
  }
  if (0x3fffffff < uVar17) {
code_r0x8073165c:
    unnamed_function_201();
    do {
      halt_trap();
    } while( true );
  }
  iVar13 = uVar17 << 2;
  piVar14 = (int *)export::_Znwm(iVar13);
  piVar6 = piVar14;
  uVar7 = uVar17;
  if (iVar13 != 0) {
    memory_fill(0,iVar13,0,piVar14);
  }
  do {
    iVar20 = unnamed_function_6954(param1);
    *piVar6 = iVar20;
    piVar6 = piVar6 + 1;
    uVar7 = uVar7 - 1;
  } while (uVar7 != 0);
  uVar7 = iVar13 >> 2;
  if (*(uint *)(param2 + 0x28) == uVar17) {
    pdVar15 = *(double **)(param2 + 0x24);
    uVar18 = 1;
    piVar6 = piVar14;
    do {
      dVar28 = *pdVar15;
      iVar13 = *piVar6;
      if (dVar28 != (double)iVar13) break;
      pdVar15 = pdVar15 + 1;
      piVar6 = piVar6 + 1;
      bVar2 = uVar18 < uVar17;
      uVar18 = uVar18 + 1;
    } while (bVar2);
    if (dVar28 != (double)iVar13) goto code_r0x807311e3;
  }
  else {
code_r0x807311e3:
    piVar9 = (int *)(param2 + 0x24);
    import::g::u1iv(*(undefined4 *)(param2 + 0x18),piVar14,uVar17);
    uVar18 = *(uint *)(param2 + 0x2c);
    piVar6 = piVar14;
    if (uVar18 < uVar7) {
      if (*piVar9 != 0) {
        param2[0x28] = '\0';
        param2[0x29] = '\0';
        param2[0x2a] = '\0';
        param2[0x2b] = '\0';
        unnamed_function_14769(*piVar9);
        param2[0x2c] = '\0';
        param2[0x2d] = '\0';
        param2[0x2e] = '\0';
        param2[0x2f] = '\0';
        piVar9[0] = 0;
        piVar9[1] = 0;
        uVar18 = 0;
      }
      if (0x1fffffff < uVar7) {
code_r0x807313ac:
        unnamed_function_201();
        do {
          halt_trap();
        } while( true );
      }
      uVar23 = uVar18 << 1;
      if (uVar18 << 1 <= uVar7) {
        uVar23 = uVar7;
      }
      uVar24 = 0x1fffffff;
      if (uVar18 < 0xfffffff) {
        uVar24 = uVar23;
      }
      if (0x1fffffff < uVar24) goto code_r0x807313ac;
      pdVar11 = (double *)export::_Znwm(uVar24 << 3);
      *(uint *)(param2 + 0x2c) = uVar24;
      *piVar9 = (int)pdVar11;
      pdVar15 = pdVar11;
    }
    else {
      pdVar11 = (double *)*piVar9;
      uVar18 = *(uint *)(param2 + 0x28);
      pdVar15 = pdVar11;
      if (uVar18 < uVar7) {
        if (uVar18 != 0) {
          uVar23 = uVar18 * 4 - 4;
          uVar24 = (uVar23 >> 2) + 1 & 7;
          piVar9 = piVar14;
          if (uVar24 != 0) {
            iVar13 = uVar24 << 1;
            do {
              *pdVar15 = (double)*piVar9;
              pdVar15 = pdVar15 + 1;
              piVar9 = piVar9 + 1;
              iVar13 = iVar13 + -2;
            } while (iVar13 != 0);
          }
          piVar6 = piVar14 + uVar18;
          if (0x1b < uVar23) {
            do {
              *pdVar15 = (double)*piVar9;
              pdVar15[1] = (double)piVar9[1];
              pdVar15[2] = (double)piVar9[2];
              pdVar15[3] = (double)piVar9[3];
              pdVar15[4] = (double)piVar9[4];
              pdVar15[5] = (double)piVar9[5];
              pdVar15[6] = (double)piVar9[6];
              pdVar15[7] = (double)piVar9[7];
              pdVar15 = pdVar15 + 8;
              piVar9 = piVar9 + 8;
            } while (piVar9 != piVar6);
          }
        }
        pdVar15 = pdVar11 + uVar18;
      }
    }
    for (; piVar6 != piVar14 + uVar7; piVar6 = piVar6 + 1) {
      *pdVar15 = (double)*piVar6;
      pdVar15 = pdVar15 + 1;
    }
    *(int *)(param2 + 0x28) = (int)pdVar15 - (int)pdVar11 >> 3;
    if (uVar17 == 0) {
      if (piVar14 == (int *)0x0) {
        return;
      }
      goto code_r0x80731667;
    }
  }
  iVar13 = 0;
  do {
    iVar20 = *(int *)(*piVar22 + iVar13);
    if (iVar20 == 0) {
      if (*(int *)(param2 + 0x1c) == 0x8b62) {
        iVar20 = *(int *)(param1 + 0x728);
      }
      else {
        iVar20 = *(int *)(param1 + 0x720);
      }
    }
    unnamed_function_6955(param1,iVar20,*(undefined4 *)(iVar13 + (int)piVar14));
    iVar13 = iVar13 + 4;
    uVar17 = uVar17 - 1;
  } while (uVar17 != 0);
code_r0x80731667:
  unnamed_function_14769(piVar14);
  return;
}



/* F6974   WASM index 6974  Address 0x80731a06 */

void unnamed_function_6974(int *param1,int param2)

{
  undefined1 (*pauVar1) [16];
  int iVar2;
  int iVar3;
  undefined1 (*pauVar4) [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined4 uStack_4;
  
  iVar3 = 0;
  uStack_4 = 0;
  unnamed_function_510(0x1e4894,param2 << 4,&uStack_4);
  if (0 < param2) {
    iVar2 = param1[1];
    pauVar1 = pauRam001e4894;
    if (iVar2 < 1) {
      iVar2 = 0;
    }
    do {
      if (iVar2 == 0) {
        return;
      }
      pauVar4 = *(undefined1 (**) [16])(*param1 + iVar3);
      auVar5._0_4_ = (float)SUB168(*pauVar4,0);
      auVar5._4_4_ = (float)SUB168(*pauVar4,8);
      auVar5._8_4_ = (float)SUB168(pauVar4[1],0);
      auVar5._12_4_ = (float)SUB168(pauVar4[1],8);
      *pauVar1 = auVar5;
      auVar6._0_4_ = (float)SUB168(pauVar4[2],0);
      auVar6._4_4_ = (float)SUB168(pauVar4[2],8);
      auVar6._8_4_ = (float)SUB168(pauVar4[3],0);
      auVar6._12_4_ = (float)SUB168(pauVar4[3],8);
      pauVar1[1] = auVar6;
      auVar7._0_4_ = (float)SUB168(pauVar4[4],0);
      auVar7._4_4_ = (float)SUB168(pauVar4[4],8);
      auVar7._8_4_ = (float)SUB168(pauVar4[5],0);
      auVar7._12_4_ = (float)SUB168(pauVar4[5],8);
      pauVar1[2] = auVar7;
      auVar8._0_4_ = (float)SUB168(pauVar4[6],0);
      auVar8._4_4_ = (float)SUB168(pauVar4[6],8);
      auVar8._8_4_ = (float)SUB168(pauVar4[7],0);
      auVar8._12_4_ = (float)SUB168(pauVar4[7],8);
      pauVar1[3] = auVar8;
      iVar2 = iVar2 + -1;
      pauVar1 = pauVar1 + 4;
      iVar3 = iVar3 + 4;
      param2 = param2 + -1;
    } while (param2 != 0);
  }
  return;
}



/* F6975   WASM index 6975  Address 0x80731b6a */

void unnamed_function_6975(int *param1,float *param2,float *param3,uint param4)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 (*pauVar5) [16];
  undefined1 (*pauVar6) [16];
  float *pfVar7;
  undefined1 (*pauVar8) [16];
  uint uVar9;
  float *pfVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  
  uVar9 = param1[2];
  if (uVar9 < param4) {
    if (*param1 != 0) {
      param1[1] = 0;
      unnamed_function_14769(*param1);
      param1[2] = 0;
      param1[0] = 0;
      param1[1] = 0;
      uVar9 = 0;
    }
    if (param4 < 0x20000000) {
      uVar11 = uVar9 << 1;
      if (uVar9 << 1 <= param4) {
        uVar11 = param4;
      }
      uVar13 = 0x1fffffff;
      if (uVar9 < 0xfffffff) {
        uVar13 = uVar11;
      }
      if (uVar13 < 0x20000000) {
        pauVar8 = (undefined1 (*) [16])export::_Znwm(uVar13 << 3);
        param1[2] = uVar13;
        *param1 = (int)pauVar8;
        pauVar6 = pauVar8;
        if (param2 != param3) {
          uVar9 = (uint)((int)param3 + (-4 - (int)param2)) >> 2;
          if (uVar9 != 0) {
            uVar9 = uVar9 + 1;
            uVar13 = uVar9 & 0x7ffffffe;
            pfVar7 = param2 + uVar13;
            uVar11 = uVar13;
            do {
              auVar1._8_8_ = (double)(float)((ulonglong)*(undefined8 *)param2 >> 0x20);
              auVar1._0_8_ = (double)(float)*(undefined8 *)param2;
              *pauVar6 = auVar1;
              param2 = param2 + 2;
              pauVar6 = pauVar6 + 1;
              uVar11 = uVar11 - 2;
            } while (uVar11 != 0);
            pauVar6 = (undefined1 (*) [16])(*pauVar8 + uVar13 * 8);
            param2 = pfVar7;
            if (uVar13 == uVar9) goto code_r0x80731eb3;
          }
          do {
            *(double *)*pauVar6 = (double)*param2;
            pauVar6 = (undefined1 (*) [16])(*pauVar6 + 8);
            param2 = param2 + 1;
          } while (param2 != param3);
        }
        goto code_r0x80731eb3;
      }
    }
    unnamed_function_201();
    do {
      halt_trap();
    } while( true );
  }
  pauVar8 = (undefined1 (*) [16])*param1;
  uVar9 = param1[1];
  if (param4 <= uVar9) {
    pauVar6 = pauVar8;
    if (param2 != param3) {
      uVar9 = (uint)((int)param3 + (-4 - (int)param2)) >> 2;
      if (uVar9 != 0) {
        uVar9 = uVar9 + 1;
        uVar13 = uVar9 & 0x7ffffffe;
        pfVar7 = param2 + uVar13;
        uVar11 = uVar13;
        do {
          auVar2._8_8_ = (double)(float)((ulonglong)*(undefined8 *)param2 >> 0x20);
          auVar2._0_8_ = (double)(float)*(undefined8 *)param2;
          *pauVar6 = auVar2;
          pauVar6 = pauVar6 + 1;
          param2 = param2 + 2;
          uVar11 = uVar11 - 2;
        } while (uVar11 != 0);
        pauVar6 = (undefined1 (*) [16])(*pauVar8 + uVar13 * 8);
        param2 = pfVar7;
        if (uVar13 == uVar9) goto code_r0x80731eb3;
      }
      do {
        *(double *)*pauVar6 = (double)*param2;
        pauVar6 = (undefined1 (*) [16])(*pauVar6 + 8);
        param2 = param2 + 1;
      } while (param2 != param3);
    }
    goto code_r0x80731eb3;
  }
  if (uVar9 != 0) {
    pfVar10 = param2 + uVar9;
    uVar11 = uVar9 * 4 - 4;
    pauVar6 = pauVar8;
    pfVar7 = param2;
    if (uVar11 != 0) {
      uVar13 = (uVar11 >> 2) + 1;
      uVar12 = uVar13 & 0x7ffffffe;
      pfVar7 = param2 + uVar12;
      uVar11 = uVar12;
      do {
        auVar4._8_8_ = (double)(float)((ulonglong)*(undefined8 *)param2 >> 0x20);
        auVar4._0_8_ = (double)(float)*(undefined8 *)param2;
        *pauVar6 = auVar4;
        pauVar6 = pauVar6 + 1;
        param2 = param2 + 2;
        uVar11 = uVar11 - 2;
      } while (uVar11 != 0);
      param2 = pfVar10;
      pauVar6 = (undefined1 (*) [16])(*pauVar8 + uVar12 * 8);
      if (uVar12 == uVar13) goto code_r0x80731c3b;
    }
    do {
      *(double *)*pauVar6 = (double)*pfVar7;
      pauVar6 = (undefined1 (*) [16])(*pauVar6 + 8);
      pfVar7 = pfVar7 + 1;
      param2 = pfVar10;
    } while (pfVar7 != pfVar10);
  }
code_r0x80731c3b:
  pauVar5 = (undefined1 (*) [16])(*pauVar8 + uVar9 * 8);
  pauVar6 = pauVar5;
  if (param2 != param3) {
    uVar9 = (uint)((int)param3 + (-4 - (int)param2)) >> 2;
    if (uVar9 != 0) {
      uVar9 = uVar9 + 1;
      uVar13 = uVar9 & 0x7ffffffe;
      pauVar6 = (undefined1 (*) [16])(*pauVar5 + uVar13 * 8);
      pfVar7 = param2 + uVar13;
      uVar11 = uVar13;
      do {
        auVar3._8_8_ = (double)(float)((ulonglong)*(undefined8 *)param2 >> 0x20);
        auVar3._0_8_ = (double)(float)*(undefined8 *)param2;
        *pauVar5 = auVar3;
        param2 = param2 + 2;
        pauVar5 = pauVar5 + 1;
        uVar11 = uVar11 - 2;
      } while (uVar11 != 0);
      pauVar5 = pauVar6;
      param2 = pfVar7;
      if (uVar13 == uVar9) goto code_r0x80731eb3;
    }
    do {
      *(double *)*pauVar5 = (double)*param2;
      pauVar5 = (undefined1 (*) [16])(*pauVar5 + 8);
      param2 = param2 + 1;
      pauVar6 = pauVar5;
    } while (param2 != param3);
  }
code_r0x80731eb3:
  param1[1] = (int)pauVar6 - (int)pauVar8 >> 3;
  return;
}



/* F6976   WASM index 6976  Address 0x80731ec3 */

int unnamed_function_6976(undefined4 param1,int param2)

{
  bool bVar1;
  bool bVar2;
  undefined1 auVar3 [16];
  int iVar4;
  undefined1 uVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int *param1_00;
  uint uVar10;
  longlong *plVar11;
  int iVar12;
  longlong *plVar13;
  undefined4 uVar14;
  undefined1 auVar15 [16];
  int *piVar16;
  int *param2_00;
  uint uVar17;
  uint uVar18;
  int *piStack_24;
  int *piStack_20;
  int iStack_1c;
  int *piStack_18;
  int *piStack_14;
  int **ppiStack_10;
  int **ppiStack_c;
  int iStack_8;
  
  if (*(char *)(param2 + 0x5c) == '\0') {
    unnamed_function_6846(param1,*(undefined4 *)(param2 + 0x18));
    *(undefined4 *)(param2 + 100) = 0;
    *(undefined4 *)(param2 + 0x70) = 0;
    iVar6 = *(int *)(*(int *)(param2 + 0x18) + 0xa8);
    if (iVar6 != 0) {
      piVar7 = *(int **)(*(int *)(param2 + 0x18) + 0xa4);
      piVar8 = piVar7 + iVar6;
      do {
        piVar16 = (int *)*piVar7;
        iVar6 = *(int *)(param2 + 0x28);
        piVar9 = *(int **)(iVar6 + 4);
        if (piVar9 != (int *)0x0) {
          uVar17 = (uint)*(char *)((int)piVar16 + 0xf);
          param1_00 = (int *)piVar16[1];
          if (-1 < (int)uVar17) {
            param1_00 = piVar16 + 1;
          }
          piStack_18 = piVar16;
          uVar10 = piVar16[2];
          if (-1 < (int)uVar17) {
            uVar10 = uVar17;
          }
code_r0x80731f73:
          do {
            uVar17 = (uint)*(char *)((int)piVar9 + 0x1b);
            param2_00 = (int *)piVar9[4];
            if (-1 < (int)uVar17) {
              param2_00 = piVar9 + 4;
            }
            uVar18 = piVar9[5];
            if (-1 < (int)uVar17) {
              uVar18 = uVar17;
            }
            uVar17 = uVar18;
            if (uVar10 <= uVar18) {
              uVar17 = uVar10;
            }
            iVar4 = unnamed_function_14743(param1_00,param2_00,uVar17);
            if (iVar4 == 0) {
              if (uVar10 != uVar18) {
                if (uVar18 <= uVar10) goto code_r0x80732391;
                goto code_r0x80731fc1;
              }
              if (piVar9 != (int *)(iVar6 + 4)) {
                piStack_24 = (int *)(*(int *)(param2 + 0x60) + *(int *)(param2 + 100) * 4);
                ppiStack_c = &piStack_18;
                ppiStack_10 = &piStack_24;
                if (*(int *)(param2 + 100) == *(int *)(param2 + 0x68)) {
                  iStack_8 = param2 + 0x60;
                  unnamed_function_350(&ppiStack_10);
                }
                else {
                  *piStack_24 = (int)piVar16;
                  piStack_24 = piStack_24 + 1;
                }
                *(int *)(param2 + 100) = (int)piStack_24 - *(int *)(param2 + 0x60) >> 2;
                piStack_24 = piStack_18;
                plVar11 = (longlong *)(piStack_18 + 1);
                iVar6 = piStack_18[2];
                iVar4 = (int)*(char *)((int)piStack_18 + 0xf);
                bVar2 = iVar4 < 0;
                if (((bVar2) && (iVar6 == 0x11)) &&
                   (plVar13 = *(longlong **)plVar11,
                   (*plVar13 == 0x4c746e6569626d61 && (char)plVar13[2] == 'r') &&
                   plVar13[1] == 0x6f6c6f4374686769)) {
                  uVar5 = 1;
                  goto code_r0x8073230d;
                }
                bVar1 = -1 < iVar4;
                iVar12 = iVar6;
                if (bVar1) {
                  iVar12 = iVar4;
                }
                if (iVar12 == 10) {
                  plVar13 = *(longlong **)plVar11;
                  if (bVar1) {
                    plVar13 = plVar11;
                  }
                  if (*plVar13 == 0x6f7250746867696c && (short)plVar13[1] == 0x6562) {
                    uVar5 = 1;
                    goto code_r0x8073230d;
                  }
                }
                if (bVar2) {
                  if (iVar6 == 0x11) {
                    uVar5 = 1;
                    plVar13 = *(longlong **)plVar11;
                    if (((*plVar13 == 0x6f69746365726964 && (char)plVar13[2] == 's') &&
                         plVar13[1] == 0x746867694c6c616e) ||
                       ((*plVar13 == 0x67694c746e696f70 && (char)plVar13[2] == 's') &&
                        plVar13[1] == 0x776f646168537468)) goto code_r0x8073230d;
                    goto code_r0x80732234;
                  }
                  if (iVar6 == 0xb) {
                    if (**(longlong **)plVar11 != 0x67694c746e696f70 ||
                        *(longlong *)((int)*(longlong **)plVar11 + 3) != 0x73746867694c746e)
                    goto code_r0x80732234;
                    uVar5 = 1;
                  }
                  else {
                    if (((((iVar6 == 0xc) || (iVar6 == 0xd)) ||
                         ((iVar6 == 0xe || (((iVar6 == 0xf || (iVar6 == 0x10)) || (iVar6 == 0x11))))
                         )) || ((iVar6 == 0x12 || (iVar6 == 0x13)))) ||
                       ((iVar6 == 0x14 ||
                        (((iVar6 == 0x15 || (iVar6 == 0x16)) ||
                         ((iVar6 != 0x17 ||
                          (plVar13 = *(longlong **)plVar11,
                          (*plVar13 != 0x6f69746365726964 ||
                          *(longlong *)((int)plVar13 + 7) != 0x6867694c6c616e6f) ||
                          (plVar13[1] != 0x746867694c6c616e ||
                          *(longlong *)((int)plVar13 + 0xf) != 0x73776f6461685374)))))))))
                    goto code_r0x80732234;
                    uVar5 = 1;
                  }
                }
                else {
code_r0x80732234:
                  if (iVar12 == 10) {
                    plVar13 = *(longlong **)plVar11;
                    if (bVar1) {
                      plVar13 = plVar11;
                    }
                    uVar5 = *plVar13 == 0x6867694c746f7073 && (short)plVar13[1] == 0x7374;
                  }
                  else if ((bVar2) && (iVar12 == 0x10)) {
                    auVar15._8_8_ = 0x73776f6461685374;
                    auVar15._0_8_ = 0x6867694c746f7073;
                    auVar15 = i8x16_eq(auVar15,**(undefined1 (**) [16])plVar11);
                    iVar6 = i8x16_all_true(auVar15);
                    if (iVar6 == 0) {
                      auVar3._8_8_ = 0x73746867694c6572;
                      auVar3._0_8_ = 0x65687073696d6568;
                      auVar15 = i8x16_eq(auVar3,**(undefined1 (**) [16])plVar11);
                      uVar14 = i8x16_all_true(auVar15);
                      uVar5 = (undefined1)uVar14;
                    }
                    else {
                      uVar5 = 1;
                    }
                  }
                  else if (((bVar2) && (iVar12 == 0xe)) &&
                          (**(longlong **)plVar11 == 0x6165724174636572 &&
                           *(longlong *)((int)*(longlong **)plVar11 + 6) == 0x73746867694c6165)) {
                    uVar5 = 1;
                  }
                  else {
                    uVar5 = 0;
                  }
                }
code_r0x8073230d:
                iStack_1c = CONCAT31(iStack_1c._1_3_,uVar5);
                piStack_14 = (int *)(*(int *)(param2 + 0x6c) + *(int *)(param2 + 0x70) * 0xc);
                ppiStack_c = &piStack_24;
                ppiStack_10 = &piStack_14;
                piStack_20 = piVar9;
                iStack_8 = param2 + 0x6c;
                if (*(int *)(param2 + 0x74) == *(int *)(param2 + 0x70)) {
                  unnamed_function_592(&ppiStack_10);
                  piVar9 = piStack_14;
                }
                else {
                  piStack_14[2] = iStack_1c;
                  *(ulonglong *)piStack_14 = CONCAT44(piVar9,piStack_18);
                  piVar9 = piStack_14 + 3;
                }
                *(int *)(param2 + 0x70) = ((int)piVar9 - *(int *)(param2 + 0x6c)) / 0xc;
              }
              break;
            }
            if (iVar4 < 0) {
code_r0x80731fc1:
              piVar9 = (int *)*piVar9;
              if (piVar9 == (int *)0x0) break;
              goto code_r0x80731f73;
            }
code_r0x80732391:
            piVar9 = (int *)piVar9[1];
          } while (piVar9 != (int *)0x0);
        }
        piVar7 = piVar7 + 1;
      } while (piVar7 != piVar8);
    }
    *(undefined1 *)(param2 + 0x5c) = 1;
  }
  return param2 + 0x60;
}



/* F6977   WASM index 6977  Address 0x807323c2 */

void unnamed_function_6977(undefined4 param1,int param2,undefined4 param3,undefined4 param4)

{
  int param2_00;
  uint uVar1;
  undefined4 ****ppppuVar2;
  int iVar3;
  undefined4 ***pppuStack_a8;
  uint uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_20;
  undefined1 auStack_1c [12];
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  uVar1 = unnamed_function_14745(param3);
  if (uVar1 < 0x7fffffef) {
    if (uVar1 < 0xb) {
      uStack_a0 = CONCAT13((char)uVar1,(undefined3)uStack_a0);
      ppppuVar2 = &pppuStack_a8;
    }
    else {
      ppppuVar2 = (undefined4 ****)export::_Znwm((uVar1 & 0x7ffffff0) + 0x10);
      uStack_a0 = (uVar1 & 0x7ffffff0) + 0x80000010;
      pppuStack_a8 = ppppuVar2;
      uStack_a4 = uVar1;
    }
    if (uVar1 != 0) {
      memory_copy(0,0,uVar1,param3,ppppuVar2);
    }
    param2_00 = 0;
    *(undefined1 *)(uVar1 + (int)ppppuVar2) = 0;
    iVar3 = unnamed_function_172(param2 + 0x90,&pppuStack_a8);
    if (iVar3 != 0) {
      param2_00 = *(int *)(iVar3 + 0x14);
    }
    if (uStack_a0 < 0) {
      unnamed_function_14769(pppuStack_a8);
    }
    if (param2_00 != 0) {
      uStack_8 = 0;
      uStack_10 = 0;
      pppuStack_a8 = (undefined4 ***)CONCAT31(pppuStack_a8._1_3_,2);
      auStack_1c = SUB1612(ZEXT816(0),4);
      uStack_20 = 0x10;
      memory_copy(0,0,0x80,param4,&uStack_a0);
      unnamed_function_6973(param1,param2_00,&pppuStack_a8);
    }
    return;
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F6978   WASM index 6978  Address 0x807324e1 */

void unnamed_function_6978(undefined4 param1,int param2,undefined4 param3,double param4)

{
  int param2_00;
  uint uVar1;
  undefined4 ****ppppuVar2;
  int iVar3;
  undefined4 ***pppuStack_a8;
  uint uStack_a4;
  undefined8 uStack_a0;
  undefined1 auStack_98 [120];
  undefined4 uStack_20;
  
  uVar1 = unnamed_function_14745(param3);
  if (uVar1 < 0x7fffffef) {
    if (uVar1 < 0xb) {
      uStack_a0._0_4_ = CONCAT13((char)uVar1,(undefined3)uStack_a0);
      ppppuVar2 = &pppuStack_a8;
    }
    else {
      ppppuVar2 = (undefined4 ****)export::_Znwm((uVar1 & 0x7ffffff0) + 0x10);
      uStack_a0 = (double)CONCAT44(uStack_a0._4_4_,(uVar1 & 0x7ffffff0) + 0x80000010);
      pppuStack_a8 = ppppuVar2;
      uStack_a4 = uVar1;
    }
    if (uVar1 != 0) {
      memory_copy(0,0,uVar1,param3,ppppuVar2);
    }
    param2_00 = 0;
    *(undefined1 *)(uVar1 + (int)ppppuVar2) = 0;
    iVar3 = unnamed_function_172(param2 + 0x90,&pppuStack_a8);
    if (iVar3 != 0) {
      param2_00 = *(int *)(iVar3 + 0x14);
    }
    if (uStack_a0._3_1_ < '\0') {
      unnamed_function_14769(pppuStack_a8);
    }
    if (param2_00 != 0) {
      memory_fill(0,0x94,0,auStack_98);
      uStack_20 = 1;
      pppuStack_a8 = (undefined4 ***)CONCAT31(pppuStack_a8._1_3_,1);
      uStack_a0 = param4;
      unnamed_function_6973(param1,param2_00,&pppuStack_a8);
    }
    return;
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F6979   WASM index 6979  Address 0x807325dd */

void unnamed_function_6979(undefined4 param1,int param2,undefined4 param3,undefined4 param4)

{
  int param2_00;
  uint uVar1;
  undefined4 ****ppppuVar2;
  int iVar3;
  undefined4 ***pppuStack_a8;
  uint uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_8;
  
  uVar1 = unnamed_function_14745(param3);
  if (uVar1 < 0x7fffffef) {
    if (uVar1 < 0xb) {
      uStack_a0 = CONCAT13((char)uVar1,(undefined3)uStack_a0);
      ppppuVar2 = &pppuStack_a8;
    }
    else {
      ppppuVar2 = (undefined4 ****)export::_Znwm((uVar1 & 0x7ffffff0) + 0x10);
      uStack_a0 = (uVar1 & 0x7ffffff0) + 0x80000010;
      pppuStack_a8 = ppppuVar2;
      uStack_a4 = uVar1;
    }
    if (uVar1 != 0) {
      memory_copy(0,0,uVar1,param3,ppppuVar2);
    }
    param2_00 = 0;
    *(undefined1 *)(uVar1 + (int)ppppuVar2) = 0;
    iVar3 = unnamed_function_172(param2 + 0x90,&pppuStack_a8);
    if (iVar3 != 0) {
      param2_00 = *(int *)(iVar3 + 0x14);
    }
    if (uStack_a0 < 0) {
      unnamed_function_14769(pppuStack_a8);
    }
    if (param2_00 != 0) {
      memory_fill(0,0x98,0,&uStack_a0);
      pppuStack_a8 = (undefined4 ***)CONCAT31(pppuStack_a8._1_3_,6);
      uStack_8 = param4;
      unnamed_function_6973(param1,param2_00,&pppuStack_a8);
    }
    return;
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F6980   WASM index 6980  Address 0x807326d1 */

void unnamed_function_6980(undefined4 param1)

{
  int *param1_00;
  int param1_01;
  int iVar1;
  
  param1_00 = (int *)iRam001e48bc;
  param1_01 = iRam001e48b4;
  while (param1_00 != (int *)0x0) {
    iVar1 = *param1_00;
    iRam001e48b4 = param1_01;
    if (*(uint *)(param1_00[6] + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(param1_00[6] + 4) * 4))(param1_00[3]);
    }
    unnamed_function_14769(param1_00);
    param1_00 = (int *)iVar1;
    param1_01 = iRam001e48b4;
  }
  iRam001e48b4 = 0;
  if (param1_01 != 0) {
    unnamed_function_14769(param1_01);
  }
  return;
}



/* F6981   WASM index 6981  Address 0x80732733 */

void unnamed_function_6981(undefined4 param1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  
  puVar1 = puRam001e48c8;
  if (puRam001e48c8 != (undefined4 *)0x0) {
    if (iRam001e48cc != 0) {
      puVar3 = puRam001e48c8 + iRam001e48cc * 4;
      uVar4 = iRam001e48cc * 0x10 - 0x10;
      puVar2 = puVar3;
      if ((uVar4 & 0x10) == 0) {
        puVar2 = puVar3 + -4;
        if (*(uint *)(puVar3[-1] + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(puVar3[-1] + 4) * 4))(*puVar2);
        }
      }
      if (uVar4 != 0) {
        do {
          puVar3 = puVar2 + -8;
          if (*(uint *)(puVar2[-1] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar2[-1] + 4) * 4))(puVar2[-4]);
          }
          if (*(uint *)(puVar2[-5] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar2[-5] + 4) * 4))(*puVar3);
          }
          puVar2 = puVar3;
        } while (puVar3 != puVar1);
      }
    }
    iRam001e48cc = (int)puVar1 - (int)puRam001e48c8 >> 4;
    unnamed_function_14769(puRam001e48c8);
  }
  return;
}



/* F6982   WASM index 6982  Address 0x80732814 */

void unnamed_function_6982(undefined4 *param1,undefined4 *param2)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined8 *puVar3;
  undefined4 *param1_00;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  char *pcVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  undefined4 *puStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  undefined8 uStack_10;
  int iStack_8;
  
  puVar1 = (undefined4 *)export::_Znwm(0x34);
  *puVar1 = 0x17439c;
  *(undefined1 (*) [16])(puVar1 + 1) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar1 + 5) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar1 + 9) = ZEXT816(0);
  param1[1] = puVar1;
  puVar8 = puVar1 + 3;
  *param1 = puVar8;
  iVar4 = param2[1];
  if (iVar4 == 0) {
    unnamed_function_192(param1);
  }
  else {
    piVar2 = (int *)export::_Znwm(0x10);
    piVar2[3] = iVar4;
    *piVar2 = 0x174618;
    piVar2[1] = 0;
    piVar2[2] = 0;
    iVar4 = iVar4 << 3;
    piVar5 = piVar2 + 3;
    puVar6 = (undefined4 *)*param2;
    do {
      puVar1[1] = puVar1[1] + 1;
      piVar2[1] = piVar2[1] + 1;
      iStack_14 = 0x1c0b48;
      uStack_18 = 0x20a5;
      puStack_20 = (undefined4 *)export::_Znwm(0x10);
      *puStack_20 = puVar8;
      puStack_20[3] = piVar2;
      puStack_20[2] = piVar5;
      puStack_20[1] = puVar1;
      pcVar7 = (char *)*puVar6;
      if (*pcVar7 == '\x01') {
        if ((pcVar7[1] == '\0') && (iVar9 = *piVar5, *piVar5 = iVar9 + -1, iVar9 + -1 == 0)) {
          unnamed_function_192(puStack_20);
        }
      }
      else {
        if (*(int *)(pcVar7 + 0x14) == *(int *)(pcVar7 + 0x18)) {
          puVar3 = (undefined8 *)unnamed_function_180(pcVar7 + 0x10,&puStack_20);
        }
        else {
          puVar3 = (undefined8 *)(*(int *)(pcVar7 + 0x10) + *(int *)(pcVar7 + 0x14) * 0x10);
          *puVar3 = CONCAT44(uStack_1c,puStack_20);
          *(undefined4 *)(puVar3 + 1) = uStack_18;
          *(int *)((int)puVar3 + 0xc) = iStack_14;
          if (*(int *)(iStack_14 + 4) != 0) {
            uStack_18 = 0;
            iStack_14 = 0x1743cc;
          }
          puVar3 = puVar3 + 2;
        }
        *(int *)(pcVar7 + 0x14) = (int)puVar3 - *(int *)(pcVar7 + 0x10) >> 4;
      }
      if (*(uint *)(iStack_14 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_14 + 4) * 4))(puStack_20);
      }
      puVar1[1] = puVar1[1] + 1;
      iStack_24 = 0x1c0b58;
      uStack_28 = 0x20a6;
      param1_00 = (undefined4 *)export::_Znwm(8);
      *param1_00 = puVar8;
      param1_00[1] = puVar1;
      pcVar7 = (char *)*puVar6;
      puStack_30 = param1_00;
      if (*pcVar7 == '\x01') {
        if (pcVar7[1] == '\x01') {
          if (pcVar7[0xf] < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (&uStack_10,*(undefined4 *)(pcVar7 + 4),*(undefined4 *)(pcVar7 + 8));
          }
          else {
            iStack_8 = *(int *)(pcVar7 + 0xc);
            uStack_10 = *(undefined8 *)(pcVar7 + 4);
          }
          unnamed_function_193(param1_00,&uStack_10);
          if (iStack_8 < 0) {
            unnamed_function_14769((undefined4)uStack_10);
          }
        }
      }
      else {
        if (*(int *)(pcVar7 + 0x20) == *(int *)(pcVar7 + 0x24)) {
          puVar3 = (undefined8 *)unnamed_function_180(pcVar7 + 0x1c,&puStack_30);
        }
        else {
          puVar3 = (undefined8 *)(*(int *)(pcVar7 + 0x1c) + *(int *)(pcVar7 + 0x20) * 0x10);
          *puVar3 = CONCAT44(uStack_2c,param1_00);
          *(undefined4 *)(puVar3 + 1) = uStack_28;
          *(int *)((int)puVar3 + 0xc) = iStack_24;
          if (*(int *)(iStack_24 + 4) != 0) {
            uStack_28 = 0;
            iStack_24 = 0x1743cc;
          }
          puVar3 = puVar3 + 2;
        }
        *(int *)(pcVar7 + 0x20) = (int)puVar3 - *(int *)(pcVar7 + 0x1c) >> 4;
      }
      if (*(uint *)(iStack_24 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_24 + 4) * 4))(puStack_30);
      }
      puVar6 = puVar6 + 2;
      iVar4 = iVar4 + -8;
    } while (iVar4 != 0);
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
  return;
}



/* F6983   WASM index 6983  Address 0x80732b91 */

void unnamed_function_6983(int *param1,undefined4 param2)

{
  int param1_00;
  int *piVar1;
  int iVar2;
  
  param1_00 = *param1;
  piVar1 = *(int **)(param1_00 + 8);
  iVar2 = *piVar1 + -1;
  *piVar1 = iVar2;
  if (iVar2 == 0) {
    unnamed_function_192(param1_00);
  }
  return;
}



/* F6984_Timer_scheduling   WASM index 6984  Address 0x80732bb9 */

int unnamed_function_6984(undefined8 *param1,double param2)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  double param2_00;
  int aiStack_18 [2];
  int *piStack_10;
  int aiStack_c [2];
  undefined4 uStack_4;
  
  aiStack_18[0] = iRam001de07c;
  bVar1 = iRam001de07c == 0;
  iRam001de07c = iRam001de07c + 1;
  if (bVar1) {
    iRam001de07c = 2;
    aiStack_18[0] = 1;
  }
  piStack_10 = aiStack_18;
  uStack_4 = 0x1e48b4;
  unnamed_function_2675(aiStack_c,&uStack_4,piStack_10,&piStack_10);
  *(undefined4 *)(aiStack_c[0] + 0x14) = 0;
  iVar2 = *(int *)(aiStack_c[0] + 0x18);
  *(undefined4 *)(aiStack_c[0] + 0x18) = 0x1743cc;
  uVar3 = *(uint *)(iVar2 + 4);
  if (uVar3 != 0) {
    (**(code **)((ulonglong)uVar3 * 4))(*(undefined4 *)(aiStack_c[0] + 0xc));
  }
  *(undefined8 *)(aiStack_c[0] + 0xc) = *param1;
  *(undefined8 *)(aiStack_c[0] + 0x14) = param1[1];
  *(undefined4 *)((int)param1 + 0xc) = 0x1743cc;
  *(undefined4 *)(param1 + 1) = 0;
  param2_00 = 0.0;
  if (0.0 <= param2) {
    param2_00 = param2;
  }
  import::h::timer(aiStack_18[0],param2_00);
  return aiStack_18[0];
}



/* F6985   WASM index 6985  Address 0x80732ca4 */

void unnamed_function_6985(undefined4 param1)

{
  int iVar1;
  undefined4 uStack_4;
  
  uStack_4 = param1;
  iVar1 = unnamed_function_2677(0x1e48b4,&uStack_4);
  if (iVar1 != 0) {
    import::h::untimer(uStack_4);
  }
  return;
}



/* F6986   WASM index 6986  Address 0x80732cd9 */

void unnamed_function_6986(undefined4 *param1,double param2)

{
  bool bVar1;
  double param2_00;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  int aiStack_18 [2];
  int *piStack_10;
  int aiStack_c [2];
  undefined4 uStack_4;
  
  puVar2 = (undefined4 *)export::_Znwm(0x34);
  *(undefined8 *)(puVar2 + 3) = 0;
  *puVar2 = 0x17439c;
  *(undefined8 *)(puVar2 + 1) = 1;
  *(undefined1 (*) [16])(puVar2 + 5) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar2 + 9) = ZEXT816(0);
  param1[1] = puVar2;
  *param1 = puVar2 + 3;
  puVar3 = (undefined4 *)export::_Znwm(8);
  puVar3[1] = puVar2;
  *puVar3 = puVar2 + 3;
  aiStack_18[0] = iRam001de07c;
  bVar1 = iRam001de07c == 0;
  iRam001de07c = iRam001de07c + 1;
  if (bVar1) {
    iRam001de07c = 2;
    aiStack_18[0] = 1;
  }
  piStack_10 = aiStack_18;
  uStack_4 = 0x1e48b4;
  unnamed_function_2675(aiStack_c,&uStack_4,piStack_10,&piStack_10);
  *(undefined4 *)(aiStack_c[0] + 0x14) = 0;
  iVar4 = *(int *)(aiStack_c[0] + 0x18);
  *(undefined4 *)(aiStack_c[0] + 0x18) = 0x1743cc;
  uVar5 = *(uint *)(iVar4 + 4);
  if (uVar5 != 0) {
    (**(code **)((ulonglong)uVar5 * 4))(*(undefined4 *)(aiStack_c[0] + 0xc));
  }
  *(undefined4 *)(aiStack_c[0] + 0x18) = 0x1c0b68;
  *(undefined4 *)(aiStack_c[0] + 0x14) = 0x20a7;
  *(undefined4 **)(aiStack_c[0] + 0xc) = puVar3;
  param2_00 = 0.0;
  if (0.0 <= param2) {
    param2_00 = param2;
  }
  import::h::timer(aiStack_18[0],param2_00);
  return;
}



/* F6987   WASM index 6987  Address 0x80732e28 */

void unnamed_function_6987(undefined8 *param1)

{
  undefined8 *puVar1;
  int iVar2;
  
  if (iRam001e48cc == iRam001e48d0) {
    puVar1 = (undefined8 *)unnamed_function_180(0x1e48c8,param1);
  }
  else {
    puVar1 = (undefined8 *)(iRam001e48c8 + iRam001e48cc * 0x10);
    *puVar1 = *param1;
    *(undefined4 *)(puVar1 + 1) = *(undefined4 *)(param1 + 1);
    iVar2 = *(int *)((int)param1 + 0xc);
    *(int *)((int)puVar1 + 0xc) = iVar2;
    if (*(int *)(iVar2 + 4) != 0) {
      *(undefined4 *)(param1 + 1) = 0;
      *(undefined4 *)((int)param1 + 0xc) = 0x1743cc;
    }
    puVar1 = puVar1 + 2;
  }
  iRam001e48cc = (int)puVar1 - iRam001e48c8 >> 4;
  return;
}



/* F6988_Timer_callback   WASM index 6988  Address 0x80732eb3 */

void export::_e9e03cb3(uint param1)

{
  int param1_00;
  undefined4 param1_01;
  int *piVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined8 uStack_40;
  undefined8 uStack_38;
  int aiStack_30 [2];
  char cStack_28;
  undefined8 uStack_10;
  uint uStack_8;
  int iStack_4;
  
  if ((uRam001e48b8 != 0) && (iRam001e48c0 != 0)) {
    uVar2 = uRam001e48b8 - 1 & param1;
    uVar4 = popcnt(uRam001e48b8);
    if ((1 < uVar4) && (uVar2 = param1, uRam001e48b8 <= param1)) {
      uVar2 = param1 % uRam001e48b8;
    }
    piVar1 = *(int **)(iRam001e48b4 + uVar2 * 4);
    if ((piVar1 != (int *)0x0) && (piVar1 = (int *)*piVar1, piVar1 != (int *)0x0)) {
      do {
        uVar3 = piVar1[1];
        if (param1 == uVar3) {
          if (piVar1[2] == param1) {
            uStack_10 = *(undefined8 *)(piVar1 + 3);
            uVar2 = piVar1[5];
            iStack_4 = piVar1[6];
            if (*(int *)(iStack_4 + 4) != 0) {
              piVar1[5] = 0;
              piVar1[6] = 0x1743cc;
            }
            uStack_8 = uVar2;
            unnamed_function_170(aiStack_30,0x1e48b4,piVar1);
            param1_00 = aiStack_30[0];
            aiStack_30[0] = 0;
            if (param1_00 != 0) {
              if ((cStack_28 == '\x01') &&
                 (uVar4 = *(uint *)(*(int *)(param1_00 + 0x18) + 4), uVar4 != 0)) {
                (**(code **)((ulonglong)uVar4 * 4))(*(undefined4 *)(param1_00 + 0xc));
              }
              unnamed_function_14769(param1_00);
            }
            if (uRam001e5090 != 0) {
              (**(code **)((ulonglong)uRam001e5090 * 4))(0x137dd3,5,2);
            }
            uStack_38 = 0;
            uStack_40 = 0;
            param1_01 = unnamed_function_7035(aiStack_30,0x1a,&uStack_40);
            (**(code **)((ulonglong)uVar2 * 4))(&uStack_10);
            unnamed_function_7036(param1_01);
            if (uRam001e5090 != 0) {
              (**(code **)((ulonglong)uRam001e5090 * 4))(0,0,0xffffffff);
            }
            if (*(uint *)(iStack_4 + 4) == 0) {
              return;
            }
            (**(code **)((ulonglong)*(uint *)(iStack_4 + 4) * 4))((undefined4)uStack_10);
            return;
          }
        }
        else {
          if (uVar4 < 2) {
            uVar3 = uVar3 & uRam001e48b8 - 1;
          }
          else if (uRam001e48b8 <= uVar3) {
            uVar3 = uVar3 % uRam001e48b8;
          }
          if (uVar3 != uVar2) {
            return;
          }
        }
        piVar1 = (int *)*piVar1;
      } while (piVar1 != (int *)0x0);
    }
  }
  return;
}



/* F6989   WASM index 6989  Address 0x80733081 */

void unnamed_function_6989(undefined4 param1)

{
  if (iRam001e48dc < 0) {
    unnamed_function_14769(uRam001e48d4);
  }
  return;
}



/* F6990_Register_topic   WASM index 6990  Address 0x807330a7 */

void unnamed_function_6990(undefined4 *param1,undefined8 *param2)

{
  undefined4 ****ppppuVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 ***pppuStack_20;
  uint uStack_1c;
  undefined4 uStack_18;
  undefined4 ***pppuStack_10;
  int aiStack_c [2];
  undefined4 uStack_4;
  
  if (cRam001e48f4 == '\0') {
    auRam001e48e0 = ZEXT816(0);
    uRam001e48f0 = 0x3f800000;
    unnamed_function_14685(0x20b0);
    cRam001e48f4 = '\x01';
  }
  uVar2 = param1[1];
  if (uVar2 < 0x7fffffef) {
    uVar3 = *param1;
    if (uVar2 < 0xb) {
      uStack_18 = CONCAT13((char)uVar2,(undefined3)uStack_18);
      ppppuVar1 = &pppuStack_20;
    }
    else {
      pppuStack_20 = (undefined4 ***)export::_Znwm((uVar2 & 0x7ffffff0) + 0x10);
      uStack_18 = (uVar2 & 0x7ffffff0) + 0x80000010;
      ppppuVar1 = (undefined4 ****)pppuStack_20;
      uStack_1c = uVar2;
    }
    if (uVar2 != 0) {
      memory_copy(0,0,uVar2,uVar3,ppppuVar1);
    }
    *(undefined1 *)((int)ppppuVar1 + uVar2) = 0;
    uStack_4 = 0x1e48e0;
    pppuStack_10 = &pppuStack_20;
    unnamed_function_6992(aiStack_c,&uStack_4,&pppuStack_20,&pppuStack_10);
    *(undefined4 *)(aiStack_c[0] + 0x1c) = 0;
    iVar4 = *(int *)(aiStack_c[0] + 0x20);
    *(undefined4 *)(aiStack_c[0] + 0x20) = 0x1743cc;
    uVar2 = *(uint *)(iVar4 + 4);
    if (uVar2 != 0) {
      (**(code **)((ulonglong)uVar2 * 4))(*(undefined4 *)(aiStack_c[0] + 0x14));
    }
    *(undefined8 *)(aiStack_c[0] + 0x14) = *param2;
    *(undefined8 *)(aiStack_c[0] + 0x1c) = param2[1];
    *(undefined4 *)((int)param2 + 0xc) = 0x1743cc;
    *(undefined4 *)(param2 + 1) = 0;
    if (uStack_18 < 0) {
      unnamed_function_14769(pppuStack_20);
    }
    return;
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F6991   WASM index 6991  Address 0x8073320f */

void unnamed_function_6991(undefined4 param1)

{
  int *param1_00;
  int param1_01;
  int iVar1;
  
  param1_00 = (int *)iRam001e48e8;
  param1_01 = iRam001e48e0;
  while (param1_00 != (int *)0x0) {
    iVar1 = *param1_00;
    iRam001e48e0 = param1_01;
    if (*(uint *)(param1_00[8] + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(param1_00[8] + 4) * 4))(param1_00[5]);
    }
    if (*(char *)((int)param1_00 + 0x13) < '\0') {
      unnamed_function_14769(param1_00[2]);
    }
    unnamed_function_14769(param1_00);
    param1_00 = (int *)iVar1;
    param1_01 = iRam001e48e0;
  }
  iRam001e48e0 = 0;
  if (param1_01 != 0) {
    unnamed_function_14769(param1_01);
  }
  return;
}



/* F6992   WASM index 6992  Address 0x8073328a */

void unnamed_function_6992(undefined4 *param1,int *param2,int *param3,undefined4 *param4)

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
  undefined8 *puVar11;
  uint uVar12;
  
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
        uVar12 = piVar2[1];
        if (uVar1 == uVar12) {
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
              goto code_r0x80733586;
            }
          }
        }
        else {
          if (uVar5 < 2) {
            uVar12 = uVar12 & uVar4 - 1;
          }
          else if (uVar4 <= uVar12) {
            uVar12 = uVar12 % uVar4;
          }
          if (uVar12 != uVar8) break;
        }
        piVar2 = (int *)*piVar2;
      } while (piVar2 != (int *)0x0);
    }
  }
  piVar2 = (int *)export::_Znwm(0x24);
  piVar2[1] = uVar1;
  *piVar2 = 0;
  puVar11 = (undefined8 *)*param4;
  piVar2[4] = *(int *)(puVar11 + 1);
  *(undefined8 *)(piVar2 + 2) = *puVar11;
  *puVar11 = 0;
  *(undefined4 *)(puVar11 + 1) = 0;
  piVar2[8] = 0x1743cc;
  piVar2[7] = 0x1971;
  if ((float)(param1_00[3] + 1) <= (float)param1_00[4] * (float)uVar4) goto code_r0x807334e9;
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
code_r0x807334ad:
    unnamed_function_207(param1_00,uVar8);
  }
  else if (uVar8 < uVar4) {
    uVar5 = (uint)CEIL((float)(uint)param1_00[3] / (float)param1_00[4]);
    if ((uVar4 < 3) || (uVar12 = popcnt(uVar4), 1 < uVar12)) {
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
    if (uVar8 < uVar4) goto code_r0x807334ad;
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
code_r0x807334e9:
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
code_r0x80733586:
  *(undefined1 *)(param1 + 1) = uVar3;
  *param1 = piVar2;
  return;
}



/* F6993   WASM index 6993  Address 0x80733592 */

void unnamed_function_6993(undefined4 *param1,undefined4 param2)

{
  undefined4 ***param3;
  undefined4 **ppuStack_c;
  int iStack_8;
  char cStack_1;
  
  unnamed_function_7024(&ppuStack_c,param2);
  param3 = (undefined4 ***)ppuStack_c;
  if (-1 < cStack_1) {
    iStack_8 = (int)cStack_1;
    param3 = &ppuStack_c;
  }
  import::h::ev(*param1,param1[1],param3,iStack_8,0);
  if (cStack_1 < '\0') {
    unnamed_function_14769(ppuStack_c);
  }
  return;
}



/* F6994   WASM index 6994  Address 0x807335f9 */

void unnamed_function_6994(undefined4 *param1,undefined4 param2,undefined4 param3)

{
  import::h::ev(*param1,param1[1],param2,param3,1);
  return;
}



/* F6995_Dispatch_host_topic_with_JSON   WASM index 6995  Address 0x80733610 */

undefined4 export::_5a783616(undefined4 param1,uint param2,undefined4 param3,int param4)

{
  int *piVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined4 param1_00;
  undefined4 *puVar5;
  uint uStack_c0;
  undefined4 uStack_bc;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_9c;
  int iStack_94;
  undefined1 auStack_90 [20];
  int *piStack_7c;
  int *piStack_74;
  int *piStack_6c;
  undefined4 uStack_68;
  int iStack_64;
  undefined1 auStack_60 [8];
  undefined8 uStack_58;
  undefined1 auStack_50 [12];
  int *piStack_44;
  undefined8 uStack_40;
  undefined8 uStack_38;
  int iStack_30;
  undefined4 uStack_28;
  uint uStack_24;
  undefined1 auStack_20 [32];
  
  if (cRam001e48f4 == '\0') {
    auRam001e48e0 = ZEXT816(0);
    uRam001e48f0 = 0x3f800000;
    unnamed_function_14685(0x20b0);
    cRam001e48f4 = '\x01';
  }
  if (param2 < 0x7fffffef) {
    if (param2 < 0xb) {
      uStack_58._3_1_ = (char)param2;
      puVar3 = auStack_60;
    }
    else {
      puVar3 = (undefined1 *)_Znwm((param2 & 0x7ffffff0) + 0x10);
      uStack_58._0_4_ = (param2 & 0x7ffffff0) + 0x80000010;
      auStack_60._4_4_ = param2;
      auStack_60._0_4_ = puVar3;
    }
    if (param2 != 0) {
      memory_copy(0,0,param2,param1,puVar3);
    }
    puVar3[param2] = 0;
    iVar4 = unnamed_function_169(0x1e48e0,auStack_60);
    if (uStack_58._3_1_ < '\0') {
      unnamed_function_14769(auStack_60._0_4_);
    }
    if (iVar4 == 0) {
      uStack_c0 = param2;
      uStack_bc = param1;
      unnamed_function_7048(2,0x1364de,&uStack_c0);
      if (iRam001e48dc < 0) {
        uRam001e48d4 = CONCAT44(4,(undefined4 *)uRam001e48d4);
        puVar5 = (undefined4 *)uRam001e48d4;
      }
      else {
        iRam001e48dc = CONCAT13(4,(undefined3)iRam001e48dc);
        puVar5 = (undefined4 *)0x1e48d4;
      }
      *(undefined1 *)(puVar5 + 1) = 0;
      *puVar5 = 0x6c6c756e;
      uVar2 = 0x1e48d4;
      if (iRam001e48dc < 0) {
        uVar2 = (undefined4 *)uRam001e48d4;
      }
    }
    else {
      if (uRam001e5090 != 0) {
        (**(code **)((ulonglong)uRam001e5090 * 4))(param1,param2,1);
      }
      uStack_a8 = CONCAT44(param2,param1);
      uStack_28 = param1;
      uStack_24 = param2;
      param1_00 = unnamed_function_7035(auStack_20,0x1b,&uStack_a8);
      iStack_30 = 0;
      uStack_38 = 0;
      if (param4 == 0) {
        uStack_40 = 0;
        _auStack_50 = ZEXT816(0);
        _auStack_60 = ZEXT816(0);
      }
      else {
        uStack_b0 = CONCAT44(param4,param3);
        uStack_68 = param3;
        iStack_64 = param4;
        unnamed_function_7018(auStack_60,&uStack_b0,&uStack_38);
      }
      (**(code **)((ulonglong)*(uint *)(iVar4 + 0x1c) * 4))(auStack_90,iVar4 + 0x14,auStack_60);
      unnamed_function_7024(&uStack_9c,auStack_90);
      if (iRam001e48dc < 0) {
        unnamed_function_14769((undefined4 *)uRam001e48d4);
      }
      iRam001e48dc = iStack_94;
      uRam001e48d4 = uStack_9c;
      if ((piStack_6c != (int *)0x0) &&
         (iVar4 = piStack_6c[1], piStack_6c[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
        iVar4 = piStack_6c[2];
        if ((iVar4 == 0) || (piStack_6c[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_6c + 0x10) * 4))(piStack_6c);
        }
      }
      if ((piStack_74 != (int *)0x0) &&
         (iVar4 = piStack_74[1], piStack_74[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
        iVar4 = piStack_74[2];
        if ((iVar4 == 0) || (piStack_74[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_74 + 0x10) * 4))(piStack_74);
        }
      }
      if ((piStack_7c != (int *)0x0) &&
         (iVar4 = piStack_7c[1], piStack_7c[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
        iVar4 = piStack_7c[2];
        if ((iVar4 == 0) || (piStack_7c[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_7c + 0x10) * 4))(piStack_7c);
        }
      }
      piVar1 = uStack_40._4_4_;
      if ((uStack_40._4_4_ != (int *)0x0) &&
         (iVar4 = uStack_40._4_4_[1], uStack_40._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_40._4_4_ + 8) * 4))(uStack_40._4_4_);
        iVar4 = piVar1[2];
        if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      piVar1 = piStack_44;
      if ((piStack_44 != (int *)0x0) &&
         (iVar4 = piStack_44[1], piStack_44[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
        iVar4 = piVar1[2];
        if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      uVar2 = auStack_50._4_4_;
      if (((int *)auStack_50._4_4_ != (int *)0x0) &&
         (iVar4 = *(int *)(auStack_50._4_4_ + 4), *(int *)(auStack_50._4_4_ + 4) = iVar4 + -1,
         iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_50._4_4_ + 8) * 4))(auStack_50._4_4_);
        iVar4 = *(int *)(uVar2 + 8);
        if ((iVar4 == 0) || (*(int *)(uVar2 + 8) = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
        }
      }
      if (iStack_30 < 0) {
        unnamed_function_14769((undefined4)uStack_38);
      }
      uVar2 = 0x1e48d4;
      if (iStack_94 < 0) {
        uVar2 = (int)uStack_9c;
      }
      unnamed_function_7036(param1_00);
      if (uRam001e5090 != 0) {
        (**(code **)((ulonglong)uRam001e5090 * 4))(0,0,0xffffffff);
      }
    }
    return uVar2;
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F6996_RPC_response_length   WASM index 6996  Address 0x80733b08 */

int export::_a6f9f101(void)

{
  int iVar1;
  
  iVar1 = iRam001e48d8;
  if (-1 < cRam001e48df) {
    iVar1 = (int)cRam001e48df;
  }
  return iVar1;
}



/* F6997   WASM index 6997  Address 0x80733b26 */

int * unnamed_function_6997(undefined8 *param1)

{
  bool bVar1;
  undefined1 (*pauVar2) [16];
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  int *param1_00;
  float fVar10;
  uint uVar11;
  int *piVar12;
  undefined4 *puVar13;
  uint uVar14;
  int *piVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  
  uVar7 = *(uint *)((int)param1 + 4);
  if (uVar7 == 0) {
    return (int *)0x17a748;
  }
  if (cRam001e48fc == '\0') {
    pauRam001e48f8 = (undefined1 (*) [16])export::_Znwm(0x14);
    *pauRam001e48f8 = ZEXT816(0);
    *(undefined4 *)pauRam001e48f8[1] = 0x3f800000;
    cRam001e48fc = '\x01';
  }
  pauVar2 = pauRam001e48f8;
  uVar8 = *(uint *)(*pauRam001e48f8 + 4);
  if ((uVar8 == 0) || (*(int *)(*pauRam001e48f8 + 0xc) == 0)) {
    uVar9 = *(undefined4 *)param1;
  }
  else {
    uVar9 = (undefined4)*param1;
    iVar19 = (int)((ulonglong)*param1 >> 0x20);
    uVar18 = export::_ZNSt3__213__hash_memoryEPKvm(uVar9,iVar19);
    uVar11 = uVar18 & uVar8 - 1;
    uVar16 = popcnt(uVar8);
    if ((1 < uVar16) && (uVar11 = uVar18, uVar8 <= uVar18)) {
      uVar11 = uVar18 % uVar8;
    }
    piVar4 = *(int **)(*(int *)*pauVar2 + uVar11 * 4);
    if ((piVar4 != (int *)0x0) && (piVar4 = (int *)*piVar4, piVar4 != (int *)0x0)) {
      do {
        uVar14 = piVar4[1];
        if (uVar18 == uVar14) {
          iVar6 = (int)*(char *)((int)piVar4 + 0x13);
          iVar3 = piVar4[3];
          if (-1 < iVar6) {
            iVar3 = iVar6;
          }
          if (iVar3 == iVar19) {
            piVar5 = (int *)piVar4[2];
            if (-1 < iVar6) {
              piVar5 = piVar4 + 2;
            }
            iVar3 = unnamed_function_14743(uVar9,piVar5,iVar19);
            if (iVar3 == 0) {
              return piVar4 + 2;
            }
          }
        }
        else {
          if (uVar16 < 2) {
            uVar14 = uVar14 & uVar8 - 1;
          }
          else if (uVar8 <= uVar14) {
            uVar14 = uVar14 % uVar8;
          }
          if (uVar14 != uVar11) break;
        }
        piVar4 = (int *)*piVar4;
      } while (piVar4 != (int *)0x0);
    }
  }
  piVar4 = (int *)export::_Znwm(0x14);
  piVar4[0] = 0;
  piVar4[1] = 0;
  if (0x7fffffee < uVar7) {
    unnamed_function_209();
    do {
      halt_trap();
    } while( true );
  }
  if (uVar7 < 0xb) {
    *(char *)((int)piVar4 + 0x13) = (char)uVar7;
    piVar5 = piVar4 + 2;
  }
  else {
    piVar5 = (int *)export::_Znwm((uVar7 & 0x7ffffff0) + 0x10);
    piVar4[4] = (uVar7 & 0x7ffffff0) + 0x80000010;
    piVar4[3] = uVar7;
    piVar4[2] = (int)piVar5;
  }
  if (uVar7 != 0) {
    memory_copy(0,0,uVar7,uVar9,piVar5);
  }
  *(undefined1 *)((int)piVar5 + uVar7) = 0;
  piVar15 = (int *)piVar4[2];
  iVar19 = (int)*(char *)((int)piVar4 + 0x13);
  piVar5 = piVar15;
  if (-1 < iVar19) {
    piVar5 = piVar4 + 2;
  }
  iVar3 = piVar4[3];
  if (-1 < iVar19) {
    iVar3 = iVar19;
  }
  iVar6 = export::_ZNSt3__213__hash_memoryEPKvm(piVar5,iVar3);
  piVar4[1] = iVar6;
  uVar8 = export::_ZNSt3__213__hash_memoryEPKvm(piVar5,iVar3);
  piVar4[1] = uVar8;
  uVar7 = *(uint *)(*pauVar2 + 4);
  if (uVar7 != 0) {
    uVar11 = uVar7 - 1 & uVar8;
    uVar18 = popcnt(uVar7);
    if ((1 < uVar18) && (uVar11 = uVar8, uVar7 <= uVar8)) {
      uVar11 = uVar8 % uVar7;
    }
    puVar13 = *(undefined4 **)(*(int *)*pauVar2 + uVar11 * 4);
    if ((puVar13 != (undefined4 *)0x0) && (piVar12 = (int *)*puVar13, piVar12 != (int *)0x0)) {
      do {
        uVar16 = piVar12[1];
        if (uVar8 == uVar16) {
          iVar17 = (int)*(char *)((int)piVar12 + 0x13);
          iVar6 = piVar12[3];
          if (-1 < iVar17) {
            iVar6 = iVar17;
          }
          if (iVar6 == iVar3) {
            param1_00 = (int *)piVar12[2];
            if (-1 < iVar17) {
              param1_00 = piVar12 + 2;
            }
            iVar6 = unnamed_function_14743(param1_00,piVar5,iVar3);
            if (iVar6 == 0) {
              if (iVar19 < 0) {
                unnamed_function_14769(piVar15);
              }
              unnamed_function_14769(piVar4);
              goto code_r0x8073414e;
            }
          }
        }
        else {
          if (uVar18 < 2) {
            uVar16 = uVar16 & uVar7 - 1;
          }
          else if (uVar7 <= uVar16) {
            uVar16 = uVar16 % uVar7;
          }
          if (uVar16 != uVar11) break;
        }
        piVar12 = (int *)*piVar12;
      } while (piVar12 != (int *)0x0);
    }
  }
  fVar10 = (float)(*(int *)(*pauVar2 + 0xc) + 1);
  if ((uVar7 != 0) && (fVar10 <= *(float *)pauVar2[1] * (float)uVar7)) goto code_r0x80734061;
  uVar8 = 2;
  uVar11 = (uint)((uVar7 & uVar7 - 1) != 0 || uVar7 < 3) | uVar7 << 1;
  uVar18 = (uint)CEIL(fVar10 / *(float *)pauVar2[1]);
  if (uVar11 <= uVar18) {
    uVar11 = uVar18;
  }
  if ((uVar11 != 1) && (uVar8 = uVar11, (uVar11 & uVar11 - 1) != 0)) {
    uVar8 = export::_ZNSt3__212__next_primeEm(uVar11);
    uVar7 = *(uint *)(*pauVar2 + 4);
  }
  if (uVar7 < uVar8) {
code_r0x80733f17:
    if (0x3fffffff < uVar8) {
      unnamed_function_197();
      do {
        halt_trap();
      } while( true );
    }
    bVar1 = false;
    uVar9 = export::_Znwm(uVar8 << 2);
  }
  else {
    if (uVar7 <= uVar8) goto code_r0x80734061;
    uVar11 = (uint)CEIL((float)*(uint *)(*pauVar2 + 0xc) / *(float *)pauVar2[1]);
    if ((uVar7 < 3) || (uVar18 = popcnt(uVar7), 1 < uVar18)) {
      uVar11 = export::_ZNSt3__212__next_primeEm(uVar11);
    }
    else {
      iVar19 = clz(uVar11 - 1);
      if (1 < uVar11) {
        uVar11 = 1 << (0x20U - iVar19 & 0x1f);
      }
    }
    if (uVar8 <= uVar11) {
      uVar8 = uVar11;
    }
    if (uVar7 <= uVar8) goto code_r0x80734061;
    if (uVar8 != 0) goto code_r0x80733f17;
    uVar8 = 0;
    bVar1 = true;
    uVar9 = 0;
  }
  iVar19 = *(int *)*pauVar2;
  *(undefined4 *)*pauVar2 = uVar9;
  if (iVar19 != 0) {
    unnamed_function_14769(iVar19);
  }
  *(uint *)(*pauVar2 + 4) = uVar8;
  if (!bVar1) {
    iVar19 = *(int *)*pauVar2;
    if (uVar8 << 2 != 0) {
      memory_fill(0,uVar8 << 2,0,iVar19);
    }
    piVar5 = *(int **)(*pauVar2 + 8);
    if (piVar5 != (int *)0x0) {
      uVar7 = piVar5[1];
      uVar11 = popcnt(uVar8);
      if (uVar11 < 2) {
        uVar7 = uVar7 & uVar8 - 1;
      }
      else if (uVar8 <= uVar7) {
        uVar7 = uVar7 % uVar8;
      }
      *(undefined1 **)(iVar19 + uVar7 * 4) = *pauVar2 + 8;
      if ((int *)*piVar5 != (int *)0x0) {
        piVar15 = (int *)*piVar5;
        do {
          uVar18 = piVar15[1];
          if (uVar11 < 2) {
            uVar18 = uVar18 & uVar8 - 1;
          }
          else if (uVar8 <= uVar18) {
            uVar18 = uVar18 % uVar8;
          }
          if (uVar18 != uVar7) {
            piVar12 = (int *)(iVar19 + uVar18 * 4);
            if (*piVar12 == 0) {
              *piVar12 = (int)piVar5;
              uVar7 = uVar18;
            }
            else {
              *piVar5 = *piVar15;
              *piVar15 = *(int *)*piVar12;
              *(int **)*piVar12 = piVar15;
              piVar15 = piVar5;
            }
          }
          piVar12 = (int *)*piVar15;
          piVar5 = piVar15;
          piVar15 = piVar12;
        } while (piVar12 != (int *)0x0);
      }
    }
  }
code_r0x80734061:
  uVar7 = piVar4[1];
  uVar8 = *(uint *)(*pauVar2 + 4);
  uVar11 = popcnt(uVar8);
  if (uVar11 < 2) {
    uVar7 = uVar8 - 1 & uVar7;
  }
  else if (uVar8 <= uVar7) {
    uVar7 = uVar7 % uVar8;
  }
  iVar19 = *(int *)*pauVar2;
  puVar13 = (undefined4 *)(iVar19 + uVar7 * 4);
  piVar5 = (int *)*puVar13;
  if (piVar5 == (int *)0x0) {
    *piVar4 = *(int *)(*pauVar2 + 8);
    *(int **)(*pauVar2 + 8) = piVar4;
    *puVar13 = *pauVar2 + 8;
    if (*piVar4 != 0) {
      uVar7 = *(uint *)(*piVar4 + 4);
      if (uVar11 < 2) {
        uVar7 = uVar7 & uVar8 - 1;
      }
      else if (uVar8 <= uVar7) {
        uVar7 = uVar7 % uVar8;
      }
      *(int **)(iVar19 + uVar7 * 4) = piVar4;
    }
  }
  else {
    *piVar4 = *piVar5;
    *piVar5 = (int)piVar4;
  }
  *(int *)(*pauVar2 + 0xc) = *(int *)(*pauVar2 + 0xc) + 1;
  piVar12 = piVar4;
code_r0x8073414e:
  return piVar12 + 2;
}



/* F6998   WASM index 6998  Address 0x80734165 */

uint unnamed_function_6998(undefined4 param1,undefined4 param2,undefined4 param3,undefined4 param4)

{
  int iVar1;
  
  iVar1 = import::h::blob_read(param1,param2,param3,param4);
  return (uint)(iVar1 == 1);
}



/* F6999   WASM index 6999  Address 0x80734177 */

void unnamed_function_6999(undefined4 param1)

{
  int *param1_00;
  int iVar1;
  int *piVar2;
  int iVar3;
  
  param1_00 = (int *)iRam001e4908;
  iVar3 = iRam001e4900;
  while (param1_00 != (int *)0x0) {
    iVar1 = *param1_00;
    piVar2 = (int *)param1_00[4];
    iRam001e4900 = iVar3;
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    unnamed_function_14769(param1_00);
    param1_00 = (int *)iVar1;
    iVar3 = iRam001e4900;
  }
  iRam001e4900 = 0;
  if (iVar3 != 0) {
    unnamed_function_14769(iVar3);
  }
  return;
}


