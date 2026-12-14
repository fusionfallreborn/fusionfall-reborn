
/* F14200_world_bus_state   WASM index 14200  Address 0x8107ae38 */

void unnamed_function_14200(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined8 uStack_c0;
  double dStack_b8;
  undefined8 uStack_b0;
  undefined1 auStack_a8 [16];
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined1 auStack_88 [16];
  undefined1 auStack_78 [16];
  undefined8 uStack_68;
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
  undefined8 uStack_18;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar4 = iRam001f541c;
  uVar1 = 0;
  if (iRam001f541c == 0) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  else {
    *(undefined8 *)(param1[1] + 8) = 0;
    *(undefined1 (*) [16])(*param1 + 8) = ZEXT816(0);
    (*param1)[0] = 5;
    puVar2 = (undefined4 *)export::_Znwm(0x18);
    puVar2[5] = 0;
    *puVar2 = 0x174360;
    *(undefined1 (*) [16])(puVar2 + 1) = ZEXT816(0);
    *(undefined4 **)(param1[2] + 4) = puVar2;
    *(undefined4 **)param1[2] = puVar2 + 3;
    uStack_4 = 6;
    uStack_8 = 0x13fd94;
    iVar3 = *(int *)(iVar4 + 0x194);
    if (iVar3 == 0) {
      uStack_2f = 0;
      dStack_28 = 0.0;
    }
    else {
      dStack_28 = (double)*(int *)(iVar3 + 8);
      uVar1 = 2;
    }
    uStack_10 = 0;
    uStack_18 = 0;
    uStack_20 = 0;
    uStack_68 = 0x60013fd94;
    auStack_88._8_8_ = 0;
    auStack_88._0_8_ = dStack_28;
    auStack_78 = ZEXT816(0);
    uStack_90 = CONCAT71(uStack_2f,uVar1);
    uStack_30 = uVar1;
    unnamed_function_7016(param1,&uStack_68,&uStack_90);
    uStack_34 = 5;
    uStack_38 = 0x13188f;
    iVar4 = *(int *)(iVar4 + 0x18c);
    if (iVar4 == 0) {
      dStack_b8 = 0.0;
    }
    else {
      dStack_b8 = (double)*(int *)(iVar4 + 8);
    }
    uStack_60 = 2;
    uStack_50 = 0;
    auStack_48 = ZEXT816(0);
    uStack_98 = 0x50013188f;
    uStack_b0 = 0;
    auStack_a8 = ZEXT816(0);
    uStack_c0 = CONCAT71(uStack_5f,2);
    dStack_58 = dStack_b8;
    unnamed_function_7016(param1,&uStack_98,&uStack_c0);
  }
  return;
}



/* F14201_world_stunEscape_state   WASM index 14201  Address 0x8107b07d */

void unnamed_function_14201(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  double dStack_88;
  undefined8 uStack_80;
  undefined1 auStack_78 [16];
  undefined8 uStack_68;
  undefined1 uStack_60;
  undefined7 uStack_5f;
  undefined8 uStack_58;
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
  
  iVar1 = iRam001f541c;
  if (iRam001f541c == 0) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  else {
    iVar3 = *(int *)(iRam001f541c + 0x254);
    if (iVar3 == 0) {
      *(undefined8 *)param1[2] = 0;
      param1[1] = ZEXT816(0);
      *param1 = ZEXT816(0);
    }
    else {
      *(undefined8 *)(param1[1] + 8) = 0;
      *(undefined1 (*) [16])(*param1 + 8) = ZEXT816(0);
      (*param1)[0] = 5;
      puVar2 = (undefined4 *)export::_Znwm(0x18);
      puVar2[5] = 0;
      *puVar2 = 0x174360;
      *(undefined1 (*) [16])(puVar2 + 1) = ZEXT816(0);
      *(undefined4 **)(param1[2] + 4) = puVar2;
      *(undefined4 **)param1[2] = puVar2 + 3;
      uStack_30 = 1;
      uStack_4 = 4;
      uStack_8 = 0x12fae0;
      uStack_20 = 0;
      auStack_18 = ZEXT816(0);
      uStack_80 = 0;
      dStack_88 = (double)*(byte *)(iVar3 + 0x80);
      auStack_78 = ZEXT816(0);
      uStack_90 = CONCAT71(uStack_2f,1);
      uStack_68 = 0x40012fae0;
      dStack_28 = dStack_88;
      unnamed_function_7016(param1,&uStack_68,&uStack_90);
      uStack_34 = 5;
      uStack_38 = 0x13c901;
      uStack_60 = 2;
      auStack_48 = ZEXT816(0);
      uStack_50 = 0;
      uStack_b8 = *(undefined8 *)(*(int *)(iVar1 + 0x254) + 0x78);
      uStack_98 = 0x50013c901;
      uStack_c0 = CONCAT71(uStack_5f,2);
      uStack_b0 = 0;
      uStack_a8 = 0;
      uStack_a0 = 0;
      uStack_58 = uStack_b8;
      unnamed_function_7016(param1,&uStack_98,&uStack_c0);
    }
  }
  return;
}



/* F14202_world_warpAway_start   WASM index 14202  Address 0x8107b2b3 */

void unnamed_function_14202(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  uint uVar1;
  int *piVar2;
  double dVar3;
  undefined1 (*pauStack_c) [16];
  longlong lStack_8;
  
  uVar1 = 0;
  if (iRam001f541c == 0) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
    return;
  }
  piVar2 = *(int **)(iRam001f541c + 0x20c);
  if (piVar2 == (int *)0x0) {
    dVar3 = 0.0;
  }
  else {
    if (((char)piVar2[4] == '\0') && (*(int *)(*piVar2 + 0x264) != 0)) {
      piVar2[2] = 0;
      piVar2[3] = 0x40240000;
      uVar1 = 1;
      *(undefined1 *)(piVar2 + 4) = 1;
      pauStack_c = (undefined1 (*) [16])export::_Znwm(0x20);
      pauStack_c[1][1] = 0;
      *pauStack_c = auRam00135f3c;
      pauStack_c[1][0] = uRam00135f4c;
      lStack_8 = -0x7fffffdfffffffef;
      unnamed_function_13671(&pauStack_c);
      if (lStack_8 < 0) {
        unnamed_function_14769(pauStack_c);
      }
    }
    dVar3 = (double)uVar1;
  }
  *(undefined8 *)param1[1] = 0;
  *(double *)(*param1 + 8) = dVar3;
  (*param1)[0] = 1;
  *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
  return;
}



/* F14203_world_warpAway_cancel   WASM index 14203  Address 0x8107b3e7 */

void unnamed_function_14203(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  if ((iRam001f541c != 0) && (*(int *)(iRam001f541c + 0x20c) != 0)) {
    unnamed_function_14402(*(int *)(iRam001f541c + 0x20c));
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F14204_world_warpAway_state   WASM index 14204  Address 0x8107b442 */

void unnamed_function_14204(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  double dVar4;
  undefined8 uVar5;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined1 auStack_a8 [16];
  undefined8 uStack_98;
  undefined8 uStack_90;
  double dStack_88;
  undefined8 uStack_80;
  undefined1 auStack_78 [16];
  undefined8 uStack_68;
  undefined1 uStack_60;
  undefined7 uStack_5f;
  undefined8 uStack_58;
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
  
  iVar3 = iRam001f541c;
  dVar4 = 0.0;
  uVar5 = 0;
  if (iRam001f541c == 0) {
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
    uStack_4 = 7;
    uStack_8 = 0x13fc50;
    iVar2 = *(int *)(iVar3 + 0x20c);
    if (iVar2 != 0) {
      dVar4 = (double)*(byte *)(iVar2 + 0x10);
    }
    uStack_30 = 1;
    uStack_20 = 0;
    auStack_18 = ZEXT816(0);
    uStack_68 = 0x70013fc50;
    uStack_80 = 0;
    auStack_78 = ZEXT816(0);
    uStack_90 = CONCAT71(uStack_2f,1);
    dStack_88 = dVar4;
    dStack_28 = dVar4;
    unnamed_function_7016(param1,&uStack_68,&uStack_90);
    uStack_34 = 5;
    uStack_38 = 0x137dd3;
    iVar3 = *(int *)(iVar3 + 0x20c);
    if (iVar3 != 0) {
      uVar5 = *(undefined8 *)(iVar3 + 8);
    }
    uStack_60 = 2;
    uStack_50 = 0;
    auStack_48 = ZEXT816(0);
    uStack_98 = 0x500137dd3;
    uStack_b0 = 0;
    auStack_a8 = ZEXT816(0);
    uStack_c0 = CONCAT71(uStack_5f,2);
    uStack_b8 = uVar5;
    uStack_58 = uVar5;
    unnamed_function_7016(param1,&uStack_98,&uStack_c0);
  }
  return;
}



/* F14205_world_warp_start   WASM index 14205  Address 0x8107b649 */

void unnamed_function_14205(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined1 (*pauVar12) [16];
  undefined4 uVar13;
  int iVar14;
  undefined4 *param1_00;
  longlong lVar15;
  double dVar16;
  int *param1_01;
  int iVar17;
  uint uVar18;
  int *piVar19;
  int iVar20;
  undefined1 (*pauVar21) [16];
  int iVar22;
  double dVar23;
  uint uVar24;
  uint uVar25;
  int iVar26;
  uint uVar27;
  double dVar28;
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
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined1 auStack_1a8 [12];
  int iStack_19c;
  undefined4 uStack_198;
  int *piStack_194;
  undefined4 uStack_190;
  int *piStack_18c;
  undefined4 uStack_188;
  int *piStack_184;
  undefined4 uStack_180;
  int iStack_17c;
  undefined2 uStack_178;
  undefined1 auStack_170 [16];
  undefined1 auStack_160 [16];
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined4 uStack_140;
  undefined4 uStack_138;
  int iStack_134;
  undefined1 auStack_130 [8];
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 auStack_110 [2];
  char cStack_105;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 auStack_f4 [2];
  char cStack_e9;
  undefined1 auStack_e8 [16];
  undefined1 auStack_d8 [16];
  undefined8 uStack_c8;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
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
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined1 auStack_48 [20];
  int *piStack_34;
  int *piStack_2c;
  int *piStack_24;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uVar2 = 0;
  iVar26 = 0;
  iVar22 = 0;
  if (iRam001f541c == 0) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
    return;
  }
  param1_01 = *(int **)(iRam001f541c + 0x24c);
  if (param1_01 == (int *)0x0) {
    dVar23 = 0.0;
    goto code_r0x8107c471;
  }
  uStack_4 = 3;
  uStack_8 = 0x147c10;
  uStack_18 = 0x300147c10;
  uVar5 = unnamed_function_7014(param3,&uStack_18);
  iVar6 = unnamed_function_5749(uVar5);
  if (iVar6 == 0) {
    dVar23 = unnamed_function_5753(uVar5);
  }
  else {
    lVar15 = unnamed_function_5751(uVar5);
    dVar23 = (double)lVar15;
  }
  uVar7 = unnamed_function_5280(dVar23);
  uStack_c = 6;
  uStack_10 = 0x13d000;
  uStack_20 = 0x60013d000;
  uVar5 = (undefined4)((ulonglong)dVar23 >> 0x20);
  uVar8 = unnamed_function_7014(param3,&uStack_20);
  iVar6 = unnamed_function_5754(uVar8);
  iVar17 = *(int *)(*param1_01 + 0x188);
  if (((iVar17 != 0) && (uVar18 = *(uint *)(iVar17 + 0x14), uVar18 != 0)) &&
     (*(int *)(iVar17 + 0x1c) != 0)) {
    uVar24 = uVar18 - 1 & uVar7;
    uVar27 = popcnt(uVar18);
    if ((1 < uVar27) && (uVar24 = uVar7, uVar18 <= uVar7)) {
      uVar24 = uVar7 % uVar18;
    }
    piVar19 = *(int **)(*(int *)(iVar17 + 0x10) + uVar24 * 4);
    if ((piVar19 != (int *)0x0) && (piVar19 = (int *)*piVar19, piVar19 != (int *)0x0)) {
      do {
        uVar25 = piVar19[1];
        if (uVar7 == uVar25) {
          if (piVar19[2] == uVar7) {
            iVar17 = *(int *)(*(int *)(iVar17 + 4) + piVar19[3] * 8 + 4);
            if (((iVar17 != 0) && ((char)param1_01[8] == '\0')) && ((char)param1_01[0xc] == '\0')) {
              if (((bRam001e42c4 | bRam001e46c4 ^ 0xff) & 1) != 0) {
                uStack_198 = 0;
                piStack_194 = (int *)0x0;
                auStack_1a8[0] = 2;
                uStack_190 = 0;
                piStack_18c = (int *)0x0;
                uStack_188 = 0;
                piStack_184 = (int *)0x0;
                stack0xfffffe60 = (double)*(int *)(iVar17 + 0x44);
                unnamed_function_5167(auStack_48,auStack_1a8);
                piVar19 = piStack_184;
                if ((piStack_184 != (int *)0x0) &&
                   (iVar9 = piStack_184[1], piStack_184[1] = iVar9 + -1, iVar9 == 0)) {
                  uVar4 = CONCAT44(uVar5,piStack_184);
                  (**(code **)((ulonglong)*(uint *)(*piStack_184 + 8) * 4))(uVar4);
                  uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
                  iVar9 = piVar19[2];
                  if ((iVar9 == 0) || (piVar19[2] = iVar9 + -1, iVar9 == 0)) {
                    uVar4 = CONCAT44(uVar5,piVar19);
                    (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(uVar4);
                    uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
                  }
                }
                piVar19 = piStack_18c;
                if ((piStack_18c != (int *)0x0) &&
                   (iVar9 = piStack_18c[1], piStack_18c[1] = iVar9 + -1, iVar9 == 0)) {
                  uVar4 = CONCAT44(uVar5,piStack_18c);
                  (**(code **)((ulonglong)*(uint *)(*piStack_18c + 8) * 4))(uVar4);
                  uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
                  iVar9 = piVar19[2];
                  if ((iVar9 == 0) || (piVar19[2] = iVar9 + -1, iVar9 == 0)) {
                    uVar4 = CONCAT44(uVar5,piVar19);
                    (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(uVar4);
                    uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
                  }
                }
                piVar19 = piStack_194;
                if ((piStack_194 != (int *)0x0) &&
                   (iVar9 = piStack_194[1], piStack_194[1] = iVar9 + -1, iVar9 == 0)) {
                  uVar4 = CONCAT44(uVar5,piStack_194);
                  (**(code **)((ulonglong)*(uint *)(*piStack_194 + 8) * 4))(uVar4);
                  uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
                  iVar9 = piVar19[2];
                  if ((iVar9 == 0) || (piVar19[2] = iVar9 + -1, iVar9 == 0)) {
                    uVar4 = CONCAT44(uVar5,piVar19);
                    (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(uVar4);
                    uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
                  }
                }
                iVar9 = unnamed_function_5754(auStack_48);
                if (iVar9 == 0) goto code_r0x8107c35d;
                uStack_4c = 10;
                uStack_50 = 0x1380c4;
                iVar20 = *(int *)(iVar17 + 4);
                pauVar21 = *(undefined1 (**) [16])(*param1_01 + 0x26c);
                uStack_1b0 = 0xa001380c4;
                uVar5 = unnamed_function_7014(auStack_48,&uStack_1b0);
                iVar9 = unnamed_function_5749(uVar5);
                if (iVar9 == 0) {
                  dVar23 = unnamed_function_5753(uVar5);
                }
                else {
                  lVar15 = unnamed_function_5751(uVar5);
                  dVar23 = (double)lVar15;
                }
                iVar9 = unnamed_function_5280(dVar23);
                if (pauVar21 != (undefined1 (*) [16])0x0) {
                  if (pauVar21[0x53][8] == '\x01') {
                    iVar26 = unnamed_function_5754(pauVar21 + 0x54);
                    if (iVar26 == 0) {
                      iVar26 = 0;
                    }
                    else {
                      iVar26 = unnamed_function_4610(pauVar21 + 0x54);
                    }
                  }
                  else {
                    iVar26 = 0;
                  }
                  if (pauVar21[4][0] == '\x01') {
                    iVar10 = unnamed_function_5754(pauVar21[4] + 8);
                    if (iVar10 != 0) {
                      iVar22 = unnamed_function_4610(pauVar21[4] + 8);
                    }
                  }
                }
                uStack_54 = 4;
                uStack_58 = 0x130b6a;
                uStack_1b8 = 0x400130b6a;
                uVar5 = unnamed_function_7014(auStack_48,&uStack_1b8);
                iVar10 = unnamed_function_5749(uVar5);
                if (iVar10 == 0) {
                  dVar23 = unnamed_function_5753(uVar5);
                }
                else {
                  lVar15 = unnamed_function_5751(uVar5);
                  dVar23 = (double)lVar15;
                }
                iVar10 = unnamed_function_5280(dVar23);
                uVar5 = (undefined4)((ulonglong)dVar23 >> 0x20);
                if (iVar26 < iVar10) {
                  uVar8 = 0x6e;
                  goto code_r0x8107c136;
                }
                uStack_5c = 10;
                uStack_60 = 0x13c030;
                uStack_1c0 = 0xa0013c030;
                uVar8 = unnamed_function_7014(auStack_48,&uStack_1c0);
                iVar26 = unnamed_function_4610(uVar8);
                if (iVar22 < iVar26) {
                  uVar8 = 0x6f;
                  goto code_r0x8107c136;
                }
                uStack_64 = 0xb;
                uStack_68 = 0x153f61;
                uStack_1c8 = 0xb00153f61;
                iVar26 = 4;
                iVar22 = 0;
                iVar10 = 0;
                iVar3 = 4;
                uVar8 = unnamed_function_7014(auStack_48,&uStack_1c8);
                iVar11 = unnamed_function_5754(uVar8);
                if (iVar11 != 0) {
                  uStack_6c = 0xd;
                  uStack_70 = 0x142d68;
                  uStack_1d0 = 0xd00142d68;
                  uVar8 = unnamed_function_7014(auStack_48,&uStack_1d0);
                  iVar11 = unnamed_function_4610(uVar8);
                  uStack_74 = 0xd;
                  uStack_78 = 0x142d68;
                  uStack_1d8 = 0xd00142d68;
                  uVar8 = unnamed_function_7014(auStack_48,&uStack_1d8);
                  uVar8 = unnamed_function_4610(uVar8);
                  uStack_7c = 0xb;
                  uStack_80 = 0x153f61;
                  uStack_1e0 = 0xb00153f61;
                  uVar13 = unnamed_function_7014(auStack_48,&uStack_1e0);
                  uVar13 = unnamed_function_4610(uVar13);
                  iVar10 = unnamed_function_14393(param1_01,uVar8,uVar13,(uint)(iVar11 == 8));
                  if (iVar10 < 0) {
                    uVar8 = 0x70;
                    goto code_r0x8107c136;
                  }
                  iVar3 = 2;
                  if ((iVar11 == 8) == 0) {
                    iVar3 = 1;
                  }
                }
                uStack_84 = 0xe;
                uStack_88 = 0x153f77;
                uStack_1e8 = 0xe00153f77;
                uVar8 = unnamed_function_7014(auStack_48,&uStack_1e8);
                iVar11 = unnamed_function_5754(uVar8);
                if (iVar11 != 0) {
                  uStack_8c = 0xd;
                  uStack_90 = 0x142d68;
                  uStack_1f0 = 0xd00142d68;
                  uVar8 = unnamed_function_7014(auStack_48,&uStack_1f0);
                  iVar11 = unnamed_function_4610(uVar8);
                  uStack_94 = 0x10;
                  uStack_98 = 0x142d82;
                  uStack_1f8 = 0x1000142d82;
                  uVar8 = unnamed_function_7014(auStack_48,&uStack_1f8);
                  uVar8 = unnamed_function_4610(uVar8);
                  uStack_9c = 0xe;
                  uStack_a0 = 0x153f77;
                  uStack_200 = 0xe00153f77;
                  uVar13 = unnamed_function_7014(auStack_48,&uStack_200);
                  uVar13 = unnamed_function_4610(uVar13);
                  iVar22 = unnamed_function_14393(param1_01,uVar8,uVar13,(uint)(iVar11 == 8));
                  if (iVar22 < 0) {
                    uVar8 = 0x71;
                    goto code_r0x8107c136;
                  }
                  iVar26 = 2;
                  if ((iVar11 == 8) == 0) {
                    iVar26 = 1;
                  }
                }
                uStack_a4 = 0xb;
                uStack_a8 = 0x153fa3;
                uStack_208 = 0xb00153fa3;
                uVar8 = unnamed_function_7014(auStack_48,&uStack_208);
                iVar11 = unnamed_function_4610(uVar8);
                if ((iVar6 == 0) && (iVar11 != 0)) {
                  uVar8 = 0x72;
                  goto code_r0x8107c136;
                }
                uStack_ac = 9;
                uStack_b0 = 0x142cec;
                uStack_210 = 0x900142cec;
                uVar8 = unnamed_function_7014(auStack_48,&uStack_210);
                iVar6 = unnamed_function_4610(uVar8);
                if (iVar6 != 1) goto code_r0x8107c182;
                if (*(int *)(*param1_01 + 0x264) == 0) {
                  uStack_188 = 0;
                  piStack_184 = (int *)0x0;
                  uStack_198 = 0;
                  piStack_194 = (int *)0x0;
                  uStack_190 = 0;
                  piStack_18c = (int *)0x0;
                  _auStack_1a8 = ZEXT816(0);
                }
                else {
                  uStack_b4 = 5;
                  uStack_b8 = 0x1385be;
                  uStack_218 = 0x5001385be;
                  pauVar12 = (undefined1 (*) [16])
                             unnamed_function_7014(*(int *)(*param1_01 + 0x264) + 0xe8,&uStack_218);
                  _auStack_1a8 = *pauVar12;
                  uStack_198 = *(undefined4 *)pauVar12[1];
                  piStack_194 = *(int **)(pauVar12[1] + 4);
                  if (piStack_194 != (int *)0x0) {
                    piStack_194[1] = piStack_194[1] + 1;
                  }
                  uStack_190 = *(undefined4 *)(pauVar12[1] + 8);
                  piStack_18c = *(int **)(pauVar12[1] + 0xc);
                  if (piStack_18c != (int *)0x0) {
                    piStack_18c[1] = piStack_18c[1] + 1;
                  }
                  uStack_188 = *(undefined4 *)pauVar12[2];
                  piStack_184 = *(int **)(pauVar12[2] + 4);
                  if (piStack_184 != (int *)0x0) {
                    piStack_184[1] = piStack_184[1] + 1;
                  }
                }
                iVar6 = unnamed_function_5754(auStack_1a8);
                if (iVar6 != 0) {
                  uStack_bc = 4;
                  uStack_c0 = 0x140d53;
                  uStack_220 = 0x400140d53;
                  uVar8 = unnamed_function_7014(auStack_1a8,&uStack_220);
                  dVar23 = unnamed_function_5753(uVar8);
                  if (0.0 < dVar23) {
                    if (pauVar21 == (undefined1 (*) [16])0x0) {
                      uStack_c8 = 0;
                      auStack_d8 = ZEXT816(0);
                      auStack_e8 = ZEXT816(0);
code_r0x8107bf60:
                      unnamed_function_547(auStack_f4,0x174302);
                    }
                    else {
                      auStack_e8 = *pauVar21;
                      iVar6 = *(int *)(pauVar21[1] + 4);
                      auStack_d8._0_8_ = *(undefined8 *)pauVar21[1];
                      if (iVar6 != 0) {
                        *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
                      }
                      auStack_d8._8_4_ = *(undefined4 *)(pauVar21[1] + 8);
                      auStack_d8._12_4_ = *(undefined4 *)(pauVar21[1] + 0xc);
                      if (auStack_d8._12_4_ != 0) {
                        *(int *)(auStack_d8._12_4_ + 4) = *(int *)(auStack_d8._12_4_ + 4) + 1;
                      }
                      iVar6 = *(int *)(pauVar21[2] + 4);
                      uStack_c8 = *(undefined8 *)pauVar21[2];
                      if (iVar6 != 0) {
                        *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
                      }
                      if (auStack_e8[0] == '\0') goto code_r0x8107bf60;
                      unnamed_function_5761(auStack_f4,auStack_e8);
                    }
                    uStack_f8 = 4;
                    uStack_fc = 0x140d53;
                    iVar17 = *(int *)(iVar17 + 0x4c);
                    uStack_228 = 0x400140d53;
                    uVar8 = unnamed_function_7014(auStack_1a8,&uStack_228);
                    dVar23 = (double)CONCAT44(uVar5,uVar8);
                    iVar6 = unnamed_function_4610(uVar8);
                    uVar5 = (undefined4)((ulonglong)dVar23 >> 0x20);
                    if (0 < iVar6) {
                      uStack_100 = 7;
                      uStack_104 = 0x1349ab;
                      iVar11 = 0;
                      goto code_r0x8107bfd1;
                    }
                    bVar1 = false;
                    uVar8 = 0;
                    goto code_r0x8107c100;
                  }
                }
                unnamed_function_517(auStack_1a8);
                goto code_r0x8107c182;
              }
              unnamed_function_7048(2,0x1472df,0);
            }
            break;
          }
        }
        else {
          if (uVar27 < 2) {
            uVar25 = uVar25 & uVar18 - 1;
          }
          else if (uVar18 <= uVar25) {
            uVar25 = uVar25 % uVar18;
          }
          if (uVar25 != uVar24) break;
        }
        piVar19 = (int *)*piVar19;
      } while (piVar19 != (int *)0x0);
    }
  }
  goto code_r0x8107c45b;
code_r0x8107bfd1:
  do {
    uStack_230 = CONCAT44(uStack_100,uStack_104);
    uVar5 = (undefined4)((ulonglong)dVar23 >> 0x20);
    uVar8 = unnamed_function_7014(auStack_1a8,&uStack_230);
    uVar8 = unnamed_function_7012(uVar8,iVar11);
    if (auStack_e8[0] == '\0') {
code_r0x8107c058:
      bVar1 = true;
      uStack_11c = 1;
      uStack_120 = 0x12f853;
      dVar23 = *(double *)(iVar17 + 0x30);
      uStack_240 = 0x10012f853;
      uVar5 = unnamed_function_7014(uVar8,&uStack_240);
      dVar16 = unnamed_function_5753(uVar5);
      uStack_124 = 1;
      uStack_128 = 0x12f06b;
      dVar28 = *(double *)(iVar17 + 0x40);
      uStack_248 = 0x10012f06b;
      dVar23 = dVar23 + dVar16 * 0.01;
      uVar5 = unnamed_function_7014(uVar8,&uStack_248);
      dVar16 = unnamed_function_5753(uVar5);
      dVar16 = unnamed_function_1577(dVar23,dVar28 - dVar16 * 0.01);
      uVar5 = (undefined4)((ulonglong)dVar23 >> 0x20);
      if (5.0 < dVar16) {
        uVar8 = 0x73;
        goto code_r0x8107c100;
      }
    }
    else {
      uStack_114 = 5;
      uStack_118 = 0x14654e;
      uStack_238 = 0x50014654e;
      uVar13 = unnamed_function_7014(uVar8,&uStack_238);
      unnamed_function_5761(auStack_110,uVar13);
      dVar23 = (double)CONCAT44(uVar5,auStack_110);
      iVar14 = unnamed_function_10168(auStack_110,auStack_f4);
      if (cStack_105 < '\0') {
        dVar23 = (double)CONCAT44((int)((ulonglong)dVar23 >> 0x20),auStack_110[0]);
        unnamed_function_14769(auStack_110[0]);
      }
      if (iVar14 == 0) goto code_r0x8107c058;
    }
    uVar5 = (undefined4)((ulonglong)dVar23 >> 0x20);
    iVar11 = iVar11 + 1;
  } while (iVar6 != iVar11);
  bVar1 = false;
  uVar8 = 0;
code_r0x8107c100:
  if (cStack_e9 < '\0') {
    unnamed_function_14769(auStack_f4[0]);
  }
  unnamed_function_517(auStack_e8);
  unnamed_function_517(auStack_1a8);
  if (bVar1) {
code_r0x8107c136:
    uStack_188 = 0;
    piStack_184 = (int *)0x0;
    uStack_198 = 0;
    piStack_194 = (int *)0x0;
    uStack_190 = 0;
    piStack_18c = (int *)0x0;
    _auStack_1a8 = ZEXT816(0);
    unnamed_function_14394(uVar8,auStack_1a8);
    uVar2 = 0;
  }
  else {
code_r0x8107c182:
    param1_01[7] = iVar22;
    param1_01[6] = iVar26;
    param1_01[5] = iVar10;
    param1_01[4] = iVar3;
    param1_01[3] = iVar9;
    param1_01[2] = iVar20;
    if ((char)param1_01[8] == '\0') {
      *(undefined1 *)(param1_01 + 8) = 1;
    }
    *(undefined1 *)(param1_01 + 0xc) = 0;
    param1_01[10] = 0;
    param1_01[0xb] = 0x3ff80000;
    param1_00 = (undefined4 *)unnamed_function_547(auStack_1a8,0x138766);
    unnamed_function_13671(param1_00);
    if (*(char *)((int)param1_00 + 0xb) < '\0') {
      unnamed_function_14769(*param1_00);
    }
    uVar2 = 1;
    iVar26 = *(int *)(*param1_01 + 0x1c0);
    if (iVar26 != 0) {
      iVar22 = *(int *)(*param1_01 + 0x138);
      uStack_178 = 0;
      iStack_17c = 0x1743cc;
      uStack_180 = 0x5a6;
      piStack_18c = (int *)0x1743cc;
      uStack_190 = 0x2186;
      auStack_1a8._8_4_ = 0x2186;
      iStack_19c = 0x1743cc;
      auStack_170 = ZEXT816(0);
      auStack_160 = ZEXT816(0);
      iStack_134 = 0x1743cc;
      uStack_138 = 0x2187;
      uStack_148 = 0;
      uStack_150 = 0x3ff0000000000000;
      unnamed_function_13576
                (auStack_130,iVar26 + 4,394.0,*(double *)(iVar22 + 0x30),*(double *)(iVar22 + 0x38),
                 *(double *)(iVar22 + 0x40),auStack_1a8);
      unnamed_function_523(auStack_130);
      if (*(uint *)(iStack_134 + 4) != 0) {
        uVar4 = CONCAT44(uVar5,uStack_140);
        (**(code **)((ulonglong)*(uint *)(iStack_134 + 4) * 4))(uVar4);
        uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
      }
      if (*(uint *)(iStack_17c + 4) != 0) {
        uVar4 = CONCAT44(uVar5,uStack_188);
        (**(code **)((ulonglong)*(uint *)(iStack_17c + 4) * 4))(uVar4);
        uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
      }
      if (piStack_18c[1] != 0) {
        uVar4 = CONCAT44(uVar5,uStack_198);
        (**(code **)((ulonglong)(uint)piStack_18c[1] * 4))(uVar4);
        uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
      }
      if (*(uint *)(iStack_19c + 4) != 0) {
        uVar4 = CONCAT44(uVar5,auStack_1a8._0_4_);
        (**(code **)((ulonglong)*(uint *)(iStack_19c + 4) * 4))(uVar4);
        uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
        uVar2 = 1;
      }
    }
  }
code_r0x8107c35d:
  if ((piStack_24 != (int *)0x0) &&
     (iVar26 = piStack_24[1], piStack_24[1] = iVar26 + -1, iVar26 == 0)) {
    uVar4 = CONCAT44(uVar5,piStack_24);
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(uVar4);
    uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar26 = piStack_24[2];
    if ((iVar26 == 0) || (piStack_24[2] = iVar26 + -1, iVar26 == 0)) {
      uVar4 = CONCAT44(uVar5,piStack_24);
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(uVar4);
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  if ((piStack_2c != (int *)0x0) &&
     (iVar26 = piStack_2c[1], piStack_2c[1] = iVar26 + -1, iVar26 == 0)) {
    uVar4 = CONCAT44(uVar5,piStack_2c);
    (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(uVar4);
    uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar26 = piStack_2c[2];
    if ((iVar26 == 0) || (piStack_2c[2] = iVar26 + -1, iVar26 == 0)) {
      uVar4 = CONCAT44(uVar5,piStack_2c);
      (**(code **)((ulonglong)*(uint *)(*piStack_2c + 0x10) * 4))(uVar4);
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  if ((piStack_34 != (int *)0x0) &&
     (iVar26 = piStack_34[1], piStack_34[1] = iVar26 + -1, iVar26 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(CONCAT44(uVar5,piStack_34));
    iVar26 = piStack_34[2];
    if ((iVar26 == 0) || (piStack_34[2] = iVar26 + -1, iVar26 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_34 + 0x10) * 4))(piStack_34);
    }
  }
code_r0x8107c45b:
  dVar23 = (double)uVar2;
code_r0x8107c471:
  *(undefined8 *)param1[1] = 0;
  *(double *)(*param1 + 8) = dVar23;
  (*param1)[0] = 1;
  *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
  return;
}



/* F14206_world_warp_expectArrival   WASM index 14206  Address 0x8107c4aa */

void unnamed_function_14206(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  if ((iRam001f541c != 0) && (*(int *)(iRam001f541c + 0x24c) != 0)) {
    unnamed_function_14395(*(int *)(iRam001f541c + 0x24c));
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F14207_world_warp_revealed   WASM index 14207  Address 0x8107c504 */

void unnamed_function_14207(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  if ((iRam001f541c != 0) && (*(int *)(iRam001f541c + 0x24c) != 0)) {
    unnamed_function_14390(*(int *)(iRam001f541c + 0x24c) + 0xb0,-1.0);
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F14208_world_warp_state   WASM index 14208  Address 0x8107c56c */

void unnamed_function_14208(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined8 uStack_180;
  double dStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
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
  undefined8 uStack_108;
  undefined8 uStack_100;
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
  
  iVar1 = iRam001f541c;
  if (iRam001f541c == 0) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  else {
    iVar3 = *(int *)(iRam001f541c + 0x24c);
    if (iVar3 == 0) {
      *(undefined8 *)param1[2] = 0;
      param1[1] = ZEXT816(0);
      *param1 = ZEXT816(0);
    }
    else {
      *(undefined8 *)(param1[1] + 8) = 0;
      *(undefined1 (*) [16])(*param1 + 8) = ZEXT816(0);
      (*param1)[0] = 5;
      puVar2 = (undefined4 *)export::_Znwm(0x18);
      puVar2[5] = 0;
      *puVar2 = 0x174360;
      *(undefined1 (*) [16])(puVar2 + 1) = ZEXT816(0);
      *(undefined4 **)(param1[2] + 4) = puVar2;
      *(undefined4 **)param1[2] = puVar2 + 3;
      uStack_30 = 1;
      uStack_4 = 7;
      uStack_8 = 0x13fd59;
      uStack_20 = 0;
      auStack_18 = ZEXT816(0);
      uStack_e0 = 0;
      dStack_e8 = (double)*(byte *)(iVar3 + 0x20);
      auStack_d8 = ZEXT816(0);
      uStack_f0 = CONCAT71(uStack_2f,1);
      uStack_c8 = 0x70013fd59;
      dStack_28 = dStack_e8;
      unnamed_function_7016(param1,&uStack_c8,&uStack_f0);
      uStack_34 = 4;
      uStack_38 = 0x131e43;
      uStack_60 = 1;
      auStack_48 = ZEXT816(0);
      uStack_50 = 0;
      uStack_f8 = 0x400131e43;
      uStack_120 = CONCAT71(uStack_5f,1);
      uStack_110 = 0;
      uStack_108 = 0;
      uStack_100 = 0;
      dStack_118 = (double)*(byte *)(*(int *)(iVar1 + 0x24c) + 0x30);
      dStack_58 = dStack_118;
      unnamed_function_7016(param1,&uStack_f8,&uStack_120);
      uStack_64 = 4;
      uStack_68 = 0x12e590;
      uStack_90 = 1;
      auStack_78 = ZEXT816(0);
      uStack_80 = 0;
      uStack_128 = 0x40012e590;
      uStack_150 = CONCAT71(uStack_8f,1);
      uStack_140 = 0;
      uStack_138 = 0;
      uStack_130 = 0;
      dStack_148 = (double)*(byte *)(*(int *)(iVar1 + 0x24c) + 0x41);
      dStack_88 = dStack_148;
      unnamed_function_7016(param1,&uStack_128,&uStack_150);
      uStack_94 = 7;
      uStack_98 = 0x146a18;
      uStack_c0 = 1;
      auStack_a8 = ZEXT816(0);
      uStack_b0 = 0;
      uStack_158 = 0x700146a18;
      uStack_180 = CONCAT71(uStack_bf,1);
      uStack_170 = 0;
      uStack_168 = 0;
      uStack_160 = 0;
      dStack_178 = (double)*(byte *)(*(int *)(iVar1 + 0x24c) + 0xb0);
      dStack_b8 = dStack_178;
      unnamed_function_7016(param1,&uStack_158,&uStack_180);
    }
  }
  return;
}



/* F14209_world_transport_open   WASM index 14209  Address 0x8107c8e6 */

void unnamed_function_14209(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  longlong lVar5;
  double dVar6;
  int param1_00;
  undefined1 uVar7;
  undefined1 uVar8;
  undefined2 uVar9;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if ((iRam001f541c != 0) && (param1_00 = *(int *)(iRam001f541c + 0x250), param1_00 != 0)) {
    uStack_4 = 2;
    uStack_8 = 0x13a1d1;
    uStack_18 = 0x20013a1d1;
    uVar1 = unnamed_function_7014(param3,&uStack_18);
    iVar2 = unnamed_function_5754(uVar1);
    uStack_c = 3;
    uStack_10 = 0x147c10;
    uStack_20 = 0x300147c10;
    uVar1 = unnamed_function_7014(param3,&uStack_20);
    iVar3 = unnamed_function_5749(uVar1);
    if (iVar3 == 0) {
      dVar6 = unnamed_function_5753(uVar1);
      uVar7 = SUB81(dVar6,0);
      uVar8 = (undefined1)((ulonglong)dVar6 >> 8);
      uVar9 = (undefined2)((ulonglong)dVar6 >> 0x10);
      uVar1 = (undefined4)((ulonglong)dVar6 >> 0x20);
    }
    else {
      lVar5 = unnamed_function_5751(uVar1);
      dVar6 = (double)lVar5;
      uVar7 = SUB81(dVar6,0);
      uVar8 = (undefined1)((ulonglong)dVar6 >> 8);
      uVar9 = (undefined2)((ulonglong)dVar6 >> 0x10);
      uVar1 = (undefined4)((ulonglong)dVar6 >> 0x20);
    }
    uVar4 = unnamed_function_5280((double)CONCAT44(uVar1,CONCAT22(uVar9,CONCAT11(uVar8,uVar7))));
    uVar1 = 0;
    if (iVar2 != 0) {
      *(undefined1 *)(param1_00 + 0x1c) = 0;
      *(undefined1 (*) [16])(param1_00 + 0x20) = ZEXT216(0);
      uVar1 = uVar4;
    }
    *(undefined2 *)(param1_00 + 0x1d) = 0;
    *(undefined4 *)(param1_00 + 8) = uVar1;
    *(bool *)(param1_00 + 4) = iVar2 != 0;
    unnamed_function_14299(param1_00);
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT216(0);
  *param1 = ZEXT216(0);
  return;
}



/* F14210_world_transport_go   WASM index 14210  Address 0x8107c9fa */

void unnamed_function_14210(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  undefined1 auVar1 [16];
  undefined4 uVar2;
  int *piVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  int iVar6;
  double dVar7;
  longlong lVar8;
  int *param1_00;
  int iVar9;
  undefined8 uStack_140;
  undefined8 uStack_138;
  double dStack_130;
  undefined8 uStack_128;
  undefined1 auStack_120 [16];
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined1 (**ppauStack_e0) [16];
  undefined4 uStack_dc;
  undefined1 (*pauStack_d8) [16];
  undefined4 uStack_d4;
  int iStack_d0;
  int iStack_cc;
  undefined1 auStack_c8 [8];
  undefined4 uStack_c0;
  int *piStack_bc;
  int *piStack_b8;
  int *piStack_b4;
  undefined4 uStack_b0;
  int iStack_ac;
  ulonglong uStack_a8;
  int *piStack_a0;
  int *piStack_9c;
  undefined4 uStack_98;
  int *piStack_94;
  undefined4 uStack_90;
  int *piStack_8c;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined4 uStack_70;
  undefined4 uStack_68;
  int iStack_64;
  undefined1 auStack_60 [4];
  int *piStack_5c;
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
  undefined1 uStack_30;
  undefined7 uStack_2f;
  double dStack_28;
  undefined8 uStack_20;
  undefined1 auStack_18 [12];
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (((iRam001f541c != 0) && (param1_00 = *(int **)(iRam001f541c + 0x250), param1_00 != (int *)0x0)
      ) && ((char)param1_00[1] == '\x01')) {
    uStack_34 = 3;
    uStack_38 = 0x147c10;
    uStack_e8 = 0x300147c10;
    uVar5 = unnamed_function_7014(param3,&uStack_e8);
    iVar6 = unnamed_function_5749(uVar5);
    if (iVar6 == 0) {
      dVar7 = unnamed_function_5753(uVar5);
    }
    else {
      lVar8 = unnamed_function_5751(uVar5);
      dVar7 = (double)lVar8;
    }
    iVar6 = unnamed_function_5280(dVar7);
    param1_00[2] = iVar6;
    uStack_3c = 7;
    uStack_40 = 0x142746;
    uStack_f0 = 0x700142746;
    uVar5 = unnamed_function_7014(param3,&uStack_f0);
    uVar5 = unnamed_function_5754(uVar5);
    *(char *)(param1_00 + 3) = (char)uVar5;
    uStack_44 = 8;
    uStack_48 = 0x131592;
    uStack_f8 = 0x800131592;
    uVar5 = unnamed_function_7014(param3,&uStack_f8);
    iVar6 = unnamed_function_5749(uVar5);
    if (iVar6 == 0) {
      dVar7 = unnamed_function_5753(uVar5);
    }
    else {
      lVar8 = unnamed_function_5751(uVar5);
      dVar7 = (double)lVar8;
    }
    iVar6 = unnamed_function_5280(dVar7);
    param1_00[4] = iVar6;
    uStack_4c = 0xb;
    uStack_50 = 0x139ed5;
    uStack_100 = 0xb00139ed5;
    uVar5 = unnamed_function_7014(param3,&uStack_100);
    iVar6 = unnamed_function_5749(uVar5);
    if (iVar6 == 0) {
      dVar7 = unnamed_function_5753(uVar5);
    }
    else {
      lVar8 = unnamed_function_5751(uVar5);
      dVar7 = (double)lVar8;
    }
    iVar6 = unnamed_function_5280(dVar7);
    param1_00[5] = iVar6;
    uStack_54 = 9;
    uStack_58 = 0x15400c;
    uStack_108 = 0x90015400c;
    uVar5 = unnamed_function_7014(param3,&uStack_108);
    iVar6 = unnamed_function_5749(uVar5);
    if (iVar6 == 0) {
      dVar7 = unnamed_function_5753(uVar5);
    }
    else {
      lVar8 = unnamed_function_5751(uVar5);
      dVar7 = (double)lVar8;
    }
    iVar6 = unnamed_function_5280(dVar7);
    param1_00[8] = 0;
    param1_00[9] = 0x3ff80000;
    *(undefined2 *)(param1_00 + 7) = 0x101;
    param1_00[6] = iVar6;
    uVar5 = (undefined4)((ulonglong)dVar7 >> 0x20);
    unnamed_function_14300(0);
    iVar6 = *(int *)(*param1_00 + 0x1c0);
    if (iVar6 != 0) {
      iVar9 = *(int *)(*param1_00 + 0x138);
      uStack_a8 = uStack_a8 & 0xffffffffffff0000;
      iStack_ac = 0x1743cc;
      uStack_b0 = 0x5a6;
      uStack_c0 = 0x2186;
      piStack_bc = (int *)0x1743cc;
      iStack_cc = 0x1743cc;
      iStack_d0 = 0x2186;
      piStack_a0 = (int *)0x0;
      piStack_9c = (int *)0x0;
      uStack_98 = 0;
      piStack_94 = (int *)0x0;
      uStack_90 = 0;
      piStack_8c = (int *)0x0;
      uStack_88 = 0;
      iStack_64 = 0x1743cc;
      uStack_68 = 0x2187;
      uStack_78 = 0;
      uStack_80 = 0x3ff0000000000000;
      unnamed_function_13576
                (auStack_60,iVar6 + 4,394.0,*(double *)(iVar9 + 0x30),*(double *)(iVar9 + 0x38),
                 *(double *)(iVar9 + 0x40),&pauStack_d8);
      if ((piStack_5c != (int *)0x0) &&
         (iVar6 = piStack_5c[1], piStack_5c[1] = iVar6 + -1, iVar6 == 0)) {
        uVar4 = CONCAT44(uVar5,piStack_5c);
        (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(uVar4);
        uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
        iVar6 = piStack_5c[2];
        if ((iVar6 == 0) || (piStack_5c[2] = iVar6 + -1, iVar6 == 0)) {
          uVar4 = CONCAT44(uVar5,piStack_5c);
          (**(code **)((ulonglong)*(uint *)(*piStack_5c + 0x10) * 4))(uVar4);
          uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
        }
      }
      if (*(uint *)(iStack_64 + 4) != 0) {
        uVar4 = CONCAT44(uVar5,uStack_70);
        (**(code **)((ulonglong)*(uint *)(iStack_64 + 4) * 4))(uVar4);
        uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
      }
      if (*(uint *)(iStack_ac + 4) != 0) {
        uVar4 = CONCAT44(uVar5,piStack_b8);
        (**(code **)((ulonglong)*(uint *)(iStack_ac + 4) * 4))(uVar4);
        uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
      }
      if (*(uint *)((int)piStack_bc + 4) != 0) {
        uVar4 = CONCAT44(uVar5,auStack_c8._0_4_);
        (**(code **)((ulonglong)*(uint *)((int)piStack_bc + 4) * 4))(uVar4);
        uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
      }
      if (*(uint *)(iStack_cc + 4) != 0) {
        uVar4 = CONCAT44(uVar5,pauStack_d8);
        (**(code **)((ulonglong)*(uint *)(iStack_cc + 4) * 4))(uVar4);
        uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
      }
    }
    iVar6 = param1_00[2];
    if (iVar6 != 0) {
      iStack_d0 = 0;
      iStack_cc = 0;
      _auStack_c8 = ZEXT816(0);
      pauStack_d8 = (undefined1 (*) [16])CONCAT31(pauStack_d8._1_3_,5);
      piStack_b4 = (int *)export::_Znwm(0x18);
      piStack_b4[5] = 0;
      *piStack_b4 = 0x174360;
      *(undefined1 (*) [16])(piStack_b4 + 1) = ZEXT816(0);
      uStack_4 = 4;
      uStack_8 = 0x147c0f;
      uStack_30 = 2;
      auStack_120 = ZEXT816(0);
      uStack_20 = 0;
      dStack_130 = (double)iVar6;
      piStack_b8 = piStack_b4 + 3;
      uStack_128 = 0;
      uStack_110 = 0x400147c0f;
      uStack_138 = CONCAT71(uStack_2f,2);
      dStack_28 = dStack_130;
      _auStack_18 = auStack_120;
      unnamed_function_7016(&pauStack_d8,&uStack_110,&uStack_138);
      uStack_a8 = 0;
      uStack_b0 = CONCAT31(uStack_b0._1_3_,3);
      piStack_9c = (int *)export::_Znwm(0x18);
      *(undefined1 *)((int)piStack_9c + 0x17) = 4;
      *piStack_9c = 0x174328;
      piStack_9c[1] = 0;
      piStack_9c[2] = 0;
      *(undefined1 *)(piStack_9c + 4) = 0;
      piStack_9c[3] = 0x65766f6d;
      uStack_dc = 2;
      uStack_98 = 0;
      piStack_94 = (int *)0x0;
      uStack_90 = 0;
      piStack_8c = (int *)0x0;
      piStack_a0 = piStack_9c + 3;
      uStack_140 = CONCAT44(2,&pauStack_d8);
      ppauStack_e0 = &pauStack_d8;
      unnamed_function_5755(&uStack_30,&uStack_140);
      unnamed_function_14301(0x13ca73,0x13cfda,&uStack_30);
      piVar3 = piStack_c;
      if ((piStack_c != (int *)0x0) && (iVar6 = piStack_c[1], piStack_c[1] = iVar6 + -1, iVar6 == 0)
         ) {
        uVar4 = CONCAT44(uVar5,piStack_c);
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar4);
        uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
        iVar6 = piVar3[2];
        if ((iVar6 == 0) || (piVar3[2] = iVar6 + -1, iVar6 == 0)) {
          uVar4 = CONCAT44(uVar5,piVar3);
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(uVar4);
          uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
        }
      }
      uVar2 = auStack_18._4_4_;
      if (((int *)auStack_18._4_4_ != (int *)0x0) &&
         (iVar6 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar6 + -1,
         iVar6 == 0)) {
        uVar4 = CONCAT44(uVar5,auStack_18._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))(uVar4);
        uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
        iVar6 = *(int *)(uVar2 + 8);
        if ((iVar6 == 0) || (*(int *)(uVar2 + 8) = iVar6 + -1, iVar6 == 0)) {
          uVar4 = CONCAT44(uVar5,uVar2);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar4);
          uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
        }
      }
      piVar3 = uStack_20._4_4_;
      if ((uStack_20._4_4_ != (int *)0x0) &&
         (iVar6 = uStack_20._4_4_[1], uStack_20._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
        uVar4 = CONCAT44(uVar5,uStack_20._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_20._4_4_ + 8) * 4))(uVar4);
        uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
        iVar6 = piVar3[2];
        if ((iVar6 == 0) || (piVar3[2] = iVar6 + -1, iVar6 == 0)) {
          uVar4 = CONCAT44(uVar5,piVar3);
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(uVar4);
          uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
        }
      }
      piVar3 = piStack_8c;
      if ((piStack_8c != (int *)0x0) &&
         (iVar6 = piStack_8c[1], piStack_8c[1] = iVar6 + -1, iVar6 == 0)) {
        uVar4 = CONCAT44(uVar5,piStack_8c);
        (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(uVar4);
        uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
        iVar6 = piVar3[2];
        if ((iVar6 == 0) || (piVar3[2] = iVar6 + -1, iVar6 == 0)) {
          uVar4 = CONCAT44(uVar5,piVar3);
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(uVar4);
          uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
        }
      }
      piVar3 = piStack_94;
      if ((piStack_94 != (int *)0x0) &&
         (iVar6 = piStack_94[1], piStack_94[1] = iVar6 + -1, iVar6 == 0)) {
        uVar4 = CONCAT44(uVar5,piStack_94);
        (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(uVar4);
        uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
        iVar6 = piVar3[2];
        if ((iVar6 == 0) || (piVar3[2] = iVar6 + -1, iVar6 == 0)) {
          uVar4 = CONCAT44(uVar5,piVar3);
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(uVar4);
          uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
        }
      }
      piVar3 = piStack_9c;
      if ((piStack_9c != (int *)0x0) &&
         (iVar6 = piStack_9c[1], piStack_9c[1] = iVar6 + -1, iVar6 == 0)) {
        uVar4 = CONCAT44(uVar5,piStack_9c);
        (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(uVar4);
        uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
        iVar6 = piVar3[2];
        if ((iVar6 == 0) || (piVar3[2] = iVar6 + -1, iVar6 == 0)) {
          uVar4 = CONCAT44(uVar5,piVar3);
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(uVar4);
          uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
        }
      }
      piVar3 = piStack_b4;
      if ((piStack_b4 != (int *)0x0) &&
         (iVar6 = piStack_b4[1], piStack_b4[1] = iVar6 + -1, iVar6 == 0)) {
        uVar4 = CONCAT44(uVar5,piStack_b4);
        (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 8) * 4))(uVar4);
        uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
        iVar6 = piVar3[2];
        if ((iVar6 == 0) || (piVar3[2] = iVar6 + -1, iVar6 == 0)) {
          uVar4 = CONCAT44(uVar5,piVar3);
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(uVar4);
          uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
        }
      }
      piVar3 = piStack_bc;
      if ((piStack_bc != (int *)0x0) &&
         (iVar6 = piStack_bc[1], piStack_bc[1] = iVar6 + -1, iVar6 == 0)) {
        uVar4 = CONCAT44(uVar5,piStack_bc);
        (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(uVar4);
        uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
        iVar6 = piVar3[2];
        if ((iVar6 == 0) || (piVar3[2] = iVar6 + -1, iVar6 == 0)) {
          uVar4 = CONCAT44(uVar5,piVar3);
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(uVar4);
          uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
        }
      }
      uVar2 = auStack_c8._4_4_;
      if (((int *)auStack_c8._4_4_ != (int *)0x0) &&
         (iVar6 = *(int *)(auStack_c8._4_4_ + 4), *(int *)(auStack_c8._4_4_ + 4) = iVar6 + -1,
         iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c8._4_4_ + 8) * 4))
                  (CONCAT44(uVar5,auStack_c8._4_4_));
        iVar6 = *(int *)(uVar2 + 8);
        if ((iVar6 == 0) || (*(int *)(uVar2 + 8) = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
        }
      }
      pauStack_d8 = (undefined1 (*) [16])export::_Znwm(0x20);
      pauStack_d8[1][3] = 0;
      auVar1[0xf] = (undefined1)uRam00138781;
      auVar1._0_15_ = auRam00138772;
      *pauStack_d8 = auVar1;
      *(undefined4 *)(*pauStack_d8 + 0xf) = uRam00138781;
      uStack_d4 = 0x13;
      iStack_d0 = -0x7fffffe0;
      unnamed_function_13671(&pauStack_d8);
      if (iStack_d0 < 0) {
        unnamed_function_14769(pauStack_d8);
      }
    }
    unnamed_function_14299(param1_00);
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F14211_world_race_setStartEcom   WASM index 14211  Address 0x8107d29a */

void unnamed_function_14211(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  undefined4 uVar1;
  int iVar2;
  longlong lVar3;
  double param1_00;
  int iVar4;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if ((iRam001f541c != 0) && (iVar4 = *(int *)(iRam001f541c + 0x244), iVar4 != 0)) {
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
    *(undefined4 *)(iVar4 + 0x40) = uVar1;
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F14212_world_race_state   WASM index 14212  Address 0x8107d341 */

void unnamed_function_14212(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined8 uStack_c0;
  double dStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  double dStack_88;
  undefined8 uStack_80;
  undefined1 auStack_78 [16];
  undefined8 uStack_68;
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
  
  iVar1 = iRam001f541c;
  if (iRam001f541c == 0) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  else {
    iVar3 = *(int *)(iRam001f541c + 0x244);
    if (iVar3 == 0) {
      *(undefined8 *)param1[2] = 0;
      param1[1] = ZEXT816(0);
      *param1 = ZEXT816(0);
    }
    else {
      *(undefined8 *)(param1[1] + 8) = 0;
      *(undefined1 (*) [16])(*param1 + 8) = ZEXT816(0);
      (*param1)[0] = 5;
      puVar2 = (undefined4 *)export::_Znwm(0x18);
      puVar2[5] = 0;
      *puVar2 = 0x174360;
      *(undefined1 (*) [16])(puVar2 + 1) = ZEXT816(0);
      *(undefined4 **)(param1[2] + 4) = puVar2;
      *(undefined4 **)param1[2] = puVar2 + 3;
      uStack_30 = 2;
      uStack_4 = 0xb;
      uStack_8 = 0x14793d;
      uStack_20 = 0;
      auStack_18 = ZEXT816(0);
      uStack_80 = 0;
      dStack_88 = (double)*(int *)(iVar3 + 0x40);
      auStack_78 = ZEXT816(0);
      uStack_90 = CONCAT71(uStack_2f,2);
      uStack_68 = 0xb0014793d;
      dStack_28 = dStack_88;
      unnamed_function_7016(param1,&uStack_68,&uStack_90);
      uStack_34 = 8;
      uStack_38 = 0x146a54;
      uStack_60 = 2;
      auStack_48 = ZEXT816(0);
      uStack_50 = 0;
      uStack_98 = 0x800146a54;
      uStack_c0 = CONCAT71(uStack_5f,2);
      uStack_b0 = 0;
      uStack_a8 = 0;
      uStack_a0 = 0;
      dStack_b8 = (double)*(int *)(*(int *)(iVar1 + 0x244) + 0x38);
      dStack_58 = dStack_b8;
      unnamed_function_7016(param1,&uStack_98,&uStack_c0);
    }
  }
  return;
}



/* F14213_world_raceMode_start   WASM index 14213  Address 0x8107d579 */

void unnamed_function_14213(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  undefined8 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  longlong lVar6;
  double param1_00;
  int *piVar7;
  int param2_00;
  undefined8 uStack_190;
  undefined1 auStack_188 [16];
  undefined1 auStack_178 [16];
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined1 auStack_150 [16];
  undefined1 auStack_140 [16];
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined4 *puStack_108;
  undefined4 uStack_104;
  undefined8 uStack_100;
  undefined1 auStack_f8 [16];
  undefined1 auStack_e8 [16];
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined1 auStack_d0 [20];
  int *piStack_bc;
  int *piStack_b4;
  int *piStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  double dStack_a0;
  undefined8 uStack_98;
  undefined1 auStack_90 [12];
  int *piStack_84;
  undefined4 *puStack_80;
  undefined4 uStack_7c;
  undefined8 uStack_78;
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [16];
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined1 auStack_48 [20];
  int *piStack_34;
  int *piStack_2c;
  int *piStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if ((iRam001f541c != 0) && (piVar7 = *(int **)(iRam001f541c + 0x248), piVar7 != (int *)0x0)) {
    uStack_4 = 3;
    uStack_8 = 0x147c10;
    uStack_10 = 0x300147c10;
    uVar2 = unnamed_function_7014(param3,&uStack_10);
    iVar3 = unnamed_function_5749(uVar2);
    if (iVar3 == 0) {
      param1_00 = unnamed_function_5753(uVar2);
    }
    else {
      lVar6 = unnamed_function_5751(uVar2);
      param1_00 = (double)lVar6;
    }
    iVar3 = unnamed_function_5280(param1_00);
    param2_00 = piVar7[1];
    if (param2_00 != 0) {
      uStack_a4 = 4;
      uStack_a8 = 0x145a11;
      uStack_110 = 0x400145a11;
      uVar2 = (undefined4)((ulonglong)param1_00 >> 0x20);
      uVar4 = unnamed_function_7014(param2_00 + 0xe8,&uStack_110);
      iVar5 = unnamed_function_5754(uVar4);
      if (iVar5 != 0) {
        uStack_14 = 4;
        uStack_18 = 0x145a11;
        uStack_118 = 0x400145a11;
        uVar4 = unnamed_function_7014(param2_00 + 0xe8,&uStack_118);
        uStack_1c = 7;
        uStack_20 = 0x13fc50;
        uStack_120 = 0x70013fc50;
        uVar4 = unnamed_function_7014(uVar4,&uStack_120);
        iVar5 = unnamed_function_5754(uVar4);
        if (iVar5 != 0) {
          uStack_4c = 10;
          uStack_50 = 0x13c237;
          uStack_7c = 1;
          uStack_98 = 0;
          dStack_a0 = (double)iVar3;
          uStack_a8 = CONCAT31(uStack_a8._1_3_,2);
          _auStack_90 = ZEXT816(0);
          puStack_80 = &uStack_a8;
          uStack_160 = CONCAT44(1,puStack_80);
          unnamed_function_5755(&uStack_78,&uStack_160);
          uStack_168 = CONCAT44(uStack_4c,uStack_50);
          uStack_190 = uStack_78;
          auStack_188 = auStack_70;
          auStack_178 = auStack_60;
          unnamed_function_5359(auStack_48,param2_00,&uStack_168,&uStack_190);
          if ((piStack_24 != (int *)0x0) &&
             (iVar3 = piStack_24[1], piStack_24[1] = iVar3 + -1, iVar3 == 0)) {
            uVar1 = CONCAT44(uVar2,piStack_24);
            (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(uVar1);
            uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
            iVar3 = piStack_24[2];
            if ((iVar3 == 0) || (piStack_24[2] = iVar3 + -1, iVar3 == 0)) {
              uVar1 = CONCAT44(uVar2,piStack_24);
              (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(uVar1);
              uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
            }
          }
          if ((piStack_2c != (int *)0x0) &&
             (iVar3 = piStack_2c[1], piStack_2c[1] = iVar3 + -1, iVar3 == 0)) {
            uVar1 = CONCAT44(uVar2,piStack_2c);
            (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(uVar1);
            uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
            iVar3 = piStack_2c[2];
            if ((iVar3 == 0) || (piStack_2c[2] = iVar3 + -1, iVar3 == 0)) {
              uVar1 = CONCAT44(uVar2,piStack_2c);
              (**(code **)((ulonglong)*(uint *)(*piStack_2c + 0x10) * 4))(uVar1);
              uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
            }
          }
          if ((piStack_34 != (int *)0x0) &&
             (iVar3 = piStack_34[1], piStack_34[1] = iVar3 + -1, iVar3 == 0)) {
            uVar1 = CONCAT44(uVar2,piStack_34);
            (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(uVar1);
            uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
            iVar3 = piStack_34[2];
            if ((iVar3 == 0) || (piStack_34[2] = iVar3 + -1, iVar3 == 0)) {
              uVar1 = CONCAT44(uVar2,piStack_34);
              (**(code **)((ulonglong)*(uint *)(*piStack_34 + 0x10) * 4))(uVar1);
              uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
            }
          }
          piVar7 = piStack_84;
          if ((piStack_84 != (int *)0x0) &&
             (iVar3 = piStack_84[1], piStack_84[1] = iVar3 + -1, iVar3 == 0)) {
            uVar1 = CONCAT44(uVar2,piStack_84);
            (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(uVar1);
            uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
            iVar3 = piVar7[2];
            if ((iVar3 == 0) || (piVar7[2] = iVar3 + -1, iVar3 == 0)) {
              uVar1 = CONCAT44(uVar2,piVar7);
              (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar1);
              uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
            }
          }
          uVar4 = auStack_90._4_4_;
          if (((int *)auStack_90._4_4_ != (int *)0x0) &&
             (iVar3 = *(int *)(auStack_90._4_4_ + 4), *(int *)(auStack_90._4_4_ + 4) = iVar3 + -1,
             iVar3 == 0)) {
            uVar1 = CONCAT44(uVar2,auStack_90._4_4_);
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_90._4_4_ + 8) * 4))(uVar1);
            uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
            iVar3 = *(int *)(uVar4 + 8);
            if ((iVar3 == 0) || (*(int *)(uVar4 + 8) = iVar3 + -1, iVar3 == 0)) {
              uVar1 = CONCAT44(uVar2,uVar4);
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar1);
              uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
            }
          }
          piVar7 = uStack_98._4_4_;
          if ((uStack_98._4_4_ != (int *)0x0) &&
             (iVar3 = uStack_98._4_4_[1], uStack_98._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*uStack_98._4_4_ + 8) * 4))
                      (CONCAT44(uVar2,uStack_98._4_4_));
            iVar3 = piVar7[2];
            if ((iVar3 == 0) || (piVar7[2] = iVar3 + -1, iVar3 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
            }
          }
          goto code_r0x8107dc10;
        }
      }
      if (*(int *)(*piVar7 + 0x244) != 0) {
        *(int *)(*(int *)(*piVar7 + 0x244) + 0x40) = iVar3;
      }
      uStack_d4 = 9;
      uStack_d8 = 0x131256;
      uStack_104 = 1;
      uStack_98 = 0;
      dStack_a0 = (double)iVar3;
      uStack_a8 = CONCAT31(uStack_a8._1_3_,2);
      _auStack_90 = ZEXT816(0);
      puStack_108 = &uStack_a8;
      uStack_128 = CONCAT44(1,puStack_108);
      unnamed_function_5755(&uStack_100,&uStack_128);
      uStack_130 = CONCAT44(uStack_d4,uStack_d8);
      uStack_158 = uStack_100;
      auStack_150 = auStack_f8;
      auStack_140 = auStack_e8;
      unnamed_function_5359(auStack_d0,param2_00,&uStack_130,&uStack_158);
      if ((piStack_ac != (int *)0x0) &&
         (iVar3 = piStack_ac[1], piStack_ac[1] = iVar3 + -1, iVar3 == 0)) {
        uVar1 = CONCAT44(uVar2,piStack_ac);
        (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        iVar3 = piStack_ac[2];
        if ((iVar3 == 0) || (piStack_ac[2] = iVar3 + -1, iVar3 == 0)) {
          uVar1 = CONCAT44(uVar2,piStack_ac);
          (**(code **)((ulonglong)*(uint *)(*piStack_ac + 0x10) * 4))(uVar1);
          uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        }
      }
      if ((piStack_b4 != (int *)0x0) &&
         (iVar3 = piStack_b4[1], piStack_b4[1] = iVar3 + -1, iVar3 == 0)) {
        uVar1 = CONCAT44(uVar2,piStack_b4);
        (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 8) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        iVar3 = piStack_b4[2];
        if ((iVar3 == 0) || (piStack_b4[2] = iVar3 + -1, iVar3 == 0)) {
          uVar1 = CONCAT44(uVar2,piStack_b4);
          (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 0x10) * 4))(uVar1);
          uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        }
      }
      if ((piStack_bc != (int *)0x0) &&
         (iVar3 = piStack_bc[1], piStack_bc[1] = iVar3 + -1, iVar3 == 0)) {
        uVar1 = CONCAT44(uVar2,piStack_bc);
        (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        iVar3 = piStack_bc[2];
        if ((iVar3 == 0) || (piStack_bc[2] = iVar3 + -1, iVar3 == 0)) {
          uVar1 = CONCAT44(uVar2,piStack_bc);
          (**(code **)((ulonglong)*(uint *)(*piStack_bc + 0x10) * 4))(uVar1);
          uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        }
      }
      piVar7 = piStack_84;
      if ((piStack_84 != (int *)0x0) &&
         (iVar3 = piStack_84[1], piStack_84[1] = iVar3 + -1, iVar3 == 0)) {
        uVar1 = CONCAT44(uVar2,piStack_84);
        (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        iVar3 = piVar7[2];
        if ((iVar3 == 0) || (piVar7[2] = iVar3 + -1, iVar3 == 0)) {
          uVar1 = CONCAT44(uVar2,piVar7);
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar1);
          uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        }
      }
      uVar4 = auStack_90._4_4_;
      if (((int *)auStack_90._4_4_ != (int *)0x0) &&
         (iVar3 = *(int *)(auStack_90._4_4_ + 4), *(int *)(auStack_90._4_4_ + 4) = iVar3 + -1,
         iVar3 == 0)) {
        uVar1 = CONCAT44(uVar2,auStack_90._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_90._4_4_ + 8) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        iVar3 = *(int *)(uVar4 + 8);
        if ((iVar3 == 0) || (*(int *)(uVar4 + 8) = iVar3 + -1, iVar3 == 0)) {
          uVar1 = CONCAT44(uVar2,uVar4);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar1);
          uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        }
      }
      piVar7 = uStack_98._4_4_;
      if ((uStack_98._4_4_ != (int *)0x0) &&
         (iVar3 = uStack_98._4_4_[1], uStack_98._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_98._4_4_ + 8) * 4))
                  (CONCAT44(uVar2,uStack_98._4_4_));
        iVar3 = piVar7[2];
        if ((iVar3 == 0) || (piVar7[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
        }
      }
    }
  }
code_r0x8107dc10:
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F14214_world_raceMode_finish   WASM index 14214  Address 0x8107dc51 */

void unnamed_function_14214(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  int *piVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  longlong lVar8;
  int iVar9;
  double dVar10;
  undefined8 uStack_188;
  undefined1 auStack_180 [16];
  undefined1 auStack_170 [16];
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined1 auStack_148 [16];
  undefined8 uStack_138;
  undefined1 auStack_130 [16];
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  double dStack_f8;
  undefined8 uStack_f0;
  undefined1 auStack_e8 [12];
  int *piStack_dc;
  undefined4 *puStack_d8;
  undefined4 uStack_d4;
  undefined8 uStack_d0;
  undefined1 auStack_c8 [16];
  undefined1 auStack_b8 [16];
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined1 auStack_a0 [20];
  int *piStack_8c;
  int *piStack_84;
  int *piStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined1 uStack_70;
  undefined7 uStack_6f;
  undefined8 uStack_68;
  undefined4 *puStack_60;
  undefined4 *puStack_5c;
  undefined1 auStack_58 [16];
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [16];
  undefined8 uStack_28;
  int *piStack_20;
  int *piStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uVar2 = 0;
  if (iRam001f541c == 0) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  else {
    iVar9 = *(int *)(iRam001f541c + 0x248);
    if (iVar9 == 0) {
      dVar10 = 0.0;
    }
    else {
      uStack_4 = 3;
      uStack_8 = 0x147c10;
      uStack_10 = 0x300147c10;
      uVar4 = unnamed_function_7014(param3,&uStack_10);
      iVar5 = unnamed_function_5749(uVar4);
      if (iVar5 == 0) {
        dVar10 = unnamed_function_5753(uVar4);
      }
      else {
        lVar8 = unnamed_function_5751(uVar4);
        dVar10 = (double)lVar8;
      }
      iVar5 = unnamed_function_5280(dVar10);
      iVar9 = *(int *)(iVar9 + 4);
      if (iVar9 != 0) {
        uStack_3c = 4;
        uStack_40 = 0x145a11;
        uStack_108 = 0x400145a11;
        uVar4 = (undefined4)((ulonglong)dVar10 >> 0x20);
        uVar6 = unnamed_function_7014(iVar9 + 0xe8,&uStack_108);
        iVar7 = unnamed_function_5754(uVar6);
        if (iVar7 != 0) {
          uStack_fc = 4;
          uStack_100 = 0x145a11;
          uStack_110 = 0x400145a11;
          uVar6 = unnamed_function_7014(iVar9 + 0xe8,&uStack_110);
          uStack_14 = 7;
          uStack_18 = 0x13fc50;
          uStack_118 = 0x70013fc50;
          uVar6 = unnamed_function_7014(uVar6,&uStack_118);
          iVar7 = unnamed_function_5754(uVar6);
          if (iVar7 != 0) {
            uStack_28 = 0;
            auStack_38 = ZEXT816(0);
            uStack_40 = CONCAT31(uStack_40._1_3_,5);
            piStack_1c = (int *)export::_Znwm(0x18);
            piStack_1c[5] = 0;
            *piStack_1c = 0x174360;
            *(undefined1 (*) [16])(piStack_1c + 1) = ZEXT816(0);
            uStack_44 = 2;
            uStack_48 = 0x138a35;
            uStack_68 = 0;
            uStack_70 = 3;
            piStack_20 = piStack_1c + 3;
            puStack_5c = (undefined4 *)export::_Znwm(0x18);
            *(undefined1 *)((int)puStack_5c + 0x17) = 6;
            *puStack_5c = 0x174328;
            *(undefined8 *)(puStack_5c + 1) = 0;
            *(undefined1 *)((int)puStack_5c + 0x12) = 0;
            *(undefined2 *)(puStack_5c + 4) = uRam0013d56d;
            puStack_5c[3] = uRam0013d569;
            puStack_60 = puStack_5c + 3;
            auStack_58 = ZEXT816(0);
            auStack_130 = ZEXT816(0);
            uStack_120 = CONCAT44(uStack_44,uStack_48);
            auStack_148._1_7_ = uStack_6f;
            auStack_148[0] = uStack_70;
            auStack_148._8_8_ = uStack_68;
            uStack_138 = CONCAT44(puStack_5c,puStack_60);
            unnamed_function_7016(&uStack_40,&uStack_120,auStack_148);
            uStack_74 = 0xe;
            uStack_78 = 0x14522f;
            uStack_150 = 0xe0014522f;
            unnamed_function_6993(&uStack_150,&uStack_40);
            uStack_a4 = 7;
            uStack_a8 = 0x14638b;
            uStack_d4 = 1;
            uStack_f0 = 0;
            dStack_f8 = (double)iVar5;
            uStack_100 = CONCAT31(uStack_100._1_3_,2);
            _auStack_e8 = ZEXT816(0);
            puStack_d8 = &uStack_100;
            uStack_158 = CONCAT44(1,puStack_d8);
            unnamed_function_5755(&uStack_d0,&uStack_158);
            uStack_160 = CONCAT44(uStack_a4,uStack_a8);
            uStack_188 = uStack_d0;
            auStack_180 = auStack_c8;
            auStack_170 = auStack_b8;
            unnamed_function_5359(auStack_a0,iVar9,&uStack_160,&uStack_188);
            if ((piStack_7c != (int *)0x0) &&
               (iVar9 = piStack_7c[1], piStack_7c[1] = iVar9 + -1, iVar9 == 0)) {
              uVar3 = CONCAT44(uVar4,piStack_7c);
              (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(uVar3);
              uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
              iVar9 = piStack_7c[2];
              if ((iVar9 == 0) || (piStack_7c[2] = iVar9 + -1, iVar9 == 0)) {
                uVar3 = CONCAT44(uVar4,piStack_7c);
                (**(code **)((ulonglong)*(uint *)(*piStack_7c + 0x10) * 4))(uVar3);
                uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
              }
            }
            if ((piStack_84 != (int *)0x0) &&
               (iVar9 = piStack_84[1], piStack_84[1] = iVar9 + -1, iVar9 == 0)) {
              uVar3 = CONCAT44(uVar4,piStack_84);
              (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(uVar3);
              uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
              iVar9 = piStack_84[2];
              if ((iVar9 == 0) || (piStack_84[2] = iVar9 + -1, iVar9 == 0)) {
                uVar3 = CONCAT44(uVar4,piStack_84);
                (**(code **)((ulonglong)*(uint *)(*piStack_84 + 0x10) * 4))(uVar3);
                uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
              }
            }
            if ((piStack_8c != (int *)0x0) &&
               (iVar9 = piStack_8c[1], piStack_8c[1] = iVar9 + -1, iVar9 == 0)) {
              uVar3 = CONCAT44(uVar4,piStack_8c);
              (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(uVar3);
              uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
              iVar9 = piStack_8c[2];
              if ((iVar9 == 0) || (piStack_8c[2] = iVar9 + -1, iVar9 == 0)) {
                uVar3 = CONCAT44(uVar4,piStack_8c);
                (**(code **)((ulonglong)*(uint *)(*piStack_8c + 0x10) * 4))(uVar3);
                uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
              }
            }
            piVar1 = piStack_dc;
            if ((piStack_dc != (int *)0x0) &&
               (iVar9 = piStack_dc[1], piStack_dc[1] = iVar9 + -1, iVar9 == 0)) {
              uVar3 = CONCAT44(uVar4,piStack_dc);
              (**(code **)((ulonglong)*(uint *)(*piStack_dc + 8) * 4))(uVar3);
              uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
              iVar9 = piVar1[2];
              if ((iVar9 == 0) || (piVar1[2] = iVar9 + -1, iVar9 == 0)) {
                uVar3 = CONCAT44(uVar4,piVar1);
                (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
                uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
              }
            }
            uVar6 = auStack_e8._4_4_;
            if (((int *)auStack_e8._4_4_ != (int *)0x0) &&
               (iVar9 = *(int *)(auStack_e8._4_4_ + 4), *(int *)(auStack_e8._4_4_ + 4) = iVar9 + -1,
               iVar9 == 0)) {
              uVar3 = CONCAT44(uVar4,auStack_e8._4_4_);
              (**(code **)((ulonglong)*(uint *)(*(int *)auStack_e8._4_4_ + 8) * 4))(uVar3);
              uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
              iVar9 = *(int *)(uVar6 + 8);
              if ((iVar9 == 0) || (*(int *)(uVar6 + 8) = iVar9 + -1, iVar9 == 0)) {
                uVar3 = CONCAT44(uVar4,uVar6);
                (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar3);
                uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
              }
            }
            piVar1 = uStack_f0._4_4_;
            if ((uStack_f0._4_4_ != (int *)0x0) &&
               (iVar9 = uStack_f0._4_4_[1], uStack_f0._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
              uVar3 = CONCAT44(uVar4,uStack_f0._4_4_);
              (**(code **)((ulonglong)*(uint *)(*uStack_f0._4_4_ + 8) * 4))(uVar3);
              uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
              iVar9 = piVar1[2];
              if ((iVar9 == 0) || (piVar1[2] = iVar9 + -1, iVar9 == 0)) {
                uVar3 = CONCAT44(uVar4,piVar1);
                (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
                uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
              }
            }
            piVar1 = piStack_1c;
            if ((piStack_1c != (int *)0x0) &&
               (iVar9 = piStack_1c[1], piStack_1c[1] = iVar9 + -1, iVar9 == 0)) {
              uVar3 = CONCAT44(uVar4,piStack_1c);
              (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(uVar3);
              uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
              iVar9 = piVar1[2];
              if ((iVar9 == 0) || (piVar1[2] = iVar9 + -1, iVar9 == 0)) {
                uVar3 = CONCAT44(uVar4,piVar1);
                (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
                uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
              }
            }
            piVar1 = uStack_28._4_4_;
            if ((uStack_28._4_4_ != (int *)0x0) &&
               (iVar9 = uStack_28._4_4_[1], uStack_28._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
              uVar3 = CONCAT44(uVar4,uStack_28._4_4_);
              (**(code **)((ulonglong)*(uint *)(*uStack_28._4_4_ + 8) * 4))(uVar3);
              uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
              iVar9 = piVar1[2];
              if ((iVar9 == 0) || (piVar1[2] = iVar9 + -1, iVar9 == 0)) {
                uVar3 = CONCAT44(uVar4,piVar1);
                (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
                uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
              }
            }
            uVar6 = auStack_38._12_4_;
            if (((int *)auStack_38._12_4_ != (int *)0x0) &&
               (iVar9 = *(int *)(auStack_38._12_4_ + 4),
               *(int *)(auStack_38._12_4_ + 4) = iVar9 + -1, iVar9 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*(int *)auStack_38._12_4_ + 8) * 4))
                        (CONCAT44(uVar4,auStack_38._12_4_));
              iVar9 = *(int *)(uVar6 + 8);
              if ((iVar9 == 0) || (*(int *)(uVar6 + 8) = iVar9 + -1, iVar9 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
              }
            }
            uVar2 = 1;
          }
        }
      }
      dVar10 = (double)uVar2;
    }
    *(undefined8 *)param1[1] = 0;
    *(double *)(*param1 + 8) = dVar10;
    (*param1)[0] = 1;
    *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
  }
  return;
}



/* F14215_world_raceMode_fail   WASM index 14215  Address 0x8107e317 */

void unnamed_function_14215(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  if ((iRam001f541c != 0) && (*(int *)(iRam001f541c + 0x248) != 0)) {
    unnamed_function_14027(*(int *)(iRam001f541c + 0x248));
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F14216_world_raceMode_failDone   WASM index 14216  Address 0x8107e372 */

void unnamed_function_14216(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined8 uStack_c0;
  undefined1 auStack_b8 [16];
  undefined1 auStack_a8 [16];
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined1 auStack_88 [8];
  double dStack_80;
  undefined8 uStack_78;
  undefined1 auStack_70 [12];
  int *piStack_64;
  undefined1 *puStack_60;
  undefined4 uStack_5c;
  undefined8 uStack_58;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [16];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  if (((iRam001f541c != 0) && (piVar2 = *(int **)(iRam001f541c + 0x248), piVar2 != (int *)0x0)) &&
     ((char)piVar2[2] == '\x01')) {
    *(undefined1 *)(piVar2 + 2) = 0;
    if (*(int *)(*piVar2 + 0x244) == 0) {
      dStack_80 = 0.0;
    }
    else {
      dStack_80 = (double)*(int *)(*(int *)(*piVar2 + 0x244) + 0x40);
    }
    iVar3 = piVar2[1];
    if (iVar3 != 0) {
      uStack_2c = 10;
      uStack_30 = 0x13c237;
      uStack_5c = 1;
      uStack_78 = 0;
      auStack_88[0] = 2;
      _auStack_70 = ZEXT816(0);
      puStack_60 = auStack_88;
      uStack_90 = CONCAT44(1,puStack_60);
      unnamed_function_5755(&uStack_58,&uStack_90);
      uStack_98 = CONCAT44(uStack_2c,uStack_30);
      uStack_c0 = uStack_58;
      auStack_b8 = auStack_50;
      auStack_a8 = auStack_40;
      unnamed_function_5359(auStack_28,iVar3,&uStack_98,&uStack_c0);
      if ((piStack_4 != (int *)0x0) && (iVar3 = piStack_4[1], piStack_4[1] = iVar3 + -1, iVar3 == 0)
         ) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
        iVar3 = piStack_4[2];
        if ((iVar3 == 0) || (piStack_4[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
        }
      }
      if ((piStack_c != (int *)0x0) && (iVar3 = piStack_c[1], piStack_c[1] = iVar3 + -1, iVar3 == 0)
         ) {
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
      piVar2 = piStack_64;
      if ((piStack_64 != (int *)0x0) &&
         (iVar3 = piStack_64[1], piStack_64[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
        iVar3 = piVar2[2];
        if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      uVar1 = auStack_70._4_4_;
      if (((int *)auStack_70._4_4_ != (int *)0x0) &&
         (iVar3 = *(int *)(auStack_70._4_4_ + 4), *(int *)(auStack_70._4_4_ + 4) = iVar3 + -1,
         iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_70._4_4_ + 8) * 4))(auStack_70._4_4_);
        iVar3 = *(int *)(uVar1 + 8);
        if ((iVar3 == 0) || (*(int *)(uVar1 + 8) = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
        }
      }
      piVar2 = uStack_78._4_4_;
      if ((uStack_78._4_4_ != (int *)0x0) &&
         (iVar3 = uStack_78._4_4_[1], uStack_78._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_78._4_4_ + 8) * 4))(uStack_78._4_4_);
        iVar3 = piVar2[2];
        if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F14217   WASM index 14217  Address 0x8107e6c3 */

void unnamed_function_14217(undefined4 param1)

{
  int *param1_00;
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uStack_4;
  
  iVar2 = iRam001f536c;
  if (iRam001f536c != 0) {
    if (iRam001f5370 != 0) {
      iVar1 = iRam001f5370 * 0xc;
      do {
        iVar3 = iVar1 + iVar2;
        if (*(char *)(iVar3 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar3 + -0xc));
        }
        iVar1 = iVar1 + -0xc;
      } while (iVar1 != 0);
    }
    iRam001f5370 = (iVar2 - iRam001f536c) / 0xc;
    unnamed_function_14769(iRam001f536c);
  }
  iVar1 = iRam001f5360;
  iVar2 = iRam001f534c;
  param1_00 = piRam001f5354;
  if (iRam001f5360 != 0) {
    if (iRam001f5364 != 0) {
      iVar2 = iRam001f5364 * 0xc;
      do {
        iVar3 = iVar2 + iVar1;
        if (*(char *)(iVar3 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar3 + -0xc));
        }
        iVar2 = iVar2 + -0xc;
      } while (iVar2 != 0);
    }
    iRam001f5364 = (iVar1 - iRam001f5360) / 0xc;
    unnamed_function_14769(iRam001f5360);
    iVar2 = iRam001f534c;
    param1_00 = piRam001f5354;
  }
  while (param1_00 != (int *)0x0) {
    iVar1 = *param1_00;
    iRam001f534c = iVar2;
    if (*(char *)((int)param1_00 + 0x13) < '\0') {
      unnamed_function_14769(param1_00[2]);
    }
    unnamed_function_14769(param1_00);
    iVar2 = iRam001f534c;
    param1_00 = (int *)iVar1;
  }
  iRam001f534c = 0;
  if (iVar2 != 0) {
    unnamed_function_14769(iVar2);
  }
  uStack_4 = 0x1f5340;
  unnamed_function_527(&uStack_4);
  return;
}



/* F14218   WASM index 14218  Address 0x8107e845 */

void unnamed_function_14218(undefined8 *param1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined1 auStack_e8 [16];
  undefined8 uStack_d8;
  undefined1 auStack_d0 [16];
  undefined8 uStack_c0;
  undefined1 auStack_b8 [16];
  undefined8 uStack_a8;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined1 uStack_98;
  undefined7 uStack_97;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined1 auStack_80 [16];
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined8 uStack_68;
  int iStack_60;
  undefined1 uStack_58;
  undefined7 uStack_57;
  undefined8 uStack_50;
  undefined4 *puStack_48;
  undefined4 *puStack_44;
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
  uStack_2c = 4;
  uStack_30 = 0x13d444;
  piStack_8 = piStack_4 + 3;
  if (*(char *)((int)param1 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_68,*(undefined4 *)param1,*(undefined4 *)((int)param1 + 4));
  }
  else {
    iStack_60 = *(int *)(param1 + 1);
    uStack_68 = *param1;
  }
  uStack_50 = 0;
  uStack_58 = 3;
  puStack_44 = (undefined4 *)export::_Znwm(0x18);
  *puStack_44 = 0x174328;
  *(undefined8 *)(puStack_44 + 1) = 0;
  puStack_44[5] = iStack_60;
  *(undefined8 *)(puStack_44 + 3) = uStack_68;
  auStack_b8 = ZEXT816(0);
  puStack_48 = puStack_44 + 3;
  uStack_68 = 0;
  iStack_60 = 0;
  auStack_d0._1_7_ = uStack_57;
  auStack_d0[0] = uStack_58;
  auStack_d0._8_8_ = uStack_50;
  uStack_a8 = CONCAT44(uStack_2c,uStack_30);
  uStack_c0 = CONCAT44(puStack_44,puStack_48);
  auStack_40 = auStack_b8;
  unnamed_function_7016(auStack_28,&uStack_a8,auStack_d0);
  if (iStack_60 < 0) {
    unnamed_function_14769((undefined4)uStack_68);
  }
  uStack_6c = 4;
  uStack_70 = 0x12f78b;
  if (cRam001f5380 == '\0') {
    uRam001f5350 = 0;
    auRam001f5340 = ZEXT816(0);
    uRam001f5358 = 0x3f80000000000000;
    auRam001f5360 = ZEXT816(0);
    auRam001f5370 = ZEXT816(0);
    unnamed_function_14685(0x3915);
    cRam001f5380 = '\x01';
  }
  uStack_98 = 2;
  uStack_88 = 0;
  auStack_80 = ZEXT816(0);
  uStack_d8 = CONCAT44(uStack_6c,uStack_70);
  uStack_f0 = 0;
  auStack_e8 = ZEXT816(0);
  uStack_90 = auRam001f5370._8_8_;
  uStack_f8 = auRam001f5370._8_8_;
  uStack_100 = CONCAT71(uStack_97,2);
  unnamed_function_7016(auStack_28,&uStack_d8,&uStack_100);
  uStack_9c = 0x13;
  uStack_a0 = 0x13a071;
  uStack_108 = 0x130013a071;
  unnamed_function_6993(&uStack_108,auStack_28);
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



/* F14219   WASM index 14219  Address 0x8107ec3b */

int unnamed_function_14219(int *param1,undefined8 *param2,undefined8 *param3)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 *param1_00;
  int *piVar3;
  int iVar4;
  undefined8 *puStack_10;
  int aiStack_c [2];
  int *piStack_4;
  
  iVar1 = unnamed_function_169(param1 + 3,param2);
  if (iVar1 == 0) {
    iVar1 = param1[1];
    puStack_10 = param2;
    piStack_4 = param1 + 3;
    unnamed_function_167(aiStack_c,&piStack_4,param2,&puStack_10);
    *(int *)(aiStack_c[0] + 0x14) = iVar1;
    if (param1[1] == param1[2]) {
      iVar1 = unnamed_function_6759(param1,param2,param3);
    }
    else {
      param1_00 = (undefined8 *)(*param1 + param1[1] * 0x14);
      if (*(char *)((int)param2 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (param1_00,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
      }
      else {
        *(undefined4 *)(param1_00 + 1) = *(undefined4 *)(param2 + 1);
        *param1_00 = *param2;
      }
      *(undefined8 *)((int)param1_00 + 0xc) = *param3;
      *param3 = 0;
      iVar1 = (int)param1_00 + 0x14;
    }
    param1[1] = (iVar1 - *param1) / 0x14;
    iVar1 = iVar1 + -0x14;
  }
  else {
    uVar2 = *param3;
    *param3 = 0;
    iVar4 = *param1 + *(int *)(iVar1 + 0x14) * 0x14;
    piVar3 = *(int **)(iVar4 + 0x10);
    *(undefined8 *)(iVar4 + 0xc) = uVar2;
    if ((piVar3 != (int *)0x0) && (iVar4 = piVar3[1], piVar3[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
      iVar4 = piVar3[2];
      if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    iVar1 = *param1 + *(int *)(iVar1 + 0x14) * 0x14;
  }
  piVar3 = *(int **)((int)param3 + 4);
  if ((piVar3 != (int *)0x0) && (iVar4 = piVar3[1], piVar3[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar4 = piVar3[2];
    if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  return iVar1 + 0xc;
}



/* F14220   WASM index 14220  Address 0x8107ee05 */

void unnamed_function_14220(undefined8 *param1,undefined8 *param2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined8 *param2_00;
  int param3;
  int *param1_00;
  int iVar5;
  int iVar6;
  int *piStack_14;
  int **ppiStack_10;
  undefined8 *puStack_c;
  undefined4 uStack_8;
  
  if (cRam001f5380 == '\0') {
    uRam001f5350 = 0;
    auRam001f5340 = ZEXT816(0);
    uRam001f5358 = 0x3f80000000000000;
    _uRam001f5360 = ZEXT816(0);
    auRam001f5370 = ZEXT816(0);
    unnamed_function_14685(0x3915);
    cRam001f5380 = '\x01';
  }
  iVar3 = unnamed_function_172(0x1f534c,param2);
  if (iVar3 == 0) {
    piVar1 = (int *)uRam001f5360;
    iVar3 = uRam001f5360._4_4_;
    if (uRam001f5360._4_4_ != 0) {
      iVar4 = uRam001f5360._4_4_ * 0xc;
      iVar5 = (int)*(char *)((int)param2 + 0xb);
      param2_00 = *(undefined8 **)param2;
      if (-1 < iVar5) {
        param2_00 = param2;
      }
      piVar2 = (int *)uRam001f5360;
      param3 = *(int *)((int)param2 + 4);
      if (-1 < iVar5) {
        param3 = iVar5;
      }
      do {
        iVar6 = (int)*(char *)((int)piVar2 + 0xb);
        iVar5 = piVar2[1];
        if (-1 < iVar6) {
          iVar5 = iVar6;
        }
        if (param3 == iVar5) {
          param1_00 = (int *)*piVar2;
          if (-1 < iVar6) {
            param1_00 = piVar2;
          }
          iVar5 = unnamed_function_14743(param1_00,param2_00,param3);
          if (iVar5 == 0) {
            *param1 = 0;
            return;
          }
        }
        piVar2 = piVar2 + 3;
        iVar4 = iVar4 + -0xc;
      } while (iVar4 != 0);
    }
    piStack_14 = piVar1 + iVar3 * 3;
    uStack_8 = 0x1f5360;
    ppiStack_10 = &piStack_14;
    puStack_c = param2;
    if ((int)uRam001f5368 == iVar3) {
      unnamed_function_174(&ppiStack_10);
    }
    else {
      if (*(char *)((int)param2 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (piStack_14,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
      }
      else {
        piStack_14[2] = *(int *)(param2 + 1);
        *(undefined8 *)piStack_14 = *param2;
      }
      piStack_14 = piStack_14 + 3;
    }
    uRam001f5360._4_4_ = ((int)piStack_14 - (int)(int *)uRam001f5360) / 0xc;
    unnamed_function_14218(param2);
    *param1 = 0;
  }
  else {
    iVar3 = unnamed_function_169(0x1f534c,param2);
    iVar3 = auRam001f5340._0_4_ + *(int *)(iVar3 + 0x14) * 0x14;
    *(undefined4 *)param1 = *(undefined4 *)(iVar3 + 0xc);
    iVar3 = *(int *)(iVar3 + 0x10);
    *(int *)((int)param1 + 4) = iVar3;
    if (iVar3 != 0) {
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
    }
  }
  return;
}



/* F14221_world_roletags_iconPixels   WASM index 14221  Address 0x8107f045 */

void unnamed_function_14221(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char cVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  char *pcVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined8 *puVar12;
  undefined4 param3_00;
  undefined4 param4;
  double dVar13;
  undefined8 uVar14;
  char cVar15;
  undefined1 uVar16;
  undefined1 uVar17;
  char cVar18;
  undefined1 uVar19;
  undefined1 uVar20;
  short sVar21;
  undefined2 uVar22;
  undefined2 uVar23;
  double dVar24;
  int iVar25;
  undefined8 uStack_e8;
  undefined1 auStack_e0 [8];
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
  int *piStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined8 uStack_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined8 uStack_30;
  undefined4 uStack_28;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined8 *puStack_10;
  undefined8 *apuStack_c [2];
  int iStack_4;
  
  iVar9 = 0;
  if (cRam001f5380 == '\0') {
    uRam001f5350 = 0;
    auRam001f5340 = ZEXT216(0);
    uRam001f5358 = 0x3f80000000000000;
    auRam001f5360 = ZEXT216(0);
    auRam001f5370 = ZEXT216(0);
    unnamed_function_14685(0x3915);
    cRam001f5380 = '\x01';
  }
  uStack_34 = 4;
  uStack_38 = 0x13d444;
  uStack_a0 = 0x40013d444;
  pcVar6 = (char *)unnamed_function_7014(param3,&uStack_a0);
  uStack_18 = uStack_18 & 0xffffff;
  uStack_20 = uStack_20 & 0xffffffffffffff00;
  puVar12 = *(undefined8 **)(pcVar6 + 0x10);
  if (*pcVar6 != '\x03') {
    puVar12 = &uStack_20;
  }
  if (*(char *)((int)puVar12 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_30,*(undefined4 *)puVar12,*(undefined4 *)((int)puVar12 + 4));
  }
  else {
    uStack_28 = *(int *)(puVar12 + 1);
    uStack_30 = *puVar12;
  }
  uStack_3c = 4;
  uStack_40 = 0x13be5d;
  uStack_a8 = 0x40013be5d;
  uVar7 = unnamed_function_7014(param3,&uStack_a8);
  iVar8 = unnamed_function_7010(uVar7);
  if (iVar8 == 0) {
    uStack_44 = 3;
    uStack_48 = 0x136fec;
    uStack_b0 = 0x300136fec;
    uVar7 = unnamed_function_7014(param3,&uStack_b0);
    iVar8 = unnamed_function_7010(uVar7);
    if (iVar8 != 0) {
      uStack_54 = 1;
      uStack_58 = 0x130162;
      uStack_b8 = 0x100130162;
      pcVar6 = (char *)unnamed_function_7014(param3,&uStack_b8);
      uStack_5c = 1;
      uStack_60 = 0x13daef;
      dVar13 = *(double *)(pcVar6 + 8);
      cVar1 = *pcVar6;
      uStack_c0 = 0x10013daef;
      pcVar6 = (char *)unnamed_function_7014(param3,&uStack_c0);
      uStack_64 = 3;
      uStack_68 = 0x136fec;
      dVar24 = *(double *)(pcVar6 + 8);
      cVar2 = *pcVar6;
      uStack_c8 = 0x300136fec;
      pcVar6 = (char *)unnamed_function_7014(param3,&uStack_c8);
      uStack_6c = 3;
      uStack_70 = 0x13a8f3;
      uStack_d0 = 0x30013a8f3;
      uVar7 = (undefined4)(longlong)*(double *)(pcVar6 + 8);
      if (1 < (byte)(*pcVar6 - 1U)) {
        uVar7 = 0;
      }
      pcVar6 = (char *)unnamed_function_7014(param3,&uStack_d0);
      iVar8 = (int)(longlong)*(double *)(pcVar6 + 8);
      if (1 < (byte)(*pcVar6 - 1U)) {
        iVar8 = 0;
      }
      if (iVar8 == 0) {
        iVar8 = 0;
      }
      else {
        if (iVar8 < 0) {
          unnamed_function_201();
          do {
            halt_trap();
          } while( true );
        }
        iVar9 = export::_Znwm(iVar8);
        if (iVar8 != 0) {
          memory_copy(0,0,iVar8,uVar7,iVar9);
        }
      }
      param3_00 = (undefined4)(longlong)dVar13;
      param4 = (undefined4)(longlong)dVar24;
      unnamed_function_14769(uVar7);
      puVar3 = auRam001f5360._12_4_;
      iVar11 = auRam001f5370._0_4_;
      if (auRam001f5370._0_4_ != 0) {
        iVar5 = auRam001f5370._0_4_ * 0xc;
        cVar18 = (char)((ulonglong)uStack_30 >> 0x28);
        sVar21 = (short)((ulonglong)uStack_30 >> 0x30);
        cVar15 = (char)((ulonglong)uStack_30 >> 0x20);
        if (-1 < uStack_28) {
          cVar18 = uStack_28._3_1_ >> 7;
          sVar21 = (short)(uStack_28._3_1_ >> 7);
          cVar15 = uStack_28._3_1_;
        }
        uVar16 = (undefined1)uStack_30;
        uVar19 = (undefined1)((ulonglong)uStack_30 >> 8);
        uVar22 = (undefined2)((ulonglong)uStack_30 >> 0x10);
        if (-1 < uStack_28) {
          uVar16 = SUB41(&uStack_30,0);
          uVar19 = (undefined1)((uint)&uStack_30 >> 8);
          uVar22 = (undefined2)((uint)&uStack_30 >> 0x10);
        }
        puVar4 = auRam001f5360._12_4_;
        do {
          iVar25 = (int)*(char *)((int)puVar4 + 0xb);
          iVar10 = puVar4[1];
          if (-1 < iVar25) {
            iVar10 = iVar25;
          }
          if (CONCAT22(sVar21,CONCAT11(cVar18,cVar15)) == iVar10) {
            uVar7 = *puVar4;
            uVar17 = (undefined1)uVar7;
            uVar20 = (undefined1)((uint)uVar7 >> 8);
            uVar23 = (undefined2)((uint)uVar7 >> 0x10);
            if (-1 < iVar25) {
              uVar17 = SUB41(puVar4,0);
              uVar20 = (undefined1)((uint)puVar4 >> 8);
              uVar23 = (undefined2)((uint)puVar4 >> 0x10);
            }
            iVar10 = unnamed_function_14743
                               (CONCAT22(uVar23,CONCAT11(uVar20,uVar17)),
                                CONCAT22(uVar22,CONCAT11(uVar19,uVar16)),
                                CONCAT22(sVar21,CONCAT11(cVar18,cVar15)));
            if (iVar10 == 0) goto code_r0x8107f499;
          }
          puVar4 = puVar4 + 3;
          iVar5 = iVar5 + -0xc;
        } while (iVar5 != 0);
      }
      apuStack_c[0] = (undefined8 *)(puVar3 + iVar11 * 3);
      uStack_18 = 0x1f536c;
      uStack_20 = CONCAT44(&uStack_30,apuStack_c);
      if (auRam001f5370._4_4_ == iVar11) {
        unnamed_function_174(&uStack_20);
      }
      else {
        if ((short)(uStack_28._3_1_ >> 7) < 0) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (apuStack_c[0],(undefined4)uStack_30,uStack_30._4_4_);
        }
        else {
          *(int *)(apuStack_c[0] + 1) = uStack_28;
          *apuStack_c[0] = uStack_30;
        }
        apuStack_c[0] = (undefined8 *)((int)apuStack_c[0] + 0xc);
      }
      auRam001f5370._0_4_ = ((int)apuStack_c[0] - (int)auRam001f5360._12_4_) / 0xc;
code_r0x8107f499:
      if (1 < (byte)(cVar1 - 1U)) {
        param3_00 = 0;
      }
      if (1 < (byte)(cVar2 - 1U)) {
        param4 = 0;
      }
      iVar11 = unnamed_function_169(0x1f534c,&uStack_30);
      if (iVar11 != 0) {
        iVar11 = *(int *)(auRam001f5340._0_4_ + *(int *)(iVar11 + 0x14) * 0x14 + 0xc);
        if (iVar11 != 0) {
          if (*(int *)(iVar11 + 0x14) != 0) {
            *(undefined4 *)(iVar11 + 0x18) = 0;
            unnamed_function_14769(*(int *)(iVar11 + 0x14));
          }
          *(undefined4 *)(iVar11 + 0x24) = param4;
          *(undefined4 *)(iVar11 + 0x20) = param3_00;
          *(int *)(iVar11 + 0x1c) = iVar8;
          *(int *)(iVar11 + 0x18) = iVar8;
          *(int *)(iVar11 + 0x14) = iVar9;
          *(int *)(iVar11 + 0xfc) = *(int *)(iVar11 + 0xfc) + 1;
          iVar9 = *(int *)(iVar11 + 0x154);
          if (*(int *)(iVar11 + 0x154) == 0) {
            iVar9 = iVar11;
          }
          if (*(char *)(iVar9 + 0x174) == '\0') {
            *(int *)(iVar9 + 0x15c) = *(int *)(iVar9 + 0x15c) + 1;
          }
          goto code_r0x8107f75a;
        }
      }
      iStack_84 = iVar9;
      iStack_80 = iVar8;
      iStack_7c = iVar8;
      unnamed_function_6946(&iStack_78,&iStack_84,param3_00,param4,0x3ff,0x3f1);
      if (iStack_84 != 0) {
        iStack_80 = 0;
        unnamed_function_14769(iStack_84);
      }
      *(undefined8 *)(iStack_78 + 0x48) = 0x3ee000003ee;
      *(undefined2 *)(iStack_78 + 0x60) = 0x100;
      *(undefined8 *)(iStack_78 + 0x3c) = 0x3e9000003e9;
      uStack_88 = 6;
      uStack_8c = 0x1339b3;
      uStack_d8 = 0x6001339b3;
      pcVar6 = (char *)unnamed_function_7014(param3,&uStack_d8);
      uVar14 = *(undefined8 *)(pcVar6 + 8);
      cVar1 = *pcVar6;
      uStack_20 = uRam001339cd;
      uStack_18 = CONCAT22(0xa00,uRam001339d5);
      puStack_10 = &uStack_20;
      iStack_4 = iStack_78 + 0x108;
      unnamed_function_605(apuStack_c,&iStack_4,puStack_10,&puStack_10);
      uVar16 = (undefined1)uVar14;
      uVar19 = (undefined1)((ulonglong)uVar14 >> 8);
      uVar22 = (undefined2)((ulonglong)uVar14 >> 0x10);
      uVar7 = (undefined4)((ulonglong)uVar14 >> 0x20);
      if (1 < (byte)(cVar1 - 1U)) {
        uVar16 = 0;
        uVar19 = 0;
        uVar22 = 0;
        uVar7 = 0x3ff00000;
      }
      apuStack_c[0][3] = CONCAT44(uVar7,CONCAT22(uVar22,CONCAT11(uVar19,uVar16)));
      if ((int)uStack_18 < 0) {
        unnamed_function_14769((undefined4)uStack_20);
      }
      *(int *)(iStack_78 + 0xfc) = *(int *)(iStack_78 + 0xfc) + 1;
      iVar9 = *(int *)(iStack_78 + 0x154);
      if (*(int *)(iStack_78 + 0x154) == 0) {
        iVar9 = iStack_78;
      }
      if (*(char *)(iVar9 + 0x174) == '\0') {
        *(int *)(iVar9 + 0x15c) = *(int *)(iVar9 + 0x15c) + 1;
      }
      iStack_94 = iStack_78;
      piStack_90 = piStack_74;
      if (piStack_74 != (int *)0x0) {
        piStack_74[1] = piStack_74[1] + 1;
      }
      unnamed_function_14219(0x1f5340,&uStack_30,auStack_e0);
      if ((piStack_74 != (int *)0x0) &&
         (iVar9 = piStack_74[1], piStack_74[1] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
        iVar9 = piStack_74[2];
        if ((iVar9 == 0) || (piStack_74[2] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_74 + 0x10) * 4))(piStack_74);
        }
      }
      goto code_r0x8107f75a;
    }
  }
  iVar9 = unnamed_function_172(0x1f534c,&uStack_30);
  if (iVar9 == 0) {
    uStack_e8 = 0;
    uStack_50 = 0;
    unnamed_function_14219(0x1f5340,&uStack_30,&uStack_e8);
  }
code_r0x8107f75a:
  if (uStack_28 < 0) {
    unnamed_function_14769((undefined4)uStack_30);
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT216(0);
  return;
}



/* F14222   WASM index 14222  Address 0x8107f7bd */

uint unnamed_function_14222(undefined4 param1)

{
  undefined4 param1_00;
  int iVar1;
  uint uVar2;
  longlong lVar3;
  double param1_01;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 5;
  uStack_8 = 0x137288;
  uStack_10 = 0x500137288;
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
  return (uVar2 & 0x1000000) >> 0x18;
}



/* F14223   WASM index 14223  Address 0x8107f819 */

double unnamed_function_14223(double param1)

{
  double dVar1;
  double dVar2;
  double dVar3;
  
  dVar2 = dRam001f5388 - FLOOR(dRam001f5388 / 4.5) * 4.5;
  dVar1 = 0.0;
  if (0.0 <= dVar2) {
    dVar1 = dVar2;
  }
  if (0.8 < dVar1) {
    dVar1 = 0.0;
  }
  else {
    dVar3 = ABS(param1 - ((dVar1 / 0.8) * 1.6 + -0.3)) / 0.3;
    dVar2 = 1.0 - dVar3;
    dVar1 = 0.0;
    if (dVar3 < 1.0) {
      dVar1 = dVar2 * dVar2;
    }
  }
  return dVar1;
}



/* F14224   WASM index 14224  Address 0x8107f8c7 */

/* WARNING: Removing unreachable block (ram,0x8107f962) */
/* WARNING: Removing unreachable block (ram,0x8107fa15) */

void unnamed_function_14224
               (int *param1,int param2,undefined4 param3,undefined4 param4,undefined4 param5,
               undefined4 param6)

{
  char cVar1;
  double dVar2;
  ulonglong uVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int *param2_00;
  int iVar9;
  int *param1_00;
  double dVar10;
  undefined1 uVar11;
  undefined1 uVar12;
  char cVar13;
  undefined1 uVar14;
  undefined1 uVar15;
  char cVar16;
  undefined2 uVar17;
  undefined2 uVar18;
  short sVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  double dVar22;
  undefined8 uStack_28;
  undefined1 uStack_20;
  undefined1 uStack_1f;
  undefined1 uStack_1d;
  int iStack_18;
  int aiStack_14 [2];
  undefined8 *puStack_c;
  int aiStack_8 [2];
  
  piVar5 = (int *)*param1;
  aiStack_14[0] = 0;
  iStack_18 = 0;
  unnamed_function_6887(param2,aiStack_14,&iStack_18);
  iVar9 = aiStack_14[0];
  iVar7 = iStack_18;
  uStack_1d = 9;
  uStack_28 = uRam00130f49;
  uStack_20 = uRam00130f51;
  uStack_1f = 0;
  puStack_c = &uStack_28;
  unnamed_function_945(aiStack_8,*piVar5 + 0x1b0,&puStack_c);
  iVar6 = *(int *)(aiStack_8[0] + 0x1c);
  dVar10 = (double)iVar7;
  *(double *)(iVar6 + 0x10) = dVar10;
  *(double *)(iVar6 + 8) = (double)iVar9;
  if ((char)piVar5[4] == '\0') {
    dVar10 = *(double *)(piVar5 + 2) * dVar10;
  }
  else {
    if ((int)*(uint *)(param2 + 0x7c) < 1) {
      dVar10 = 1.0;
    }
    else {
      dVar10 = dVar10 / (double)*(uint *)(param2 + 0x7c);
    }
    uStack_1d = 3;
    uVar3 = uStack_28 >> 0x18;
    uStack_28._0_3_ = CONCAT12(uRam0012f716,uRam0012f714);
    uStack_28 = CONCAT53((int5)uVar3,(undefined3)uStack_28) & 0xffffffff00ffffff;
    puStack_c = &uStack_28;
    unnamed_function_945(aiStack_8,*piVar5 + 0x1b0,&puStack_c);
    dVar2 = *(double *)(piVar5 + 6);
    dVar22 = *(double *)(piVar5 + 10);
    iVar7 = *(int *)(aiStack_8[0] + 0x1c);
    *(double *)(iVar7 + 8) = dVar10;
    dVar22 = dVar22 * (double)*(int *)(param2 + 0x7c);
    uVar11 = SUB81(dVar22,0);
    uVar14 = (undefined1)((ulonglong)dVar22 >> 8);
    uVar17 = (undefined2)((ulonglong)dVar22 >> 0x10);
    uVar20 = (undefined4)((ulonglong)dVar22 >> 0x20);
    if (dVar22 <= dVar2) {
      uVar11 = SUB81(dVar2,0);
      uVar14 = (undefined1)((ulonglong)dVar2 >> 8);
      uVar17 = (undefined2)((ulonglong)dVar2 >> 0x10);
      uVar20 = (undefined4)((ulonglong)dVar2 >> 0x20);
    }
    dVar2 = (double)CONCAT44(uVar20,CONCAT22(uVar17,CONCAT11(uVar14,uVar11)));
    *(ulonglong *)(iVar7 + 0x10) = CONCAT44(uVar20,CONCAT22(uVar17,CONCAT11(uVar14,uVar11)));
    dVar22 = *(double *)(piVar5 + 8);
    uVar12 = uVar11;
    uVar15 = uVar14;
    uVar18 = uVar17;
    uVar21 = uVar20;
    if (dVar2 <= dVar22) {
      uVar12 = SUB81(dVar22,0);
      uVar15 = (undefined1)((ulonglong)dVar22 >> 8);
      uVar18 = (undefined2)((ulonglong)dVar22 >> 0x10);
      uVar21 = (undefined4)((ulonglong)dVar22 >> 0x20);
    }
    *(ulonglong *)(iVar7 + 0x18) = CONCAT44(uVar21,CONCAT22(uVar18,CONCAT11(uVar15,uVar12)));
    dVar22 = *(double *)(piVar5 + 8);
    if (dVar2 <= dVar22) {
      uVar11 = SUB81(dVar22,0);
      uVar14 = (undefined1)((ulonglong)dVar22 >> 8);
      uVar17 = (undefined2)((ulonglong)dVar22 >> 0x10);
      uVar20 = (undefined4)((ulonglong)dVar22 >> 0x20);
    }
    dVar10 = dVar10 * (double)CONCAT44(uVar20,CONCAT22(uVar17,CONCAT11(uVar14,uVar11))) * 0.75;
  }
  if (cRam001f5380 == '\0') {
    uRam001f5350 = 0;
    _uRam001f5340 = ZEXT216(0);
    uRam001f5358 = 0x3f80000000000000;
    auRam001f5360 = ZEXT216(0);
    auRam001f5370 = ZEXT216(0);
    unnamed_function_14685(0x3915);
    cRam001f5380 = '\x01';
  }
  if ((0.0 < dVar10) && (0.01 <= ABS(dVar10 - auRam001f5370._8_8_))) {
    auRam001f5370._8_8_ = dVar10;
    if (uRam001f5340._4_4_ != 0) {
      piVar8 = (int *)uRam001f5340 + uRam001f5340._4_4_ * 5;
      piVar5 = (int *)uRam001f5340;
      do {
        if ((piVar5[3] != 0) && (auRam001f5370._0_4_ != 0)) {
          iVar7 = auRam001f5370._0_4_ * 0xc;
          cVar1 = *(char *)((int)piVar5 + 0xb);
          param2_00 = (int *)*piVar5;
          if (-1 < cVar1) {
            param2_00 = piVar5;
          }
          iVar9 = piVar5[1];
          piVar4 = auRam001f5360._12_4_;
          if (-1 < cVar1) {
            iVar9 = CONCAT22(cVar1 >> 7,(short)cVar1);
          }
          do {
            iVar6 = piVar4[1];
            cVar16 = (char)((uint)iVar6 >> 8);
            sVar19 = (short)((uint)iVar6 >> 0x10);
            cVar1 = *(char *)((int)piVar4 + 0xb);
            cVar13 = (char)iVar6;
            if (-1 < cVar1) {
              cVar16 = cVar1 >> 7;
              sVar19 = (short)(cVar1 >> 7);
              cVar13 = cVar1;
            }
            if (iVar9 == CONCAT22(sVar19,CONCAT11(cVar16,cVar13))) {
              param1_00 = (int *)*piVar4;
              if (-1 < cVar1) {
                param1_00 = piVar4;
              }
              iVar6 = unnamed_function_14743(param1_00,param2_00,iVar9);
              if (iVar6 == 0) {
                unnamed_function_14218(piVar5);
                break;
              }
            }
            piVar4 = piVar4 + 3;
            iVar7 = iVar7 + -0xc;
          } while (iVar7 != 0);
        }
        piVar5 = piVar5 + 5;
      } while (piVar5 != piVar8);
    }
  }
  return;
}



/* F14225   WASM index 14225  Address 0x8107fc1b */

void unnamed_function_14225(int param1,double param2,double param3,double param4,double param5)

{
  int iVar1;
  undefined4 uStack_1c;
  undefined1 uStack_18;
  undefined1 uStack_17;
  undefined1 uStack_16;
  undefined1 uStack_15;
  char cStack_11;
  undefined4 *puStack_c;
  int aiStack_8 [2];
  
  cStack_11 = '\a';
  uStack_15 = 0;
  uStack_1c = uRam001429d6;
  uStack_18 = (undefined1)uRam001429da;
  uStack_17 = (undefined1)((uint3)uRam001429da >> 8);
  uStack_16 = (undefined1)((uint3)uRam001429da >> 0x10);
  puStack_c = &uStack_1c;
  unnamed_function_945(aiStack_8,*(int *)(param1 + 8) + 0x1b0,&puStack_c);
  iVar1 = aiStack_8[0];
  if (cStack_11 < '\0') {
    unnamed_function_14769(uStack_1c);
  }
  iVar1 = *(int *)(iVar1 + 0x1c);
  *(double *)(iVar1 + 0x10) = param3;
  *(double *)(iVar1 + 8) = param2;
  cStack_11 = '\x05';
  uStack_17 = 0;
  uStack_1c = uRam00140503;
  uStack_18 = uRam00140507;
  puStack_c = &uStack_1c;
  unnamed_function_945(aiStack_8,*(int *)(param1 + 8) + 0x1b0,&puStack_c);
  if (cStack_11 < '\0') {
    unnamed_function_14769(uStack_1c);
  }
  iVar1 = *(int *)(aiStack_8[0] + 0x1c);
  *(double *)(iVar1 + 0x10) = param5 * 0.5;
  *(double *)(iVar1 + 8) = param4 * 0.5;
  return;
}



/* F14226   WASM index 14226  Address 0x8107fd3a */

void unnamed_function_14226(int *param1)

{
  int param2;
  
  param2 = *param1;
  if (*(int *)(param2 + 0x20) != 0) {
    unnamed_function_6806(*(int *)(param2 + 0x20),param2);
    param2 = *param1;
  }
  if (*(int *)(param2 + 0x380) != 0) {
    unnamed_function_6765(*(int *)(param2 + 0x380));
  }
  unnamed_function_6773(param1[2]);
  return;
}



/* F14227   WASM index 14227  Address 0x8107fd74 */

undefined4 unnamed_function_14227(int *param1,int param2,undefined1 (*param3) [16])

{
  double dVar1;
  int *piVar2;
  undefined1 (*pauVar3) [16];
  int iVar4;
  double dVar5;
  double dVar6;
  undefined1 auStack_18 [16];
  double dStack_8;
  
  piVar2 = (int *)*param1;
  pauVar3 = (undefined1 (*) [16])*piVar2;
  iVar4 = *(int *)piVar2[2];
  if (*(char *)(iVar4 + 0x4a4) == '\x01') {
    dVar1 = ((double)*(float *)(param2 * 4 + *(int *)(iVar4 + 0x4ac)) +
            (double)*(float *)(*(int *)(iVar4 + 0x4b8) + param2 * 4)) * 0.5;
  }
  else {
    dVar1 = 0.0;
  }
  dVar1 = unnamed_function_14223((*(double *)piVar2[1] + dVar1) / *(double *)piVar2[3]);
  if (dVar1 <= 0.0) {
    dStack_8 = *(double *)pauVar3[1];
    auStack_18 = *pauVar3;
  }
  else {
    dStack_8 = *(double *)pauVar3[1];
    dStack_8 = (((1.0 - dStack_8) * 0.7 + dStack_8) - dStack_8) * dVar1 + dStack_8;
    dVar5 = SUB168(*pauVar3,0);
    dVar6 = SUB168(*pauVar3,8);
    auStack_18._0_8_ = (((1.0 - dVar5) * 0.7 + dVar5) - dVar5) * dVar1 + dVar5;
    auStack_18._8_8_ = (((1.0 - dVar6) * 0.7 + dVar6) - dVar6) * dVar1 + dVar6;
  }
  *(double *)param3[1] = dStack_8;
  *param3 = auStack_18;
  return 1;
}



/* F14228   WASM index 14228  Address 0x8107feb9 */

undefined4 unnamed_function_14228(int *param1,undefined4 param2,undefined1 (*param3) [16])

{
  undefined1 auVar1 [16];
  
  auVar1 = *(undefined1 (*) [16])*param1;
  *(undefined8 *)param3[1] = *(undefined8 *)((undefined1 (*) [16])*param1)[1];
  *param3 = auVar1;
  return 1;
}



/* F14229   WASM index 14229  Address 0x8107fee0 */

double unnamed_function_14229(undefined4 param1,int param2)

{
  double dVar1;
  double dVar2;
  double dVar3;
  
  dVar1 = 0.0;
  dVar3 = dRam001f5388 - FLOOR(dRam001f5388 / 5.0) * 5.0;
  dVar2 = 0.0;
  if (0.0 <= dVar3) {
    dVar2 = dVar3;
  }
  dVar2 = dVar2 + (double)param2 * -0.055;
  if ((0.0 <= dVar2) && (dVar2 <= 0.32)) {
    dVar1 = unnamed_function_14710((dVar2 / 0.32) * 3.141592653589793);
    dVar1 = dVar1 * 0.6428571428571429;
  }
  return dVar1;
}



/* F14230   WASM index 14230  Address 0x8107ff74 */

void unnamed_function_14230(undefined4 *param1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 param1_00;
  undefined4 auStack_10 [2];
  undefined4 uStack_8;
  int iStack_4;
  
  iVar2 = param1[0xc];
  iVar3 = iVar2;
  if (param1[0xd] != 0) {
    iVar3 = param1[0xd] * 0x60;
    puVar4 = (undefined4 *)(iVar2 + 0x30);
    do {
      if (puVar4[2] != 0) {
        unnamed_function_14226(puVar4[2]);
      }
      unnamed_function_7593(*puVar4);
      puVar4 = puVar4 + 0x18;
      iVar3 = iVar3 + -0x60;
    } while (iVar3 != 0);
    iVar2 = param1[0xc];
    iVar3 = iVar2;
    if (param1[0xd] != 0) {
      iVar3 = param1[0xd] * 0x60 + iVar2;
      do {
        iVar3 = iVar3 + -0x60;
        iVar1 = unnamed_function_13752(iVar3);
      } while (iVar2 != iVar1);
      iVar3 = param1[0xc];
    }
  }
  param1[0xd] = (iVar2 - iVar3) / 0x60;
  puVar4 = (undefined4 *)*param1;
  param1_00 = *puVar4;
  if (*(char *)(param1 + 0x10) == '\x01') {
    iStack_4 = 0x1743cc;
    uStack_8 = 0x227b;
    unnamed_function_7591(param1_00,auStack_10);
    if (*(uint *)(iStack_4 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_4 + 4) * 4))(auStack_10[0]);
    }
    *(undefined1 *)(param1 + 0x10) = 0;
    puVar4 = (undefined4 *)*param1;
  }
  unnamed_function_7589(param1_00,puVar4 + 2);
  param1[0xf] = 0;
  return;
}



/* F14231   WASM index 14231  Address 0x81080093 */

undefined4 unnamed_function_14231(int *param1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  
  iVar3 = (int)*(char *)((int)param1 + 0xb);
  iVar1 = param1[1];
  if (-1 < iVar3) {
    iVar1 = iVar3;
  }
  if (iVar1 == 4) {
    uVar2 = 0x13cb58;
    piVar4 = (int *)*param1;
    if (-1 < iVar3) {
      piVar4 = param1;
    }
    if (*piVar4 != 0x676e6172) {
      uVar2 = 0x174302;
    }
  }
  else {
    uVar2 = 0x174302;
  }
  return uVar2;
}



/* F14232   WASM index 14232  Address 0x810800de */

undefined4 unnamed_function_14232(int *param1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  
  iVar3 = (int)*(char *)((int)param1 + 0xb);
  iVar1 = param1[1];
  if (-1 < iVar3) {
    iVar1 = iVar3;
  }
  if (iVar1 == 4) {
    uVar2 = 0x148036;
    piVar4 = (int *)*param1;
    if (-1 < iVar3) {
      piVar4 = param1;
    }
    if (*piVar4 != 0x676e6172) {
      uVar2 = 0x174302;
    }
  }
  else {
    uVar2 = 0x174302;
  }
  return uVar2;
}



/* F14233   WASM index 14233  Address 0x8108012a */

void unnamed_function_14233(undefined4 *param1,int *param2,int *param3)

{
  undefined4 *****pppppuVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  undefined4 ****ppppuStack_c;
  uint uStack_8;
  undefined4 uStack_4;
  
  iVar3 = *param2;
  if (iVar3 != 0) {
    iVar7 = (int)*(char *)((int)param3 + 0xb);
    iVar4 = param3[1];
    if (-1 < iVar7) {
      iVar4 = iVar7;
    }
    if ((iVar4 != 0) && (*(int *)(iVar3 + 0x18) != 0)) {
      uVar5 = iVar4 + 7;
      if (0x7fffffee < uVar5) {
        unnamed_function_209();
        do {
          halt_trap();
        } while( true );
      }
      piVar6 = (int *)*param3;
      if (uVar5 < 0xb) {
        uStack_4 = CONCAT13((char)uVar5,(undefined3)uStack_4);
        pppppuVar1 = &ppppuStack_c;
      }
      else {
        pppppuVar1 = (undefined4 *****)export::_Znwm((uVar5 & 0x7ffffff0) + 0x10);
        uStack_4 = (uVar5 & 0x7ffffff0) + 0x80000010;
        ppppuStack_c = pppppuVar1;
        uStack_8 = uVar5;
      }
      if (iVar4 != 0) {
        if (-1 < iVar7) {
          piVar6 = param3;
        }
        memory_copy(0,0,iVar4,piVar6,pppppuVar1);
      }
      puVar2 = (undefined4 *)(iVar4 + (int)pppppuVar1);
      *(undefined1 *)((int)puVar2 + 7) = 0;
      *(uint *)((int)puVar2 + 3) = CONCAT31(uRam00166b0d,uRam00166b09._3_1_);
      *puVar2 = uRam00166b09;
      iVar3 = unnamed_function_739(iVar3,&ppppuStack_c);
      if (uStack_4 < 0) {
        unnamed_function_14769(ppppuStack_c);
      }
      if (iVar3 == 0) {
        unnamed_function_14234(param1,param2,param3);
        return;
      }
    }
  }
  puVar2 = (undefined4 *)export::_Znwm(0x34);
  *puVar2 = 0x17439c;
  *(undefined1 (*) [16])(puVar2 + 1) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar2 + 5) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar2 + 9) = ZEXT816(0);
  param1[1] = puVar2;
  *param1 = puVar2 + 3;
  unnamed_function_192(param1);
  return;
}



/* F14234   WASM index 14234  Address 0x810802b9 */

/* WARNING: Type propagation algorithm not settling */

void unnamed_function_14234(int *param1,int *param2,int param3)

{
  undefined8 *puVar1;
  undefined8 ******ppppppuVar2;
  undefined8 ******ppppppuVar3;
  char *pcVar4;
  undefined4 *puVar5;
  undefined8 *******pppppppuVar6;
  undefined8 ******ppppppuVar7;
  uint uVar8;
  int *piVar9;
  uint uVar10;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  undefined8 ******ppppppuVar15;
  int *piVar16;
  int iVar17;
  undefined8 *****pppppuVar18;
  char cVar19;
  undefined1 uVar20;
  char cVar21;
  char cVar22;
  undefined1 uVar23;
  short sVar24;
  undefined2 uVar25;
  int *piVar26;
  uint uVar27;
  uint uVar28;
  undefined8 uStack_a0;
  int *piStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  int iStack_8c;
  int *piStack_88;
  undefined4 uStack_84;
  undefined8 ****ppppuStack_80;
  undefined8 ****ppppuStack_7c;
  undefined8 *******pppppppuStack_78;
  uint uStack_74;
  undefined4 uStack_70;
  undefined8 uStack_6c;
  undefined8 uStack_64;
  undefined8 ******ppppppuStack_5c;
  undefined4 *puStack_58;
  undefined4 uStack_54;
  uint uStack_50;
  int iStack_4c;
  undefined8 uStack_44;
  undefined8 uStack_3c;
  undefined8 ******ppppppuStack_34;
  undefined8 *******pppppppuStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  int iStack_24;
  undefined8 *******pppppppuStack_1c;
  uint uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  char *pcStack_8;
  int *piStack_4;
  
  iVar12 = *param2;
  if (((iVar12 == 0) || (CONCAT22(*(char *)(param3 + 0xb) >> 7,(short)*(char *)(param3 + 0xb)) == 0)
      ) || (*(int *)(iVar12 + 0x18) == 0)) {
    puVar5 = (undefined4 *)export::_Znwm(0x34);
    *puVar5 = 0x17439c;
    *(undefined1 (*) [16])(puVar5 + 1) = ZEXT216(0);
    *(undefined1 (*) [16])(puVar5 + 5) = ZEXT216(0);
    *(undefined1 (*) [16])(puVar5 + 9) = ZEXT216(0);
    param1[1] = (int)puVar5;
    *param1 = (int)(puVar5 + 3);
    unnamed_function_192(param1);
    return;
  }
  puVar5 = (undefined4 *)export::_Znwm(0x34);
  *puVar5 = 0x17439c;
  *(undefined1 (*) [16])(puVar5 + 1) = ZEXT216(0);
  *(undefined1 (*) [16])(puVar5 + 5) = ZEXT216(0);
  *(undefined1 (*) [16])(puVar5 + 9) = ZEXT216(0);
  param1[1] = (int)puVar5;
  *param1 = (int)(puVar5 + 3);
  iVar13 = 2;
  if (*(int *)(iVar12 + 0x2a4) != 2) {
    iVar13 = 1;
  }
  iVar12 = CONCAT22(*(char *)(param3 + 0xb) >> 7,(short)*(char *)(param3 + 0xb));
  uVar14 = iVar12 + 2;
  if (0x7fffffee < uVar14) goto code_r0x810811a8;
  if (uVar14 < 0xb) {
    uStack_70 = (undefined8 ******)CONCAT13((char)uVar14,(undefined3)uStack_70);
    pppppppuVar6 = (undefined8 *******)&pppppppuStack_78;
  }
  else {
    pppppppuVar6 = (undefined8 *******)export::_Znwm((uVar14 & 0x7ffffff0) + 0x10);
    uStack_70 = (undefined8 ******)((uVar14 & 0x7ffffff0) + 0x80000010);
    pppppppuStack_78 = pppppppuVar6;
    uStack_74 = uVar14;
  }
  if (iVar12 != 0) {
    memory_copy(0,0,iVar12,param3,pppppppuVar6);
  }
  *(undefined1 *)((undefined2 *)((int)pppppppuVar6 + iVar12) + 1) = 0;
  uVar20 = 0x66;
  if (iVar13 != 2) {
    uVar20 = 0x6d;
  }
  *(undefined2 *)((int)pppppppuVar6 + iVar12) = CONCAT11(uVar20,0x2d);
  if (cRam001f53a4 == '\0') {
    auRam001f5390 = ZEXT216(0);
    uRam001f53a0 = 0x3f800000;
    unnamed_function_14685(0x3922);
    cRam001f53a4 = '\x01';
  }
  iVar12 = unnamed_function_169(0x1f5390,&pppppppuStack_78);
  if (iVar12 != 0) {
    ppppppuVar15 = *(undefined8 *******)(iVar12 + 0x14);
    ppppppuVar7 = *(undefined8 *******)(iVar12 + 0x18);
    if (ppppppuVar7 == (undefined8 ******)0x0) {
      ppppppuVar7 = (undefined8 ******)0x0;
    }
    else {
      ppppppuVar7[1] = (undefined8 *****)((int)ppppppuVar7[1] + 1);
    }
    goto code_r0x81080e8e;
  }
  ppppppuVar7 = (undefined8 ******)export::_Znwm(0x68);
  *ppppppuVar7 = (undefined8 *****)0x17430c;
  ppppppuVar7[1] = (undefined8 *****)0x0;
  ppppppuVar7[2] = (undefined8 *****)0x0;
  ppppppuVar15 = ppppppuVar7 + 4;
  memory_fill(0,0x58,0,ppppppuVar15);
  pppppppuStack_30 = (undefined8 *******)&pppppppuStack_78;
  uStack_6c = CONCAT44(uStack_6c._4_4_,0x1f5390);
  uVar14 = 0;
  sVar24 = (short)(uStack_74 >> 0x10);
  cVar21 = (char)(uStack_74 >> 8);
  cVar19 = (char)uStack_74;
  pppppppuVar6 = pppppppuStack_78;
  if (-1 < (int)uStack_70) {
    cVar21 = uStack_70._3_1_ >> 7;
    sVar24 = (short)(uStack_70._3_1_ >> 7);
    cVar19 = uStack_70._3_1_;
    pppppppuVar6 = pppppppuStack_30;
  }
  iVar12 = CONCAT22(sVar24,CONCAT11(cVar21,cVar19));
  uVar8 = export::_ZNSt3__213__hash_memoryEPKvm
                    (pppppppuVar6,CONCAT22(sVar24,CONCAT11(cVar21,cVar19)));
  piVar16 = (int *)(undefined8 ******)uStack_6c;
  uVar27 = ((int *)(undefined8 ******)uStack_6c)[1];
  if (uVar27 != 0) {
    uVar14 = uVar27 - 1 & uVar8;
    uVar10 = popcnt(uVar27);
    if ((1 < uVar10) && (uVar14 = uVar8, uVar27 <= uVar8)) {
      uVar14 = uVar8 % uVar27;
    }
    puVar5 = *(undefined4 **)((int)*(undefined8 ******)uStack_6c + uVar14 * 4);
    if ((puVar5 != (undefined4 *)0x0) && (piVar9 = (int *)*puVar5, piVar9 != (int *)0x0)) {
      do {
        uVar28 = piVar9[1];
        if (uVar8 == uVar28) {
          iVar13 = piVar9[3];
          cVar22 = (char)((uint)iVar13 >> 8);
          sVar24 = (short)((uint)iVar13 >> 0x10);
          cVar19 = *(char *)((int)piVar9 + 0x13);
          cVar21 = (char)iVar13;
          if (-1 < cVar19) {
            cVar22 = cVar19 >> 7;
            sVar24 = (short)(cVar19 >> 7);
            cVar21 = cVar19;
          }
          if (CONCAT22(sVar24,CONCAT11(cVar22,cVar21)) == iVar12) {
            piVar26 = (int *)piVar9[2];
            if (-1 < cVar19) {
              piVar26 = piVar9 + 2;
            }
            iVar13 = unnamed_function_14743(piVar26,pppppppuVar6,iVar12);
            if (iVar13 == 0) {
              uVar20 = 0;
              goto code_r0x81080890;
            }
          }
        }
        else {
          if (uVar10 < 2) {
            uVar28 = uVar28 & uVar27 - 1;
          }
          else if (uVar27 <= uVar28) {
            uVar28 = uVar28 % uVar27;
          }
          if (uVar14 != uVar28) break;
        }
        piVar9 = (int *)*piVar9;
      } while (piVar9 != (int *)0x0);
    }
  }
  piVar9 = (int *)export::_Znwm(0x1c);
  piVar9[1] = uVar8;
  *piVar9 = 0;
  if ((short)(*(char *)((int)pppppppuStack_30 + 0xb) >> 7) < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (piVar9 + 2,*pppppppuStack_30,pppppppuStack_30[1]);
  }
  else {
    piVar9[4] = (int)pppppppuStack_30[2];
    *(undefined8 *)(piVar9 + 2) = *(undefined8 *)pppppppuStack_30;
  }
  puVar5 = (undefined4 *)export::_Znwm(0x68);
  *puVar5 = 0x17430c;
  *(undefined8 *)(puVar5 + 1) = 0;
  memory_fill(0,0x58,0,puVar5 + 4);
  piVar9[6] = (int)puVar5;
  piVar9[5] = (int)(puVar5 + 4);
  if ((float)piVar16[4] * (float)uVar27 < (float)(piVar16[3] + 1)) {
    uVar25 = 0;
    uVar14 = (uint)((uVar27 & uVar27 - 1) != 0 || uVar27 < 3) | uVar27 << 1;
    uVar27 = (uint)CEIL((float)(piVar16[3] + 1) / (float)piVar16[4]);
    if (uVar14 <= uVar27) {
      uVar14 = uVar27;
    }
    if (uVar14 == 1) {
      uVar20 = 2;
      uVar23 = 0;
    }
    else if ((uVar14 & uVar14 - 1) == 0) {
      uVar20 = (undefined1)uVar14;
      uVar23 = (undefined1)(uVar14 >> 8);
      uVar25 = (undefined2)(uVar14 >> 0x10);
    }
    else {
      uVar11 = export::_ZNSt3__212__next_primeEm(uVar14);
      uVar20 = (undefined1)uVar11;
      uVar23 = (undefined1)((uint)uVar11 >> 8);
      uVar25 = (undefined2)((uint)uVar11 >> 0x10);
    }
    uVar14 = CONCAT22(uVar25,CONCAT11(uVar23,uVar20));
    uVar27 = piVar16[1];
    if (uVar27 < CONCAT22(uVar25,CONCAT11(uVar23,uVar20))) {
code_r0x810807b7:
      unnamed_function_207(piVar16,uVar14);
    }
    else if (uVar14 < uVar27) {
      uVar10 = (uint)CEIL((float)(uint)piVar16[3] / (float)piVar16[4]);
      if ((uVar27 < 3) || (uVar28 = popcnt(uVar27), 1 < uVar28)) {
        uVar10 = export::_ZNSt3__212__next_primeEm(uVar10);
      }
      else {
        iVar12 = clz(uVar10 - 1);
        if (1 < uVar10) {
          uVar10 = 1 << (0x20U - iVar12 & 0x1f);
        }
      }
      if (uVar14 <= uVar10) {
        uVar14 = uVar10;
      }
      if (uVar14 < uVar27) goto code_r0x810807b7;
    }
    uVar27 = piVar16[1];
    if ((uVar27 & uVar27 - 1) == 0) {
      uVar14 = uVar8 & uVar27 - 1;
    }
    else {
      uVar14 = uVar8;
      if (uVar27 <= uVar8) {
        uVar14 = uVar8 % uVar27;
      }
    }
  }
  iVar12 = *piVar16;
  puVar5 = (undefined4 *)(iVar12 + uVar14 * 4);
  piVar26 = (int *)*puVar5;
  if (piVar26 == (int *)0x0) {
    *piVar9 = piVar16[2];
    piVar16[2] = (int)piVar9;
    *puVar5 = piVar16 + 2;
    if (*piVar9 != 0) {
      uVar14 = *(uint *)(*piVar9 + 4);
      if ((uVar27 & uVar27 - 1) == 0) {
        uVar14 = uVar27 - 1 & uVar14;
      }
      else if (uVar27 <= uVar14) {
        uVar14 = uVar14 % uVar27;
      }
      *(int **)(iVar12 + uVar14 * 4) = piVar9;
    }
  }
  else {
    *piVar9 = *piVar26;
    *piVar26 = (int)piVar9;
  }
  piVar16[3] = piVar16[3] + 1;
  uVar20 = 1;
code_r0x81080890:
  uStack_44 = CONCAT44(CONCAT31(uStack_44._5_3_,uVar20),piVar9);
  ppppppuVar7[1] = (undefined8 *****)((int)ppppppuVar7[1] + 1);
  piVar9[5] = (int)ppppppuVar15;
  piVar16 = (int *)piVar9[6];
  piVar9[6] = (int)ppppppuVar7;
  if ((piVar16 != (int *)0x0) && (iVar12 = piVar16[1], piVar16[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar16 + 8) * 4))(piVar16);
    iVar12 = piVar16[2];
    if ((iVar12 == 0) || (piVar16[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
    }
  }
  iVar12 = CONCAT22(uStack_70._3_1_ >> 7,(short)uStack_70._3_1_);
  uVar14 = iVar12 + 8;
  if (uVar14 < 0x7fffffef) {
    if (uVar14 < 0xb) {
      uStack_14 = CONCAT13((char)uVar14,(undefined3)uStack_14);
      pppppppuVar6 = (undefined8 *******)&pppppppuStack_1c;
    }
    else {
      pppppppuVar6 = (undefined8 *******)export::_Znwm((uVar14 & 0x7ffffff0) + 0x10);
      uStack_14 = (uVar14 & 0x7ffffff0) + 0x80000010;
      pppppppuStack_1c = pppppppuVar6;
      uStack_18 = uVar14;
    }
    pppppppuVar6[0] = (undefined8 ******)0x70696c63;
    pppppppuVar6[1] = (undefined8 ******)0x2e746573;
    if (iVar12 != 0) {
      memory_copy(0,0,iVar12,&pppppppuStack_78,pppppppuVar6 + 2);
    }
    *(undefined1 *)((int)(pppppppuVar6 + 2) + iVar12) = 0;
    cVar21 = (char)(uStack_18 >> 8);
    sVar24 = (short)(uStack_18 >> 0x10);
    cVar19 = (char)uStack_18;
    if (-1 < uStack_14) {
      cVar21 = uStack_14._3_1_ >> 7;
      sVar24 = (short)(uStack_14._3_1_ >> 7);
      cVar19 = uStack_14._3_1_;
    }
    uStack_c = CONCAT22(sVar24,CONCAT11(cVar21,cVar19));
    uVar20 = SUB41(pppppppuStack_1c,0);
    uVar23 = (undefined1)((uint)pppppppuStack_1c >> 8);
    uVar25 = (undefined2)((uint)pppppppuStack_1c >> 0x10);
    if (-1 < uStack_14) {
      uVar20 = SUB41(&pppppppuStack_1c,0);
      uVar23 = (undefined1)((uint)&pppppppuStack_1c >> 8);
      uVar25 = (undefined2)((uint)&pppppppuStack_1c >> 0x10);
    }
    uStack_10 = CONCAT22(uVar25,CONCAT11(uVar23,uVar20));
    uStack_a0 = CONCAT44(uStack_c,uStack_10);
    unnamed_function_6487(&pcStack_8,&uStack_a0);
    ppppppuVar7[1] = (undefined8 *****)((int)ppppppuVar7[1] + 1);
    uStack_44._0_4_ = ppppppuVar15;
    uStack_44._4_4_ = ppppppuVar7;
    if ((int)uStack_70 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_3c,pppppppuStack_78,uStack_74);
    }
    else {
      ppppppuStack_34 = uStack_70;
      uStack_3c = CONCAT44(uStack_74,pppppppuStack_78);
    }
    ppppppuVar3 = uStack_44._4_4_;
    ppppppuVar2 = (undefined8 ******)uStack_44;
    iStack_24 = 0x1d756c;
    uStack_28 = 0x3923;
    pppppppuVar6 = (undefined8 *******)export::_Znwm(0x14);
    pppppppuVar6[1] = ppppppuVar3;
    *pppppppuVar6 = ppppppuVar2;
    uStack_44 = 0;
    if ((int)ppppppuStack_34 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (pppppppuVar6 + 2,(undefined4)uStack_3c,uStack_3c._4_4_);
    }
    else {
      pppppppuVar6[4] = ppppppuStack_34;
      *(undefined8 *)(pppppppuVar6 + 2) = uStack_3c;
    }
    pcVar4 = pcStack_8;
    pppppppuStack_30 = pppppppuVar6;
    if (*pcStack_8 == '\x01') {
      if (pcStack_8[1] == '\0') {
        (**(code **)((ulonglong)uStack_28 * 4))(&pppppppuStack_30,pcStack_8 + 4);
      }
    }
    else {
      if (*(int *)(pcStack_8 + 0x24) == *(int *)(pcStack_8 + 0x28)) {
        uVar11 = unnamed_function_180(pcStack_8 + 0x20,&pppppppuStack_30);
        uVar20 = (undefined1)uVar11;
        uVar23 = (undefined1)((uint)uVar11 >> 8);
        uVar25 = (undefined2)((uint)uVar11 >> 0x10);
      }
      else {
        puVar1 = (undefined8 *)(*(int *)(pcStack_8 + 0x20) + *(int *)(pcStack_8 + 0x24) * 0x10);
        *puVar1 = CONCAT44(uStack_2c,pppppppuVar6);
        *(uint *)(puVar1 + 1) = uStack_28;
        *(int *)((int)puVar1 + 0xc) = iStack_24;
        if (*(int *)(iStack_24 + 4) != 0) {
          uStack_28 = 0;
          iStack_24 = 0x1743cc;
        }
        puVar1 = puVar1 + 2;
        uVar20 = SUB41(puVar1,0);
        uVar23 = (undefined1)((uint)puVar1 >> 8);
        uVar25 = (undefined2)((uint)puVar1 >> 0x10);
      }
      *(int *)(pcVar4 + 0x24) =
           CONCAT22(uVar25,CONCAT11(uVar23,uVar20)) - *(int *)(pcVar4 + 0x20) >> 4;
    }
    ppppppuVar7[1] = (undefined8 *****)((int)ppppppuVar7[1] + 1);
    uStack_6c._0_4_ = ppppppuVar15;
    uStack_6c._4_4_ = ppppppuVar7;
    if ((int)uStack_70 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_64,pppppppuStack_78,uStack_74);
    }
    else {
      ppppppuStack_5c = uStack_70;
      uStack_64 = CONCAT44(uStack_74,pppppppuStack_78);
    }
    ppppppuVar3 = uStack_6c._4_4_;
    ppppppuVar2 = (undefined8 ******)uStack_6c;
    iStack_4c = 0x1d757c;
    uStack_50 = 0x3924;
    puStack_58 = (undefined4 *)export::_Znwm(0x14);
    puStack_58[1] = ppppppuVar3;
    *puStack_58 = ppppppuVar2;
    uStack_6c = 0;
    if ((int)ppppppuStack_5c < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (puStack_58 + 2,(undefined4)uStack_64,uStack_64._4_4_);
    }
    else {
      puStack_58[4] = ppppppuStack_5c;
      *(undefined8 *)(puStack_58 + 2) = uStack_64;
    }
    if (*pcStack_8 == '\x01') {
      if (pcStack_8[1] == '\x01') {
        (**(code **)((ulonglong)uStack_50 * 4))(&puStack_58,pcStack_8 + 0x14);
      }
    }
    else {
      if (*(int *)(pcStack_8 + 0x30) == *(int *)(pcStack_8 + 0x34)) {
        uVar11 = unnamed_function_180(pcStack_8 + 0x2c,&puStack_58);
        uVar20 = (undefined1)uVar11;
        uVar23 = (undefined1)((uint)uVar11 >> 8);
        uVar25 = (undefined2)((uint)uVar11 >> 0x10);
      }
      else {
        puVar1 = (undefined8 *)(*(int *)(pcStack_8 + 0x2c) + *(int *)(pcStack_8 + 0x30) * 0x10);
        *puVar1 = CONCAT44(uStack_54,puStack_58);
        *(uint *)(puVar1 + 1) = uStack_50;
        *(int *)((int)puVar1 + 0xc) = iStack_4c;
        if (*(int *)(iStack_4c + 4) != 0) {
          uStack_50 = 0;
          iStack_4c = 0x1743cc;
        }
        puVar1 = puVar1 + 2;
        uVar20 = SUB41(puVar1,0);
        uVar23 = (undefined1)((uint)puVar1 >> 8);
        uVar25 = (undefined2)((uint)puVar1 >> 0x10);
      }
      *(int *)(pcStack_8 + 0x30) =
           CONCAT22(uVar25,CONCAT11(uVar23,uVar20)) - *(int *)(pcStack_8 + 0x2c) >> 4;
    }
    if (*(uint *)(iStack_4c + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_4c + 4) * 4))(puStack_58);
    }
    if ((int)ppppppuStack_5c < 0) {
      unnamed_function_14769((undefined4)uStack_64);
    }
    piVar16 = (int *)uStack_6c._4_4_;
    if ((uStack_6c._4_4_ != (undefined8 ******)0x0) &&
       (iVar12 = ((int *)uStack_6c._4_4_)[1], ((int *)uStack_6c._4_4_)[1] = iVar12 + -1, iVar12 == 0
       )) {
      (**(code **)((ulonglong)*(uint *)((int)*uStack_6c._4_4_ + 8) * 4))(uStack_6c._4_4_);
      iVar12 = piVar16[2];
      if ((iVar12 == 0) || (piVar16[2] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
      }
    }
    if (*(uint *)(iStack_24 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_24 + 4) * 4))(pppppppuStack_30);
    }
    if ((int)ppppppuStack_34 < 0) {
      unnamed_function_14769((undefined4)uStack_3c);
    }
    piVar16 = (int *)uStack_44._4_4_;
    if ((uStack_44._4_4_ != (undefined8 ******)0x0) &&
       (iVar12 = ((int *)uStack_44._4_4_)[1], ((int *)uStack_44._4_4_)[1] = iVar12 + -1, iVar12 == 0
       )) {
      (**(code **)((ulonglong)*(uint *)((int)*uStack_44._4_4_ + 8) * 4))(uStack_44._4_4_);
      iVar12 = piVar16[2];
      if ((iVar12 == 0) || (piVar16[2] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
      }
    }
    if ((piStack_4 != (int *)0x0) &&
       (iVar12 = piStack_4[1], piStack_4[1] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar12 = piStack_4[2];
      if ((iVar12 == 0) || (piStack_4[2] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
      }
    }
    if (uStack_14 < 0) {
      unnamed_function_14769(pppppppuStack_1c);
    }
code_r0x81080e8e:
    iVar12 = *param2;
    piVar16 = (int *)param2[1];
    if (piVar16 != (int *)0x0) {
      piVar16[1] = piVar16[1] + 1;
    }
    iVar13 = *param1;
    iVar17 = param1[1];
    if (iVar17 != 0) {
      *(int *)(iVar17 + 4) = *(int *)(iVar17 + 4) + 1;
    }
    ppppuStack_7c = (undefined8 ****)0x1d758c;
    ppppuStack_80 = (undefined8 ****)0x3925;
    piStack_88 = (int *)export::_Znwm(0x10);
    piStack_88[1] = (int)piVar16;
    *piStack_88 = iVar12;
    if (piVar16 == (int *)0x0) {
      piStack_88[3] = iVar17;
      piStack_88[2] = iVar13;
    }
    else {
      piVar16[1] = piVar16[1] + 1;
      piStack_88[3] = iVar17;
      piStack_88[2] = iVar13;
      iVar12 = piVar16[1];
      piVar16[1] = iVar12 + -1;
      if (iVar12 == 0) {
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 8) * 4))(piVar16);
        iVar12 = piVar16[2];
        if ((iVar12 == 0) || (piVar16[2] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
        }
      }
    }
    if (*(char *)ppppppuVar15 == '\x01') {
      if (*(char *)((int)ppppppuVar15 + 1) == '\0') {
        (**(code **)(ZEXT48(ppppuStack_80) * 4))(&piStack_88,ppppppuVar15 + 2);
      }
    }
    else {
      if (ppppppuVar15[0x10] == ppppppuVar15[0x11]) {
        uVar11 = unnamed_function_180(ppppppuVar15 + 0xf,&piStack_88);
        uVar20 = (undefined1)uVar11;
        uVar23 = (undefined1)((uint)uVar11 >> 8);
        uVar25 = (undefined2)((uint)uVar11 >> 0x10);
      }
      else {
        pppppuVar18 = ppppppuVar15[0xf] + (int)ppppppuVar15[0x10] * 4;
        *(ulonglong *)pppppuVar18 = CONCAT44(uStack_84,piStack_88);
        pppppuVar18[2] = ppppuStack_80;
        pppppuVar18[3] = ppppuStack_7c;
        if (ppppuStack_7c[1] != (undefined8 ***)0x0) {
          ppppuStack_80 = (undefined8 ****)0x0;
          ppppuStack_7c = (undefined8 ****)0x1743cc;
        }
        pppppuVar18 = pppppuVar18 + 4;
        uVar20 = SUB41(pppppuVar18,0);
        uVar23 = (undefined1)((uint)pppppuVar18 >> 8);
        uVar25 = (undefined2)((uint)pppppuVar18 >> 0x10);
      }
      ppppppuVar15[0x10] =
           (undefined8 *****)
           (CONCAT22(uVar25,CONCAT11(uVar23,uVar20)) - (int)ppppppuVar15[0xf] >> 4);
    }
    iVar12 = *param1;
    iVar13 = param1[1];
    if (iVar13 != 0) {
      *(int *)(iVar13 + 4) = *(int *)(iVar13 + 4) + 1;
    }
    iVar17 = 0x1d759c;
    iStack_8c = 0x1d759c;
    uStack_90 = 0x3926;
    piStack_98 = (int *)export::_Znwm(8);
    piStack_98[1] = iVar13;
    *piStack_98 = iVar12;
    if (*(char *)ppppppuVar15 == '\x01') {
      if (*(char *)((int)ppppppuVar15 + 1) == '\x01') {
        unnamed_function_192(piStack_98);
      }
    }
    else {
      if (ppppppuVar15[0x13] == ppppppuVar15[0x14]) {
        uVar11 = unnamed_function_180(ppppppuVar15 + 0x12,&piStack_98);
        uVar20 = (undefined1)uVar11;
        uVar23 = (undefined1)((uint)uVar11 >> 8);
        uVar25 = (undefined2)((uint)uVar11 >> 0x10);
      }
      else {
        pppppuVar18 = ppppppuVar15[0x12] + (int)ppppppuVar15[0x13] * 4;
        pppppuVar18[3] = (undefined8 ****)0x1d759c;
        *(ulonglong *)pppppuVar18 = CONCAT44(uStack_94,piStack_98);
        pppppuVar18[2] = (undefined8 ****)0x3926;
        iStack_8c = 0x1743cc;
        uStack_90 = 0;
        pppppuVar18 = pppppuVar18 + 4;
        uVar20 = SUB41(pppppuVar18,0);
        uVar23 = (undefined1)((uint)pppppuVar18 >> 8);
        uVar25 = (undefined2)((uint)pppppuVar18 >> 0x10);
      }
      ppppppuVar15[0x13] =
           (undefined8 *****)
           (CONCAT22(uVar25,CONCAT11(uVar23,uVar20)) - (int)ppppppuVar15[0x12] >> 4);
      iVar17 = iStack_8c;
    }
    if (*(uint *)(iVar17 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar17 + 4) * 4))(piStack_98);
    }
    if (ppppuStack_7c[1] != (undefined8 ***)0x0) {
      (**(code **)(ZEXT48(ppppuStack_7c[1]) * 4))(piStack_88);
    }
    if ((ppppppuVar7 != (undefined8 ******)0x0) &&
       (pppppuVar18 = ppppppuVar7[1], ppppppuVar7[1] = (undefined8 *****)((int)pppppuVar18 + -1),
       pppppuVar18 == (undefined8 *****)0x0)) {
      (**(code **)(ZEXT48((*ppppppuVar7)[2]) * 4))(ppppppuVar7);
      pppppuVar18 = ppppppuVar7[2];
      if ((pppppuVar18 == (undefined8 *****)0x0) ||
         (ppppppuVar7[2] = (undefined8 *****)((int)pppppuVar18 + -1),
         pppppuVar18 == (undefined8 *****)0x0)) {
        (**(code **)(ZEXT48((*ppppppuVar7)[4]) * 4))(ppppppuVar7);
      }
    }
    if ((int)uStack_70 < 0) {
      unnamed_function_14769(pppppppuStack_78);
    }
    return;
  }
code_r0x810811a8:
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F14235   WASM index 14235  Address 0x810811ae */

void unnamed_function_14235(undefined4 param1)

{
  unnamed_function_154(0x1f5390);
  return;
}



/* F14236   WASM index 14236  Address 0x810811ba */

void unnamed_function_14236(int *param1,int *param2)

{
  undefined4 uVar1;
  int *piVar2;
  char *pcVar3;
  int param2_00;
  int iVar4;
  uint uVar5;
  undefined1 auStack_98 [16];
  undefined1 auStack_88 [16];
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined1 auStack_68 [16];
  undefined1 auStack_58 [16];
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [12];
  int *piStack_1c;
  undefined8 uStack_18;
  undefined8 uStack_10;
  uint uStack_8;
  
  iVar4 = *param1;
  uStack_8 = 0;
  uStack_10 = 0;
  if (*param2 - 200U < 100) {
    unnamed_function_6485(auStack_38,param2,&uStack_10);
    uVar5 = uStack_10._4_4_;
    if (-1 < (int)uStack_8) {
      uVar5 = uStack_8 >> 0x18;
    }
    if ((uVar5 == 0) && (auStack_38[0] == '\x05')) {
      uStack_40 = 0x134b00;
      uStack_3c = 5;
      uStack_70 = 0x500134b00;
      pcVar3 = (char *)unnamed_function_7014(auStack_38,&uStack_70);
      if (*pcVar3 == '\x05') {
        auStack_68 = auStack_38;
        if (auStack_28._4_4_ != 0) {
          *(int *)(auStack_28._4_4_ + 4) = *(int *)(auStack_28._4_4_ + 4) + 1;
        }
        auStack_58 = _auStack_28;
        if (piStack_1c != (int *)0x0) {
          *(int *)((int)piStack_1c + 4) = *(int *)((int)piStack_1c + 4) + 1;
        }
        uStack_48 = uStack_18;
        if (uStack_18._4_4_ != (int *)0x0) {
          *(int *)((int)uStack_18._4_4_ + 4) = *(int *)((int)uStack_18._4_4_ + 4) + 1;
        }
        goto code_r0x810813c4;
      }
    }
  }
  else {
    uStack_18 = 0;
    _auStack_28 = ZEXT816(0);
    auStack_38 = ZEXT816(0);
  }
  if (cRam001f53a4 == '\0') {
    auRam001f5390 = ZEXT816(0);
    uRam001f53a0 = 0x3f800000;
    unnamed_function_14685(0x3922);
    cRam001f53a4 = '\x01';
  }
  param2_00 = unnamed_function_169(0x1f5390,iVar4 + 8);
  if (param2_00 != 0) {
    unnamed_function_175(0x1f5390,param2_00);
  }
  uStack_48 = 0;
  auStack_58 = ZEXT816(0);
  auStack_68 = ZEXT816(0);
code_r0x810813c4:
  uStack_78 = uStack_48;
  auStack_88 = auStack_58;
  auStack_98 = auStack_68;
  unnamed_function_178(iVar4,auStack_98);
  piVar2 = uStack_18._4_4_;
  if ((uStack_18._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_18._4_4_[1], uStack_18._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_18._4_4_ + 8) * 4))(uStack_18._4_4_);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = piStack_1c;
  if ((piStack_1c != (int *)0x0) && (iVar4 = piStack_1c[1], piStack_1c[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar1 = auStack_28._4_4_;
  if (((int *)auStack_28._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_28._4_4_ + 4), *(int *)(auStack_28._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_28._4_4_ + 8) * 4))(auStack_28._4_4_);
    iVar4 = *(int *)(uVar1 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  if ((int)uStack_8 < 0) {
    unnamed_function_14769((undefined4)uStack_10);
  }
  return;
}



/* F14237   WASM index 14237  Address 0x81081518 */

void unnamed_function_14237(int *param1,undefined4 param2)

{
  int param2_00;
  int param1_00;
  undefined8 uStack_50;
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [16];
  undefined8 uStack_8;
  
  param1_00 = *param1;
  if (cRam001f53a4 == '\0') {
    auRam001f5390 = ZEXT816(0);
    uRam001f53a0 = 0x3f800000;
    unnamed_function_14685(0x3922);
    cRam001f53a4 = '\x01';
  }
  param2_00 = unnamed_function_169(0x1f5390,param1_00 + 8);
  if (param2_00 != 0) {
    unnamed_function_175(0x1f5390,param2_00);
  }
  uStack_8 = 0;
  auStack_18 = ZEXT816(0);
  auStack_28 = ZEXT816(0);
  uStack_50 = 0;
  auStack_48 = ZEXT816(0);
  auStack_38 = ZEXT816(0);
  unnamed_function_178(param1_00,&uStack_50);
  return;
}



/* F14238   WASM index 14238  Address 0x8108160f */

void unnamed_function_14238(int *param1,undefined4 param2)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  int *piVar4;
  int param3;
  int *piVar5;
  int iVar6;
  undefined8 uStack_30;
  int iStack_24;
  int *piStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int iStack_10;
  int iStack_c;
  int *piStack_8;
  undefined4 uStack_4;
  
  piVar4 = (int *)*param1;
  iVar1 = unnamed_function_7010(param2);
  if (((iVar1 != 0) && (*(int *)(*piVar4 + 0x18) != 0)) && (*(int *)(*piVar4 + 0x2c) != 0)) {
    uStack_18 = 5;
    uStack_1c = 0x134b00;
    uStack_30 = 0x500134b00;
    pcVar2 = (char *)unnamed_function_7014(param2,&uStack_30);
    piVar5 = (int *)0x1c0b84;
    if (*pcVar2 == '\x05') {
      piVar5 = *(int **)(pcVar2 + 0x20);
    }
    if (piVar5[1] != 0) {
      iVar1 = piVar5[1] * 0x38;
      param3 = *piVar5;
      do {
        iVar3 = unnamed_function_7010(param3 + 0x10);
        if (iVar3 != 0) {
          unnamed_function_391(&iStack_c,*(undefined4 *)(*piVar4 + 0x2c),param3);
          piVar5 = piStack_8;
          iVar3 = iStack_c;
          if ((piStack_8 != (int *)0x0) &&
             (iVar6 = piStack_8[1], piStack_8[1] = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_8 + 8) * 4))(piStack_8);
            iVar6 = piVar5[2];
            if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
            }
          }
          if (iVar3 == 0) {
            unnamed_function_4163(&iStack_24,param3 + 0x10,*(undefined4 *)(*piVar4 + 0x18));
            if ((iStack_24 != 0) &&
               ((*(int *)(iStack_24 + 0xc) != 0 || (*(int *)(iStack_24 + 0x18) != 0)))) {
              uStack_4 = *(undefined4 *)(*piVar4 + 0x2c);
              iStack_10 = param3;
              unnamed_function_176(&iStack_c,&uStack_4,param3,&iStack_10);
              if (piStack_20 != (int *)0x0) {
                piStack_20[1] = piStack_20[1] + 1;
              }
              *(int *)(iStack_c + 0x14) = iStack_24;
              piVar5 = *(int **)(iStack_c + 0x18);
              *(int **)(iStack_c + 0x18) = piStack_20;
              if ((piVar5 != (int *)0x0) && (iVar3 = piVar5[1], piVar5[1] = iVar3 + -1, iVar3 == 0))
              {
                (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
                iVar3 = piVar5[2];
                if ((iVar3 == 0) || (piVar5[2] = iVar3 + -1, iVar3 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
                }
              }
            }
            piVar5 = piStack_20;
            if ((piStack_20 != (int *)0x0) &&
               (iVar3 = piStack_20[1], piStack_20[1] = iVar3 + -1, iVar3 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_20 + 8) * 4))(piStack_20);
              iVar3 = piVar5[2];
              if ((iVar3 == 0) || (piVar5[2] = iVar3 + -1, iVar3 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
              }
            }
          }
        }
        param3 = param3 + 0x38;
        iVar1 = iVar1 + -0x38;
      } while (iVar1 != 0);
    }
  }
  unnamed_function_192(piVar4 + 2);
  return;
}



/* F14239   WASM index 14239  Address 0x81081860 */

void unnamed_function_14239(int *param1,int *param2)

{
  undefined4 param1_00;
  
  if (*(char *)((undefined4 *)*param1)[1] == '\x01') {
    if (*param2 == 0) {
      unnamed_function_7048(2,0x144826,0);
      return;
    }
    param1_00 = *(undefined4 *)*param1;
    *(undefined8 *)(*param2 + 0x3c) = 0x3e9000003e9;
    unnamed_function_14240(param1_00,param2);
  }
  return;
}



/* F14240   WASM index 14240  Address 0x810818a8 */

void unnamed_function_14240(int *param1,undefined4 *param2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  ulonglong uVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  undefined4 uVar8;
  int *piVar9;
  int *piVar10;
  undefined8 uStack_50;
  undefined8 uStack_48;
  int iStack_40;
  int *piStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  undefined8 uStack_28;
  undefined1 uStack_20;
  char cStack_1d;
  int *piStack_1c;
  int *piStack_18;
  undefined8 *puStack_10;
  int aiStack_c [2];
  int iStack_4;
  
  piStack_18 = (int *)export::_Znwm(0xf0);
  *piStack_18 = 0x175754;
  piStack_18[1] = 0;
  piStack_18[2] = 0;
  memory_fill(0,0xa8,0,piStack_18 + 0x12);
  iVar6 = iRam001e4880 + 1;
  auVar1._8_8_ = 0xfff0000000000000;
  auVar1._0_8_ = 0xfff0000000000000;
  iRam001e4880 = iVar6;
  *(undefined1 (*) [16])(piStack_18 + 0x1c) = auVar1;
  auVar2._8_8_ = 0xfff0000000000000;
  auVar2._0_8_ = 0x7ff0000000000000;
  *(undefined1 (*) [16])(piStack_18 + 0x18) = auVar2;
  auVar3._8_8_ = 0x7ff0000000000000;
  auVar3._0_8_ = 0x7ff0000000000000;
  *(undefined1 (*) [16])(piStack_18 + 0x14) = auVar3;
  piStack_18[4] = iVar6;
  *(undefined1 (*) [16])(piStack_18 + 5) = ZEXT216(0);
  *(undefined1 (*) [16])(piStack_18 + 9) = ZEXT216(0);
  *(undefined1 (*) [16])(piStack_18 + 0xd) = ZEXT216(0);
  piStack_18[0x20] = 0;
  piStack_18[0x21] = 0;
  *(undefined2 *)(piStack_18 + 0x12) = 0;
  piStack_18[0x11] = -1;
  *(undefined1 (*) [16])(piStack_18 + 0x22) = ZEXT216(0);
  piStack_18[0x29] = 0x7fffffff;
  piStack_18[0x2a] = -1;
  *(undefined1 *)(piStack_18 + 0x28) = 0;
  piStack_18[0x26] = 0;
  piStack_18[0x27] = -0x40100000;
  piStack_18[0x2f] = 0;
  piStack_18[0x30] = 0x3f800000;
  *(undefined1 (*) [16])(piStack_18 + 0x2b) = ZEXT216(0);
  *(undefined1 (*) [16])(piStack_18 + 0x36) = ZEXT216(0);
  *(undefined1 (*) [16])(piStack_18 + 0x31) = ZEXT216(0);
  piStack_18[0x35] = 0x3f800000;
  piStack_18[0x3a] = 0x3f800000;
  piStack_1c = piStack_18 + 4;
  puVar5 = (undefined4 *)export::_Znwm(0x90);
  *puVar5 = 0x175164;
  *(undefined8 *)(puVar5 + 1) = 0;
  iVar6 = unnamed_function_686(puVar5 + 4,0,3,0x4000,0);
  param1[0x16] = iVar6;
  piVar7 = (int *)param1[0x17];
  param1[0x17] = (int)puVar5;
  if ((piVar7 != (int *)0x0) && (iVar6 = piVar7[1], piVar7[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
    iVar6 = piVar7[2];
    if ((iVar6 == 0) || (piVar7[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  puVar5 = (undefined4 *)export::_Znwm(0x90);
  *puVar5 = 0x175164;
  *(undefined8 *)(puVar5 + 1) = 0;
  iVar6 = unnamed_function_686(puVar5 + 4,0,2,0x4000,0);
  param1[0x18] = iVar6;
  piVar7 = (int *)param1[0x19];
  param1[0x19] = (int)puVar5;
  if ((piVar7 != (int *)0x0) && (iVar6 = piVar7[1], piVar7[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
    iVar6 = piVar7[2];
    if ((iVar6 == 0) || (piVar7[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  piVar7 = piStack_1c;
  iStack_30 = param1[0x16];
  *(undefined4 *)(iStack_30 + 0x1c) = 0x88e8;
  *(undefined4 *)(param1[0x18] + 0x1c) = 0x88e8;
  uStack_20 = 0;
  uStack_28 = 0x6e6f697469736f70;
  cStack_1d = '\b';
  iStack_2c = param1[0x17];
  if (iStack_2c != 0) {
    *(int *)(iStack_2c + 4) = *(int *)(iStack_2c + 4) + 1;
  }
  uStack_48 = CONCAT44(iStack_2c,iStack_30);
  unnamed_function_6758(piStack_1c,&uStack_28,&uStack_48);
  if (cStack_1d < '\0') {
    unnamed_function_14769((int)uStack_28);
  }
  uVar4 = uStack_28 >> 0x10;
  uStack_28 = CONCAT62((uint6)uVar4 & 0xffffffffff00,0x7675);
  cStack_1d = '\x02';
  iStack_38 = param1[0x18];
  iStack_34 = param1[0x19];
  uStack_50 = *(undefined8 *)(param1 + 0x18);
  if (iStack_34 != 0) {
    *(int *)(iStack_34 + 4) = *(int *)(iStack_34 + 4) + 1;
  }
  unnamed_function_6758(piVar7,&uStack_28,&uStack_50);
  if (cStack_1d < '\0') {
    unnamed_function_14769((int)uStack_28);
  }
  piVar7[0xc] = 0;
  piVar7[0xd] = 0;
  unnamed_function_6778(&iStack_40);
  uVar8 = *param2;
  iVar6 = param2[1];
  if (iVar6 != 0) {
    *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
  }
  *(undefined4 *)(iStack_40 + 0x128) = uVar8;
  piVar7 = *(int **)(iStack_40 + 300);
  *(int *)(iStack_40 + 300) = iVar6;
  if ((piVar7 != (int *)0x0) && (iVar6 = piVar7[1], piVar7[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
    iVar6 = piVar7[2];
    if ((iVar6 == 0) || (piVar7[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  *(undefined1 *)(iStack_40 + 0xa1) = 0;
  *(undefined1 *)(iStack_40 + 0x72) = 0;
  *(undefined1 *)(iStack_40 + 0x20) = 1;
  *(undefined4 *)(iStack_40 + 0x18) = 2;
  piVar7 = (int *)export::_Znwm(0x3b8);
  *piVar7 = 0x1758f8;
  piVar7[1] = 0;
  piVar7[2] = 0;
  piVar10 = piVar7 + 4;
  unnamed_function_689(piVar10,&piStack_1c,&iStack_40);
  piVar9 = (int *)piVar7[6];
  if (piVar9 == (int *)0x0) {
    piVar7[5] = (int)piVar10;
    piVar7[1] = piVar7[1] + 1;
    piVar7[2] = piVar7[2] + 1;
    piVar7[6] = (int)piVar7;
  }
  else {
    if (piVar9[1] != -1) goto code_r0x81081e40;
    piVar7[5] = (int)piVar10;
    piVar7[1] = piVar7[1] + 1;
    piVar7[2] = piVar7[2] + 1;
    piVar7[6] = (int)piVar7;
    iVar6 = piVar9[2];
    if ((iVar6 == 0) || (piVar9[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  iVar6 = piVar7[1];
  piVar7[1] = iVar6 + -1;
  if (iVar6 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
    iVar6 = piVar7[2];
    if ((iVar6 == 0) || (piVar7[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
code_r0x81081e40:
  param1[2] = (int)piVar10;
  piVar10 = (int *)param1[3];
  param1[3] = (int)piVar7;
  if ((piVar10 != (int *)0x0) && (iVar6 = piVar10[1], piVar10[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
    iVar6 = piVar10[2];
    if ((iVar6 == 0) || (piVar10[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  iStack_4 = param1[2];
  *(undefined1 *)(iStack_4 + 499) = 0;
  *(undefined1 *)(iStack_4 + 0x198) = 0;
  cStack_1d = '\a';
  uStack_28 = (ulonglong)CONCAT43(CONCAT31(uRam0013713c,uRam00137138._3_1_),(int3)uRam00137138);
  puStack_10 = &uStack_28;
  iStack_4 = iStack_4 + 0x204;
  unnamed_function_605(aiStack_c,&iStack_4,puStack_10,&puStack_10);
  *(undefined8 *)(aiStack_c[0] + 0x18) = 0x3ff0000000000000;
  if (cStack_1d < '\0') {
    unnamed_function_14769((int)uStack_28);
  }
  uVar8 = *(undefined4 *)(*param1 + 0xf0);
  uStack_28._0_4_ = param1[2];
  uStack_28._4_4_ = (int *)param1[3];
  if (uStack_28._4_4_ != (int *)0x0) {
    uStack_28._4_4_[1] = uStack_28._4_4_[1] + 1;
  }
  unnamed_function_6805(uVar8,&uStack_28);
  piVar7 = uStack_28._4_4_;
  if ((uStack_28._4_4_ != (int *)0x0) &&
     (iVar6 = uStack_28._4_4_[1], uStack_28._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_28._4_4_ + 8) * 4))(uStack_28._4_4_);
    iVar6 = piVar7[2];
    if ((iVar6 == 0) || (piVar7[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  if ((piStack_3c != (int *)0x0) && (iVar6 = piStack_3c[1], piStack_3c[1] = iVar6 + -1, iVar6 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
    iVar6 = piStack_3c[2];
    if ((iVar6 == 0) || (piStack_3c[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 0x10) * 4))(piStack_3c);
    }
  }
  piVar7 = piStack_18;
  if ((piStack_18 != (int *)0x0) && (iVar6 = piStack_18[1], piStack_18[1] = iVar6 + -1, iVar6 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_18 + 8) * 4))(piStack_18);
    iVar6 = piVar7[2];
    if ((iVar6 == 0) || (piVar7[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  return;
}



/* F14241   WASM index 14241  Address 0x8108207d */

void unnamed_function_14241(int *param1,double param2)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  double *pdVar6;
  double dVar7;
  double *pdVar8;
  double *pdVar9;
  double *pdVar10;
  double *pdVar11;
  double *pdVar12;
  double *pdVar13;
  undefined4 *puVar14;
  undefined4 param1_00;
  ulonglong *puVar15;
  int iVar16;
  int iVar17;
  undefined4 *puVar18;
  int *piVar19;
  int *piVar20;
  uint uVar21;
  int *piVar22;
  uint uVar23;
  int *piVar24;
  int iVar25;
  int *piVar26;
  int *piVar27;
  undefined8 *puVar28;
  undefined4 *puVar29;
  double dVar30;
  undefined8 uVar31;
  int iVar32;
  double *pdVar33;
  uint uVar34;
  int iVar35;
  uint uVar36;
  double dVar37;
  double *pdVar38;
  uint uVar39;
  undefined8 uStack_e0;
  double dStack_d8;
  undefined8 uStack_d0;
  double dStack_c8;
  undefined8 uStack_c0;
  double dStack_b8;
  undefined8 uStack_b0;
  double dStack_a8;
  undefined8 uStack_a0;
  undefined4 uStack_98;
  int *piStack_94;
  double dStack_90;
  undefined4 *apuStack_84 [2];
  undefined4 uStack_7c;
  int iStack_78;
  undefined8 uStack_74;
  undefined4 uStack_6c;
  undefined8 uStack_68;
  undefined8 uStack_60;
  int *piStack_58;
  int *piStack_54;
  undefined8 uStack_50;
  undefined8 *puStack_48;
  int *apiStack_44 [2];
  int *piStack_3c;
  uint uStack_38;
  uint uStack_34;
  undefined8 uStack_30;
  undefined1 auStack_28 [16];
  int *piStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  iVar16 = param1[2];
  if (iVar16 == 0) {
    return;
  }
  param1[4] = 0;
  param1[5] = 0;
  dVar7 = 0.25;
  if (param2 <= 0.25) {
    dVar7 = param2;
  }
  *(double *)(param1 + 0x14) = dVar7;
  if (((char)param1[1] != '\x01') || (iVar17 = *param1, *(int *)(iVar17 + 0x114) == 0)) {
    *(undefined1 *)(iVar16 + 0x1f0) = 0;
    *(undefined8 *)(*(int *)(iVar16 + 0x380) + 0x30) = 0;
    return;
  }
  uStack_30 = *(undefined8 *)(*(int *)(iVar17 + 0xf8) + 0x30);
  auStack_28 = *(undefined1 (*) [16])(*(int *)(iVar17 + 0xf8) + 0x38);
  iVar32 = param1[0x11];
  iVar16 = iVar32;
  if (param1[0x12] != 0) {
    iVar16 = param1[0x12] * 0xc;
    do {
      if (*(char *)(iVar16 + iVar32 + -1) < '\0') {
        unnamed_function_14769(*(undefined4 *)(iVar16 + iVar32 + -0xc));
      }
      iVar16 = iVar16 + -0xc;
    } while (iVar16 != 0);
    iVar16 = param1[0x11];
  }
  param1[0x12] = (iVar32 - iVar16) / 0xc;
  if (*(char *)((int)param1 + 6) == '\0') {
    uStack_8 = (int **)CONCAT13(3,(undefined3)uStack_8);
    uVar5 = uStack_10 >> 0x18;
    uStack_10._0_3_ = CONCAT12(uRam001396d4,uRam001396d2);
    uStack_10 = CONCAT53((int5)uVar5,(undefined3)uStack_10) & 0xffffffff00ffffff;
    unnamed_function_14242(param1,&uStack_10,*(int *)(iVar17 + 0x138) + 0x30,8.0,0.0,&uStack_30);
    if ((int)uStack_8 < 0) {
      unnamed_function_14769((int *)uStack_10);
    }
  }
  if (*(char *)((int)param1 + 5) == '\0') {
    iVar16 = *(int *)(iVar17 + 0x180);
    if ((iVar16 != 0) && (*(int *)(iVar16 + 8) != 0)) {
      iVar32 = *(int *)(iVar16 + 8) << 3;
      puVar29 = *(undefined4 **)(iVar16 + 4);
      do {
        iVar16 = puVar29[1];
        if (((*(char *)(iVar16 + 0x164) == '\x01') && (*(int *)(iVar16 + 0x40) != 0)) &&
           (*(char *)(iVar16 + 0x44c) == '\x01')) {
          export::_ZNSt3__29to_stringEi(&piStack_3c,*puVar29);
          puVar15 = (ulonglong *)
                    export::
                    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                              (&piStack_3c,0,0x139109,1);
          uStack_8 = (int **)puVar15[1];
          uStack_10 = *puVar15;
          *puVar15 = 0;
          *(undefined4 *)(puVar15 + 1) = 0;
          unnamed_function_14242
                    (param1,&uStack_10,*(int *)(iVar16 + 0x40) + 0x30,8.0,0.0,&uStack_30);
          if ((int)uStack_8 < 0) {
            unnamed_function_14769((int *)uStack_10);
          }
          if ((int)uStack_34 < 0) {
            unnamed_function_14769(piStack_3c);
          }
        }
        puVar29 = puVar29 + 2;
        iVar32 = iVar32 + -8;
      } while (iVar32 != 0);
      if (*(char *)((int)param1 + 5) != '\0') goto code_r0x81082cc1;
    }
    iVar16 = *(int *)(iVar17 + 0x188);
    if ((iVar16 != 0) && (*(int *)(iVar16 + 8) != 0)) {
      iVar17 = *(int *)(iVar16 + 8) << 3;
      puVar29 = *(undefined4 **)(iVar16 + 4);
      do {
        puVar18 = (undefined4 *)puVar29[1];
        if (((*(char *)((int)puVar18 + 0x2b5) == '\x01') && ((*(byte *)(puVar18 + 0x3c) & 1) == 0))
           && (((*(byte *)(puVar18 + 0xaa) & 1) == 0 &&
               (((*(byte *)((int)puVar18 + 0x2aa) & 1) != 0 && (puVar18[200] == 0)))))) {
          dVar7 = 0.0;
          piVar22 = param1 + 0x1c;
          uVar21 = param1[0x20];
          if ((uVar21 != 0) && (param1[0x22] != 0)) {
            apuStack_84[0] = puVar18;
            uVar23 = export::_ZNSt3__213__hash_memoryEPKvm(apuStack_84,4);
            uVar36 = uVar23 & uVar21 - 1;
            uVar39 = popcnt(uVar21);
            if ((1 < uVar39) && (uVar36 = uVar23, uVar21 <= uVar23)) {
              uVar36 = uVar23 % uVar21;
            }
            piVar19 = *(int **)(param1[0x1f] + uVar36 * 4);
            if ((piVar19 != (int *)0x0) && (piVar19 = (int *)*piVar19, piVar19 != (int *)0x0)) {
              do {
                uVar34 = piVar19[1];
                if (uVar23 == uVar34) {
                  if ((undefined4 *)piVar19[2] == puVar18) {
                    iVar16 = *piVar22 + piVar19[3] * 0x18;
                    iVar32 = *(int *)(iVar16 + 0xc);
                    if ((iVar32 != 0) && (*(int *)(iVar32 + 4) != -1)) {
                      dVar7 = *(double *)(iVar16 + 0x10);
                      goto code_r0x81082c04;
                    }
                    break;
                  }
                }
                else {
                  if (uVar39 < 2) {
                    uVar34 = uVar21 - 1 & uVar34;
                  }
                  else if (uVar21 <= uVar34) {
                    uVar34 = uVar34 % uVar21;
                  }
                  if (uVar36 != uVar34) break;
                }
                piVar19 = (int *)*piVar19;
              } while (piVar19 != (int *)0x0);
            }
          }
          piVar19 = (int *)puVar18[0xab];
          if (piVar19 != (int *)0x0) {
            if (*piVar19 == 0) {
              if (piVar19[1] == 0) {
                iVar16 = 0;
              }
              else {
                iVar16 = *(int *)(piVar19[1] + 0x10);
              }
            }
            else {
              iVar16 = *(int *)(*piVar19 + 0xc);
            }
            if (iVar16 != 0) {
              apiStack_44[0] = (int *)0x4;
              puStack_48 = (undefined8 *)0x147bfb;
              uStack_a0 = 0x400147bfb;
              param1_00 = unnamed_function_7014(puVar18 + 6,&uStack_a0);
              iVar32 = unnamed_function_7010(param1_00);
              if (iVar32 == 0) {
                unnamed_function_6803(iVar16,1,1);
                uStack_60 = *(undefined8 *)(puVar18[0x13] + 0x178);
                uStack_68 = *(undefined8 *)(puVar18[0x13] + 0x188);
                uStack_6c = 0;
                uStack_74 = 0;
                iStack_78 = 0x1d75bc;
                uStack_7c = 0x3930;
                apuStack_84[0] = (undefined4 *)export::_Znwm(0xc);
                apuStack_84[0][2] = &uStack_74;
                apuStack_84[0][1] = &uStack_68;
                *apuStack_84[0] = &uStack_60;
                unnamed_function_6816(iVar16,apuStack_84);
                if (*(uint *)(iStack_78 + 4) != 0) {
                  (**(code **)((ulonglong)*(uint *)(iStack_78 + 4) * 4))(apuStack_84[0]);
                }
                if (uStack_74._4_4_ == 0) {
code_r0x81082acc:
                  dVar30 = *(double *)(puVar18 + 0x36);
                  dVar7 = dVar30 + dVar30;
                  if (dVar30 <= 0.0) {
                    dVar7 = 1.0;
                  }
                }
                else {
                  uVar21 = uStack_74._4_4_ - 1;
                  if ((uint)(int)((double)uStack_74._4_4_ * 0.6) <= uStack_74._4_4_ - 1) {
                    uVar21 = (int)((double)uStack_74._4_4_ * 0.6);
                  }
                  pdVar33 = (double *)uStack_74 + uVar21;
                  pdVar10 = (double *)uStack_74;
                  pdVar13 = (double *)uStack_74 + uStack_74._4_4_;
                  if ((double *)uStack_74 + uStack_74._4_4_ != pdVar33) {
code_r0x81082684:
                    uVar36 = (int)pdVar13 - (int)pdVar10 >> 3;
                    if ((uVar36 != 0) && (uVar36 != 1)) {
                      if (uVar36 == 2) {
                        dVar7 = pdVar13[-1];
                        dVar30 = *pdVar10;
                        if (dVar7 < dVar30) {
                          *pdVar10 = dVar7;
                          pdVar13[-1] = dVar30;
                        }
                      }
                      else if (uVar36 == 3) {
                        pdVar13 = pdVar13 + -1;
                        dVar37 = *pdVar13;
                        dVar30 = pdVar10[1];
                        dVar7 = dVar37;
                        if (dVar37 <= dVar30) {
                          dVar7 = dVar30;
                        }
                        *pdVar13 = dVar7;
                        if (dVar37 <= dVar30) {
                          dVar30 = dVar37;
                        }
                        pdVar10[1] = dVar30;
                        dVar37 = *pdVar10;
                        dVar7 = *pdVar13;
                        dVar30 = dVar37;
                        if (dVar37 <= dVar7) {
                          dVar30 = dVar7;
                        }
                        *pdVar13 = dVar30;
                        if (dVar37 <= dVar7) {
                          dVar7 = dVar37;
                        }
                        dVar30 = pdVar10[1];
                        if (dVar7 < dVar30) {
                          pdVar10[1] = dVar30;
                        }
                        else {
                          *pdVar10 = dVar30;
                          pdVar10[1] = dVar7;
                        }
                      }
                      else if ((int)uVar36 < 8) {
                        while (pdVar33 = pdVar10, pdVar33 != pdVar13 + -1) {
                          pdVar10 = pdVar33 + 1;
                          if ((pdVar33 != pdVar13) && (pdVar10 != pdVar13)) {
                            dVar30 = *pdVar33;
                            pdVar8 = pdVar33;
                            pdVar38 = pdVar10;
                            dVar7 = dVar30;
                            do {
                              pdVar12 = pdVar38;
                              dVar37 = *pdVar38;
                              if (dVar7 <= *pdVar38) {
                                pdVar12 = pdVar8;
                                dVar37 = dVar7;
                              }
                              dVar7 = dVar37;
                              pdVar8 = pdVar12;
                              pdVar38 = pdVar38 + 1;
                            } while (pdVar38 != pdVar13);
                            if (pdVar8 != pdVar33) {
                              *pdVar33 = *pdVar8;
                              *pdVar8 = dVar30;
                            }
                          }
                        }
                      }
                      else {
                        pdVar8 = pdVar13 + -1;
                        dVar37 = *pdVar8;
                        pdVar38 = (double *)((int)pdVar10 + (uVar36 & 0x3ffffffe) * 4);
                        dVar30 = *pdVar38;
                        bVar1 = dVar37 <= dVar30;
                        dVar7 = dVar37;
                        if (bVar1) {
                          dVar7 = dVar30;
                        }
                        *pdVar8 = dVar7;
                        if (bVar1) {
                          dVar30 = dVar37;
                        }
                        *pdVar38 = dVar30;
                        dVar37 = *pdVar10;
                        dVar7 = *pdVar8;
                        bVar2 = dVar37 <= dVar7;
                        dVar30 = dVar37;
                        if (bVar2) {
                          dVar30 = dVar7;
                        }
                        *pdVar8 = dVar30;
                        if (bVar2) {
                          dVar7 = dVar37;
                        }
                        dVar30 = *pdVar38;
                        bVar3 = dVar30 <= dVar7;
                        if (bVar3) {
                          *pdVar10 = dVar30;
                          dVar30 = dVar7;
                        }
                        *pdVar38 = dVar30;
                        uVar36 = (uint)(bVar1 || (bVar2 || bVar3));
                        dVar7 = *pdVar10;
                        if (dVar30 <= dVar7) {
                          pdVar12 = pdVar13 + -2;
                          do {
                            pdVar9 = pdVar12;
                            if (pdVar9 == pdVar10) {
                              pdVar38 = pdVar10 + 1;
                              if (dVar7 < *pdVar8) goto code_r0x8108297c;
                              goto joined_r0x810828d3;
                            }
                            pdVar12 = pdVar9 + -1;
                          } while (dVar30 <= *pdVar9);
                          *pdVar10 = *pdVar9;
                          *pdVar9 = dVar7;
                          bVar1 = uVar36 == 0;
                          pdVar8 = pdVar9;
                          uVar36 = 2;
                          if (bVar1) {
                            uVar36 = 1;
                          }
                        }
                        pdVar11 = pdVar10 + 1;
                        pdVar9 = pdVar11;
                        pdVar12 = pdVar11;
                        if (pdVar11 < pdVar8) {
                          while( true ) {
                            pdVar9 = pdVar12 + -1;
                            do {
                              pdVar12 = pdVar9;
                              pdVar9 = pdVar12 + 1;
                              dVar7 = *pdVar9;
                            } while (dVar7 < *pdVar38);
                            do {
                              pdVar8 = pdVar8 + -1;
                            } while (*pdVar38 <= *pdVar8);
                            if (pdVar8 <= pdVar9) break;
                            *pdVar9 = *pdVar8;
                            *pdVar8 = dVar7;
                            pdVar6 = pdVar8;
                            if (pdVar9 != pdVar38) {
                              pdVar6 = pdVar38;
                            }
                            pdVar38 = pdVar6;
                            uVar36 = uVar36 + 1;
                            pdVar12 = pdVar12 + 2;
                          }
                        }
                        if (pdVar9 != pdVar38) {
                          dVar7 = *pdVar9;
                          if (*pdVar38 < dVar7) {
                            *pdVar9 = *pdVar38;
                            *pdVar38 = dVar7;
                            uVar36 = uVar36 + 1;
                          }
                        }
                        if (pdVar9 != pdVar33) {
                          if (uVar36 == 0) {
                            pdVar8 = pdVar9;
                            if (pdVar33 < pdVar9) {
                              do {
                                if (pdVar9 == pdVar11) goto code_r0x81082aa8;
                                pdVar8 = pdVar11 + -1;
                                dVar7 = *pdVar11;
                                pdVar11 = pdVar11 + 1;
                              } while (*pdVar8 <= dVar7);
                            }
                            else {
                              do {
                                pdVar38 = pdVar8 + 1;
                                if (pdVar38 == pdVar13) goto code_r0x81082aa8;
                                dVar7 = *pdVar8;
                                pdVar8 = pdVar38;
                              } while (dVar7 <= *pdVar38);
                            }
                          }
                          if (pdVar9 <= pdVar33) {
                            pdVar10 = pdVar9 + 1;
                            pdVar9 = pdVar13;
                          }
                          goto code_r0x81082a9f;
                        }
                      }
                    }
                  }
code_r0x81082aa8:
                  dVar7 = ((double *)uStack_74)[uVar21] * 3.0;
                  if (dVar7 <= 0.0) goto code_r0x81082acc;
                }
                puVar28 = (undefined8 *)(puVar18 + 0x114);
                uStack_98 = *(undefined4 *)puVar28;
                piVar19 = (int *)puVar18[0x115];
                uVar4 = *puVar28;
                uVar31 = *puVar28;
                if (piVar19 != (int *)0x0) {
                  piVar19[2] = piVar19[2] + 1;
                }
                if (5.0 <= dVar7) {
                  dVar7 = 5.0;
                }
                if (dVar7 <= 0.4) {
                  dVar7 = 0.4;
                }
                piStack_94 = piVar19;
                dStack_90 = dVar7;
                if (piVar19 == (int *)0x0) {
                  uStack_c0 = uVar31;
                  dStack_b8 = dVar7;
                  apuStack_84[0] = puVar18;
                  unnamed_function_14243(piVar22,apuStack_84,&uStack_c0);
                }
                else {
                  piVar19[2] = piVar19[2] + 1;
                  uStack_b0 = uVar4;
                  dStack_a8 = dVar7;
                  apuStack_84[0] = puVar18;
                  unnamed_function_14243(piVar22,apuStack_84,&uStack_b0);
                  iVar16 = piVar19[2];
                  if ((iVar16 == 0) || (piVar19[2] = iVar16 + -1, iVar16 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(piVar19);
                  }
                }
                iVar16 = (int)(double *)uStack_74;
                if ((double *)uStack_74 != (double *)0x0) {
                  uStack_74 = uStack_74 & 0xffffffff;
                  unnamed_function_14769(iVar16);
                }
              }
              else {
                puVar28 = (undefined8 *)(puVar18 + 0x114);
                piVar19 = *(int **)puVar28;
                piVar20 = (int *)puVar18[0x115];
                uVar4 = *puVar28;
                uVar31 = *puVar28;
                if (piVar20 != (int *)0x0) {
                  piVar20[2] = piVar20[2] + 1;
                }
                dVar7 = unnamed_function_13922(puVar18);
                dVar7 = dVar7 * 0.64;
                piStack_58 = piVar19;
                piStack_54 = piVar20;
                uStack_50 = dVar7;
                if (piVar20 == (int *)0x0) {
                  uStack_e0 = uVar31;
                  dStack_d8 = dVar7;
                  apuStack_84[0] = puVar18;
                  unnamed_function_14243(piVar22,apuStack_84,&uStack_e0);
                }
                else {
                  piVar20[2] = piVar20[2] + 1;
                  uStack_d0 = uVar4;
                  dStack_c8 = dVar7;
                  apuStack_84[0] = puVar18;
                  unnamed_function_14243(piVar22,apuStack_84,&uStack_d0);
                  iVar16 = piVar20[2];
                  if ((iVar16 == 0) || (piVar20[2] = iVar16 + -1, iVar16 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
                  }
                }
              }
            }
          }
code_r0x81082c04:
          if (dVar7 != 0.0) {
            export::_ZNSt3__29to_stringEi(&piStack_3c,*puVar29);
            puVar15 = (ulonglong *)
                      export::
                      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                                (&piStack_3c,0,0x13ad0c,1);
            uStack_8 = (int **)puVar15[1];
            uStack_10 = *puVar15;
            *puVar15 = 0;
            *(undefined4 *)(puVar15 + 1) = 0;
            unnamed_function_14242(param1,&uStack_10,puVar18[0x13] + 0x30,4.0,dVar7,&uStack_30);
            if ((int)uStack_8 < 0) {
              unnamed_function_14769((int *)uStack_10);
            }
            if ((int)uStack_34 < 0) {
              unnamed_function_14769(piStack_3c);
            }
          }
        }
        puVar29 = puVar29 + 2;
        iVar17 = iVar17 + -8;
      } while (iVar17 != 0);
    }
  }
code_r0x81082cc1:
  uVar21 = param1[0x1d];
  if (0x100 < uVar21) {
    uVar36 = 0;
    uStack_38 = 0;
    if (0x3fffffff < uVar21) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    piStack_3c = (int *)export::_Znwm(uVar21 << 2);
    iVar16 = uVar21 * 0x18;
    piVar19 = param1 + 0x1c;
    piVar22 = (int *)*piVar19;
    uStack_34 = uVar21;
    do {
      piStack_14 = piStack_3c + uVar36;
      uStack_8 = &piStack_3c;
      uStack_10 = CONCAT44(piVar22,&piStack_14);
      if (uStack_34 == uVar36) {
        unnamed_function_350(&uStack_10);
        piVar20 = piStack_14;
      }
      else {
        *piStack_14 = *piVar22;
        piVar20 = piStack_14 + 1;
      }
      uVar36 = (int)piVar20 - (int)piStack_3c >> 2;
      piVar22 = piVar22 + 6;
      iVar16 = iVar16 + -0x18;
      uStack_38 = uVar36;
      piVar27 = piStack_3c;
    } while (iVar16 != 0);
    for (; piVar27 != piVar20; piVar27 = piVar27 + 1) {
      piVar26 = (int *)*piVar27;
      uVar23 = param1[0x20];
      uStack_10._4_4_ = (uint)(uStack_10 >> 0x20);
      uStack_10 = CONCAT44(uStack_10._4_4_,piVar26);
      piStack_14 = piVar26;
      uVar36 = export::_ZNSt3__213__hash_memoryEPKvm(&uStack_10,4);
      piVar22 = piStack_14;
      uVar21 = uVar36 & uVar23 - 1;
      uVar39 = popcnt(uVar23);
      if ((1 < uVar39) && (uVar21 = uVar36, uVar23 <= uVar36)) {
        uVar21 = uVar36 % uVar23;
      }
      piVar24 = *(int **)(param1[0x1f] + uVar21 * 4);
      do {
        do {
          piVar24 = (int *)*piVar24;
        } while (uVar36 != piVar24[1]);
      } while ((int *)piVar24[2] != piVar26);
      iVar16 = *(int *)(*piVar19 + piVar24[3] * 0x18 + 0xc);
      if ((((iVar16 == 0) || (*(int *)(iVar16 + 4) == -1)) && (uVar21 = param1[0x20], uVar21 != 0))
         && (param1[0x22] != 0)) {
        piStack_58 = piStack_14;
        uVar23 = export::_ZNSt3__213__hash_memoryEPKvm(&piStack_58,4);
        piVar26 = param1 + 0x1f;
        uVar36 = uVar23 & uVar21 - 1;
        uVar39 = popcnt(uVar21);
        if ((1 < uVar39) && (uVar36 = uVar23, uVar21 <= uVar23)) {
          uVar36 = uVar23 % uVar21;
        }
        piVar24 = *(int **)(*piVar26 + uVar36 * 4);
        if ((piVar24 != (int *)0x0) && (piVar24 = (int *)*piVar24, piVar24 != (int *)0x0)) {
code_r0x81082ecb:
          uVar34 = piVar24[1];
          if (uVar23 == uVar34) {
            if ((int *)piVar24[2] != piVar22) goto code_r0x81082f0c;
            uVar21 = piVar24[3];
            unnamed_function_170(&piStack_58,piVar26,piVar24);
            piVar22 = piStack_58;
            piStack_58 = (int *)0x0;
            if (piVar22 != (int *)0x0) {
              unnamed_function_14769(piVar22);
            }
            iVar17 = *piVar19;
            iVar32 = param1[0x1d];
            iVar35 = uVar21 * 0x18;
            iVar16 = iVar17;
            if (iVar32 * 0x18 != iVar35 + 0x18) {
              iVar32 = iVar32 * 0x18 + -0x18;
              iVar16 = -iVar17;
              do {
                puVar29 = (undefined4 *)(iVar35 + iVar17);
                *puVar29 = puVar29[6];
                uVar31 = *(undefined8 *)(puVar29 + 8);
                *(undefined8 *)(puVar29 + 8) = 0;
                piVar22 = (int *)puVar29[3];
                *(undefined8 *)(puVar29 + 2) = uVar31;
                if ((piVar22 != (int *)0x0) &&
                   ((iVar25 = piVar22[2], iVar25 == 0 || (piVar22[2] = iVar25 + -1, iVar25 == 0))))
                {
                  (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(piVar22);
                }
                *(undefined8 *)(puVar29 + 4) = *(undefined8 *)(puVar29 + 10);
                iVar17 = iVar17 + 0x18;
                iVar16 = iVar16 + -0x18;
                iVar32 = iVar32 + -0x18;
              } while (iVar35 != iVar32);
              iVar32 = param1[0x1d];
              iVar17 = *piVar19;
              iVar16 = -iVar16;
            }
            iVar35 = iVar35 + iVar16;
            iVar16 = iVar17 + iVar32 * 0x18;
            if (iVar35 != iVar16) {
              do {
                piVar22 = *(int **)(iVar16 + -0xc);
                if ((piVar22 != (int *)0x0) &&
                   ((iVar17 = piVar22[2], iVar17 == 0 || (piVar22[2] = iVar17 + -1, iVar17 == 0))))
                {
                  (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(piVar22);
                }
                iVar16 = iVar16 + -0x18;
              } while (iVar16 != iVar35);
              iVar17 = *piVar19;
            }
            uVar36 = (iVar35 - iVar17) / 0x18;
            param1[0x1d] = uVar36;
            if (uVar21 < uVar36) {
              iVar16 = uVar21 * 0x18;
              do {
                puStack_48 = (undefined8 *)(*piVar19 + iVar16);
                apiStack_44[0] = piVar26;
                unnamed_function_629(&piStack_58,apiStack_44,puStack_48,&puStack_48);
                piStack_58[3] = uVar21;
                iVar16 = iVar16 + 0x18;
                uVar21 = uVar21 + 1;
              } while (uVar21 < (uint)param1[0x1d]);
            }
          }
          else {
            if (uVar39 < 2) {
              uVar34 = uVar21 - 1 & uVar34;
            }
            else if (uVar21 <= uVar34) {
              uVar34 = uVar34 % uVar21;
            }
            if (uVar36 == uVar34) goto code_r0x81082f0c;
          }
        }
      }
code_r0x810830f1:
    }
    if (piStack_3c != (int *)0x0) {
      uStack_38 = 0;
      unnamed_function_14769(piStack_3c);
    }
  }
  if ((uint)param1[0x12] < (uint)param1[10]) {
    uStack_8 = (int **)0x0;
    uStack_10._0_4_ = (int *)0x0;
    uStack_10._4_4_ = 0;
    piVar22 = param1 + 9;
    uVar21 = param1[10];
    if (uVar21 != 0) {
      if (0x15555555 < uVar21) {
        unnamed_function_201();
        do {
          halt_trap();
        } while( true );
      }
      uStack_10._0_4_ = (int *)export::_Znwm(uVar21 * 0xc);
      iVar16 = uVar21 * 0x50;
      puVar28 = (undefined8 *)*piVar22;
      uVar36 = 0;
      uStack_8 = (int **)uVar21;
      do {
        piStack_54 = (int *)uStack_10 + uVar36 * 3;
        uStack_50 = (double)CONCAT44(puVar28,&piStack_54);
        puStack_48 = &uStack_10;
        if (uStack_8 == (int **)uVar36) {
          unnamed_function_174(&uStack_50);
        }
        else {
          if (*(char *)((int)puVar28 + 0xb) < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (piStack_54,*(undefined4 *)puVar28,*(undefined4 *)((int)puVar28 + 4));
          }
          else {
            piStack_54[2] = *(int *)(puVar28 + 1);
            *(undefined8 *)piStack_54 = *puVar28;
          }
          piStack_54 = piStack_54 + 3;
        }
        uVar36 = ((int)piStack_54 - (int)(int *)uStack_10) / 0xc;
        puVar28 = puVar28 + 10;
        iVar16 = iVar16 + -0x50;
        uStack_10._4_4_ = uVar36;
      } while (iVar16 != 0);
    }
    if (uStack_10._4_4_ != 0) {
      piVar20 = (int *)uStack_10 + uStack_10._4_4_ * 3;
      piVar19 = (int *)uStack_10;
      do {
        if (param1[0x12] != 0) {
          iVar16 = param1[0x12] * 0xc;
          piVar26 = (int *)param1[0x11];
          iVar17 = (int)*(char *)((int)piVar19 + 0xb);
          piVar27 = (int *)*piVar19;
          if (-1 < iVar17) {
            piVar27 = piVar19;
          }
          iVar32 = piVar19[1];
          if (-1 < iVar17) {
            iVar32 = iVar17;
          }
          do {
            iVar35 = (int)*(char *)((int)piVar26 + 0xb);
            iVar17 = piVar26[1];
            if (-1 < iVar35) {
              iVar17 = iVar35;
            }
            if (iVar32 == iVar17) {
              piVar24 = (int *)*piVar26;
              if (-1 < iVar35) {
                piVar24 = piVar26;
              }
              iVar17 = unnamed_function_14743(piVar24,piVar27,iVar32);
              if (iVar17 == 0) goto code_r0x81083555;
            }
            piVar26 = piVar26 + 3;
            iVar16 = iVar16 + -0xc;
          } while (iVar16 != 0);
        }
        piVar27 = param1 + 0xc;
        iVar16 = unnamed_function_169(piVar27,piVar19);
        if (iVar16 != 0) {
          uVar21 = *(uint *)(iVar16 + 0x14);
          unnamed_function_170(&piStack_58,piVar27,iVar16);
          piVar26 = piStack_58;
          piStack_58 = (int *)0x0;
          if (piVar26 != (int *)0x0) {
            if (((char)uStack_50 == '\x01') && (*(char *)((int)piVar26 + 0x13) < '\0')) {
              unnamed_function_14769(piVar26[2]);
            }
            unnamed_function_14769(piVar26);
          }
          iVar17 = *piVar22;
          iVar32 = param1[10];
          iVar35 = uVar21 * 0x50;
          iVar16 = iVar17;
          if (iVar32 * 0x50 != iVar35 + 0x50) {
            iVar32 = iVar32 * 0x50 + -0x50;
            iVar16 = -iVar17;
            do {
              puVar28 = (undefined8 *)(iVar35 + iVar17);
              if (*(char *)((int)puVar28 + 0xb) < '\0') {
                unnamed_function_14769(*(undefined4 *)puVar28);
              }
              *(undefined4 *)(puVar28 + 1) = *(undefined4 *)(puVar28 + 0xb);
              *puVar28 = puVar28[10];
              *(undefined1 *)(puVar28 + 10) = 0;
              *(undefined1 *)((int)puVar28 + 0x5b) = 0;
              puVar28[2] = puVar28[0xc];
              *(undefined1 (*) [16])(puVar28 + 3) = *(undefined1 (*) [16])(puVar28 + 0xd);
              *(undefined1 (*) [16])(puVar28 + 5) = *(undefined1 (*) [16])(puVar28 + 0xf);
              *(undefined1 (*) [16])(puVar28 + 7) = *(undefined1 (*) [16])(puVar28 + 0x11);
              *(undefined1 *)(puVar28 + 9) = *(undefined1 *)(puVar28 + 0x13);
              iVar16 = iVar16 + -0x50;
              iVar17 = iVar17 + 0x50;
              iVar32 = iVar32 + -0x50;
            } while (iVar35 != iVar32);
            iVar32 = param1[10];
            iVar17 = *piVar22;
            iVar16 = -iVar16;
          }
          puVar29 = (undefined4 *)(iVar35 + iVar16);
          if (puVar29 != (undefined4 *)(iVar17 + iVar32 * 0x50)) {
            puVar18 = (undefined4 *)(iVar32 * 0x50 + iVar17);
            do {
              puVar14 = puVar18 + -0x14;
              if (*(char *)((int)puVar18 + -0x45) < '\0') {
                unnamed_function_14769(*puVar14);
              }
              puVar18 = puVar14;
            } while (puVar29 != puVar14);
            iVar17 = *piVar22;
          }
          uVar36 = ((int)puVar29 - iVar17) / 0x50;
          param1[10] = uVar36;
          if (uVar21 < uVar36) {
            iVar16 = uVar21 * 0x50;
            do {
              puStack_48 = (undefined8 *)(*piVar22 + iVar16);
              apiStack_44[0] = piVar27;
              unnamed_function_167(&piStack_58,apiStack_44,puStack_48,&puStack_48);
              piStack_58[5] = uVar21;
              iVar16 = iVar16 + 0x50;
              uVar21 = uVar21 + 1;
            } while (uVar21 < (uint)param1[10]);
          }
        }
code_r0x81083555:
        piVar19 = piVar19 + 3;
      } while (piVar19 != piVar20);
    }
    piVar22 = (int *)uStack_10;
    if ((int *)uStack_10 != (int *)0x0) {
      if (uStack_10._4_4_ != 0) {
        iVar16 = uStack_10._4_4_ * 0xc;
        do {
          if (*(char *)((int)piVar22 + iVar16 + -1) < '\0') {
            unnamed_function_14769(*(undefined4 *)((int)piVar22 + iVar16 + -0xc));
          }
          iVar16 = iVar16 + -0xc;
        } while (iVar16 != 0);
      }
      uStack_10 = CONCAT44(((int)piVar22 - (int)(int *)uStack_10) / 0xc,(int *)uStack_10);
      unnamed_function_14769((int *)uStack_10);
    }
  }
  iVar16 = param1[2];
  iVar17 = param1[5];
  *(bool *)(iVar16 + 0x1f0) = 0 < iVar17;
  iVar16 = *(int *)(iVar16 + 0x380);
  *(int *)(iVar16 + 0x34) = iVar17;
  *(undefined4 *)(iVar16 + 0x30) = 0;
  if (iVar17 != 0) {
    *(int *)(param1[0x16] + 0x24) = *(int *)(param1[0x16] + 0x24) + 1;
    *(int *)(param1[0x18] + 0x24) = *(int *)(param1[0x18] + 0x24) + 1;
  }
  return;
joined_r0x810828d3:
  if (pdVar8 == pdVar38) goto code_r0x81082aa8;
  dVar30 = *pdVar38;
  if (dVar7 < dVar30) goto code_r0x810828e3;
  pdVar38 = pdVar38 + 1;
  goto joined_r0x810828d3;
code_r0x810828e3:
  *pdVar38 = *pdVar8;
  *pdVar8 = dVar30;
  pdVar38 = pdVar38 + 1;
code_r0x8108297c:
  if (pdVar8 == pdVar38) goto code_r0x81082aa8;
  while( true ) {
    pdVar12 = pdVar38 + -1;
    do {
      pdVar38 = pdVar12;
      pdVar12 = pdVar38 + 1;
      dVar7 = *pdVar12;
    } while (dVar7 <= *pdVar10);
    pdVar38 = pdVar38 + 2;
    do {
      pdVar8 = pdVar8 + -1;
    } while (*pdVar10 < *pdVar8);
    if (pdVar8 <= pdVar12) break;
    *pdVar12 = *pdVar8;
    *pdVar8 = dVar7;
  }
  pdVar10 = pdVar12;
  pdVar9 = pdVar13;
  if (pdVar33 < pdVar12) goto code_r0x81082aa8;
code_r0x81082a9f:
  pdVar13 = pdVar9;
  if (pdVar9 == pdVar33) goto code_r0x81082aa8;
  goto code_r0x81082684;
code_r0x81082f0c:
  piVar24 = (int *)*piVar24;
  if (piVar24 == (int *)0x0) goto code_r0x810830f1;
  goto code_r0x81082ecb;
}



/* F14242   WASM index 14242  Address 0x81083632 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void unnamed_function_14242
               (int *param1,int *param2,double *param3,double param4,double param5,double *param6)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  byte bVar8;
  undefined1 uVar9;
  double *pdVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  int *piVar14;
  int iVar15;
  bool bVar16;
  bool bVar17;
  int *piVar18;
  int iVar19;
  undefined8 *puVar20;
  uint uVar21;
  int iVar22;
  double *pdVar23;
  undefined4 param2_00;
  int *piVar24;
  uint uVar25;
  int iVar26;
  int *piVar27;
  int *piVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  uint uVar34;
  int iVar35;
  int iVar36;
  int iVar37;
  int iVar38;
  int iVar39;
  int iVar40;
  float *pfVar41;
  int iVar42;
  uint uVar43;
  int iVar44;
  float *pfVar45;
  double dVar46;
  double dVar47;
  double dVar48;
  double dVar49;
  double dVar50;
  double dVar51;
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined8 *puVar55;
  uint uVar56;
  int iVar57;
  uint uVar58;
  int *piVar59;
  int param2_01;
  int iVar60;
  int iVar61;
  float fVar62;
  float fVar63;
  float fVar64;
  float fVar65;
  float fVar66;
  double dVar67;
  undefined8 uVar68;
  double dVar69;
  double dVar70;
  double dVar71;
  double dVar72;
  undefined1 auVar73 [16];
  undefined1 auVar74 [16];
  undefined1 auVar75 [16];
  undefined1 auVar76 [16];
  double dVar77;
  double dVar78;
  undefined1 auVar79 [16];
  undefined1 auVar80 [16];
  undefined1 auVar81 [16];
  double dVar82;
  uint uVar83;
  float *pfVar84;
  double dVar85;
  double dVar86;
  double dVar87;
  double dVar88;
  undefined1 auVar89 [16];
  undefined1 auVar90 [16];
  int iVar91;
  double dVar92;
  double dVar93;
  double dVar94;
  double dVar95;
  undefined1 auVar96 [16];
  undefined1 auVar97 [16];
  undefined1 auVar98 [16];
  undefined1 auVar99 [16];
  double dVar100;
  double dVar101;
  double dVar102;
  undefined1 auVar103 [16];
  undefined1 auVar104 [16];
  undefined1 auVar105 [16];
  undefined1 auStack_220 [160];
  double dStack_180;
  double dStack_178;
  double dStack_170;
  double dStack_160;
  double dStack_158;
  double dStack_150;
  double adStack_148 [9];
  undefined1 auStack_100 [16];
  double dStack_f0;
  double dStack_e8;
  double dStack_e0;
  double dStack_d8;
  undefined8 uStack_d0;
  double dStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 *puStack_a8;
  int *piStack_a4;
  undefined8 uStack_98;
  longlong lStack_90;
  undefined8 uStack_88;
  ulonglong uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined1 auStack_68 [16];
  undefined8 uStack_58;
  undefined1 uStack_50;
  uint7 uStack_4f;
  undefined8 uStack_48;
  uint uStack_40;
  undefined4 uStack_3c;
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined8 uStack_28;
  undefined1 uStack_20;
  undefined7 uStack_1f;
  int *piStack_14;
  int **ppiStack_10;
  int *piStack_c;
  int *piStack_8;
  
  uVar9 = 0;
  uVar34 = 0;
  piVar18 = (int *)param1[0x11];
  iVar19 = param1[0x12];
  if (iVar19 != 0) {
    iVar22 = iVar19 * 0xc;
    iVar44 = (int)*(char *)((int)param2 + 0xb);
    piVar27 = (int *)*param2;
    if (-1 < iVar44) {
      piVar27 = param2;
    }
    piVar24 = piVar18;
    iVar35 = param2[1];
    if (-1 < iVar44) {
      iVar35 = iVar44;
    }
    do {
      iVar36 = (int)*(char *)((int)piVar24 + 0xb);
      iVar44 = piVar24[1];
      if (-1 < iVar36) {
        iVar44 = iVar36;
      }
      if (iVar35 == iVar44) {
        piVar59 = (int *)*piVar24;
        if (-1 < iVar36) {
          piVar59 = piVar24;
        }
        iVar44 = unnamed_function_14743(piVar59,piVar27,iVar35);
        if (iVar44 == 0) goto code_r0x81083776;
      }
      piVar24 = piVar24 + 3;
      iVar22 = iVar22 + -0xc;
    } while (iVar22 != 0);
  }
  piStack_14 = piVar18 + iVar19 * 3;
  piStack_8 = param1 + 0x11;
  ppiStack_10 = &piStack_14;
  piStack_c = param2;
  if (iVar19 == param1[0x13]) {
    unnamed_function_174(&ppiStack_10);
  }
  else {
    if (*(char *)((int)param2 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (piStack_14,*param2,param2[1]);
    }
    else {
      piStack_14[2] = param2[2];
      *(undefined8 *)piStack_14 = *(undefined8 *)param2;
    }
    piStack_14 = piStack_14 + 3;
  }
  param1[0x12] = ((int)piStack_14 - param1[0x11]) / 0xc;
code_r0x81083776:
  if (((param3[2] - param6[2]) * (param3[2] - param6[2]) +
       (*param3 - *param6) * (*param3 - *param6) + (param3[1] - param6[1]) * (param3[1] - param6[1])
       <= 900.0) && (param1[4] < 0x60)) {
    piVar18 = param1 + 9;
    iVar19 = unnamed_function_169(param1 + 0xc,param2);
    uVar21 = uStack_40;
    if (iVar19 == 0) {
      uStack_50 = 0;
      uStack_40 = uStack_40 & 0xffffff00;
      uStack_3c = 0;
      uStack_38 = SUB168(ZEXT816(0),4);
      uStack_30 = 0;
      uStack_2c = 0;
      uStack_20 = 0;
      uStack_28 = 0x3ff0000000000000;
      uStack_58 = 0x3fb1111111111111;
      uStack_48 = 0;
      uStack_98 = 0x3fb1111111111111;
      uStack_88 = 0;
      lStack_90 = (ulonglong)uStack_4f << 8;
      uStack_80 = (ulonglong)uVar21 & 0xffffffffffffff00;
      uStack_78 = uStack_38;
      uStack_70 = 0;
      auStack_68._9_7_ = uStack_1f;
      auStack_68._0_9_ = (unkuint9)0x3ff0000000000000;
      iVar19 = unnamed_function_169(param1 + 0xc,param2);
      if (iVar19 == 0) {
        iVar19 = param1[10];
        uStack_b8 = (double)CONCAT44(param1 + 0xc,param2);
        piVar27 = (int *)((int)&uStack_b8 + 4);
        unnamed_function_167(&uStack_b0,piVar27,param2,&uStack_b8);
        ((int *)uStack_b0)[5] = iVar19;
        puVar55 = (undefined8 *)(*piVar18 + param1[10] * 0x50);
        uStack_b8 = (double)CONCAT44(puVar55,(undefined4)uStack_b8);
        uStack_b0._0_4_ = piVar27;
        uStack_b0._4_4_ = param2;
        puStack_a8 = &uStack_98;
        piStack_a4 = piVar18;
        if (param1[10] == param1[0xb]) {
          iVar19 = param1[10];
          uVar21 = iVar19 + 1;
          if (0x3333333 < uVar21) {
            unnamed_function_201();
            do {
              halt_trap();
            } while( true );
          }
          uVar56 = param1[0xb] << 1;
          if (uVar56 <= uVar21) {
            uVar56 = uVar21;
          }
          uVar21 = 0x3333333;
          if ((uint)param1[0xb] < 0x1999999) {
            uVar21 = uVar56;
          }
          if (uVar21 == 0) {
            iVar22 = 0;
          }
          else {
            if (0x3333333 < uVar21) {
              unnamed_function_197();
              do {
                halt_trap();
              } while( true );
            }
            iVar22 = export::_Znwm(uVar21 * 0x50);
          }
          puVar55 = (undefined8 *)(iVar22 + iVar19 * 0x50);
          if (*(char *)((int)param2 + 0xb) < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (puVar55,*param2,param2[1]);
            iVar19 = param1[10];
          }
          else {
            *(int *)(puVar55 + 1) = param2[2];
            *puVar55 = *(undefined8 *)param2;
          }
          *(undefined1 (*) [16])(puVar55 + 8) = auStack_68;
          auVar7._8_8_ = uStack_70;
          auVar7._0_8_ = uStack_78;
          *(undefined1 (*) [16])(puVar55 + 6) = auVar7;
          auVar6._8_8_ = uStack_80;
          auVar6._0_8_ = uStack_88;
          *(undefined1 (*) [16])(puVar55 + 4) = auVar6;
          auVar5._8_8_ = lStack_90;
          auVar5._0_8_ = uStack_98;
          *(undefined1 (*) [16])(puVar55 + 2) = auVar5;
          iVar22 = *piVar18;
          if (iVar19 * 0x50 != 0) {
            memory_copy(0,0,iVar19 * 0x50,iVar22,puVar55 + iVar19 * -10);
          }
          param1[0xb] = uVar21;
          param1[10] = (iVar19 * 0x50 + 0x50) / 0x50;
          *piVar18 = (int)(puVar55 + iVar19 * -10);
          if (iVar22 != 0) {
            unnamed_function_14769(iVar22);
          }
          *(int *)uStack_b0 = (int)(puVar55 + 10);
        }
        else {
          if (*(char *)((int)param2 + 0xb) < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (puVar55,*param2,param2[1]);
            puVar20 = uStack_b8._4_4_;
          }
          else {
            *(int *)(puVar55 + 1) = param2[2];
            *puVar55 = *(undefined8 *)param2;
            puVar20 = puVar55;
          }
          *(undefined1 (*) [16])(puVar55 + 8) = auStack_68;
          auVar4._8_8_ = uStack_70;
          auVar4._0_8_ = uStack_78;
          *(undefined1 (*) [16])(puVar55 + 6) = auVar4;
          auVar3._8_8_ = uStack_80;
          auVar3._0_8_ = uStack_88;
          *(undefined1 (*) [16])(puVar55 + 4) = auVar3;
          auVar2._8_8_ = lStack_90;
          auVar2._0_8_ = uStack_98;
          *(undefined1 (*) [16])(puVar55 + 2) = auVar2;
          uStack_b8 = (double)CONCAT44(puVar20 + 10,(undefined4)uStack_b8);
        }
        param1[10] = ((int)uStack_b8._4_4_ - *piVar18) / 0x50;
        iVar19 = (int)uStack_b8._4_4_ + -0x50;
      }
      else {
        iVar22 = *piVar18 + *(int *)(iVar19 + 0x14) * 0x50;
        *(undefined1 *)(iVar22 + 0x48) = auStack_68[8];
        *(undefined8 *)(iVar22 + 0x40) = auStack_68._0_8_;
        auVar98._8_8_ = uStack_70;
        auVar98._0_8_ = uStack_78;
        *(undefined1 (*) [16])(iVar22 + 0x30) = auVar98;
        auVar104._8_8_ = uStack_80;
        auVar104._0_8_ = uStack_88;
        *(undefined1 (*) [16])(iVar22 + 0x20) = auVar104;
        auVar80._8_8_ = lStack_90;
        auVar80._0_8_ = uStack_98;
        *(undefined1 (*) [16])(iVar22 + 0x10) = auVar80;
        iVar19 = *piVar18 + *(int *)(iVar19 + 0x14) * 0x50;
      }
    }
    else {
      iVar19 = *piVar18 + *(int *)(iVar19 + 0x14) * 0x50;
    }
    pdVar23 = (double *)(iVar19 + 0x10);
    bVar8 = 0;
    param2_00 = *(undefined4 *)(*param1 + 0x114);
    if (*(int *)(iVar19 + 0x2c) != 0) {
      *(double *)(iVar19 + 0x20) =
           *(double *)(iVar19 + 0x30) +
           (*(double *)(*(int *)(iVar19 + 0x2c) + 0x268) - *(double *)(iVar19 + 0x38));
    }
    dVar67 = *(double *)(param1 + 0x14);
    dVar78 = *pdVar23;
    *pdVar23 = dVar67 + dVar78;
    if (0.06666666666666667 <= dVar67 + dVar78) {
      *pdVar23 = 0.0;
      dVar72 = param3[1];
      dVar47 = *param3;
      dVar48 = param3[2];
      unnamed_function_3697(&uStack_b0,param2_00,-dVar47,dVar48);
      dVar78 = 1.0;
      dVar72 = dVar72 + 1.0;
      dVar67 = 0.0;
      bVar16 = false;
      if ((char)puStack_a8 == '\x01') {
        bVar16 = false;
        dVar67 = 0.0;
        if ((double)CONCAT44(uStack_b0._4_4_,(int *)uStack_b0) <= dVar72) {
          bVar16 = true;
          dVar67 = (double)CONCAT44(uStack_b0._4_4_,(int *)uStack_b0);
        }
      }
      unnamed_function_3711(&dStack_d8,param2_00,-dVar47,dVar48,dVar72,0.0,0,-1.0);
      if ((byte)uStack_b8 == '\x01') {
        bVar17 = false;
        if ((bool)(bVar16 & dStack_d8 <= dVar67)) {
          dVar78 = 1.0;
          iVar22 = 0;
          bVar8 = 0;
          bVar16 = true;
        }
        else {
          bVar17 = dStack_c8._0_4_ != 0;
          uVar9 = 1;
          dVar67 = dStack_d8;
          dVar78 = uStack_c0;
          iVar22 = uStack_d0._4_4_;
          bVar8 = (byte)uStack_d0;
          bVar16 = true;
        }
      }
      else {
        bVar17 = false;
        iVar22 = 0;
      }
      if (((!bVar16) || ((bVar8 & 1) != 0)) || (dVar67 < dVar72 - param4)) {
        *(undefined4 *)(iVar19 + 0x2c) = 0;
        *(undefined1 *)(iVar19 + 0x18) = 0;
      }
      else {
        *(bool *)(iVar19 + 0x48) = bVar17;
        *(double *)(iVar19 + 0x40) = dVar78;
        *(undefined1 *)(iVar19 + 0x28) = uVar9;
        *(double *)(iVar19 + 0x20) = dVar67;
        *(undefined1 *)(iVar19 + 0x18) = 1;
        *(double *)(iVar19 + 0x30) = dVar67;
        *(int *)(iVar19 + 0x2c) = iVar22;
        if (iVar22 == 0) {
          uVar68 = 0;
        }
        else {
          uVar68 = *(undefined8 *)(iVar22 + 0x268);
        }
        *(undefined8 *)(iVar19 + 0x38) = uVar68;
      }
    }
    if (*(char *)(iVar19 + 0x18) == '\x01') {
      if (param5 == 0.0) {
        dVar67 = (param3[1] - *(double *)(iVar19 + 0x20)) * 0.25;
        if (1.0 <= dVar67) {
          dVar67 = 1.0;
        }
        if (dVar67 <= 0.0) {
          dVar67 = 0.0;
        }
        param5 = dVar67 * -0.44 + 0.64;
      }
      param1[7] = 0;
      piVar18 = param1 + 6;
      dVar67 = param5 * 0.5;
      iVar22 = param1[5];
      if (*(char *)(iVar19 + 0x28) == '\0') {
        iVar36 = *(int *)(*param1 + 0x114);
        iVar44 = 0;
        uVar21 = 0;
        uStack_b0._4_4_ = (int *)0x0;
        puStack_a8 = (undefined8 *)0x0;
        piStack_a4 = (int *)0x0;
        dVar78 = param3[2] - dVar67;
        iVar35 = (int)FLOOR(dVar78 * 0.001953125);
        if (iVar35 < 1) {
          iVar35 = 0;
        }
        dVar72 = param3[2] + dVar67;
        iVar38 = (int)FLOOR(dVar72 * 0.001953125);
        iVar37 = 0x1f;
        if (iVar38 < 0x1f) {
          iVar37 = iVar38;
        }
        if (iVar35 <= iVar37) {
          dVar47 = -*param3 + dVar67;
          iVar15 = (int)FLOOR(dVar47 * 0.001953125);
          iVar38 = 0x1f;
          if (iVar15 < 0x1f) {
            iVar38 = iVar15;
          }
          dVar48 = -*param3 - dVar67;
          iVar15 = (int)FLOOR(dVar48 * 0.001953125);
          if (iVar15 < 1) {
            iVar15 = 0;
          }
          do {
            if (iVar15 <= iVar38) {
              iVar39 = iVar15;
              do {
                piVar27 = (int *)(*(int *)(iVar36 + 0x38) + iVar35 * 0x1a00 + iVar39 * 0xd0);
                iVar40 = (int)*(char *)((int)piVar27 + 0xb);
                iVar42 = piVar27[1];
                if (-1 < iVar40) {
                  iVar42 = iVar40;
                }
                if (iVar42 == 6) {
                  piVar24 = (int *)*piVar27;
                  if (-1 < iVar40) {
                    piVar24 = piVar27;
                  }
                  if (((*piVar24 == 0x64616f6c && (short)piVar24[1] == 0x6465) &&
                      (piVar27 = (int *)piVar27[5], piVar27 != (int *)0x0)) && (piVar27[1] != 0)) {
                    piVar24 = (int *)*piVar27;
                    piVar27 = piVar24 + piVar27[1] * 2;
                    do {
                      iVar42 = *piVar24;
                      piVar28 = (int *)unnamed_function_14748(iVar44,iVar42,uVar34);
                      piVar59 = (int *)(iVar44 + uVar34 * 4);
                      if (piVar28 == piVar59) {
                        piVar28 = (int *)0x0;
                      }
                      if (piVar28 == (int *)0x0) {
                        if (uVar21 == uVar34) {
                          uVar34 = uVar21 + 1;
                          if (0x3fffffff < uVar34) {
                            unnamed_function_201();
                            do {
                              halt_trap();
                            } while( true );
                          }
                          uVar43 = uVar21 << 1;
                          if (uVar21 << 1 <= uVar34) {
                            uVar43 = uVar34;
                          }
                          uVar56 = 0x3fffffff;
                          if (uVar21 < 0x1fffffff) {
                            uVar56 = uVar43;
                          }
                          if (uVar56 == 0) {
                            iVar40 = 0;
                          }
                          else {
                            if (0x3fffffff < uVar56) {
code_r0x810847e3:
                              unnamed_function_197();
                              do {
                                halt_trap();
                              } while( true );
                            }
                            iVar40 = export::_Znwm(uVar56 << 2);
                          }
                          iVar57 = uVar21 * 4;
                          piVar59 = (int *)(iVar40 + iVar57);
                          *piVar59 = iVar42;
                          if (iVar57 != 0) {
                            memory_copy(0,0,iVar57,iVar44,iVar40);
                          }
                          if (iVar44 != 0) {
                            unnamed_function_14769(iVar44);
                          }
                        }
                        else {
                          *piVar59 = iVar42;
                          uVar56 = uVar21;
                          iVar40 = iVar44;
                        }
                        uVar34 = (int)piVar59 + (4 - iVar40) >> 2;
                        dVar49 = dVar48 - *(double *)(iVar42 + 8);
                        if (dVar49 <= 0.0) {
                          dVar49 = 0.0;
                        }
                        dVar50 = dVar47 - *(double *)(iVar42 + 8);
                        dVar51 = *(double *)(iVar42 + 0x28) *
                                 (double)((int)*(double *)(iVar42 + 0x20) + -1);
                        if (dVar51 <= dVar50) {
                          dVar50 = dVar51;
                        }
                        uVar21 = uVar56;
                        iVar44 = iVar40;
                        if (dVar49 <= dVar50) {
                          dVar51 = dVar78 - *(double *)(iVar42 + 0x10);
                          if (dVar51 <= 0.0) {
                            dVar51 = 0.0;
                          }
                          dVar70 = dVar72 - *(double *)(iVar42 + 0x10);
                          dVar71 = *(double *)(iVar42 + 0x30) *
                                   (double)((int)*(double *)(iVar42 + 0x18) + -1);
                          if (dVar71 <= dVar70) {
                            dVar70 = dVar71;
                          }
                          if (dVar51 <= dVar70) {
                            puStack_a8 = (undefined8 *)0x0;
                            unnamed_function_3836(auStack_100,iVar42);
                            iVar40 = (int)&uStack_b0 + 4;
                            if ((1 < (int)dStack_e0) && (1 < (int)dStack_e8)) {
                              uVar43 = (uint)(byte)uStack_b8;
                              uVar56 = (int)FLOOR(dVar49 / dStack_d8) - uVar43;
                              if ((int)uVar56 < 1) {
                                uVar56 = 0;
                              }
                              iVar57 = (int)FLOOR(dVar50 / dStack_d8) + uVar43;
                              iVar26 = (int)dStack_e0 + -2;
                              if (iVar26 <= iVar57) {
                                iVar57 = iVar26;
                              }
                              if ((int)uVar56 <= iVar57) {
                                uVar25 = (int)FLOOR(dVar51 / dStack_c8) - uVar43;
                                if ((int)uVar25 < 1) {
                                  uVar25 = 0;
                                }
                                iVar26 = (int)FLOOR(dVar70 / dStack_c8) + uVar43;
                                iVar61 = (int)dStack_e8 + -2;
                                if (iVar61 <= iVar26) {
                                  iVar26 = iVar61;
                                }
                                do {
                                  if ((int)uVar25 <= iVar26) {
                                    uVar58 = uVar56 + 1;
                                    uVar43 = uVar25;
                                    do {
                                      if ((byte)uStack_b8 == '\0') {
                                        adStack_148[1] = dStack_d8 * (double)uVar56;
                                        dStack_150 = dStack_c8 * (double)uVar43;
                                        dStack_180 = dStack_d8 * (double)uVar58;
                                        dStack_170 = dStack_c8 * (double)(uVar43 + 1);
                                        iVar61 = (int)uStack_c0 + uVar56 * (int)dStack_e8 * 2;
                                        adStack_148[6] =
                                             (uStack_d0 *
                                             (double)(int)*(short *)(iVar61 + uVar43 * 2)) / 32766.0
                                        ;
                                        iVar12 = (uVar43 + 1) * 2;
                                        adStack_148[2] =
                                             (uStack_d0 * (double)(int)*(short *)(iVar61 + iVar12))
                                             / 32766.0;
                                        iVar61 = (int)uStack_c0 + uVar58 * (int)dStack_e8 * 2;
                                        dStack_158 = (uStack_d0 *
                                                     (double)(int)*(short *)(uVar43 * 2 + iVar61)) /
                                                     32766.0;
                                        dStack_178 = (uStack_d0 *
                                                     (double)(int)*(short *)(iVar61 + iVar12)) /
                                                     32766.0;
                                        dStack_160 = dStack_180;
                                        adStack_148[3] = dStack_170;
                                        adStack_148[5] = adStack_148[1];
                                        adStack_148[7] = dStack_150;
code_r0x81084496:
                                        unnamed_function_2752
                                                  (auStack_100,adStack_148 + 5,&dStack_160,
                                                   &dStack_180,iVar40);
                                        unnamed_function_2752
                                                  (auStack_100,adStack_148 + 5,&dStack_180,
                                                   adStack_148 + 1,iVar40);
                                      }
                                      else {
                                        dVar50 = dStack_d8 * (double)uVar56;
                                        iVar61 = uVar56 * (int)dStack_e8;
                                        iVar12 = iVar61 + uVar43;
                                        bVar8 = *(byte *)(uStack_c0._4_4_ + iVar12);
                                        dVar49 = dVar50 - dStack_d8;
                                        if ((bVar8 & 1) == 0) {
                                          dVar49 = dVar50;
                                        }
                                        adStack_148[5] = dStack_d8 + dVar49;
                                        if ((bVar8 & 2) == 0) {
                                          adStack_148[5] = dVar49;
                                        }
                                        dVar51 = dStack_c8 * (double)uVar43;
                                        dVar49 = dVar51 - dStack_c8;
                                        if ((bVar8 & 4) == 0) {
                                          dVar49 = dVar51;
                                        }
                                        adStack_148[7] = dStack_c8 + dVar49;
                                        if ((bVar8 & 8) == 0) {
                                          adStack_148[7] = dVar49;
                                        }
                                        adStack_148[6] =
                                             (uStack_d0 *
                                             (double)(int)*(short *)((int)uStack_c0 + iVar12 * 2)) /
                                             32766.0;
                                        uVar83 = uVar43 + 1;
                                        iVar61 = iVar61 + uVar83;
                                        bVar8 = *(byte *)(uStack_c0._4_4_ + iVar61);
                                        adStack_148[2] =
                                             (uStack_d0 *
                                             (double)(int)*(short *)((int)uStack_c0 + iVar61 * 2)) /
                                             32766.0;
                                        dVar49 = dVar50 - dStack_d8;
                                        if ((bVar8 & 1) == 0) {
                                          dVar49 = dVar50;
                                        }
                                        adStack_148[1] = dStack_d8 + dVar49;
                                        if ((bVar8 & 2) == 0) {
                                          adStack_148[1] = dVar49;
                                        }
                                        dVar50 = dStack_c8 * (double)uVar83;
                                        dVar49 = dVar50 - dStack_c8;
                                        if ((bVar8 & 4) == 0) {
                                          dVar49 = dVar50;
                                        }
                                        adStack_148[3] = dStack_c8 + dVar49;
                                        if ((bVar8 & 8) == 0) {
                                          adStack_148[3] = dVar49;
                                        }
                                        dVar70 = dStack_d8 * (double)uVar58;
                                        iVar12 = uVar58 * (int)dStack_e8;
                                        iVar61 = iVar12 + uVar43;
                                        bVar8 = *(byte *)(uStack_c0._4_4_ + iVar61);
                                        dVar49 = dVar70 - dStack_d8;
                                        if ((bVar8 & 1) == 0) {
                                          dVar49 = dVar70;
                                        }
                                        dStack_160 = dStack_d8 + dVar49;
                                        if ((bVar8 & 2) == 0) {
                                          dStack_160 = dVar49;
                                        }
                                        dVar49 = dVar51 - dStack_c8;
                                        if ((bVar8 & 4) == 0) {
                                          dVar49 = dVar51;
                                        }
                                        dStack_150 = dStack_c8 + dVar49;
                                        if ((bVar8 & 8) == 0) {
                                          dStack_150 = dVar49;
                                        }
                                        dStack_158 = (uStack_d0 *
                                                     (double)(int)*(short *)((int)uStack_c0 +
                                                                            iVar61 * 2)) / 32766.0;
                                        iVar12 = uVar83 + iVar12;
                                        bVar8 = *(byte *)(uStack_c0._4_4_ + iVar12);
                                        dVar49 = dVar70 - dStack_d8;
                                        if ((bVar8 & 1) == 0) {
                                          dVar49 = dVar70;
                                        }
                                        dStack_180 = dStack_d8 + dVar49;
                                        if ((bVar8 & 2) == 0) {
                                          dStack_180 = dVar49;
                                        }
                                        dVar49 = dVar50 - dStack_c8;
                                        if ((bVar8 & 4) == 0) {
                                          dVar49 = dVar50;
                                        }
                                        dStack_170 = dStack_c8 + dVar49;
                                        if ((bVar8 & 8) == 0) {
                                          dStack_170 = dVar49;
                                        }
                                        dStack_178 = (uStack_d0 *
                                                     (double)(int)*(short *)((int)uStack_c0 +
                                                                            iVar12 * 2)) / 32766.0;
                                        if ((*(byte *)(uStack_c0._4_4_ + uVar56 * (int)dStack_e8 +
                                                      uVar43) & 0x10) == 0) goto code_r0x81084496;
                                        unnamed_function_2752
                                                  (auStack_100,adStack_148 + 5,&dStack_160,
                                                   adStack_148 + 1,iVar40);
                                        unnamed_function_2752
                                                  (auStack_100,adStack_148 + 1,&dStack_160,
                                                   &dStack_180,iVar40);
                                      }
                                      uVar43 = uVar43 + 1;
                                    } while (uVar43 != iVar26 + 1U);
                                  }
                                  uVar56 = uVar56 + 1;
                                } while (iVar57 + 1U != uVar56);
                              }
                            }
                            if (puStack_a8 != (undefined8 *)0x0) {
                              uVar56 = param1[7];
                              iVar40 = *piVar18;
                              iVar57 = 0;
                              puVar55 = (undefined8 *)0x0;
                              do {
                                dVar49 = *(double *)((int)uStack_b0._4_4_ + iVar57) +
                                         *(double *)(iVar42 + 8);
                                if (param1[8] == uVar56) {
                                  uVar43 = uVar56 + 1;
                                  if (0x1fffffff < uVar43) goto code_r0x810847e8;
                                  uVar25 = uVar56 << 1;
                                  if (uVar56 << 1 <= uVar43) {
                                    uVar25 = uVar43;
                                  }
                                  uVar58 = 0x1fffffff;
                                  if (uVar56 < 0xfffffff) {
                                    uVar58 = uVar25;
                                  }
                                  if (uVar58 == 0) {
                                    iVar26 = 0;
                                  }
                                  else {
                                    if (0x1fffffff < uVar58) goto code_r0x810847e3;
                                    iVar26 = export::_Znwm(uVar58 << 3);
                                  }
                                  iVar61 = uVar56 * 8;
                                  *(double *)(iVar26 + iVar61) = dVar49;
                                  if (iVar61 != 0) {
                                    memory_copy(0,0,iVar61,iVar40,iVar26);
                                  }
                                  param1[8] = uVar58;
                                  param1[7] = uVar43;
                                  *piVar18 = iVar26;
                                  if (iVar40 != 0) {
                                    unnamed_function_14769(iVar40);
                                  }
                                }
                                else {
                                  *(double *)(iVar40 + uVar56 * 8) = dVar49;
                                  iVar26 = iVar40;
                                }
                                iVar61 = *piVar18;
                                iVar26 = ((iVar26 + uVar56 * 8) - iVar61) + 8;
                                uVar56 = iVar26 >> 3;
                                param1[7] = uVar56;
                                iVar40 = (int)uStack_b0._4_4_ + iVar57;
                                if (param1[8] == uVar56) {
                                  uVar43 = uVar56 + 1;
                                  if (0x1fffffff < uVar43) goto code_r0x810847e8;
                                  uVar25 = iVar26 >> 2;
                                  if ((uint)(iVar26 >> 2) <= uVar43) {
                                    uVar25 = uVar43;
                                  }
                                  uVar58 = 0x1fffffff;
                                  if (uVar56 < 0xfffffff) {
                                    uVar58 = uVar25;
                                  }
                                  if (0x1fffffff < uVar58) goto code_r0x810847e3;
                                  iVar12 = export::_Znwm(uVar58 << 3);
                                  *(undefined8 *)(iVar12 + iVar26) = *(undefined8 *)(iVar40 + 8);
                                  if (iVar26 != 0) {
                                    memory_copy(0,0,iVar26,iVar61,iVar12);
                                  }
                                  param1[8] = uVar58;
                                  param1[7] = uVar43;
                                  *piVar18 = iVar12;
                                  if (iVar61 != 0) {
                                    unnamed_function_14769(iVar61);
                                  }
                                }
                                else {
                                  *(undefined8 *)(iVar61 + iVar26) = *(undefined8 *)(iVar40 + 8);
                                  iVar12 = iVar61;
                                }
                                iVar40 = *piVar18;
                                iVar26 = ((iVar12 + iVar26) - iVar40) + 8;
                                uVar56 = iVar26 >> 3;
                                param1[7] = uVar56;
                                dVar49 = *(double *)((int)uStack_b0._4_4_ + iVar57 + 0x10) +
                                         *(double *)(iVar42 + 0x10);
                                if (param1[8] == uVar56) {
                                  uVar43 = uVar56 + 1;
                                  if (0x1fffffff < uVar43) {
code_r0x810847e8:
                                    unnamed_function_201();
                                    do {
                                      halt_trap();
                                    } while( true );
                                  }
                                  uVar25 = iVar26 >> 2;
                                  if ((uint)(iVar26 >> 2) <= uVar43) {
                                    uVar25 = uVar43;
                                  }
                                  uVar58 = 0x1fffffff;
                                  if (uVar56 < 0xfffffff) {
                                    uVar58 = uVar25;
                                  }
                                  if (0x1fffffff < uVar58) goto code_r0x810847e3;
                                  iVar61 = export::_Znwm(uVar58 << 3);
                                  *(double *)(iVar61 + iVar26) = dVar49;
                                  if (iVar26 != 0) {
                                    memory_copy(0,0,iVar26,iVar40,iVar61);
                                  }
                                  param1[8] = uVar58;
                                  param1[7] = uVar43;
                                  *piVar18 = iVar61;
                                  if (iVar40 != 0) {
                                    unnamed_function_14769(iVar40);
                                  }
                                }
                                else {
                                  *(double *)(iVar40 + iVar26) = dVar49;
                                  iVar61 = iVar40;
                                }
                                iVar40 = *piVar18;
                                uVar56 = ((iVar61 + iVar26) - iVar40) + 8 >> 3;
                                param1[7] = uVar56;
                                iVar57 = iVar57 + 0x18;
                                puVar55 = (undefined8 *)((int)puVar55 + 3);
                              } while (puVar55 < puStack_a8);
                            }
                          }
                        }
                      }
                      piVar24 = piVar24 + 2;
                    } while (piVar24 != piVar27);
                  }
                }
                bVar16 = iVar39 < iVar38;
                iVar39 = iVar39 + 1;
              } while (bVar16);
            }
            bVar16 = iVar35 < iVar37;
            iVar35 = iVar35 + 1;
          } while (bVar16);
          if (uStack_b0._4_4_ != (int *)0x0) {
            puStack_a8 = (undefined8 *)0x0;
            unnamed_function_14769(uStack_b0._4_4_);
          }
          if (iVar44 != 0) {
            unnamed_function_14769(iVar44);
          }
        }
        uStack_b0 = (double)CONCAT44(uStack_b0._4_4_,(int *)uStack_b0);
      }
      else if (((*(double *)(iVar19 + 0x40) < 0.985) &&
               (uStack_b0 = (double)CONCAT44(uStack_b0._4_4_,(int *)uStack_b0),
               *(int *)(iVar19 + 0x2c) == 0)) &&
              (uStack_b0 = (double)CONCAT44(uStack_b0._4_4_,(int *)uStack_b0),
              *(char *)(iVar19 + 0x48) == '\0')) {
        dVar78 = *(double *)(iVar19 + 0x20) - (dVar67 + 0.3);
        auVar52._0_8_ = dVar67 + 0.3 + *(double *)(iVar19 + 0x20);
        iVar44 = *(int *)(*param1 + 0x114);
        uStack_b0 = (double)CONCAT44(uStack_b0._4_4_,(int *)uStack_b0);
        if ((*(char *)(iVar44 + 800) == '\x01') &&
           (uStack_b0 = (double)CONCAT44(uStack_b0._4_4_,(int *)uStack_b0),
           *(int *)(iVar44 + 0x84) != 0)) {
          piVar27 = *(int **)(iVar44 + 0x80);
          piVar24 = piVar27 + *(int *)(iVar44 + 0x84);
          dVar72 = param3[2] + dVar67;
          auVar53._0_8_ = -*param3 + dVar67;
          dVar47 = param3[2] - dVar67;
          dVar48 = -*param3 - dVar67;
          do {
            piVar59 = (int *)*piVar27;
            if (((*(double *)(piVar59 + 0xc) <= auVar53._0_8_) &&
                (dVar48 <= *(double *)(piVar59 + 0x10))) &&
               ((*(double *)(piVar59 + 0xe) <= dVar72 && (dVar47 <= *(double *)(piVar59 + 0x12)))))
            {
              iVar15 = *(int *)(iVar44 + 0x78) + 1;
              *(int *)(iVar44 + 0x78) = iVar15;
              iVar39 = *piVar59;
              iVar36 = unnamed_function_2692(dVar48,*(double *)(piVar59 + 2),iVar39);
              iVar37 = unnamed_function_2692(auVar53._0_8_,*(double *)(piVar59 + 2),iVar39);
              iVar35 = unnamed_function_2692(dVar47,*(double *)(piVar59 + 4),iVar39);
              iVar38 = unnamed_function_2692(dVar72,*(double *)(piVar59 + 4),iVar39);
              if (iVar35 <= iVar38) {
                do {
                  if (iVar36 <= iVar37) {
                    iVar42 = iVar36;
                    do {
                      piVar28 = (int *)(piVar59[6] + iVar35 * iVar39 * 0xc + iVar42 * 0xc);
                      uVar34 = piVar28[1];
                      if (uVar34 != 0) {
                        iVar40 = 0;
                        uVar21 = 0;
                        do {
                          pdVar23 = *(double **)(piVar59[9] + *(int *)(*piVar28 + iVar40) * 8);
                          if ((*(int *)(pdVar23 + 0x28) != iVar15) &&
                             (*(int *)(pdVar23 + 0x28) = iVar15,
                             *(char *)((int)pdVar23 + 0x144) == '\0')) {
                            uVar56 = 0;
                            iVar57 = 0;
                            iVar61 = 0;
                            uVar34 = 0;
                            iVar26 = 0;
                            iVar12 = 0;
                            iVar11 = 0;
                            if ((pdVar23[0x2b] <= auVar53._0_8_) &&
                               ((((dVar48 <= pdVar23[0x2e] && (pdVar23[0x2d] <= dVar72)) &&
                                 (dVar47 <= pdVar23[0x30])) &&
                                ((pdVar23[0x2c] <= auVar52._0_8_ && (dVar78 <= pdVar23[0x2f])))))) {
                              piVar13 = (int *)unnamed_function_2686(pdVar23);
                              if (*(int *)((int)pdVar23 + 0x11c) != 0) {
                                iVar29 = *(int *)(pdVar23 + 0x20);
                                iVar30 = *(int *)(iVar29 + 0x10);
                                iVar31 = 1;
                                if (piVar13 != (int *)0x0) {
                                  iVar31 = *piVar13;
                                  dVar49 = FLOOR((dVar48 - *(double *)(piVar13 + 2)) *
                                                 *(double *)(piVar13 + 6));
                                  if (0.0 <= dVar49) {
                                    iVar26 = iVar31 + -1;
                                    if (dVar49 <= (double)(iVar31 + -1)) {
                                      iVar26 = (int)dVar49;
                                    }
                                  }
                                  dVar49 = FLOOR((auVar53._0_8_ - *(double *)(piVar13 + 2)) *
                                                 *(double *)(piVar13 + 6));
                                  if (0.0 <= dVar49) {
                                    iVar12 = iVar31 + -1;
                                    if (dVar49 <= (double)(iVar31 + -1)) {
                                      iVar12 = (int)dVar49;
                                    }
                                  }
                                  dVar49 = FLOOR((dVar47 - *(double *)(piVar13 + 4)) *
                                                 *(double *)(piVar13 + 8));
                                  if (0.0 <= dVar49) {
                                    iVar61 = iVar31 + -1;
                                    if (dVar49 <= (double)(iVar31 + -1)) {
                                      iVar61 = (int)dVar49;
                                    }
                                  }
                                  dVar49 = FLOOR((dVar72 - *(double *)(piVar13 + 4)) *
                                                 *(double *)(piVar13 + 8));
                                  if (0.0 <= dVar49) {
                                    iVar11 = iVar31 + -1;
                                    if (dVar49 <= (double)(iVar31 + -1)) {
                                      iVar11 = (int)dVar49;
                                    }
                                  }
                                  if (iVar11 < iVar61) goto code_r0x81084ffd;
                                }
                                auVar52._8_8_ = dVar48;
                                auVar53._8_8_ = dVar72;
                                do {
                                  if (iVar26 <= iVar12) {
                                    iVar60 = iVar26;
                                    do {
                                      pdVar10 = pdVar23 + 0x23;
                                      if (piVar13 != (int *)0x0) {
                                        pdVar10 = (double *)
                                                  (piVar13[10] + iVar61 * iVar31 * 0xc +
                                                  iVar60 * 0xc);
                                      }
                                      if (*(int *)((int)pdVar10 + 4) != 0) {
                                        iVar33 = 0;
                                        uVar43 = 0;
                                        do {
                                          param2_01 = *(int *)(*(int *)pdVar10 + iVar33);
                                          piVar14 = (int *)unnamed_function_14748
                                                                     (iVar57,param2_01,uVar56);
                                          iVar91 = uVar56 * 4;
                                          if (piVar14 == (int *)(iVar57 + iVar91)) {
                                            piVar14 = (int *)0x0;
                                          }
                                          if (piVar14 == (int *)0x0) {
                                            if (uVar56 == uVar34) {
                                              uVar34 = uVar56 + 1;
                                              if (0x3fffffff < uVar34) {
                                                unnamed_function_201();
                                                do {
                                                  halt_trap();
                                                } while( true );
                                              }
                                              uVar25 = uVar56 << 1;
                                              if (uVar56 << 1 <= uVar34) {
                                                uVar25 = uVar34;
                                              }
                                              uVar34 = 0x3fffffff;
                                              if (uVar56 < 0x1fffffff) {
                                                uVar34 = uVar25;
                                              }
                                              if (uVar34 == 0) {
                                                iVar32 = 0;
                                              }
                                              else {
                                                if (0x3fffffff < uVar34) {
                                                  unnamed_function_197();
                                                  do {
                                                    halt_trap();
                                                  } while( true );
                                                }
                                                iVar32 = export::_Znwm(uVar34 << 2);
                                              }
                                              *(int *)(iVar32 + iVar91) = param2_01;
                                              if (iVar91 != 0) {
                                                memory_copy(0,0,iVar91,iVar57,iVar32);
                                              }
                                              if (iVar57 != 0) {
                                                unnamed_function_14769(iVar57);
                                              }
                                            }
                                            else {
                                              *(int *)(iVar57 + iVar91) = param2_01;
                                              iVar32 = iVar57;
                                            }
                                            piVar14 = (int *)(*(int *)(iVar29 + 0x4c) +
                                                             param2_01 * 4);
                                            pfVar45 = (float *)(iVar30 + piVar14[2] * 0xc);
                                            pfVar41 = (float *)(iVar30 + piVar14[1] * 0xc);
                                            uStack_b0 = pdVar23[0xe];
                                            dVar49 = pdVar23[10];
                                            dVar50 = pdVar23[6];
                                            dVar51 = pdVar23[2];
                                            dVar70 = pdVar23[9];
                                            dVar71 = pdVar23[5];
                                            dVar46 = pdVar23[1];
                                            dVar77 = pdVar23[0xc];
                                            dVar82 = pdVar23[8];
                                            pfVar84 = (float *)(iVar30 + *piVar14 * 0xc);
                                            dVar85 = (double)pfVar84[2];
                                            dVar86 = *pdVar23;
                                            dVar92 = (double)*pfVar84;
                                            dVar93 = pdVar23[4];
                                            dVar100 = (double)pfVar84[1];
                                            dStack_f0 = dVar77 + dVar82 * dVar85 +
                                                                 dVar86 * dVar92 + dVar93 * dVar100;
                                            dVar69 = pdVar23[0xd];
                                            dStack_e8 = dVar69 + dVar70 * dVar85 +
                                                                 dVar46 * dVar92 + dVar71 * dVar100;
                                            dVar87 = (double)pfVar41[2];
                                            dVar94 = (double)*pfVar41;
                                            dVar101 = (double)pfVar41[1];
                                            auVar74._0_8_ =
                                                 dVar77 + dVar82 * dVar87 +
                                                          dVar86 * dVar94 + dVar93 * dVar101;
                                            uStack_d0 = dVar69 + dVar70 * dVar87 +
                                                                 dVar46 * dVar94 + dVar71 * dVar101;
                                            dVar88 = (double)pfVar45[2];
                                            dVar95 = (double)*pfVar45;
                                            dVar102 = (double)pfVar45[1];
                                            auVar75._0_8_ =
                                                 dVar77 + dVar82 * dVar88 +
                                                          dVar86 * dVar95 + dVar93 * dVar102;
                                            auVar76._0_8_ =
                                                 dVar69 + dVar70 * dVar88 +
                                                          dVar46 * dVar95 + dVar71 * dVar102;
                                            dStack_e0 = uStack_b0 +
                                                        dVar49 * dVar85 +
                                                        dVar51 * dVar92 + dVar50 * dVar100;
                                            dStack_c8 = uStack_b0 +
                                                        dVar49 * dVar87 +
                                                        dVar51 * dVar94 + dVar50 * dVar101;
                                            uStack_b0 = uStack_b0 +
                                                        dVar49 * dVar88 +
                                                        dVar51 * dVar95 + dVar50 * dVar102;
                                            auVar54._8_8_ = dStack_e0;
                                            auVar54._0_8_ = dStack_f0;
                                            auVar73._8_8_ = 0x7ff0000000000000;
                                            auVar73._0_8_ = 0x7ff0000000000000;
                                            bVar16 = dStack_f0 < INFINITY;
                                            auVar79._1_3_ = 0;
                                            auVar79[0] = bVar16;
                                            auVar79[4] = bVar16;
                                            auVar79._5_3_ = 0;
                                            auVar79[8] = dStack_e0 < INFINITY;
                                            auVar79._9_3_ = 0;
                                            auVar79[0xc] = bVar16;
                                            auVar79._13_3_ = 0;
                                            auVar80 = i64x2_shl(0x3f,auVar79);
                                            auVar80 = i64x2_shr_s(0x3f,auVar80);
                                            auVar80 = v128_bitselect(auVar80,auVar73,auVar54);
                                            auVar74._8_8_ = dStack_c8;
                                            auVar80 = f64x2_pmin(auVar74,auVar80);
                                            auVar75._8_8_ = uStack_b0;
                                            auVar80 = f64x2_pmin(auVar75,auVar80);
                                            auVar80 = f64x2_gt(auVar53,auVar80);
                                            auVar76._8_8_ = auVar75._0_8_;
                                            auVar81._8_8_ = auVar74._0_8_;
                                            auVar81._0_8_ = uStack_d0;
                                            auVar89._8_8_ = dStack_f0;
                                            auVar89._0_8_ = dStack_e8;
                                            auVar96._8_8_ = 0xfff0000000000000;
                                            auVar96._0_8_ = 0x7ff0000000000000;
                                            bVar16 = dStack_e8 < INFINITY;
                                            auVar103._1_3_ = 0;
                                            auVar103[0] = bVar16;
                                            auVar103[4] = bVar16;
                                            auVar103._5_3_ = 0;
                                            auVar103[8] = -INFINITY < dStack_f0;
                                            auVar103._9_3_ = 0;
                                            auVar103[0xc] = bVar16;
                                            auVar103._13_3_ = 0;
                                            auVar104 = i64x2_shl(0x3f,auVar103);
                                            auVar104 = i64x2_shr_s(0x3f,auVar104);
                                            auVar104 = v128_bitselect(auVar104,auVar96,auVar89);
                                            auVar97._8_8_ = auVar104._8_8_;
                                            auVar97._0_8_ = uStack_d0;
                                            auVar105._0_8_ = auVar104._0_8_;
                                            auVar105._8_8_ = auVar74._0_8_;
                                            auVar98 = f64x2_lt(auVar105,auVar97);
                                            auVar104 = v128_bitselect(auVar98,auVar104,auVar81);
                                            auVar90._8_8_ = auVar104._8_8_;
                                            auVar90._0_8_ = auVar76._0_8_;
                                            auVar99._0_8_ = auVar104._0_8_;
                                            auVar99._8_8_ = auVar75._0_8_;
                                            auVar98 = f64x2_lt(auVar99,auVar90);
                                            auVar104 = v128_bitselect(auVar98,auVar104,auVar76);
                                            auVar98 = f64x2_gt(auVar52,auVar104);
                                            auVar104 = f64x2_lt(auVar52,auVar104);
                                            auVar1[4] = auVar80[8];
                                            auVar1._0_4_ = auVar80._0_4_;
                                            auVar1[5] = auVar80[9];
                                            auVar1[6] = auVar80[10];
                                            auVar1[7] = auVar80[0xb];
                                            auVar1[8] = auVar98[0];
                                            auVar1[9] = auVar98[1];
                                            auVar1[10] = auVar98[2];
                                            auVar1[0xb] = auVar98[3];
                                            auVar1[0xc] = auVar104[8];
                                            auVar1[0xd] = auVar104[9];
                                            auVar1[0xe] = auVar104[10];
                                            auVar1[0xf] = auVar104[0xb];
                                            dStack_d8 = auVar74._0_8_;
                                            uStack_c0 = auVar75._0_8_;
                                            uStack_b8 = auVar76._0_8_;
                                            if (auVar1 == (undefined1  [16])0x0) {
                                              dVar49 = dStack_e0;
                                              if (dStack_e0 <= -INFINITY) {
                                                dVar49 = -INFINITY;
                                              }
                                              dVar50 = dStack_c8;
                                              if (dStack_c8 <= dVar49) {
                                                dVar50 = dVar49;
                                              }
                                              dVar49 = uStack_b0;
                                              if (uStack_b0 <= dVar50) {
                                                dVar49 = dVar50;
                                              }
                                              if (dVar47 <= dVar49) {
                                                dVar49 = dStack_e8;
                                                if (dStack_e8 <= -INFINITY) {
                                                  dVar49 = -INFINITY;
                                                }
                                                dVar50 = uStack_d0;
                                                if (uStack_d0 <= dVar49) {
                                                  dVar50 = dVar49;
                                                }
                                                dVar49 = auVar76._0_8_;
                                                if (auVar76._0_8_ <= dVar50) {
                                                  dVar49 = dVar50;
                                                }
                                                if (dVar78 <= dVar49) {
                                                  unnamed_function_611
                                                            (piVar18,*piVar18 + param1[7] * 8,
                                                             &dStack_f0,&puStack_a8,9);
                                                }
                                              }
                                            }
                                            uVar56 = uVar56 + 1;
                                            iVar57 = iVar32;
                                          }
                                          iVar33 = iVar33 + 4;
                                          uVar43 = uVar43 + 1;
                                        } while (uVar43 < *(uint *)((int)pdVar10 + 4));
                                      }
                                      bVar16 = iVar60 != iVar12;
                                      iVar60 = iVar60 + 1;
                                    } while (bVar16);
                                  }
                                  bVar16 = iVar61 != iVar11;
                                  iVar61 = iVar61 + 1;
                                } while (bVar16);
                                if (iVar57 != 0) {
                                  unnamed_function_14769(iVar57);
                                }
                              }
                            }
code_r0x81084ffd:
                            uVar34 = piVar28[1];
                          }
                          iVar40 = iVar40 + 4;
                          uVar21 = uVar21 + 1;
                        } while (uVar21 < uVar34);
                      }
                      bVar16 = iVar42 != iVar37;
                      iVar42 = iVar42 + 1;
                    } while (bVar16);
                  }
                  bVar16 = iVar35 != iVar38;
                  iVar35 = iVar35 + 1;
                } while (bVar16);
              }
            }
            piVar27 = piVar27 + 1;
          } while (piVar27 != piVar24);
        }
      }
      uVar34 = param1[7];
      if (uVar34 != 0) {
        dVar78 = *param3;
        dVar72 = param3[2];
        iVar44 = 0;
        if (8 < uVar34) {
          dVar47 = dVar72 - dVar67;
          dVar48 = dVar67 - dVar78;
          dVar49 = 1.0 / (dVar67 + dVar67);
          iVar35 = param1[5];
          iVar36 = param1[0x18];
          iVar37 = param1[0x16];
          iVar38 = param1[6];
          uVar21 = 0;
          uVar56 = 9;
          do {
            pdVar23 = (double *)(iVar38 + uVar21 * 8);
            dVar50 = pdVar23[3] - *pdVar23;
            dVar46 = SUB168(*(undefined1 (*) [16])(pdVar23 + 7),8);
            dVar71 = SUB168(*(undefined1 (*) [16])(pdVar23 + 1),0);
            dVar70 = SUB168(*(undefined1 (*) [16])(pdVar23 + 7),0) - dVar71;
            dVar69 = SUB168(*(undefined1 (*) [16])(pdVar23 + 1),8);
            dVar71 = SUB168(*(undefined1 (*) [16])(pdVar23 + 4),0) - dVar71;
            dVar77 = SUB168(*(undefined1 (*) [16])(pdVar23 + 4),8) - dVar69;
            dVar82 = pdVar23[6] - *pdVar23;
            dVar51 = dVar50 * dVar70 - dVar71 * dVar82;
            dVar70 = dVar71 * (dVar46 - dVar69) - dVar77 * dVar70;
            dVar71 = dVar77 * dVar82 - dVar50 * (dVar46 - dVar69);
            dVar50 = SQRT(dVar51 * dVar51 + dVar70 * dVar70 + dVar71 * dVar71);
            if ((1e-12 < dVar50) && (0.2 <= ABS(dVar71) / dVar50)) {
              memory_copy(0,0,0x48,iVar38 + iVar44 * 0x48,&dStack_160);
              iVar15 = unnamed_function_14245(&dStack_160,3,auStack_220,0,-dVar78 - dVar67,1);
              if (2 < iVar15) {
                iVar15 = unnamed_function_14245(auStack_220,iVar15,&dStack_160,0,dVar48,0);
                if (2 < iVar15) {
                  iVar15 = unnamed_function_14245(&dStack_160,iVar15,auStack_220,2,dVar47,1);
                  if (2 < iVar15) {
                    iVar15 = unnamed_function_14245
                                       (auStack_220,iVar15,&dStack_160,2,dVar72 + dVar67,0);
                    if (2 < iVar15) {
                      iVar39 = iVar15 * 3 + iVar35 + -6;
                      if (0x4000 < iVar39) break;
                      iVar15 = iVar15 + -2;
                      pfVar45 = (float *)(*(int *)(iVar37 + 4) + iVar35 * 0xc);
                      iVar40 = *(int *)(iVar36 + 4);
                      iVar42 = 0;
                      do {
                        *pfVar45 = -(float)dStack_160;
                        pfVar45[2] = (float)dStack_150;
                        pfVar45[1] = (float)(dStack_158 + 0.03);
                        pfVar41 = (float *)(iVar42 + iVar40 + iVar35 * 8);
                        pfVar41[1] = (float)(dVar49 * (dStack_150 - dVar47));
                        *pfVar41 = (float)(dVar49 * (dVar48 - dStack_160));
                        dVar50 = *(double *)((int)adStack_148 + iVar42 + 0x10U);
                        pfVar45[5] = (float)dVar50;
                        dVar51 = *(double *)((int)adStack_148 + iVar42);
                        pfVar45[3] = -(float)dVar51;
                        pfVar45[4] = (float)(*(double *)((int)adStack_148 + iVar42 + 8U) + 0.03);
                        pfVar41[3] = (float)(dVar49 * (dVar50 - dVar47));
                        pfVar41[2] = (float)(dVar49 * (dVar48 - dVar51));
                        dVar50 = *(double *)((int)adStack_148 + iVar42 + 0x28U);
                        pfVar45[8] = (float)dVar50;
                        pfVar45[7] = (float)(*(double *)((int)adStack_148 + iVar42 + 0x20U) + 0.03);
                        dVar51 = *(double *)((int)adStack_148 + iVar42 + 0x18U);
                        pfVar45[6] = -(float)dVar51;
                        pfVar41[4] = (float)(dVar49 * (dVar48 - dVar51));
                        pfVar41[5] = (float)(dVar49 * (dVar50 - dVar47));
                        pfVar45 = pfVar45 + 9;
                        iVar42 = iVar42 + 0x18;
                        iVar15 = iVar15 + -1;
                      } while (iVar15 != 0);
                      param1[5] = iVar39;
                      iVar35 = iVar39;
                    }
                  }
                }
              }
            }
            iVar44 = iVar44 + 1;
            uVar43 = uVar56 + 9;
            uVar21 = uVar56;
            uVar56 = uVar43;
          } while (uVar43 <= uVar34);
        }
      }
      iVar44 = param1[5];
      if ((iVar44 == iVar22) && (iVar44 < 0x3ffb)) {
        pfVar45 = (float *)(*(int *)(param1[0x16] + 4) + iVar22 * 0xc);
        dVar78 = param3[2];
        fVar62 = (float)(dVar78 - dVar67);
        pfVar45[2] = fVar62;
        fVar63 = (float)(*(double *)(iVar19 + 0x20) + 0.03);
        pfVar45[1] = fVar63;
        dVar72 = *param3;
        fVar64 = (float)(dVar72 - dVar67);
        *pfVar45 = fVar64;
        puVar55 = (undefined8 *)(*(int *)(param1[0x18] + 4) + iVar22 * 8);
        *puVar55 = 0;
        fVar65 = (float)(dVar67 + dVar78);
        pfVar45[5] = fVar65;
        pfVar45[4] = fVar63;
        pfVar45[3] = fVar64;
        puVar55[1] = 0x3f80000000000000;
        pfVar45[8] = fVar62;
        pfVar45[7] = fVar63;
        fVar66 = (float)(dVar67 + dVar72);
        pfVar45[6] = fVar66;
        puVar55[2] = 0x3f800000;
        pfVar45[0xb] = fVar62;
        pfVar45[10] = fVar63;
        pfVar45[9] = fVar66;
        puVar55[3] = 0x3f800000;
        pfVar45[0xe] = fVar65;
        pfVar45[0xd] = fVar63;
        pfVar45[0xc] = fVar64;
        puVar55[4] = 0x3f80000000000000;
        pfVar45[0x11] = fVar65;
        pfVar45[0x10] = fVar63;
        pfVar45[0xf] = fVar66;
        puVar55[5] = 0x3f8000003f800000;
        param1[5] = iVar22 + 6;
      }
      else if (iVar44 <= iVar22) {
        return;
      }
      param1[4] = param1[4] + 1;
    }
  }
  return;
}



/* F14243   WASM index 14243  Address 0x81085554 */

void unnamed_function_14243(int *param1,int *param2,undefined8 *param3)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  undefined4 *param1_00;
  int *piVar10;
  undefined8 uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  int *piStack_10;
  int aiStack_c [2];
  int *piStack_4;
  
  uVar6 = param1[4];
  if ((uVar6 != 0) && (param1[6] != 0)) {
    iVar7 = *param2;
    aiStack_c[0] = iVar7;
    uVar4 = export::_ZNSt3__213__hash_memoryEPKvm(aiStack_c,4);
    uVar13 = uVar4 & uVar6 - 1;
    uVar12 = popcnt(uVar6);
    if ((1 < uVar12) && (uVar13 = uVar4, uVar6 <= uVar4)) {
      uVar13 = uVar4 % uVar6;
    }
    piVar8 = *(int **)(param1[3] + uVar13 * 4);
    if ((piVar8 != (int *)0x0) && (piVar8 = (int *)*piVar8, piVar8 != (int *)0x0)) {
      do {
        uVar9 = piVar8[1];
        if (uVar4 == uVar9) {
          if (piVar8[2] == iVar7) {
            iVar7 = *param1 + piVar8[3] * 0x18;
            *(undefined4 *)(iVar7 + 8) = *(undefined4 *)param3;
            piVar8 = *(int **)(iVar7 + 0xc);
            *(undefined4 *)(iVar7 + 0xc) = *(undefined4 *)((int)param3 + 4);
            if ((piVar8 != (int *)0x0) &&
               ((iVar14 = piVar8[2], iVar14 == 0 || (piVar8[2] = iVar14 + -1, iVar14 == 0)))) {
              (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
            }
            *(undefined8 *)(iVar7 + 0x10) = param3[1];
            return;
          }
        }
        else {
          if (uVar12 < 2) {
            uVar9 = uVar6 - 1 & uVar9;
          }
          else if (uVar6 <= uVar9) {
            uVar9 = uVar9 % uVar6;
          }
          if (uVar9 != uVar13) break;
        }
        piVar8 = (int *)*piVar8;
      } while (piVar8 != (int *)0x0);
    }
  }
  iVar7 = param1[1];
  piStack_10 = param2;
  piStack_4 = param1 + 3;
  unnamed_function_629(aiStack_c,&piStack_4,param2,&piStack_10);
  *(int *)(aiStack_c[0] + 0xc) = iVar7;
  if (param1[1] == param1[2]) {
    iVar7 = param1[1];
    uVar6 = iVar7 + 1;
    if (0xaaaaaaa < uVar6) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    uVar13 = param1[2] << 1;
    if (uVar13 <= uVar6) {
      uVar13 = uVar6;
    }
    uVar4 = 0xaaaaaaa;
    if ((uint)param1[2] < 0x5555555) {
      uVar4 = uVar13;
    }
    if (0xaaaaaaa < uVar4) {
      unnamed_function_197();
      do {
        halt_trap();
      } while( true );
    }
    puVar5 = (undefined4 *)export::_Znwm(uVar4 * 0x18);
    iVar14 = iVar7 * 0x18;
    piVar8 = puVar5 + iVar7 * 6;
    *piVar8 = *param2;
    uVar11 = *param3;
    *param3 = 0;
    *(undefined8 *)(piVar8 + 2) = uVar11;
    *(undefined8 *)(piVar8 + 4) = param3[1];
    param1_00 = (undefined4 *)*param1;
    if (iVar7 != 0) {
      puVar1 = param1_00;
      puVar3 = puVar5;
      if (((iVar14 - 0x18U) / 0x18 & 1) == 0) {
        *(undefined8 *)(puVar5 + 2) = *(undefined8 *)(param1_00 + 2);
        *puVar5 = *param1_00;
        *(undefined8 *)(puVar5 + 4) = *(undefined8 *)(param1_00 + 4);
        *(undefined8 *)(param1_00 + 2) = 0;
        puVar1 = param1_00 + 6;
        puVar3 = puVar5 + 6;
      }
      if (0x17 < iVar14 - 0x18U) {
        do {
          *puVar3 = *puVar1;
          *(undefined8 *)(puVar3 + 2) = *(undefined8 *)(puVar1 + 2);
          *(undefined8 *)(puVar1 + 2) = 0;
          *(undefined8 *)(puVar3 + 4) = *(undefined8 *)(puVar1 + 4);
          puVar3[9] = puVar1[9];
          puVar3[8] = puVar1[8];
          puVar3[6] = puVar1[6];
          *(undefined8 *)(puVar3 + 10) = *(undefined8 *)(puVar1 + 10);
          puVar1[9] = 0;
          puVar1[8] = 0;
          puVar3 = puVar3 + 0xc;
          puVar1 = puVar1 + 0xc;
        } while (puVar1 != param1_00 + iVar7 * 6);
      }
      piVar2 = param1_00 + 3;
      do {
        piVar10 = (int *)*piVar2;
        if ((piVar10 != (int *)0x0) &&
           ((iVar7 = piVar10[2], iVar7 == 0 || (piVar10[2] = iVar7 + -1, iVar7 == 0)))) {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
        }
        piVar2 = piVar2 + 6;
        iVar14 = iVar14 + -0x18;
      } while (iVar14 != 0);
      param1_00 = (undefined4 *)*param1;
    }
    param1[1] = uVar6;
    *param1 = (int)puVar5;
    param1[2] = uVar4;
    if (param1_00 != (undefined4 *)0x0) {
      unnamed_function_14769(param1_00);
    }
  }
  else {
    piVar8 = (int *)(*param1 + param1[1] * 0x18);
    *(undefined8 *)(piVar8 + 2) = *param3;
    *piVar8 = *param2;
    *(undefined8 *)(piVar8 + 4) = param3[1];
    *param3 = 0;
  }
  param1[1] = ((int)piVar8 + (0x18 - *param1)) / 0x18;
  piVar8 = *(int **)((int)param3 + 4);
  if ((piVar8 != (int *)0x0) &&
     ((iVar7 = piVar8[2], iVar7 == 0 || (piVar8[2] = iVar7 + -1, iVar7 == 0)))) {
    (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
  }
  return;
}



/* F14244   WASM index 14244  Address 0x81085985 */

void unnamed_function_14244(int *param1,int param2)

{
  bool bVar1;
  undefined8 uVar2;
  double **ppdVar3;
  double dVar4;
  double dVar5;
  int iVar6;
  undefined4 *puVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  double *pdVar11;
  uint uVar12;
  double dStack_40;
  double dStack_38;
  undefined8 uStack_30;
  double dStack_28;
  int iStack_1c;
  int *piStack_18;
  double *pdStack_14;
  double **ppdStack_10;
  double *pdStack_c;
  int *piStack_8;
  
  uVar2 = uStack_30;
  if (((byte)(*(char *)(param2 + 0x10) - 3U) < 3) && (iVar6 = *(int *)(param2 + 0x380), iVar6 != 0))
  {
    puVar7 = (undefined4 *)*param1;
    uStack_30._0_3_ = SUB83(uStack_30,0) & 0xffff00;
    dStack_38 = 9.083672166914754e+223;
    uStack_30._4_4_ = SUB84(uVar2,4);
    uStack_30._0_4_ = CONCAT13(8,(uint3)uStack_30);
    unnamed_function_6757(&iStack_1c,iVar6,&dStack_38);
    if (uStack_30._3_1_ < '\0') {
      unnamed_function_14769(dStack_38._0_4_);
    }
    if (iStack_1c != 0) {
      uVar9 = *(uint *)(iStack_1c + 8);
      uVar10 = (uint)*(byte *)(iStack_1c + 0x10);
      uVar12 = uVar10 - 1 & 0xff;
      if (uVar12 < 4) {
        uVar12 = (uint)*(byte *)(uVar12 + 0x1d75cc);
      }
      else {
        uVar12 = 2;
      }
      if (*(uint *)(iStack_1c + 0x14) <= uVar9 >> (uVar12 & 0x1f)) {
        bVar1 = false;
        if ((*(char *)(param2 + 0x10) == '\x04') && (bVar1 = false, *(int *)(param2 + 0x3a4) != 0))
        {
          uStack_30._0_4_ = CONCAT13(9,(uint3)uStack_30);
          dStack_38 = dRam0012f547;
          uStack_30 = (double)(CONCAT71((int7)((ulonglong)uStack_30 >> 8),uRam0012f54f) &
                              0xffffffffffff00ff);
          unnamed_function_6757(&ppdStack_10,iVar6,&dStack_38);
          pdVar11 = pdStack_c;
          ppdVar3 = ppdStack_10;
          if ((pdStack_c != (double *)0x0) &&
             (iVar6 = *(int *)((int)pdStack_c + 4), *(int *)((int)pdStack_c + 4) = iVar6 + -1,
             iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)pdStack_c + 8) * 4))(pdStack_c);
            iVar6 = *(int *)(pdVar11 + 1);
            if ((iVar6 == 0) || (*(int *)(pdVar11 + 1) = iVar6 + -1, iVar6 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*(int *)pdVar11 + 0x10) * 4))(pdVar11);
            }
          }
          if (uStack_30._3_1_ < '\0') {
            unnamed_function_14769(dStack_38._0_4_);
          }
          uVar10 = (uint)*(byte *)(iStack_1c + 0x10);
          uVar9 = *(uint *)(iStack_1c + 8);
          bVar1 = ppdVar3 != (double **)0x0;
        }
        uVar10 = uVar10 - 1 & 0xff;
        if (uVar10 < 4) {
          uVar10 = (uint)*(byte *)(uVar10 + 0x1d75cc);
        }
        else {
          uVar10 = 2;
        }
        uVar9 = uVar9 >> (uVar10 & 0x1f);
        uVar10 = uVar9 / *(uint *)(iStack_1c + 0x14);
        uVar12 = uVar10 / 3000;
        if (*(uint *)(iStack_1c + 0x14) <= uVar9) {
          uVar9 = 1;
          if (1 < uVar12) {
            uVar9 = uVar12;
          }
          uVar12 = 0;
          do {
            if (bVar1) {
              unnamed_function_6825(&dStack_38,param2,uVar12);
            }
            else {
              dVar4 = unnamed_function_6749(iStack_1c,uVar12,0);
              dVar5 = unnamed_function_6749(iStack_1c,uVar12,1);
              dStack_28 = unnamed_function_6749(iStack_1c,uVar12,2);
              dStack_38 = dVar4;
              uStack_30 = dVar5;
            }
            unnamed_function_644(&dStack_38,param2 + 0x118);
            piVar8 = (int *)puVar7[2];
            dStack_40 = SQRT((dStack_38 - *(double *)*puVar7) * (dStack_38 - *(double *)*puVar7) +
                             (dStack_28 - *(double *)puVar7[1]) * (dStack_28 - *(double *)puVar7[1])
                            );
            pdStack_14 = (double *)(*piVar8 + piVar8[1] * 8);
            ppdStack_10 = &pdStack_14;
            pdStack_c = &dStack_40;
            piStack_8 = piVar8;
            if (piVar8[1] == piVar8[2]) {
              unnamed_function_566(&ppdStack_10);
              pdVar11 = pdStack_14;
            }
            else {
              *pdStack_14 = dStack_40;
              pdVar11 = pdStack_14 + 1;
            }
            piVar8[1] = (int)pdVar11 - *piVar8 >> 3;
            uVar12 = uVar12 + uVar9;
          } while (uVar12 < uVar10);
        }
      }
    }
    if ((piStack_18 != (int *)0x0) &&
       (iVar6 = piStack_18[1], piStack_18[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_18 + 8) * 4))(piStack_18);
      iVar6 = piStack_18[2];
      if ((iVar6 == 0) || (piStack_18[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_18 + 0x10) * 4))(piStack_18);
      }
    }
  }
  return;
}



/* F14245   WASM index 14245  Address 0x81085cce */

int unnamed_function_14245(double *param1,int param2,int param3,int param4,double param5,int param6)

{
  double *pdVar1;
  int iVar2;
  double *pdVar3;
  int iVar4;
  double *pdVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  
  iVar4 = 0;
  iVar2 = param2 + -1;
  pdVar3 = param1;
  do {
    pdVar1 = pdVar3;
    dVar6 = (pdVar1 + param4)[3];
    dVar8 = dVar6 - param5;
    if (param6 == 0) {
      dVar8 = param5 - dVar6;
    }
    dVar7 = pdVar1[param4];
    dVar6 = dVar7 - param5;
    if (param6 == 0) {
      dVar6 = param5 - dVar7;
    }
    if (dVar6 < 0.0) {
      if (0.0 <= dVar8) goto code_r0x81085d85;
    }
    else {
      pdVar3 = (double *)(param3 + iVar4 * 0x18);
      *pdVar3 = *pdVar1;
      pdVar3[1] = pdVar1[1];
      pdVar3[2] = pdVar1[2];
      iVar4 = iVar4 + 1;
      if (dVar8 < 0.0) {
code_r0x81085d85:
        pdVar3 = (double *)(param3 + iVar4 * 0x18);
        dVar6 = dVar6 / (dVar6 - dVar8);
        *pdVar3 = (pdVar1[3] - *pdVar1) * dVar6 + *pdVar1;
        pdVar3[1] = (pdVar1[4] - pdVar1[1]) * dVar6 + pdVar1[1];
        pdVar3[2] = (pdVar1[5] - pdVar1[2]) * dVar6 + pdVar1[2];
        iVar4 = iVar4 + 1;
      }
    }
    pdVar3 = pdVar1 + 3;
    iVar2 = iVar2 + -1;
    if (iVar2 == 0) {
      dVar8 = param1[param4] - param5;
      if (param6 == 0) {
        dVar8 = param5 - param1[param4];
      }
      dVar6 = pdVar3[param4] - param5;
      if (param6 == 0) {
        dVar6 = param5 - pdVar3[param4];
      }
      if (0.0 <= dVar6) {
        pdVar5 = (double *)(param3 + iVar4 * 0x18);
        *pdVar5 = *pdVar3;
        pdVar5[1] = pdVar1[4];
        pdVar5[2] = pdVar1[5];
        iVar4 = iVar4 + 1;
        if (0.0 <= dVar8) {
          return iVar4;
        }
      }
      else if (dVar8 < 0.0) {
        return iVar4;
      }
      pdVar5 = (double *)(param3 + iVar4 * 0x18);
      dVar6 = dVar6 / (dVar6 - dVar8);
      *pdVar5 = (*param1 - *pdVar3) * dVar6 + *pdVar3;
      pdVar5[1] = (param1[1] - pdVar1[4]) * dVar6 + pdVar1[4];
      pdVar5[2] = (param1[2] - pdVar1[5]) * dVar6 + pdVar1[5];
      return iVar4 + 1;
    }
  } while( true );
}



/* F14246   WASM index 14246  Address 0x81085f2e */

void unnamed_function_14246(int param1)

{
  int *param1_00;
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined8 uStack_20;
  uint uStack_18;
  undefined4 *puStack_14;
  undefined4 **ppuStack_10;
  undefined4 *puStack_c;
  undefined8 *puStack_8;
  
  uVar6 = 0;
  uStack_18 = 0;
  uStack_20 = 0;
  uVar2 = *(uint *)(param1 + 8);
  if (uVar2 != 0) {
    if (0x3fffffff < uVar2) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    puVar1 = (undefined4 *)export::_Znwm(uVar2 << 2);
    uStack_20 = CONCAT44(uStack_20._4_4_,puVar1);
    iVar4 = uVar2 << 3;
    puVar3 = *(undefined4 **)(param1 + 4);
    uStack_18 = uVar2;
    do {
      puStack_14 = puVar1 + uVar6;
      ppuStack_10 = &puStack_14;
      puStack_c = puVar3;
      puStack_8 = &uStack_20;
      if (uStack_18 == uVar6) {
        unnamed_function_350(&ppuStack_10);
        puVar5 = puStack_14;
      }
      else {
        *puStack_14 = *puVar3;
        puVar5 = puStack_14 + 1;
      }
      uVar6 = (int)puVar5 - (int)(undefined4 *)uStack_20 >> 2;
      uStack_20 = CONCAT44(uVar6,(undefined4 *)uStack_20);
      puVar3 = puVar3 + 2;
      iVar4 = iVar4 + -8;
      puVar1 = (undefined4 *)uStack_20;
    } while (iVar4 != 0);
    for (; puVar1 != puVar5; puVar1 = puVar1 + 1) {
      unnamed_function_14248(param1,*puVar1);
    }
  }
  unnamed_function_5087(param1 + 0x24,*(undefined4 *)(param1 + 0x24));
  if (*(int *)(param1 + 0x3c) != 0) {
    param1_00 = (int *)*(int *)(param1 + 0x38);
    while (param1_00 != (int *)0x0) {
      iVar4 = *param1_00;
      unnamed_function_14769(param1_00);
      param1_00 = (int *)iVar4;
    }
    *(undefined4 *)(param1 + 0x38) = 0;
    if ((*(int *)(param1 + 0x34) != 0) && (iVar4 = *(int *)(param1 + 0x34) << 2, iVar4 != 0)) {
      memory_fill(0,iVar4,0,*(undefined4 *)(param1 + 0x30));
    }
    *(undefined4 *)(param1 + 0x3c) = 0;
  }
  iVar4 = (int)(undefined4 *)uStack_20;
  if ((undefined4 *)uStack_20 != (undefined4 *)0x0) {
    uStack_20 = uStack_20 & 0xffffffff;
    unnamed_function_14769(iVar4);
  }
  return;
}



/* F14247   WASM index 14247  Address 0x810860b3 */

void unnamed_function_14247(int *param1,int param2)

{
  int param1_00;
  int *piVar1;
  int iVar2;
  
  param1_00 = *param1;
  *param1 = param2;
  if (param1_00 != 0) {
    piVar1 = *(int **)(param1_00 + 0x38);
    if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = *(int **)(param1_00 + 0x28);
    *(undefined4 *)(param1_00 + 0x28) = 0;
    if (piVar1 != (int *)0x0) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 4) * 4))(piVar1);
    }
    piVar1 = *(int **)(param1_00 + 0x24);
    if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    unnamed_function_14769(param1_00);
  }
  return;
}



/* F14248   WASM index 14248  Address 0x8108619b */

void unnamed_function_14248(int *param1,uint param2)

{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int param1_00;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 param2_00;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int aiStack_28 [4];
  int iStack_18;
  int *apiStack_14 [2];
  int iStack_c;
  int *piStack_8;
  uint uStack_4;
  
  uStack_4 = param2;
  unnamed_function_14255(param1 + 9,&uStack_4);
  uVar1 = param1[5];
  if ((uVar1 != 0) && (param1[7] != 0)) {
    uVar10 = uStack_4 & uVar1 - 1;
    uVar12 = popcnt(uVar1);
    if ((1 < uVar12) && (uVar10 = uStack_4, uVar1 <= uStack_4)) {
      uVar10 = uStack_4 % uVar1;
    }
    piVar2 = *(int **)(param1[4] + uVar10 * 4);
    if ((piVar2 != (int *)0x0) && (piVar2 = (int *)*piVar2, piVar2 != (int *)0x0)) {
      piVar3 = param1 + 1;
      do {
        uVar11 = piVar2[1];
        if (uStack_4 == uVar11) {
          if (piVar2[2] == uStack_4) {
            iVar4 = *piVar3 + piVar2[3] * 8;
            param1_00 = *(int *)(iVar4 + 4);
            *(undefined4 *)(iVar4 + 4) = 0;
            uVar1 = param1[5];
            if ((uVar1 == 0) || (param1[7] == 0)) goto code_r0x810864ca;
            piVar2 = param1 + 4;
            uVar10 = uStack_4 & uVar1 - 1;
            uVar12 = popcnt(uVar1);
            if ((1 < uVar12) && (uVar10 = uStack_4, uVar1 <= uStack_4)) {
              uVar10 = uStack_4 % uVar1;
            }
            piVar5 = *(int **)(*piVar2 + uVar10 * 4);
            if ((piVar5 == (int *)0x0) || (piVar5 = (int *)*piVar5, piVar5 == (int *)0x0))
            goto code_r0x810864ca;
            goto code_r0x8108631f;
          }
        }
        else {
          if (uVar12 < 2) {
            uVar11 = uVar11 & uVar1 - 1;
          }
          else if (uVar1 <= uVar11) {
            uVar11 = uVar11 % uVar1;
          }
          if (uVar11 != uVar10) {
            return;
          }
        }
        piVar2 = (int *)*piVar2;
      } while (piVar2 != (int *)0x0);
    }
  }
  return;
code_r0x8108631f:
  uVar11 = piVar5[1];
  if (uStack_4 == uVar11) {
    if (piVar5[2] == uStack_4) {
      uVar1 = piVar5[3];
      unnamed_function_170(aiStack_28,piVar2,piVar5);
      iVar4 = aiStack_28[0];
      aiStack_28[0] = 0;
      if (iVar4 != 0) {
        unnamed_function_14769(iVar4);
      }
      iVar6 = uVar1 * 8;
      iVar9 = *piVar3;
      iVar4 = param1[2];
      if (iVar4 == uVar1 + 1) {
        iVar8 = iVar9 + iVar6;
      }
      else {
        iVar4 = iVar4 * 8 + -8;
        iVar8 = -iVar9;
        do {
          puVar7 = (undefined4 *)(iVar9 + iVar6);
          *puVar7 = puVar7[2];
          param2_00 = puVar7[3];
          puVar7[3] = 0;
          unnamed_function_14247(puVar7 + 1,param2_00);
          iVar9 = iVar9 + 8;
          iVar8 = iVar8 + -8;
          iVar4 = iVar4 + -8;
        } while (iVar6 != iVar4);
        iVar4 = param1[2];
        iVar9 = *piVar3;
        iVar8 = uVar1 * 8 - iVar8;
      }
      iVar4 = iVar9 + iVar4 * 8;
      if (iVar8 != iVar4) {
        do {
          unnamed_function_14247(iVar4 + -4,0);
          iVar4 = iVar4 + -8;
        } while (iVar4 != iVar8);
        iVar9 = *piVar3;
      }
      uVar10 = iVar8 - iVar9 >> 3;
      param1[2] = uVar10;
      if (uVar1 < uVar10) {
        iVar4 = uVar1 << 3;
        do {
          iStack_18 = *piVar3 + iVar4;
          apiStack_14[0] = piVar2;
          unnamed_function_13129(aiStack_28,apiStack_14,iStack_18,&iStack_18);
          *(uint *)(aiStack_28[0] + 0xc) = uVar1;
          iVar4 = iVar4 + 8;
          uVar1 = uVar1 + 1;
        } while (uVar1 < (uint)param1[2]);
      }
code_r0x810864ca:
      **(undefined1 **)(param1_00 + 0x34) = 0;
      if (*(int *)(param1_00 + 0x28) != 0) {
        unnamed_function_6550(*(int *)(param1_00 + 0x28));
      }
      iVar4 = *(int *)(param1_00 + 0x20);
      if ((iVar4 != 0) && (iVar9 = *(int *)(*param1 + 0xf0), iVar9 != 0)) {
        piStack_8 = *(int **)(param1_00 + 0x24);
        if (piStack_8 != (int *)0x0) {
          piStack_8[1] = piStack_8[1] + 1;
        }
        iStack_c = iVar4;
        unnamed_function_6808(iVar9,&iStack_c);
        piVar2 = piStack_8;
        if ((piStack_8 != (int *)0x0) &&
           (iVar4 = piStack_8[1], piStack_8[1] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_8 + 8) * 4))(piStack_8);
          iVar4 = piVar2[2];
          if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
          }
        }
      }
      piVar2 = *(int **)(param1_00 + 0x38);
      if ((piVar2 != (int *)0x0) && (iVar4 = piVar2[1], piVar2[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
        iVar4 = piVar2[2];
        if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      piVar2 = *(int **)(param1_00 + 0x28);
      *(undefined4 *)(param1_00 + 0x28) = 0;
      if (piVar2 != (int *)0x0) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 4) * 4))(piVar2);
      }
      piVar2 = *(int **)(param1_00 + 0x24);
      if ((piVar2 != (int *)0x0) && (iVar4 = piVar2[1], piVar2[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
        iVar4 = piVar2[2];
        if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      unnamed_function_14769(param1_00);
      return;
    }
  }
  else {
    if (uVar12 < 2) {
      uVar11 = uVar11 & uVar1 - 1;
    }
    else if (uVar1 <= uVar11) {
      uVar11 = uVar11 % uVar1;
    }
    if (uVar11 != uVar10) goto code_r0x810864ca;
  }
  piVar5 = (int *)*piVar5;
  if (piVar5 == (int *)0x0) goto code_r0x810864ca;
  goto code_r0x8108631f;
}



/* F14249   WASM index 14249  Address 0x81086660 */

void unnamed_function_14249(int *param1)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 *puVar3;
  longlong lVar4;
  double param1_00;
  int param1_01;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined1 (*param1_02) [16];
  undefined1 (*pauVar8) [16];
  int iVar9;
  undefined8 uStack_40;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  int iStack_28;
  int iStack_24;
  undefined8 uStack_20;
  int iStack_18;
  undefined4 *puStack_14;
  undefined4 **ppuStack_10;
  undefined4 *puStack_c;
  undefined4 **ppuStack_8;
  
  iVar9 = 0;
  if (*(char *)((int *)*param1)[1] == '\x01') {
    param1_01 = *(int *)*param1;
    iVar5 = *(int *)(param1_01 + 0x28);
    if (iVar5 != 0) {
      iStack_18 = 0;
      uStack_20 = 0;
      uStack_30 = 10;
      uStack_34 = 0x142c0f;
      iStack_24 = 0;
      puStack_2c = (undefined4 *)0x0;
      iStack_28 = 0;
      iVar6 = *(int *)(param1_01 + 0x24);
      do {
        uStack_40 = CONCAT44(uStack_30,uStack_34);
        puVar7 = (undefined4 *)(iVar9 + iVar6);
        param1_02 = (undefined1 (*) [16])(puVar7 + 2);
        uVar1 = unnamed_function_7014(param1_02,&uStack_40);
        iVar2 = unnamed_function_5749(uVar1);
        if (iVar2 == 0) {
          param1_00 = unnamed_function_5753(uVar1);
        }
        else {
          lVar4 = unnamed_function_5751(uVar1);
          param1_00 = (double)lVar4;
        }
        uVar1 = unnamed_function_5280(param1_00);
        iVar2 = unnamed_function_5084(uVar1);
        if (iVar2 != 0) {
          if (uStack_20._4_4_ == iStack_18) {
            puVar3 = (undefined1 *)unnamed_function_551(&uStack_20,param1_02);
          }
          else {
            pauVar8 = (undefined1 (*) [16])((int)uStack_20 + uStack_20._4_4_ * 0x28);
            *pauVar8 = *param1_02;
            *(undefined4 *)pauVar8[1] = puVar7[6];
            iVar2 = puVar7[7];
            *(int *)(pauVar8[1] + 4) = iVar2;
            if (iVar2 != 0) {
              *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
            }
            *(undefined4 *)(pauVar8[1] + 8) = puVar7[8];
            iVar2 = puVar7[9];
            *(int *)(pauVar8[1] + 0xc) = iVar2;
            if (iVar2 != 0) {
              *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
            }
            *(undefined4 *)pauVar8[2] = puVar7[10];
            iVar2 = puVar7[0xb];
            *(int *)(pauVar8[2] + 4) = iVar2;
            if (iVar2 != 0) {
              *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
            }
            puVar3 = pauVar8[2] + 8;
          }
          uStack_20 = CONCAT44(((int)puVar3 - (int)uStack_20) / 0x28,(int)uStack_20);
          puStack_14 = puStack_2c + iStack_28;
          ppuStack_8 = &puStack_2c;
          ppuStack_10 = &puStack_14;
          puStack_c = puVar7;
          if (iStack_28 == iStack_24) {
            unnamed_function_350(&ppuStack_10);
            puVar7 = puStack_14;
          }
          else {
            *puStack_14 = *puVar7;
            puVar7 = puStack_14 + 1;
          }
          iStack_28 = (int)puVar7 - (int)puStack_2c >> 2;
        }
        iVar9 = iVar9 + 0x30;
      } while (iVar5 * 0x30 != iVar9);
      if (iStack_28 != 0) {
        iVar9 = iStack_28 << 2;
        puVar7 = puStack_2c;
        do {
          ppuStack_10 = (undefined4 **)*puVar7;
          unnamed_function_14255((int *)(param1_01 + 0x24),&ppuStack_10);
          puVar7 = puVar7 + 1;
          iVar9 = iVar9 + -4;
        } while (iVar9 != 0);
      }
      if (uStack_20._4_4_ != 0) {
        iVar5 = uStack_20._4_4_ * 0x28;
        iVar9 = (int)uStack_20;
        do {
          unnamed_function_14253(param1_01,iVar9);
          iVar9 = iVar9 + 0x28;
          iVar5 = iVar5 + -0x28;
        } while (iVar5 != 0);
      }
      if (puStack_2c != (undefined4 *)0x0) {
        iStack_28 = 0;
        unnamed_function_14769(puStack_2c);
      }
      if ((int)uStack_20 != 0) {
        unnamed_function_211(&uStack_20,(int)uStack_20);
        unnamed_function_14769((int)uStack_20);
      }
    }
  }
  return;
}



/* F14250   WASM index 14250  Address 0x81086919 */

void unnamed_function_14250(undefined4 *param1,undefined4 param2)

{
  undefined4 param2_00;
  undefined4 param1_00;
  
  param1_00 = *param1;
  param2_00 = unnamed_function_7012(param2,0);
  unnamed_function_14253(param1_00,param2_00);
  return;
}



/* F14251   WASM index 14251  Address 0x8108692b */

void unnamed_function_14251(undefined4 *param1,undefined4 param2)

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
  unnamed_function_14248(param1_01,uVar1);
  return;
}



/* F14252   WASM index 14252  Address 0x81086958 */

void unnamed_function_14252(undefined4 *param1,undefined4 param2)

{
  unnamed_function_14246(*param1);
  return;
}



/* F14253   WASM index 14253  Address 0x81086964 */

void unnamed_function_14253(int *param1,undefined1 (*param2) [16])

{
  undefined1 auVar1 [16];
  char *pcVar2;
  uint *param1_00;
  undefined8 uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  undefined8 *puVar11;
  double dVar12;
  longlong lVar13;
  double dVar14;
  double dVar15;
  int *piVar16;
  int iVar17;
  int *piVar18;
  char *pcVar19;
  uint uVar20;
  uint *puVar21;
  int iVar22;
  uint uVar23;
  undefined8 uStack_3b0;
  undefined8 uStack_3a8;
  undefined8 uStack_3a0;
  undefined1 auStack_398 [16];
  undefined8 uStack_388;
  undefined8 uStack_380;
  undefined8 uStack_378;
  undefined8 uStack_370;
  undefined1 auStack_368 [16];
  undefined8 uStack_358;
  undefined8 uStack_350;
  undefined1 auStack_348 [16];
  undefined1 auStack_338 [16];
  undefined8 uStack_328;
  undefined1 auStack_320 [16];
  undefined8 uStack_310;
  undefined1 auStack_308 [16];
  undefined8 uStack_2f8;
  undefined1 auStack_2f0 [16];
  undefined8 uStack_2e0;
  undefined1 auStack_2d8 [16];
  undefined8 uStack_2c8;
  undefined1 auStack_2c0 [16];
  undefined8 uStack_2b0;
  undefined1 auStack_2a8 [16];
  undefined8 uStack_298;
  undefined8 uStack_290;
  undefined4 *puStack_288;
  undefined4 uStack_284;
  undefined4 uStack_280;
  int iStack_27c;
  undefined4 *puStack_278;
  undefined4 uStack_274;
  undefined4 uStack_270;
  int iStack_26c;
  undefined4 auStack_268 [2];
  undefined4 uStack_260;
  int iStack_25c;
  char *pcStack_258;
  int *piStack_254;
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
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  uint *puStack_1e0;
  uint *puStack_1dc;
  undefined4 uStack_1d8;
  int iStack_1d4;
  int *piStack_1d0;
  int *piStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined1 auStack_1c0 [8];
  undefined1 auStack_1b8 [16];
  undefined8 uStack_1a8;
  int *piStack_1a0;
  int *piStack_19c;
  undefined8 uStack_198;
  int iStack_190;
  undefined1 uStack_188;
  undefined7 uStack_187;
  undefined8 uStack_180;
  undefined4 *puStack_178;
  undefined4 *puStack_174;
  undefined1 auStack_170 [16];
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined8 uStack_158;
  int iStack_150;
  undefined1 uStack_148;
  undefined7 uStack_147;
  undefined8 uStack_140;
  undefined4 *puStack_138;
  undefined4 *puStack_134;
  undefined1 auStack_130 [16];
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined8 uStack_118;
  int iStack_110;
  undefined1 uStack_108;
  undefined7 uStack_107;
  undefined8 uStack_100;
  undefined4 *puStack_f8;
  undefined4 *puStack_f4;
  undefined1 auStack_f0 [16];
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  uint uStack_d8;
  uint uStack_d4;
  uint *puStack_d0;
  undefined4 uStack_cc;
  uint *puStack_c8;
  uint *puStack_c4;
  undefined8 uStack_c0;
  uint **ppuStack_b8;
  int *piStack_b4;
  undefined1 auStack_b0 [16];
  undefined1 auStack_a0 [12];
  int *piStack_94;
  uint uStack_90;
  int *piStack_8c;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  uint uStack_60;
  int *piStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined1 auStack_40 [16];
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  uint uStack_20;
  int *piStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  uint auStack_8 [2];
  
  iVar4 = unnamed_function_5754(param2);
  if (iVar4 == 0) {
    return;
  }
  uStack_c = 9;
  uStack_10 = 0x15405e;
  uStack_68 = 0x90015405e;
  uVar5 = unnamed_function_7014(param2,&uStack_68);
  iVar4 = unnamed_function_5749(uVar5);
  if (iVar4 == 0) {
    dVar12 = unnamed_function_5753(uVar5);
  }
  else {
    lVar13 = unnamed_function_5751(uVar5);
    dVar12 = (double)lVar13;
  }
  uVar6 = unnamed_function_5280(dVar12);
  uStack_14 = 10;
  uStack_18 = 0x142c0f;
  uStack_70 = 0xa00142c0f;
  auStack_8[0] = uVar6;
  uVar5 = unnamed_function_7014(param2,&uStack_70);
  iVar4 = unnamed_function_5749(uVar5);
  if (iVar4 == 0) {
    dVar12 = unnamed_function_5753(uVar5);
  }
  else {
    lVar13 = unnamed_function_5751(uVar5);
    dVar12 = (double)lVar13;
  }
  uVar7 = unnamed_function_5280(dVar12);
  uVar5 = (undefined4)((ulonglong)dVar12 >> 0x20);
  unnamed_function_14248(param1,uVar6);
  iVar4 = unnamed_function_5084(uVar7);
  if (iVar4 == 0) {
    auStack_b0 = *param2;
    uStack_30 = *(undefined4 *)param2[1];
    iStack_2c = *(int *)(param2[1] + 4);
    uVar3 = *(undefined8 *)param2[1];
    if (iStack_2c != 0) {
      *(int *)(iStack_2c + 4) = *(int *)(iStack_2c + 4) + 1;
    }
    uStack_28 = *(undefined4 *)(param2[1] + 8);
    iStack_24 = *(int *)(param2[1] + 0xc);
    if (iStack_24 != 0) {
      *(int *)(iStack_24 + 4) = *(int *)(iStack_24 + 4) + 1;
    }
    uStack_20 = *(uint *)param2[2];
    piStack_1c = *(int **)(param2[2] + 4);
    if (piStack_1c != (int *)0x0) {
      piStack_1c[1] = piStack_1c[1] + 1;
    }
    auStack_a0._8_4_ = uStack_28;
    auStack_a0._0_8_ = uVar3;
    piStack_94 = (int *)iStack_24;
    piVar16 = param1 + 9;
    uVar6 = param1[0xd];
    auStack_40 = auStack_b0;
    uStack_90 = uStack_20;
    piStack_8c = piStack_1c;
    if ((uVar6 != 0) && (param1[0xf] != 0)) {
      uVar7 = auStack_8[0] & uVar6 - 1;
      uVar23 = popcnt(uVar6);
      if ((1 < uVar23) && (uVar7 = auStack_8[0], uVar6 <= auStack_8[0])) {
        uVar7 = auStack_8[0] % uVar6;
      }
      piVar18 = *(int **)(param1[0xc] + uVar7 * 4);
      if ((piVar18 != (int *)0x0) && (piVar18 = (int *)*piVar18, piVar18 != (int *)0x0)) {
        do {
          uVar20 = piVar18[1];
          if (auStack_8[0] == uVar20) {
            if (piVar18[2] == auStack_8[0]) {
              unnamed_function_240(*piVar16 + piVar18[3] * 0x30 + 8,auStack_b0);
              goto code_r0x81086c9a;
            }
          }
          else {
            if (uVar23 < 2) {
              uVar20 = uVar20 & uVar6 - 1;
            }
            else if (uVar6 <= uVar20) {
              uVar20 = uVar20 % uVar6;
            }
            if (uVar20 != uVar7) break;
          }
          piVar18 = (int *)*piVar18;
        } while (piVar18 != (int *)0x0);
      }
    }
    iVar4 = param1[10];
    uStack_c0 = CONCAT44(uStack_c0._4_4_,auStack_8);
    piStack_b4 = param1 + 0xc;
    unnamed_function_13129((int)&uStack_c0 + 4,&piStack_b4,auStack_8,&uStack_c0);
    *(int *)((int)uStack_c0._4_4_ + 0xc) = iVar4;
    if (param1[10] == param1[0xb]) {
      puVar8 = (uint *)unnamed_function_5119(piVar16,auStack_8,auStack_b0);
    }
    else {
      puVar8 = (uint *)(*piVar16 + param1[10] * 0x30);
      *puVar8 = auStack_8[0];
      *(undefined1 (*) [16])(puVar8 + 2) = auStack_b0;
      *(undefined1 (*) [16])(puVar8 + 6) = _auStack_a0;
      _auStack_a0 = ZEXT816(0);
      puVar8[0xb] = (uint)piStack_8c;
      puVar8[10] = uStack_90;
      piStack_8c = (int *)0x0;
      uStack_90 = 0;
      puVar8 = puVar8 + 0xc;
    }
    param1[10] = ((int)puVar8 - *piVar16) / 0x30;
code_r0x81086c9a:
    piVar16 = piStack_8c;
    if ((piStack_8c != (int *)0x0) &&
       (iVar4 = piStack_8c[1], piStack_8c[1] = iVar4 + -1, iVar4 == 0)) {
      uVar3 = CONCAT44(uVar5,piStack_8c);
      (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(uVar3);
      uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar4 = piVar16[2];
      if ((iVar4 == 0) || (piVar16[2] = iVar4 + -1, iVar4 == 0)) {
        uVar3 = CONCAT44(uVar5,piVar16);
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar3);
        uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar16 = piStack_94;
    if ((piStack_94 != (int *)0x0) &&
       (iVar4 = piStack_94[1], piStack_94[1] = iVar4 + -1, iVar4 == 0)) {
      uVar3 = CONCAT44(uVar5,piStack_94);
      (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(uVar3);
      uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar4 = piVar16[2];
      if ((iVar4 == 0) || (piVar16[2] = iVar4 + -1, iVar4 == 0)) {
        uVar3 = CONCAT44(uVar5,piVar16);
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar3);
        uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    uVar10 = auStack_a0._4_4_;
    if ((int *)auStack_a0._4_4_ == (int *)0x0) {
      return;
    }
    iVar4 = *(int *)(auStack_a0._4_4_ + 4);
    *(int *)(auStack_a0._4_4_ + 4) = iVar4 + -1;
    if (iVar4 != 0) {
      return;
    }
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a0._4_4_ + 8) * 4))
              (CONCAT44(uVar5,auStack_a0._4_4_));
    iVar4 = *(int *)(uVar10 + 8);
    if ((iVar4 != 0) && (*(int *)(uVar10 + 8) = iVar4 + -1, iVar4 != 0)) {
      return;
    }
    (**(code **)((ulonglong)*(uint *)(*(int *)uVar10 + 0x10) * 4))(uVar10);
    return;
  }
  puVar8 = (uint *)export::_Znwm(0x40);
  puVar8[0xe] = 0;
  puVar8[0xf] = 0;
  *(undefined1 (*) [16])(puVar8 + 10) = ZEXT816(0);
  puVar9 = (undefined4 *)export::_Znwm(0x10);
  *(undefined1 *)(puVar9 + 3) = 1;
  *puVar9 = 0x1745a4;
  *(undefined8 *)(puVar9 + 1) = 0;
  puVar8[0xe] = (uint)puVar9;
  puVar8[1] = uVar7;
  *puVar8 = uVar6;
  puVar8[0xd] = (uint)(puVar9 + 3);
  uStack_44 = 2;
  uStack_48 = 0x150296;
  uStack_78 = 0x200150296;
  uVar10 = unnamed_function_7014(param2,&uStack_78);
  dVar12 = unnamed_function_5753(uVar10);
  uStack_4c = 2;
  uStack_50 = 0x14fe05;
  uStack_80 = 0x20014fe05;
  uVar10 = unnamed_function_7014(param2,&uStack_80);
  dVar14 = unnamed_function_5753(uVar10);
  uStack_54 = 2;
  uStack_58 = 0x14fec9;
  uStack_88 = 0x20014fec9;
  uVar10 = unnamed_function_7014(param2,&uStack_88);
  dVar15 = unnamed_function_5753(uVar10);
  *(double *)(puVar8 + 4) = dVar14 / 100.0;
  *(double *)(puVar8 + 2) = dVar12 / -100.0;
  *(double *)(puVar8 + 6) = dVar15 / 100.0;
  unnamed_function_539(&uStack_60);
  puVar8[9] = (uint)piStack_5c;
  puVar8[8] = uStack_60;
  *(undefined8 *)(uStack_60 + 0x40) = *(undefined8 *)(puVar8 + 6);
  *(undefined1 (*) [16])(uStack_60 + 0x30) = *(undefined1 (*) [16])(puVar8 + 2);
  iVar4 = *(int *)(*param1 + 0xf0);
  if (iVar4 != 0) {
    if (piStack_5c != (int *)0x0) {
      piStack_5c[1] = piStack_5c[1] + 1;
    }
    unnamed_function_6805(iVar4,&uStack_60);
    if ((piStack_5c != (int *)0x0) &&
       (iVar4 = piStack_5c[1], piStack_5c[1] = iVar4 + -1, iVar4 == 0)) {
      uVar3 = CONCAT44(uVar5,piStack_5c);
      (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(uVar3);
      uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar4 = piStack_5c[2];
      if ((iVar4 == 0) || (piStack_5c[2] = iVar4 + -1, iVar4 == 0)) {
        uVar3 = CONCAT44(uVar5,piStack_5c);
        (**(code **)((ulonglong)*(uint *)(*piStack_5c + 0x10) * 4))(uVar3);
        uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
  }
  piVar16 = param1 + 1;
  uVar6 = param1[5];
  puStack_d0 = puVar8;
  if ((uVar6 != 0) && (param1[7] != 0)) {
    uVar7 = auStack_8[0] & uVar6 - 1;
    uVar23 = popcnt(uVar6);
    if ((1 < uVar23) && (uVar7 = auStack_8[0], uVar6 <= auStack_8[0])) {
      uVar7 = auStack_8[0] % uVar6;
    }
    piVar18 = *(int **)(param1[4] + uVar7 * 4);
    if ((piVar18 != (int *)0x0) && (piVar18 = (int *)*piVar18, piVar18 != (int *)0x0)) {
      do {
        uVar20 = piVar18[1];
        if (auStack_8[0] == uVar20) {
          if (piVar18[2] == auStack_8[0]) {
            unnamed_function_14247(*piVar16 + piVar18[3] * 8 + 4,puVar8);
            goto code_r0x81087215;
          }
        }
        else {
          if (uVar23 < 2) {
            uVar20 = uVar20 & uVar6 - 1;
          }
          else if (uVar6 <= uVar20) {
            uVar20 = uVar20 % uVar6;
          }
          if (uVar20 != uVar7) break;
        }
        piVar18 = (int *)*piVar18;
      } while (piVar18 != (int *)0x0);
    }
  }
  iVar4 = param1[2];
  puStack_c8 = auStack_8;
  puStack_c4 = (uint *)(param1 + 4);
  unnamed_function_13129(&uStack_c0,&puStack_c4,auStack_8,&puStack_c8);
  *(int *)((int)uStack_c0 + 0xc) = iVar4;
  puStack_c4 = (uint *)(*piVar16 + param1[2] * 8);
  uStack_c0 = CONCAT44(auStack_8,&puStack_c4);
  ppuStack_b8 = &puStack_d0;
  piStack_b4 = piVar16;
  if (param1[2] == param1[3]) {
    unnamed_function_13131(&uStack_c0);
    puVar21 = puStack_c4;
  }
  else {
    *puStack_c4 = auStack_8[0];
    puStack_d0 = (uint *)0x0;
    puStack_c4[1] = (uint)puVar8;
    puVar21 = puStack_c4 + 2;
  }
  param1_00 = puStack_d0;
  param1[2] = (int)puVar21 - *piVar16 >> 3;
  puStack_d0 = (uint *)0x0;
  if (param1_00 != (uint *)0x0) {
    piVar16 = (int *)param1_00[0xe];
    if ((piVar16 != (int *)0x0) && (iVar4 = piVar16[1], piVar16[1] = iVar4 + -1, iVar4 == 0)) {
      uVar3 = CONCAT44(uVar5,piVar16);
      (**(code **)((ulonglong)*(uint *)(*piVar16 + 8) * 4))(uVar3);
      uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar4 = piVar16[2];
      if ((iVar4 == 0) || (piVar16[2] = iVar4 + -1, iVar4 == 0)) {
        uVar3 = CONCAT44(uVar5,piVar16);
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar3);
        uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar16 = (int *)param1_00[10];
    param1_00[10] = 0;
    if (piVar16 != (int *)0x0) {
      uVar3 = CONCAT44(uVar5,piVar16);
      (**(code **)((ulonglong)*(uint *)(*piVar16 + 4) * 4))(uVar3);
      uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
    piVar16 = (int *)param1_00[9];
    if ((piVar16 != (int *)0x0) && (iVar4 = piVar16[1], piVar16[1] = iVar4 + -1, iVar4 == 0)) {
      uVar3 = CONCAT44(uVar5,piVar16);
      (**(code **)((ulonglong)*(uint *)(*piVar16 + 8) * 4))(uVar3);
      uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar4 = piVar16[2];
      if ((iVar4 == 0) || (piVar16[2] = iVar4 + -1, iVar4 == 0)) {
        uVar3 = CONCAT44(uVar5,piVar16);
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar3);
        uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    unnamed_function_14769(param1_00);
  }
code_r0x81087215:
  unnamed_function_14254(param1,puVar8);
  if ((char)param1[0x12] != '\x01') {
    return;
  }
  iVar4 = unnamed_function_5084(puVar8[1]);
  if (iVar4 != 0) {
    piVar16 = (int *)(iVar4 + 4);
    iVar22 = (int)*(char *)(iVar4 + 0xf);
    iVar17 = *(int *)(iVar4 + 8);
    if (-1 < iVar22) {
      iVar17 = iVar22;
    }
    if (iVar17 != 0) {
      if ((((iVar17 != 1) && (iVar17 != 2)) && (iVar17 != 3)) && (iVar17 == 4)) {
        piVar18 = (int *)*piVar16;
        if (-1 < iVar22) {
          piVar18 = piVar16;
        }
        if (*piVar18 == 0x6c6c756e) goto code_r0x81087287;
      }
      *(undefined1 *)(puVar8 + 0xb) = 1;
      uVar10 = export::_Znwm(0x88);
      uStack_d8 = puVar8[8];
      uStack_d4 = puVar8[9];
      uStack_290 = *(undefined8 *)(puVar8 + 8);
      if (uStack_d4 != 0) {
        *(int *)(uStack_d4 + 4) = *(int *)(uStack_d4 + 4) + 1;
      }
      uVar6 = unnamed_function_6548(uVar10,&uStack_290);
      piVar18 = (int *)puVar8[10];
      puVar8[10] = uVar6;
      if (piVar18 != (int *)0x0) {
        uVar3 = CONCAT44(uVar5,piVar18);
        (**(code **)((ulonglong)*(uint *)(*piVar18 + 4) * 4))(uVar3);
        uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
      uStack_c0 = 0;
      puStack_d0 = (uint *)0x0;
      uStack_cc = 0;
      puStack_c8 = (uint *)0x0;
      puStack_c4 = (uint *)0x0;
      uStack_d8 = CONCAT31(uStack_d8._1_3_,5);
      piStack_b4 = (int *)export::_Znwm(0x18);
      piStack_b4[5] = 0;
      *piStack_b4 = 0x174360;
      *(undefined1 (*) [16])(piStack_b4 + 1) = ZEXT816(0);
      ppuStack_b8 = (uint **)(piStack_b4 + 3);
      uStack_dc = 5;
      uStack_e0 = 0x13d64e;
      if (*(char *)(iVar4 + 0xf) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_118,*(undefined4 *)(iVar4 + 4),*(undefined4 *)(iVar4 + 8));
      }
      else {
        iStack_110 = *(undefined4 *)(iVar4 + 0xc);
        uStack_118 = *(undefined8 *)piVar16;
      }
      uStack_100 = 0;
      uStack_108 = 3;
      puStack_f4 = (undefined4 *)export::_Znwm(0x18);
      *puStack_f4 = 0x174328;
      *(undefined8 *)(puStack_f4 + 1) = 0;
      puStack_f4[5] = iStack_110;
      *(undefined8 *)(puStack_f4 + 3) = uStack_118;
      auStack_2a8 = ZEXT816(0);
      puStack_f8 = puStack_f4 + 3;
      uStack_118 = 0;
      iStack_110 = 0;
      auStack_2c0._1_7_ = uStack_107;
      auStack_2c0[0] = uStack_108;
      auStack_2c0._8_8_ = uStack_100;
      uStack_298 = CONCAT44(uStack_dc,uStack_e0);
      uStack_2b0 = CONCAT44(puStack_f4,puStack_f8);
      auStack_f0 = auStack_2a8;
      unnamed_function_7016(&uStack_d8,&uStack_298,auStack_2c0);
      if (iStack_110 < 0) {
        unnamed_function_14769((undefined4)uStack_118);
      }
      uStack_11c = 4;
      uStack_120 = 0x12f5ce;
      if (*(char *)(iVar4 + 0x1b) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_158,*(undefined4 *)(iVar4 + 0x10),*(undefined4 *)(iVar4 + 0x14));
      }
      else {
        iStack_150 = *(undefined4 *)(iVar4 + 0x18);
        uStack_158 = *(undefined8 *)(iVar4 + 0x10);
      }
      uStack_140 = 0;
      uStack_148 = 3;
      puStack_134 = (undefined4 *)export::_Znwm(0x18);
      *puStack_134 = 0x174328;
      *(undefined8 *)(puStack_134 + 1) = 0;
      puStack_134[5] = iStack_150;
      *(undefined8 *)(puStack_134 + 3) = uStack_158;
      auStack_2d8 = ZEXT816(0);
      puStack_138 = puStack_134 + 3;
      uStack_158 = 0;
      iStack_150 = 0;
      auStack_2f0._1_7_ = uStack_147;
      auStack_2f0[0] = uStack_148;
      auStack_2f0._8_8_ = uStack_140;
      uStack_2c8 = CONCAT44(uStack_11c,uStack_120);
      uStack_2e0 = CONCAT44(puStack_134,puStack_138);
      auStack_130 = auStack_2d8;
      unnamed_function_7016(&uStack_d8,&uStack_2c8,auStack_2f0);
      if (iStack_150 < 0) {
        unnamed_function_14769((undefined4)uStack_158);
      }
      uStack_15c = 5;
      uStack_160 = 0x16656b;
      if (*(char *)(iVar4 + 0x27) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_198,*(undefined4 *)(iVar4 + 0x1c),*(undefined4 *)(iVar4 + 0x20));
      }
      else {
        iStack_190 = *(undefined4 *)(iVar4 + 0x24);
        uStack_198 = *(undefined8 *)(iVar4 + 0x1c);
      }
      uStack_180 = 0;
      uStack_188 = 3;
      puStack_174 = (undefined4 *)export::_Znwm(0x18);
      *puStack_174 = 0x174328;
      *(undefined8 *)(puStack_174 + 1) = 0;
      puStack_174[5] = iStack_190;
      *(undefined8 *)(puStack_174 + 3) = uStack_198;
      auStack_308 = ZEXT816(0);
      puStack_178 = puStack_174 + 3;
      uStack_198 = 0;
      iStack_190 = 0;
      auStack_320._1_7_ = uStack_187;
      auStack_320[0] = uStack_188;
      auStack_320._8_8_ = uStack_180;
      uStack_2f8 = CONCAT44(uStack_15c,uStack_160);
      uStack_310 = CONCAT44(puStack_174,puStack_178);
      auStack_170 = auStack_308;
      unnamed_function_7016(&uStack_d8,&uStack_2f8,auStack_320);
      if (iStack_190 < 0) {
        unnamed_function_14769((undefined4)uStack_198);
      }
      uStack_1a8 = 0;
      auStack_1b8 = ZEXT816(0);
      auStack_1c0[0] = 5;
      piStack_19c = (int *)export::_Znwm(0x18);
      piStack_19c[5] = 0;
      *piStack_19c = 0x174360;
      *(undefined1 (*) [16])(piStack_19c + 1) = ZEXT816(0);
      uStack_1c4 = 4;
      uStack_1c8 = 0x13d5b4;
      piStack_1a0 = piStack_19c + 3;
      uStack_350 = CONCAT44(uStack_d4,uStack_d8);
      auVar1._8_4_ = puStack_d0;
      auVar1._0_8_ = uStack_350;
      auVar1._12_4_ = uStack_cc;
      uStack_1e8 = auVar1._8_8_;
      puStack_1e0 = puStack_c8;
      puStack_1dc = puStack_c4;
      if (puStack_c4 != (uint *)0x0) {
        puStack_c4[1] = puStack_c4[1] + 1;
      }
      uStack_1d8 = (int)uStack_c0;
      iStack_1d4 = (int)uStack_c0._4_4_;
      if (uStack_c0._4_4_ != (int *)0x0) {
        *(int *)((int)uStack_c0._4_4_ + 4) = *(int *)((int)uStack_c0._4_4_ + 4) + 1;
      }
      piStack_1d0 = (int *)ppuStack_b8;
      piStack_1cc = piStack_b4;
      if (piStack_b4 != (int *)0x0) {
        piStack_b4[1] = piStack_b4[1] + 1;
      }
      uStack_328 = 0x40013d5b4;
      auStack_348._8_4_ = puStack_c8;
      auStack_348._0_8_ = uStack_1e8;
      auStack_348._12_4_ = puStack_c4;
      auStack_338._8_4_ = ppuStack_b8;
      auStack_338._0_8_ = uStack_c0;
      auStack_338._12_4_ = piStack_b4;
      uStack_1f0 = uStack_350;
      unnamed_function_7016(auStack_1c0,&uStack_328,&uStack_350);
      uStack_1f4 = 5;
      uStack_1f8 = 0x144a02;
      uStack_220 = 2;
      uStack_218 = 0x3ff0000000000000;
      uStack_210 = 0;
      auStack_208 = ZEXT816(0);
      uStack_378 = 0x3ff0000000000000;
      uStack_370 = 0;
      auStack_368 = ZEXT816(0);
      uStack_358 = 0x500144a02;
      uStack_380 = CONCAT71(uStack_21f,2);
      unnamed_function_7016(auStack_1c0,&uStack_358,&uStack_380);
      uStack_224 = 8;
      uStack_228 = 0x134b06;
      uStack_250 = 1;
      uStack_248 = 0x3ff0000000000000;
      uStack_240 = 0;
      auStack_238 = ZEXT816(0);
      uStack_3a8 = 0x3ff0000000000000;
      uStack_3a0 = 0;
      auStack_398 = ZEXT816(0);
      uStack_388 = 0x800134b06;
      uStack_3b0 = CONCAT71(uStack_24f,1);
      unnamed_function_7016(auStack_1c0,&uStack_388,&uStack_3b0);
      pcVar19 = (char *)puVar8[0xd];
      piVar16 = (int *)puVar8[0xe];
      if (piVar16 != (int *)0x0) {
        piVar16[1] = piVar16[1] + 1;
      }
      iStack_25c = 0x1743cc;
      uStack_260 = 0x12a;
      unnamed_function_6557(&pcStack_258,puVar8[10],auStack_1c0,auStack_268);
      if (piVar16 != (int *)0x0) {
        piVar16[1] = piVar16[1] + 1;
      }
      iStack_26c = 0x1d7610;
      uStack_270 = 0x393a;
      puStack_278 = (undefined4 *)export::_Znwm(0xc);
      pcVar2 = pcStack_258;
      puStack_278[2] = piVar16;
      puStack_278[1] = pcVar19;
      *puStack_278 = puVar8;
      if (*pcStack_258 == '\x01') {
        if (pcStack_258[1] == '\0') {
          unnamed_function_14256(&puStack_278,pcStack_258 + 2);
        }
      }
      else {
        if (*(int *)(pcStack_258 + 0x14) == *(int *)(pcStack_258 + 0x18)) {
          puVar11 = (undefined8 *)unnamed_function_180(pcStack_258 + 0x10,&puStack_278);
        }
        else {
          puVar11 = (undefined8 *)
                    (*(int *)(pcStack_258 + 0x10) + *(int *)(pcStack_258 + 0x14) * 0x10);
          *puVar11 = CONCAT44(uStack_274,puStack_278);
          *(undefined4 *)(puVar11 + 1) = uStack_270;
          *(int *)((int)puVar11 + 0xc) = iStack_26c;
          if (*(int *)(iStack_26c + 4) != 0) {
            uStack_270 = 0;
            iStack_26c = 0x1743cc;
          }
          puVar11 = puVar11 + 2;
        }
        *(int *)(pcVar2 + 0x14) = (int)puVar11 - *(int *)(pcVar2 + 0x10) >> 4;
      }
      if (piVar16 != (int *)0x0) {
        piVar16[1] = piVar16[1] + 1;
      }
      iVar4 = 0x1d7620;
      iStack_27c = 0x1d7620;
      uStack_280 = 0x393b;
      puStack_288 = (undefined4 *)export::_Znwm(0xc);
      puStack_288[2] = piVar16;
      puStack_288[1] = pcVar19;
      *puStack_288 = puVar8;
      if (*pcStack_258 == '\x01') {
        if ((pcStack_258[1] == '\x01') && (*pcVar19 == '\x01')) {
          *(undefined1 *)((int)puVar8 + 0x2e) = 1;
          *(undefined1 *)(puVar8 + 0xb) = 0;
        }
      }
      else {
        if (*(int *)(pcStack_258 + 0x20) == *(int *)(pcStack_258 + 0x24)) {
          puVar11 = (undefined8 *)unnamed_function_180(pcStack_258 + 0x1c,&puStack_288);
        }
        else {
          puVar11 = (undefined8 *)
                    (*(int *)(pcStack_258 + 0x1c) + *(int *)(pcStack_258 + 0x20) * 0x10);
          *puVar11 = CONCAT44(uStack_284,puStack_288);
          *(undefined4 *)(puVar11 + 1) = uStack_280;
          *(int *)((int)puVar11 + 0xc) = iStack_27c;
          if (*(int *)(iStack_27c + 4) != 0) {
            uStack_280 = 0;
            iStack_27c = 0x1743cc;
          }
          puVar11 = puVar11 + 2;
        }
        *(int *)(pcStack_258 + 0x20) = (int)puVar11 - *(int *)(pcStack_258 + 0x1c) >> 4;
        iVar4 = iStack_27c;
      }
      if (*(uint *)(iVar4 + 4) != 0) {
        uVar3 = CONCAT44(uVar5,puStack_288);
        (**(code **)((ulonglong)*(uint *)(iVar4 + 4) * 4))(uVar3);
        uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
      if (*(uint *)(iStack_26c + 4) != 0) {
        uVar3 = CONCAT44(uVar5,puStack_278);
        (**(code **)((ulonglong)*(uint *)(iStack_26c + 4) * 4))(uVar3);
        uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
      if ((piStack_254 != (int *)0x0) &&
         (iVar4 = piStack_254[1], piStack_254[1] = iVar4 + -1, iVar4 == 0)) {
        uVar3 = CONCAT44(uVar5,piStack_254);
        (**(code **)((ulonglong)*(uint *)(*piStack_254 + 8) * 4))(uVar3);
        uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar4 = piStack_254[2];
        if ((iVar4 == 0) || (piStack_254[2] = iVar4 + -1, iVar4 == 0)) {
          uVar3 = CONCAT44(uVar5,piStack_254);
          (**(code **)((ulonglong)*(uint *)(*piStack_254 + 0x10) * 4))(uVar3);
          uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
      if (*(uint *)(iStack_25c + 4) != 0) {
        uVar3 = CONCAT44(uVar5,auStack_268[0]);
        (**(code **)((ulonglong)*(uint *)(iStack_25c + 4) * 4))(uVar3);
        uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
      if ((piVar16 != (int *)0x0) && (iVar4 = piVar16[1], piVar16[1] = iVar4 + -1, iVar4 == 0)) {
        uVar3 = CONCAT44(uVar5,piVar16);
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 8) * 4))(uVar3);
        uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar4 = piVar16[2];
        if ((iVar4 == 0) || (piVar16[2] = iVar4 + -1, iVar4 == 0)) {
          uVar3 = CONCAT44(uVar5,piVar16);
          (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar3);
          uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
      piVar16 = piStack_19c;
      if ((piStack_19c != (int *)0x0) &&
         (iVar4 = piStack_19c[1], piStack_19c[1] = iVar4 + -1, iVar4 == 0)) {
        uVar3 = CONCAT44(uVar5,piStack_19c);
        (**(code **)((ulonglong)*(uint *)(*piStack_19c + 8) * 4))(uVar3);
        uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar4 = piVar16[2];
        if ((iVar4 == 0) || (piVar16[2] = iVar4 + -1, iVar4 == 0)) {
          uVar3 = CONCAT44(uVar5,piVar16);
          (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar3);
          uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
      piVar16 = uStack_1a8._4_4_;
      if ((uStack_1a8._4_4_ != (int *)0x0) &&
         (iVar4 = uStack_1a8._4_4_[1], uStack_1a8._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
        uVar3 = CONCAT44(uVar5,uStack_1a8._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_1a8._4_4_ + 8) * 4))(uVar3);
        uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar4 = piVar16[2];
        if ((iVar4 == 0) || (piVar16[2] = iVar4 + -1, iVar4 == 0)) {
          uVar3 = CONCAT44(uVar5,piVar16);
          (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar3);
          uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
      uVar10 = auStack_1b8._12_4_;
      if (((int *)auStack_1b8._12_4_ != (int *)0x0) &&
         (iVar4 = *(int *)(auStack_1b8._12_4_ + 4), *(int *)(auStack_1b8._12_4_ + 4) = iVar4 + -1,
         iVar4 == 0)) {
        uVar3 = CONCAT44(uVar5,auStack_1b8._12_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1b8._12_4_ + 8) * 4))(uVar3);
        uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar4 = *(int *)(uVar10 + 8);
        if ((iVar4 == 0) || (*(int *)(uVar10 + 8) = iVar4 + -1, iVar4 == 0)) {
          uVar3 = CONCAT44(uVar5,uVar10);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar10 + 0x10) * 4))(uVar3);
          uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
      piVar16 = piStack_b4;
      if ((piStack_b4 != (int *)0x0) &&
         (iVar4 = piStack_b4[1], piStack_b4[1] = iVar4 + -1, iVar4 == 0)) {
        uVar3 = CONCAT44(uVar5,piStack_b4);
        (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 8) * 4))(uVar3);
        uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar4 = piVar16[2];
        if ((iVar4 == 0) || (piVar16[2] = iVar4 + -1, iVar4 == 0)) {
          uVar3 = CONCAT44(uVar5,piVar16);
          (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar3);
          uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
      piVar16 = uStack_c0._4_4_;
      if ((uStack_c0._4_4_ != (int *)0x0) &&
         (iVar4 = uStack_c0._4_4_[1], uStack_c0._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
        uVar3 = CONCAT44(uVar5,uStack_c0._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_c0._4_4_ + 8) * 4))(uVar3);
        uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar4 = piVar16[2];
        if ((iVar4 == 0) || (piVar16[2] = iVar4 + -1, iVar4 == 0)) {
          uVar3 = CONCAT44(uVar5,piVar16);
          (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar3);
          uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
      puVar8 = puStack_c4;
      if (puStack_c4 == (uint *)0x0) {
        return;
      }
      uVar6 = puStack_c4[1];
      puStack_c4[1] = uVar6 - 1;
      if (uVar6 != 0) {
        return;
      }
      (**(code **)((ulonglong)*(uint *)(*puStack_c4 + 8) * 4))(CONCAT44(uVar5,puStack_c4));
      uVar6 = puVar8[2];
      if ((uVar6 != 0) && (puVar8[2] = uVar6 - 1, uVar6 != 0)) {
        return;
      }
      (**(code **)((ulonglong)*(uint *)(*puVar8 + 0x10) * 4))(puVar8);
      return;
    }
  }
code_r0x81087287:
  *(undefined1 *)((int)puVar8 + 0x2e) = 1;
  return;
}



/* F14254   WASM index 14254  Address 0x81087edc */

void unnamed_function_14254(int *param1,int param2)

{
  double *pdVar1;
  int iVar2;
  int iVar3;
  double param5;
  double dVar4;
  double param4;
  double dStack_20;
  char cStack_18;
  double dStack_10;
  char cStack_8;
  
  iVar3 = *(int *)(*param1 + 0x114);
  if ((iVar3 != 0) &&
     ((*(char *)(param2 + 0x2f) != '\x01' || (*(int *)(param2 + 0x30) != *(int *)(iVar3 + 0x7c)))))
  {
    iVar2 = unnamed_function_3702(iVar3,-*(double *)(param2 + 8),*(double *)(param2 + 0x18));
    if (iVar2 == 0) {
      *(undefined1 *)(param2 + 0x2f) = 0;
      *(undefined8 *)(*(int *)(param2 + 0x20) + 0x38) = *(undefined8 *)(param2 + 0x10);
    }
    else {
      *(undefined1 *)(param2 + 0x2f) = 1;
      *(undefined4 *)(param2 + 0x30) = *(undefined4 *)(iVar3 + 0x7c);
      iVar3 = *(int *)(*param1 + 0x114);
      if (iVar3 == 0) {
        dStack_20 = (double)((ulonglong)dStack_20 & 0xffffffffffffff00);
        pdVar1 = (double *)(param2 + 0x10);
      }
      else {
        param5 = *(double *)(param2 + 0x10);
        dVar4 = *(double *)(param2 + 8);
        param4 = *(double *)(param2 + 0x18);
        unnamed_function_3697(&dStack_20,iVar3,-dVar4,param4);
        unnamed_function_3710(&dStack_10,iVar3,-dVar4,param4,param5,2.5,1,-1.0);
        if ((cStack_8 == '\x01') && ((cStack_18 != '\x01' || (dStack_20 < dStack_10)))) {
          cStack_18 = cStack_8;
          dStack_20 = dStack_10;
        }
        pdVar1 = &dStack_20;
        if (cStack_18 == '\0') {
          pdVar1 = (double *)(param2 + 0x10);
        }
      }
      *(double *)(*(int *)(param2 + 0x20) + 0x38) = *pdVar1;
    }
  }
  return;
}



/* F14255   WASM index 14255  Address 0x8108800e */

void unnamed_function_14255(int *param1,uint *param2)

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
            iVar11 = uVar1 * 0x30;
            if (param1[1] * 0x30 != iVar11 + 0x30) {
              iVar7 = param1[1] * 0x30 + -0x30;
              iVar9 = -iVar3;
              do {
                puVar8 = (undefined4 *)(iVar3 + iVar11);
                *puVar8 = puVar8[0xc];
                unnamed_function_240(puVar8 + 2,puVar8 + 0xe);
                iVar3 = iVar3 + 0x30;
                iVar9 = iVar9 + -0x30;
                iVar7 = iVar7 + -0x30;
              } while (iVar11 != iVar7);
              iVar3 = -iVar9;
            }
            unnamed_function_5087(param1,iVar11 + iVar3);
            if ((uint)param1[1] <= uVar1) {
              return;
            }
            iVar3 = uVar1 * 0x30;
            do {
              iStack_8 = *param1 + iVar3;
              piStack_4 = param2_00;
              unnamed_function_13129(aiStack_18,&piStack_4,iStack_8,&iStack_8);
              *(uint *)(aiStack_18[0] + 0xc) = uVar1;
              iVar3 = iVar3 + 0x30;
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



/* F14256   WASM index 14256  Address 0x810881ed */

/* WARNING: Removing unreachable block (ram,0x8108854c) */

void unnamed_function_14256(int *param1,char *param2)

{
  char cVar1;
  ulonglong *puVar2;
  ulonglong *puVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  ulonglong *puVar8;
  ulonglong *puVar9;
  int iVar10;
  ulonglong *puVar11;
  int iVar12;
  ulonglong *param2_00;
  char cVar13;
  char cVar14;
  short sVar15;
  ulonglong *puStack_48;
  int iStack_44;
  undefined8 uStack_40;
  undefined2 uStack_38;
  undefined8 uStack_30;
  undefined1 uStack_28;
  undefined1 auStack_20 [16];
  ulonglong uStack_10;
  undefined4 uStack_8;
  
  piVar5 = (int *)*param1;
  if (*(char *)piVar5[1] != '\x01') {
    return;
  }
  iVar6 = *piVar5;
  *(undefined1 *)(iVar6 + 0x2c) = 0;
  if (*param2 == '\0') {
    *(undefined1 *)(iVar6 + 0x2e) = 1;
    return;
  }
  *(undefined1 *)(iVar6 + 0x2d) = 1;
  piVar7 = *(int **)(*(int *)(iVar6 + 0x28) + 0x1c);
  if (piVar7 == (int *)0x0) {
    return;
  }
  (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x2c) * 4))(&puStack_48,piVar7);
  if (iStack_44 == 0) {
    uStack_10 = uStack_10 & 0xffffffffffffff00;
    uStack_8 = uStack_8 & 0xffffff;
  }
  else {
    iVar6 = clz(iStack_44);
    unnamed_function_12989
              (puStack_48,(int *)((int)puStack_48 + iStack_44 * 0xc),&uStack_10,iVar6 << 1 ^ 0x3e,1)
    ;
    puVar2 = puStack_48;
    if (iStack_44 != 0) {
      iVar6 = iStack_44 * 0xc;
      puVar8 = (ulonglong *)((int)puStack_48 + iVar6);
      puVar9 = puStack_48;
      iVar10 = iVar6;
      do {
        if ((CONCAT22(*(char *)((int)puVar9 + 0xb) >> 7,(short)*(char *)((int)puVar9 + 0xb)) == 6)
           && ((int)*puVar9 == 0x6e617473 && *(short *)((int)puVar9 + 4) == 0x3164))
        goto code_r0x81088549;
        puVar9 = (ulonglong *)((int)puVar9 + 0xc);
        iVar10 = iVar10 + -0xc;
        puVar11 = puStack_48;
        iVar12 = iVar6;
      } while (iVar10 != 0);
      do {
        puVar9 = puVar11;
        if ((CONCAT22(*(char *)((int)puVar9 + 0xb) >> 7,(short)*(char *)((int)puVar9 + 0xb)) == 5)
           && ((int)*puVar9 == 0x6e617473 && *(char *)((int)puVar9 + 4) == 'd'))
        goto code_r0x81088549;
        puVar11 = (ulonglong *)((int)puVar9 + 0xc);
        iVar12 = iVar12 + -0xc;
        puVar9 = puStack_48;
      } while (iVar12 != 0);
      do {
        if ((CONCAT22(*(char *)((int)puVar9 + 0xb) >> 7,(short)*(char *)((int)puVar9 + 0xb)) == 4)
           && ((int)*puVar9 == 0x656c6469)) goto code_r0x81088549;
        puVar9 = (ulonglong *)((int)puVar9 + 0xc);
        iVar6 = iVar6 + -0xc;
        puVar11 = puStack_48;
      } while (iVar6 != 0);
      do {
        param2_00 = *(ulonglong **)puVar11;
        cVar1 = *(char *)((int)puVar11 + 0xb);
        puVar9 = param2_00;
        if (-1 < cVar1) {
          puVar9 = puVar11;
        }
        iVar6 = *(int *)((int)puVar11 + 4);
        cVar14 = (char)((uint)iVar6 >> 8);
        sVar15 = (short)((uint)iVar6 >> 0x10);
        cVar13 = (char)iVar6;
        if (-1 < cVar1) {
          cVar14 = cVar1 >> 7;
          sVar15 = (short)(cVar1 >> 7);
          cVar13 = cVar1;
        }
        iVar10 = CONCAT22(sVar15,CONCAT11(cVar14,cVar13));
        piVar7 = (int *)((int)puVar9 + CONCAT22(sVar15,CONCAT11(cVar14,cVar13)));
        iVar12 = iVar10;
        puVar3 = puVar9;
        if (4 < iVar10) {
          while (piVar4 = (int *)unnamed_function_14742(puVar3,0x73,iVar12 + -4),
                piVar4 != (int *)0x0) {
            if (*piVar4 == 0x6e617473 && (char)piVar4[1] == 'd') {
              if ((piVar4 != piVar7) && ((int)piVar4 - (int)puVar9 != -1)) goto code_r0x810884d8;
              break;
            }
            puVar3 = (ulonglong *)((int)piVar4 + 1);
            iVar12 = (int)piVar7 - (int)puVar3;
            if (iVar12 < 5) break;
          }
        }
        puVar3 = puVar9;
        if (3 < iVar10) {
          while (piVar4 = (int *)unnamed_function_14742(puVar3,0x69,iVar10 + -3),
                piVar4 != (int *)0x0) {
            if (*piVar4 == 0x656c6469) {
              if ((piVar4 != piVar7) && ((int)piVar4 - (int)puVar9 != -1)) goto code_r0x810884d8;
              break;
            }
            puVar3 = (ulonglong *)((int)piVar4 + 1);
            iVar10 = (int)piVar7 - (int)puVar3;
            if (iVar10 < 4) break;
          }
        }
        puVar11 = (ulonglong *)((int)puVar11 + 0xc);
      } while (puVar11 != puVar8);
    }
    if (*(char *)((int)puVar2 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_10,(int)*puVar2,*(int *)((int)puVar2 + 4));
    }
    else {
      uStack_8 = (uint)puVar2[1];
      uStack_10 = *puVar2;
    }
  }
code_r0x81088572:
  puVar2 = puStack_48;
  if (puStack_48 != (ulonglong *)0x0) {
    if (iStack_44 != 0) {
      iVar6 = iStack_44 * 0xc;
      do {
        if (*(char *)((int)puVar2 + iVar6 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)((int)puVar2 + iVar6 + -0xc));
        }
        iVar6 = iVar6 + -0xc;
      } while (iVar6 != 0);
    }
    iStack_44 = ((int)puVar2 - (int)puStack_48) / 0xc;
    unnamed_function_14769(puStack_48);
  }
  if (CONCAT22(uStack_8._3_1_ >> 7,(short)uStack_8._3_1_) != 0) {
    auStack_20 = ZEXT216(0);
    uStack_28 = 0;
    uStack_30 = 0;
    uStack_38 = 0;
    uStack_40 = 0;
    puStack_48 = (ulonglong *)((uint)puStack_48 & 0xffffff00);
    (**(code **)((ulonglong)*(uint *)(**(int **)(*piVar5 + 0x28) + 0x10) * 4))
              (*(int **)(*piVar5 + 0x28),&uStack_10,&puStack_48);
  }
  if (uStack_8._3_1_ < '\0') {
    unnamed_function_14769((undefined4)uStack_10);
  }
  return;
code_r0x81088549:
  uStack_8 = (uint)puVar9[1];
  uStack_10 = *puVar9;
  goto code_r0x81088572;
code_r0x810884d8:
  if (cVar1 < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_10,param2_00,iVar6);
  }
  else {
    uStack_8 = (uint)puVar11[1];
    uStack_10 = *puVar11;
  }
  goto code_r0x81088572;
}



/* F14257   WASM index 14257  Address 0x81088679 */

void unnamed_function_14257(int *param1,undefined4 param2)

{
  int iVar1;
  
  if (*(char *)((int *)*param1)[1] == '\x01') {
    iVar1 = *(int *)*param1;
    *(undefined1 *)(iVar1 + 0x2e) = 1;
    *(undefined1 *)(iVar1 + 0x2c) = 0;
  }
  return;
}



/* F14258   WASM index 14258  Address 0x810886a3 */

int unnamed_function_14258(int param1)

{
  int *piVar1;
  int iVar2;
  
  if (*(int *)(param1 + 0x38) != 0) {
    *(undefined4 *)(param1 + 0x3c) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x38));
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
  piVar1 = *(int **)(param1 + 0x14);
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
  return param1;
}



/* F14259   WASM index 14259  Address 0x8108891a */

void unnamed_function_14259(int *param1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  
  iVar1 = *param1;
  iVar2 = iVar1;
  if (param1[1] != 0) {
    iVar2 = iVar1 + param1[1] * 0x10;
    do {
      iVar3 = *(int *)(iVar2 + -0xc);
      if (iVar3 != 0) {
        iVar4 = *(int *)(iVar2 + -8);
        iVar6 = iVar3;
        if (iVar4 != 0) {
          iVar4 = iVar4 << 3;
          do {
            piVar5 = *(int **)(iVar4 + iVar3 + -4);
            if ((piVar5 != (int *)0x0) && (iVar6 = piVar5[1], piVar5[1] = iVar6 + -1, iVar6 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
              iVar6 = piVar5[2];
              if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
              }
            }
            iVar4 = iVar4 + -8;
          } while (iVar4 != 0);
          iVar6 = *(int *)(iVar2 + -0xc);
        }
        *(int *)(iVar2 + -8) = iVar3 - iVar6 >> 3;
        unnamed_function_14769(iVar6);
      }
      iVar2 = iVar2 + -0x10;
    } while (iVar1 != iVar2);
    iVar2 = *param1;
  }
  param1[1] = iVar1 - iVar2 >> 4;
  return;
}



/* F14260   WASM index 14260  Address 0x81088a15 */

void unnamed_function_14260(int *param1,undefined4 *param2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  
  iVar1 = param1[1];
  iVar2 = *param1;
  if (iVar1 * 0x10 != (int)param2 + (0x10 - iVar2)) {
    puVar5 = param2;
    do {
      param2 = puVar5 + 4;
      *puVar5 = *param2;
      unnamed_function_1811(puVar5 + 1,puVar5 + 5);
      puVar5 = param2;
    } while (param2 != (undefined4 *)(iVar1 * 0x10 + iVar2 + -0x10));
    iVar1 = param1[1];
    iVar2 = *param1;
  }
  puVar5 = (undefined4 *)(iVar2 + iVar1 * 0x10);
  if (param2 != puVar5) {
    do {
      iVar2 = puVar5[-3];
      if (iVar2 != 0) {
        iVar3 = puVar5[-2];
        iVar1 = iVar2;
        if (iVar3 != 0) {
          iVar3 = iVar3 << 3;
          do {
            piVar4 = *(int **)(iVar3 + iVar2 + -4);
            if ((piVar4 != (int *)0x0) && (iVar1 = piVar4[1], piVar4[1] = iVar1 + -1, iVar1 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
              iVar1 = piVar4[2];
              if ((iVar1 == 0) || (piVar4[2] = iVar1 + -1, iVar1 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
              }
            }
            iVar3 = iVar3 + -8;
          } while (iVar3 != 0);
          iVar1 = puVar5[-3];
        }
        puVar5[-2] = iVar2 - iVar1 >> 3;
        unnamed_function_14769(iVar1);
      }
      puVar5 = puVar5 + -4;
    } while (param2 != puVar5);
    iVar2 = *param1;
  }
  param1[1] = (int)param2 - iVar2 >> 4;
  return;
}



/* F14261   WASM index 14261  Address 0x81088b75 */

int * unnamed_function_14261(int *param1,int param2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  int iVar4;
  ulonglong uVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined8 uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  int *piVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  int iVar17;
  int iVar18;
  undefined4 uVar19;
  uint uVar20;
  byte bVar21;
  undefined1 uVar22;
  undefined1 uVar23;
  undefined8 uStack_88;
  undefined1 auStack_80 [8];
  int iStack_78;
  uint uStack_74;
  int iStack_70;
  int iStack_6c;
  longlong lStack_68;
  undefined8 *puStack_60;
  undefined8 uStack_5c;
  undefined8 uStack_54;
  char cStack_49;
  undefined1 *puStack_48;
  int iStack_44;
  undefined1 *puStack_40;
  undefined1 *puStack_38;
  undefined1 uStack_34;
  undefined1 uStack_33;
  undefined2 uStack_32;
  undefined1 uStack_30;
  undefined2 uStack_2f;
  char cStack_2d;
  int aiStack_28 [4];
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined8 *puStack_c;
  undefined8 **appuStack_8 [2];
  
  bVar21 = 0x4c;
  if (param2 == 0) {
    bVar21 = 0x50;
  }
  piVar12 = (int *)((int)param1 + (uint)bVar21);
  piVar13 = (int *)*piVar12;
  if (piVar13 == (int *)0x0) {
    if (*(int *)(*param1 + 0xf0) == 0) {
      piVar13 = (int *)0x0;
    }
    else {
      piVar13 = (int *)export::_Znwm(0x44);
      memory_fill(0,0x44,0,piVar13);
      aiStack_28[3] = export::_Znwm(0x2400);
      uStack_14 = 0x900;
      memory_fill(0,0x2400,0,aiStack_28[3]);
      uStack_18 = 0x900;
      unnamed_function_6753(&puStack_38,aiStack_28 + 3,3);
      puVar6 = puStack_38;
      iVar17 = CONCAT22(uStack_32,CONCAT11(uStack_33,uStack_34));
      piVar13[7] = iVar17;
      piVar13[6] = (int)puStack_38;
      puStack_38 = (undefined1 *)0x0;
      uStack_34 = 0;
      uStack_33 = 0;
      uStack_32 = 0;
      if (aiStack_28[3] != 0) {
        uStack_18 = 0;
        unnamed_function_14769(aiStack_28[3]);
      }
      aiStack_28[0] = export::_Znwm(0x3000);
      aiStack_28[2] = 0xc00;
      memory_fill(0,0x3000,0,aiStack_28[0]);
      aiStack_28[1] = 0xc00;
      unnamed_function_6753(&puStack_38,aiStack_28,4);
      puVar7 = puStack_38;
      iVar18 = CONCAT22(uStack_32,CONCAT11(uStack_33,uStack_34));
      piVar13[9] = iVar18;
      piVar13[8] = (int)puStack_38;
      puStack_38 = (undefined1 *)0x0;
      uStack_34 = 0;
      uStack_33 = 0;
      uStack_32 = 0;
      if (aiStack_28[0] != 0) {
        aiStack_28[1] = 0;
        unnamed_function_14769(aiStack_28[0]);
      }
      *(undefined4 *)(puVar6 + 0x1c) = 0x88e8;
      *(undefined4 *)(puVar7 + 0x1c) = 0x88e8;
      puVar9 = (undefined4 *)export::_Znwm(0xf0);
      *puVar9 = 0x175754;
      *(undefined8 *)(puVar9 + 1) = 0;
      memory_fill(0,0xa8,0,puVar9 + 0x12);
      iVar4 = iRam001e4880 + 1;
      auVar1._8_8_ = 0xfff0000000000000;
      auVar1._0_8_ = 0xfff0000000000000;
      iRam001e4880 = iVar4;
      *(undefined1 (*) [16])(puVar9 + 0x1c) = auVar1;
      auVar2._8_8_ = 0xfff0000000000000;
      auVar2._0_8_ = 0x7ff0000000000000;
      *(undefined1 (*) [16])(puVar9 + 0x18) = auVar2;
      auVar3._8_8_ = 0x7ff0000000000000;
      auVar3._0_8_ = 0x7ff0000000000000;
      *(undefined1 (*) [16])(puVar9 + 0x14) = auVar3;
      puVar9[4] = iVar4;
      *(undefined1 (*) [16])(puVar9 + 5) = ZEXT216(0);
      *(undefined1 (*) [16])(puVar9 + 9) = ZEXT216(0);
      *(undefined1 (*) [16])(puVar9 + 0xd) = ZEXT216(0);
      *(undefined8 *)(puVar9 + 0x20) = 0;
      *(undefined2 *)(puVar9 + 0x12) = 0;
      puVar9[0x11] = 0xffffffff;
      *(undefined1 (*) [16])(puVar9 + 0x22) = ZEXT216(0);
      *(undefined8 *)(puVar9 + 0x29) = 0xffffffff7fffffff;
      *(undefined1 *)(puVar9 + 0x28) = 0;
      *(undefined8 *)(puVar9 + 0x26) = 0xbff0000000000000;
      *(undefined8 *)(puVar9 + 0x2f) = 0x3f80000000000000;
      *(undefined1 (*) [16])(puVar9 + 0x2b) = ZEXT216(0);
      *(undefined1 (*) [16])(puVar9 + 0x36) = ZEXT216(0);
      *(undefined1 (*) [16])(puVar9 + 0x31) = ZEXT216(0);
      puVar9[0x35] = 0x3f800000;
      puVar10 = puVar9 + 4;
      piVar13[2] = (int)puVar10;
      puVar9[0x3a] = 0x3f800000;
      piVar13[3] = (int)puVar9;
      puStack_40 = puVar6;
      uStack_30 = 0;
      puStack_38 = (undefined1 *)0x69736f70;
      uStack_34 = 0x74;
      uStack_33 = 0x69;
      uStack_32 = 0x6e6f;
      cStack_2d = '\b';
      if (iVar17 != 0) {
        *(int *)(iVar17 + 4) = *(int *)(iVar17 + 4) + 1;
      }
      unnamed_function_6758(puVar10,&puStack_38,auStack_80);
      if (cStack_2d < '\0') {
        unnamed_function_14769(puStack_38);
      }
      puStack_48 = puVar7;
      cStack_2d = '\x05';
      uStack_33 = 0;
      puStack_38 = puRam001482af;
      uStack_34 = uRam001482b3;
      if (iVar18 != 0) {
        *(int *)(iVar18 + 4) = *(int *)(iVar18 + 4) + 1;
      }
      uStack_88 = CONCAT44(iVar18,puVar7);
      iStack_44 = iVar18;
      unnamed_function_6758(puVar10,&puStack_38,&uStack_88);
      if (cStack_2d < '\0') {
        unnamed_function_14769(puStack_38);
      }
      *(undefined8 *)(puVar9 + 0x10) = 0;
      if (param1[0x15] == 0) {
        puVar10 = (undefined4 *)export::_Znwm(0xd0);
        *puVar10 = 0x175b6c;
        *(undefined8 *)(puVar10 + 1) = 0;
        memory_fill(0,0xc0,0,puVar10 + 4);
        *(undefined8 *)(puVar10 + 6) = 0x407f400000000000;
        *(undefined1 *)(puVar10 + 4) = 1;
        param1[0x15] = (int)(puVar10 + 4);
        piVar14 = (int *)param1[0x16];
        param1[0x16] = (int)puVar10;
        if ((piVar14 != (int *)0x0) && (iVar17 = piVar14[1], piVar14[1] = iVar17 + -1, iVar17 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(piVar14);
          iVar17 = piVar14[2];
          if ((iVar17 == 0) || (piVar14[2] = iVar17 + -1, iVar17 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
          }
        }
      }
      puVar10 = (undefined4 *)export::_Znwm(0xd0);
      *puVar10 = 0x175b6c;
      *(undefined8 *)(puVar10 + 1) = 0;
      memory_fill(0,0xc0,0,puVar10 + 4);
      *(undefined8 *)(puVar10 + 10) = 0x3ff0000000000000;
      *(undefined8 *)(puVar10 + 8) = 0x3ff0000000000000;
      *(undefined8 *)(puVar10 + 6) = 0x3ff0000000000000;
      *(undefined1 *)(puVar10 + 4) = 7;
      piVar13[10] = (int)(puVar10 + 4);
      piVar14 = (int *)piVar13[0xb];
      piVar13[0xb] = (int)puVar10;
      if ((piVar14 != (int *)0x0) && (iVar17 = piVar14[1], piVar14[1] = iVar17 + -1, iVar17 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(piVar14);
        iVar17 = piVar14[2];
        if ((iVar17 == 0) || (piVar14[2] = iVar17 + -1, iVar17 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
        }
      }
      puVar10 = (undefined4 *)export::_Znwm(0xd0);
      *puVar10 = 0x175b6c;
      *(undefined8 *)(puVar10 + 1) = 0;
      memory_fill(0,0xc0,0,puVar10 + 4);
      *(undefined8 *)(puVar10 + 10) = 0x3ff0000000000000;
      *(undefined8 *)(puVar10 + 8) = 0x3ff0000000000000;
      *(undefined8 *)(puVar10 + 6) = 0x3ff0000000000000;
      *(undefined1 *)(puVar10 + 4) = 7;
      piVar13[0xc] = (int)(puVar10 + 4);
      piVar14 = (int *)piVar13[0xd];
      piVar13[0xd] = (int)puVar10;
      if ((piVar14 != (int *)0x0) && (iVar17 = piVar14[1], piVar14[1] = iVar17 + -1, iVar17 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(piVar14);
        iVar17 = piVar14[2];
        if ((iVar17 == 0) || (piVar14[2] = iVar17 + -1, iVar17 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
        }
      }
      uStack_34 = 0;
      uStack_33 = 0;
      uStack_32 = 0;
      uStack_30 = 0;
      uStack_2f = 0;
      cStack_2d = 0;
      puStack_38 = &uStack_34;
      cStack_49 = '\x05';
      uStack_54 = (ulonglong)uStack_54._6_2_ << 0x30;
      uStack_54._0_5_ = CONCAT14(uRam0012ff5e,uRam0012ff5a);
      puStack_c = &uStack_54;
      unnamed_function_945(appuStack_8,&puStack_38,&puStack_c);
      puVar15 = (undefined8 *)param1[0x15];
      puVar16 = (undefined8 *)param1[0x16];
      if (puVar16 != (undefined8 *)0x0) {
        *(int *)((int)puVar16 + 4) = *(int *)((int)puVar16 + 4) + 1;
      }
      appuStack_8[0][7] = puVar15;
      piVar14 = (int *)appuStack_8[0][8];
      appuStack_8[0][8] = puVar16;
      if ((piVar14 != (int *)0x0) && (iVar17 = piVar14[1], piVar14[1] = iVar17 + -1, iVar17 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(piVar14);
        iVar17 = piVar14[2];
        if ((iVar17 == 0) || (piVar14[2] = iVar17 + -1, iVar17 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
        }
      }
      if (cStack_49 < '\0') {
        unnamed_function_14769((int)uStack_54);
      }
      cStack_49 = '\x06';
      uVar5 = uStack_54 >> 0x30;
      uStack_54._0_6_ = CONCAT24(uRam00137300,uRam001372fc);
      uStack_54 = CONCAT26((short)uVar5,(undefined6)uStack_54) & 0xff00ffffffffffff;
      puStack_c = &uStack_54;
      unnamed_function_945(appuStack_8,&puStack_38,&puStack_c);
      puVar15 = (undefined8 *)piVar13[10];
      puVar16 = (undefined8 *)piVar13[0xb];
      if (puVar16 != (undefined8 *)0x0) {
        *(int *)((int)puVar16 + 4) = *(int *)((int)puVar16 + 4) + 1;
      }
      appuStack_8[0][7] = puVar15;
      piVar14 = (int *)appuStack_8[0][8];
      appuStack_8[0][8] = puVar16;
      if ((piVar14 != (int *)0x0) && (iVar17 = piVar14[1], piVar14[1] = iVar17 + -1, iVar17 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(piVar14);
        iVar17 = piVar14[2];
        if ((iVar17 == 0) || (piVar14[2] = iVar17 + -1, iVar17 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
        }
      }
      if (cStack_49 < '\0') {
        unnamed_function_14769((int)uStack_54);
      }
      cStack_49 = '\a';
      uStack_54 = (ulonglong)CONCAT43(CONCAT31(uRam001665f9,uRam001665f5._3_1_),(int3)uRam001665f5);
      puStack_c = &uStack_54;
      unnamed_function_945(appuStack_8,&puStack_38,&puStack_c);
      puVar15 = (undefined8 *)piVar13[0xc];
      puVar16 = (undefined8 *)piVar13[0xd];
      if (puVar16 != (undefined8 *)0x0) {
        *(int *)((int)puVar16 + 4) = *(int *)((int)puVar16 + 4) + 1;
      }
      appuStack_8[0][7] = puVar15;
      piVar14 = (int *)appuStack_8[0][8];
      appuStack_8[0][8] = puVar16;
      if ((piVar14 != (int *)0x0) && (iVar17 = piVar14[1], piVar14[1] = iVar17 + -1, iVar17 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(piVar14);
        iVar17 = piVar14[2];
        if ((iVar17 == 0) || (piVar14[2] = iVar17 + -1, iVar17 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
        }
      }
      if (cStack_49 < '\0') {
        unnamed_function_14769((int)uStack_54);
      }
      uStack_5c = 0;
      puStack_60 = &uStack_5c;
      if (CONCAT13(cStack_2d,CONCAT21(uStack_2f,uStack_30)) != 0) {
        puVar16 = (undefined8 *)
                  unnamed_function_943
                            (&puStack_60,CONCAT22(uStack_32,CONCAT11(uStack_33,uStack_34)),
                             &puStack_60);
        *(undefined8 **)(puVar16 + 1) = &uStack_5c;
        puVar15 = puVar16;
        do {
          puStack_60 = puVar15;
          puVar15 = *(undefined8 **)puStack_60;
        } while (puVar15 != (undefined8 *)0x0);
        uStack_5c = CONCAT44(CONCAT13(cStack_2d,CONCAT21(uStack_2f,uStack_30)),puVar16);
      }
      iStack_6c = export::_Znwm(0x170);
      lStack_68 = -0x7ffffe8ffffffe95;
      memory_copy(0,0,0x16b,0x12a07c,iStack_6c);
      *(undefined1 *)(iStack_6c + 0x16b) = 0;
      uStack_74 = 0x16b;
      if (param2 == 0) {
        uStack_74 = 0x1a3;
      }
      iStack_78 = export::_Znwm(uStack_74 & 0x1e0 | 0x10);
      iStack_70 = CONCAT22(0x8000,(ushort)(uStack_74 & 0x1e0) | 0x10);
      if (uStack_74 != 0) {
        uVar22 = 0xe9;
        uVar23 = 0x3f;
        if (param2 == 0) {
          uVar22 = 0x5a;
          uVar23 = 0x60;
        }
        memory_copy(0,0,uStack_74,CONCAT22(0x12,CONCAT11(uVar23,uVar22)),iStack_78);
      }
      *(undefined1 *)(uStack_74 + iStack_78) = 0;
      unnamed_function_6783(&uStack_54,&puStack_60,&iStack_6c,&iStack_78);
      piVar14 = (int *)piVar13[5];
      *(ulonglong *)(piVar13 + 4) = uStack_54;
      uStack_54 = 0;
      if ((piVar14 != (int *)0x0) && (iVar17 = piVar14[1], piVar14[1] = iVar17 + -1, iVar17 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(piVar14);
        iVar17 = piVar14[2];
        if ((iVar17 == 0) || (piVar14[2] = iVar17 + -1, iVar17 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
        }
      }
      piVar14 = uStack_54._4_4_;
      if ((uStack_54._4_4_ != (int *)0x0) &&
         (iVar17 = uStack_54._4_4_[1], uStack_54._4_4_[1] = iVar17 + -1, iVar17 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_54._4_4_ + 8) * 4))(uStack_54._4_4_);
        iVar17 = piVar14[2];
        if ((iVar17 == 0) || (piVar14[2] = iVar17 + -1, iVar17 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
        }
      }
      if (iStack_70 < 0) {
        unnamed_function_14769(iStack_78);
      }
      if (lStack_68 < 0) {
        unnamed_function_14769(iStack_6c);
      }
      appuStack_8[0] = &puStack_60;
      unnamed_function_947(appuStack_8,(undefined4)uStack_5c);
      iVar17 = piVar13[4];
      *(undefined1 *)(iVar17 + 0x20) = 1;
      *(undefined1 *)(iVar17 + 0xa1) = 0;
      *(undefined2 *)(iVar17 + 0x71) = 1;
      uVar8 = 0x4000000000000000;
      if (param2 != 0) {
        *(undefined4 *)(iVar17 + 0x30) = 2;
        uVar8 = 0x4008000000000000;
      }
      unnamed_function_3521(&uStack_54,piVar13 + 2,piVar13 + 4);
      piVar14 = (int *)piVar13[1];
      *(ulonglong *)piVar13 = uStack_54;
      uStack_54 = 0;
      if ((piVar14 != (int *)0x0) && (iVar17 = piVar14[1], piVar14[1] = iVar17 + -1, iVar17 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(piVar14);
        iVar17 = piVar14[2];
        if ((iVar17 == 0) || (piVar14[2] = iVar17 + -1, iVar17 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
        }
      }
      piVar14 = uStack_54._4_4_;
      if ((uStack_54._4_4_ != (int *)0x0) &&
         (iVar17 = uStack_54._4_4_[1], uStack_54._4_4_[1] = iVar17 + -1, iVar17 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_54._4_4_ + 8) * 4))(uStack_54._4_4_);
        iVar17 = piVar14[2];
        if ((iVar17 == 0) || (piVar14[2] = iVar17 + -1, iVar17 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
        }
      }
      iVar17 = *piVar13;
      *(undefined1 *)(iVar17 + 499) = 0;
      *(undefined8 *)(iVar17 + 0x1f8) = uVar8;
      *(undefined1 *)(iVar17 + 0x1f0) = 0;
      iVar18 = param1[0x15];
      piVar14 = (int *)param1[0x16];
      if (piVar14 != (int *)0x0) {
        piVar14[1] = piVar14[1] + 2;
        iVar17 = *piVar13;
      }
      piVar11 = (int *)export::_Znwm(8);
      piVar11[1] = (int)piVar14;
      *piVar11 = iVar18;
      *(undefined4 *)(iVar17 + 0x248) = 0x3942;
      uVar19 = *(undefined4 *)(iVar17 + 0x240);
      *(int **)(iVar17 + 0x240) = piVar11;
      iVar18 = *(int *)(iVar17 + 0x24c);
      *(undefined4 *)(iVar17 + 0x24c) = 0x1d7630;
      uVar20 = *(uint *)(iVar18 + 4);
      if (uVar20 != 0) {
        (**(code **)((ulonglong)uVar20 * 4))(uVar19);
      }
      uVar19 = *(undefined4 *)(*param1 + 0xf0);
      uStack_54._0_4_ = *piVar13;
      uStack_54._4_4_ = (int *)piVar13[1];
      if (uStack_54._4_4_ != (int *)0x0) {
        uStack_54._4_4_[1] = uStack_54._4_4_[1] + 1;
      }
      unnamed_function_6805(uVar19,&uStack_54);
      piVar11 = uStack_54._4_4_;
      if ((uStack_54._4_4_ != (int *)0x0) &&
         (iVar17 = uStack_54._4_4_[1], uStack_54._4_4_[1] = iVar17 + -1, iVar17 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_54._4_4_ + 8) * 4))(uStack_54._4_4_);
        iVar17 = piVar11[2];
        if ((iVar17 == 0) || (piVar11[2] = iVar17 + -1, iVar17 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
        }
      }
      iVar17 = *piVar12;
      *piVar12 = (int)piVar13;
      if (iVar17 != 0) {
        uVar19 = unnamed_function_14258(iVar17);
        unnamed_function_14769(uVar19);
        piVar13 = (int *)*piVar12;
      }
      if ((piVar14 != (int *)0x0) && (iVar17 = piVar14[1], piVar14[1] = iVar17 + -1, iVar17 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(piVar14);
        iVar17 = piVar14[2];
        if ((iVar17 == 0) || (piVar14[2] = iVar17 + -1, iVar17 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
        }
      }
      uStack_54 = CONCAT44(uStack_54._4_4_,&puStack_38);
      unnamed_function_947(&uStack_54,CONCAT22(uStack_32,CONCAT11(uStack_33,uStack_34)));
    }
  }
  return piVar13;
}



/* F14262   WASM index 14262  Address 0x8108992a */

/* WARNING: Removing unreachable block (ram,0x8108bda4) */
/* WARNING: Removing unreachable block (ram,0x8108bdb5) */
/* WARNING: Removing unreachable block (ram,0x8108bdcc) */
/* WARNING: Removing unreachable block (ram,0x8108bdc9) */

void unnamed_function_14262(int *param1,double param2)

{
  bool bVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 (*pauVar5) [16];
  undefined1 (*pauVar6) [16];
  int iVar7;
  undefined4 uVar9;
  undefined8 uVar8;
  undefined4 *puVar10;
  undefined8 *puVar11;
  uint uVar12;
  int *piVar13;
  int *piVar14;
  int *piVar15;
  undefined4 uVar16;
  undefined8 *puVar17;
  byte *pbVar18;
  int *piVar19;
  float *pfVar20;
  undefined8 *puVar21;
  undefined1 (*pauVar22) [16];
  int iVar23;
  int iVar24;
  uint uVar25;
  int iVar26;
  int iVar27;
  uint uVar28;
  uint *puVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  double dVar36;
  double dVar37;
  double dVar40;
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 (*pauVar29) [16];
  undefined1 (*param1_00) [16];
  undefined1 (*pauVar30) [16];
  uint uVar31;
  double dVar38;
  double dVar39;
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined8 *puVar48;
  uint uVar49;
  double dVar50;
  double dVar51;
  double dVar52;
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  int iStack_ec;
  longlong lStack_e8;
  int iStack_e0;
  longlong lStack_dc;
  undefined8 *puStack_d4;
  undefined8 uStack_d0;
  undefined8 **ppuStack_c8;
  int *piStack_c4;
  char cStack_bd;
  undefined8 *puStack_bc;
  undefined8 uStack_b8;
  undefined1 auStack_b0 [8];
  int iStack_a8;
  int *piStack_a4;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  double dStack_80;
  double dStack_78;
  double dStack_70;
  double dStack_68;
  double dStack_60;
  double dStack_58;
  double dStack_50;
  double dStack_48;
  undefined8 uStack_40;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  int iStack_28;
  int *piStack_24;
  int **ppiStack_20;
  undefined8 ***pppuStack_1c;
  undefined8 uStack_18;
  undefined8 uStack_10;
  char cStack_8;
  
  dVar36 = 0.3333333333333333;
  if (param2 <= 0.3333333333333333) {
    dVar36 = param2;
  }
  *(double *)(param1 + 0xe) = dVar36 + *(double *)(param1 + 0xe);
  uVar12 = param1[5];
  if (0 < (int)uVar12) {
    iVar7 = uVar12 * 0xe0;
    do {
      iVar7 = iVar7 + -0xe0;
      iVar27 = (uVar12 - 1) * 0xe0;
      piVar19 = (int *)(iVar27 + param1[4]);
      dVar40 = dVar36 + *(double *)(piVar19 + 0x1a);
      *(double *)(piVar19 + 0x1a) = dVar40;
      dVar51 = 1.0;
      dVar52 = *(double *)(piVar19 + 0x16);
      if ((0.0 < dVar52) &&
         (dVar51 = (dVar40 * *(double *)(piVar19 + 0x18)) / dVar52, 1.0 <= dVar51)) {
        dVar51 = 1.0;
      }
      dVar38 = dVar52 * *(double *)(piVar19 + 0x14) * dVar51 + *(double *)(piVar19 + 0x10);
      dVar39 = dVar52 * *(double *)(piVar19 + 0x12) * dVar51 + *(double *)(piVar19 + 0xc);
      dVar52 = *(double *)(piVar19 + 0xe);
      if (*(int *)(*param1 + 0x114) != 0) {
        unnamed_function_3697(&uStack_10,*(int *)(*param1 + 0x114),-dVar39,dVar38);
        uVar9 = (undefined4)uStack_10;
        uVar16 = (undefined4)((ulonglong)uStack_10 >> 0x20);
        if (cStack_8 == '\0') {
          uVar9 = SUB84(dVar52,0);
          uVar16 = (undefined4)((ulonglong)dVar52 >> 0x20);
        }
        dVar52 = (double)CONCAT44(uVar16,uVar9);
        dVar40 = *(double *)(piVar19 + 0x1a);
      }
      iVar24 = *piVar19;
      *(double *)(iVar24 + 0x40) = dVar38;
      *(double *)(iVar24 + 0x30) = dVar39;
      dVar50 = unnamed_function_14710(dVar40 * 14.0);
      dVar37 = *(double *)(piVar19 + 0x1c);
      dVar50 = dVar37 * (dVar50 * 0.12 + 1.0) + dVar52;
      *(double *)(iVar24 + 0x38) = dVar50;
      *(double *)(piVar19 + 0x36) = dVar52;
      *(double *)(piVar19 + 0x34) = dVar38;
      *(double *)(piVar19 + 0x30) = dVar39;
      iVar26 = piVar19[2];
      *(double *)(iVar26 + 0x40) = dVar38;
      *(double *)(iVar26 + 0x30) = dVar39;
      *(double *)(piVar19 + 0x32) = dVar50;
      *(double *)(iVar26 + 0x38) = dVar50;
      dVar52 = 0.25;
      iVar23 = piVar19[0x1e];
      if (iVar23 == 1) {
        dVar52 = unnamed_function_14710(dVar40 * 11.0);
        dVar52 = dVar52 * 0.06 + 1.0;
        *(double *)(iVar24 + 0x70) = dVar37 / dVar52;
        dVar52 = dVar37 * dVar52;
        *(double *)(iVar24 + 0x78) = dVar52;
        *(double *)(iVar24 + 0x68) = dVar52;
        dVar52 = unnamed_function_14710(dVar40 * 7.0);
        dVar52 = dVar37 * 2.1 * (dVar52 * 0.08 + 0.92);
        *(double *)(iVar26 + 0x70) = dVar52;
        *(double *)(iVar26 + 0x78) = dVar52;
        *(double *)(iVar26 + 0x68) = dVar52;
        dVar52 = 0.06;
      }
      dVar40 = 1.0;
      if (1.0 - dVar52 < dVar51) {
        dVar40 = (1.0 - dVar51) / dVar52;
      }
      pbVar18 = (byte *)piVar19[8];
      *(double *)(pbVar18 + 8) = dVar40;
      if ((*pbVar18 & 0xfe) == 2) {
        *(int *)(pbVar18 + 0x88) = (int)dVar40;
      }
      pbVar18 = (byte *)piVar19[10];
      dVar52 = *(double *)(pbVar18 + 8);
      *(double *)(pbVar18 + 8) = dVar36 + dVar52;
      if ((*pbVar18 & 0xfe) == 2) {
        *(int *)(pbVar18 + 0x88) = (int)(dVar36 + dVar52);
      }
      if (iVar23 == 1) {
        dVar52 = dVar36 * 26.0 + *(double *)(piVar19 + 0x2a);
        *(double *)(piVar19 + 0x2a) = dVar52;
        while (1.0 <= dVar52) {
          *(double *)(piVar19 + 0x2a) = dVar52 + -1.0;
          dStack_48 = 0.0;
          dStack_70 = 0.0;
          uStack_40 = 0x3fe999999999999a;
          dVar52 = *(double *)(piVar19 + 0x1c);
          uVar33 = param1[0x10] << 0xd ^ param1[0x10];
          uVar33 = uVar33 >> 0x11 ^ uVar33;
          uVar33 = uVar33 << 5 ^ uVar33;
          dVar40 = (double)(uVar33 & 0xffffff) * 5.960464477539063e-08;
          dVar38 = (dVar40 + dVar40) * 3.141592653589793;
          dVar40 = unnamed_function_14698(dVar38);
          uVar33 = uVar33 << 0xd ^ uVar33;
          uVar33 = uVar33 >> 0x11 ^ uVar33;
          uVar33 = uVar33 << 5 ^ uVar33;
          dVar39 = dVar52 * (double)(uVar33 & 0xffffff) * 5.960464477539063e-08 * 0.5;
          uStack_a0 = dVar40 * dVar39 + *(double *)(piVar19 + 0x30);
          dVar40 = unnamed_function_14710(dVar38);
          uStack_90 = dVar40 * dVar39 + *(double *)(piVar19 + 0x34);
          uVar33 = uVar33 << 0xd ^ uVar33;
          uVar33 = uVar33 >> 0x11 ^ uVar33;
          uVar33 = uVar33 << 5 ^ uVar33;
          uStack_98 = dVar52 * ((double)(uVar33 & 0xffffff) * 5.960464477539063e-08 * 0.4 + 0.3) +
                      *(double *)(piVar19 + 0x32);
          uVar33 = uVar33 << 0xd ^ uVar33;
          uVar33 = uVar33 >> 0x11 ^ uVar33;
          uVar33 = uVar33 << 5 ^ uVar33;
          uVar25 = uVar33 << 0xd ^ uVar33;
          uVar25 = uVar25 >> 0x11 ^ uVar25;
          uVar25 = uVar25 << 5 ^ uVar25;
          uVar34 = uVar25 << 0xd ^ uVar25;
          uVar34 = uVar34 >> 0x11 ^ uVar34;
          uVar34 = uVar34 << 5 ^ uVar34;
          uStack_88 = ((double)(uVar33 & 0xffffff) * 5.960464477539063e-08 + -0.5) * 0.6 +
                      *(double *)(piVar19 + 0x12) * *(double *)(piVar19 + 0x18) * -0.08;
          dStack_80 = ((double)(uVar34 & 0xffffff) * 5.960464477539063e-08 + -0.0) * 0.7 + 0.9;
          uVar34 = uVar34 << 0xd ^ uVar34;
          uVar34 = uVar34 >> 0x11 ^ uVar34;
          uVar34 = uVar34 << 5 ^ uVar34;
          dStack_78 = ((double)(uVar25 & 0xffffff) * 5.960464477539063e-08 + -0.5) * 0.6 +
                      *(double *)(piVar19 + 0x18) * *(double *)(piVar19 + 0x14) * -0.08;
          dStack_68 = ((double)(uVar34 & 0xffffff) * 5.960464477539063e-08 + -0.0) * 0.6 + 1.1;
          uVar34 = uVar34 << 0xd ^ uVar34;
          uVar34 = uVar34 >> 0x11 ^ uVar34;
          uVar34 = uVar34 << 5 ^ uVar34;
          uVar33 = uVar34 << 0xd ^ uVar34;
          uVar33 = uVar33 >> 0x11 ^ uVar33;
          uVar33 = uVar33 << 5 ^ uVar33;
          dStack_60 = dVar52 * ((double)(uVar34 & 0xffffff) * 5.960464477539063e-08 * 0.25 + 0.55);
          dStack_58 = dVar52 * ((double)(uVar33 & 0xffffff) * 5.960464477539063e-08 * 0.6 + 1.6);
          uVar33 = uVar33 << 0xd ^ uVar33;
          uVar33 = uVar33 >> 0x11 ^ uVar33;
          uVar33 = uVar33 << 5 ^ uVar33;
          dStack_50 = (double)(uVar33 & 0xffffff) * 5.960464477539063e-08 * 0.18 + 0.42;
          uVar33 = uVar33 << 0xd ^ uVar33;
          uVar33 = uVar33 >> 0x11 ^ uVar33;
          auVar46._0_4_ = uVar33 << 5 ^ uVar33;
          uVar33 = auVar46._0_4_ << 0xd ^ auVar46._0_4_;
          uVar33 = uVar33 >> 0x11 ^ uVar33;
          uVar33 = uVar33 << 5 ^ uVar33;
          param1[0x10] = uVar33;
          auVar46._4_4_ = auVar46._0_4_;
          auVar46._8_4_ = auVar46._0_4_;
          auVar46._12_4_ = auVar46._0_4_;
          auVar41._8_8_ = auVar46._8_8_;
          auVar41._4_4_ = uVar33;
          auVar41._0_4_ = auVar46._0_4_;
          auVar53._8_8_ = 0xffffff00ffffff;
          auVar53._0_8_ = 0xffffff00ffffff;
          auVar46 = f32x4_convert_i32x4_s(auVar41 & auVar53);
          fStack_38 = auVar46._0_4_ * 5.9604645e-08;
          fStack_34 = auVar46._4_4_ * 5.9604645e-08;
          iVar24 = unnamed_function_14261(param1,0);
          if ((iVar24 != 0) && (uVar33 = *(uint *)(iVar24 + 0x3c), uVar33 < 0x300)) {
            iVar26 = *(int *)(iVar24 + 0x38) + uVar33 * 0x70;
            uStack_18 = CONCAT44(iVar26,(int)uStack_18);
            ppiStack_20 = (int **)(iVar24 + 0x38);
            piStack_24 = (int *)&uStack_a0;
            iStack_28 = (int)&uStack_18 + 4;
            if (*(uint *)(iVar24 + 0x40) == uVar33) {
              unnamed_function_14265(&iStack_28);
              iVar26 = (int)uStack_18._4_4_;
            }
            else {
              memory_copy(0,0,0x70,&uStack_a0,iVar26);
              iVar26 = iVar26 + 0x70;
            }
            *(int *)(iVar24 + 0x3c) = (iVar26 - *(int *)(iVar24 + 0x38)) / 0x70;
          }
          dVar52 = *(double *)(piVar19 + 0x2a);
        }
        dVar52 = dVar36 * 34.0 + *(double *)(piVar19 + 0x2c);
        *(double *)(piVar19 + 0x2c) = dVar52;
        while (1.0 <= dVar52) {
          *(double *)(piVar19 + 0x2c) = dVar52 + -1.0;
          dStack_78 = 0.0;
          dStack_70 = 0.0;
          uStack_88._0_4_ = (undefined4 *)0x0;
          uStack_88._4_4_ = (undefined4 *)0x0;
          dStack_80 = 0.0;
          uStack_98._0_4_ = (undefined8 **)0x0;
          uStack_98._4_4_ = (undefined4 *)0x0;
          dStack_48 = 0.0;
          uStack_40 = 0;
          fStack_38 = 0.0;
          fStack_34 = 0.0;
          uVar33 = param1[0x10] << 0xd ^ param1[0x10];
          uVar33 = uVar33 >> 0x11 ^ uVar33;
          uVar33 = uVar33 << 5 ^ uVar33;
          param1[0x10] = uVar33;
          dStack_58 = 1.0;
          dStack_50 = 1.0;
          dStack_68 = 1.0;
          dStack_60 = 1.0;
          dVar40 = *(double *)(piVar19 + 0x1c);
          dVar52 = dVar40 * ((double)(uVar33 & 0xffffff) * 5.960464477539063e-08 + -0.5) * 1.1;
          uStack_a0 = *(double *)(piVar19 + 0x14) * dVar52 + *(double *)(piVar19 + 0x30);
          uStack_90 = *(double *)(piVar19 + 0x34) - *(double *)(piVar19 + 0x12) * dVar52;
          dVar52 = *(double *)(piVar19 + 0x36);
          if (*(int *)(*param1 + 0x114) != 0) {
            unnamed_function_3697(&iStack_28,*(int *)(*param1 + 0x114),-uStack_a0,uStack_90);
            dVar40 = *(double *)(piVar19 + 0x1c);
            iVar24 = iStack_28;
            piVar13 = piStack_24;
            if ((char)ppiStack_20 == '\0') {
              iVar24 = SUB84(dVar52,0);
              piVar13 = (int *)((ulonglong)dVar52 >> 0x20);
            }
            dVar52 = (double)CONCAT44(piVar13,iVar24);
            uVar33 = param1[0x10];
          }
          uVar33 = uVar33 << 0xd ^ uVar33;
          uVar33 = uVar33 >> 0x11 ^ uVar33;
          uVar33 = uVar33 << 5 ^ uVar33;
          uVar25 = uVar33 << 0xd ^ uVar33;
          uVar25 = uVar25 >> 0x11 ^ uVar25;
          uVar25 = uVar25 << 5 ^ uVar25;
          uVar34 = uVar25 << 0xd ^ uVar25;
          uVar34 = uVar34 >> 0x11 ^ uVar34;
          uVar34 = uVar34 << 5 ^ uVar34;
          uVar49 = uVar34 << 0xd ^ uVar34;
          uVar49 = uVar49 >> 0x11 ^ uVar49;
          uVar49 = uVar49 << 5 ^ uVar49;
          uVar35 = uVar49 << 0xd ^ uVar49;
          uVar35 = uVar35 >> 0x11 ^ uVar35;
          uVar35 = uVar35 << 5 ^ uVar35;
          param1[0x10] = uVar35;
          uStack_98 = dVar52 + 0.08;
          dStack_60 = dVar40 * ((double)(uVar25 & 0xffffff) * 5.960464477539063e-08 * 0.35 + 0.45);
          dStack_58 = dStack_60 * 0.3;
          dStack_68 = (double)(uVar33 & 0xffffff) * 5.960464477539063e-08 * 0.6 + 0.9;
          dStack_50 = (double)(uVar34 & 0xffffff) * 5.960464477539063e-08 * 0.3 + 0.55;
          fStack_38 = (float)((double)(uVar49 & 0xffffff) * 5.960464477539063e-08 * 0.2);
          fStack_34 = (float)(uVar35 & 0xffffff) * 5.9604645e-08;
          iVar24 = unnamed_function_14261(param1,1);
          if ((iVar24 != 0) && (uVar33 = *(uint *)(iVar24 + 0x3c), uVar33 < 0x300)) {
            iVar26 = *(int *)(iVar24 + 0x38) + uVar33 * 0x70;
            uStack_18 = CONCAT44(iVar26,(int)uStack_18);
            ppiStack_20 = (int **)(iVar24 + 0x38);
            piStack_24 = (int *)&uStack_a0;
            iStack_28 = (int)&uStack_18 + 4;
            if (uVar33 == *(uint *)(iVar24 + 0x40)) {
              unnamed_function_14265(&iStack_28);
              iVar26 = (int)uStack_18._4_4_;
            }
            else {
              memory_copy(0,0,0x70,&uStack_a0,iVar26);
              iVar26 = iVar26 + 0x70;
            }
            *(int *)(iVar24 + 0x3c) = (iVar26 - *(int *)(iVar24 + 0x38)) / 0x70;
          }
          dVar52 = *(double *)(piVar19 + 0x2c);
        }
        dVar52 = dVar36 * 12.0 + *(double *)(piVar19 + 0x2e);
        *(double *)(piVar19 + 0x2e) = dVar52;
        while (1.0 <= dVar52) {
          *(double *)(piVar19 + 0x2e) = dVar52 + -1.0;
          uVar33 = param1[0x10] << 0xd ^ param1[0x10];
          uVar33 = uVar33 >> 0x11 ^ uVar33;
          uVar33 = uVar33 << 5 ^ uVar33;
          uVar25 = uVar33 << 0xd ^ uVar33;
          uVar25 = uVar25 >> 0x11 ^ uVar25;
          uVar25 = uVar25 << 5 ^ uVar25;
          uVar34 = uVar25 << 0xd ^ uVar25;
          uVar34 = uVar34 >> 0x11 ^ uVar34;
          uVar34 = uVar34 << 5 ^ uVar34;
          uVar49 = uVar34 << 0xd ^ uVar34;
          uVar49 = uVar49 >> 0x11 ^ uVar49;
          uVar49 = uVar49 << 5 ^ uVar49;
          uVar35 = uVar49 << 0xd ^ uVar49;
          uVar35 = uVar35 >> 0x11 ^ uVar35;
          uVar35 = uVar35 << 5 ^ uVar35;
          uVar31 = uVar35 << 0xd ^ uVar35;
          uVar31 = uVar31 >> 0x11 ^ uVar31;
          uVar31 = uVar31 << 5 ^ uVar31;
          uVar28 = uVar31 << 0xd ^ uVar31;
          uVar28 = uVar28 >> 0x11 ^ uVar28;
          uVar28 = uVar28 << 5 ^ uVar28;
          param1[0x10] = uVar28;
          uStack_40 = 0;
          dStack_70 = 0.0;
          dStack_48 = -2.5;
          dStack_50 = 0.9;
          dVar52 = (double)(uVar33 & 0xffffff) * 5.960464477539063e-08;
          dVar40 = (dVar52 + dVar52) * 3.141592653589793;
          dVar52 = unnamed_function_14710(dVar40);
          dStack_78 = dVar52 * 0.8;
          dVar40 = unnamed_function_14698(dVar40);
          uStack_88 = dVar40 * 0.8;
          dStack_60 = *(double *)(piVar19 + 0x1c);
          uStack_90 = dVar52 * dStack_60 * 0.8 + *(double *)(piVar19 + 0x34);
          uStack_a0 = (dStack_60 * dVar40 + -0.0) * 0.8 +
                      SUB168(*(undefined1 (*) [16])(piVar19 + 0x30),0);
          uStack_98 = ((double)(uVar25 & 0xffffff) * 5.960464477539063e-08 + -0.3) * dStack_60 +
                      SUB168(*(undefined1 (*) [16])(piVar19 + 0x30),8);
          dStack_80 = (double)(uVar34 & 0xffffff) * 5.960464477539063e-08 * 1.4 + 1.6;
          dStack_68 = (double)(uVar49 & 0xffffff) * 5.960464477539063e-08 * 0.4 + 0.5;
          fStack_38 = (float)((double)(uVar31 & 0xffffff) * 5.960464477539063e-08 * 0.4 + 0.6);
          fStack_34 = (float)(uVar28 & 0xffffff) * 5.9604645e-08;
          dStack_60 = dStack_60 *
                      ((double)(uVar35 & 0xffffff) * 5.960464477539063e-08 * 0.14 + 0.18);
          dStack_58 = dStack_60 * 0.4;
          iVar24 = unnamed_function_14261(param1,1);
          if ((iVar24 != 0) && (uVar33 = *(uint *)(iVar24 + 0x3c), uVar33 < 0x300)) {
            iVar26 = *(int *)(iVar24 + 0x38) + uVar33 * 0x70;
            uStack_18 = CONCAT44(iVar26,(int)uStack_18);
            ppiStack_20 = (int **)(iVar24 + 0x38);
            piStack_24 = (int *)&uStack_a0;
            iStack_28 = (int)&uStack_18 + 4;
            if (*(uint *)(iVar24 + 0x40) == uVar33) {
              unnamed_function_14265(&iStack_28);
              iVar26 = (int)uStack_18._4_4_;
            }
            else {
              memory_copy(0,0,0x70,&uStack_a0,iVar26);
              iVar26 = iVar26 + 0x70;
            }
            *(int *)(iVar24 + 0x3c) = (iVar26 - *(int *)(iVar24 + 0x38)) / 0x70;
          }
          dVar52 = *(double *)(piVar19 + 0x2e);
        }
      }
      if (1.0 <= dVar51) {
        dVar51 = uStack_a0;
        if (piVar19[0x1e] == 1) {
          fStack_38 = 0.0;
          fStack_34 = 0.0;
          fStack_2c = 0.0;
          dStack_70 = 0.0;
          dStack_68 = 0.0;
          dStack_80 = 0.0;
          dStack_78 = 0.0;
          uStack_40 = 0;
          dStack_60 = 0.28;
          dStack_48 = 1.0;
          fStack_30 = 0.7;
          uStack_98._0_4_ = (undefined8 **)*(undefined8 *)(piVar19 + 0x30);
          uStack_98._4_4_ = (undefined4 *)((ulonglong)*(undefined8 *)(piVar19 + 0x30) >> 0x20);
          auVar46 = *(undefined1 (*) [16])(piVar19 + 0x32);
          uStack_90._0_4_ = auVar46._0_4_;
          uStack_90._4_4_ = auVar46._4_4_;
          uStack_88._0_4_ = auVar46._8_4_;
          uStack_88._4_4_ = auVar46._12_4_;
          dStack_50 = *(double *)(piVar19 + 0x1c) * 5.0;
          dStack_58 = *(double *)(piVar19 + 0x1c) * 3.2;
          iVar24 = unnamed_function_14261(param1,1);
          if ((iVar24 != 0) && (uVar33 = *(uint *)(iVar24 + 0x3c), uVar33 < 0x300)) {
            piStack_24 = (int *)(*(int *)(iVar24 + 0x38) + uVar33 * 0x70);
            uStack_18 = CONCAT44(uStack_18._4_4_,iVar24 + 0x38);
            pppuStack_1c = (undefined8 ***)&uStack_98;
            ppiStack_20 = &piStack_24;
            if (*(uint *)(iVar24 + 0x40) == uVar33) {
              unnamed_function_14265(&ppiStack_20);
              piVar13 = piStack_24;
            }
            else {
              memory_copy(0,0,0x70,pppuStack_1c,piStack_24);
              piVar13 = piStack_24 + 0x1c;
            }
            *(int *)(iVar24 + 0x3c) = ((int)piVar13 - *(int *)(iVar24 + 0x38)) / 0x70;
          }
          iVar24 = 0x1a;
          do {
            fStack_38 = 0.0;
            fStack_34 = 0.0;
            dStack_68 = 0.0;
            uStack_40 = 0xc02c000000000000;
            dStack_48 = 0.95;
            auVar46 = *(undefined1 (*) [16])(piVar19 + 0x30);
            uStack_98._0_4_ = auVar46._0_4_;
            uStack_98._4_4_ = auVar46._4_4_;
            uStack_90._0_4_ = auVar46._8_4_;
            uStack_90._4_4_ = auVar46._12_4_;
            uStack_88._0_4_ = (undefined4 *)*(undefined8 *)(piVar19 + 0x34);
            uStack_88._4_4_ = (undefined4 *)((ulonglong)*(undefined8 *)(piVar19 + 0x34) >> 0x20);
            uVar33 = param1[0x10] << 0xd ^ param1[0x10];
            uVar33 = uVar33 >> 0x11 ^ uVar33;
            uVar33 = uVar33 << 5 ^ uVar33;
            uVar25 = uVar33 << 0xd ^ uVar33;
            uVar25 = uVar25 >> 0x11 ^ uVar25;
            uVar25 = uVar25 << 5 ^ uVar25;
            uVar34 = uVar25 << 0xd ^ uVar25;
            uVar34 = uVar34 >> 0x11 ^ uVar34;
            uVar34 = uVar34 << 5 ^ uVar34;
            uVar49 = uVar34 << 0xd ^ uVar34;
            uVar49 = uVar49 >> 0x11 ^ uVar49;
            uVar49 = uVar49 << 5 ^ uVar49;
            dStack_78 = (double)(uVar34 & 0xffffff) * 5.960464477539063e-08 * 4.0 + 2.5;
            dStack_60 = (double)(uVar49 & 0xffffff) * 5.960464477539063e-08 * 0.4 + 0.55;
            dVar51 = (double)(uVar33 & 0xffffff) * 5.960464477539063e-08;
            dVar51 = (dVar51 + dVar51) * 3.141592653589793;
            dStack_70 = unnamed_function_14710(dVar51);
            uVar49 = uVar49 << 0xd ^ uVar49;
            uVar49 = uVar49 >> 0x11 ^ uVar49;
            uVar49 = uVar49 << 5 ^ uVar49;
            dVar52 = (double)(uVar25 & 0xffffff) * 5.960464477539063e-08 * 3.5 + 2.0;
            dStack_70 = dStack_70 * dVar52;
            dStack_80 = unnamed_function_14698(dVar51);
            dStack_80 = dStack_80 * dVar52;
            dStack_58 = *(double *)(piVar19 + 0x1c) *
                        ((double)(uVar49 & 0xffffff) * 5.960464477539063e-08 * 0.25 + 0.25);
            dStack_50 = dStack_58 * 0.5;
            uVar49 = uVar49 << 0xd ^ uVar49;
            uVar49 = uVar49 >> 0x11 ^ uVar49;
            uVar49 = uVar49 << 5 ^ uVar49;
            fStack_30 = (float)((double)(uVar49 & 0xffffff) * 5.960464477539063e-08 * 0.3);
            uVar49 = uVar49 << 0xd ^ uVar49;
            uVar49 = uVar49 >> 0x11 ^ uVar49;
            uVar49 = uVar49 << 5 ^ uVar49;
            param1[0x10] = uVar49;
            fStack_2c = (float)(uVar49 & 0xffffff) * 5.9604645e-08;
            iVar26 = unnamed_function_14261(param1,1);
            if ((iVar26 != 0) && (uVar33 = *(uint *)(iVar26 + 0x3c), uVar33 < 0x300)) {
              piStack_24 = (int *)(*(int *)(iVar26 + 0x38) + uVar33 * 0x70);
              uStack_18 = CONCAT44(uStack_18._4_4_,iVar26 + 0x38);
              pppuStack_1c = (undefined8 ***)&uStack_98;
              ppiStack_20 = &piStack_24;
              if (uVar33 == *(uint *)(iVar26 + 0x40)) {
                unnamed_function_14265(&ppiStack_20);
                piVar13 = piStack_24;
              }
              else {
                memory_copy(0,0,0x70,pppuStack_1c,piStack_24);
                piVar13 = piStack_24 + 0x1c;
              }
              *(int *)(iVar26 + 0x3c) = ((int)piVar13 - *(int *)(iVar26 + 0x38)) / 0x70;
            }
            iVar24 = iVar24 + -1;
          } while (iVar24 != 0);
          iVar24 = 10;
          do {
            uVar33 = param1[0x10] << 0xd ^ param1[0x10];
            uVar33 = uVar33 >> 0x11 ^ uVar33;
            uVar33 = uVar33 << 5 ^ uVar33;
            uVar25 = uVar33 << 0xd ^ uVar33;
            uVar25 = uVar25 >> 0x11 ^ uVar25;
            uVar25 = uVar25 << 5 ^ uVar25;
            uVar34 = uVar25 << 0xd ^ uVar25;
            uVar34 = uVar34 >> 0x11 ^ uVar34;
            uVar34 = uVar34 << 5 ^ uVar34;
            uVar49 = uVar34 << 0xd ^ uVar34;
            uVar49 = uVar49 >> 0x11 ^ uVar49;
            uVar49 = uVar49 << 5 ^ uVar49;
            uVar35 = uVar49 << 0xd ^ uVar49;
            uVar35 = uVar35 >> 0x11 ^ uVar35;
            uVar35 = uVar35 << 5 ^ uVar35;
            uVar31 = uVar35 << 0xd ^ uVar35;
            uVar31 = uVar31 >> 0x11 ^ uVar31;
            auVar42._0_4_ = uVar31 << 5 ^ uVar31;
            uVar31 = auVar42._0_4_ << 0xd ^ auVar42._0_4_;
            uVar31 = uVar31 >> 0x11 ^ uVar31;
            uVar31 = uVar31 << 5 ^ uVar31;
            param1[0x10] = uVar31;
            uStack_40 = 0;
            dStack_68 = 0.0;
            fStack_38 = 4.172325e-08;
            fStack_34 = 1.9;
            dStack_48 = 0.5;
            dVar40 = *(double *)(piVar19 + 0x1c);
            dStack_58 = dVar40 * 1.2;
            uStack_90 = dVar40 * 0.6 + *(double *)(piVar19 + 0x36);
            dVar51 = (double)(uVar33 & 0xffffff) * 5.960464477539063e-08;
            dVar51 = (dVar51 + dVar51) * 3.141592653589793;
            dVar52 = unnamed_function_14698(dVar51);
            uStack_98 = dVar40 * dVar52 * 0.5 + *(double *)(piVar19 + 0x30);
            dStack_70 = unnamed_function_14710(dVar51);
            uStack_88 = dVar40 * dStack_70 * 0.5 + *(double *)(piVar19 + 0x34);
            dStack_80 = (double)(uVar25 & 0xffffff) * 5.960464477539063e-08 * 1.2 + 0.6;
            dStack_70 = dStack_70 * dStack_80;
            dStack_80 = dVar52 * dStack_80;
            dStack_78 = (double)(uVar34 & 0xffffff) * 5.960464477539063e-08 * 0.8 + 0.8;
            dStack_60 = (double)(uVar49 & 0xffffff) * 5.960464477539063e-08 * 0.7 + 1.3;
            dStack_50 = dVar40 * ((double)(uVar35 & 0xffffff) * 5.960464477539063e-08 * 0.8 + 2.6);
            auVar42._4_4_ = auVar42._0_4_;
            auVar42._8_4_ = auVar42._0_4_;
            auVar42._12_4_ = auVar42._0_4_;
            auVar43._8_8_ = auVar42._8_8_;
            auVar43._4_4_ = uVar31;
            auVar43._0_4_ = auVar42._0_4_;
            auVar54._8_8_ = 0xffffff00ffffff;
            auVar54._0_8_ = 0xffffff00ffffff;
            auVar46 = f32x4_convert_i32x4_s(auVar43 & auVar54);
            fStack_30 = auVar46._0_4_ * 5.9604645e-08;
            fStack_2c = auVar46._4_4_ * 5.9604645e-08;
            uVar9 = (undefined4)((ulonglong)dVar51 >> 0x20);
            iVar26 = unnamed_function_14261(param1,0);
            if ((iVar26 != 0) && (uVar33 = *(uint *)(iVar26 + 0x3c), uVar33 < 0x300)) {
              piStack_24 = (int *)(*(int *)(iVar26 + 0x38) + uVar33 * 0x70);
              uStack_18 = CONCAT44(uStack_18._4_4_,iVar26 + 0x38);
              pppuStack_1c = (undefined8 ***)&uStack_98;
              ppiStack_20 = &piStack_24;
              if (uVar33 == *(uint *)(iVar26 + 0x40)) {
                unnamed_function_14265(&ppiStack_20);
                piVar13 = piStack_24;
              }
              else {
                memory_copy(0,0,0x70,pppuStack_1c,piStack_24);
                piVar13 = piStack_24 + 0x1c;
              }
              *(int *)(iVar26 + 0x3c) = ((int)piVar13 - *(int *)(iVar26 + 0x38)) / 0x70;
            }
            iVar24 = iVar24 + -1;
          } while (iVar24 != 0);
          dVar51 = uStack_a0;
          if ((((0.0 < *(double *)(piVar19 + 0x26)) && (0.0 < *(double *)(piVar19 + 0x28))) &&
              (*(int *)(*param1 + 0xf0) != 0)) && (iVar24 = *(int *)(*param1 + 0x114), iVar24 != 0))
          {
            unnamed_function_13620
                      (&iStack_28,iVar24,*(double *)(piVar19 + 0x30),*(double *)(piVar19 + 0x36),
                       *(double *)(piVar19 + 0x34),*(double *)(piVar19 + 0x28) * 2.2,16.0);
            dVar51 = uStack_a0;
            if (iStack_28 != 0) {
              uStack_a0._0_4_ = (undefined8 **)0x0;
              uStack_a0._4_4_ = (int *)0x0;
              _auStack_b0 = ZEXT816(0);
              dStack_60 = 0.0;
              dStack_50 = 0.0;
              dStack_48 = 0.0;
              dStack_80 = *(double *)(piVar19 + 0x30);
              dStack_78 = *(double *)(piVar19 + 0x36);
              dStack_70 = *(double *)(piVar19 + 0x34);
              dStack_68 = *(double *)(piVar19 + 0x28);
              dStack_58 = *(double *)(piVar19 + 0x26);
              uStack_40 = *(undefined8 *)(piVar19 + 0x20);
              auVar46 = *(undefined1 (*) [16])(piVar19 + 0x22);
              fStack_38 = auVar46._0_4_;
              fStack_34 = auVar46._4_4_;
              fStack_30 = auVar46._8_4_;
              fStack_2c = auVar46._12_4_;
              uVar33 = param1[0x10] << 0xd ^ param1[0x10];
              uVar33 = uVar33 >> 0x11 ^ uVar33;
              uVar33 = uVar33 << 5 ^ uVar33;
              param1[0x10] = uVar33;
              puVar10 = (undefined4 *)export::_Znwm(0xd0);
              *puVar10 = 0x175b6c;
              *(undefined8 *)(puVar10 + 1) = 0;
              uStack_98._0_4_ = (undefined8 **)(puVar10 + 4);
              memory_fill(0,0xc0,0,(undefined8 **)uStack_98);
              *(double *)(puVar10 + 6) = (double)(uVar33 & 0xffffff) * 5.960464477539063e-08 * 10.0;
              *(undefined1 *)(puVar10 + 4) = 1;
              uStack_98._4_4_ = puVar10;
              puVar10 = (undefined4 *)export::_Znwm(0xd0);
              *puVar10 = 0x175b6c;
              *(undefined8 *)(puVar10 + 1) = 0;
              uStack_90._0_4_ = puVar10 + 4;
              memory_fill(0,0xc0,0,(undefined4 *)uStack_90);
              *(undefined1 *)(puVar10 + 4) = 1;
              uStack_90._4_4_ = puVar10;
              puVar10 = (undefined4 *)export::_Znwm(0xd0);
              *puVar10 = 0x175b6c;
              *(undefined8 *)(puVar10 + 1) = 0;
              uStack_88._0_4_ = puVar10 + 4;
              memory_fill(0,0xc0,0,(undefined4 *)uStack_88);
              *(undefined8 *)(puVar10 + 6) = 0x3fc999999999999a;
              *(undefined1 *)(puVar10 + 4) = 1;
              puStack_bc = &uStack_b8;
              uStack_b8 = 0;
              uStack_88._4_4_ = puVar10;
              puVar10 = (undefined4 *)export::_Znwm(0xd0);
              *puVar10 = 0x175b6c;
              *(undefined8 *)(puVar10 + 1) = 0;
              memory_fill(0,0xc0,0,puVar10 + 4);
              *(undefined1 *)(puVar10 + 4) = 7;
              *(undefined8 *)(puVar10 + 6) = *(undefined8 *)(piVar19 + 0x20);
              *(undefined1 (*) [16])(puVar10 + 8) = *(undefined1 (*) [16])(piVar19 + 0x22);
              cStack_bd = '\x06';
              ppuStack_c8 = ppuRam001372fc;
              piStack_c4._0_3_ = (uint3)uRam00137300;
              pppuStack_1c = &ppuStack_c8;
              unnamed_function_945(&uStack_18,&puStack_bc,&pppuStack_1c);
              *(undefined4 **)((int)uStack_18 + 0x1c) = puVar10 + 4;
              piVar13 = *(int **)((int)uStack_18 + 0x20);
              *(undefined4 **)((int)uStack_18 + 0x20) = puVar10;
              if ((piVar13 != (int *)0x0) &&
                 (iVar24 = piVar13[1], piVar13[1] = iVar24 + -1, iVar24 == 0)) {
                uVar8 = CONCAT44(uVar9,piVar13);
                (**(code **)((ulonglong)*(uint *)(*piVar13 + 8) * 4))(uVar8);
                uVar9 = (undefined4)((ulonglong)uVar8 >> 0x20);
                iVar24 = piVar13[2];
                if ((iVar24 == 0) || (piVar13[2] = iVar24 + -1, iVar24 == 0)) {
                  uVar8 = CONCAT44(uVar9,piVar13);
                  (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(uVar8);
                  uVar9 = (undefined4)((ulonglong)uVar8 >> 0x20);
                }
              }
              if (cStack_bd < '\0') {
                unnamed_function_14769(ppuStack_c8);
              }
              cStack_bd = '\x05';
              ppuStack_c8 = ppuRam0014363f;
              piStack_c4 = (int *)(CONCAT31((int3)((uint)piStack_c4 >> 8),uRam00143643) & 0xffff00ff
                                  );
              pppuStack_1c = &ppuStack_c8;
              unnamed_function_945(&uStack_18,&puStack_bc,&pppuStack_1c);
              if (uStack_98._4_4_ != (undefined4 *)0x0) {
                uStack_98._4_4_[1] = uStack_98._4_4_[1] + 1;
              }
              *(undefined8 ***)((int)uStack_18 + 0x1c) = (undefined8 **)uStack_98;
              piVar13 = *(int **)((int)uStack_18 + 0x20);
              *(undefined4 **)((int)uStack_18 + 0x20) = uStack_98._4_4_;
              if ((piVar13 != (int *)0x0) &&
                 (iVar24 = piVar13[1], piVar13[1] = iVar24 + -1, iVar24 == 0)) {
                uVar8 = CONCAT44(uVar9,piVar13);
                (**(code **)((ulonglong)*(uint *)(*piVar13 + 8) * 4))(uVar8);
                uVar9 = (undefined4)((ulonglong)uVar8 >> 0x20);
                iVar24 = piVar13[2];
                if ((iVar24 == 0) || (piVar13[2] = iVar24 + -1, iVar24 == 0)) {
                  uVar8 = CONCAT44(uVar9,piVar13);
                  (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(uVar8);
                  uVar9 = (undefined4)((ulonglong)uVar8 >> 0x20);
                }
              }
              if (cStack_bd < '\0') {
                unnamed_function_14769(ppuStack_c8);
              }
              cStack_bd = '\x06';
              ppuStack_c8 = ppuRam001484aa;
              piStack_c4 = (int *)(CONCAT22((short)((uint)piStack_c4 >> 0x10),uRam001484ae) &
                                  0xff00ffff);
              pppuStack_1c = &ppuStack_c8;
              unnamed_function_945(&uStack_18,&puStack_bc,&pppuStack_1c);
              if (uStack_90._4_4_ != (undefined4 *)0x0) {
                uStack_90._4_4_[1] = uStack_90._4_4_[1] + 1;
              }
              *(undefined4 **)((int)uStack_18 + 0x1c) = (undefined4 *)uStack_90;
              piVar13 = *(int **)((int)uStack_18 + 0x20);
              *(undefined4 **)((int)uStack_18 + 0x20) = uStack_90._4_4_;
              if ((piVar13 != (int *)0x0) &&
                 (iVar24 = piVar13[1], piVar13[1] = iVar24 + -1, iVar24 == 0)) {
                uVar8 = CONCAT44(uVar9,piVar13);
                (**(code **)((ulonglong)*(uint *)(*piVar13 + 8) * 4))(uVar8);
                uVar9 = (undefined4)((ulonglong)uVar8 >> 0x20);
                iVar24 = piVar13[2];
                if ((iVar24 == 0) || (piVar13[2] = iVar24 + -1, iVar24 == 0)) {
                  uVar8 = CONCAT44(uVar9,piVar13);
                  (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(uVar8);
                  uVar9 = (undefined4)((ulonglong)uVar8 >> 0x20);
                }
              }
              if (cStack_bd < '\0') {
                unnamed_function_14769(ppuStack_c8);
              }
              cStack_bd = '\x05';
              ppuStack_c8 = ppuRam0012f8b4;
              piStack_c4 = (int *)(CONCAT31((int3)((uint)piStack_c4 >> 8),uRam0012f8b8) & 0xffff00ff
                                  );
              pppuStack_1c = &ppuStack_c8;
              unnamed_function_945(&uStack_18,&puStack_bc,&pppuStack_1c);
              if (uStack_88._4_4_ != (undefined4 *)0x0) {
                uStack_88._4_4_[1] = uStack_88._4_4_[1] + 1;
              }
              *(undefined4 **)((int)uStack_18 + 0x1c) = (undefined4 *)uStack_88;
              piVar13 = *(int **)((int)uStack_18 + 0x20);
              *(undefined4 **)((int)uStack_18 + 0x20) = uStack_88._4_4_;
              if ((piVar13 != (int *)0x0) &&
                 (iVar24 = piVar13[1], piVar13[1] = iVar24 + -1, iVar24 == 0)) {
                uVar8 = CONCAT44(uVar9,piVar13);
                (**(code **)((ulonglong)*(uint *)(*piVar13 + 8) * 4))(uVar8);
                uVar9 = (undefined4)((ulonglong)uVar8 >> 0x20);
                iVar24 = piVar13[2];
                if ((iVar24 == 0) || (piVar13[2] = iVar24 + -1, iVar24 == 0)) {
                  uVar8 = CONCAT44(uVar9,piVar13);
                  (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(uVar8);
                  uVar9 = (undefined4)((ulonglong)uVar8 >> 0x20);
                }
              }
              if (cStack_bd < '\0') {
                unnamed_function_14769(ppuStack_c8);
              }
              uStack_d0 = 0;
              puStack_d4 = &uStack_d0;
              if (uStack_b8._4_4_ != 0) {
                puVar48 = (undefined8 *)
                          unnamed_function_943(&puStack_d4,(undefined4)uStack_b8,&puStack_d4);
                *(undefined8 **)(puVar48 + 1) = &uStack_d0;
                puVar21 = puVar48;
                do {
                  puStack_d4 = puVar21;
                  puVar21 = *(undefined8 **)puStack_d4;
                } while (puVar21 != (undefined8 *)0x0);
                uStack_d0 = CONCAT44(uStack_b8._4_4_,puVar48);
              }
              iStack_e0 = export::_Znwm(0x80);
              lStack_dc = -0x7fffff7fffffff84;
              memory_copy(0,0,0x7c,0x1284d0,iStack_e0);
              *(undefined1 *)(iStack_e0 + 0x7c) = 0;
              iStack_ec = export::_Znwm(0x400);
              lStack_e8 = -0x7ffffbfffffffc0a;
              memory_copy(0,0,0x3f6,0x12460b,iStack_ec);
              *(undefined1 *)(iStack_ec + 0x3f6) = 0;
              unnamed_function_6783(&ppuStack_c8,&puStack_d4,&iStack_e0,&iStack_ec);
              if (lStack_e8 < 0) {
                unnamed_function_14769(iStack_ec);
              }
              if (lStack_dc < 0) {
                unnamed_function_14769(iStack_e0);
              }
              uStack_18 = CONCAT44(uStack_18._4_4_,&puStack_d4);
              unnamed_function_947(&uStack_18,(undefined4)uStack_d0);
              *(undefined1 *)((int)ppuStack_c8 + 0xa1) = 0;
              *(undefined1 *)((int)ppuStack_c8 + 0x72) = 0;
              *(undefined1 *)(ppuStack_c8 + 8) = 1;
              ppuStack_c8[6] = (undefined8 *)0x2;
              piVar13 = (int *)export::_Znwm(0x3b8);
              *piVar13 = 0x1758f8;
              piVar13[1] = 0;
              piVar13[2] = 0;
              piVar14 = piVar13 + 4;
              unnamed_function_689(piVar14,&iStack_28,&ppuStack_c8);
              piVar15 = (int *)piVar13[6];
              if (piVar15 == (int *)0x0) {
                piVar13[5] = (int)piVar14;
                piVar13[1] = piVar13[1] + 1;
                piVar13[2] = piVar13[2] + 1;
                piVar13[6] = (int)piVar13;
code_r0x8108b7bc:
                iVar24 = piVar13[1];
                piVar13[1] = iVar24 + -1;
                if (iVar24 == 0) {
                  uVar8 = CONCAT44(uVar9,piVar13);
                  (**(code **)((ulonglong)*(uint *)(*piVar13 + 8) * 4))(uVar8);
                  uVar9 = (undefined4)((ulonglong)uVar8 >> 0x20);
                  iVar24 = piVar13[2];
                  if ((iVar24 == 0) || (piVar13[2] = iVar24 + -1, iVar24 == 0)) {
                    uVar8 = CONCAT44(uVar9,piVar13);
                    (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(uVar8);
                    uVar9 = (undefined4)((ulonglong)uVar8 >> 0x20);
                  }
                }
              }
              else if (piVar15[1] == -1) {
                piVar13[5] = (int)piVar14;
                piVar13[1] = piVar13[1] + 1;
                piVar13[2] = piVar13[2] + 1;
                piVar13[6] = (int)piVar13;
                iVar24 = piVar15[2];
                if ((iVar24 == 0) || (piVar15[2] = iVar24 + -1, iVar24 == 0)) {
                  uVar8 = CONCAT44(uVar9,piVar15);
                  (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar8);
                  uVar9 = (undefined4)((ulonglong)uVar8 >> 0x20);
                }
                goto code_r0x8108b7bc;
              }
              piVar13[0x82] = 0;
              piVar13[0x83] = 0x3ff00000;
              *(undefined1 *)(piVar13 + 0x6a) = 0;
              *(undefined1 *)((int)piVar13 + 0x203) = 0;
              uVar16 = *(undefined4 *)(*param1 + 0xf0);
              piVar13[1] = piVar13[1] + 1;
              uStack_18 = CONCAT44(piVar13,piVar14);
              unnamed_function_6805(uVar16,&uStack_18);
              piVar15 = uStack_18._4_4_;
              if ((uStack_18._4_4_ != (int *)0x0) &&
                 (iVar24 = uStack_18._4_4_[1], uStack_18._4_4_[1] = iVar24 + -1, iVar24 == 0)) {
                uVar8 = CONCAT44(uVar9,uStack_18._4_4_);
                (**(code **)((ulonglong)*(uint *)(*uStack_18._4_4_ + 8) * 4))(uVar8);
                uVar9 = (undefined4)((ulonglong)uVar8 >> 0x20);
                iVar24 = piVar15[2];
                if ((iVar24 == 0) || (piVar15[2] = iVar24 + -1, iVar24 == 0)) {
                  uVar8 = CONCAT44(uVar9,piVar15);
                  (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar8);
                  uVar9 = (undefined4)((ulonglong)uVar8 >> 0x20);
                }
              }
              piVar13[1] = piVar13[1] + 1;
              uVar16 = auStack_b0._4_4_;
              auStack_b0._4_4_ = piVar13;
              auStack_b0._0_4_ = piVar14;
              if (((int *)uVar16 != (int *)0x0) &&
                 (iVar24 = *(int *)(uVar16 + 4), *(int *)(uVar16 + 4) = iVar24 + -1, iVar24 == 0)) {
                uVar8 = CONCAT44(uVar9,uVar16);
                (**(code **)((ulonglong)*(uint *)(*(int *)uVar16 + 8) * 4))(uVar8);
                uVar9 = (undefined4)((ulonglong)uVar8 >> 0x20);
                iVar24 = *(int *)(uVar16 + 8);
                if ((iVar24 == 0) || (*(int *)(uVar16 + 8) = iVar24 + -1, iVar24 == 0)) {
                  uVar8 = CONCAT44(uVar9,uVar16);
                  (**(code **)((ulonglong)*(uint *)(*(int *)uVar16 + 0x10) * 4))(uVar8);
                  uVar9 = (undefined4)((ulonglong)uVar8 >> 0x20);
                }
              }
              piVar14 = piStack_24;
              iVar24 = iStack_28;
              if (piStack_24 != (int *)0x0) {
                piStack_24[1] = piStack_24[1] + 1;
              }
              piVar15 = piStack_a4;
              iStack_a8 = iVar24;
              piStack_a4 = piVar14;
              if ((piVar15 != (int *)0x0) &&
                 (iVar24 = piVar15[1], piVar15[1] = iVar24 + -1, iVar24 == 0)) {
                uVar8 = CONCAT44(uVar9,piVar15);
                (**(code **)((ulonglong)*(uint *)(*piVar15 + 8) * 4))(uVar8);
                uVar9 = (undefined4)((ulonglong)uVar8 >> 0x20);
                iVar24 = piVar15[2];
                if ((iVar24 == 0) || (piVar15[2] = iVar24 + -1, iVar24 == 0)) {
                  uVar8 = CONCAT44(uVar9,piVar15);
                  (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar8);
                  uVar9 = (undefined4)((ulonglong)uVar8 >> 0x20);
                }
              }
              piVar14 = uStack_a0._4_4_;
              if (piStack_c4 != (int *)0x0) {
                piStack_c4[1] = piStack_c4[1] + 1;
              }
              uStack_a0._0_4_ = ppuStack_c8;
              uStack_a0._4_4_ = piStack_c4;
              if ((piVar14 != (int *)0x0) &&
                 (iVar24 = piVar14[1], piVar14[1] = iVar24 + -1, iVar24 == 0)) {
                uVar8 = CONCAT44(uVar9,piVar14);
                (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(uVar8);
                uVar9 = (undefined4)((ulonglong)uVar8 >> 0x20);
                iVar24 = piVar14[2];
                if ((iVar24 == 0) || (piVar14[2] = iVar24 + -1, iVar24 == 0)) {
                  uVar8 = CONCAT44(uVar9,piVar14);
                  (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar8);
                  uVar9 = (undefined4)((ulonglong)uVar8 >> 0x20);
                }
              }
              piVar14 = param1 + 7;
              if (param1[8] == param1[9]) {
                iVar24 = param1[8];
                uVar33 = iVar24 + 1;
                if (0x1e1e1e1 < uVar33) {
                  unnamed_function_201();
                  do {
                    halt_trap();
                  } while( true );
                }
                uVar25 = param1[9] << 1;
                if (uVar25 <= uVar33) {
                  uVar25 = uVar33;
                }
                uVar33 = 0x1e1e1e1;
                if ((uint)param1[9] < 0xf0f0f0) {
                  uVar33 = uVar25;
                }
                if (0x1e1e1e1 < uVar33) {
                  unnamed_function_197();
                  do {
                    halt_trap();
                  } while( true );
                }
                iVar26 = export::_Znwm(uVar33 * 0x88);
                pauVar22 = (undefined1 (*) [16])(iVar26 + iVar24 * 0x88);
                *pauVar22 = _auStack_b0;
                auVar3._4_4_ = uStack_a0._4_4_;
                auVar3._0_4_ = (undefined8 **)uStack_a0;
                auVar3._8_4_ = (undefined8 **)uStack_98;
                auVar3._12_4_ = uStack_98._4_4_;
                uStack_a0._0_4_ = (undefined8 **)0x0;
                uStack_a0._4_4_ = (int *)0x0;
                uStack_98._0_4_ = (undefined8 **)0x0;
                uStack_98._4_4_ = (undefined4 *)0x0;
                pauVar22[1] = auVar3;
                auVar4._4_4_ = uStack_90._4_4_;
                auVar4._0_4_ = (undefined4 *)uStack_90;
                auVar4._8_4_ = (undefined4 *)uStack_88;
                auVar4._12_4_ = uStack_88._4_4_;
                uStack_90._0_4_ = (undefined4 *)0x0;
                uStack_90._4_4_ = (undefined4 *)0x0;
                uStack_88._0_4_ = (undefined4 *)0x0;
                uStack_88._4_4_ = (undefined4 *)0x0;
                pauVar22[2] = auVar4;
                memory_copy(0,0,0x58,&dStack_80,pauVar22 + 3);
                piVar15 = param1 + 8;
                iVar24 = *piVar15;
                pauVar29 = (undefined1 (*) [16])((int)pauVar22 + iVar24 * -0x88);
                _auStack_b0 = ZEXT816(0);
                if (iVar24 != 0) {
                  param1_00 = (undefined1 (*) [16])*piVar14;
                  pauVar30 = (undefined1 (*) [16])((int)param1_00 + iVar24 * 0x88);
                  pauVar5 = param1_00;
                  pauVar6 = pauVar29;
                  do {
                    *pauVar6 = *pauVar5;
                    *pauVar5 = ZEXT816(0);
                    pauVar6[1] = pauVar5[1];
                    pauVar5[1] = ZEXT816(0);
                    *(undefined4 *)pauVar6[2] = *(undefined4 *)pauVar5[2];
                    *(undefined4 *)(pauVar6[2] + 4) = *(undefined4 *)(pauVar5[2] + 4);
                    *(undefined8 *)pauVar5[2] = 0;
                    *(undefined4 *)(pauVar6[2] + 0xc) = *(undefined4 *)(pauVar5[2] + 0xc);
                    *(undefined4 *)(pauVar6[2] + 8) = *(undefined4 *)(pauVar5[2] + 8);
                    *(undefined4 *)(pauVar5[2] + 0xc) = 0;
                    *(undefined4 *)(pauVar5[2] + 8) = 0;
                    memory_copy(0,0,0x58,pauVar5 + 3,pauVar6 + 3);
                    pauVar6 = (undefined1 (*) [16])(pauVar6[8] + 8);
                    pauVar5 = (undefined1 (*) [16])(pauVar5[8] + 8);
                  } while (pauVar5 != pauVar30);
                  do {
                    iVar24 = unnamed_function_3856(param1_00);
                    param1_00 = (undefined1 (*) [16])(param1_00[8] + 8);
                  } while ((undefined1 (*) [16])(iVar24 + 0x88) != pauVar30);
                }
                *piVar15 = 0;
                iVar24 = *piVar14;
                *piVar15 = ((int)pauVar22 + (0x88 - (int)pauVar29)) / 0x88;
                *piVar14 = (int)pauVar29;
                param1[9] = uVar33;
                if (iVar24 != 0) {
                  unnamed_function_14769(iVar24);
                }
              }
              else {
                pauVar22 = (undefined1 (*) [16])(*piVar14 + param1[8] * 0x88);
                *pauVar22 = _auStack_b0;
                _auStack_b0 = ZEXT816(0);
                auVar2._4_4_ = uStack_a0._4_4_;
                auVar2._0_4_ = (undefined8 **)uStack_a0;
                auVar2._8_4_ = (undefined8 **)uStack_98;
                auVar2._12_4_ = uStack_98._4_4_;
                pauVar22[1] = auVar2;
                uStack_a0._0_4_ = (undefined8 **)0x0;
                uStack_a0._4_4_ = (int *)0x0;
                uStack_98._0_4_ = (undefined8 **)0x0;
                uStack_98._4_4_ = (undefined4 *)0x0;
                *(undefined4 **)pauVar22[2] = (undefined4 *)uStack_90;
                *(undefined4 **)(pauVar22[2] + 4) = uStack_90._4_4_;
                uStack_90._0_4_ = (undefined4 *)0x0;
                uStack_90._4_4_ = (undefined4 *)0x0;
                *(undefined4 **)(pauVar22[2] + 0xc) = uStack_88._4_4_;
                *(undefined4 **)(pauVar22[2] + 8) = (undefined4 *)uStack_88;
                uStack_88._4_4_ = (undefined4 *)0x0;
                uStack_88._0_4_ = (undefined4 *)0x0;
                memory_copy(0,0,0x58,&dStack_80,pauVar22 + 3);
              }
              param1[8] = ((int)pauVar22 + (0x88 - *piVar14)) / 0x88;
              iVar24 = piVar13[1];
              piVar13[1] = iVar24 + -1;
              if (iVar24 == 0) {
                uVar8 = CONCAT44(uVar9,piVar13);
                (**(code **)((ulonglong)*(uint *)(*piVar13 + 8) * 4))(uVar8);
                uVar9 = (undefined4)((ulonglong)uVar8 >> 0x20);
                iVar24 = piVar13[2];
                if ((iVar24 == 0) || (piVar13[2] = iVar24 + -1, iVar24 == 0)) {
                  uVar8 = CONCAT44(uVar9,piVar13);
                  (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(uVar8);
                  uVar9 = (undefined4)((ulonglong)uVar8 >> 0x20);
                }
              }
              piVar13 = piStack_c4;
              if ((piStack_c4 != (int *)0x0) &&
                 (iVar24 = piStack_c4[1], piStack_c4[1] = iVar24 + -1, iVar24 == 0)) {
                uVar8 = CONCAT44(uVar9,piStack_c4);
                (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(uVar8);
                uVar9 = (undefined4)((ulonglong)uVar8 >> 0x20);
                iVar24 = piVar13[2];
                if ((iVar24 == 0) || (piVar13[2] = iVar24 + -1, iVar24 == 0)) {
                  uVar8 = CONCAT44(uVar9,piVar13);
                  (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(uVar8);
                  uVar9 = (undefined4)((ulonglong)uVar8 >> 0x20);
                }
              }
              ppuStack_c8 = &puStack_bc;
              unnamed_function_947(&ppuStack_c8,(undefined4)uStack_b8);
              unnamed_function_3856(auStack_b0);
              dVar51 = (double)CONCAT44(uStack_a0._4_4_,(undefined8 **)uStack_a0);
            }
            piVar13 = piStack_24;
            uStack_a0._4_4_ = (int *)((ulonglong)dVar51 >> 0x20);
            uStack_a0._0_4_ = SUB84(dVar51,0);
            if (piStack_24 != (int *)0x0) {
              iVar24 = piStack_24[1];
              piStack_24[1] = iVar24 + -1;
              dVar51 = (double)CONCAT44(uStack_a0._4_4_,(undefined8 **)uStack_a0);
              if (iVar24 == 0) {
                (**(code **)((ulonglong)*(uint *)(*piVar13 + 8) * 4))(CONCAT44(uVar9,piVar13));
                iVar24 = piVar13[2];
                if ((iVar24 == 0) ||
                   (piVar13[2] = iVar24 + -1,
                   dVar51 = (double)CONCAT44(uStack_a0._4_4_,(undefined8 **)uStack_a0), iVar24 == 0)
                   ) {
                  (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
                  dVar51 = (double)CONCAT44(uStack_a0._4_4_,(undefined8 **)uStack_a0);
                }
              }
            }
          }
        }
        uStack_a0 = dVar51;
        unnamed_function_14263(param1,piVar19);
        iVar24 = param1[4];
        puVar21 = (undefined8 *)(iVar24 + iVar27);
        iVar26 = param1[5];
        if (iVar26 * 0xe0 != iVar27 + 0xe0) {
          puVar48 = puVar21;
          puVar21 = (undefined8 *)(iVar24 + iVar7);
          do {
            puVar11 = puVar48 + 0x1c;
            uVar8 = *puVar11;
            *puVar11 = 0;
            piVar19 = *(int **)((int)puVar48 + 4);
            *puVar48 = uVar8;
            if ((piVar19 != (int *)0x0) &&
               (iVar27 = piVar19[1], piVar19[1] = iVar27 + -1, iVar27 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar19 + 8) * 4))(piVar19);
              iVar27 = piVar19[2];
              if ((iVar27 == 0) || (piVar19[2] = iVar27 + -1, iVar27 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(piVar19);
              }
            }
            uVar8 = puVar48[0x1d];
            puVar48[0x1d] = 0;
            piVar19 = *(int **)((int)puVar48 + 0xc);
            puVar48[1] = uVar8;
            if ((piVar19 != (int *)0x0) &&
               (iVar27 = piVar19[1], piVar19[1] = iVar27 + -1, iVar27 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar19 + 8) * 4))(piVar19);
              iVar27 = piVar19[2];
              if ((iVar27 == 0) || (piVar19[2] = iVar27 + -1, iVar27 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(piVar19);
              }
            }
            uVar8 = puVar48[0x1e];
            puVar48[0x1e] = 0;
            piVar19 = *(int **)((int)puVar48 + 0x14);
            puVar48[2] = uVar8;
            if ((piVar19 != (int *)0x0) &&
               (iVar27 = piVar19[1], piVar19[1] = iVar27 + -1, iVar27 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar19 + 8) * 4))(piVar19);
              iVar27 = piVar19[2];
              if ((iVar27 == 0) || (piVar19[2] = iVar27 + -1, iVar27 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(piVar19);
              }
            }
            uVar8 = puVar48[0x1f];
            puVar48[0x1f] = 0;
            piVar19 = *(int **)((int)puVar48 + 0x1c);
            puVar48[3] = uVar8;
            if ((piVar19 != (int *)0x0) &&
               (iVar27 = piVar19[1], piVar19[1] = iVar27 + -1, iVar27 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar19 + 8) * 4))(piVar19);
              iVar27 = piVar19[2];
              if ((iVar27 == 0) || (piVar19[2] = iVar27 + -1, iVar27 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(piVar19);
              }
            }
            uVar8 = puVar48[0x20];
            puVar48[0x20] = 0;
            piVar19 = *(int **)((int)puVar48 + 0x24);
            puVar48[4] = uVar8;
            if ((piVar19 != (int *)0x0) &&
               (iVar27 = piVar19[1], piVar19[1] = iVar27 + -1, iVar27 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar19 + 8) * 4))(piVar19);
              iVar27 = piVar19[2];
              if ((iVar27 == 0) || (piVar19[2] = iVar27 + -1, iVar27 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(piVar19);
              }
            }
            uVar8 = puVar48[0x21];
            puVar48[0x21] = 0;
            piVar19 = *(int **)((int)puVar48 + 0x2c);
            puVar48[5] = uVar8;
            if ((piVar19 != (int *)0x0) &&
               (iVar27 = piVar19[1], piVar19[1] = iVar27 + -1, iVar27 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar19 + 8) * 4))(piVar19);
              iVar27 = piVar19[2];
              if ((iVar27 == 0) || (piVar19[2] = iVar27 + -1, iVar27 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(piVar19);
              }
            }
            memory_copy(0,0,0xb0,puVar48 + 0x22,puVar48 + 6);
            puVar21 = puVar21 + 0x1c;
            puVar17 = puVar48 + 0x38;
            puVar48 = puVar11;
          } while (puVar17 != (undefined8 *)(iVar26 * 0xe0 + iVar24));
          iVar26 = param1[5];
          iVar24 = param1[4];
        }
        puVar48 = (undefined8 *)(iVar24 + iVar26 * 0xe0);
        if (puVar48 != puVar21) {
          do {
            puVar48 = puVar48 + -0x1c;
            puVar11 = (undefined8 *)unnamed_function_3856(puVar48);
          } while (puVar21 != puVar11);
          iVar24 = param1[4];
        }
        param1[5] = ((int)puVar21 - iVar24) / 0xe0;
      }
      bVar1 = 1 < uVar12;
      uVar12 = uVar12 - 1;
    } while (bVar1);
  }
  uVar12 = param1[8];
  if (0 < (int)uVar12) {
    iVar7 = uVar12 * 0x88;
    do {
      iVar7 = iVar7 + -0x88;
      iVar27 = (uVar12 - 1) * 0x88;
      iVar24 = iVar27 + param1[7];
      dVar51 = dVar36 + *(double *)(iVar24 + 0x50);
      *(double *)(iVar24 + 0x50) = dVar51;
      if (*(double *)(iVar24 + 0x58) <= dVar51) {
        unnamed_function_14264(param1,iVar24);
        iVar24 = param1[7];
        puVar21 = (undefined8 *)(iVar24 + iVar27);
        iVar26 = param1[8];
        if (iVar26 * 0x88 != iVar27 + 0x88) {
          puVar48 = puVar21;
          puVar21 = (undefined8 *)(iVar24 + iVar7);
          do {
            puVar11 = puVar48 + 0x11;
            uVar8 = *puVar11;
            *puVar11 = 0;
            piVar19 = *(int **)((int)puVar48 + 4);
            *puVar48 = uVar8;
            if ((piVar19 != (int *)0x0) &&
               (iVar27 = piVar19[1], piVar19[1] = iVar27 + -1, iVar27 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar19 + 8) * 4))(piVar19);
              iVar27 = piVar19[2];
              if ((iVar27 == 0) || (piVar19[2] = iVar27 + -1, iVar27 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(piVar19);
              }
            }
            uVar8 = puVar48[0x12];
            puVar48[0x12] = 0;
            piVar19 = *(int **)((int)puVar48 + 0xc);
            puVar48[1] = uVar8;
            if ((piVar19 != (int *)0x0) &&
               (iVar27 = piVar19[1], piVar19[1] = iVar27 + -1, iVar27 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar19 + 8) * 4))(piVar19);
              iVar27 = piVar19[2];
              if ((iVar27 == 0) || (piVar19[2] = iVar27 + -1, iVar27 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(piVar19);
              }
            }
            uVar8 = puVar48[0x13];
            puVar48[0x13] = 0;
            piVar19 = *(int **)((int)puVar48 + 0x14);
            puVar48[2] = uVar8;
            if ((piVar19 != (int *)0x0) &&
               (iVar27 = piVar19[1], piVar19[1] = iVar27 + -1, iVar27 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar19 + 8) * 4))(piVar19);
              iVar27 = piVar19[2];
              if ((iVar27 == 0) || (piVar19[2] = iVar27 + -1, iVar27 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(piVar19);
              }
            }
            uVar8 = puVar48[0x14];
            puVar48[0x14] = 0;
            piVar19 = *(int **)((int)puVar48 + 0x1c);
            puVar48[3] = uVar8;
            if ((piVar19 != (int *)0x0) &&
               (iVar27 = piVar19[1], piVar19[1] = iVar27 + -1, iVar27 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar19 + 8) * 4))(piVar19);
              iVar27 = piVar19[2];
              if ((iVar27 == 0) || (piVar19[2] = iVar27 + -1, iVar27 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(piVar19);
              }
            }
            uVar8 = puVar48[0x15];
            puVar48[0x15] = 0;
            piVar19 = *(int **)((int)puVar48 + 0x24);
            puVar48[4] = uVar8;
            if ((piVar19 != (int *)0x0) &&
               (iVar27 = piVar19[1], piVar19[1] = iVar27 + -1, iVar27 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar19 + 8) * 4))(piVar19);
              iVar27 = piVar19[2];
              if ((iVar27 == 0) || (piVar19[2] = iVar27 + -1, iVar27 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(piVar19);
              }
            }
            uVar8 = puVar48[0x16];
            puVar48[0x16] = 0;
            piVar19 = *(int **)((int)puVar48 + 0x2c);
            puVar48[5] = uVar8;
            if ((piVar19 != (int *)0x0) &&
               (iVar27 = piVar19[1], piVar19[1] = iVar27 + -1, iVar27 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar19 + 8) * 4))(piVar19);
              iVar27 = piVar19[2];
              if ((iVar27 == 0) || (piVar19[2] = iVar27 + -1, iVar27 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(piVar19);
              }
            }
            memory_copy(0,0,0x58,puVar48 + 0x17,puVar48 + 6);
            puVar21 = puVar21 + 0x11;
            puVar17 = puVar48 + 0x22;
            puVar48 = puVar11;
          } while (puVar17 != (undefined8 *)(iVar26 * 0x88 + iVar24));
          iVar26 = param1[8];
          iVar24 = param1[7];
        }
        puVar48 = (undefined8 *)(iVar24 + iVar26 * 0x88);
        if (puVar48 != puVar21) {
          do {
            puVar48 = puVar48 + -0x11;
            puVar11 = (undefined8 *)unnamed_function_3856(puVar48);
          } while (puVar21 != puVar11);
          iVar24 = param1[7];
        }
        param1[8] = ((int)puVar21 - iVar24) / 0x88;
      }
      else {
        dVar51 = *(double *)(iVar24 + 0x50) / 0.35;
        if (1.0 <= dVar51) {
          dVar51 = 1.0;
        }
        dVar52 = 1.0;
        dVar40 = *(double *)(iVar24 + 0x58) - *(double *)(iVar24 + 0x50);
        if ((dVar40 < 0.7) && (dVar52 = dVar40 / 0.7, dVar52 <= 0.0)) {
          dVar52 = 0.0;
        }
        pbVar18 = *(byte **)(iVar24 + 0x28);
        dVar51 = (1.0 - (1.0 - dVar51) * (1.0 - dVar51)) * 0.8 + 0.2;
        *(double *)(pbVar18 + 8) = dVar51;
        if ((*pbVar18 & 0xfe) == 2) {
          *(int *)(pbVar18 + 0x88) = (int)dVar51;
        }
        pbVar18 = *(byte **)(iVar24 + 0x20);
        dVar51 = *(double *)(iVar24 + 0x50) / 0.15;
        if (1.0 <= dVar51) {
          dVar51 = 1.0;
        }
        *(double *)(pbVar18 + 8) = dVar52 * dVar51;
        if ((*pbVar18 & 0xfe) == 2) {
          *(int *)(pbVar18 + 0x88) = (int)(dVar52 * dVar51);
        }
        pbVar18 = *(byte **)(iVar24 + 0x18);
        dVar51 = *(double *)(pbVar18 + 8);
        *(double *)(pbVar18 + 8) = dVar36 + dVar51;
        if ((*pbVar18 & 0xfe) == 2) {
          *(int *)(pbVar18 + 0x88) = (int)(dVar36 + dVar51);
        }
        if (0.3 <= dVar52) {
          dVar51 = dVar36 * 9.0 + *(double *)(iVar24 + 0x60);
          *(double *)(iVar24 + 0x60) = dVar51;
          if (1.0 <= dVar51) {
            do {
              *(double *)(iVar24 + 0x60) = dVar51 + -1.0;
              dStack_70 = 0.0;
              dStack_68 = 0.0;
              dStack_80 = 0.0;
              dStack_78 = 0.0;
              uStack_90._0_4_ = (undefined4 *)0x0;
              uStack_90._4_4_ = (undefined4 *)0x0;
              uStack_88._0_4_ = (undefined4 *)0x0;
              uStack_88._4_4_ = (undefined4 *)0x0;
              uStack_40 = 0;
              fStack_38 = 0.0;
              fStack_34 = 0.0;
              fStack_30 = 0.0;
              fStack_2c = 0.0;
              uVar25 = param1[0x10] << 0xd ^ param1[0x10];
              uVar25 = uVar25 >> 0x11 ^ uVar25;
              uVar25 = uVar25 << 5 ^ uVar25;
              uVar33 = uVar25 << 0xd ^ uVar25;
              uVar33 = uVar33 >> 0x11 ^ uVar33;
              uVar33 = uVar33 << 5 ^ uVar33;
              param1[0x10] = uVar33;
              dStack_50 = 1.0;
              dStack_48 = 1.0;
              dStack_60 = 1.0;
              dStack_58 = 1.0;
              dVar51 = *(double *)(iVar24 + 0x48);
              dVar40 = (double)(uVar25 & 0xffffff) * 5.960464477539063e-08;
              dVar38 = (dVar40 + dVar40) * 3.141592653589793;
              dVar40 = unnamed_function_14698(dVar38);
              dVar39 = dVar51 * SQRT((double)(uVar33 & 0xffffff) * 5.960464477539063e-08) * 0.8;
              dVar40 = dVar40 * dVar39 + *(double *)(iVar24 + 0x30);
              uStack_98 = dVar40;
              dVar51 = unnamed_function_14710(dVar38);
              uStack_88 = dVar51 * dVar39 + *(double *)(iVar24 + 0x40);
              dVar51 = *(double *)(iVar24 + 0x38);
              if (*(int *)(*param1 + 0x114) != 0) {
                unnamed_function_3697(&iStack_28,*(int *)(*param1 + 0x114),-dVar40,uStack_88);
                uVar33 = param1[0x10];
                iVar27 = iStack_28;
                piVar19 = piStack_24;
                if ((char)ppiStack_20 == '\0') {
                  iVar27 = SUB84(dVar51,0);
                  piVar19 = (int *)((ulonglong)dVar51 >> 0x20);
                }
                dVar51 = (double)CONCAT44(piVar19,iVar27);
              }
              uVar33 = uVar33 << 0xd ^ uVar33;
              uVar33 = uVar33 >> 0x11 ^ uVar33;
              uVar33 = uVar33 << 5 ^ uVar33;
              uVar25 = uVar33 << 0xd ^ uVar33;
              uVar25 = uVar25 >> 0x11 ^ uVar25;
              uVar25 = uVar25 << 5 ^ uVar25;
              uVar34 = uVar25 << 0xd ^ uVar25;
              uVar34 = uVar34 >> 0x11 ^ uVar34;
              uVar34 = uVar34 << 5 ^ uVar34;
              uVar49 = uVar34 << 0xd ^ uVar34;
              uVar49 = uVar49 >> 0x11 ^ uVar49;
              uVar49 = uVar49 << 5 ^ uVar49;
              uVar35 = uVar49 << 0xd ^ uVar49;
              uVar35 = uVar35 >> 0x11 ^ uVar35;
              uVar35 = uVar35 << 5 ^ uVar35;
              param1[0x10] = uVar35;
              uStack_90 = dVar51 + 0.1;
              dStack_60 = (double)(uVar25 & 0xffffff) * 5.960464477539063e-08 * 0.35 + 0.45;
              dStack_58 = (double)(uVar34 & 0xffffff) * 5.960464477539063e-08 * 0.12 + 0.12;
              dStack_50 = dStack_58 * 2.2;
              dStack_78 = (double)(uVar33 & 0xffffff) * 5.960464477539063e-08 * 0.6 + 0.5;
              fStack_30 = (float)((double)(uVar49 & 0xffffff) * 5.960464477539063e-08 * 0.5 + 0.5);
              fStack_2c = (float)(uVar35 & 0xffffff) * 5.9604645e-08;
              dStack_48 = dVar52 * 0.85;
              iVar27 = unnamed_function_14261(param1,1);
              if ((iVar27 != 0) && (uVar33 = *(uint *)(iVar27 + 0x3c), uVar33 < 0x300)) {
                iVar26 = *(int *)(iVar27 + 0x38) + uVar33 * 0x70;
                uStack_18 = CONCAT44(iVar26,(int)uStack_18);
                ppiStack_20 = (int **)(iVar27 + 0x38);
                piStack_24 = (int *)&uStack_98;
                iStack_28 = (int)&uStack_18 + 4;
                if (uVar33 == *(uint *)(iVar27 + 0x40)) {
                  unnamed_function_14265(&iStack_28);
                  iVar26 = (int)uStack_18._4_4_;
                }
                else {
                  memory_copy(0,0,0x70,&uStack_98,iVar26);
                  iVar26 = iVar26 + 0x70;
                }
                *(int *)(iVar27 + 0x3c) = (iVar26 - *(int *)(iVar27 + 0x38)) / 0x70;
              }
              dVar51 = *(double *)(iVar24 + 0x60);
            } while (1.0 <= dVar51);
          }
          dVar51 = dVar36 * 5.0 + *(double *)(iVar24 + 0x68);
          *(double *)(iVar24 + 0x68) = dVar51;
          if (1.0 <= dVar51) {
            do {
              *(double *)(iVar24 + 0x68) = dVar51 + -1.0;
              dStack_70 = 0.0;
              dStack_68 = 0.0;
              dStack_80 = 0.0;
              dStack_78 = 0.0;
              uStack_90._0_4_ = (undefined4 *)0x0;
              uStack_90._4_4_ = (undefined4 *)0x0;
              uStack_88._0_4_ = (undefined4 *)0x0;
              uStack_88._4_4_ = (undefined4 *)0x0;
              uStack_40 = 0;
              fStack_38 = 0.0;
              fStack_34 = 0.0;
              fStack_30 = 0.0;
              fStack_2c = 0.0;
              uVar25 = param1[0x10] << 0xd ^ param1[0x10];
              uVar25 = uVar25 >> 0x11 ^ uVar25;
              uVar25 = uVar25 << 5 ^ uVar25;
              uVar33 = uVar25 << 0xd ^ uVar25;
              uVar33 = uVar33 >> 0x11 ^ uVar33;
              uVar33 = uVar33 << 5 ^ uVar33;
              param1[0x10] = uVar33;
              dStack_50 = 1.0;
              dStack_48 = 1.0;
              dStack_60 = 1.0;
              dStack_58 = 1.0;
              dVar40 = *(double *)(iVar24 + 0x48);
              dVar51 = (double)(uVar25 & 0xffffff) * 5.960464477539063e-08;
              dVar38 = (dVar51 + dVar51) * 3.141592653589793;
              dVar51 = unnamed_function_14698(dVar38);
              dVar50 = dVar40 * SQRT((double)(uVar33 & 0xffffff) * 5.960464477539063e-08) * 0.7;
              dVar39 = dVar51 * dVar50 + *(double *)(iVar24 + 0x30);
              uStack_98 = dVar39;
              dVar51 = unnamed_function_14710(dVar38);
              uStack_88 = dVar51 * dVar50 + *(double *)(iVar24 + 0x40);
              dVar51 = *(double *)(iVar24 + 0x38);
              if (*(int *)(*param1 + 0x114) != 0) {
                unnamed_function_3697(&iStack_28,*(int *)(*param1 + 0x114),-dVar39,uStack_88);
                uVar33 = param1[0x10];
                iVar27 = iStack_28;
                piVar19 = piStack_24;
                if ((char)ppiStack_20 == '\0') {
                  iVar27 = SUB84(dVar51,0);
                  piVar19 = (int *)((ulonglong)dVar51 >> 0x20);
                }
                dVar51 = (double)CONCAT44(piVar19,iVar27);
                dVar40 = *(double *)(iVar24 + 0x48);
              }
              uVar33 = uVar33 << 0xd ^ uVar33;
              uVar33 = uVar33 >> 0x11 ^ uVar33;
              uVar33 = uVar33 << 5 ^ uVar33;
              uVar25 = uVar33 << 0xd ^ uVar33;
              uVar25 = uVar25 >> 0x11 ^ uVar25;
              uVar25 = uVar25 << 5 ^ uVar25;
              uVar34 = uVar25 << 0xd ^ uVar25;
              uVar34 = uVar34 >> 0x11 ^ uVar34;
              uVar34 = uVar34 << 5 ^ uVar34;
              uVar49 = uVar34 << 0xd ^ uVar34;
              uVar49 = uVar49 >> 0x11 ^ uVar49;
              uVar49 = uVar49 << 5 ^ uVar49;
              uVar35 = uVar49 << 0xd ^ uVar49;
              uVar35 = uVar35 >> 0x11 ^ uVar35;
              uVar35 = uVar35 << 5 ^ uVar35;
              uVar31 = uVar35 << 0xd ^ uVar35;
              uVar31 = uVar31 >> 0x11 ^ uVar31;
              auVar44._0_4_ = uVar31 << 5 ^ uVar31;
              uVar31 = auVar44._0_4_ << 0xd ^ auVar44._0_4_;
              uVar31 = uVar31 >> 0x11 ^ uVar31;
              uVar31 = uVar31 << 5 ^ uVar31;
              param1[0x10] = uVar31;
              fStack_38 = 0.0;
              fStack_34 = 1.75;
              uStack_90 = dVar51 + 0.2;
              dStack_58 = dVar40 * 0.35;
              dStack_80 = ((double)(uVar33 & 0xffffff) * 5.960464477539063e-08 + -0.5) * 0.3;
              dStack_70 = ((double)(uVar25 & 0xffffff) * 5.960464477539063e-08 + -0.5) * 0.3;
              dStack_78 = (double)(uVar34 & 0xffffff) * 5.960464477539063e-08 * 0.45 + 0.45;
              dStack_60 = (double)(uVar49 & 0xffffff) * 5.960464477539063e-08 * 0.8 + 1.6;
              dStack_50 = dVar40 * ((double)(uVar35 & 0xffffff) * 5.960464477539063e-08 * 0.4 + 0.8)
              ;
              auVar44._4_4_ = auVar44._0_4_;
              auVar44._8_4_ = auVar44._0_4_;
              auVar44._12_4_ = auVar44._0_4_;
              auVar45._8_8_ = auVar44._8_8_;
              auVar45._4_4_ = uVar31;
              auVar45._0_4_ = auVar44._0_4_;
              auVar55._8_8_ = 0xffffff00ffffff;
              auVar55._0_8_ = 0xffffff00ffffff;
              auVar46 = f32x4_convert_i32x4_s(auVar45 & auVar55);
              fStack_30 = auVar46._0_4_ * 5.9604645e-08;
              fStack_2c = auVar46._4_4_ * 5.9604645e-08;
              dStack_48 = dVar52 * 0.28;
              iVar27 = unnamed_function_14261(param1,0);
              if ((iVar27 != 0) && (uVar33 = *(uint *)(iVar27 + 0x3c), uVar33 < 0x300)) {
                iVar26 = *(int *)(iVar27 + 0x38) + uVar33 * 0x70;
                uStack_18 = CONCAT44(iVar26,(int)uStack_18);
                ppiStack_20 = (int **)(iVar27 + 0x38);
                piStack_24 = (int *)&uStack_98;
                iStack_28 = (int)&uStack_18 + 4;
                if (uVar33 == *(uint *)(iVar27 + 0x40)) {
                  unnamed_function_14265(&iStack_28);
                  iVar26 = (int)uStack_18._4_4_;
                }
                else {
                  memory_copy(0,0,0x70,&uStack_98,iVar26);
                  iVar26 = iVar26 + 0x70;
                }
                *(int *)(iVar27 + 0x3c) = (iVar26 - *(int *)(iVar27 + 0x38)) / 0x70;
              }
              dVar51 = *(double *)(iVar24 + 0x68);
            } while (1.0 <= dVar51);
          }
        }
      }
      bVar1 = 1 < uVar12;
      uVar12 = uVar12 - 1;
    } while (bVar1);
  }
  iVar7 = 0;
  uStack_18 = *(undefined8 *)(param1 + 0x13);
  do {
    piVar19 = *(int **)((int)&uStack_18 + iVar7);
    if (piVar19 != (int *)0x0) {
      iVar27 = piVar19[0xf];
      if (0 < iVar27) {
        uVar12 = iVar27 + 1;
        iVar24 = iVar27 * 0x70;
        do {
          iVar24 = iVar24 + -0x70;
          iVar26 = piVar19[0xe];
          pauVar22 = (undefined1 (*) [16])(iVar26 + iVar24);
          dVar51 = dVar36 + *(double *)pauVar22[3];
          *(double *)pauVar22[3] = dVar51;
          if (*(double *)(pauVar22[3] + 8) <= dVar51) {
            memory_copy(0,0,0x70,iVar26 + iVar27 * 0x70 + -0x70,pauVar22);
            iVar27 = piVar19[0xf] + -1;
            piVar19[0xf] = iVar27;
          }
          else {
            dVar51 = *(double *)(pauVar22[5] + 8) * dVar36 + *(double *)pauVar22[2];
            *(double *)pauVar22[2] = dVar51;
            if (*(double *)pauVar22[6] <= 0.0) {
              dVar52 = *(double *)(pauVar22[2] + 8);
              dVar40 = *(double *)(pauVar22[1] + 8);
            }
            else {
              dVar40 = *(double *)(pauVar22[1] + 8);
              dVar52 = unnamed_function_14699(dVar36 * -*(double *)pauVar22[6]);
              dVar40 = dVar40 * dVar52;
              *(double *)(pauVar22[1] + 8) = dVar40;
              dVar52 = dVar52 * *(double *)(pauVar22[2] + 8);
              *(double *)(pauVar22[2] + 8) = dVar52;
            }
            auVar47._0_8_ = dVar40 * dVar36 + SUB168(*pauVar22,0);
            auVar47._8_8_ = dVar51 * dVar36 + SUB168(*pauVar22,8);
            *pauVar22 = auVar47;
            *(double *)pauVar22[1] = dVar52 * dVar36 + *(double *)pauVar22[1];
          }
          uVar12 = uVar12 - 1;
        } while (1 < uVar12);
      }
      iVar24 = piVar19[8];
      iVar26 = piVar19[6];
      if (iVar27 != 0) {
        pfVar20 = *(float **)(iVar24 + 4);
        puVar21 = *(undefined8 **)(iVar26 + 4);
        pauVar22 = (undefined1 (*) [16])piVar19[0xe];
        iVar23 = iVar27;
        do {
          *(float *)(puVar21 + 1) = (float)*(double *)pauVar22[1];
          *puVar21 = CONCAT44((float)SUB168(*pauVar22,8),(float)SUB168(*pauVar22,0));
          dVar51 = *(double *)pauVar22[3];
          dVar52 = dVar51 / *(double *)(pauVar22[3] + 8);
          *pfVar20 = (float)((*(double *)(pauVar22[4] + 8) - *(double *)pauVar22[4]) * dVar52 +
                            *(double *)pauVar22[4]);
          dVar51 = dVar51 / 0.08;
          if (1.0 <= dVar51) {
            dVar51 = 1.0;
          }
          pfVar20[1] = (float)((dVar52 * -0.5 + 1.0) *
                              (1.0 - dVar52) * dVar51 * *(double *)pauVar22[5]);
          pfVar20[2] = *(float *)(pauVar22[6] + 8);
          pfVar20[3] = *(float *)(pauVar22[6] + 0xc);
          pfVar20 = pfVar20 + 4;
          puVar21 = (undefined8 *)((int)puVar21 + 0xc);
          pauVar22 = pauVar22 + 7;
          iVar23 = iVar23 + -1;
        } while (iVar23 != 0);
      }
      iVar23 = piVar19[2];
      *(int *)(iVar23 + 0x34) = iVar27;
      *(undefined4 *)(iVar23 + 0x30) = 0;
      *(bool *)(*piVar19 + 0x1f0) = iVar27 != 0;
      if (iVar27 != 0) {
        *(int *)(iVar26 + 0x24) = *(int *)(iVar26 + 0x24) + 1;
        *(int *)(iVar24 + 0x24) = *(int *)(iVar24 + 0x24) + 1;
      }
    }
    iVar7 = iVar7 + 4;
  } while (iVar7 != 8);
  iVar7 = param1[0xb];
  if (0 < iVar7) {
    iVar27 = -iVar7;
    uVar12 = iVar7 + 1;
    iVar7 = iVar7 * 0x28;
    iVar24 = param1[10];
    do {
      iVar7 = iVar7 + -0x28;
      puVar32 = (uint *)(iVar7 + iVar24);
      if (*(double *)(puVar32 + 2) <= *(double *)(param1 + 0xe)) {
        iVar24 = *param1;
        if (*(int *)(iVar24 + 0x264) == 0) {
          uVar9 = 0;
          uVar16 = 0;
        }
        else {
          uVar8 = *(undefined8 *)(*(int *)(iVar24 + 0x264) + 0x28);
          uVar9 = (undefined4)uVar8;
          uVar16 = (undefined4)((ulonglong)uVar8 >> 0x20);
        }
        uVar33 = *puVar32;
        if ((double)CONCAT44(uVar16,uVar9) == (double)(int)uVar33) {
          if (*(int *)(iVar24 + 0x230) != 0) {
            unnamed_function_13664
                      (*(int *)(iVar24 + 0x230),*(double *)(puVar32 + 4),*(double *)(puVar32 + 6),
                       *(double *)(puVar32 + 8),0.4);
          }
        }
        else {
          iVar24 = *(int *)(iVar24 + 0x180);
          if (((iVar24 != 0) && (uVar25 = *(uint *)(iVar24 + 0x14), uVar25 != 0)) &&
             (*(int *)(iVar24 + 0x1c) != 0)) {
            uVar34 = uVar25 - 1 & uVar33;
            uVar49 = popcnt(uVar25);
            if ((1 < uVar49) && (uVar34 = uVar33, uVar25 <= uVar33)) {
              uVar34 = uVar33 % uVar25;
            }
            piVar19 = *(int **)(*(int *)(iVar24 + 0x10) + uVar34 * 4);
            if ((piVar19 != (int *)0x0) && (piVar19 = (int *)*piVar19, piVar19 != (int *)0x0)) {
              do {
                uVar35 = piVar19[1];
                if (uVar33 == uVar35) {
                  if (piVar19[2] == uVar33) {
                    iVar24 = *(int *)(*(int *)(iVar24 + 4) + piVar19[3] * 8 + 4);
                    if (iVar24 != 0) {
                      unnamed_function_14066
                                (iVar24,*(double *)(puVar32 + 4),*(double *)(puVar32 + 6),
                                 *(double *)(puVar32 + 8),0.4);
                    }
                    break;
                  }
                }
                else {
                  if (uVar49 < 2) {
                    uVar35 = uVar25 - 1 & uVar35;
                  }
                  else if (uVar25 <= uVar35) {
                    uVar35 = uVar35 % uVar25;
                  }
                  if (uVar34 != uVar35) break;
                }
                piVar19 = (int *)*piVar19;
              } while (piVar19 != (int *)0x0);
            }
          }
        }
        iVar26 = (iVar27 + param1[0xb]) * 0x28;
        if (iVar26 != 0) {
          iVar24 = iVar7 + param1[10];
          memory_copy(0,0,iVar26,iVar24 + 0x28,iVar24);
        }
        iVar24 = param1[10];
        param1[0xb] = (iVar7 + ((iVar26 + param1[10]) - iVar24)) / 0x28;
      }
      iVar27 = iVar27 + 1;
      uVar12 = uVar12 - 1;
    } while (1 < uVar12);
  }
  return;
}



/* F14263   WASM index 14263  Address 0x8108d549 */

void unnamed_function_14263(int *param1,int *param2)

{
  int iVar1;
  int iVar2;
  undefined4 param1_00;
  int *piVar3;
  int iStack_8;
  int *piStack_4;
  
  iVar1 = *(int *)(*param1 + 0xf0);
  if (iVar1 != 0) {
    iVar2 = *param2;
    if (iVar2 != 0) {
      piStack_4 = (int *)param2[1];
      if (piStack_4 != (int *)0x0) {
        piStack_4[1] = piStack_4[1] + 1;
      }
      iStack_8 = iVar2;
      unnamed_function_6808(iVar1,&iStack_8);
      piVar3 = piStack_4;
      if ((piStack_4 != (int *)0x0) && (iVar1 = piStack_4[1], piStack_4[1] = iVar1 + -1, iVar1 == 0)
         ) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
        iVar1 = piVar3[2];
        if ((iVar1 == 0) || (piVar3[2] = iVar1 + -1, iVar1 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
    }
    iVar1 = param2[2];
    if (iVar1 != 0) {
      param1_00 = *(undefined4 *)(*param1 + 0xf0);
      piStack_4 = (int *)param2[3];
      if (piStack_4 != (int *)0x0) {
        piStack_4[1] = piStack_4[1] + 1;
      }
      iStack_8 = iVar1;
      unnamed_function_6808(param1_00,&iStack_8);
      piVar3 = piStack_4;
      if ((piStack_4 != (int *)0x0) && (iVar1 = piStack_4[1], piStack_4[1] = iVar1 + -1, iVar1 == 0)
         ) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
        iVar1 = piVar3[2];
        if ((iVar1 == 0) || (piVar3[2] = iVar1 + -1, iVar1 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
    }
  }
  if (param2[4] != 0) {
    unnamed_function_6773(param2[4]);
  }
  if (param2[6] != 0) {
    unnamed_function_6773(param2[6]);
  }
  piVar3 = (int *)param2[1];
  param2[0] = 0;
  param2[1] = 0;
  if ((piVar3 != (int *)0x0) && (iVar1 = piVar3[1], piVar3[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar1 = piVar3[2];
    if ((iVar1 == 0) || (piVar3[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = (int *)param2[3];
  param2[2] = 0;
  param2[3] = 0;
  if ((piVar3 != (int *)0x0) && (iVar1 = piVar3[1], piVar3[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar1 = piVar3[2];
    if ((iVar1 == 0) || (piVar3[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = (int *)param2[5];
  param2[4] = 0;
  param2[5] = 0;
  if ((piVar3 != (int *)0x0) && (iVar1 = piVar3[1], piVar3[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar1 = piVar3[2];
    if ((iVar1 == 0) || (piVar3[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = (int *)param2[7];
  param2[6] = 0;
  param2[7] = 0;
  if ((piVar3 != (int *)0x0) && (iVar1 = piVar3[1], piVar3[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar1 = piVar3[2];
    if ((iVar1 == 0) || (piVar3[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  return;
}



/* F14264   WASM index 14264  Address 0x8108d826 */

void unnamed_function_14264(int *param1,int *param2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iStack_8;
  int *piStack_4;
  
  iVar1 = *(int *)(*param1 + 0xf0);
  if ((iVar1 != 0) && (iVar2 = *param2, iVar2 != 0)) {
    piStack_4 = (int *)param2[1];
    if (piStack_4 != (int *)0x0) {
      piStack_4[1] = piStack_4[1] + 1;
    }
    iStack_8 = iVar2;
    unnamed_function_6808(iVar1,&iStack_8);
    piVar3 = piStack_4;
    if ((piStack_4 != (int *)0x0) && (iVar1 = piStack_4[1], piStack_4[1] = iVar1 + -1, iVar1 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar1 = piVar3[2];
      if ((iVar1 == 0) || (piVar3[2] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
  }
  if (param2[2] != 0) {
    unnamed_function_6765(param2[2]);
  }
  if (param2[4] != 0) {
    unnamed_function_6773(param2[4]);
  }
  piVar3 = (int *)param2[1];
  param2[0] = 0;
  param2[1] = 0;
  if ((piVar3 != (int *)0x0) && (iVar1 = piVar3[1], piVar3[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar1 = piVar3[2];
    if ((iVar1 == 0) || (piVar3[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = (int *)param2[3];
  param2[2] = 0;
  param2[3] = 0;
  if ((piVar3 != (int *)0x0) && (iVar1 = piVar3[1], piVar3[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar1 = piVar3[2];
    if ((iVar1 == 0) || (piVar3[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = (int *)param2[5];
  param2[4] = 0;
  param2[5] = 0;
  if ((piVar3 != (int *)0x0) && (iVar1 = piVar3[1], piVar3[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar1 = piVar3[2];
    if ((iVar1 == 0) || (piVar3[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  return;
}



/* F14265   WASM index 14265  Address 0x8108da10 */

void unnamed_function_14265(undefined4 *param1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int param1_00;
  uint uVar7;
  
  piVar1 = (int *)param1[2];
  iVar2 = piVar1[1];
  uVar3 = iVar2 + 1;
  if (0x2492492 < uVar3) {
    unnamed_function_201();
    do {
      halt_trap();
    } while( true );
  }
  uVar4 = param1[1];
  uVar7 = piVar1[2] << 1;
  if (uVar7 <= uVar3) {
    uVar7 = uVar3;
  }
  uVar5 = 0x2492492;
  if ((uint)piVar1[2] < 0x1249249) {
    uVar5 = uVar7;
  }
  if (uVar5 == 0) {
    iVar6 = 0;
  }
  else {
    if (0x2492492 < uVar5) {
      unnamed_function_197();
      do {
        halt_trap();
      } while( true );
    }
    iVar6 = export::_Znwm(uVar5 * 0x70);
  }
  iVar2 = iVar2 * 0x70;
  memory_copy(0,0,0x70,uVar4,iVar6 + iVar2);
  param1_00 = *piVar1;
  if (iVar2 != 0) {
    memory_copy(0,0,iVar2,param1_00,iVar6);
  }
  piVar1[2] = uVar5;
  piVar1[1] = uVar3;
  *piVar1 = iVar6;
  if (param1_00 != 0) {
    unnamed_function_14769(param1_00);
  }
  *(int *)*param1 = iVar6 + iVar2 + 0x70;
  return;
}



/* F14266   WASM index 14266  Address 0x8108dadb */

/* WARNING: Type propagation algorithm not settling */

void unnamed_function_14266
               (undefined4 *param1,undefined4 param2,undefined4 param3,int param4,undefined4 param5,
               undefined4 param6)

{
  int iVar1;
  int *piVar2;
  double dVar3;
  double param1_00;
  int aiStack_8 [2];
  
  piVar2 = (int *)*param1;
  aiStack_8[1] = 0;
  aiStack_8[0] = 0;
  unnamed_function_6887(param2,aiStack_8 + 1,aiStack_8);
  iVar1 = aiStack_8[0];
  if (*(char *)(param4 + 0x10) == '\n') {
    dVar3 = *(double *)(param4 + 0x508);
  }
  else {
    dVar3 = 0.0;
  }
  param1_00 = (dVar3 * 3.141592653589793) / 360.0;
  if (dVar3 == 0.0) {
    param1_00 = 0.5235987755982988;
  }
  dVar3 = unnamed_function_14712(param1_00);
  *(double *)(*piVar2 + 8) = ((double)iVar1 * 0.5) / dVar3;
  return;
}



/* F14267   WASM index 14267  Address 0x8108db7c */

void unnamed_function_14267(undefined4 *param1,undefined4 param2)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined4 uVar6;
  undefined4 uVar7;
  uint *puVar8;
  uint *puVar9;
  uint *puVar10;
  uint *puVar11;
  int iVar12;
  longlong lVar13;
  undefined8 uVar14;
  undefined1 (*param1_00) [16];
  int iVar15;
  undefined4 uVar16;
  char *pcVar17;
  undefined4 *puVar18;
  int iVar19;
  undefined4 uVar20;
  int iVar21;
  uint uVar22;
  int *piVar23;
  int *piVar24;
  undefined4 *puVar25;
  undefined4 uVar26;
  uint uVar27;
  undefined8 *puVar28;
  double dVar29;
  double dVar30;
  longlong lVar31;
  int *param1_01;
  int iVar32;
  int *piVar33;
  int iVar34;
  uint uVar35;
  int iVar36;
  int iVar37;
  int *piVar38;
  int iVar39;
  int *piVar40;
  int *piVar41;
  uint *puVar42;
  uint uVar43;
  uint uVar44;
  int iVar45;
  uint uVar46;
  undefined8 uStack_360;
  undefined1 auStack_358 [16];
  undefined1 auStack_348 [16];
  undefined1 auStack_338 [16];
  undefined1 auStack_328 [16];
  undefined1 *puStack_318;
  undefined4 uStack_314;
  undefined8 uStack_308;
  undefined8 uStack_300;
  undefined8 uStack_2f8;
  undefined8 uStack_2f0;
  undefined8 uStack_2e8;
  undefined8 uStack_2e0;
  undefined8 uStack_2d8;
  undefined8 uStack_2d0;
  undefined8 uStack_2c8;
  undefined1 auStack_2c0 [16];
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
  undefined1 auStack_230 [16];
  undefined8 uStack_220;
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
  undefined4 uStack_1a8;
  int iStack_1a4;
  int iStack_1a0;
  int *piStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined1 auStack_168 [16];
  undefined1 auStack_158 [8];
  undefined8 uStack_150;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined1 auStack_120 [16];
  undefined1 auStack_110 [8];
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  int *piStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 *puStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 *puStack_a8;
  undefined4 uStack_a4;
  int iStack_a0;
  uint *puStack_9c;
  int iStack_98;
  int iStack_94;
  int *piStack_90;
  uint *puStack_8c;
  undefined1 auStack_88 [16];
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
  int *piStack_34;
  undefined4 uStack_30;
  int *piStack_2c;
  undefined4 uStack_28;
  int *piStack_24;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  param1_01 = (int *)*param1;
  param1_00 = (undefined1 (*) [16])unnamed_function_7012(param2,0);
  iVar15 = unnamed_function_5754(param1_00);
  if (iVar15 != 0) {
    uStack_4 = 7;
    uStack_8 = 0x134446;
    uStack_18 = 0x700134446;
    uVar16 = unnamed_function_7014(param1_00,&uStack_18);
    iVar15 = unnamed_function_5754(uVar16);
    if (iVar15 != 0) {
      uStack_c = 7;
      uStack_10 = 0x134446;
      uStack_20 = 0x700134446;
      pcVar17 = (char *)unnamed_function_7014(param1_00,&uStack_20);
      piVar33 = (int *)0x1c0b78;
      if (*pcVar17 == '\x04') {
        piVar33 = *(int **)(pcVar17 + 0x18);
      }
      if (piVar33[1] != 0) {
        iVar32 = piVar33[1] * 0x28;
        iVar15 = *piVar33;
        do {
          bVar2 = false;
          piVar33 = *(int **)(*param1_01 + 0x264);
          if (piVar33 != (int *)0x0) {
            piStack_24 = (int *)0x3;
            uStack_28 = 0x150500;
            uStack_1b8 = 0x300150500;
            uVar16 = unnamed_function_7014(iVar15,&uStack_1b8);
            iVar12 = unnamed_function_5749(uVar16);
            if (iVar12 == 0) {
              dVar29 = unnamed_function_5753(uVar16);
            }
            else {
              lVar13 = unnamed_function_5751(uVar16);
              dVar29 = (double)lVar13;
            }
            uVar27 = unnamed_function_5280(dVar29);
            uVar16 = (undefined4)((ulonglong)dVar29 >> 0x20);
            if (uVar27 == 1) {
              uStack_5c = 3;
              uStack_60 = 0x1516b8;
              uStack_1c0 = 0x3001516b8;
              uVar16 = unnamed_function_7014(iVar15,&uStack_1c0);
              unnamed_function_14270(param1_01,iVar15,uVar16,1,0,param1_00);
            }
            else if (uVar27 == 0x1e) {
              piStack_2c = (int *)0xe;
              uStack_30 = 0x1377e8;
              uStack_1c8 = 0xe001377e8;
              uVar20 = unnamed_function_7014(param1_00,&uStack_1c8);
              iVar12 = unnamed_function_5754(uVar20);
              if (iVar12 != 0) {
                piStack_34 = (int *)0x8;
                uStack_38 = 0x147907;
                uStack_1d0 = 0x800147907;
                pcVar17 = (char *)unnamed_function_7014(param1_00,&uStack_1d0);
                if ((*pcVar17 == '\x02') && (*(double *)(pcVar17 + 8) == *(double *)(piVar33 + 10)))
                {
                  uStack_3c = 4;
                  uStack_40 = 0x13c5e5;
                  uStack_1d8 = 0x40013c5e5;
                  uVar20 = unnamed_function_7014(iVar15,&uStack_1d8);
                  iVar12 = unnamed_function_5754(uVar20);
                  if (iVar12 != 0) {
                    uStack_44 = 4;
                    uStack_48 = 0x13c5e5;
                    uStack_1e0 = 0x40013c5e5;
                    uVar20 = unnamed_function_7014(iVar15,&uStack_1e0);
                    uStack_4c = 3;
                    uStack_50 = 0x1516b8;
                    uStack_1e8 = 0x3001516b8;
                    uVar20 = unnamed_function_7014(uVar20,&uStack_1e8);
                    dVar29 = unnamed_function_5753(uVar20);
                    (**(code **)((ulonglong)*(uint *)(*piVar33 + 8) * 4))
                              (CONCAT44(uVar16,piVar33),dVar29);
                  }
                }
              }
              uStack_54 = 3;
              uStack_58 = 0x1516b8;
              uStack_1f0 = 0x3001516b8;
              uVar16 = unnamed_function_7014(iVar15,&uStack_1f0);
              unnamed_function_14270(param1_01,iVar15,uVar16,1,0,param1_00);
            }
            else if ((uVar27 & 0xffffffdf) == 2) {
              uStack_64 = 3;
              uStack_68 = 0x1516b8;
              uStack_308 = 0x3001516b8;
              uVar16 = unnamed_function_7014(iVar15,&uStack_308);
              unnamed_function_14270(param1_01,iVar15,uVar16,0,0,param1_00);
            }
            else if (((uVar27 == 3) || (uVar27 == 4)) || (uVar27 == 5)) {
code_r0x8108de80:
              uStack_6c = 3;
              uStack_70 = 0x1516b8;
              uStack_2d0 = 0x3001516b8;
              uVar16 = unnamed_function_7014(iVar15,&uStack_2d0);
              unnamed_function_14270(param1_01,iVar15,uVar16,1,0,param1_00);
              if (uVar27 == 8) {
                iVar12 = unnamed_function_14271(param1_01,iVar15);
                if (iVar12 != 0) {
                  unnamed_function_13287(0x1352c8);
                }
              }
              uStack_74 = 0x11;
              uStack_78 = 0x140162;
              uStack_2d8 = 0x1100140162;
              uVar16 = unnamed_function_7014(iVar15,&uStack_2d8);
              unnamed_function_14272(param1_01,iVar15,uVar16);
              auStack_88._8_4_ = 0x1483d8;
              auStack_88._12_4_ = 8;
              uStack_2e0 = auStack_88._8_8_;
              uVar16 = unnamed_function_7014(iVar15,&uStack_2e0);
              auStack_88._0_8_ = 0xd00000000;
              auStack_88._0_4_ = 0x14115d;
              uStack_2e8 = auStack_88._0_8_;
              uVar20 = unnamed_function_7014(iVar15,&uStack_2e8);
              unnamed_function_14273(param1_01,iVar15,uVar16,uVar20);
              puStack_8c = (uint *)0xa;
              piStack_90 = (int *)0x146823;
              uStack_2f0 = 0xa00146823;
              uVar16 = unnamed_function_7014(iVar15,&uStack_2f0);
              dVar29 = unnamed_function_5753(uVar16);
joined_r0x8108e885:
              if (dVar29 <= 0.0) {
                unnamed_function_14274(param1_01,iVar15,uVar27);
              }
            }
            else if (uVar27 == 6) {
              iVar12 = unnamed_function_14271(param1_01,iVar15);
              if (iVar12 != 0) {
                iStack_94 = 4;
                iStack_98 = 0x1391f8;
                uStack_260 = 0x4001391f8;
                uVar16 = unnamed_function_7014(iVar15,&uStack_260);
                iVar12 = unnamed_function_5754(uVar16);
                if (iVar12 != 0) {
                  puStack_9c = (uint *)0x4;
                  iStack_a0 = 0x1391f8;
                  uStack_268 = 0x4001391f8;
                  uVar16 = unnamed_function_7014(iVar15,&uStack_268);
                  uStack_a4 = 3;
                  puStack_a8 = (undefined4 *)0x153fd3;
                  uStack_270 = 0x300153fd3;
                  uVar16 = unnamed_function_7014(uVar16,&uStack_270);
                  iVar12 = unnamed_function_4610(uVar16);
                  iVar19 = *(int *)(*param1_01 + 0x26c);
                  if (((iVar19 != 0) && (*(char *)(iVar19 + 0x698) == '\x01')) &&
                     ((-1 < iVar12 &&
                      ((iVar12 < *(int *)(iVar19 + 0x5d0) &&
                       (iVar19 = *(int *)(iVar19 + 0x5cc), iVar19 != 0)))))) {
                    uStack_d8 = 0x4001391f8;
                    uStack_278 = 0x4001391f8;
                    uVar16 = unnamed_function_7014(iVar15,&uStack_278);
                    uStack_e0 = 0x800153f93;
                    uStack_280 = 0x800153f93;
                    uVar16 = unnamed_function_7014(uVar16,&uStack_280);
                    iVar21 = unnamed_function_4610(uVar16);
                    piStack_c0 = (int *)0x0;
                    uStack_bc = 0;
                    uStack_d0._0_1_ = 2;
                    uStack_b8 = 0;
                    puStack_b4 = (undefined4 *)0x0;
                    uStack_b0 = 0;
                    uStack_ac = 0;
                    uStack_c8 = (double)iVar21;
                    iVar19 = iVar19 + iVar12 * 0x78;
                    unnamed_function_240(iVar19 + 0x28,&uStack_d0);
                    unnamed_function_517(&uStack_d0);
                    uStack_e8 = 0x4001391f8;
                    uStack_288 = 0x4001391f8;
                    uVar16 = unnamed_function_7014(iVar15,&uStack_288);
                    uStack_f0 = 0x8001483d8;
                    uStack_290 = 0x8001483d8;
                    uVar16 = unnamed_function_7014(uVar16,&uStack_290);
                    iVar12 = unnamed_function_4610(uVar16);
                    piStack_c0 = (int *)0x0;
                    uStack_bc = 0;
                    uStack_d0 = CONCAT71(uStack_d0._1_7_,2);
                    uStack_b8 = 0;
                    puStack_b4 = (undefined4 *)0x0;
                    uStack_b0 = 0;
                    uStack_ac = 0;
                    uStack_c8 = (double)iVar12;
                    unnamed_function_240(iVar19 + 0x50,&uStack_d0);
                    unnamed_function_517(&uStack_d0);
                    uVar20 = *(undefined4 *)(*param1_01 + 0x26c);
                    uVar16 = unnamed_function_3716(&uStack_d0,0x134c5a);
                    uStack_f8 = CONCAT44(1,uVar16);
                    uStack_298 = uStack_f8;
                    unnamed_function_5491(uVar20,&uStack_298);
                    unnamed_function_517(uVar16);
                    uStack_100 = 0xa0013cc32;
                    auStack_120 = ZEXT816(0);
                    _auStack_110 = ZEXT816(0);
                    uStack_128 = CONCAT71(uStack_128._1_7_,4);
                    puVar18 = (undefined4 *)export::_Znwm(0x18);
                    puVar18[5] = 0;
                    *puVar18 = 0x1743b8;
                    *(undefined1 (*) [16])(puVar18 + 1) = ZEXT816(0);
                    auStack_110._4_4_ = puVar18;
                    auStack_110._0_4_ = puVar18 + 3;
                    uStack_2a0 = uStack_100;
                    uStack_2c8 = uStack_128;
                    auStack_2c0 = auStack_120;
                    uStack_2a8 = uStack_108;
                    uStack_2b0 = auStack_110;
                    unnamed_function_5354(piVar33,&uStack_2a0,&uStack_2c8);
                  }
                }
              }
            }
            else {
              if (uVar27 != 7) {
                if (uVar27 == 8) goto code_r0x8108de80;
                if (((((uVar27 != 9) && (uVar27 != 10)) && (uVar27 != 0xb)) &&
                    ((uVar27 != 0xc && (uVar27 != 0xd)))) &&
                   ((((uVar27 != 0xe && ((uVar27 != 0xf && (uVar27 != 0x10)))) && (uVar27 != 0x11))
                    && (((uVar27 != 0x12 && (uVar27 != 0x13)) && (uVar27 != 0x14)))))) {
                  if (uVar27 == 0x15) {
                    unnamed_function_13287(0x1352db);
                    iVar12 = unnamed_function_14271(param1_01,iVar15);
                    if (iVar12 != 0) {
                      iVar12 = *(int *)(*param1_01 + 0x26c);
                      if ((iVar12 != 0) && (*(char *)(iVar12 + 0x698) == '\x01')) {
                        uStack_130 = 0x900151a2f;
                        uStack_1f8 = 0x900151a2f;
                        uVar20 = unnamed_function_7014(iVar15,&uStack_1f8);
                        iVar19 = unnamed_function_4610(uVar20);
                        piStack_c0 = (int *)0x0;
                        uStack_bc = 0;
                        uStack_d0._0_1_ = 2;
                        uStack_b8 = 0;
                        puStack_b4 = (undefined4 *)0x0;
                        uStack_b0 = 0;
                        uStack_ac = 0;
                        uStack_c8 = (double)iVar19;
                        unnamed_function_240(iVar12 + 0x610,&uStack_d0);
                        unnamed_function_517(&uStack_d0);
                        uStack_138 = 0x900150330;
                        uStack_200 = 0x900150330;
                        uVar20 = unnamed_function_7014(iVar15,&uStack_200);
                        iVar19 = unnamed_function_4610(uVar20);
                        piStack_c0 = (int *)0x0;
                        uStack_bc = 0;
                        uStack_d0 = CONCAT71(uStack_d0._1_7_,2);
                        uStack_b8 = 0;
                        puStack_b4 = (undefined4 *)0x0;
                        uStack_b0 = 0;
                        uStack_ac = 0;
                        uStack_c8 = (double)iVar19;
                        unnamed_function_240(iVar12 + 0x638,&uStack_d0);
                        unnamed_function_517(&uStack_d0);
                        uVar20 = *(undefined4 *)(*param1_01 + 0x26c);
                        iVar12 = unnamed_function_3716(&uStack_d0,0x134c5a);
                        uStack_140 = CONCAT44(1,iVar12);
                        uStack_208 = uStack_140;
                        unnamed_function_5491(uVar20,&uStack_208);
                        piVar23 = *(int **)(iVar12 + 0x24);
                        if ((piVar23 != (int *)0x0) &&
                           (iVar19 = piVar23[1], piVar23[1] = iVar19 + -1, iVar19 == 0)) {
                          uVar14 = CONCAT44(uVar16,piVar23);
                          (**(code **)((ulonglong)*(uint *)(*piVar23 + 8) * 4))(uVar14);
                          uVar16 = (undefined4)((ulonglong)uVar14 >> 0x20);
                          iVar19 = piVar23[2];
                          if ((iVar19 == 0) || (piVar23[2] = iVar19 + -1, iVar19 == 0)) {
                            uVar14 = CONCAT44(uVar16,piVar23);
                            (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar14);
                            uVar16 = (undefined4)((ulonglong)uVar14 >> 0x20);
                          }
                        }
                        piVar23 = *(int **)(iVar12 + 0x1c);
                        if ((piVar23 != (int *)0x0) &&
                           (iVar19 = piVar23[1], piVar23[1] = iVar19 + -1, iVar19 == 0)) {
                          uVar14 = CONCAT44(uVar16,piVar23);
                          (**(code **)((ulonglong)*(uint *)(*piVar23 + 8) * 4))(uVar14);
                          uVar16 = (undefined4)((ulonglong)uVar14 >> 0x20);
                          iVar19 = piVar23[2];
                          if ((iVar19 == 0) || (piVar23[2] = iVar19 + -1, iVar19 == 0)) {
                            uVar14 = CONCAT44(uVar16,piVar23);
                            (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar14);
                            uVar16 = (undefined4)((ulonglong)uVar14 >> 0x20);
                          }
                        }
                        piVar23 = *(int **)(iVar12 + 0x14);
                        if ((piVar23 != (int *)0x0) &&
                           (iVar12 = piVar23[1], piVar23[1] = iVar12 + -1, iVar12 == 0)) {
                          (**(code **)((ulonglong)*(uint *)(*piVar23 + 8) * 4))
                                    (CONCAT44(uVar16,piVar23));
                          iVar12 = piVar23[2];
                          if ((iVar12 == 0) || (piVar23[2] = iVar12 + -1, iVar12 == 0)) {
                            (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(piVar23);
                          }
                        }
                        uStack_144 = 10;
                        uStack_148 = 0x13cc32;
                        auStack_168 = ZEXT816(0);
                        _auStack_158 = ZEXT816(0);
                        uStack_170 = CONCAT71(uStack_170._1_7_,4);
                        puVar18 = (undefined4 *)export::_Znwm(0x18);
                        puVar18[5] = 0;
                        *puVar18 = 0x1743b8;
                        *(undefined1 (*) [16])(puVar18 + 1) = ZEXT816(0);
                        auStack_158._4_4_ = puVar18;
                        auStack_158._0_4_ = puVar18 + 3;
                        uStack_210 = CONCAT44(uStack_144,uStack_148);
                        uStack_238 = uStack_170;
                        auStack_230 = auStack_168;
                        uStack_218 = uStack_150;
                        uStack_220 = auStack_158;
                        unnamed_function_5354(piVar33,&uStack_210,&uStack_238);
                      }
                      uStack_178 = 0x8001483d8;
                      uStack_240 = 0x8001483d8;
                      uVar16 = unnamed_function_7014(iVar15,&uStack_240);
                      uStack_17c = 0xd;
                      uStack_180 = 0x14115d;
                      uStack_248 = 0xd0014115d;
                      uVar20 = unnamed_function_7014(iVar15,&uStack_248);
                      unnamed_function_14273(param1_01,iVar15,uVar16,uVar20);
                      uStack_184 = 0x11;
                      uStack_188 = 0x140162;
                      uStack_250 = 0x1100140162;
                      uVar16 = unnamed_function_7014(iVar15,&uStack_250);
                      unnamed_function_14272(param1_01,iVar15,uVar16);
                    }
                    uStack_18c = 10;
                    uStack_190 = 0x146823;
                    uStack_258 = 0xa00146823;
                    uVar16 = unnamed_function_7014(iVar15,&uStack_258);
                    dVar29 = unnamed_function_5753(uVar16);
                    if (dVar29 <= 0.0) {
                      unnamed_function_14274(param1_01,iVar15,0x15);
                    }
                  }
                  else {
                    if ((((uVar27 == 0x16) || (uVar27 == 0x17)) || (uVar27 == 0x18)) ||
                       ((uVar27 == 0x19 || (uVar27 != 0x1a)))) goto code_r0x8108e746;
                    iVar12 = unnamed_function_14271(param1_01,iVar15);
                    if ((iVar12 != 0) && (*(char *)(*param1_01 + 2) == '\x01')) {
                      puVar18 = (undefined4 *)unnamed_function_547(&piStack_19c,0x1385d3);
                      piStack_c0 = (int *)0x0;
                      uStack_bc = 0;
                      uStack_c8._0_4_ = 0;
                      uStack_c8._4_4_ = (int *)0x3ff00000;
                      uStack_d0 = CONCAT71(uStack_d0._1_7_,1);
                      uStack_b8 = 0;
                      puStack_b4 = (undefined4 *)0x0;
                      uStack_b0 = 0;
                      uStack_ac = 0;
                      unnamed_function_5350(piVar33,puVar18,&uStack_d0);
                      unnamed_function_517(&uStack_d0);
                      if (*(char *)((int)puVar18 + 0xb) < '\0') {
                        unnamed_function_14769(*puVar18);
                      }
                    }
                  }
                  goto code_r0x8108e892;
                }
              }
code_r0x8108e746:
              if (cRam001e453c == '\0') {
                uStack_314 = 0x10;
                auStack_328 = auRam00196a20;
                auStack_338 = auRam00196a10;
                auStack_348 = auRam00196a00;
                auStack_358 = auRam001969f0;
                puStack_318 = auStack_358;
                uStack_360 = CONCAT44(0x10,puStack_318);
                unnamed_function_1263(0x1e4530,&uStack_360);
                unnamed_function_14685(0x1de4);
                cRam001e453c = '\x01';
              }
              if (iRam001e4534 != 0) {
                iVar12 = iRam001e4534 * 4;
                puVar11 = puRam001e4530;
                do {
                  iVar12 = iVar12 + -4;
                  bVar2 = *puVar11 == uVar27;
                  if (bVar2) break;
                  puVar11 = puVar11 + 1;
                } while (iVar12 != 0);
              }
              if (bVar2) {
                iStack_1a4 = 0x11;
                uStack_1a8 = 0x140162;
                uStack_2f8 = 0x1100140162;
                uVar16 = unnamed_function_7014(iVar15,&uStack_2f8);
                unnamed_function_14272(param1_01,iVar15,uVar16);
                uStack_1b0 = 0xa00146823;
                uStack_300 = 0xa00146823;
                uVar16 = unnamed_function_7014(iVar15,&uStack_300);
                dVar29 = unnamed_function_5753(uVar16);
                goto joined_r0x8108e885;
              }
            }
          }
code_r0x8108e892:
          uVar27 = 0;
          iVar12 = 0;
          if ((*(int *)(*param1_01 + 0x1c0) != 0) && (*(int *)(*param1_01 + 0x184) != 0)) {
            uStack_4c = 7;
            uStack_50 = 0x147950;
            uStack_d0 = 0x700147950;
            uVar16 = unnamed_function_7014(param1_00,&uStack_d0);
            unnamed_function_4957(&uStack_48,uVar16);
            iVar19 = unnamed_function_5754(&uStack_48);
            if (iVar19 != 0) {
              uStack_54 = 0xc;
              uStack_58 = 0x133ad8;
              uStack_d8 = 0xc00133ad8;
              uVar16 = unnamed_function_7014(&uStack_48,&uStack_d8);
              iVar19 = unnamed_function_5749(uVar16);
              if (iVar19 == 0) {
                dVar29 = unnamed_function_5753(uVar16);
              }
              else {
                lVar13 = unnamed_function_5751(uVar16);
                dVar29 = (double)lVar13;
              }
              iVar19 = unnamed_function_5280(dVar29);
              if (0 < iVar19) {
                uStack_5c = 0xe;
                uStack_60 = 0x1377e8;
                uStack_e0 = 0xe001377e8;
                uVar16 = (undefined4)((ulonglong)dVar29 >> 0x20);
                uVar20 = unnamed_function_7014(param1_00,&uStack_e0);
                iVar21 = unnamed_function_5754(uVar20);
                iVar34 = *param1_01;
                if (iVar21 == 0) {
                  iVar12 = *(int *)(iVar34 + 0x188);
                  if (iVar12 != 0) {
                    uStack_64 = 8;
                    uStack_68 = 0x147907;
                    uStack_e8 = 0x800147907;
                    uVar16 = unnamed_function_7014(param1_00,&uStack_e8);
                    iVar34 = unnamed_function_5749(uVar16);
                    if (iVar34 == 0) {
                      dVar29 = unnamed_function_5753(uVar16);
                    }
                    else {
                      lVar13 = unnamed_function_5751(uVar16);
                      dVar29 = (double)lVar13;
                    }
                    uVar22 = unnamed_function_5280(dVar29);
                    uVar16 = (undefined4)((ulonglong)dVar29 >> 0x20);
                    uVar35 = *(uint *)(iVar12 + 0x14);
                    if ((uVar35 != 0) && (*(int *)(iVar12 + 0x1c) != 0)) {
                      uVar43 = uVar35 - 1 & uVar22;
                      uVar46 = popcnt(uVar35);
                      if ((1 < uVar46) && (uVar43 = uVar22, uVar35 <= uVar22)) {
                        uVar43 = uVar22 % uVar35;
                      }
                      piVar33 = *(int **)(*(int *)(iVar12 + 0x10) + uVar43 * 4);
                      if ((piVar33 != (int *)0x0) &&
                         (piVar33 = (int *)*piVar33, piVar33 != (int *)0x0)) {
                        do {
                          uVar44 = piVar33[1];
                          if (uVar22 == uVar44) {
                            if (piVar33[2] == uVar22) {
                              iVar12 = *(int *)(*(int *)(iVar12 + 4) + piVar33[3] * 8 + 4);
                              if (iVar12 != 0) {
                                iVar34 = *param1_01;
                                goto code_r0x8108eaa9;
                              }
                              break;
                            }
                          }
                          else {
                            if (uVar46 < 2) {
                              uVar44 = uVar44 & uVar35 - 1;
                            }
                            else if (uVar35 <= uVar44) {
                              uVar44 = uVar44 % uVar35;
                            }
                            if (uVar44 != uVar43) break;
                          }
                          piVar33 = (int *)*piVar33;
                        } while (piVar33 != (int *)0x0);
                      }
                    }
                  }
                }
                else {
code_r0x8108eaa9:
                  iVar34 = *(int *)(iVar34 + 0x264);
                  if (iVar34 != 0 && iVar21 == 1) {
                    uStack_6c = 8;
                    uStack_70 = 0x147907;
                    uStack_f0 = 0x800147907;
                    pcVar17 = (char *)unnamed_function_7014(param1_00,&uStack_f0);
                    uVar27 = (uint)(*pcVar17 == '\x02' &&
                                   *(double *)(pcVar17 + 8) == *(double *)(iVar34 + 0x28));
                  }
                  uStack_74 = 8;
                  uStack_78 = 0x147907;
                  uStack_f8 = 0x800147907;
                  lVar13 = -0x10000000000;
                  uVar20 = unnamed_function_7014(param1_00,&uStack_f8);
                  dVar29 = unnamed_function_5753(uVar20);
                  if (uVar27 == 0) {
                    dVar30 = dVar29;
                    iVar34 = unnamed_function_5280(dVar29);
                    uVar16 = (undefined4)((ulonglong)dVar30 >> 0x20);
                    lVar13 = (longlong)iVar34;
                  }
                  iVar34 = *param1_01;
                  if (iVar21 == 0) {
                    unnamed_function_13351(&iStack_98,iVar12);
                    piVar33 = piStack_90;
                    iVar37 = iStack_94;
                    iVar36 = iStack_98;
                    if (piStack_90 != (int *)0x0) {
                      piStack_90[1] = piStack_90[1] + 1;
                    }
                    piVar23 = (int *)export::_Znwm(0xc);
                    piVar23[2] = (int)piVar33;
                    piVar23[1] = iVar37;
                    *piVar23 = iVar36;
                    if ((piVar33 != (int *)0x0) && (piVar33[1] == -1)) {
                      uVar14 = CONCAT44(uVar16,piVar33);
                      (**(code **)((ulonglong)*(uint *)(*piVar33 + 8) * 4))(uVar14);
                      uVar16 = (undefined4)((ulonglong)uVar14 >> 0x20);
                      iVar36 = piVar33[2];
                      if ((iVar36 == 0) || (piVar33[2] = iVar36 + -1, iVar36 == 0)) {
                        uVar14 = CONCAT44(uVar16,piVar33);
                        (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar14);
                        uVar16 = (undefined4)((ulonglong)uVar14 >> 0x20);
                      }
                    }
                    piVar33 = piStack_90;
                    if ((piStack_90 != (int *)0x0) &&
                       (iVar36 = piStack_90[1], piStack_90[1] = iVar36 + -1, iVar36 == 0)) {
                      uVar14 = CONCAT44(uVar16,piStack_90);
                      (**(code **)((ulonglong)*(uint *)(*piStack_90 + 8) * 4))(uVar14);
                      uVar16 = (undefined4)((ulonglong)uVar14 >> 0x20);
                      iVar36 = piVar33[2];
                      if ((iVar36 == 0) || (piVar33[2] = iVar36 + -1, iVar36 == 0)) {
                        uVar14 = CONCAT44(uVar16,piVar33);
                        (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar14);
                        uVar16 = (undefined4)((ulonglong)uVar14 >> 0x20);
                      }
                    }
                    iVar36 = 0x3948;
                    puVar11 = (uint *)0x1d7650;
                  }
                  else {
                    auStack_88 = *param1_00;
                    iVar36 = *(int *)param1_00[1];
                    piVar33 = *(int **)(param1_00[1] + 4);
                    if (piVar33 != (int *)0x0) {
                      piVar33[1] = piVar33[1] + 1;
                    }
                    iVar37 = *(int *)(param1_00[1] + 8);
                    piVar38 = *(int **)(param1_00[1] + 0xc);
                    if (piVar38 != (int *)0x0) {
                      piVar38[1] = piVar38[1] + 1;
                    }
                    iVar39 = *(int *)param1_00[2];
                    piVar40 = *(int **)(param1_00[2] + 4);
                    if (piVar40 != (int *)0x0) {
                      piVar40[1] = piVar40[1] + 1;
                    }
                    if (piVar33 != (int *)0x0) {
                      piVar33[1] = piVar33[1] + 1;
                    }
                    if (piVar38 != (int *)0x0) {
                      piVar38[1] = piVar38[1] + 1;
                    }
                    if (piVar40 != (int *)0x0) {
                      piVar40[1] = piVar40[1] + 1;
                    }
                    piVar23 = (int *)export::_Znwm(0x38);
                    *(longlong *)(piVar23 + 2) = lVar13;
                    piVar23[1] = (int)param1_01;
                    *piVar23 = iVar34;
                    piVar23[0xd] = (int)piVar40;
                    piVar23[0xc] = iVar39;
                    piVar23[0xb] = (int)piVar38;
                    piVar23[10] = iVar37;
                    piVar23[9] = (int)piVar33;
                    piVar23[8] = iVar36;
                    *(undefined1 (*) [16])(piVar23 + 4) = auStack_88;
                    if ((piVar40 != (int *)0x0) &&
                       (iVar36 = piVar40[1], piVar40[1] = iVar36 + -1, iVar36 == 0)) {
                      uVar14 = CONCAT44(uVar16,piVar40);
                      (**(code **)((ulonglong)*(uint *)(*piVar40 + 8) * 4))(uVar14);
                      uVar16 = (undefined4)((ulonglong)uVar14 >> 0x20);
                      iVar36 = piVar40[2];
                      if ((iVar36 == 0) || (piVar40[2] = iVar36 + -1, iVar36 == 0)) {
                        uVar14 = CONCAT44(uVar16,piVar40);
                        (**(code **)((ulonglong)*(uint *)(*piVar40 + 0x10) * 4))(uVar14);
                        uVar16 = (undefined4)((ulonglong)uVar14 >> 0x20);
                      }
                    }
                    if ((piVar38 != (int *)0x0) &&
                       (iVar36 = piVar38[1], piVar38[1] = iVar36 + -1, iVar36 == 0)) {
                      uVar14 = CONCAT44(uVar16,piVar38);
                      (**(code **)((ulonglong)*(uint *)(*piVar38 + 8) * 4))(uVar14);
                      uVar16 = (undefined4)((ulonglong)uVar14 >> 0x20);
                      iVar36 = piVar38[2];
                      if ((iVar36 == 0) || (piVar38[2] = iVar36 + -1, iVar36 == 0)) {
                        uVar14 = CONCAT44(uVar16,piVar38);
                        (**(code **)((ulonglong)*(uint *)(*piVar38 + 0x10) * 4))(uVar14);
                        uVar16 = (undefined4)((ulonglong)uVar14 >> 0x20);
                      }
                    }
                    puVar11 = (uint *)0x1d76a0;
                    iVar36 = 0x3949;
                    if ((piVar33 != (int *)0x0) &&
                       (iVar37 = piVar33[1], piVar33[1] = iVar37 + -1, iVar37 == 0)) {
                      uVar14 = CONCAT44(uVar16,piVar33);
                      (**(code **)((ulonglong)*(uint *)(*piVar33 + 8) * 4))(uVar14);
                      uVar16 = (undefined4)((ulonglong)uVar14 >> 0x20);
                      iVar37 = piVar33[2];
                      iVar36 = 0x3949;
                      puVar11 = (uint *)0x1d76a0;
                      if ((iVar37 == 0) || (piVar33[2] = iVar37 + -1, iVar37 == 0)) {
                        uVar14 = CONCAT44(uVar16,piVar33);
                        (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar14);
                        uVar16 = (undefined4)((ulonglong)uVar14 >> 0x20);
                      }
                    }
                  }
                  unnamed_function_14276(&iStack_98,param1_01,iVar15);
                  puVar8 = puStack_8c;
                  if ((char)puStack_8c[2] == '\0') {
                    piVar38 = (int *)export::_Znwm(0x120);
                    *piVar38 = 0x1c1988;
                    piVar38[1] = 0;
                    piVar38[2] = 0;
                    iVar37 = 0;
                    piVar40 = piVar38 + 4;
                    memory_fill(0,0x110,0,piVar40);
                    iVar39 = 0x1743cc;
                    piVar38[0xf] = 0x1743cc;
                    piVar38[0xe] = 0x357c;
                    piVar38[0xb] = 0x1743cc;
                    piVar38[10] = 0x356f;
                    piVar38[7] = 0x1743cc;
                    piVar38[6] = 0x356f;
                    *(undefined1 (*) [16])(piVar38 + 0x11) = ZEXT816(0);
                    *(undefined1 *)(piVar38 + 0x15) = 0;
                    *(undefined1 (*) [16])(piVar38 + 0x16) = ZEXT816(0);
                    piVar38[0x40] = 0x1743cc;
                    piVar38[0x3f] = 0x8a4;
                    piVar38[0x3c] = 0x1743cc;
                    piVar38[0x3b] = 0x1983;
                    piVar38[0x37] = 1;
                    piVar38[0x36] = 0x1743cc;
                    piVar38[0x35] = 0x2188;
                    piVar38[0x30] = 0;
                    piVar38[0x31] = -0x40100000;
                    piVar38[0x2e] = 0;
                    piVar38[0x2f] = -0x40100000;
                    piVar38[0x2d] = 0x1743cc;
                    piVar38[0x2c] = 0x1d4;
                    piVar38[0x29] = 0x1743cc;
                    piVar38[0x28] = 0x8a4;
                    piVar38[0x25] = 0x1743cc;
                    piVar38[0x24] = 0x8a4;
                    piVar38[0x21] = 0x1743cc;
                    piVar38[0x20] = 0x8a4;
                    piVar38[0x1d] = 0x1743cc;
                    piVar38[0x1c] = 0x2189;
                    *(undefined8 *)((int)piVar38 + 0x111) = 0;
                    *(undefined1 (*) [16])(piVar38 + 0x41) = ZEXT816(0);
                    piVar33 = piVar23;
                    if (*puVar11 != 0) {
                      uVar14 = CONCAT44(uVar16,piVar23);
                      piVar33 = (int *)(**(code **)((ulonglong)*puVar11 * 4))(uVar14);
                      uVar16 = (undefined4)((ulonglong)uVar14 >> 0x20);
                      iVar37 = piVar38[4];
                      iVar39 = piVar38[7];
                    }
                    piVar38[6] = iVar36;
                    piVar38[4] = (int)piVar33;
                    piVar38[7] = (int)puVar11;
                    if (*(uint *)(iVar39 + 4) != 0) {
                      uVar14 = CONCAT44(uVar16,iVar37);
                      (**(code **)((ulonglong)*(uint *)(iVar39 + 4) * 4))(uVar14);
                      uVar16 = (undefined4)((ulonglong)uVar14 >> 0x20);
                    }
                    piVar33 = piStack_90;
                    iVar36 = iStack_94;
                    uVar22 = *puVar8;
                    iVar37 = iStack_98;
                    if (uVar22 != 0) {
                      uVar14 = CONCAT44(uVar16,iStack_98);
                      iVar37 = (**(code **)((ulonglong)uVar22 * 4))(uVar14);
                      uVar16 = (undefined4)((ulonglong)uVar14 >> 0x20);
                    }
                    piVar38[10] = (int)piVar33;
                    piVar38[9] = iVar36;
                    iVar36 = piVar38[8];
                    piVar38[8] = iVar37;
                    iVar37 = piVar38[0xb];
                    piVar38[0xb] = (int)puVar8;
                    if (*(uint *)(iVar37 + 4) != 0) {
                      uVar14 = CONCAT44(uVar16,iVar36);
                      (**(code **)((ulonglong)*(uint *)(iVar37 + 4) * 4))(uVar14);
                      uVar16 = (undefined4)((ulonglong)uVar14 >> 0x20);
                    }
                    piVar38[0xe] = 0x394a;
                    iVar36 = piVar38[0xc];
                    piVar38[0xc] = iVar34;
                    iVar34 = piVar38[0xf];
                    piVar38[0xf] = 0x1d76b0;
                    if (*(uint *)(iVar34 + 4) != 0) {
                      (**(code **)((ulonglong)*(uint *)(iVar34 + 4) * 4))(CONCAT44(uVar16,iVar36));
                    }
                    auStack_120._8_4_ = 0x150500;
                    auStack_120._12_4_ = 3;
                    uStack_130 = auStack_120._8_8_;
                    uVar22 = 0;
                    uVar35 = 0;
                    uVar16 = unnamed_function_7014(iVar15,&uStack_130);
                    iVar34 = unnamed_function_5749(uVar16);
                    if (iVar34 == 0) {
                      dVar30 = unnamed_function_5753(uVar16);
                    }
                    else {
                      lVar31 = unnamed_function_5751(uVar16);
                      dVar30 = (double)lVar31;
                    }
                    iVar34 = unnamed_function_5280(dVar30);
                    if ((iVar34 - 1U < 0x27) &&
                       (uVar22 = uVar35,
                       (0x65a13f6e9fU >> ((ulonglong)(iVar34 - 1U) & 0x3f) & 1) != 0)) {
                      bVar1 = *(byte *)(iVar34 + 0x1d776f);
                      iVar36 = *(int *)(*param1_01 + 0x264);
                      iVar34 = unnamed_function_14271(param1_01,iVar15);
                      uVar22 = (uint)bVar1;
                      if (iVar34 == 0) {
                        auStack_120._0_8_ = 0xe00000000;
                        auStack_120._0_4_ = 0x1377e8;
                        uStack_138 = auStack_120._0_8_;
                        uVar16 = unnamed_function_7014(param1_00,&uStack_138);
                        iVar34 = unnamed_function_5754(uVar16);
                        uVar22 = uVar35;
                        if ((iVar36 != 0) && (iVar34 != 0)) {
                          uStack_128 = 0x800147907;
                          uStack_140 = 0x800147907;
                          uVar16 = unnamed_function_7014(param1_00,&uStack_140);
                          iVar34 = unnamed_function_5749(uVar16);
                          if (iVar34 == 0) {
                            dVar30 = unnamed_function_5753(uVar16);
                          }
                          else {
                            lVar31 = unnamed_function_5751(uVar16);
                            dVar30 = (double)lVar31;
                          }
                          iVar34 = unnamed_function_5280(dVar30);
                          uVar22 = (uint)bVar1;
                          if (*(double *)(iVar36 + 0x28) != (double)iVar34) {
                            uVar22 = 0;
                          }
                        }
                      }
                    }
                    piVar38[0x11] = uVar22;
                    *(undefined1 *)(piVar38 + 0x10) = 1;
                    bVar2 = false;
                    auStack_120._8_4_ = 0x150500;
                    auStack_120._12_4_ = 3;
                    auStack_168._8_8_ = auStack_120._8_8_;
                    iVar34 = 3;
                    uVar16 = unnamed_function_7014(iVar15,auStack_168 + 8);
                    iVar36 = unnamed_function_5749(uVar16);
                    if (iVar36 == 0) {
                      dVar30 = unnamed_function_5753(uVar16);
                    }
                    else {
                      lVar31 = unnamed_function_5751(uVar16);
                      dVar30 = (double)lVar31;
                    }
                    iVar37 = unnamed_function_5280(dVar30);
                    uVar16 = (undefined4)((ulonglong)dVar30 >> 0x20);
                    iVar36 = 3;
                    bVar3 = false;
                    if (iVar37 == 1) {
code_r0x8108f297:
                      iVar37 = *(int *)(*param1_01 + 0x264);
                      iVar34 = unnamed_function_14271(param1_01,iVar15);
                      if (iVar34 == 0) {
                        auStack_120._0_8_ = 0xe00000000;
                        auStack_120._0_4_ = 0x1377e8;
                        auStack_168._0_8_ = auStack_120._0_8_;
                        uVar20 = unnamed_function_7014(param1_00,auStack_168);
                        iVar34 = unnamed_function_5754(uVar20);
                        if ((iVar37 != 0) && (iVar34 != 0)) {
                          uStack_128 = 0x800147907;
                          uStack_170 = 0x800147907;
                          uVar16 = unnamed_function_7014(param1_00,&uStack_170);
                          iVar34 = unnamed_function_5749(uVar16);
                          if (iVar34 == 0) {
                            dVar30 = unnamed_function_5753(uVar16);
                          }
                          else {
                            lVar31 = unnamed_function_5751(uVar16);
                            dVar30 = (double)lVar31;
                          }
                          iVar34 = unnamed_function_5280(dVar30);
                          uVar16 = (undefined4)((ulonglong)dVar30 >> 0x20);
                          if (*(double *)(iVar37 + 0x28) == (double)iVar34) goto code_r0x8108f348;
                        }
                        puStack_9c = (uint *)0x1743cc;
                        iStack_a0 = 0x8a4;
                      }
                      else {
code_r0x8108f348:
                        if (bVar3) {
                          uStack_140 = CONCAT44(uStack_140._4_4_,0x1516a9);
                          puVar28 = &uStack_140;
                        }
                        else {
                          uStack_148 = 0x144f13;
                          puVar28 = (undefined8 *)&uStack_148;
                        }
                        *(undefined4 *)((int)puVar28 + 4) = 7;
                        uStack_178 = *puVar28;
                        uVar20 = unnamed_function_7014(iVar15,&uStack_178);
                        dVar30 = unnamed_function_5753(uVar20);
                        unnamed_function_14279(&uStack_138,param1_01,iVar15,iVar36,dVar30);
                        if (iVar36 == 2) {
                          uStack_150._0_4_ = 0x8a4;
                          uStack_150._4_4_ = (uint *)0x1743cc;
                        }
                        else {
                          uStack_184 = 3;
                          uStack_188 = 0x150a5c;
                          uStack_1b0 = 0x300150a5c;
                          uVar16 = unnamed_function_7014(iVar15,&uStack_1b0);
                          iVar34 = unnamed_function_5749(uVar16);
                          if (iVar34 == 0) {
                            dVar30 = unnamed_function_5753(uVar16);
                          }
                          else {
                            lVar31 = unnamed_function_5751(uVar16);
                            dVar30 = (double)lVar31;
                          }
                          iVar34 = unnamed_function_5280(dVar30);
                          uVar16 = (undefined4)((ulonglong)dVar30 >> 0x20);
                          if ((iVar34 == 2) || ((iVar34 != 3 && (iVar34 == 4)))) {
                            iVar34 = *(int *)(*param1_01 + 0x188);
                            if (iVar34 != 0) {
                              uStack_18c = 3;
                              uStack_190 = 0x153fd3;
                              uStack_1b8 = 0x300153fd3;
                              uVar16 = unnamed_function_7014(iVar15,&uStack_1b8);
                              iVar37 = unnamed_function_5749(uVar16);
                              if (iVar37 == 0) {
                                dVar30 = unnamed_function_5753(uVar16);
                              }
                              else {
                                lVar31 = unnamed_function_5751(uVar16);
                                dVar30 = (double)lVar31;
                              }
                              uVar22 = unnamed_function_5280(dVar30);
                              uVar16 = (undefined4)((ulonglong)dVar30 >> 0x20);
                              uVar35 = *(uint *)(iVar34 + 0x14);
                              if ((uVar35 != 0) && (*(int *)(iVar34 + 0x1c) != 0)) {
                                uVar43 = uVar35 - 1 & uVar22;
                                uVar46 = popcnt(uVar35);
                                if ((1 < uVar46) && (uVar43 = uVar22, uVar35 <= uVar22)) {
                                  uVar43 = uVar22 % uVar35;
                                }
                                piVar33 = *(int **)(*(int *)(iVar34 + 0x10) + uVar43 * 4);
                                if ((piVar33 != (int *)0x0) &&
                                   (piVar33 = (int *)*piVar33, piVar33 != (int *)0x0)) {
                                  do {
                                    uVar44 = piVar33[1];
                                    if (uVar22 == uVar44) {
                                      if (piVar33[2] == uVar22) {
                                        iVar34 = *(int *)(*(int *)(iVar34 + 4) + piVar33[3] * 8 + 4)
                                        ;
                                        if (iVar34 != 0) {
                                          uStack_194 = 3;
                                          uStack_198 = 0x1516b8;
                                          uStack_1c0 = 0x3001516b8;
                                          uVar16 = unnamed_function_7014(iVar15,&uStack_1c0);
                                          iVar37 = unnamed_function_5749(uVar16);
                                          if (iVar37 == 0) {
                                            dVar30 = unnamed_function_5753(uVar16);
                                          }
                                          else {
                                            lVar31 = unnamed_function_5751(uVar16);
                                            dVar30 = (double)lVar31;
                                          }
                                          iVar39 = unnamed_function_5280(dVar30);
                                          iVar45 = *param1_01;
                                          uVar16 = (undefined4)((ulonglong)dVar30 >> 0x20);
                                          unnamed_function_13351(&iStack_1a4,iVar34);
                                          piVar33 = piStack_19c;
                                          iVar37 = iStack_1a0;
                                          iVar34 = iStack_1a4;
                                          if (piStack_19c == (int *)0x0) {
                                            piVar41 = (int *)0x0;
                                          }
                                          else {
                                            piStack_19c[1] = piStack_19c[1] + 1;
                                            piVar41 = piStack_19c;
                                          }
                                          uStack_150._0_4_ = 0x3954;
                                          uStack_150._4_4_ = (uint *)0x1d76e0;
                                          piVar24 = (int *)export::_Znwm(0x18);
                                          *(bool *)(piVar24 + 5) = iVar39 < 1;
                                          piVar24[4] = iVar36;
                                          piVar24[3] = (int)piVar33;
                                          piVar24[2] = iVar37;
                                          piVar24[1] = iVar34;
                                          *piVar24 = iVar45;
                                          auStack_158._0_4_ = piVar24;
                                          if ((piVar41 != (int *)0x0) &&
                                             (iVar34 = piVar41[1], piVar41[1] = iVar34 + -1,
                                             iVar34 == 0)) {
                                            uVar14 = CONCAT44(uVar16,piVar41);
                                            (**(code **)((ulonglong)*(uint *)(*piVar41 + 8) * 4))
                                                      (uVar14);
                                            uVar16 = (undefined4)((ulonglong)uVar14 >> 0x20);
                                            iVar34 = piVar41[2];
                                            if ((iVar34 == 0) ||
                                               (piVar41[2] = iVar34 + -1, iVar34 == 0)) {
                                              uVar14 = CONCAT44(uVar16,piVar41);
                                              (**(code **)((ulonglong)*(uint *)(*piVar41 + 0x10) * 4
                                                          ))(uVar14);
                                              uVar16 = (undefined4)((ulonglong)uVar14 >> 0x20);
                                            }
                                          }
                                          goto code_r0x8108f67a;
                                        }
                                        break;
                                      }
                                    }
                                    else {
                                      if (uVar46 < 2) {
                                        uVar44 = uVar44 & uVar35 - 1;
                                      }
                                      else if (uVar35 <= uVar44) {
                                        uVar44 = uVar44 % uVar35;
                                      }
                                      if (uVar44 != uVar43) break;
                                    }
                                    piVar33 = (int *)*piVar33;
                                  } while (piVar33 != (int *)0x0);
                                }
                              }
                            }
                            uStack_150._0_4_ = 0x8a4;
                            uStack_150._4_4_ = (uint *)0x1743cc;
                          }
                          else {
                            uStack_150._0_4_ = 0x8a4;
                            uStack_150._4_4_ = (uint *)0x1743cc;
                          }
                        }
code_r0x8108f67a:
                        puVar8 = uStack_150._4_4_;
                        iVar34 = (int)uStack_130;
                        puVar9 = uStack_130._4_4_;
                        puVar18 = (undefined4 *)uStack_138;
                        uVar20 = uStack_138._4_4_;
                        puVar10 = puVar9;
                        if ((char)uStack_150._4_4_[2] == '\x01') {
                          iStack_a0 = (int)uStack_130;
                          puStack_9c = uStack_130._4_4_;
                          puVar10 = (uint *)0x1743cc;
                          puStack_a8 = (undefined4 *)uStack_138;
                          uStack_a4 = uStack_138._4_4_;
                          if (uStack_130._4_4_[1] == 0) {
                            puVar10 = puVar9;
                          }
                        }
                        else {
                          puVar25 = (undefined4 *)uStack_138;
                          if (*uStack_130._4_4_ != 0) {
                            uVar14 = CONCAT44(uVar16,(undefined4 *)uStack_138);
                            puVar25 = (undefined4 *)
                                      (**(code **)((ulonglong)*uStack_130._4_4_ * 4))(uVar14);
                            uVar16 = (undefined4)((ulonglong)uVar14 >> 0x20);
                          }
                          uVar7 = (undefined4)uStack_150;
                          uVar6 = auStack_158._4_4_;
                          uVar26 = auStack_158._0_4_;
                          if (*puVar8 != 0) {
                            uVar14 = CONCAT44(uVar16,auStack_158._0_4_);
                            uVar26 = (**(code **)((ulonglong)*puVar8 * 4))(uVar14);
                            uVar16 = (undefined4)((ulonglong)uVar14 >> 0x20);
                          }
                          puStack_9c = (uint *)0x1d76d0;
                          iStack_a0 = 0x394f;
                          puStack_a8 = (undefined4 *)export::_Znwm(0x20);
                          puStack_a8[1] = uVar20;
                          *puStack_a8 = puVar25;
                          uVar22 = puVar9[1];
                          puStack_a8[4] = uVar26;
                          puStack_a8[5] = uVar6;
                          puStack_a8[3] = puVar9;
                          puStack_a8[2] = iVar34;
                          puStack_a8[7] = puVar8;
                          puStack_a8[6] = uVar7;
                          puVar42 = (uint *)0x1743cc;
                          if (puVar8[1] == 0) {
                            puVar42 = puVar8;
                          }
                          if (puVar42[1] != 0) {
                            uVar14 = CONCAT44(uVar16,uVar26);
                            (**(code **)((ulonglong)puVar42[1] * 4))(uVar14);
                            uVar16 = (undefined4)((ulonglong)uVar14 >> 0x20);
                          }
                          puVar42 = (uint *)0x1743cc;
                          if (uVar22 == 0) {
                            puVar42 = puVar9;
                          }
                          if (puVar42[1] != 0) {
                            uVar14 = CONCAT44(uVar16,puVar25);
                            (**(code **)((ulonglong)puVar42[1] * 4))(uVar14);
                            uVar16 = (undefined4)((ulonglong)uVar14 >> 0x20);
                          }
                        }
                        if (puVar8[1] != 0) {
                          uVar14 = CONCAT44(uVar16,auStack_158._0_4_);
                          (**(code **)((ulonglong)puVar8[1] * 4))(uVar14);
                          uVar16 = (undefined4)((ulonglong)uVar14 >> 0x20);
                        }
                        if (puVar10[1] != 0) {
                          uVar14 = CONCAT44(uVar16,puVar18);
                          (**(code **)((ulonglong)puVar10[1] * 4))(uVar14);
                          uVar16 = (undefined4)((ulonglong)uVar14 >> 0x20);
                        }
                      }
                    }
                    else {
                      if (iVar37 == 2) goto code_r0x8108f28e;
                      iVar36 = iVar34;
                      bVar3 = bVar2;
                      if (((iVar37 == 3) || (iVar37 == 4)) || (iVar37 == 5)) goto code_r0x8108f297;
                      if ((iVar37 != 6) && (iVar37 != 7)) {
                        if (iVar37 == 8) goto code_r0x8108f297;
                        if (iVar37 != 9) {
                          if (((iVar37 == 10) || (iVar37 == 0xb)) || (iVar37 == 0xc)) {
code_r0x8108f28e:
                            iVar36 = 2;
                            bVar3 = true;
                            goto code_r0x8108f297;
                          }
                          if (iVar37 != 0xd) {
                            if ((iVar37 == 0xe) || (iVar37 == 0xf)) goto code_r0x8108f28e;
                            if (iVar37 != 0x10) {
                              if ((((iVar37 == 0x11) || (iVar37 == 0x12)) || (iVar37 == 0x13)) ||
                                 (iVar37 == 0x14)) goto code_r0x8108f28e;
                              if ((iVar37 == 0x15) || (iVar37 == 0x16)) goto code_r0x8108f297;
                              if ((iVar37 != 0x17) && (iVar37 != 0x18)) {
                                if (iVar37 == 0x19) goto code_r0x8108f28e;
                                if (((iVar37 != 0x1a) && (iVar37 != 0x1b)) &&
                                   ((iVar37 != 0x1c && (iVar37 != 0x1d)))) {
                                  if (iVar37 == 0x1e) goto code_r0x8108f297;
                                  if (iVar37 != 0x1f) {
                                    if ((iVar37 == 0x20) || (iVar37 == 0x21)) goto code_r0x8108f28e;
                                    if (iVar37 != 0x22) {
                                      if (iVar37 == 0x23) goto code_r0x8108f28e;
                                      if ((iVar37 != 0x24) && (iVar37 != 0x25)) {
                                        if (iVar37 == 0x26) {
                                          iVar36 = 4;
                                        }
                                        else {
                                          if (iVar37 != 0x27) goto code_r0x8108f279;
                                          iVar36 = 5;
                                        }
                                        goto code_r0x8108f297;
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
code_r0x8108f279:
                      puStack_9c = (uint *)0x1743cc;
                      iStack_a0 = 0x8a4;
                    }
                    piVar38[0x20] = 0;
                    iVar34 = piVar38[0x21];
                    piVar38[0x21] = 0x1743cc;
                    if (*(uint *)(iVar34 + 4) != 0) {
                      uVar14 = CONCAT44(uVar16,piVar38[0x1e]);
                      (**(code **)((ulonglong)*(uint *)(iVar34 + 4) * 4))(uVar14);
                      uVar16 = (undefined4)((ulonglong)uVar14 >> 0x20);
                    }
                    auVar4._4_4_ = uStack_a4;
                    auVar4._0_4_ = puStack_a8;
                    auVar4._8_4_ = iStack_a0;
                    auVar4._12_4_ = puStack_9c;
                    *(undefined1 (*) [16])(piVar38 + 0x1e) = auVar4;
                    unnamed_function_14277(&puStack_a8,param1_01,iVar15,uVar27,dVar29,1);
                    piVar38[0x1c] = 0;
                    iVar34 = piVar38[0x1d];
                    piVar38[0x1d] = 0x1743cc;
                    if (*(uint *)(iVar34 + 4) != 0) {
                      (**(code **)((ulonglong)*(uint *)(iVar34 + 4) * 4))
                                (CONCAT44(uVar16,piVar38[0x1a]));
                    }
                    auVar5._4_4_ = uStack_a4;
                    auVar5._0_4_ = puStack_a8;
                    auVar5._8_4_ = iStack_a0;
                    auVar5._12_4_ = puStack_9c;
                    *(undefined1 (*) [16])(piVar38 + 0x1a) = auVar5;
                    iVar34 = 0;
                    auStack_120._8_4_ = 0x150a5c;
                    auStack_120._12_4_ = 3;
                    uStack_128 = auStack_120._8_8_;
                    uVar16 = unnamed_function_7014(iVar15,&uStack_128);
                    iVar36 = unnamed_function_5749(uVar16);
                    if (iVar36 == 0) {
                      dVar29 = unnamed_function_5753(uVar16);
                    }
                    else {
                      lVar31 = unnamed_function_5751(uVar16);
                      dVar29 = (double)lVar31;
                    }
                    iVar37 = unnamed_function_5280(dVar29);
                    uVar16 = (undefined4)((ulonglong)dVar29 >> 0x20);
                    iVar36 = iVar34;
                    if (((iVar37 == 2) || ((iVar37 != 3 && (iVar37 == 4)))) &&
                       (iVar37 = *(int *)(*param1_01 + 0x188), iVar36 = 0, iVar37 != 0)) {
                      auStack_120._0_8_ = 0x300000000;
                      auStack_120._0_4_ = 0x153fd3;
                      uStack_130 = auStack_120._0_8_;
                      uVar16 = unnamed_function_7014(iVar15,&uStack_130);
                      iVar36 = unnamed_function_5749(uVar16);
                      if (iVar36 == 0) {
                        dVar29 = unnamed_function_5753(uVar16);
                      }
                      else {
                        lVar31 = unnamed_function_5751(uVar16);
                        dVar29 = (double)lVar31;
                      }
                      uVar27 = unnamed_function_5280(dVar29);
                      uVar16 = (undefined4)((ulonglong)dVar29 >> 0x20);
                      uVar22 = *(uint *)(iVar37 + 0x14);
                      iVar36 = iVar34;
                      if ((uVar22 != 0) && (*(int *)(iVar37 + 0x1c) != 0)) {
                        uVar35 = uVar22 - 1 & uVar27;
                        uVar43 = popcnt(uVar22);
                        if ((1 < uVar43) && (uVar35 = uVar27, uVar22 <= uVar27)) {
                          uVar35 = uVar27 % uVar22;
                        }
                        piVar33 = *(int **)(*(int *)(iVar37 + 0x10) + uVar35 * 4);
                        if ((piVar33 != (int *)0x0) &&
                           (piVar33 = (int *)*piVar33, piVar33 != (int *)0x0)) {
                          do {
                            uVar46 = piVar33[1];
                            if (uVar27 == uVar46) {
                              if (piVar33[2] == uVar27) {
                                iVar36 = *(int *)(*(int *)(iVar37 + 4) + piVar33[3] * 8 + 4);
                                break;
                              }
                            }
                            else {
                              if (uVar43 < 2) {
                                uVar46 = uVar46 & uVar22 - 1;
                              }
                              else if (uVar22 <= uVar46) {
                                uVar46 = uVar46 % uVar22;
                              }
                              if (uVar46 != uVar35) break;
                            }
                            piVar33 = (int *)*piVar33;
                          } while (piVar33 != (int *)0x0);
                        }
                      }
                    }
                    if (iVar36 != 0) {
                      unnamed_function_13351(&puStack_a8,iVar36);
                      iVar34 = iStack_a0;
                      puStack_b4 = puStack_a8;
                      if (iStack_a0 != 0) {
                        *(int *)(iStack_a0 + 4) = *(int *)(iStack_a0 + 4) + 1;
                      }
                      uVar14 = CONCAT44(uStack_a4,puStack_a8);
                      uStack_b0 = 0;
                      uStack_ac = 0;
                      puVar28 = (undefined8 *)export::_Znwm(0xc);
                      *puVar28 = uVar14;
                      piVar38[0x2c] = 0x3951;
                      iVar36 = piVar38[0x2a];
                      piVar38[0x2a] = (int)puVar28;
                      *(int *)(puVar28 + 1) = iVar34;
                      iVar34 = piVar38[0x2d];
                      piVar38[0x2d] = 0x1d76c0;
                      if (*(uint *)(iVar34 + 4) != 0) {
                        (**(code **)((ulonglong)*(uint *)(iVar34 + 4) * 4))(CONCAT44(uVar16,iVar36))
                        ;
                      }
                      unnamed_function_7874(&puStack_b4);
                      unnamed_function_7874(&puStack_a8);
                    }
                    if (iVar21 == 0) {
                      iVar21 = unnamed_function_5754(iVar12 + 0x18);
                      if (iVar21 == 0) {
                        iVar12 = -1;
                      }
                      else {
                        uStack_b8 = 5;
                        uStack_bc = 0x143d1f;
                        uStack_100 = 0x500143d1f;
                        uVar16 = unnamed_function_7014(iVar12 + 0x18,&uStack_100);
                        iVar12 = unnamed_function_4610(uVar16);
                      }
                    }
                    else {
                      iVar12 = unnamed_function_13804(*(undefined4 *)(*param1_01 + 0x184),lVar13);
                    }
                    *(double *)(piVar38 + 0x2e) = (double)iVar12;
                    dVar29 = unnamed_function_14278(param1_01,iVar15);
                    auVar4 = _auStack_110;
                    *(double *)(piVar38 + 0x30) = dVar29;
                    uVar16 = *(undefined4 *)(*param1_01 + 0x1c0);
                    piVar38[1] = piVar38[1] + 1;
                    uStack_108._4_4_ = piVar38;
                    uStack_108._0_4_ = piVar40;
                    auStack_110 = auVar4._0_8_;
                    uStack_c8._4_4_ = piVar40;
                    piStack_c0 = piVar38;
                    unnamed_function_13075(uVar16,(double)iVar19,&uStack_108);
                    iVar12 = piVar38[1];
                    piVar38[1] = iVar12 + -1;
                    if (iVar12 == 0) {
                      (**(code **)((ulonglong)*(uint *)(*piVar38 + 8) * 4))(piVar38);
                      iVar12 = piVar38[2];
                      if ((iVar12 == 0) || (piVar38[2] = iVar12 + -1, iVar12 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*piVar38 + 0x10) * 4))(piVar38);
                      }
                    }
                  }
                  if (puStack_8c[1] != 0) {
                    (**(code **)((ulonglong)puStack_8c[1] * 4))(iStack_98);
                  }
                  if (puVar11[1] != 0) {
                    (**(code **)((ulonglong)puVar11[1] * 4))(piVar23);
                  }
                }
              }
            }
            piVar33 = piStack_24;
            if ((piStack_24 != (int *)0x0) &&
               (iVar12 = piStack_24[1], piStack_24[1] = iVar12 + -1, iVar12 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
              iVar12 = piVar33[2];
              if ((iVar12 == 0) || (piVar33[2] = iVar12 + -1, iVar12 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(piVar33);
              }
            }
            piVar33 = piStack_2c;
            if ((piStack_2c != (int *)0x0) &&
               (iVar12 = piStack_2c[1], piStack_2c[1] = iVar12 + -1, iVar12 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
              iVar12 = piVar33[2];
              if ((iVar12 == 0) || (piVar33[2] = iVar12 + -1, iVar12 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(piVar33);
              }
            }
            piVar33 = piStack_34;
            if ((piStack_34 != (int *)0x0) &&
               (iVar12 = piStack_34[1], piStack_34[1] = iVar12 + -1, iVar12 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
              iVar12 = piVar33[2];
              if ((iVar12 == 0) || (piVar33[2] = iVar12 + -1, iVar12 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(piVar33);
              }
            }
          }
          iVar15 = iVar15 + 0x28;
          iVar32 = iVar32 + -0x28;
        } while (iVar32 != 0);
      }
    }
  }
  return;
}



/* F14268   WASM index 14268  Address 0x8108fcc5 */

void unnamed_function_14268(undefined4 *param1,undefined4 param2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  uint *puVar3;
  uint *puVar4;
  undefined8 uVar5;
  undefined4 param1_00;
  int iVar6;
  undefined4 uVar7;
  char *pcVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 ****ppppuVar11;
  undefined4 uVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  int *piVar16;
  undefined4 *puVar17;
  double dVar18;
  longlong lVar19;
  int *param1_01;
  int iVar20;
  int iVar21;
  uint uVar22;
  int *piVar23;
  int *piVar24;
  int iVar25;
  int iVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  undefined8 uStack_188;
  undefined1 auStack_180 [16];
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined1 auStack_150 [16];
  undefined1 auStack_140 [16];
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined1 auStack_f0 [16];
  undefined4 *puStack_e0;
  undefined4 *puStack_dc;
  undefined4 uStack_d8;
  int iStack_d4;
  uint uStack_d0;
  undefined4 uStack_cc;
  undefined1 auStack_c8 [8];
  undefined8 uStack_c0;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  int *piStack_a8;
  int iStack_a4;
  int iStack_a0;
  undefined4 uStack_9c;
  int iStack_98;
  int iStack_94;
  uint *puStack_90;
  uint *puStack_8c;
  uint uStack_88;
  undefined4 uStack_84;
  uint *puStack_80;
  int iStack_7c;
  undefined4 uStack_78;
  undefined4 ***pppuStack_74;
  uint uStack_70;
  undefined4 uStack_6c;
  double dStack_68;
  undefined8 uStack_60;
  undefined1 auStack_58 [8];
  undefined8 uStack_50;
  undefined4 uStack_48;
  int *piStack_44;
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
  
  param1_01 = (int *)*param1;
  param1_00 = unnamed_function_7012(param2,0);
  iVar6 = unnamed_function_5754(param1_00);
  if (iVar6 != 0) {
    uStack_4 = 7;
    uStack_8 = 0x134446;
    uStack_28 = 0x700134446;
    uVar7 = unnamed_function_7014(param1_00,&uStack_28);
    iVar6 = unnamed_function_5754(uVar7);
    if (iVar6 != 0) {
      uStack_c = 7;
      uStack_10 = 0x134446;
      uStack_30 = 0x700134446;
      pcVar8 = (char *)unnamed_function_7014(param1_00,&uStack_30);
      piVar23 = (int *)0x1c0b78;
      if (*pcVar8 == '\x04') {
        piVar23 = *(int **)(pcVar8 + 0x18);
      }
      if (piVar23[1] != 0) {
        iVar20 = piVar23[1] * 0x28;
        iVar6 = *piVar23;
        uStack_14 = 0x11;
        uStack_18 = 0x140162;
        do {
          uStack_38 = CONCAT44(uStack_14,uStack_18);
          uVar7 = unnamed_function_7014(iVar6,&uStack_38);
          unnamed_function_14272(param1_01,iVar6,uVar7);
          uStack_1c = 3;
          uStack_20 = 0x1516b8;
          uStack_40 = 0x3001516b8;
          uVar7 = unnamed_function_7014(iVar6,&uStack_40);
          unnamed_function_14270(param1_01,iVar6,uVar7,1,0,param1_00);
          iVar9 = unnamed_function_14271(param1_01,iVar6);
          if (iVar9 != 0) {
            iVar9 = *(int *)(*param1_01 + 0x26c);
            if ((iVar9 != 0) && (*(char *)(iVar9 + 0x698) == '\x01')) {
              uVar12 = *(undefined4 *)(*param1_01 + 0x264);
              piStack_44 = (int *)0x7;
              uStack_48 = 0x153ebc;
              uStack_100 = 0x700153ebc;
              uVar7 = unnamed_function_7014(iVar6,&uStack_100);
              iVar13 = unnamed_function_5749(uVar7);
              if (iVar13 == 0) {
                dVar18 = unnamed_function_5753(uVar7);
              }
              else {
                lVar19 = unnamed_function_5751(uVar7);
                dVar18 = (double)lVar19;
              }
              iVar13 = unnamed_function_5280(dVar18);
              uVar7 = (undefined4)((ulonglong)dVar18 >> 0x20);
              if ((0 < iVar13) && (iVar13 < *(int *)(iVar9 + 0x5d0))) {
                pppuStack_74 = (undefined4 ****)0xc;
                uStack_78 = 0x1483b9;
                uStack_108 = 0xc001483b9;
                uVar7 = unnamed_function_7014(iVar6,&uStack_108);
                iVar21 = unnamed_function_5749(uVar7);
                if (iVar21 == 0) {
                  dVar18 = unnamed_function_5753(uVar7);
                }
                else {
                  lVar19 = unnamed_function_5751(uVar7);
                  dVar18 = (double)lVar19;
                }
                iVar21 = unnamed_function_5280(dVar18);
                uStack_60 = 0;
                uStack_70 = CONCAT31(uStack_70._1_3_,2);
                _auStack_58 = ZEXT816(0);
                dStack_68 = (double)iVar21;
                uVar7 = (undefined4)((ulonglong)dVar18 >> 0x20);
                unnamed_function_240(*(int *)(iVar9 + 0x5cc) + iVar13 * 0x78 + 0x50,&uStack_70);
                piVar23 = uStack_50._4_4_;
                if ((uStack_50._4_4_ != (int *)0x0) &&
                   (iVar13 = uStack_50._4_4_[1], uStack_50._4_4_[1] = iVar13 + -1, iVar13 == 0)) {
                  uVar5 = CONCAT44(uVar7,uStack_50._4_4_);
                  (**(code **)((ulonglong)*(uint *)(*uStack_50._4_4_ + 8) * 4))(uVar5);
                  uVar7 = (undefined4)((ulonglong)uVar5 >> 0x20);
                  iVar13 = piVar23[2];
                  if ((iVar13 == 0) || (piVar23[2] = iVar13 + -1, iVar13 == 0)) {
                    uVar5 = CONCAT44(uVar7,piVar23);
                    (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar5);
                    uVar7 = (undefined4)((ulonglong)uVar5 >> 0x20);
                  }
                }
                uVar10 = auStack_58._4_4_;
                if (((int *)auStack_58._4_4_ != (int *)0x0) &&
                   (iVar13 = *(int *)(auStack_58._4_4_ + 4),
                   *(int *)(auStack_58._4_4_ + 4) = iVar13 + -1, iVar13 == 0)) {
                  uVar5 = CONCAT44(uVar7,auStack_58._4_4_);
                  (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._4_4_ + 8) * 4))(uVar5);
                  uVar7 = (undefined4)((ulonglong)uVar5 >> 0x20);
                  iVar13 = *(int *)(uVar10 + 8);
                  if ((iVar13 == 0) || (*(int *)(uVar10 + 8) = iVar13 + -1, iVar13 == 0)) {
                    uVar5 = CONCAT44(uVar7,uVar10);
                    (**(code **)((ulonglong)*(uint *)(*(int *)uVar10 + 0x10) * 4))(uVar5);
                    uVar7 = (undefined4)((ulonglong)uVar5 >> 0x20);
                  }
                }
                piVar23 = uStack_60._4_4_;
                if ((uStack_60._4_4_ != (int *)0x0) &&
                   (iVar13 = uStack_60._4_4_[1], uStack_60._4_4_[1] = iVar13 + -1, iVar13 == 0)) {
                  uVar5 = CONCAT44(uVar7,uStack_60._4_4_);
                  (**(code **)((ulonglong)*(uint *)(*uStack_60._4_4_ + 8) * 4))(uVar5);
                  uVar7 = (undefined4)((ulonglong)uVar5 >> 0x20);
                  iVar13 = piVar23[2];
                  if ((iVar13 == 0) || (piVar23[2] = iVar13 + -1, iVar13 == 0)) {
                    uVar5 = CONCAT44(uVar7,piVar23);
                    (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar5);
                    uVar7 = (undefined4)((ulonglong)uVar5 >> 0x20);
                  }
                }
                uVar10 = *(undefined4 *)(*param1_01 + 0x26c);
                dStack_68 = 0.0;
                uStack_70 = CONCAT31(uStack_70._1_3_,3);
                puVar17 = (undefined4 *)export::_Znwm(0x18);
                *(undefined1 *)((int)puVar17 + 0x17) = 5;
                *puVar17 = 0x174328;
                *(undefined8 *)(puVar17 + 1) = 0;
                *(undefined1 *)((int)puVar17 + 0x11) = 0;
                *(undefined1 *)(puVar17 + 4) = uRam00134c5e;
                puVar17[3] = uRam00134c5a;
                iStack_7c = 1;
                _auStack_58 = ZEXT816(0);
                uStack_60 = CONCAT44(puVar17,puVar17 + 3);
                puStack_80 = &uStack_70;
                uStack_110 = CONCAT44(1,puStack_80);
                unnamed_function_5491(uVar10,&uStack_110);
                piVar23 = uStack_50._4_4_;
                if ((uStack_50._4_4_ != (int *)0x0) &&
                   (iVar13 = uStack_50._4_4_[1], uStack_50._4_4_[1] = iVar13 + -1, iVar13 == 0)) {
                  uVar5 = CONCAT44(uVar7,uStack_50._4_4_);
                  (**(code **)((ulonglong)*(uint *)(*uStack_50._4_4_ + 8) * 4))(uVar5);
                  uVar7 = (undefined4)((ulonglong)uVar5 >> 0x20);
                  iVar13 = piVar23[2];
                  if ((iVar13 == 0) || (piVar23[2] = iVar13 + -1, iVar13 == 0)) {
                    uVar5 = CONCAT44(uVar7,piVar23);
                    (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar5);
                    uVar7 = (undefined4)((ulonglong)uVar5 >> 0x20);
                  }
                }
                uVar10 = auStack_58._4_4_;
                if (((int *)auStack_58._4_4_ != (int *)0x0) &&
                   (iVar13 = *(int *)(auStack_58._4_4_ + 4),
                   *(int *)(auStack_58._4_4_ + 4) = iVar13 + -1, iVar13 == 0)) {
                  uVar5 = CONCAT44(uVar7,auStack_58._4_4_);
                  (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._4_4_ + 8) * 4))(uVar5);
                  uVar7 = (undefined4)((ulonglong)uVar5 >> 0x20);
                  iVar13 = *(int *)(uVar10 + 8);
                  if ((iVar13 == 0) || (*(int *)(uVar10 + 8) = iVar13 + -1, iVar13 == 0)) {
                    uVar5 = CONCAT44(uVar7,uVar10);
                    (**(code **)((ulonglong)*(uint *)(*(int *)uVar10 + 0x10) * 4))(uVar5);
                    uVar7 = (undefined4)((ulonglong)uVar5 >> 0x20);
                  }
                }
                piVar23 = uStack_60._4_4_;
                if ((uStack_60._4_4_ != (int *)0x0) &&
                   (iVar13 = uStack_60._4_4_[1], uStack_60._4_4_[1] = iVar13 + -1, iVar13 == 0)) {
                  uVar5 = CONCAT44(uVar7,uStack_60._4_4_);
                  (**(code **)((ulonglong)*(uint *)(*uStack_60._4_4_ + 8) * 4))(uVar5);
                  uVar7 = (undefined4)((ulonglong)uVar5 >> 0x20);
                  iVar13 = piVar23[2];
                  if ((iVar13 == 0) || (piVar23[2] = iVar13 + -1, iVar13 == 0)) {
                    uVar5 = CONCAT44(uVar7,piVar23);
                    (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar5);
                    uVar7 = (undefined4)((ulonglong)uVar5 >> 0x20);
                  }
                }
              }
              uStack_84 = 0xd;
              uStack_88 = 0x14115d;
              uStack_118 = 0xd0014115d;
              uVar10 = unnamed_function_7014(iVar6,&uStack_118);
              iVar13 = unnamed_function_5754(uVar10);
              if (iVar13 != 0) {
                uStack_60 = 0;
                dStack_68 = -1.0;
                uStack_70 = CONCAT31(uStack_70._1_3_,2);
                _auStack_58 = ZEXT816(0);
                unnamed_function_240(iVar9 + 0x5e8,&uStack_70);
                piVar23 = uStack_50._4_4_;
                if ((uStack_50._4_4_ != (int *)0x0) &&
                   (iVar9 = uStack_50._4_4_[1], uStack_50._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
                  uVar5 = CONCAT44(uVar7,uStack_50._4_4_);
                  (**(code **)((ulonglong)*(uint *)(*uStack_50._4_4_ + 8) * 4))(uVar5);
                  uVar7 = (undefined4)((ulonglong)uVar5 >> 0x20);
                  iVar9 = piVar23[2];
                  if ((iVar9 == 0) || (piVar23[2] = iVar9 + -1, iVar9 == 0)) {
                    uVar5 = CONCAT44(uVar7,piVar23);
                    (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar5);
                    uVar7 = (undefined4)((ulonglong)uVar5 >> 0x20);
                  }
                }
                uVar10 = auStack_58._4_4_;
                if (((int *)auStack_58._4_4_ != (int *)0x0) &&
                   (iVar9 = *(int *)(auStack_58._4_4_ + 4),
                   *(int *)(auStack_58._4_4_ + 4) = iVar9 + -1, iVar9 == 0)) {
                  uVar5 = CONCAT44(uVar7,auStack_58._4_4_);
                  (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._4_4_ + 8) * 4))(uVar5);
                  uVar7 = (undefined4)((ulonglong)uVar5 >> 0x20);
                  iVar9 = *(int *)(uVar10 + 8);
                  if ((iVar9 == 0) || (*(int *)(uVar10 + 8) = iVar9 + -1, iVar9 == 0)) {
                    uVar5 = CONCAT44(uVar7,uVar10);
                    (**(code **)((ulonglong)*(uint *)(*(int *)uVar10 + 0x10) * 4))(uVar5);
                    uVar7 = (undefined4)((ulonglong)uVar5 >> 0x20);
                  }
                }
                piVar23 = uStack_60._4_4_;
                if ((uStack_60._4_4_ != (int *)0x0) &&
                   (iVar9 = uStack_60._4_4_[1], uStack_60._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
                  uVar5 = CONCAT44(uVar7,uStack_60._4_4_);
                  (**(code **)((ulonglong)*(uint *)(*uStack_60._4_4_ + 8) * 4))(uVar5);
                  uVar7 = (undefined4)((ulonglong)uVar5 >> 0x20);
                  iVar9 = piVar23[2];
                  if ((iVar9 == 0) || (piVar23[2] = iVar9 + -1, iVar9 == 0)) {
                    uVar5 = CONCAT44(uVar7,piVar23);
                    (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar5);
                    uVar7 = (undefined4)((ulonglong)uVar5 >> 0x20);
                  }
                }
                uVar10 = *(undefined4 *)(*param1_01 + 0x26c);
                dStack_68 = 0.0;
                uStack_70 = CONCAT31(uStack_70._1_3_,3);
                puVar17 = (undefined4 *)export::_Znwm(0x18);
                *(undefined1 *)((int)puVar17 + 0x17) = 5;
                *puVar17 = 0x174328;
                *(undefined8 *)(puVar17 + 1) = 0;
                *(undefined1 *)((int)puVar17 + 0x11) = 0;
                *(undefined1 *)(puVar17 + 4) = uRam00134c5e;
                puVar17[3] = uRam00134c5a;
                puStack_8c = (uint *)0x1;
                _auStack_58 = ZEXT816(0);
                uStack_60 = CONCAT44(puVar17,puVar17 + 3);
                puStack_90 = &uStack_70;
                uStack_120 = CONCAT44(1,puStack_90);
                unnamed_function_5491(uVar10,&uStack_120);
                piVar23 = uStack_50._4_4_;
                if ((uStack_50._4_4_ != (int *)0x0) &&
                   (iVar9 = uStack_50._4_4_[1], uStack_50._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
                  uVar5 = CONCAT44(uVar7,uStack_50._4_4_);
                  (**(code **)((ulonglong)*(uint *)(*uStack_50._4_4_ + 8) * 4))(uVar5);
                  uVar7 = (undefined4)((ulonglong)uVar5 >> 0x20);
                  iVar9 = piVar23[2];
                  if ((iVar9 == 0) || (piVar23[2] = iVar9 + -1, iVar9 == 0)) {
                    uVar5 = CONCAT44(uVar7,piVar23);
                    (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar5);
                    uVar7 = (undefined4)((ulonglong)uVar5 >> 0x20);
                  }
                }
                uVar10 = auStack_58._4_4_;
                if (((int *)auStack_58._4_4_ != (int *)0x0) &&
                   (iVar9 = *(int *)(auStack_58._4_4_ + 4),
                   *(int *)(auStack_58._4_4_ + 4) = iVar9 + -1, iVar9 == 0)) {
                  uVar5 = CONCAT44(uVar7,auStack_58._4_4_);
                  (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._4_4_ + 8) * 4))(uVar5);
                  uVar7 = (undefined4)((ulonglong)uVar5 >> 0x20);
                  iVar9 = *(int *)(uVar10 + 8);
                  if ((iVar9 == 0) || (*(int *)(uVar10 + 8) = iVar9 + -1, iVar9 == 0)) {
                    uVar5 = CONCAT44(uVar7,uVar10);
                    (**(code **)((ulonglong)*(uint *)(*(int *)uVar10 + 0x10) * 4))(uVar5);
                    uVar7 = (undefined4)((ulonglong)uVar5 >> 0x20);
                  }
                }
                piVar23 = uStack_60._4_4_;
                if ((uStack_60._4_4_ != (int *)0x0) &&
                   (iVar9 = uStack_60._4_4_[1], uStack_60._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
                  uVar5 = CONCAT44(uVar7,uStack_60._4_4_);
                  (**(code **)((ulonglong)*(uint *)(*uStack_60._4_4_ + 8) * 4))(uVar5);
                  uVar7 = (undefined4)((ulonglong)uVar5 >> 0x20);
                  iVar9 = piVar23[2];
                  if ((iVar9 == 0) || (piVar23[2] = iVar9 + -1, iVar9 == 0)) {
                    uVar5 = CONCAT44(uVar7,piVar23);
                    (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar5);
                    uVar7 = (undefined4)((ulonglong)uVar5 >> 0x20);
                  }
                }
                iStack_94 = 0xc;
                iStack_98 = 0x1411d0;
                auStack_c8 = (undefined1  [8])0x100000000;
                uStack_60 = 0;
                dStack_68 = -1.0;
                uStack_70 = CONCAT31(uStack_70._1_3_,2);
                _auStack_58 = ZEXT816(0);
                auStack_c8._0_4_ = &uStack_70;
                uStack_128 = auStack_c8;
                unnamed_function_5755(&uStack_c0,&uStack_128);
                uStack_130 = CONCAT44(iStack_94,iStack_98);
                uStack_158 = uStack_c0;
                auStack_150._4_4_ = uStack_b4;
                auStack_150._0_4_ = uStack_b8;
                auStack_150._8_4_ = uStack_b0;
                auStack_150._12_4_ = uStack_ac;
                auStack_140._4_4_ = iStack_a4;
                auStack_140._0_4_ = piStack_a8;
                auStack_140._8_4_ = iStack_a0;
                auStack_140._12_4_ = uStack_9c;
                unnamed_function_5354(uVar12,&uStack_130,&uStack_158);
                piVar23 = uStack_50._4_4_;
                if ((uStack_50._4_4_ != (int *)0x0) &&
                   (iVar9 = uStack_50._4_4_[1], uStack_50._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
                  uVar5 = CONCAT44(uVar7,uStack_50._4_4_);
                  (**(code **)((ulonglong)*(uint *)(*uStack_50._4_4_ + 8) * 4))(uVar5);
                  uVar7 = (undefined4)((ulonglong)uVar5 >> 0x20);
                  iVar9 = piVar23[2];
                  if ((iVar9 == 0) || (piVar23[2] = iVar9 + -1, iVar9 == 0)) {
                    uVar5 = CONCAT44(uVar7,piVar23);
                    (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar5);
                    uVar7 = (undefined4)((ulonglong)uVar5 >> 0x20);
                  }
                }
                uVar10 = auStack_58._4_4_;
                if (((int *)auStack_58._4_4_ != (int *)0x0) &&
                   (iVar9 = *(int *)(auStack_58._4_4_ + 4),
                   *(int *)(auStack_58._4_4_ + 4) = iVar9 + -1, iVar9 == 0)) {
                  uVar5 = CONCAT44(uVar7,auStack_58._4_4_);
                  (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._4_4_ + 8) * 4))(uVar5);
                  uVar7 = (undefined4)((ulonglong)uVar5 >> 0x20);
                  iVar9 = *(int *)(uVar10 + 8);
                  if ((iVar9 == 0) || (*(int *)(uVar10 + 8) = iVar9 + -1, iVar9 == 0)) {
                    uVar5 = CONCAT44(uVar7,uVar10);
                    (**(code **)((ulonglong)*(uint *)(*(int *)uVar10 + 0x10) * 4))(uVar5);
                    uVar7 = (undefined4)((ulonglong)uVar5 >> 0x20);
                  }
                }
                piVar23 = uStack_60._4_4_;
                if ((uStack_60._4_4_ != (int *)0x0) &&
                   (iVar9 = uStack_60._4_4_[1], uStack_60._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*uStack_60._4_4_ + 8) * 4))
                            (CONCAT44(uVar7,uStack_60._4_4_));
                  iVar9 = piVar23[2];
                  if ((iVar9 == 0) || (piVar23[2] = iVar9 + -1, iVar9 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(piVar23);
                  }
                }
              }
              uStack_cc = 10;
              uStack_d0 = 0x13cc32;
              auStack_f0 = ZEXT816(0);
              puStack_e0 = (undefined4 *)0x0;
              puStack_dc = (undefined4 *)0x0;
              uStack_d8 = 0;
              iStack_d4 = 0;
              uStack_f8 = CONCAT71(uStack_f8._1_7_,4);
              puStack_dc = (undefined4 *)export::_Znwm(0x18);
              puStack_dc[5] = 0;
              *puStack_dc = 0x1743b8;
              *(undefined1 (*) [16])(puStack_dc + 1) = ZEXT816(0);
              puStack_e0 = puStack_dc + 3;
              uStack_160 = CONCAT44(uStack_cc,uStack_d0);
              uStack_188 = uStack_f8;
              auStack_180 = auStack_f0;
              uStack_168 = CONCAT44(iStack_d4,uStack_d8);
              uStack_170 = CONCAT44(puStack_dc,puStack_e0);
              unnamed_function_5354(uVar12,&uStack_160,&uStack_188);
            }
          }
          piStack_44 = (int *)0x3;
          uStack_48 = 0x150a5c;
          auStack_f0._8_8_ = 0x300150a5c;
          uVar7 = unnamed_function_7014(iVar6,auStack_f0 + 8);
          iVar9 = unnamed_function_5749(uVar7);
          if (iVar9 == 0) {
            dVar18 = unnamed_function_5753(uVar7);
          }
          else {
            lVar19 = unnamed_function_5751(uVar7);
            dVar18 = (double)lVar19;
          }
          iVar9 = unnamed_function_5280(dVar18);
          uVar7 = (undefined4)((ulonglong)dVar18 >> 0x20);
          if (iVar9 == 1) {
            uStack_50._0_4_ = 0x140159;
            uStack_50._4_4_ = (int *)0x8;
            auStack_f0._0_8_ = uStack_50;
            uVar7 = unnamed_function_7014(iVar6,auStack_f0);
            iVar9 = unnamed_function_5749(uVar7);
            if (iVar9 == 0) {
              dVar18 = unnamed_function_5753(uVar7);
            }
            else {
              lVar19 = unnamed_function_5751(uVar7);
              dVar18 = (double)lVar19;
            }
            uVar15 = unnamed_function_5280(dVar18);
            uVar7 = (undefined4)((ulonglong)dVar18 >> 0x20);
            if ((uVar15 & 4) == 0) {
              if ((uVar15 & 8) == 0) {
                if ((uVar15 & 0x10) == 0) goto code_r0x81090c7c;
                iVar9 = 3;
              }
              else {
                iVar9 = 1;
              }
            }
            else {
              iVar9 = 2;
            }
            iVar13 = *param1_01;
            iVar21 = *(int *)(iVar13 + 0x264);
            if (iVar21 == 0) {
              iVar21 = *(int *)(iVar13 + 0x184);
              if (iVar21 != 0) {
code_r0x810908c8:
                uStack_60 = 0x300153fd3;
                uStack_100 = 0x300153fd3;
                uVar7 = unnamed_function_7014(iVar6,&uStack_100);
                iVar13 = unnamed_function_5749(uVar7);
                if (iVar13 == 0) {
                  dVar18 = unnamed_function_5753(uVar7);
                }
                else {
                  lVar19 = unnamed_function_5751(uVar7);
                  dVar18 = (double)lVar19;
                }
                iVar13 = unnamed_function_5280(dVar18);
                uVar7 = (undefined4)((ulonglong)dVar18 >> 0x20);
                unnamed_function_13799(iVar21,(longlong)iVar13,iVar9);
                iVar13 = *param1_01;
              }
code_r0x8109091b:
              iVar13 = *(int *)(iVar13 + 0x180);
              if (iVar13 != 0) {
                dStack_68 = 6.36667540624389e-314;
                uStack_108 = 0x300153fd3;
                uVar7 = unnamed_function_7014(iVar6,&uStack_108);
                iVar21 = unnamed_function_5749(uVar7);
                if (iVar21 == 0) {
                  dVar18 = unnamed_function_5753(uVar7);
                }
                else {
                  lVar19 = unnamed_function_5751(uVar7);
                  dVar18 = (double)lVar19;
                }
                uVar15 = unnamed_function_5280(dVar18);
                uVar7 = (undefined4)((ulonglong)dVar18 >> 0x20);
                uVar22 = *(uint *)(iVar13 + 0x14);
                if ((uVar22 != 0) && (*(int *)(iVar13 + 0x1c) != 0)) {
                  uVar27 = uVar22 - 1 & uVar15;
                  uVar29 = popcnt(uVar22);
                  if ((1 < uVar29) && (uVar27 = uVar15, uVar22 <= uVar15)) {
                    uVar27 = uVar15 % uVar22;
                  }
                  piVar23 = *(int **)(*(int *)(iVar13 + 0x10) + uVar27 * 4);
                  if ((piVar23 != (int *)0x0) && (piVar23 = (int *)*piVar23, piVar23 != (int *)0x0))
                  {
                    do {
                      uVar28 = piVar23[1];
                      if (uVar15 == uVar28) {
                        if (piVar23[2] == uVar15) {
                          iVar21 = *(int *)(*(int *)(iVar13 + 4) + piVar23[3] * 8 + 4);
                          if (iVar21 != 0) {
                            iVar13 = *param1_01;
                            piVar23 = (int *)(iVar21 + 0x40);
                            goto code_r0x81090a44;
                          }
                          break;
                        }
                      }
                      else {
                        if (uVar29 < 2) {
                          uVar28 = uVar28 & uVar22 - 1;
                        }
                        else if (uVar22 <= uVar28) {
                          uVar28 = uVar28 % uVar22;
                        }
                        if (uVar28 != uVar27) break;
                      }
                      piVar23 = (int *)*piVar23;
                    } while (piVar23 != (int *)0x0);
                  }
                }
              }
            }
            else {
              auStack_58 = (undefined1  [8])0x300000000;
              auStack_58._0_4_ = 0x153fd3;
              uStack_f8 = auStack_58;
              uVar7 = unnamed_function_7014(iVar6,&uStack_f8);
              iVar13 = unnamed_function_5749(uVar7);
              if (iVar13 == 0) {
                dVar18 = unnamed_function_5753(uVar7);
              }
              else {
                lVar19 = unnamed_function_5751(uVar7);
                dVar18 = (double)lVar19;
              }
              iVar14 = unnamed_function_5280(dVar18);
              uVar7 = (undefined4)((ulonglong)dVar18 >> 0x20);
              dVar18 = *(double *)(iVar21 + 0x28);
              iVar13 = *param1_01;
              iVar21 = *(int *)(iVar13 + 0x184);
              if (iVar21 == 0) {
                if (dVar18 != (double)iVar14) goto code_r0x8109091b;
              }
              else {
                if (dVar18 != (double)iVar14) goto code_r0x810908c8;
                unnamed_function_13799(iVar21,0xffffff0000000000,iVar9);
                iVar13 = *param1_01;
              }
              piVar23 = (int *)(iVar13 + 0x138);
code_r0x81090a44:
              iVar13 = *(int *)(iVar13 + 0x114);
              if (iVar13 != 0) {
                iVar21 = *piVar23;
                uVar12 = *(undefined4 *)(iVar9 * 4 + 0x1d7640);
                uVar15 = unnamed_function_14745(uVar12);
                if (0x7fffffee < uVar15) {
                  unnamed_function_209();
                  do {
                    halt_trap();
                  } while( true );
                }
                if (uVar15 < 0xb) {
                  uStack_6c = CONCAT13((char)uVar15,(undefined3)uStack_6c);
                  ppppuVar11 = &pppuStack_74;
                }
                else {
                  ppppuVar11 = (undefined4 ****)export::_Znwm((uVar15 & 0x7ffffff0) + 0x10);
                  uStack_6c = (uVar15 & 0x7ffffff0) + 0x80000010;
                  pppuStack_74 = ppppuVar11;
                  uStack_70 = uVar15;
                }
                if (uVar15 != 0) {
                  memory_copy(0,0,uVar15,uVar12,ppppuVar11);
                }
                *(undefined1 *)(uVar15 + (int)ppppuVar11) = 0;
                puStack_dc = (undefined4 *)0x0;
                puStack_e0 = (undefined4 *)((uint)puStack_e0 & 0xffffff00);
                uStack_d8 = 0;
                iStack_d4 = 0;
                uStack_d0 = uStack_d0 & 0xffffff00;
                _auStack_c8 = ZEXT816(0);
                uStack_b8 = 0;
                uStack_b4 = 0;
                uStack_b0 = 0;
                uStack_ac = 0;
                piStack_a8 = (int *)0x0;
                iStack_a4 = 0;
                iStack_a0 = 0;
                uStack_9c = 0;
                uStack_84 = 0;
                puStack_80 = (uint *)0x0;
                uStack_88 = uStack_88 & 0xffffff00;
                puStack_8c = (uint *)0x1743cc;
                puStack_90 = (uint *)0x8c9;
                iStack_7c = 0;
                uVar5 = CONCAT44(uVar7,iVar13);
                unnamed_function_3721
                          (iVar13,&pppuStack_74,-*(double *)(iVar21 + 0x30),
                           *(double *)(iVar21 + 0x38),*(double *)(iVar21 + 0x40),&puStack_e0);
                if (iStack_7c < 0) {
                  uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),uStack_84);
                  unnamed_function_14769(uStack_84);
                }
                if (puStack_8c[1] != 0) {
                  uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),iStack_98);
                  (**(code **)((ulonglong)puStack_8c[1] * 4))(uVar5);
                }
                iVar9 = iStack_a4;
                uVar7 = (undefined4)((ulonglong)uVar5 >> 0x20);
                if (iStack_a4 != 0) {
                  if (iStack_a0 != 0) {
                    iVar13 = iStack_a0 * 0xc;
                    do {
                      iVar21 = iVar13 + iVar9;
                      if (*(char *)(iVar21 + -1) < '\0') {
                        uVar7 = *(undefined4 *)(iVar21 + -0xc);
                        uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),uVar7);
                        unnamed_function_14769(uVar7);
                      }
                      uVar7 = (undefined4)((ulonglong)uVar5 >> 0x20);
                      iVar13 = iVar13 + -0xc;
                    } while (iVar13 != 0);
                  }
                  iStack_a0 = (iVar9 - iStack_a4) / 0xc;
                  unnamed_function_14769(iStack_a4);
                }
                if ((int)piStack_a8 < 0) {
                  unnamed_function_14769(uStack_b0);
                }
                if (iStack_d4 < 0) {
                  unnamed_function_14769(puStack_dc);
                }
                if (uStack_6c < 0) {
                  unnamed_function_14769(pppuStack_74);
                }
              }
            }
          }
code_r0x81090c7c:
          if (*(int *)(*param1_01 + 0x1c0) != 0) {
            uStack_6c = 7;
            uStack_70 = 0x147950;
            uStack_d0 = 0x147950;
            uStack_cc = 7;
            uVar12 = unnamed_function_7014(param1_00,&uStack_d0);
            unnamed_function_4957(&dStack_68,uVar12);
            iVar9 = unnamed_function_5754(&dStack_68);
            if (iVar9 != 0) {
              pppuStack_74 = (undefined4 ****)0xc;
              uStack_78 = 0x133ad8;
              uStack_d8 = 0x133ad8;
              iStack_d4 = 0xc;
              uVar7 = unnamed_function_7014(&dStack_68,&uStack_d8);
              iVar9 = unnamed_function_5749(uVar7);
              if (iVar9 == 0) {
                dVar18 = unnamed_function_5753(uVar7);
              }
              else {
                lVar19 = unnamed_function_5751(uVar7);
                dVar18 = (double)lVar19;
              }
              iVar9 = unnamed_function_5280(dVar18);
              iStack_7c = 5;
              puStack_80 = (uint *)0x143d1f;
              puStack_e0 = (undefined4 *)0x143d1f;
              puStack_dc = (undefined4 *)0x5;
              uVar7 = unnamed_function_7014(param1_00,&puStack_e0);
              iVar13 = unnamed_function_5749(uVar7);
              if (iVar13 == 0) {
                dVar18 = unnamed_function_5753(uVar7);
              }
              else {
                lVar19 = unnamed_function_5751(uVar7);
                dVar18 = (double)lVar19;
              }
              iVar13 = unnamed_function_5280(dVar18);
              uVar7 = (undefined4)((ulonglong)dVar18 >> 0x20);
              if ((0 < iVar13 + iVar9) && (iVar21 = *(int *)(*param1_01 + 0x188), iVar21 != 0)) {
                uStack_84 = 5;
                uStack_88 = 0x1479e8;
                auStack_f0._8_8_ = 0x5001479e8;
                uVar7 = unnamed_function_7014(param1_00,auStack_f0 + 8);
                iVar14 = unnamed_function_5749(uVar7);
                if (iVar14 == 0) {
                  dVar18 = unnamed_function_5753(uVar7);
                }
                else {
                  lVar19 = unnamed_function_5751(uVar7);
                  dVar18 = (double)lVar19;
                }
                uVar15 = unnamed_function_5280(dVar18);
                uVar7 = (undefined4)((ulonglong)dVar18 >> 0x20);
                uVar22 = *(uint *)(iVar21 + 0x14);
                if ((uVar22 != 0) && (*(int *)(iVar21 + 0x1c) != 0)) {
                  uVar27 = uVar22 - 1 & uVar15;
                  uVar29 = popcnt(uVar22);
                  if ((1 < uVar29) && (uVar27 = uVar15, uVar22 <= uVar15)) {
                    uVar27 = uVar15 % uVar22;
                  }
                  piVar23 = *(int **)(*(int *)(iVar21 + 0x10) + uVar27 * 4);
                  if ((piVar23 != (int *)0x0) && (piVar23 = (int *)*piVar23, piVar23 != (int *)0x0))
                  {
                    do {
                      uVar28 = piVar23[1];
                      if (uVar15 == uVar28) {
                        if (piVar23[2] == uVar15) {
                          iVar21 = *(int *)(*(int *)(iVar21 + 4) + piVar23[3] * 8 + 4);
                          if (iVar21 != 0) {
                            unnamed_function_14276(&iStack_98,param1_01,iVar6);
                            puVar4 = puStack_8c;
                            if ((char)puStack_8c[2] == '\0') {
                              uStack_9c = 8;
                              iStack_a0 = 0x140159;
                              auStack_f0._0_8_ = 0x800140159;
                              uVar7 = unnamed_function_7014(iVar6,auStack_f0);
                              iVar14 = unnamed_function_5749(uVar7);
                              if (iVar14 == 0) {
                                dVar18 = unnamed_function_5753(uVar7);
                              }
                              else {
                                lVar19 = unnamed_function_5751(uVar7);
                                dVar18 = (double)lVar19;
                              }
                              uVar15 = unnamed_function_5280(dVar18);
                              uVar7 = (undefined4)((ulonglong)dVar18 >> 0x20);
                              iVar14 = unnamed_function_14271(param1_01,iVar6);
                              if (iVar14 == 0) {
                                uVar15 = 0;
                              }
                              else if ((uVar15 & 4) == 0) {
                                if ((uVar15 & 8) == 0) {
                                  uVar15 = (int)(uVar15 << 0x1b) >> 0x1f & 5;
                                }
                                else {
                                  uVar15 = 3;
                                }
                              }
                              else {
                                uVar15 = 4;
                              }
                              iVar14 = *param1_01;
                              piVar16 = (int *)export::_Znwm(0x120);
                              *piVar16 = 0x1c1988;
                              piVar16[1] = 0;
                              piVar16[2] = 0;
                              piVar24 = piVar16 + 4;
                              memory_fill(0,0x110,0,piVar24);
                              piVar16[0xf] = 0x1743cc;
                              piVar16[0xe] = 0x357c;
                              piVar16[0xb] = 0x1743cc;
                              piVar16[10] = 0x356f;
                              piVar16[7] = 0x1743cc;
                              piVar16[6] = 0x356f;
                              *(undefined1 (*) [16])(piVar16 + 0x11) = ZEXT816(0);
                              *(undefined1 *)(piVar16 + 0x15) = 0;
                              *(undefined1 (*) [16])(piVar16 + 0x16) = ZEXT816(0);
                              piVar16[0x40] = 0x1743cc;
                              piVar16[0x3f] = 0x8a4;
                              piVar16[0x3c] = 0x1743cc;
                              piVar16[0x3b] = 0x1983;
                              piVar16[0x37] = 1;
                              piVar16[0x36] = 0x1743cc;
                              piVar16[0x35] = 0x2188;
                              piVar16[0x30] = 0;
                              piVar16[0x31] = -0x40100000;
                              piVar16[0x2e] = 0;
                              piVar16[0x2f] = -0x40100000;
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
                              *(undefined8 *)((int)piVar16 + 0x111) = 0;
                              *(undefined1 (*) [16])(piVar16 + 0x41) = ZEXT816(0);
                              unnamed_function_13351(&uStack_b0,iVar21);
                              piVar23 = piStack_a8;
                              uVar10 = uStack_ac;
                              uVar12 = uStack_b0;
                              if (piStack_a8 != (int *)0x0) {
                                piStack_a8[1] = piStack_a8[1] + 1;
                              }
                              puVar17 = (undefined4 *)export::_Znwm(0xc);
                              puVar17[2] = piVar23;
                              puVar17[1] = uVar10;
                              *puVar17 = uVar12;
                              if ((piVar23 != (int *)0x0) && (piVar23[1] == -1)) {
                                uVar5 = CONCAT44(uVar7,piVar23);
                                (**(code **)((ulonglong)*(uint *)(*piVar23 + 8) * 4))(uVar5);
                                uVar7 = (undefined4)((ulonglong)uVar5 >> 0x20);
                                iVar25 = piVar23[2];
                                if ((iVar25 == 0) || (piVar23[2] = iVar25 + -1, iVar25 == 0)) {
                                  uVar5 = CONCAT44(uVar7,piVar23);
                                  (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar5);
                                  uVar7 = (undefined4)((ulonglong)uVar5 >> 0x20);
                                }
                              }
                              piVar16[6] = 0;
                              iVar25 = piVar16[7];
                              piVar16[7] = 0x1743cc;
                              if (*(uint *)(iVar25 + 4) != 0) {
                                uVar5 = CONCAT44(uVar7,*piVar24);
                                (**(code **)((ulonglong)*(uint *)(iVar25 + 4) * 4))(uVar5);
                                uVar7 = (undefined4)((ulonglong)uVar5 >> 0x20);
                              }
                              piVar23 = piStack_a8;
                              piVar16[7] = 0x1d7650;
                              piVar16[6] = 0x3948;
                              piVar16[4] = (int)puVar17;
                              if ((piStack_a8 != (int *)0x0) &&
                                 (iVar25 = piStack_a8[1], piStack_a8[1] = iVar25 + -1, iVar25 == 0))
                              {
                                uVar5 = CONCAT44(uVar7,piStack_a8);
                                (**(code **)((ulonglong)*(uint *)(*piStack_a8 + 8) * 4))(uVar5);
                                uVar7 = (undefined4)((ulonglong)uVar5 >> 0x20);
                                iVar25 = piVar23[2];
                                if ((iVar25 == 0) || (piVar23[2] = iVar25 + -1, iVar25 == 0)) {
                                  uVar5 = CONCAT44(uVar7,piVar23);
                                  (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar5);
                                  uVar7 = (undefined4)((ulonglong)uVar5 >> 0x20);
                                }
                              }
                              puVar3 = puStack_90;
                              iVar25 = iStack_94;
                              iVar26 = iStack_98;
                              if (*puVar4 != 0) {
                                uVar5 = CONCAT44(uVar7,iStack_98);
                                iVar26 = (**(code **)((ulonglong)*puVar4 * 4))(uVar5);
                                uVar7 = (undefined4)((ulonglong)uVar5 >> 0x20);
                              }
                              piVar16[10] = (int)puVar3;
                              piVar16[9] = iVar25;
                              iVar25 = piVar16[8];
                              piVar16[8] = iVar26;
                              iVar26 = piVar16[0xb];
                              piVar16[0xb] = (int)puVar4;
                              if (*(uint *)(iVar26 + 4) != 0) {
                                uVar5 = CONCAT44(uVar7,iVar25);
                                (**(code **)((ulonglong)*(uint *)(iVar26 + 4) * 4))(uVar5);
                                uVar7 = (undefined4)((ulonglong)uVar5 >> 0x20);
                              }
                              piVar16[0xe] = 0x3952;
                              iVar25 = piVar16[0xc];
                              piVar16[0xc] = iVar14;
                              iVar14 = piVar16[0xf];
                              piVar16[0xf] = 0x1d7690;
                              if (*(uint *)(iVar14 + 4) != 0) {
                                uVar5 = CONCAT44(uVar7,iVar25);
                                (**(code **)((ulonglong)*(uint *)(iVar14 + 4) * 4))(uVar5);
                                uVar7 = (undefined4)((ulonglong)uVar5 >> 0x20);
                              }
                              piVar16[0x11] = uVar15;
                              *(undefined1 *)(piVar16 + 0x10) = 1;
                              if (uVar15 != 0) {
                                uStack_b4 = 7;
                                uStack_b8 = 0x144f13;
                                uStack_f8 = 0x700144f13;
                                uVar12 = unnamed_function_7014(iVar6,&uStack_f8);
                                dVar18 = unnamed_function_5753(uVar12);
                                unnamed_function_14279(&uStack_b0,param1_01,iVar6,uVar15,dVar18);
                                piVar16[0x20] = 0;
                                iVar14 = piVar16[0x21];
                                piVar16[0x21] = 0x1743cc;
                                if (*(uint *)(iVar14 + 4) != 0) {
                                  uVar5 = CONCAT44(uVar7,piVar16[0x1e]);
                                  (**(code **)((ulonglong)*(uint *)(iVar14 + 4) * 4))(uVar5);
                                  uVar7 = (undefined4)((ulonglong)uVar5 >> 0x20);
                                }
                                auVar1._4_4_ = uStack_ac;
                                auVar1._0_4_ = uStack_b0;
                                auVar1._8_4_ = piStack_a8;
                                auVar1._12_4_ = iStack_a4;
                                *(undefined1 (*) [16])(piVar16 + 0x1e) = auVar1;
                              }
                              unnamed_function_14277(&uStack_b0,param1_01,iVar6,0,0.0,0);
                              piVar16[0x1c] = 0;
                              iVar14 = piVar16[0x1d];
                              piVar16[0x1d] = 0x1743cc;
                              if (*(uint *)(iVar14 + 4) != 0) {
                                uVar5 = CONCAT44(uVar7,piVar16[0x1a]);
                                (**(code **)((ulonglong)*(uint *)(iVar14 + 4) * 4))(uVar5);
                                uVar7 = (undefined4)((ulonglong)uVar5 >> 0x20);
                              }
                              auVar2._4_4_ = uStack_ac;
                              auVar2._0_4_ = uStack_b0;
                              auVar2._8_4_ = piStack_a8;
                              auVar2._12_4_ = iStack_a4;
                              *(undefined1 (*) [16])(piVar16 + 0x1a) = auVar2;
                              iVar14 = unnamed_function_5754(iVar21 + 0x18);
                              if (iVar14 == 0) {
                                dVar18 = -1.0;
                              }
                              else {
                                uStack_c0._0_4_ = 0x143d1f;
                                uStack_c0._4_4_ = 5;
                                uStack_100 = uStack_c0;
                                uVar7 = unnamed_function_7014(iVar21 + 0x18,&uStack_100);
                                iVar21 = unnamed_function_5749(uVar7);
                                if (iVar21 == 0) {
                                  dVar18 = unnamed_function_5753(uVar7);
                                }
                                else {
                                  lVar19 = unnamed_function_5751(uVar7);
                                  dVar18 = (double)lVar19;
                                }
                                iVar21 = unnamed_function_5280(dVar18);
                                uVar7 = (undefined4)((ulonglong)dVar18 >> 0x20);
                                dVar18 = (double)iVar21;
                              }
                              *(double *)(piVar16 + 0x2e) = dVar18;
                              dVar18 = unnamed_function_14278(param1_01,iVar6);
                              *(double *)(piVar16 + 0x30) = dVar18;
                              uVar12 = *(undefined4 *)(*param1_01 + 0x1c0);
                              piVar16[1] = piVar16[1] + 1;
                              auStack_c8._4_4_ = piVar16;
                              auStack_c8._0_4_ = piVar24;
                              uStack_108 = auStack_c8;
                              unnamed_function_13075(uVar12,(double)(iVar13 + iVar9),&uStack_108);
                              iVar9 = piVar16[1];
                              piVar16[1] = iVar9 + -1;
                              if (iVar9 == 0) {
                                uVar5 = CONCAT44(uVar7,piVar16);
                                (**(code **)((ulonglong)*(uint *)(*piVar16 + 8) * 4))(uVar5);
                                uVar7 = (undefined4)((ulonglong)uVar5 >> 0x20);
                                iVar9 = piVar16[2];
                                if ((iVar9 == 0) || (piVar16[2] = iVar9 + -1, iVar9 == 0)) {
                                  uVar5 = CONCAT44(uVar7,piVar16);
                                  (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar5);
                                  uVar7 = (undefined4)((ulonglong)uVar5 >> 0x20);
                                }
                              }
                            }
                            if (puVar4[1] != 0) {
                              uVar5 = CONCAT44(uVar7,iStack_98);
                              (**(code **)((ulonglong)puVar4[1] * 4))(uVar5);
                              uVar7 = (undefined4)((ulonglong)uVar5 >> 0x20);
                            }
                          }
                          break;
                        }
                      }
                      else {
                        if (uVar29 < 2) {
                          uVar28 = uVar28 & uVar22 - 1;
                        }
                        else if (uVar22 <= uVar28) {
                          uVar28 = uVar28 % uVar22;
                        }
                        if (uVar28 != uVar27) break;
                      }
                      piVar23 = (int *)*piVar23;
                    } while (piVar23 != (int *)0x0);
                  }
                }
              }
            }
            piVar23 = piStack_44;
            if ((piStack_44 != (int *)0x0) &&
               (iVar9 = piStack_44[1], piStack_44[1] = iVar9 + -1, iVar9 == 0)) {
              uVar5 = CONCAT44(uVar7,piStack_44);
              (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(uVar5);
              uVar7 = (undefined4)((ulonglong)uVar5 >> 0x20);
              iVar9 = piVar23[2];
              if ((iVar9 == 0) || (piVar23[2] = iVar9 + -1, iVar9 == 0)) {
                uVar5 = CONCAT44(uVar7,piVar23);
                (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar5);
                uVar7 = (undefined4)((ulonglong)uVar5 >> 0x20);
              }
            }
            piVar23 = uStack_50._4_4_;
            if ((uStack_50._4_4_ != (int *)0x0) &&
               (iVar9 = uStack_50._4_4_[1], uStack_50._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
              uVar5 = CONCAT44(uVar7,uStack_50._4_4_);
              (**(code **)((ulonglong)*(uint *)(*uStack_50._4_4_ + 8) * 4))(uVar5);
              uVar7 = (undefined4)((ulonglong)uVar5 >> 0x20);
              iVar9 = piVar23[2];
              if ((iVar9 == 0) || (piVar23[2] = iVar9 + -1, iVar9 == 0)) {
                uVar5 = CONCAT44(uVar7,piVar23);
                (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar5);
                uVar7 = (undefined4)((ulonglong)uVar5 >> 0x20);
              }
            }
            uVar12 = auStack_58._4_4_;
            if (((int *)auStack_58._4_4_ != (int *)0x0) &&
               (iVar9 = *(int *)(auStack_58._4_4_ + 4), *(int *)(auStack_58._4_4_ + 4) = iVar9 + -1,
               iVar9 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._4_4_ + 8) * 4))
                        (CONCAT44(uVar7,auStack_58._4_4_));
              iVar9 = *(int *)(uVar12 + 8);
              if ((iVar9 == 0) || (*(int *)(uVar12 + 8) = iVar9 + -1, iVar9 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*(int *)uVar12 + 0x10) * 4))(uVar12);
              }
            }
          }
          iVar6 = iVar6 + 0x28;
          iVar20 = iVar20 + -0x28;
        } while (iVar20 != 0);
      }
    }
  }
  return;
}



/* F14269   WASM index 14269  Address 0x8109155f */

void unnamed_function_14269(undefined4 *param1,undefined4 param2)

{
  int *piVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined1 (*pauVar9) [16];
  uint uVar10;
  undefined4 uVar11;
  undefined4 param1_00;
  uint uVar12;
  double dVar13;
  longlong lVar14;
  int *param1_01;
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
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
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
  undefined4 uStack_60;
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined1 auStack_40 [16];
  undefined1 auStack_30 [8];
  undefined4 uStack_28;
  int *piStack_24;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  param1_01 = (int *)*param1;
  uVar3 = unnamed_function_7012(param2,0);
  iVar4 = unnamed_function_5754(uVar3);
  if (iVar4 != 0) {
    uStack_4 = 6;
    uStack_8 = 0x1326c7;
    uStack_c0 = 0x6001326c7;
    uVar5 = unnamed_function_7014(uVar3,&uStack_c0);
    iVar4 = unnamed_function_5754(uVar5);
    if (iVar4 != 0) {
      uStack_c = 6;
      uStack_10 = 0x1326c7;
      uStack_c8 = 0x6001326c7;
      uVar5 = unnamed_function_7014(uVar3,&uStack_c8);
      uStack_14 = 4;
      uStack_18 = 0x1479ee;
      uStack_d0 = 0x4001479ee;
      uVar6 = unnamed_function_7014(uVar3,&uStack_d0);
      iVar4 = unnamed_function_5749(uVar6);
      if (iVar4 == 0) {
        dVar13 = unnamed_function_5753(uVar6);
      }
      else {
        lVar14 = unnamed_function_5751(uVar6);
        dVar13 = (double)lVar14;
      }
      iVar4 = unnamed_function_5280(dVar13);
      iVar7 = unnamed_function_14271(param1_01,uVar5);
      if (iVar7 != 0) {
        iVar7 = *(int *)(*param1_01 + 0x264);
        if (iVar7 == 0) {
          uStack_20 = 0;
          _auStack_30 = ZEXT816(0);
          auStack_40 = ZEXT816(0);
        }
        else {
          auStack_40 = *(undefined1 (*) [16])(iVar7 + 0x60);
          iVar8 = *(int *)(iVar7 + 0x74);
          auStack_30 = *(undefined1 (*) [8])(iVar7 + 0x70);
          if (iVar8 != 0) {
            *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
          }
          uStack_28 = *(undefined4 *)(iVar7 + 0x78);
          piStack_24 = *(int **)(iVar7 + 0x7c);
          if (piStack_24 != (int *)0x0) {
            *(int *)((int)piStack_24 + 4) = *(int *)((int)piStack_24 + 4) + 1;
          }
          iVar8 = *(int *)(iVar7 + 0x84);
          uStack_20 = *(undefined8 *)(iVar7 + 0x80);
          if (iVar8 != 0) {
            *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
          }
        }
        uStack_44 = 4;
        uStack_48 = 0x1479ee;
        uStack_d8 = 0x4001479ee;
        uVar6 = unnamed_function_7014(uVar3,&uStack_d8);
        iVar7 = unnamed_function_5749(uVar6);
        if (iVar7 == 0) {
          dVar13 = unnamed_function_5753(uVar6);
        }
        else {
          lVar14 = unnamed_function_5751(uVar6);
          dVar13 = (double)lVar14;
        }
        iVar7 = unnamed_function_5280(dVar13);
        uVar6 = (undefined4)((ulonglong)dVar13 >> 0x20);
        iVar8 = unnamed_function_5754(auStack_40);
        if (iVar8 != 0) {
          uStack_4c = 6;
          uStack_50 = 0x145304;
          uStack_e0 = 0x600145304;
          uVar11 = unnamed_function_7014(auStack_40,&uStack_e0);
          iVar8 = unnamed_function_5754(uVar11);
          if ((iVar8 != 0) &&
             ((iVar7 == 0x13 ||
              ((((iVar7 != 0x14 && (iVar7 != 0x15)) && (iVar7 != 0x16)) &&
               ((iVar7 != 0x17 && (iVar7 == 0x18)))))))) {
            iStack_5c = export::_Znwm(0x10);
            iStack_54 = -0x7ffffff0;
            iStack_58 = 0xc;
            if (iVar7 != 0x18) {
              iStack_58 = 0xf;
            }
            if (iStack_58 != 0) {
              uVar11 = 0x13b8f0;
              if (iVar7 != 0x18) {
                uVar11 = 0x137ed2;
              }
              memory_copy(0,0,iStack_58,uVar11,iStack_5c);
            }
            *(undefined1 *)(iStack_5c + iStack_58) = 0;
            unnamed_function_13671(&iStack_5c);
            if (iStack_54 < 0) {
              unnamed_function_14769(iStack_5c);
            }
          }
        }
        piVar1 = uStack_20._4_4_;
        if ((uStack_20._4_4_ != (int *)0x0) &&
           (iVar7 = uStack_20._4_4_[1], uStack_20._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
          uVar2 = CONCAT44(uVar6,uStack_20._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_20._4_4_ + 8) * 4))(uVar2);
          uVar6 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar7 = piVar1[2];
          if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
            uVar2 = CONCAT44(uVar6,piVar1);
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
            uVar6 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        piVar1 = piStack_24;
        if ((piStack_24 != (int *)0x0) &&
           (iVar7 = piStack_24[1], piStack_24[1] = iVar7 + -1, iVar7 == 0)) {
          uVar2 = CONCAT44(uVar6,piStack_24);
          (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(uVar2);
          uVar6 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar7 = piVar1[2];
          if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
            uVar2 = CONCAT44(uVar6,piVar1);
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
            uVar6 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        uVar11 = auStack_30._4_4_;
        if (((int *)auStack_30._4_4_ != (int *)0x0) &&
           (iVar7 = *(int *)(auStack_30._4_4_ + 4), *(int *)(auStack_30._4_4_ + 4) = iVar7 + -1,
           iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_30._4_4_ + 8) * 4))
                    (CONCAT44(uVar6,auStack_30._4_4_));
          iVar7 = *(int *)(uVar11 + 8);
          if ((iVar7 == 0) || (*(int *)(uVar11 + 8) = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar11 + 0x10) * 4))(uVar11);
          }
        }
      }
      uStack_60 = 4;
      uStack_64 = 0x1479ee;
      uStack_e8 = 0x4001479ee;
      uVar6 = unnamed_function_7014(uVar3,&uStack_e8);
      iVar7 = unnamed_function_5749(uVar6);
      if (iVar7 == 0) {
        dVar13 = unnamed_function_5753(uVar6);
      }
      else {
        lVar14 = unnamed_function_5751(uVar6);
        dVar13 = (double)lVar14;
      }
      iVar7 = unnamed_function_5280(dVar13);
      if ((iVar7 == 0x11) && (iVar7 = unnamed_function_14271(param1_01,uVar5), iVar7 != 0)) {
        unnamed_function_13287(0x13d912);
        pauVar9 = (undefined1 (*) [16])export::_Znwm(0x20);
        pauVar9[1][0] = 0;
        *pauVar9 = auRam00144f02;
        auStack_40._0_12_ = ZEXT812(0x8000002000000010) << 0x20;
        auStack_40._0_4_ = pauVar9;
        unnamed_function_13671(auStack_40);
        if (auStack_40[0xb] < '\0') {
          unnamed_function_14769(auStack_40._0_4_);
        }
      }
      uStack_68 = 4;
      uStack_6c = 0x1479ee;
      uStack_f0 = 0x4001479ee;
      uVar6 = unnamed_function_7014(uVar3,&uStack_f0);
      iVar7 = unnamed_function_5749(uVar6);
      if (iVar7 == 0) {
        dVar13 = unnamed_function_5753(uVar6);
      }
      else {
        lVar14 = unnamed_function_5751(uVar6);
        dVar13 = (double)lVar14;
      }
      uVar10 = unnamed_function_5280(dVar13);
      uStack_70 = 3;
      uStack_74 = 0x1516b8;
      uStack_f8 = 0x3001516b8;
      uVar6 = (undefined4)((ulonglong)dVar13 >> 0x20);
      uVar11 = unnamed_function_7014(uVar5,&uStack_f8);
      if (iVar4 == 0x18) {
        uVar12 = 0;
      }
      else {
        uStack_78 = 10;
        uStack_7c = 0x146823;
        uStack_100 = 0xa00146823;
        param1_00 = unnamed_function_7014(uVar5,&uStack_100);
        uVar12 = unnamed_function_5754(param1_00);
        uVar12 = uVar12 ^ 1;
      }
      unnamed_function_14270
                (param1_01,uVar5,uVar11,uVar12,(uint)((uVar10 & 0xfffffffd) == 0x11),uVar3);
      uStack_80 = 0x11;
      uStack_84 = 0x140162;
      uStack_108 = 0x1100140162;
      iVar7 = unnamed_function_7015(uVar5,&uStack_108);
      if (iVar7 != 0) {
        uStack_88 = 0x11;
        uStack_8c = 0x140162;
        uStack_110 = 0x1100140162;
        uVar3 = unnamed_function_7014(uVar5,&uStack_110);
        unnamed_function_14272(param1_01,uVar5,uVar3);
      }
      uStack_90 = 10;
      uStack_94 = 0x146823;
      uStack_118 = 0xa00146823;
      uVar3 = unnamed_function_7014(uVar5,&uStack_118);
      iVar7 = unnamed_function_5754(uVar3);
      if (iVar7 != 0) {
        uStack_98 = 8;
        uStack_9c = 0x1483d8;
        uStack_120 = 0x8001483d8;
        uVar3 = unnamed_function_7014(uVar5,&uStack_120);
        uStack_a0 = 0xd;
        uStack_a4 = 0x14115d;
        uStack_128 = 0xd0014115d;
        uVar11 = unnamed_function_7014(uVar5,&uStack_128);
        unnamed_function_14273(param1_01,uVar5,uVar3,uVar11);
      }
      if ((*(int *)(*param1_01 + 0x23c) != 0) &&
         (iVar7 = unnamed_function_14271(param1_01,uVar5), iVar7 != 0)) {
        if (iVar4 == 0x18) {
          uVar11 = *(undefined4 *)(*param1_01 + 0x23c);
          auStack_40 = ZEXT816(0);
          _auStack_30 = (unkuint9)1 << 0x40;
          uStack_a8 = 7;
          uStack_ac = 0x1516a9;
          uStack_138 = 0x7001516a9;
          uVar3 = unnamed_function_7014(uVar5,&uStack_138);
          dVar13 = unnamed_function_5753(uVar3);
          unnamed_function_13558(uVar11,auStack_40,2,dVar13);
          if ((((char)uStack_28 == '\x01') &&
              (uVar3 = auStack_30._4_4_, (int *)auStack_30._4_4_ != (int *)0x0)) &&
             (iVar4 = *(int *)(auStack_30._4_4_ + 4), *(int *)(auStack_30._4_4_ + 4) = iVar4 + -1,
             iVar4 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_30._4_4_ + 8) * 4))
                      (CONCAT44(uVar6,auStack_30._4_4_));
            iVar4 = *(int *)(uVar3 + 8);
            if ((iVar4 == 0) || (*(int *)(uVar3 + 8) = iVar4 + -1, iVar4 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
            }
          }
        }
        else if ((uVar10 & 0xfffffffd) == 0x11) {
          uVar11 = *(undefined4 *)(*param1_01 + 0x23c);
          auStack_40 = ZEXT816(0);
          _auStack_30 = (unkuint9)1 << 0x40;
          uStack_b0 = 7;
          uStack_b4 = 0x144f13;
          uStack_130 = 0x700144f13;
          uVar3 = unnamed_function_7014(uVar5,&uStack_130);
          dVar13 = unnamed_function_5753(uVar3);
          unnamed_function_13558(uVar11,auStack_40,1,dVar13);
          if ((((char)uStack_28 == '\x01') &&
              (uVar3 = auStack_30._4_4_, (int *)auStack_30._4_4_ != (int *)0x0)) &&
             (iVar4 = *(int *)(auStack_30._4_4_ + 4), *(int *)(auStack_30._4_4_ + 4) = iVar4 + -1,
             iVar4 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_30._4_4_ + 8) * 4))
                      (CONCAT44(uVar6,auStack_30._4_4_));
            iVar4 = *(int *)(uVar3 + 8);
            if ((iVar4 == 0) || (*(int *)(uVar3 + 8) = iVar4 + -1, iVar4 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
            }
          }
        }
      }
    }
  }
  return;
}



/* F14270   WASM index 14270  Address 0x81091d2d */

void unnamed_function_14270
               (int *param1,undefined4 param2,undefined4 param3,int param4,undefined4 param5,
               undefined4 param6)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  int iVar6;
  uint uVar7;
  double dVar8;
  longlong lVar9;
  uint uVar10;
  int *piVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  int *piStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  undefined8 uStack_30;
  undefined1 auStack_28 [16];
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 3;
  uStack_8 = 0x150a5c;
  uStack_50 = 0x300150a5c;
  uVar1 = unnamed_function_7014(param2,&uStack_50);
  iVar2 = unnamed_function_5749(uVar1);
  if (iVar2 == 0) {
    dVar8 = unnamed_function_5753(uVar1);
  }
  else {
    lVar9 = unnamed_function_5751(uVar1);
    dVar8 = (double)lVar9;
  }
  iVar2 = unnamed_function_5280(dVar8);
  if (iVar2 == 1) {
    iVar2 = unnamed_function_14271(param1,param2);
    iVar13 = *param1;
    if (iVar2 != 0) {
      piVar11 = *(int **)(iVar13 + 0x264);
      if (*(int *)(iVar13 + 0x26c) == 0) {
        iVar2 = 0;
      }
      else {
        iVar13 = *(int *)(iVar13 + 0x26c) + 0x4b0;
        iVar2 = unnamed_function_5749(iVar13);
        if (iVar2 == 0) {
          dVar8 = unnamed_function_5753(iVar13);
        }
        else {
          lVar9 = unnamed_function_5751(iVar13);
          dVar8 = (double)lVar9;
        }
        iVar2 = unnamed_function_5280(dVar8);
      }
      iVar13 = unnamed_function_5749(param3);
      if (iVar13 == 0) {
        dVar8 = unnamed_function_5753(param3);
      }
      else {
        lVar9 = unnamed_function_5751(param3);
        dVar8 = (double)lVar9;
      }
      iVar13 = unnamed_function_5280(dVar8);
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(piVar11,(double)iVar13);
      if (param4 == 0) {
        return;
      }
      if (*(int *)(*param1 + 0x1c4) == 0) {
        return;
      }
      iVar13 = unnamed_function_5749(param3);
      if (iVar13 == 0) {
        dVar8 = unnamed_function_5753(param3);
      }
      else {
        lVar9 = unnamed_function_5751(param3);
        dVar8 = (double)lVar9;
      }
      iVar13 = unnamed_function_5280(dVar8);
      if (iVar2 <= iVar13) {
        return;
      }
      iStack_38 = 0x1d7760;
      uStack_3c = 0x394b;
      uStack_48._4_4_ = *param1;
      uStack_48._0_4_ = *(undefined4 *)(uStack_48._4_4_ + 0x140);
      uStack_30 = *(undefined8 *)(*(int *)(uStack_48._4_4_ + 0x138) + 0x30);
      auStack_28 = *(undefined1 (*) [16])(*(int *)(uStack_48._4_4_ + 0x138) + 0x38);
      uVar1 = (undefined4)((ulonglong)dVar8 >> 0x20);
      unnamed_function_13455(*(undefined4 *)(uStack_48._4_4_ + 0x1c4),&uStack_48,param5);
      if (*(uint *)(iStack_38 + 4) == 0) {
        return;
      }
      (**(code **)((ulonglong)*(uint *)(iStack_38 + 4) * 4))(CONCAT44(uVar1,uStack_48._4_4_));
      return;
    }
    iVar2 = *(int *)(iVar13 + 0x180);
    if (iVar2 == 0) {
      return;
    }
    uStack_14 = 3;
    uStack_18 = 0x153fd3;
    uStack_58 = 0x300153fd3;
    uVar1 = unnamed_function_7014(param2,&uStack_58);
    iVar13 = unnamed_function_5749(uVar1);
    if (iVar13 == 0) {
      dVar8 = unnamed_function_5753(uVar1);
    }
    else {
      lVar9 = unnamed_function_5751(uVar1);
      dVar8 = (double)lVar9;
    }
    uVar7 = unnamed_function_5280(dVar8);
    iVar13 = unnamed_function_5749(param3);
    if (iVar13 == 0) {
      dVar8 = unnamed_function_5753(param3);
    }
    else {
      lVar9 = unnamed_function_5751(param3);
      dVar8 = (double)lVar9;
    }
    iVar13 = unnamed_function_5280(dVar8);
    uVar10 = *(uint *)(iVar2 + 0x14);
    if (uVar10 == 0) {
      return;
    }
    if (*(int *)(iVar2 + 0x1c) == 0) {
      return;
    }
    uVar14 = uVar10 - 1 & uVar7;
    uVar16 = popcnt(uVar10);
    if ((1 < uVar16) && (uVar14 = uVar7, uVar10 <= uVar7)) {
      uVar14 = uVar7 % uVar10;
    }
    piVar11 = *(int **)(*(int *)(iVar2 + 0x10) + uVar14 * 4);
    if (piVar11 == (int *)0x0) {
      return;
    }
    piVar11 = (int *)*piVar11;
    if (piVar11 == (int *)0x0) {
      return;
    }
    do {
      uVar15 = piVar11[1];
      if (uVar7 == uVar15) {
        if (piVar11[2] == uVar7) {
          iVar2 = *(int *)(*(int *)(iVar2 + 4) + piVar11[3] * 8 + 4);
          if (iVar2 == 0) {
            return;
          }
          uVar1 = unnamed_function_5280((double)iVar13);
          *(undefined4 *)(iVar2 + 0xc0) = uVar1;
          iVar13 = unnamed_function_5280((double)iVar13);
          if (0 < iVar13) {
            return;
          }
          unnamed_function_14074(iVar2);
          return;
        }
      }
      else {
        if (uVar16 < 2) {
          uVar15 = uVar10 - 1 & uVar15;
        }
        else if (uVar10 <= uVar15) {
          uVar15 = uVar15 % uVar10;
        }
        if (uVar15 != uVar14) {
          return;
        }
      }
      piVar11 = (int *)*piVar11;
      if (piVar11 == (int *)0x0) {
        return;
      }
    } while( true );
  }
  if (iVar2 != 2) {
    if (iVar2 == 3) {
      return;
    }
    if (iVar2 != 4) {
      return;
    }
  }
  iVar2 = *(int *)(*param1 + 0x188);
  if (iVar2 == 0) {
    return;
  }
  uStack_c = 3;
  uStack_10 = 0x153fd3;
  uStack_60 = 0x300153fd3;
  uVar1 = unnamed_function_7014(param2,&uStack_60);
  iVar13 = unnamed_function_5749(uVar1);
  if (iVar13 == 0) {
    dVar8 = unnamed_function_5753(uVar1);
  }
  else {
    lVar9 = unnamed_function_5751(uVar1);
    dVar8 = (double)lVar9;
  }
  uVar7 = unnamed_function_5280(dVar8);
  iVar13 = unnamed_function_5749(param3);
  if (iVar13 == 0) {
    dVar8 = unnamed_function_5753(param3);
  }
  else {
    lVar9 = unnamed_function_5751(param3);
    dVar8 = (double)lVar9;
  }
  iVar13 = unnamed_function_5280(dVar8);
  uVar1 = (undefined4)((ulonglong)dVar8 >> 0x20);
  iVar3 = unnamed_function_5754(param6);
  if (iVar3 != 0) {
    uStack_64 = 0xe;
    uStack_68 = 0x1377e8;
    uStack_80 = 0xe001377e8;
    uVar4 = unnamed_function_7014(param6,&uStack_80);
    iVar3 = unnamed_function_5754(uVar4);
    if (iVar3 != 0) {
      iVar3 = *param1;
      if (*(int *)(iVar3 + 0x264) != 0) {
        uStack_6c = 8;
        uStack_70 = 0x147907;
        uStack_88 = 0x800147907;
        pcVar5 = (char *)unnamed_function_7014(param6,&uStack_88);
        iVar3 = *param1;
        if ((*pcVar5 == '\x02') &&
           (*(double *)(pcVar5 + 8) == *(double *)(*(int *)(iVar3 + 0x264) + 0x28))) {
          piStack_40 = (int *)0x0;
          uStack_48 = 1;
          goto code_r0x8109202b;
        }
      }
      iVar3 = *(int *)(iVar3 + 0x180);
      if (iVar3 == 0) {
        piStack_40 = (int *)0x0;
        uStack_48 = 0;
      }
      else {
        uStack_74 = 8;
        uStack_78 = 0x147907;
        uStack_90 = 0x800147907;
        uVar1 = unnamed_function_7014(param6,&uStack_90);
        iVar6 = unnamed_function_5749(uVar1);
        if (iVar6 == 0) {
          dVar8 = unnamed_function_5753(uVar1);
        }
        else {
          lVar9 = unnamed_function_5751(uVar1);
          dVar8 = (double)lVar9;
        }
        uVar10 = unnamed_function_5280(dVar8);
        uVar1 = (undefined4)((ulonglong)dVar8 >> 0x20);
        uVar14 = *(uint *)(iVar3 + 0x14);
        if ((uVar14 != 0) && (*(int *)(iVar3 + 0x1c) != 0)) {
          uVar16 = uVar14 - 1 & uVar10;
          uVar15 = popcnt(uVar14);
          if ((1 < uVar15) && (uVar16 = uVar10, uVar14 <= uVar10)) {
            uVar16 = uVar10 % uVar14;
          }
          piVar11 = *(int **)(*(int *)(iVar3 + 0x10) + uVar16 * 4);
          if ((piVar11 != (int *)0x0) && (piVar11 = (int *)*piVar11, piVar11 != (int *)0x0)) {
            do {
              uVar12 = piVar11[1];
              if (uVar10 == uVar12) {
                if (piVar11[2] == uVar10) {
                  iVar3 = *(int *)(*(int *)(iVar3 + 4) + piVar11[3] * 8 + 4);
                  if (iVar3 != 0) {
                    iVar6 = *(int *)(iVar3 + 0x40);
                    piStack_40 = *(int **)(iVar3 + 0x44);
                    if (piStack_40 != (int *)0x0) {
                      piStack_40[1] = piStack_40[1] + 1;
                    }
                    uVar4 = 2;
                    if (iVar6 == 0) {
                      uVar4 = 0;
                    }
                    uStack_48 = CONCAT44(iVar6,uVar4);
                    goto code_r0x8109202b;
                  }
                  break;
                }
              }
              else {
                if (uVar15 < 2) {
                  uVar12 = uVar14 - 1 & uVar12;
                }
                else if (uVar14 <= uVar12) {
                  uVar12 = uVar12 % uVar14;
                }
                if (uVar12 != uVar16) break;
              }
              piVar11 = (int *)*piVar11;
            } while (piVar11 != (int *)0x0);
          }
        }
        piStack_40 = (int *)0x0;
        uStack_48 = 0;
      }
      goto code_r0x8109202b;
    }
  }
  piStack_40 = (int *)0x0;
  uStack_48 = 0;
code_r0x8109202b:
  uVar10 = *(uint *)(iVar2 + 0x14);
  if ((uVar10 != 0) && (*(int *)(iVar2 + 0x1c) != 0)) {
    uVar14 = uVar10 - 1 & uVar7;
    uVar16 = popcnt(uVar10);
    if ((1 < uVar16) && (uVar14 = uVar7, uVar10 <= uVar7)) {
      uVar14 = uVar7 % uVar10;
    }
    piVar11 = *(int **)(*(int *)(iVar2 + 0x10) + uVar14 * 4);
    if ((piVar11 != (int *)0x0) && (piVar11 = (int *)*piVar11, piVar11 != (int *)0x0)) {
      do {
        uVar15 = piVar11[1];
        if (uVar7 == uVar15) {
          if (piVar11[2] == uVar7) {
            iVar2 = *(int *)(*(int *)(iVar2 + 4) + piVar11[3] * 8 + 4);
            if ((iVar2 != 0) && (*(int *)(iVar2 + 0xf4) = iVar13, iVar13 < 1)) {
              unnamed_function_13932(iVar2,&uStack_48);
            }
            break;
          }
        }
        else {
          if (uVar16 < 2) {
            uVar15 = uVar10 - 1 & uVar15;
          }
          else if (uVar10 <= uVar15) {
            uVar15 = uVar15 % uVar10;
          }
          if (uVar14 != uVar15) break;
        }
        piVar11 = (int *)*piVar11;
      } while (piVar11 != (int *)0x0);
    }
  }
  piVar11 = piStack_40;
  if ((piStack_40 != (int *)0x0) && (iVar2 = piStack_40[1], piStack_40[1] = iVar2 + -1, iVar2 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_40 + 8) * 4))(CONCAT44(uVar1,piStack_40));
    iVar2 = piVar11[2];
    if ((iVar2 == 0) || (piVar11[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  return;
}



/* F14271   WASM index 14271  Address 0x810923e5 */

uint unnamed_function_14271(int *param1,undefined4 param2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  double dVar4;
  longlong lVar5;
  int iVar6;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 3;
  uStack_8 = 0x150a5c;
  iVar6 = *(int *)(*param1 + 0x264);
  uStack_18 = 0x300150a5c;
  uVar2 = unnamed_function_7014(param2,&uStack_18);
  iVar3 = unnamed_function_5749(uVar2);
  if (iVar3 == 0) {
    dVar4 = unnamed_function_5753(uVar2);
  }
  else {
    lVar5 = unnamed_function_5751(uVar2);
    dVar4 = (double)lVar5;
  }
  uVar1 = 0;
  iVar3 = unnamed_function_5280(dVar4);
  if ((iVar6 != 0) && (uVar1 = 0, iVar3 == 1)) {
    uStack_c = 3;
    uStack_10 = 0x153fd3;
    uStack_20 = 0x300153fd3;
    uVar2 = unnamed_function_7014(param2,&uStack_20);
    iVar3 = unnamed_function_5749(uVar2);
    if (iVar3 == 0) {
      dVar4 = unnamed_function_5753(uVar2);
    }
    else {
      lVar5 = unnamed_function_5751(uVar2);
      dVar4 = (double)lVar5;
    }
    iVar3 = unnamed_function_5280(dVar4);
    uVar1 = (uint)(*(double *)(iVar6 + 0x28) == (double)iVar3);
  }
  return uVar1;
}



/* F14272   WASM index 14272  Address 0x810924a9 */

void unnamed_function_14272(int *param1,undefined4 param2,undefined4 param3)

{
  int *piVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 param4;
  undefined4 *puVar5;
  longlong lVar6;
  double dVar7;
  int iVar8;
  undefined4 uVar9;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined1 *puStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [8];
  double dStack_30;
  undefined8 uStack_28;
  undefined1 auStack_20 [12];
  int *piStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar8 = *(int *)(*param1 + 0x224);
  if (iVar8 != 0) {
    uStack_4 = 3;
    uStack_8 = 0x150a5c;
    uStack_48 = 0x300150a5c;
    uVar3 = unnamed_function_7014(param2,&uStack_48);
    iVar4 = unnamed_function_5749(uVar3);
    if (iVar4 == 0) {
      dVar7 = unnamed_function_5753(uVar3);
    }
    else {
      lVar6 = unnamed_function_5751(uVar3);
      dVar7 = (double)lVar6;
    }
    uVar3 = unnamed_function_5280(dVar7);
    uStack_c = 3;
    uStack_10 = 0x153fd3;
    uStack_50 = 0x300153fd3;
    uVar9 = unnamed_function_7014(param2,&uStack_50);
    iVar4 = unnamed_function_5749(uVar9);
    if (iVar4 == 0) {
      dVar7 = unnamed_function_5753(uVar9);
    }
    else {
      lVar6 = unnamed_function_5751(uVar9);
      dVar7 = (double)lVar6;
    }
    uVar9 = unnamed_function_5280(dVar7);
    iVar4 = unnamed_function_5749(param3);
    if (iVar4 == 0) {
      dVar7 = unnamed_function_5753(param3);
    }
    else {
      lVar6 = unnamed_function_5751(param3);
      dVar7 = (double)lVar6;
    }
    param4 = unnamed_function_5280(dVar7);
    unnamed_function_13028(iVar8,uVar3,uVar9,param4);
  }
  iVar8 = unnamed_function_14271(param1,param2);
  if (((iVar8 != 0) && (*(int *)(*param1 + 0x26c) != 0)) &&
     (*(char *)(*(int *)(*param1 + 0x26c) + 0x698) == '\x01')) {
    iVar8 = unnamed_function_5749(param3);
    if (iVar8 == 0) {
      dVar7 = unnamed_function_5753(param3);
    }
    else {
      lVar6 = unnamed_function_5751(param3);
      dVar7 = (double)lVar6;
    }
    iVar8 = unnamed_function_5280(dVar7);
    uStack_28 = 0;
    auStack_38[0] = 2;
    _auStack_20 = ZEXT816(0);
    dStack_30 = (double)iVar8;
    uVar3 = (undefined4)((ulonglong)dVar7 >> 0x20);
    unnamed_function_240(*(int *)(*param1 + 0x26c) + 0x660,auStack_38);
    piVar1 = piStack_14;
    if ((piStack_14 != (int *)0x0) &&
       (iVar8 = piStack_14[1], piStack_14[1] = iVar8 + -1, iVar8 == 0)) {
      uVar2 = CONCAT44(uVar3,piStack_14);
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar8 = piVar1[2];
      if ((iVar8 == 0) || (piVar1[2] = iVar8 + -1, iVar8 == 0)) {
        uVar2 = CONCAT44(uVar3,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    uVar9 = auStack_20._4_4_;
    if (((int *)auStack_20._4_4_ != (int *)0x0) &&
       (iVar8 = *(int *)(auStack_20._4_4_ + 4), *(int *)(auStack_20._4_4_ + 4) = iVar8 + -1,
       iVar8 == 0)) {
      uVar2 = CONCAT44(uVar3,auStack_20._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._4_4_ + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar8 = *(int *)(uVar9 + 8);
      if ((iVar8 == 0) || (*(int *)(uVar9 + 8) = iVar8 + -1, iVar8 == 0)) {
        uVar2 = CONCAT44(uVar3,uVar9);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    piVar1 = uStack_28._4_4_;
    if ((uStack_28._4_4_ != (int *)0x0) &&
       (iVar8 = uStack_28._4_4_[1], uStack_28._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
      uVar2 = CONCAT44(uVar3,uStack_28._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_28._4_4_ + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar8 = piVar1[2];
      if ((iVar8 == 0) || (piVar1[2] = iVar8 + -1, iVar8 == 0)) {
        uVar2 = CONCAT44(uVar3,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    uVar9 = *(undefined4 *)(*param1 + 0x26c);
    dStack_30 = 0.0;
    auStack_38[0] = 3;
    puVar5 = (undefined4 *)export::_Znwm(0x18);
    *(undefined1 *)((int)puVar5 + 0x17) = 5;
    *puVar5 = 0x174328;
    *(undefined8 *)(puVar5 + 1) = 0;
    *(undefined1 *)((int)puVar5 + 0x11) = 0;
    *(undefined1 *)(puVar5 + 4) = uRam00134c5e;
    puVar5[3] = uRam00134c5a;
    uStack_3c = 1;
    _auStack_20 = ZEXT816(0);
    uStack_28 = CONCAT44(puVar5,puVar5 + 3);
    puStack_40 = auStack_38;
    uStack_58 = CONCAT44(1,puStack_40);
    unnamed_function_5491(uVar9,&uStack_58);
    piVar1 = piStack_14;
    if ((piStack_14 != (int *)0x0) &&
       (iVar8 = piStack_14[1], piStack_14[1] = iVar8 + -1, iVar8 == 0)) {
      uVar2 = CONCAT44(uVar3,piStack_14);
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar8 = piVar1[2];
      if ((iVar8 == 0) || (piVar1[2] = iVar8 + -1, iVar8 == 0)) {
        uVar2 = CONCAT44(uVar3,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    uVar9 = auStack_20._4_4_;
    if (((int *)auStack_20._4_4_ != (int *)0x0) &&
       (iVar8 = *(int *)(auStack_20._4_4_ + 4), *(int *)(auStack_20._4_4_ + 4) = iVar8 + -1,
       iVar8 == 0)) {
      uVar2 = CONCAT44(uVar3,auStack_20._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._4_4_ + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar8 = *(int *)(uVar9 + 8);
      if ((iVar8 == 0) || (*(int *)(uVar9 + 8) = iVar8 + -1, iVar8 == 0)) {
        uVar2 = CONCAT44(uVar3,uVar9);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    piVar1 = uStack_28._4_4_;
    if ((uStack_28._4_4_ != (int *)0x0) &&
       (iVar8 = uStack_28._4_4_[1], uStack_28._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_28._4_4_ + 8) * 4))(CONCAT44(uVar3,uStack_28._4_4_))
      ;
      iVar8 = piVar1[2];
      if ((iVar8 == 0) || (piVar1[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
  }
  return;
}



/* F14273   WASM index 14273  Address 0x81092895 */

void unnamed_function_14273(int *param1,undefined4 param2,char *param3,undefined4 param4)

{
  undefined4 uVar2;
  undefined8 uVar1;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  double dVar7;
  longlong lVar8;
  undefined4 param1_00;
  int param1_01;
  int *piVar9;
  undefined4 uVar10;
  undefined8 uStack_118;
  undefined1 auStack_110 [16];
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined1 auStack_e0 [16];
  undefined1 auStack_d0 [16];
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined1 uStack_a0;
  undefined7 uStack_9f;
  undefined1 auStack_98 [16];
  undefined1 auStack_88 [8];
  undefined8 uStack_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined1 *puStack_70;
  undefined4 uStack_6c;
  undefined8 uStack_68;
  undefined1 auStack_60 [16];
  undefined1 auStack_50 [16];
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 *puStack_38;
  undefined4 uStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [8];
  double dStack_20;
  undefined8 uStack_18;
  undefined1 auStack_10 [12];
  int *piStack_4;
  
  iVar5 = 0;
  iVar3 = unnamed_function_14271(param1,param2);
  if (iVar3 != 0) {
    iVar3 = *(int *)(*param1 + 0x26c);
    if ((iVar3 != 0) && (*(char *)(iVar3 + 0x698) == '\x01')) {
      param1_00 = *(undefined4 *)(*param1 + 0x264);
      param1_01 = iVar3 + 0x5e8;
      dVar7 = unnamed_function_5753(param1_01);
      if (0.0 <= dVar7) {
        iVar4 = unnamed_function_5749(param1_01);
        if (iVar4 == 0) {
          dVar7 = unnamed_function_5753(param1_01);
        }
        else {
          lVar8 = unnamed_function_5751(param1_01);
          dVar7 = (double)lVar8;
        }
        iVar4 = unnamed_function_5280(dVar7);
        uVar2 = (undefined4)((ulonglong)dVar7 >> 0x20);
        if ((-1 < iVar4) && (iVar4 < *(int *)(iVar3 + 0x5dc))) {
          iVar5 = unnamed_function_4610(*(int *)(iVar3 + 0x5d8) + iVar4 * 0x28);
        }
        if ((((-1 < iVar5) && (iVar5 < *(int *)(iVar3 + 0x5d0))) && (*(int *)(iVar3 + 0x5cc) != 0))
           && (*param3 != '\0')) {
          iVar4 = unnamed_function_4610(param3);
          uStack_18 = 0;
          auStack_28[0] = 2;
          _auStack_10 = ZEXT816(0);
          dStack_20 = (double)iVar4;
          unnamed_function_240(*(int *)(iVar3 + 0x5cc) + iVar5 * 0x78 + 0x50,auStack_28);
          unnamed_function_517(auStack_28);
          uVar10 = *(undefined4 *)(*param1 + 0x26c);
          iVar5 = unnamed_function_3716(auStack_28,0x134c5a);
          uStack_2c = 1;
          uStack_a8 = CONCAT44(1,iVar5);
          iStack_30 = iVar5;
          unnamed_function_5491(uVar10,&uStack_a8);
          piVar9 = *(int **)(iVar5 + 0x24);
          if ((piVar9 != (int *)0x0) && (iVar3 = piVar9[1], piVar9[1] = iVar3 + -1, iVar3 == 0)) {
            uVar1 = CONCAT44(uVar2,piVar9);
            (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(uVar1);
            uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
            iVar3 = piVar9[2];
            if ((iVar3 == 0) || (piVar9[2] = iVar3 + -1, iVar3 == 0)) {
              uVar1 = CONCAT44(uVar2,piVar9);
              (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar1);
              uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
            }
          }
          piVar9 = *(int **)(iVar5 + 0x1c);
          if ((piVar9 != (int *)0x0) && (iVar3 = piVar9[1], piVar9[1] = iVar3 + -1, iVar3 == 0)) {
            uVar1 = CONCAT44(uVar2,piVar9);
            (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(uVar1);
            uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
            iVar3 = piVar9[2];
            if ((iVar3 == 0) || (piVar9[2] = iVar3 + -1, iVar3 == 0)) {
              uVar1 = CONCAT44(uVar2,piVar9);
              (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar1);
              uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
            }
          }
          piVar9 = *(int **)(iVar5 + 0x14);
          if ((piVar9 != (int *)0x0) && (iVar5 = piVar9[1], piVar9[1] = iVar5 + -1, iVar5 == 0)) {
            uVar1 = CONCAT44(uVar2,piVar9);
            (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(uVar1);
            uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
            iVar5 = piVar9[2];
            if ((iVar5 == 0) || (piVar9[2] = iVar5 + -1, iVar5 == 0)) {
              uVar1 = CONCAT44(uVar2,piVar9);
              (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar1);
              uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
            }
          }
        }
        iVar5 = unnamed_function_5754(param4);
        if (iVar5 != 0) {
          uStack_18 = 0;
          dStack_20 = -1.0;
          auStack_28[0] = 2;
          _auStack_10 = ZEXT816(0);
          unnamed_function_240(param1_01,auStack_28);
          piVar9 = piStack_4;
          if ((piStack_4 != (int *)0x0) &&
             (iVar5 = piStack_4[1], piStack_4[1] = iVar5 + -1, iVar5 == 0)) {
            uVar1 = CONCAT44(uVar2,piStack_4);
            (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar1);
            uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
            iVar5 = piVar9[2];
            if ((iVar5 == 0) || (piVar9[2] = iVar5 + -1, iVar5 == 0)) {
              uVar1 = CONCAT44(uVar2,piVar9);
              (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar1);
              uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
            }
          }
          uVar10 = auStack_10._4_4_;
          if (((int *)auStack_10._4_4_ != (int *)0x0) &&
             (iVar5 = *(int *)(auStack_10._4_4_ + 4), *(int *)(auStack_10._4_4_ + 4) = iVar5 + -1,
             iVar5 == 0)) {
            uVar1 = CONCAT44(uVar2,auStack_10._4_4_);
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_10._4_4_ + 8) * 4))(uVar1);
            uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
            iVar5 = *(int *)(uVar10 + 8);
            if ((iVar5 == 0) || (*(int *)(uVar10 + 8) = iVar5 + -1, iVar5 == 0)) {
              uVar1 = CONCAT44(uVar2,uVar10);
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar10 + 0x10) * 4))(uVar1);
              uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
            }
          }
          piVar9 = uStack_18._4_4_;
          if ((uStack_18._4_4_ != (int *)0x0) &&
             (iVar5 = uStack_18._4_4_[1], uStack_18._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
            uVar1 = CONCAT44(uVar2,uStack_18._4_4_);
            (**(code **)((ulonglong)*(uint *)(*uStack_18._4_4_ + 8) * 4))(uVar1);
            uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
            iVar5 = piVar9[2];
            if ((iVar5 == 0) || (piVar9[2] = iVar5 + -1, iVar5 == 0)) {
              uVar1 = CONCAT44(uVar2,piVar9);
              (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar1);
              uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
            }
          }
          uVar10 = *(undefined4 *)(*param1 + 0x26c);
          dStack_20 = 0.0;
          auStack_28[0] = 3;
          puVar6 = (undefined4 *)export::_Znwm(0x18);
          *(undefined1 *)((int)puVar6 + 0x17) = 5;
          *puVar6 = 0x174328;
          *(undefined8 *)(puVar6 + 1) = 0;
          *(undefined1 *)((int)puVar6 + 0x11) = 0;
          *(undefined1 *)(puVar6 + 4) = uRam00134c5e;
          puVar6[3] = uRam00134c5a;
          uStack_34 = 1;
          _auStack_10 = ZEXT816(0);
          uStack_18 = CONCAT44(puVar6,puVar6 + 3);
          puStack_38 = auStack_28;
          uStack_b0 = CONCAT44(1,puStack_38);
          unnamed_function_5491(uVar10,&uStack_b0);
          piVar9 = piStack_4;
          if ((piStack_4 != (int *)0x0) &&
             (iVar5 = piStack_4[1], piStack_4[1] = iVar5 + -1, iVar5 == 0)) {
            uVar1 = CONCAT44(uVar2,piStack_4);
            (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar1);
            uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
            iVar5 = piVar9[2];
            if ((iVar5 == 0) || (piVar9[2] = iVar5 + -1, iVar5 == 0)) {
              uVar1 = CONCAT44(uVar2,piVar9);
              (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar1);
              uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
            }
          }
          uVar10 = auStack_10._4_4_;
          if (((int *)auStack_10._4_4_ != (int *)0x0) &&
             (iVar5 = *(int *)(auStack_10._4_4_ + 4), *(int *)(auStack_10._4_4_ + 4) = iVar5 + -1,
             iVar5 == 0)) {
            uVar1 = CONCAT44(uVar2,auStack_10._4_4_);
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_10._4_4_ + 8) * 4))(uVar1);
            uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
            iVar5 = *(int *)(uVar10 + 8);
            if ((iVar5 == 0) || (*(int *)(uVar10 + 8) = iVar5 + -1, iVar5 == 0)) {
              uVar1 = CONCAT44(uVar2,uVar10);
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar10 + 0x10) * 4))(uVar1);
              uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
            }
          }
          piVar9 = uStack_18._4_4_;
          if ((uStack_18._4_4_ != (int *)0x0) &&
             (iVar5 = uStack_18._4_4_[1], uStack_18._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
            uVar1 = CONCAT44(uVar2,uStack_18._4_4_);
            (**(code **)((ulonglong)*(uint *)(*uStack_18._4_4_ + 8) * 4))(uVar1);
            uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
            iVar5 = piVar9[2];
            if ((iVar5 == 0) || (piVar9[2] = iVar5 + -1, iVar5 == 0)) {
              uVar1 = CONCAT44(uVar2,piVar9);
              (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar1);
              uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
            }
          }
          uStack_3c = 0xc;
          uStack_40 = 0x1411d0;
          uStack_6c = 1;
          uStack_18 = 0;
          dStack_20 = -1.0;
          auStack_28[0] = 2;
          _auStack_10 = ZEXT816(0);
          puStack_70 = auStack_28;
          uStack_b8 = CONCAT44(1,puStack_70);
          unnamed_function_5755(&uStack_68,&uStack_b8);
          uStack_c0 = CONCAT44(uStack_3c,uStack_40);
          uStack_e8 = uStack_68;
          auStack_e0 = auStack_60;
          auStack_d0 = auStack_50;
          unnamed_function_5354(param1_00,&uStack_c0,&uStack_e8);
          piVar9 = piStack_4;
          if ((piStack_4 != (int *)0x0) &&
             (iVar5 = piStack_4[1], piStack_4[1] = iVar5 + -1, iVar5 == 0)) {
            uVar1 = CONCAT44(uVar2,piStack_4);
            (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar1);
            uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
            iVar5 = piVar9[2];
            if ((iVar5 == 0) || (piVar9[2] = iVar5 + -1, iVar5 == 0)) {
              uVar1 = CONCAT44(uVar2,piVar9);
              (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar1);
              uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
            }
          }
          uVar10 = auStack_10._4_4_;
          if (((int *)auStack_10._4_4_ != (int *)0x0) &&
             (iVar5 = *(int *)(auStack_10._4_4_ + 4), *(int *)(auStack_10._4_4_ + 4) = iVar5 + -1,
             iVar5 == 0)) {
            uVar1 = CONCAT44(uVar2,auStack_10._4_4_);
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_10._4_4_ + 8) * 4))(uVar1);
            uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
            iVar5 = *(int *)(uVar10 + 8);
            if ((iVar5 == 0) || (*(int *)(uVar10 + 8) = iVar5 + -1, iVar5 == 0)) {
              uVar1 = CONCAT44(uVar2,uVar10);
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar10 + 0x10) * 4))(uVar1);
              uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
            }
          }
          piVar9 = uStack_18._4_4_;
          if ((uStack_18._4_4_ != (int *)0x0) &&
             (iVar5 = uStack_18._4_4_[1], uStack_18._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*uStack_18._4_4_ + 8) * 4))
                      (CONCAT44(uVar2,uStack_18._4_4_));
            iVar5 = piVar9[2];
            if ((iVar5 == 0) || (piVar9[2] = iVar5 + -1, iVar5 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
            }
          }
        }
        uStack_74 = 10;
        uStack_78 = 0x13cc32;
        auStack_98 = ZEXT816(0);
        _auStack_88 = ZEXT816(0);
        uStack_a0 = 4;
        puVar6 = (undefined4 *)export::_Znwm(0x18);
        puVar6[5] = 0;
        *puVar6 = 0x1743b8;
        *(undefined1 (*) [16])(puVar6 + 1) = ZEXT816(0);
        auStack_88._4_4_ = puVar6;
        auStack_88._0_4_ = puVar6 + 3;
        uStack_f0 = CONCAT44(uStack_74,uStack_78);
        uStack_118 = CONCAT71(uStack_9f,uStack_a0);
        auStack_110 = auStack_98;
        uStack_f8 = uStack_80;
        uStack_100 = auStack_88;
        unnamed_function_5354(param1_00,&uStack_f0,&uStack_118);
      }
    }
  }
  return;
}



/* F14274   WASM index 14274  Address 0x81093079 */

void unnamed_function_14274(int *param1,undefined4 param2,int param3)

{
  bool bVar1;
  uint *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 in_register_20000004;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  undefined4 *param1_00;
  int *piVar10;
  double dVar11;
  longlong lVar12;
  int iVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  undefined4 *puVar16;
  uint uVar17;
  undefined8 uVar18;
  undefined1 auVar19 [16];
  int iVar20;
  uint uVar21;
  uint uVar22;
  int iVar23;
  double dVar24;
  uint uVar25;
  int iStack_13c;
  int iStack_138;
  int *piStack_134;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined1 auStack_110 [4];
  int *piStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined1 auStack_100 [4];
  int *piStack_fc;
  int *piStack_f8;
  undefined4 uStack_f4;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined1 auStack_e0 [8];
  undefined4 uStack_d8;
  int *piStack_d4;
  undefined4 uStack_d0;
  int iStack_cc;
  ushort uStack_c8;
  undefined1 auStack_c0 [16];
  undefined1 auStack_b0 [16];
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined4 uStack_90;
  undefined4 uStack_88;
  int iStack_84;
  double dStack_80;
  double dStack_78;
  double dStack_70;
  int *piStack_5c;
  undefined4 uStack_58;
  uint uStack_54;
  uint *puStack_50;
  int iStack_4c;
  int iStack_48;
  int *piStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  iVar23 = 0;
  uVar17 = 0;
  puVar16 = (undefined4 *)0x0;
  iVar13 = *(int *)(*param1 + 0x1c0);
  if (iVar13 != 0) {
    uStack_e8 = 0;
    piStack_f8 = (int *)CONCAT31(piStack_f8._1_3_,2);
    _auStack_e0 = ZEXT816(0);
    uStack_f0 = (double)param3;
    iVar5 = unnamed_function_4955(&piStack_f8);
    piVar10 = piStack_d4;
    if ((piStack_d4 != (int *)0x0) &&
       (iVar6 = piStack_d4[1], piStack_d4[1] = iVar6 + -1, iVar6 == 0)) {
      uVar18 = CONCAT44(in_register_20000004,piStack_d4);
      (**(code **)((ulonglong)*(uint *)(*piStack_d4 + 8) * 4))(uVar18);
      in_register_20000004 = (undefined4)((ulonglong)uVar18 >> 0x20);
      iVar6 = piVar10[2];
      if ((iVar6 == 0) || (piVar10[2] = iVar6 + -1, iVar6 == 0)) {
        uVar18 = CONCAT44(in_register_20000004,piVar10);
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar18);
        in_register_20000004 = (undefined4)((ulonglong)uVar18 >> 0x20);
      }
    }
    uVar7 = auStack_e0._4_4_;
    if (((int *)auStack_e0._4_4_ != (int *)0x0) &&
       (iVar6 = *(int *)(auStack_e0._4_4_ + 4), *(int *)(auStack_e0._4_4_ + 4) = iVar6 + -1,
       iVar6 == 0)) {
      uVar18 = CONCAT44(in_register_20000004,auStack_e0._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_e0._4_4_ + 8) * 4))(uVar18);
      in_register_20000004 = (undefined4)((ulonglong)uVar18 >> 0x20);
      iVar6 = *(int *)(uVar7 + 8);
      if ((iVar6 == 0) || (*(int *)(uVar7 + 8) = iVar6 + -1, iVar6 == 0)) {
        uVar18 = CONCAT44(in_register_20000004,uVar7);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar18);
        in_register_20000004 = (undefined4)((ulonglong)uVar18 >> 0x20);
      }
    }
    piVar10 = uStack_e8._4_4_;
    if ((uStack_e8._4_4_ != (int *)0x0) &&
       (iVar6 = uStack_e8._4_4_[1], uStack_e8._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
      uVar18 = CONCAT44(in_register_20000004,uStack_e8._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_e8._4_4_ + 8) * 4))(uVar18);
      in_register_20000004 = (undefined4)((ulonglong)uVar18 >> 0x20);
      iVar6 = piVar10[2];
      if ((iVar6 == 0) || (piVar10[2] = iVar6 + -1, iVar6 == 0)) {
        uVar18 = CONCAT44(in_register_20000004,piVar10);
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar18);
        in_register_20000004 = (undefined4)((ulonglong)uVar18 >> 0x20);
      }
    }
    uStack_e8 = 0;
    uStack_f0 = (double)iVar5;
    piStack_f8 = (int *)CONCAT31(piStack_f8._1_3_,2);
    _auStack_e0 = ZEXT816(0);
    unnamed_function_4956(auStack_28,&piStack_f8);
    piVar10 = piStack_d4;
    if ((piStack_d4 != (int *)0x0) &&
       (iVar6 = piStack_d4[1], piStack_d4[1] = iVar6 + -1, iVar6 == 0)) {
      uVar18 = CONCAT44(in_register_20000004,piStack_d4);
      (**(code **)((ulonglong)*(uint *)(*piStack_d4 + 8) * 4))(uVar18);
      in_register_20000004 = (undefined4)((ulonglong)uVar18 >> 0x20);
      iVar6 = piVar10[2];
      if ((iVar6 == 0) || (piVar10[2] = iVar6 + -1, iVar6 == 0)) {
        uVar18 = CONCAT44(in_register_20000004,piVar10);
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar18);
        in_register_20000004 = (undefined4)((ulonglong)uVar18 >> 0x20);
      }
    }
    uVar7 = auStack_e0._4_4_;
    if (((int *)auStack_e0._4_4_ != (int *)0x0) &&
       (iVar6 = *(int *)(auStack_e0._4_4_ + 4), *(int *)(auStack_e0._4_4_ + 4) = iVar6 + -1,
       iVar6 == 0)) {
      uVar18 = CONCAT44(in_register_20000004,auStack_e0._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_e0._4_4_ + 8) * 4))(uVar18);
      in_register_20000004 = (undefined4)((ulonglong)uVar18 >> 0x20);
      iVar6 = *(int *)(uVar7 + 8);
      if ((iVar6 == 0) || (*(int *)(uVar7 + 8) = iVar6 + -1, iVar6 == 0)) {
        uVar18 = CONCAT44(in_register_20000004,uVar7);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar18);
        in_register_20000004 = (undefined4)((ulonglong)uVar18 >> 0x20);
      }
    }
    piVar10 = uStack_e8._4_4_;
    if ((uStack_e8._4_4_ != (int *)0x0) &&
       (iVar6 = uStack_e8._4_4_[1], uStack_e8._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
      uVar18 = CONCAT44(in_register_20000004,uStack_e8._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_e8._4_4_ + 8) * 4))(uVar18);
      in_register_20000004 = (undefined4)((ulonglong)uVar18 >> 0x20);
      iVar6 = piVar10[2];
      if ((iVar6 == 0) || (piVar10[2] = iVar6 + -1, iVar6 == 0)) {
        uVar18 = CONCAT44(in_register_20000004,piVar10);
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar18);
        in_register_20000004 = (undefined4)((ulonglong)uVar18 >> 0x20);
      }
    }
    iVar6 = unnamed_function_5754(auStack_28);
    if (iVar6 != 0) {
      uStack_2c = 7;
      uStack_30 = 0x13254a;
      uStack_118 = 0x70013254a;
      uVar7 = unnamed_function_7014(auStack_28,&uStack_118);
      iVar6 = unnamed_function_5749(uVar7);
      if (iVar6 == 0) {
        dVar11 = unnamed_function_5753(uVar7);
      }
      else {
        lVar12 = unnamed_function_5751(uVar7);
        dVar11 = (double)lVar12;
      }
      uVar8 = unnamed_function_5280(dVar11);
      in_register_20000004 = (undefined4)((ulonglong)dVar11 >> 0x20);
      if (0 < (int)uVar8) {
        unnamed_function_14284();
        for (piVar10 = (int *)iRam001f53ac; piVar4 = (int *)0x0, piVar10 != (int *)0x0;
            piVar10 = (int *)*piVar10) {
          while (piVar10[4] <= iVar5) {
            if (iVar5 == piVar10[4]) {
              piVar4 = piVar10 + 5;
              if (piVar10 == (int *)0x1f53ac) {
                piVar4 = (int *)0x0;
              }
              goto code_r0x810933bf;
            }
            piVar10 = (int *)piVar10[1];
            piVar4 = (int *)0x0;
            if (piVar10 == (int *)0x0) goto code_r0x810933bf;
          }
        }
code_r0x810933bf:
        unnamed_function_14284();
        uStack_34 = 3;
        uStack_38 = 0x150a5c;
        uStack_120 = 0x300150a5c;
        iVar13 = iVar13 + 4;
        uVar7 = unnamed_function_7014(param2,&uStack_120);
        iVar5 = unnamed_function_5749(uVar7);
        if (iVar5 == 0) {
          dVar11 = unnamed_function_5753(uVar7);
        }
        else {
          lVar12 = unnamed_function_5751(uVar7);
          dVar11 = (double)lVar12;
        }
        iVar5 = unnamed_function_5280(dVar11);
        in_register_20000004 = (undefined4)((ulonglong)dVar11 >> 0x20);
        if (iVar5 == 1) {
          uStack_104 = 3;
          uStack_108 = 0x153fd3;
          uStack_128 = 0x300153fd3;
          uVar7 = unnamed_function_7014(param2,&uStack_128);
          iVar5 = unnamed_function_5749(uVar7);
          if (iVar5 == 0) {
            dVar11 = unnamed_function_5753(uVar7);
          }
          else {
            lVar12 = unnamed_function_5751(uVar7);
            dVar11 = (double)lVar12;
          }
          uVar9 = unnamed_function_5280(dVar11);
          iVar5 = 0;
          iVar6 = *param1;
          in_register_20000004 = (undefined4)((ulonglong)dVar11 >> 0x20);
          if ((*(int *)(iVar6 + 0x264) == 0) ||
             (*(double *)(*(int *)(iVar6 + 0x264) + 0x28) != (double)(int)uVar9)) {
            iVar23 = *(int *)(iVar6 + 0x180);
            if ((iVar23 != 0) &&
               ((uVar17 = *(uint *)(iVar23 + 0x14), uVar17 != 0 && (*(int *)(iVar23 + 0x1c) != 0))))
            {
              uVar21 = uVar17 - 1 & uVar9;
              uVar25 = popcnt(uVar17);
              if ((1 < uVar25) && (uVar21 = uVar9, uVar17 <= uVar9)) {
                uVar21 = uVar9 % uVar17;
              }
              piVar10 = *(int **)(*(int *)(iVar23 + 0x10) + uVar21 * 4);
              if ((piVar10 != (int *)0x0) && (piVar10 = (int *)*piVar10, piVar10 != (int *)0x0)) {
                do {
                  uVar22 = piVar10[1];
                  if (uVar9 == uVar22) {
                    if (piVar10[2] == uVar9) {
                      iVar23 = *(int *)(*(int *)(iVar23 + 4) + piVar10[3] * 8 + 4);
                      if ((iVar23 != 0) && (*(int *)(iVar23 + 0x40) != 0)) {
                        unnamed_function_13352(&iStack_13c,iVar23);
                        uVar18 = *(undefined8 *)(*(int *)(iVar23 + 0x40) + 0x40);
                        auVar19 = *(undefined1 (*) [16])(*(int *)(iVar23 + 0x40) + 0x30);
                        if (piStack_134 == (int *)0x0) {
                          piVar10 = (int *)0x0;
                        }
                        else {
                          piStack_134[1] = piStack_134[1] + 1;
                          piVar10 = piStack_134;
                        }
                        puStack_50 = (uint *)0x1d7750;
                        uStack_54 = 0x3956;
                        piStack_5c = (int *)export::_Znwm(0x28);
                        *(undefined8 *)(piStack_5c + 8) = uVar18;
                        *(undefined1 (*) [16])(piStack_5c + 4) = auVar19;
                        piStack_5c[2] = (int)piStack_134;
                        piStack_5c[1] = iStack_138;
                        *piStack_5c = iStack_13c;
                        if ((piVar10 != (int *)0x0) &&
                           (iVar23 = piVar10[1], piVar10[1] = iVar23 + -1, iVar23 == 0)) {
                          uVar18 = CONCAT44(in_register_20000004,piVar10);
                          (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(uVar18);
                          in_register_20000004 = (undefined4)((ulonglong)uVar18 >> 0x20);
                          iVar23 = piVar10[2];
                          if ((iVar23 == 0) || (piVar10[2] = iVar23 + -1, iVar23 == 0)) {
                            uVar18 = CONCAT44(in_register_20000004,piVar10);
                            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar18);
                            in_register_20000004 = (undefined4)((ulonglong)uVar18 >> 0x20);
                          }
                        }
                        goto code_r0x810939d9;
                      }
                      break;
                    }
                  }
                  else {
                    if (uVar25 < 2) {
                      uVar22 = uVar22 & uVar17 - 1;
                    }
                    else if (uVar17 <= uVar22) {
                      uVar22 = uVar22 % uVar17;
                    }
                    if (uVar22 != uVar21) break;
                  }
                  piVar10 = (int *)*piVar10;
                } while (piVar10 != (int *)0x0);
              }
            }
            puStack_50 = (uint *)0x1743cc;
            uStack_54 = 0x2186;
          }
          else {
            bVar1 = true;
            if ((piVar4 == (int *)0x0) || (uVar9 = piVar4[1], uVar9 == 0)) {
              param1_00 = (undefined4 *)0x0;
            }
            else {
              if (0x15555555 < uVar9) {
code_r0x8109394c:
                unnamed_function_201();
                do {
                  halt_trap();
                } while( true );
              }
              iVar23 = *piVar4;
              iVar5 = uVar9 * 0xc;
              uVar18 = CONCAT44(in_register_20000004,iVar5);
              param1_00 = (undefined4 *)export::_Znwm(iVar5);
              iVar20 = 0;
              do {
                puVar14 = (undefined8 *)(iVar20 + (int)param1_00);
                puVar15 = (undefined8 *)(iVar20 + iVar23);
                if (*(char *)((int)puVar15 + 0xb) < '\0') {
                  uVar18 = CONCAT44((int)((ulonglong)uVar18 >> 0x20),puVar14);
                  export::
                  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                            (puVar14,*(undefined4 *)puVar15,*(undefined4 *)((int)puVar15 + 4));
                }
                else {
                  *(undefined4 *)(puVar14 + 1) = *(undefined4 *)(puVar15 + 1);
                  *puVar14 = *puVar15;
                }
                iVar20 = iVar20 + 0xc;
              } while (iVar5 != iVar20);
              uVar17 = iVar20 / 0xc;
              if (0x15555555 < uVar17) goto code_r0x8109394c;
              puVar16 = (undefined4 *)(iVar20 + (int)param1_00);
              uVar18 = CONCAT44((int)((ulonglong)uVar18 >> 0x20),iVar20);
              iVar5 = export::_Znwm(iVar20);
              iVar23 = 0;
              do {
                puVar14 = (undefined8 *)(iVar23 + iVar5);
                puVar15 = (undefined8 *)((int)param1_00 + iVar23);
                if (*(char *)((int)puVar15 + 0xb) < '\0') {
                  uVar18 = CONCAT44((int)((ulonglong)uVar18 >> 0x20),puVar14);
                  export::
                  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                            (puVar14,*(undefined4 *)puVar15,*(undefined4 *)((int)puVar15 + 4));
                }
                else {
                  *(undefined4 *)(puVar14 + 1) = *(undefined4 *)(puVar15 + 1);
                  *puVar14 = *puVar15;
                }
                in_register_20000004 = (undefined4)((ulonglong)uVar18 >> 0x20);
                iVar23 = iVar23 + 0xc;
                iVar20 = iVar20 + -0xc;
              } while (iVar20 != 0);
              iVar23 = iVar23 / 0xc;
              bVar1 = false;
            }
            puStack_50 = (uint *)0x1d7740;
            uStack_54 = 0x3957;
            piStack_5c = (int *)export::_Znwm(0x10);
            piStack_5c[3] = uVar17;
            piStack_5c[2] = iVar23;
            piStack_5c[1] = iVar5;
            *piStack_5c = iVar6;
            if (param1_00 != (undefined4 *)0x0) {
              if (!bVar1) {
                do {
                  puVar3 = puVar16 + -3;
                  if (*(char *)((int)puVar16 + -1) < '\0') {
                    unnamed_function_14769(*puVar3);
                  }
                  puVar16 = puVar3;
                } while (puVar3 != param1_00);
              }
              unnamed_function_14769(param1_00);
            }
          }
code_r0x810939d9:
          if ((char)puStack_50[2] == '\0') {
            uVar18 = CONCAT44(in_register_20000004,&dStack_80);
            (**(code **)((ulonglong)uStack_54 * 4))(uVar18,&piStack_5c);
            puVar2 = puStack_50;
            uVar17 = uStack_54;
            in_register_20000004 = (undefined4)((ulonglong)uVar18 >> 0x20);
            auStack_c0 = ZEXT816(0);
            auStack_b0 = ZEXT816(0);
            uStack_c8 = uStack_c8 & 0xff;
            iStack_cc = 0x1743cc;
            uStack_d0 = 0x5a6;
            auStack_e0 = (undefined1  [8])0x1743cc00000000;
            auStack_e0._0_4_ = 0x2186;
            iStack_84 = 0x1743cc;
            uStack_88 = 0x2187;
            uStack_98 = 0;
            uStack_a0 = 0x3ff0000000000000;
            piVar10 = piStack_5c;
            if (*puStack_50 != 0) {
              uVar18 = CONCAT44(in_register_20000004,piStack_5c);
              piVar10 = (int *)(**(code **)((ulonglong)*puStack_50 * 4))(uVar18);
              in_register_20000004 = (undefined4)((ulonglong)uVar18 >> 0x20);
            }
            uStack_f0 = (double)CONCAT44(puVar2,uVar17);
            uStack_f4 = uStack_58;
            uStack_c8 = CONCAT11(uStack_c8._1_1_,1);
            piStack_f8 = piVar10;
            unnamed_function_13576
                      (auStack_110,iVar13,(double)uVar8,dStack_80,dStack_78,dStack_70,&piStack_f8);
            if ((piStack_10c != (int *)0x0) &&
               (iVar23 = piStack_10c[1], piStack_10c[1] = iVar23 + -1, iVar23 == 0)) {
              uVar18 = CONCAT44(in_register_20000004,piStack_10c);
              (**(code **)((ulonglong)*(uint *)(*piStack_10c + 8) * 4))(uVar18);
              in_register_20000004 = (undefined4)((ulonglong)uVar18 >> 0x20);
              iVar23 = piStack_10c[2];
              if ((iVar23 == 0) || (piStack_10c[2] = iVar23 + -1, iVar23 == 0)) {
                uVar18 = CONCAT44(in_register_20000004,piStack_10c);
                (**(code **)((ulonglong)*(uint *)(*piStack_10c + 0x10) * 4))(uVar18);
                in_register_20000004 = (undefined4)((ulonglong)uVar18 >> 0x20);
              }
            }
            if (*(uint *)(iStack_84 + 4) != 0) {
              uVar18 = CONCAT44(in_register_20000004,uStack_90);
              (**(code **)((ulonglong)*(uint *)(iStack_84 + 4) * 4))(uVar18);
              in_register_20000004 = (undefined4)((ulonglong)uVar18 >> 0x20);
            }
            if (*(uint *)(iStack_cc + 4) != 0) {
              uVar18 = CONCAT44(in_register_20000004,uStack_d8);
              (**(code **)((ulonglong)*(uint *)(iStack_cc + 4) * 4))(uVar18);
              in_register_20000004 = (undefined4)((ulonglong)uVar18 >> 0x20);
            }
            if (*(uint *)(auStack_e0._4_4_ + 4) != 0) {
              uVar18 = CONCAT44(in_register_20000004,(undefined4)uStack_e8);
              (**(code **)((ulonglong)*(uint *)(auStack_e0._4_4_ + 4) * 4))(uVar18);
              in_register_20000004 = (undefined4)((ulonglong)uVar18 >> 0x20);
            }
            if (*(uint *)(uStack_f0._4_4_ + 4) != 0) {
              uVar18 = CONCAT44(in_register_20000004,piStack_f8);
              (**(code **)((ulonglong)*(uint *)(uStack_f0._4_4_ + 4) * 4))(uVar18);
              in_register_20000004 = (undefined4)((ulonglong)uVar18 >> 0x20);
            }
          }
          if (puStack_50[1] != 0) {
            uVar18 = CONCAT44(in_register_20000004,piStack_5c);
            (**(code **)((ulonglong)puStack_50[1] * 4))(uVar18);
            in_register_20000004 = (undefined4)((ulonglong)uVar18 >> 0x20);
          }
        }
        else if (((iVar5 == 2) || ((iVar5 != 3 && (iVar5 == 4)))) &&
                (iVar23 = *(int *)(*param1 + 0x188), iVar23 != 0)) {
          uStack_3c = 3;
          uStack_40 = 0x153fd3;
          uStack_130 = 0x300153fd3;
          uVar7 = unnamed_function_7014(param2,&uStack_130);
          iVar5 = unnamed_function_5749(uVar7);
          if (iVar5 == 0) {
            dVar11 = unnamed_function_5753(uVar7);
          }
          else {
            lVar12 = unnamed_function_5751(uVar7);
            dVar11 = (double)lVar12;
          }
          uVar17 = unnamed_function_5280(dVar11);
          in_register_20000004 = (undefined4)((ulonglong)dVar11 >> 0x20);
          uVar9 = *(uint *)(iVar23 + 0x14);
          if ((uVar9 != 0) && (*(int *)(iVar23 + 0x1c) != 0)) {
            uVar21 = uVar9 - 1 & uVar17;
            uVar25 = popcnt(uVar9);
            if ((1 < uVar25) && (uVar21 = uVar17, uVar9 <= uVar17)) {
              uVar21 = uVar17 % uVar9;
            }
            piVar10 = *(int **)(*(int *)(iVar23 + 0x10) + uVar21 * 4);
            if ((piVar10 != (int *)0x0) && (piVar10 = (int *)*piVar10, piVar10 != (int *)0x0)) {
code_r0x810934d7:
              uVar22 = piVar10[1];
              if (uVar17 == uVar22) {
                if (piVar10[2] != uVar17) goto code_r0x81093518;
                iVar23 = *(int *)(*(int *)(iVar23 + 4) + piVar10[3] * 8 + 4);
                if (iVar23 != 0) {
                  unnamed_function_13351(&iStack_4c,iVar23);
                  if ((piVar4 == (int *)0x0) || (uVar17 = piVar4[1], uVar17 == 0)) {
                    iVar5 = 0;
                    uVar17 = 0;
                  }
                  else {
                    if (0x15555555 < uVar17) goto code_r0x810940a2;
                    iVar20 = *piVar4;
                    iVar5 = export::_Znwm(uVar17 * 0xc);
                    iVar6 = 0;
                    do {
                      puVar14 = (undefined8 *)(iVar5 + iVar6);
                      puVar15 = (undefined8 *)(iVar6 + iVar20);
                      if (*(char *)((int)puVar15 + 0xb) < '\0') {
                        export::
                        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                                  (puVar14,*(undefined4 *)puVar15,*(undefined4 *)((int)puVar15 + 4))
                        ;
                      }
                      else {
                        *(undefined4 *)(puVar14 + 1) = *(undefined4 *)(puVar15 + 1);
                        *puVar14 = *puVar15;
                      }
                      iVar6 = iVar6 + 0xc;
                    } while (uVar17 * 0xc != iVar6);
                    uVar17 = iVar6 / 0xc;
                  }
                  piVar10 = piStack_44;
                  uVar18 = *(undefined8 *)(*(int *)(iVar23 + 0x4c) + 0x40);
                  auVar19 = *(undefined1 (*) [16])(*(int *)(iVar23 + 0x4c) + 0x30);
                  if (piStack_44 != (int *)0x0) {
                    piStack_44[1] = piStack_44[1] + 1;
                  }
                  uVar9 = uVar17 * 0xc;
                  if (uVar17 == 0) {
                    iVar6 = 0;
                    iVar20 = 0;
                  }
                  else {
                    if (0x15555555 < uVar17) {
code_r0x810940a2:
                      unnamed_function_201();
                      do {
                        halt_trap();
                      } while( true );
                    }
                    iVar6 = export::_Znwm(uVar9);
                    uVar21 = 0;
                    do {
                      puVar14 = (undefined8 *)(uVar21 + iVar6);
                      puVar15 = (undefined8 *)(iVar5 + uVar21);
                      if (*(char *)((int)puVar15 + 0xb) < '\0') {
                        export::
                        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                                  (puVar14,*(undefined4 *)puVar15,*(undefined4 *)((int)puVar15 + 4))
                        ;
                      }
                      else {
                        *(undefined4 *)(puVar14 + 1) = *(undefined4 *)(puVar15 + 1);
                        *puVar14 = *puVar15;
                      }
                      uVar21 = uVar21 + 0xc;
                    } while (uVar9 != uVar21);
                    iVar20 = (int)uVar21 / 0xc;
                  }
                  puStack_50 = (uint *)0x1d7730;
                  uStack_54 = 0x394c;
                  piStack_5c = (int *)export::_Znwm(0x30);
                  *(undefined8 *)(piStack_5c + 10) = uVar18;
                  *(undefined1 (*) [16])(piStack_5c + 6) = auVar19;
                  piStack_5c[5] = uVar17;
                  piStack_5c[4] = iVar20;
                  piStack_5c[3] = iVar6;
                  piStack_5c[2] = (int)piVar10;
                  piStack_5c[1] = iStack_48;
                  *piStack_5c = iStack_4c;
                  unnamed_function_13042(&dStack_80,&piStack_5c);
                  uStack_c8 = 0;
                  iStack_cc = 0x1743cc;
                  uStack_d0 = 0x5a6;
                  auStack_e0 = (undefined1  [8])0x1743cc00000000;
                  auStack_e0._0_4_ = 0x2186;
                  uStack_f0._4_4_ = 0x1743cc;
                  uStack_f0._0_4_ = 0x2186;
                  auStack_c0 = ZEXT816(0);
                  auStack_b0 = ZEXT816(0);
                  iStack_84 = 0x1743cc;
                  uStack_88 = 0x2187;
                  uStack_98 = 0;
                  uStack_a0 = 0x3ff0000000000000;
                  piVar10 = (int *)unnamed_function_13047(piStack_5c);
                  iVar6 = uStack_f0._4_4_;
                  uStack_f0 = 4.097692704125482e-308;
                  if (*(uint *)(iVar6 + 4) != 0) {
                    uVar18 = CONCAT44(in_register_20000004,piStack_f8);
                    piStack_f8 = piVar10;
                    (**(code **)((ulonglong)*(uint *)(iVar6 + 4) * 4))(uVar18);
                    in_register_20000004 = (undefined4)((ulonglong)uVar18 >> 0x20);
                    piVar10 = piStack_f8;
                  }
                  piStack_f8 = piVar10;
                  uStack_c8 = CONCAT11(uStack_c8._1_1_,1);
                  dVar11 = *(double *)(iVar23 + 0xd8);
                  dVar24 = dVar11 + dVar11;
                  if (dVar11 <= 0.0) {
                    dVar24 = 1.0;
                  }
                  auStack_c0._0_8_ = dVar24;
                  unnamed_function_13576
                            (auStack_100,iVar13,(double)uVar8,dStack_80,dStack_78,dStack_70,
                             &piStack_f8);
                  if ((piStack_fc != (int *)0x0) &&
                     (iVar23 = piStack_fc[1], piStack_fc[1] = iVar23 + -1, iVar23 == 0)) {
                    uVar18 = CONCAT44(in_register_20000004,piStack_fc);
                    (**(code **)((ulonglong)*(uint *)(*piStack_fc + 8) * 4))(uVar18);
                    in_register_20000004 = (undefined4)((ulonglong)uVar18 >> 0x20);
                    iVar23 = piStack_fc[2];
                    if ((iVar23 == 0) || (piStack_fc[2] = iVar23 + -1, iVar23 == 0)) {
                      uVar18 = CONCAT44(in_register_20000004,piStack_fc);
                      (**(code **)((ulonglong)*(uint *)(*piStack_fc + 0x10) * 4))(uVar18);
                      in_register_20000004 = (undefined4)((ulonglong)uVar18 >> 0x20);
                    }
                  }
                  if (*(uint *)(iStack_84 + 4) != 0) {
                    uVar18 = CONCAT44(in_register_20000004,uStack_90);
                    (**(code **)((ulonglong)*(uint *)(iStack_84 + 4) * 4))(uVar18);
                    in_register_20000004 = (undefined4)((ulonglong)uVar18 >> 0x20);
                  }
                  if (*(uint *)(iStack_cc + 4) != 0) {
                    uVar18 = CONCAT44(in_register_20000004,uStack_d8);
                    (**(code **)((ulonglong)*(uint *)(iStack_cc + 4) * 4))(uVar18);
                    in_register_20000004 = (undefined4)((ulonglong)uVar18 >> 0x20);
                  }
                  if (*(uint *)(auStack_e0._4_4_ + 4) != 0) {
                    uVar18 = CONCAT44(in_register_20000004,(undefined4)uStack_e8);
                    (**(code **)((ulonglong)*(uint *)(auStack_e0._4_4_ + 4) * 4))(uVar18);
                    in_register_20000004 = (undefined4)((ulonglong)uVar18 >> 0x20);
                  }
                  if (*(uint *)(uStack_f0._4_4_ + 4) != 0) {
                    uVar18 = CONCAT44(in_register_20000004,piStack_f8);
                    (**(code **)((ulonglong)*(uint *)(uStack_f0._4_4_ + 4) * 4))(uVar18);
                    in_register_20000004 = (undefined4)((ulonglong)uVar18 >> 0x20);
                  }
                  unnamed_function_13048(piStack_5c);
                  if (iVar5 != 0) {
                    while (uVar17 != 0) {
                      if (*(char *)(iVar5 + uVar9 + -1) < '\0') {
                        unnamed_function_14769(*(undefined4 *)(iVar5 + uVar9 + -0xc));
                      }
                      uVar9 = uVar9 - 0xc;
                      uVar17 = uVar9;
                    }
                    unnamed_function_14769(iVar5);
                  }
                  if ((piStack_44 != (int *)0x0) &&
                     (iVar23 = piStack_44[1], piStack_44[1] = iVar23 + -1, iVar23 == 0)) {
                    uVar18 = CONCAT44(in_register_20000004,piStack_44);
                    (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(uVar18);
                    in_register_20000004 = (undefined4)((ulonglong)uVar18 >> 0x20);
                    iVar23 = piStack_44[2];
                    if ((iVar23 == 0) || (piStack_44[2] = iVar23 + -1, iVar23 == 0)) {
                      uVar18 = CONCAT44(in_register_20000004,piStack_44);
                      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 0x10) * 4))(uVar18);
                      in_register_20000004 = (undefined4)((ulonglong)uVar18 >> 0x20);
                    }
                  }
                }
              }
              else {
                if (uVar25 < 2) {
                  uVar22 = uVar22 & uVar9 - 1;
                }
                else if (uVar9 <= uVar22) {
                  uVar22 = uVar22 % uVar9;
                }
                if (uVar22 == uVar21) goto code_r0x81093518;
              }
            }
          }
        }
      }
    }
code_r0x81093f9a:
    if ((piStack_4 != (int *)0x0) &&
       (iVar23 = piStack_4[1], piStack_4[1] = iVar23 + -1, iVar23 == 0)) {
      uVar18 = CONCAT44(in_register_20000004,piStack_4);
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar18);
      in_register_20000004 = (undefined4)((ulonglong)uVar18 >> 0x20);
      iVar23 = piStack_4[2];
      if ((iVar23 == 0) || (piStack_4[2] = iVar23 + -1, iVar23 == 0)) {
        uVar18 = CONCAT44(in_register_20000004,piStack_4);
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(uVar18);
        in_register_20000004 = (undefined4)((ulonglong)uVar18 >> 0x20);
      }
    }
    if ((piStack_c != (int *)0x0) &&
       (iVar23 = piStack_c[1], piStack_c[1] = iVar23 + -1, iVar23 == 0)) {
      uVar18 = CONCAT44(in_register_20000004,piStack_c);
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar18);
      in_register_20000004 = (undefined4)((ulonglong)uVar18 >> 0x20);
      iVar23 = piStack_c[2];
      if ((iVar23 == 0) || (piStack_c[2] = iVar23 + -1, iVar23 == 0)) {
        uVar18 = CONCAT44(in_register_20000004,piStack_c);
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(uVar18);
        in_register_20000004 = (undefined4)((ulonglong)uVar18 >> 0x20);
      }
    }
    if ((piStack_14 != (int *)0x0) &&
       (iVar23 = piStack_14[1], piStack_14[1] = iVar23 + -1, iVar23 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))
                (CONCAT44(in_register_20000004,piStack_14));
      iVar23 = piStack_14[2];
      if ((iVar23 == 0) || (piStack_14[2] = iVar23 + -1, iVar23 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
      }
    }
  }
  return;
code_r0x81093518:
  piVar10 = (int *)*piVar10;
  if (piVar10 == (int *)0x0) goto code_r0x81093f9a;
  goto code_r0x810934d7;
}



/* F14275   WASM index 14275  Address 0x810940a9 */

void unnamed_function_14275(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  char *pcVar1;
  undefined4 param1_00;
  uint uVar2;
  longlong lVar3;
  double param1_01;
  int *piVar4;
  int *piVar5;
  undefined1 uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined1 auStack_18 [16];
  undefined8 uStack_8;
  
  piVar4 = (int *)*param2;
  piVar5 = (int *)piVar4[1];
  uStack_8 = 0;
  auStack_18 = ZEXT816(0);
  if ((*(int *)(*piVar4 + 0x184) != 0) &&
     (iVar7 = unnamed_function_13802
                        (*(int *)(*piVar4 + 0x184),*(undefined8 *)(piVar4 + 2),auStack_18),
     iVar7 != 0)) {
    *(undefined8 *)param1[1] = uStack_8;
    *param1 = auStack_18;
    param1[1][8] = 1;
    return;
  }
  iVar7 = *piVar5;
  iVar8 = *(int *)(iVar7 + 0x264);
  if (iVar8 != 0) {
    uStack_24 = 8;
    uStack_28 = 0x147907;
    uStack_38 = 0x800147907;
    pcVar1 = (char *)unnamed_function_7014(piVar4 + 4,&uStack_38);
    iVar7 = *piVar5;
    if ((*pcVar1 == '\x02') && (*(double *)(pcVar1 + 8) == *(double *)(iVar8 + 0x28))) {
      iVar7 = *(int *)(iVar7 + 0x138);
      *(undefined8 *)param1[1] = *(undefined8 *)(iVar7 + 0x40);
code_r0x810942df:
      *(undefined8 *)*param1 = *(undefined8 *)(iVar7 + 0x30);
      *(double *)(*param1 + 8) = *(double *)(iVar7 + 0x38) + 0.8;
      uVar6 = 1;
      goto code_r0x81094300;
    }
  }
  iVar7 = *(int *)(iVar7 + 0x180);
  if (iVar7 != 0) {
    uStack_2c = 8;
    uStack_30 = 0x147907;
    uStack_40 = 0x800147907;
    param1_00 = unnamed_function_7014(piVar4 + 4,&uStack_40);
    iVar8 = unnamed_function_5749(param1_00);
    if (iVar8 == 0) {
      param1_01 = unnamed_function_5753(param1_00);
    }
    else {
      lVar3 = unnamed_function_5751(param1_00);
      param1_01 = (double)lVar3;
    }
    uVar2 = unnamed_function_5280(param1_01);
    uVar9 = *(uint *)(iVar7 + 0x14);
    if ((uVar9 != 0) && (*(int *)(iVar7 + 0x1c) != 0)) {
      uVar10 = uVar9 - 1 & uVar2;
      uVar12 = popcnt(uVar9);
      if ((1 < uVar12) && (uVar10 = uVar2, uVar9 <= uVar2)) {
        uVar10 = uVar2 % uVar9;
      }
      piVar4 = *(int **)(*(int *)(iVar7 + 0x10) + uVar10 * 4);
      if ((piVar4 != (int *)0x0) && (piVar4 = (int *)*piVar4, piVar4 != (int *)0x0)) {
        do {
          uVar11 = piVar4[1];
          if (uVar2 == uVar11) {
            if (piVar4[2] == uVar2) {
              iVar7 = *(int *)(*(int *)(iVar7 + 4) + piVar4[3] * 8 + 4);
              if ((iVar7 != 0) && (iVar7 = *(int *)(iVar7 + 0x40), iVar7 != 0)) {
                *(undefined8 *)param1[1] = *(undefined8 *)(iVar7 + 0x40);
                goto code_r0x810942df;
              }
              break;
            }
          }
          else {
            if (uVar12 < 2) {
              uVar11 = uVar11 & uVar9 - 1;
            }
            else if (uVar9 <= uVar11) {
              uVar11 = uVar11 % uVar9;
            }
            if (uVar11 != uVar10) break;
          }
          piVar4 = (int *)*piVar4;
        } while (piVar4 != (int *)0x0);
      }
    }
  }
  (*param1)[0] = 0;
  uVar6 = 0;
code_r0x81094300:
  param1[1][8] = uVar6;
  return;
}



/* F14276   WASM index 14276  Address 0x81094315 */

void unnamed_function_14276(int *param1,int *param2,undefined4 param3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  double dVar6;
  longlong lVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  undefined8 uVar11;
  undefined1 auVar12 [16];
  uint uVar13;
  uint uVar14;
  uint uVar15;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 3;
  uStack_8 = 0x150a5c;
  uStack_38 = 0x300150a5c;
  uVar1 = unnamed_function_7014(param3,&uStack_38);
  iVar2 = unnamed_function_5749(uVar1);
  if (iVar2 == 0) {
    dVar6 = unnamed_function_5753(uVar1);
  }
  else {
    lVar7 = unnamed_function_5751(uVar1);
    dVar6 = (double)lVar7;
  }
  iVar2 = unnamed_function_5280(dVar6);
  if (iVar2 == 1) {
    iVar8 = *param2;
    iVar2 = *(int *)(iVar8 + 0x264);
    if (iVar2 != 0) {
      uStack_20 = 3;
      uStack_24 = 0x153fd3;
      uStack_40 = 0x300153fd3;
      uVar1 = unnamed_function_7014(param3,&uStack_40);
      iVar3 = unnamed_function_5749(uVar1);
      if (iVar3 == 0) {
        dVar6 = unnamed_function_5753(uVar1);
      }
      else {
        lVar7 = unnamed_function_5751(uVar1);
        dVar6 = (double)lVar7;
      }
      iVar3 = unnamed_function_5280(dVar6);
      if (*(double *)(iVar2 + 0x28) == (double)iVar3) {
        param1[3] = 0x1d7710;
        param1[2] = 0x394e;
        *param1 = iVar8;
        return;
      }
      iVar8 = *param2;
    }
    iVar2 = *(int *)(iVar8 + 0x180);
    if (iVar2 != 0) {
      uStack_28 = 3;
      uStack_2c = 0x153fd3;
      uStack_48 = 0x300153fd3;
      uVar1 = unnamed_function_7014(param3,&uStack_48);
      iVar8 = unnamed_function_5749(uVar1);
      if (iVar8 == 0) {
        dVar6 = unnamed_function_5753(uVar1);
      }
      else {
        lVar7 = unnamed_function_5751(uVar1);
        dVar6 = (double)lVar7;
      }
      uVar4 = unnamed_function_5280(dVar6);
      uVar9 = *(uint *)(iVar2 + 0x14);
      if ((uVar9 != 0) && (*(int *)(iVar2 + 0x1c) != 0)) {
        uVar13 = uVar9 - 1 & uVar4;
        uVar15 = popcnt(uVar9);
        if ((1 < uVar15) && (uVar13 = uVar4, uVar9 <= uVar4)) {
          uVar13 = uVar4 % uVar9;
        }
        piVar10 = *(int **)(*(int *)(iVar2 + 0x10) + uVar13 * 4);
        if ((piVar10 != (int *)0x0) && (piVar10 = (int *)*piVar10, piVar10 != (int *)0x0)) {
          do {
            uVar14 = piVar10[1];
            if (uVar4 == uVar14) {
              if (piVar10[2] == uVar4) {
                iVar2 = *(int *)(*(int *)(iVar2 + 4) + piVar10[3] * 8 + 4);
                if ((iVar2 != 0) && (*(int *)(iVar2 + 0x40) != 0)) {
                  uVar1 = (undefined4)((ulonglong)dVar6 >> 0x20);
                  unnamed_function_13352(&uStack_1c,iVar2);
                  uVar11 = *(undefined8 *)(*(int *)(iVar2 + 0x40) + 0x40);
                  auVar12 = *(undefined1 (*) [16])(*(int *)(iVar2 + 0x40) + 0x30);
                  if (piStack_14 == (int *)0x0) {
                    piVar10 = (int *)0x0;
                  }
                  else {
                    piStack_14[1] = piStack_14[1] + 1;
                    piVar10 = piStack_14;
                  }
                  param1[3] = 0x1d7720;
                  param1[2] = 0x394d;
                  puVar5 = (undefined4 *)export::_Znwm(0x28);
                  *(undefined8 *)(puVar5 + 8) = uVar11;
                  *(undefined1 (*) [16])(puVar5 + 4) = auVar12;
                  puVar5[2] = piStack_14;
                  puVar5[1] = uStack_18;
                  *puVar5 = uStack_1c;
                  *param1 = (int)puVar5;
                  if (piVar10 == (int *)0x0) {
                    return;
                  }
                  iVar2 = piVar10[1];
                  piVar10[1] = iVar2 + -1;
                  if (iVar2 != 0) {
                    return;
                  }
                  (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(CONCAT44(uVar1,piVar10));
                  iVar2 = piVar10[2];
                  if ((iVar2 != 0) && (piVar10[2] = iVar2 + -1, iVar2 != 0)) {
                    return;
                  }
                  (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
                  return;
                }
                break;
              }
            }
            else {
              if (uVar15 < 2) {
                uVar14 = uVar14 & uVar9 - 1;
              }
              else if (uVar9 <= uVar14) {
                uVar14 = uVar14 % uVar9;
              }
              if (uVar14 != uVar13) break;
            }
            piVar10 = (int *)*piVar10;
          } while (piVar10 != (int *)0x0);
        }
      }
    }
    param1[3] = 0x1743cc;
    param1[2] = 0x356f;
  }
  else if ((iVar2 == 2) || ((iVar2 != 3 && (iVar2 == 4)))) {
    iVar2 = *(int *)(*param2 + 0x188);
    if (iVar2 != 0) {
      uStack_c = 3;
      uStack_10 = 0x153fd3;
      uStack_50 = 0x300153fd3;
      uVar1 = unnamed_function_7014(param3,&uStack_50);
      iVar8 = unnamed_function_5749(uVar1);
      if (iVar8 == 0) {
        dVar6 = unnamed_function_5753(uVar1);
      }
      else {
        lVar7 = unnamed_function_5751(uVar1);
        dVar6 = (double)lVar7;
      }
      uVar4 = unnamed_function_5280(dVar6);
      uVar9 = *(uint *)(iVar2 + 0x14);
      if ((uVar9 != 0) && (*(int *)(iVar2 + 0x1c) != 0)) {
        uVar13 = uVar9 - 1 & uVar4;
        uVar15 = popcnt(uVar9);
        if ((1 < uVar15) && (uVar13 = uVar4, uVar9 <= uVar4)) {
          uVar13 = uVar4 % uVar9;
        }
        piVar10 = *(int **)(*(int *)(iVar2 + 0x10) + uVar13 * 4);
        if ((piVar10 != (int *)0x0) && (piVar10 = (int *)*piVar10, piVar10 != (int *)0x0)) {
          do {
            uVar14 = piVar10[1];
            if (uVar4 == uVar14) {
              if (piVar10[2] == uVar4) {
                iVar2 = *(int *)(*(int *)(iVar2 + 4) + piVar10[3] * 8 + 4);
                if (iVar2 != 0) {
                  uVar1 = (undefined4)((ulonglong)dVar6 >> 0x20);
                  unnamed_function_13351(&uStack_1c,iVar2);
                  piVar10 = piStack_14;
                  if (piStack_14 != (int *)0x0) {
                    piStack_14[1] = piStack_14[1] + 1;
                  }
                  param1[3] = 0x1d7650;
                  param1[2] = 0x3948;
                  puVar5 = (undefined4 *)export::_Znwm(0xc);
                  puVar5[2] = piVar10;
                  puVar5[1] = uStack_18;
                  *puVar5 = uStack_1c;
                  if (piVar10 == (int *)0x0) {
                    *param1 = (int)puVar5;
                  }
                  else {
                    *param1 = (int)puVar5;
                    if (piVar10[1] == -1) {
                      uVar11 = CONCAT44(uVar1,piVar10);
                      (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(uVar11);
                      uVar1 = (undefined4)((ulonglong)uVar11 >> 0x20);
                      iVar2 = piVar10[2];
                      if ((iVar2 == 0) || (piVar10[2] = iVar2 + -1, iVar2 == 0)) {
                        uVar11 = CONCAT44(uVar1,piVar10);
                        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar11);
                        uVar1 = (undefined4)((ulonglong)uVar11 >> 0x20);
                      }
                    }
                  }
                  if (piStack_14 == (int *)0x0) {
                    return;
                  }
                  iVar2 = piStack_14[1];
                  piStack_14[1] = iVar2 + -1;
                  if (iVar2 != 0) {
                    return;
                  }
                  (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))
                            (CONCAT44(uVar1,piStack_14));
                  iVar2 = piStack_14[2];
                  if ((iVar2 != 0) && (piStack_14[2] = iVar2 + -1, iVar2 != 0)) {
                    return;
                  }
                  (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
                  return;
                }
                break;
              }
            }
            else {
              if (uVar15 < 2) {
                uVar14 = uVar14 & uVar9 - 1;
              }
              else if (uVar9 <= uVar14) {
                uVar14 = uVar14 % uVar9;
              }
              if (uVar14 != uVar13) break;
            }
            piVar10 = (int *)*piVar10;
          } while (piVar10 != (int *)0x0);
        }
      }
    }
    param1[3] = 0x1743cc;
    param1[2] = 0x356f;
  }
  else {
    param1[3] = 0x1743cc;
    param1[2] = 0x356f;
  }
  return;
}



/* F14277   WASM index 14277  Address 0x81094884 */

void unnamed_function_14277
               (int *param1,int *param2,undefined4 param3,int param4,double param5,int param6)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  double dVar8;
  longlong lVar9;
  uint uVar10;
  int *piVar11;
  int iVar12;
  int *piVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 3;
  uStack_8 = 0x150a5c;
  uStack_28 = 0x300150a5c;
  uVar3 = unnamed_function_7014(param3,&uStack_28);
  iVar4 = unnamed_function_5749(uVar3);
  if (iVar4 == 0) {
    dVar8 = unnamed_function_5753(uVar3);
  }
  else {
    lVar9 = unnamed_function_5751(uVar3);
    dVar8 = (double)lVar9;
  }
  iVar4 = unnamed_function_5280(dVar8);
  if ((iVar4 != 2) && ((iVar4 == 3 || (iVar4 != 4)))) {
    param1[3] = 0x1743cc;
    param1[2] = 0x2189;
    return;
  }
  iVar4 = *(int *)(*param2 + 0x188);
  if (iVar4 != 0) {
    uStack_c = 3;
    uStack_10 = 0x153fd3;
    uStack_30 = 0x300153fd3;
    uVar3 = unnamed_function_7014(param3,&uStack_30);
    iVar5 = unnamed_function_5749(uVar3);
    if (iVar5 == 0) {
      dVar8 = unnamed_function_5753(uVar3);
    }
    else {
      lVar9 = unnamed_function_5751(uVar3);
      dVar8 = (double)lVar9;
    }
    uVar6 = unnamed_function_5280(dVar8);
    uVar3 = (undefined4)((ulonglong)dVar8 >> 0x20);
    uVar10 = *(uint *)(iVar4 + 0x14);
    if ((uVar10 != 0) && (*(int *)(iVar4 + 0x1c) != 0)) {
      uVar14 = uVar10 - 1 & uVar6;
      uVar16 = popcnt(uVar10);
      if ((1 < uVar16) && (uVar14 = uVar6, uVar10 <= uVar6)) {
        uVar14 = uVar6 % uVar10;
      }
      piVar11 = *(int **)(*(int *)(iVar4 + 0x10) + uVar14 * 4);
      if ((piVar11 != (int *)0x0) && (piVar11 = (int *)*piVar11, piVar11 != (int *)0x0)) {
        do {
          uVar15 = piVar11[1];
          if (uVar6 == uVar15) {
            if (piVar11[2] == uVar6) {
              iVar4 = *(int *)(*(int *)(iVar4 + 4) + piVar11[3] * 8 + 4);
              if (iVar4 != 0) {
                if ((param4 != 0) && (param6 != 0)) {
                  iVar5 = 0;
                  uVar1 = 1;
                  piVar11 = (int *)0x0;
                  goto code_r0x81094b8f;
                }
                uVar1 = 0;
                if (param6 == 0) goto code_r0x81094b84;
                iVar5 = 0;
                piVar11 = (int *)0x0;
                if (param5 <= 0.0) goto code_r0x81094b8f;
                iVar12 = *(int *)(*param2 + 0x180);
                if (iVar12 == 0) goto code_r0x81094b84;
                uVar6 = unnamed_function_5280(param5);
                uVar3 = (undefined4)((ulonglong)param5 >> 0x20);
                uVar10 = *(uint *)(iVar12 + 0x14);
                if (uVar10 == 0) goto code_r0x81094b84;
                if (*(int *)(iVar12 + 0x1c) == 0) goto code_r0x81094b8f;
                uVar14 = uVar10 - 1 & uVar6;
                uVar16 = popcnt(uVar10);
                if ((1 < uVar16) && (uVar14 = uVar6, uVar10 <= uVar6)) {
                  uVar14 = uVar6 % uVar10;
                }
                piVar13 = *(int **)(*(int *)(iVar12 + 0x10) + uVar14 * 4);
                if ((piVar13 == (int *)0x0) || (piVar13 = (int *)*piVar13, piVar13 == (int *)0x0))
                goto code_r0x81094b84;
                goto code_r0x81094aeb;
              }
              break;
            }
          }
          else {
            if (uVar16 < 2) {
              uVar15 = uVar15 & uVar10 - 1;
            }
            else if (uVar10 <= uVar15) {
              uVar15 = uVar15 % uVar10;
            }
            if (uVar15 != uVar14) break;
          }
          piVar11 = (int *)*piVar11;
        } while (piVar11 != (int *)0x0);
      }
    }
  }
  param1[3] = 0x1743cc;
  param1[2] = 0x2189;
  return;
code_r0x81094aeb:
  do {
    uVar15 = piVar13[1];
    if (uVar6 == uVar15) {
      if (piVar13[2] == uVar6) {
        iVar12 = *(int *)(*(int *)(iVar12 + 4) + piVar13[3] * 8 + 4);
        if (iVar12 == 0) {
code_r0x81094b84:
          uVar1 = 0;
          iVar5 = 0;
          piVar11 = (int *)0x0;
        }
        else {
          iVar5 = *(int *)(iVar12 + 0x40);
          piVar11 = *(int **)(iVar12 + 0x44);
          if (piVar11 != (int *)0x0) {
            piVar11[1] = piVar11[1] + 1;
          }
          uVar1 = 2;
          if (iVar5 == 0) {
            uVar1 = 0;
          }
        }
        break;
      }
    }
    else {
      if (uVar16 < 2) {
        uVar15 = uVar15 & uVar10 - 1;
      }
      else if (uVar10 <= uVar15) {
        uVar15 = uVar15 % uVar10;
      }
      if (uVar15 != uVar14) goto code_r0x81094b84;
    }
    iVar5 = 0;
    piVar11 = (int *)0x0;
    piVar13 = (int *)*piVar13;
  } while (piVar13 != (int *)0x0);
code_r0x81094b8f:
  unnamed_function_13351(&uStack_1c,iVar4);
  piVar13 = piStack_14;
  if (piStack_14 != (int *)0x0) {
    piStack_14[1] = piStack_14[1] + 1;
  }
  if (piVar11 != (int *)0x0) {
    piVar11[1] = piVar11[1] + 1;
  }
  param1[3] = 0x1d7700;
  param1[2] = 0x3950;
  puVar7 = (undefined4 *)export::_Znwm(0x18);
  puVar7[5] = piVar11;
  puVar7[4] = iVar5;
  puVar7[3] = uVar1;
  puVar7[2] = piVar13;
  puVar7[1] = uStack_18;
  *puVar7 = uStack_1c;
  *param1 = (int)puVar7;
  if ((piStack_14 != (int *)0x0) && (iVar4 = piStack_14[1], piStack_14[1] = iVar4 + -1, iVar4 == 0))
  {
    uVar2 = CONCAT44(uVar3,piStack_14);
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar4 = piStack_14[2];
    if ((iVar4 == 0) || (piStack_14[2] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piStack_14);
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  if ((piVar11 != (int *)0x0) && (iVar4 = piVar11[1], piVar11[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(CONCAT44(uVar3,piVar11));
    iVar4 = piVar11[2];
    if ((iVar4 == 0) || (piVar11[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  return;
}



/* F14278   WASM index 14278  Address 0x81094cc6 */

double unnamed_function_14278(int *param1,undefined4 param2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  double dVar5;
  longlong lVar6;
  uint uVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 3;
  uStack_8 = 0x150a5c;
  uStack_20 = 0x300150a5c;
  uVar1 = unnamed_function_7014(param2,&uStack_20);
  iVar2 = unnamed_function_5749(uVar1);
  if (iVar2 == 0) {
    dVar5 = unnamed_function_5753(uVar1);
  }
  else {
    lVar6 = unnamed_function_5751(uVar1);
    dVar5 = (double)lVar6;
  }
  iVar2 = unnamed_function_5280(dVar5);
  if (((iVar2 == 2) || ((iVar2 != 3 && (iVar2 == 4)))) &&
     (iVar2 = *(int *)(*param1 + 0x188), iVar2 != 0)) {
    uStack_c = 3;
    uStack_10 = 0x153fd3;
    uStack_28 = 0x300153fd3;
    uVar1 = unnamed_function_7014(param2,&uStack_28);
    iVar3 = unnamed_function_5749(uVar1);
    if (iVar3 == 0) {
      dVar5 = unnamed_function_5753(uVar1);
    }
    else {
      lVar6 = unnamed_function_5751(uVar1);
      dVar5 = (double)lVar6;
    }
    uVar4 = unnamed_function_5280(dVar5);
    uVar7 = *(uint *)(iVar2 + 0x14);
    if ((uVar7 != 0) && (*(int *)(iVar2 + 0x1c) != 0)) {
      uVar9 = uVar7 - 1 & uVar4;
      uVar11 = popcnt(uVar7);
      if ((1 < uVar11) && (uVar9 = uVar4, uVar7 <= uVar4)) {
        uVar9 = uVar4 % uVar7;
      }
      piVar8 = *(int **)(*(int *)(iVar2 + 0x10) + uVar9 * 4);
      if ((piVar8 != (int *)0x0) && (piVar8 = (int *)*piVar8, piVar8 != (int *)0x0)) {
        do {
          uVar10 = piVar8[1];
          if (uVar4 == uVar10) {
            if (piVar8[2] == uVar4) {
              iVar2 = *(int *)(*(int *)(iVar2 + 4) + piVar8[3] * 8 + 4);
              if (iVar2 == 0) {
                return -1.0;
              }
              iVar2 = iVar2 + 0x18;
              iVar3 = unnamed_function_5754(iVar2);
              if (iVar3 == 0) {
                return -1.0;
              }
              uStack_14 = 5;
              uStack_18 = 0x143d1f;
              uStack_30 = 0x500143d1f;
              uVar1 = unnamed_function_7014(iVar2,&uStack_30);
              iVar2 = unnamed_function_5749(uVar1);
              if (iVar2 == 0) {
                dVar5 = unnamed_function_5753(uVar1);
              }
              else {
                lVar6 = unnamed_function_5751(uVar1);
                dVar5 = (double)lVar6;
              }
              iVar2 = unnamed_function_5280(dVar5);
              return (double)iVar2;
            }
          }
          else {
            if (uVar11 < 2) {
              uVar10 = uVar10 & uVar7 - 1;
            }
            else if (uVar7 <= uVar10) {
              uVar10 = uVar10 % uVar7;
            }
            if (uVar10 != uVar9) {
              return -1.0;
            }
          }
          piVar8 = (int *)*piVar8;
        } while (piVar8 != (int *)0x0);
      }
    }
  }
  return -1.0;
}



/* F14279   WASM index 14279  Address 0x81094ea3 */

void unnamed_function_14279(int *param1,int *param2,int param3,undefined4 param4,double param5)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  char cVar4;
  undefined1 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  int *piVar11;
  double dVar12;
  longlong lVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined7 uStack_30;
  undefined1 uStack_29;
  undefined7 uStack_28;
  undefined1 auStack_1c [16];
  undefined8 uStack_c;
  char cStack_4;
  
  iVar17 = 0;
  uVar5 = 0;
  if (*(int *)(*param2 + 0x23c) == 0) {
    param1[3] = 0x1743cc;
    param1[2] = 0x8a4;
  }
  else {
    uStack_34 = 3;
    uStack_38 = 0x150a5c;
    uStack_50 = 0x300150a5c;
    uVar6 = unnamed_function_7014(param3,&uStack_50);
    iVar7 = unnamed_function_5749(uVar6);
    if (iVar7 == 0) {
      dVar12 = unnamed_function_5753(uVar6);
    }
    else {
      lVar13 = unnamed_function_5751(uVar6);
      dVar12 = (double)lVar13;
    }
    iVar7 = unnamed_function_5280(dVar12);
    uVar6 = (undefined4)((ulonglong)dVar12 >> 0x20);
    if (iVar7 == 1) {
      iVar7 = unnamed_function_14271(param2,param3);
      if (iVar7 == 0) {
        iVar7 = *(int *)(*param2 + 0x180);
        if (iVar7 != 0) {
          uStack_44 = 3;
          uStack_48 = 0x153fd3;
          uStack_58 = 0x300153fd3;
          uVar6 = unnamed_function_7014(param3,&uStack_58);
          iVar8 = unnamed_function_5749(uVar6);
          if (iVar8 == 0) {
            dVar12 = unnamed_function_5753(uVar6);
          }
          else {
            lVar13 = unnamed_function_5751(uVar6);
            dVar12 = (double)lVar13;
          }
          uVar9 = unnamed_function_5280(dVar12);
          uVar6 = (undefined4)((ulonglong)dVar12 >> 0x20);
          uVar14 = *(uint *)(iVar7 + 0x14);
          if ((uVar14 != 0) && (*(int *)(iVar7 + 0x1c) != 0)) {
            uVar15 = uVar14 - 1 & uVar9;
            uVar18 = popcnt(uVar14);
            if ((1 < uVar18) && (uVar15 = uVar9, uVar14 <= uVar9)) {
              uVar15 = uVar9 % uVar14;
            }
            piVar11 = *(int **)(*(int *)(iVar7 + 0x10) + uVar15 * 4);
            if ((piVar11 != (int *)0x0) && (piVar11 = (int *)*piVar11, piVar11 != (int *)0x0)) {
              do {
                uVar16 = piVar11[1];
                if (uVar9 == uVar16) {
                  if (piVar11[2] == uVar9) {
                    iVar7 = *(int *)(*(int *)(iVar7 + 4) + piVar11[3] * 8 + 4);
                    if (iVar7 != 0) {
                      unnamed_function_13557(auStack_1c,iVar7);
                      goto code_r0x810951e9;
                    }
                    break;
                  }
                }
                else {
                  if (uVar18 < 2) {
                    uVar16 = uVar16 & uVar14 - 1;
                  }
                  else if (uVar14 <= uVar16) {
                    uVar16 = uVar16 % uVar14;
                  }
                  if (uVar16 != uVar15) break;
                }
                piVar11 = (int *)*piVar11;
              } while (piVar11 != (int *)0x0);
            }
          }
        }
        cStack_4 = '\0';
        auVar2[0xf] = 0;
        auVar2._0_15_ = auStack_1c._1_15_;
        auStack_1c = auVar2 << 8;
      }
      else {
        uStack_c = 0;
        auStack_1c = ZEXT816(0);
        cStack_4 = '\x01';
      }
    }
    else if ((iVar7 == 2) || ((iVar7 != 3 && (iVar7 == 4)))) {
      iVar7 = *(int *)(*param2 + 0x188);
      if (iVar7 != 0) {
        uStack_3c = 3;
        uStack_40 = 0x153fd3;
        uStack_60 = 0x300153fd3;
        uVar6 = unnamed_function_7014(param3,&uStack_60);
        iVar8 = unnamed_function_5749(uVar6);
        if (iVar8 == 0) {
          dVar12 = unnamed_function_5753(uVar6);
        }
        else {
          lVar13 = unnamed_function_5751(uVar6);
          dVar12 = (double)lVar13;
        }
        uVar9 = unnamed_function_5280(dVar12);
        uVar6 = (undefined4)((ulonglong)dVar12 >> 0x20);
        uVar14 = *(uint *)(iVar7 + 0x14);
        if ((uVar14 != 0) && (*(int *)(iVar7 + 0x1c) != 0)) {
          uVar15 = uVar14 - 1 & uVar9;
          uVar18 = popcnt(uVar14);
          if ((1 < uVar18) && (uVar15 = uVar9, uVar14 <= uVar9)) {
            uVar15 = uVar9 % uVar14;
          }
          piVar11 = *(int **)(*(int *)(iVar7 + 0x10) + uVar15 * 4);
          if ((piVar11 != (int *)0x0) && (piVar11 = (int *)*piVar11, piVar11 != (int *)0x0)) {
            do {
              uVar16 = piVar11[1];
              if (uVar9 == uVar16) {
                if (piVar11[2] == uVar9) {
                  iVar7 = *(int *)(*(int *)(iVar7 + 4) + piVar11[3] * 8 + 4);
                  if (iVar7 != 0) {
                    unnamed_function_13556(auStack_1c,iVar7);
                    goto code_r0x810951e9;
                  }
                  break;
                }
              }
              else {
                if (uVar18 < 2) {
                  uVar16 = uVar16 & uVar14 - 1;
                }
                else if (uVar14 <= uVar16) {
                  uVar16 = uVar16 % uVar14;
                }
                if (uVar16 != uVar15) break;
              }
              piVar11 = (int *)*piVar11;
            } while (piVar11 != (int *)0x0);
          }
        }
      }
      cStack_4 = '\0';
      auVar3[0xf] = 0;
      auVar3._0_15_ = auStack_1c._1_15_;
      auStack_1c = auVar3 << 8;
    }
    else {
      cStack_4 = '\0';
      auVar1[0xf] = 0;
      auVar1._0_15_ = auStack_1c._1_15_;
      auStack_1c = auVar1 << 8;
    }
code_r0x810951e9:
    if (cStack_4 == '\0') {
      param1[3] = 0x1743cc;
      param1[2] = 0x8a4;
    }
    else {
      iVar7 = *param2;
      uVar10 = unnamed_function_5280(param5);
      cVar4 = cStack_4;
      if (cStack_4 == '\x01') {
        uStack_30 = auStack_1c._1_7_;
        uStack_29 = auStack_1c[8];
        uStack_28 = auStack_1c._9_7_;
        iVar17 = (int)uStack_c;
        uVar5 = auStack_1c[0];
        if (uStack_c._4_4_ == (int *)0x0) {
          param3 = 0;
        }
        else {
          *(int *)((int)uStack_c._4_4_ + 4) = *(int *)((int)uStack_c._4_4_ + 4) + 1;
          param3 = (int)uStack_c._4_4_;
        }
      }
      param1[3] = 0x1d76f0;
      param1[2] = 0x3953;
      uVar6 = (undefined4)((ulonglong)param5 >> 0x20);
      piVar11 = (int *)export::_Znwm(0x28);
      *(undefined1 *)(piVar11 + 7) = 0;
      *(undefined1 *)(piVar11 + 1) = 0;
      *piVar11 = iVar7;
      if (cVar4 == '\0') {
        *param1 = (int)piVar11;
        *(ulonglong *)(piVar11 + 8) = CONCAT44(uVar10,param4);
      }
      else {
        *(undefined1 *)(piVar11 + 1) = uVar5;
        *(ulonglong *)((int)piVar11 + 5) = CONCAT17(uStack_29,uStack_30);
        *(ulonglong *)(piVar11 + 3) = CONCAT71(uStack_28,uStack_29);
        *(undefined1 *)(piVar11 + 7) = 1;
        piVar11[6] = param3;
        piVar11[5] = iVar17;
        *param1 = (int)piVar11;
        *(ulonglong *)(piVar11 + 8) = CONCAT44(uVar10,param4);
      }
    }
    if (((cStack_4 == '\x01') && (piVar11 = uStack_c._4_4_, uStack_c._4_4_ != (int *)0x0)) &&
       (iVar17 = uStack_c._4_4_[1], uStack_c._4_4_[1] = iVar17 + -1, iVar17 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_c._4_4_ + 8) * 4))(CONCAT44(uVar6,uStack_c._4_4_));
      iVar17 = piVar11[2];
      if ((iVar17 == 0) || (piVar11[2] = iVar17 + -1, iVar17 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
      }
    }
  }
  return;
}



/* F14280   WASM index 14280  Address 0x81095364 */

void unnamed_function_14280(undefined8 *param1,int *param2,undefined4 param3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  piVar2 = (int *)*param2;
  piVar3 = (int *)*piVar2;
  if (((piVar3 == (int *)0x0) || ((char *)piVar2[1] == (char *)0x0)) ||
     (*(char *)piVar2[1] != '\x01')) {
    piVar2 = piVar2 + 4;
  }
  else {
    iVar1 = (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    piVar2 = (int *)(iVar1 + 0x30);
  }
  *(undefined1 *)(param1 + 3) = 1;
  param1[2] = *(undefined8 *)(piVar2 + 4);
  *param1 = *(undefined8 *)piVar2;
  param1[1] = *(double *)(piVar2 + 2) + 0.8;
  return;
}



/* F14281   WASM index 14281  Address 0x810953da */

void unnamed_function_14281(int *param1)

{
  int *piVar1;
  
  piVar1 = (int *)*param1;
  if (*(int *)(*piVar1 + 0x23c) != 0) {
    unnamed_function_13558(*(int *)(*piVar1 + 0x23c),piVar1 + 1,piVar1[8],(double)piVar1[9]);
  }
  return;
}



/* F14282   WASM index 14282  Address 0x81095407 */

void unnamed_function_14282(int *param1,undefined4 param2,undefined4 param3,double param4)

{
  int param1_00;
  int param1_01;
  
  param1_01 = *param1;
  param1_00 = unnamed_function_13353(param1_01);
  if (param1_00 != 0) {
    unnamed_function_13935(param1_00,param2,param3,param1_01 + 0xc,0.0);
  }
  return;
}



/* F14283   WASM index 14283  Address 0x81095432 */

void unnamed_function_14283(int *param1)

{
  int iVar1;
  
  iVar1 = *param1;
  if (*(char *)(*(int *)(iVar1 + 0xc) + 8) == '\0') {
    (**(code **)((ulonglong)*(uint *)(iVar1 + 8) * 4))(iVar1);
  }
  (**(code **)((ulonglong)*(uint *)(iVar1 + 0x18) * 4))(iVar1 + 0x10);
  return;
}



/* F14284   WASM index 14284  Address 0x8109545e */

void unnamed_function_14284(void)

{
  undefined4 *puVar1;
  undefined4 param3;
  int param2;
  undefined4 *puVar2;
  undefined4 param3_00;
  undefined4 *puVar3;
  undefined4 param3_01;
  undefined4 *puVar4;
  undefined4 param3_02;
  undefined4 *puVar5;
  undefined4 param3_03;
  undefined4 *puVar6;
  undefined4 param3_04;
  undefined4 *puVar7;
  undefined4 param3_05;
  undefined4 *puVar8;
  undefined4 param3_06;
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined1 auStack_1d4 [36];
  undefined4 *puStack_1b0;
  undefined4 uStack_1ac;
  undefined1 auStack_1a8 [12];
  undefined4 auStack_19c [2];
  undefined1 auStack_194 [12];
  undefined4 *puStack_188;
  undefined4 uStack_184;
  undefined1 auStack_180 [12];
  undefined4 auStack_174 [2];
  undefined1 auStack_16c [12];
  undefined4 *puStack_160;
  undefined4 uStack_15c;
  undefined1 auStack_158 [12];
  undefined4 auStack_14c [2];
  undefined1 auStack_144 [12];
  undefined4 *puStack_138;
  undefined4 uStack_134;
  undefined1 auStack_130 [12];
  undefined4 auStack_124 [2];
  undefined1 auStack_11c [12];
  undefined4 *puStack_110;
  undefined4 uStack_10c;
  undefined1 auStack_108 [12];
  undefined4 auStack_fc [2];
  undefined1 auStack_f4 [12];
  undefined4 *puStack_e8;
  undefined4 uStack_e4;
  undefined1 auStack_e0 [12];
  undefined4 auStack_d4 [2];
  undefined1 auStack_cc [12];
  undefined4 *puStack_c0;
  undefined4 uStack_bc;
  undefined1 auStack_b8 [12];
  undefined4 auStack_ac [2];
  undefined1 auStack_a4 [12];
  undefined4 *puStack_98;
  undefined4 uStack_94;
  undefined1 auStack_90 [12];
  undefined4 uStack_84;
  undefined1 auStack_80 [128];
  
  if (cRam001f53b4 == '\0') {
    uStack_84 = 10;
    puVar1 = (undefined4 *)unnamed_function_547(auStack_a4,0x141915);
    uStack_94 = 1;
    uStack_1e0 = CONCAT44(1,puVar1);
    puStack_98 = puVar1;
    param3 = unnamed_function_8950(auStack_90,&uStack_1e0);
    param2 = unnamed_function_13038(auStack_80,&uStack_84,param3);
    auStack_ac[0] = 0xb;
    puVar2 = (undefined4 *)unnamed_function_547(auStack_cc,0x141915);
    uStack_bc = 1;
    uStack_1e8 = CONCAT44(1,puVar2);
    puStack_c0 = puVar2;
    param3_00 = unnamed_function_8950(auStack_b8,&uStack_1e8);
    unnamed_function_13038(param2 + 0x10,auStack_ac,param3_00);
    auStack_d4[0] = 0xc;
    puVar3 = (undefined4 *)unnamed_function_547(auStack_f4,0x141915);
    uStack_e4 = 1;
    uStack_1f0 = CONCAT44(1,puVar3);
    puStack_e8 = puVar3;
    param3_01 = unnamed_function_8950(auStack_e0,&uStack_1f0);
    unnamed_function_13038(param2 + 0x20,auStack_d4,param3_01);
    auStack_fc[0] = 0xe;
    puVar4 = (undefined4 *)unnamed_function_547(auStack_11c,0x141915);
    uStack_10c = 1;
    uStack_1f8 = CONCAT44(1,puVar4);
    puStack_110 = puVar4;
    param3_02 = unnamed_function_8950(auStack_108,&uStack_1f8);
    unnamed_function_13038(param2 + 0x30,auStack_fc,param3_02);
    auStack_124[0] = 0xf;
    puVar5 = (undefined4 *)unnamed_function_547(auStack_144,0x141915);
    uStack_134 = 1;
    uStack_200 = CONCAT44(1,puVar5);
    puStack_138 = puVar5;
    param3_03 = unnamed_function_8950(auStack_130,&uStack_200);
    unnamed_function_13038(param2 + 0x40,auStack_124,param3_03);
    auStack_14c[0] = 0x10;
    puVar6 = (undefined4 *)unnamed_function_547(auStack_16c,0x141915);
    uStack_15c = 1;
    uStack_208 = CONCAT44(1,puVar6);
    puStack_160 = puVar6;
    param3_04 = unnamed_function_8950(auStack_158,&uStack_208);
    unnamed_function_13038(param2 + 0x50,auStack_14c,param3_04);
    auStack_174[0] = 0xd;
    puVar7 = (undefined4 *)unnamed_function_547(auStack_194,0x134b25);
    uStack_184 = 1;
    uStack_210 = CONCAT44(1,puVar7);
    puStack_188 = puVar7;
    param3_05 = unnamed_function_8950(auStack_180,&uStack_210);
    unnamed_function_13038(param2 + 0x60,auStack_174,param3_05);
    auStack_19c[0] = 0x13;
    puVar8 = (undefined4 *)unnamed_function_547(auStack_1d4,0x137b86);
    unnamed_function_547(puVar8 + 3,0x143270);
    unnamed_function_547(puVar8 + 6,0x166b53);
    uStack_1ac = 3;
    uStack_218 = CONCAT44(3,puVar8);
    puStack_1b0 = puVar8;
    param3_06 = unnamed_function_8950(auStack_1a8,&uStack_218);
    unnamed_function_13038(param2 + 0x70,auStack_19c,param3_06);
    uRam001f53a8 = 0x1f53ac;
    uRam001f53ac = 0;
    unnamed_function_13039(0x1f53a8,param2,param2 + 0x80);
    unnamed_function_13040(param2 + 0x70);
    unnamed_function_13040(param2 + 0x60);
    unnamed_function_13040(param2 + 0x50);
    unnamed_function_13040(param2 + 0x40);
    unnamed_function_13040(param2 + 0x30);
    unnamed_function_13040(param2 + 0x20);
    unnamed_function_13040(param2 + 0x10);
    unnamed_function_13040(param2);
    unnamed_function_2288(param3_06);
    if (*(char *)((int)puVar8 + 0x23) < '\0') {
      unnamed_function_14769(puVar8[6]);
    }
    if (*(char *)((int)puVar8 + 0x17) < '\0') {
      unnamed_function_14769(puVar8[3]);
    }
    if (*(char *)((int)puVar8 + 0xb) < '\0') {
      unnamed_function_14769(*puVar8);
    }
    unnamed_function_2288(param3_05);
    if (*(char *)((int)puVar7 + 0xb) < '\0') {
      unnamed_function_14769(*puVar7);
    }
    unnamed_function_2288(param3_04);
    if (*(char *)((int)puVar6 + 0xb) < '\0') {
      unnamed_function_14769(*puVar6);
    }
    unnamed_function_2288(param3_03);
    if (*(char *)((int)puVar5 + 0xb) < '\0') {
      unnamed_function_14769(*puVar5);
    }
    unnamed_function_2288(param3_02);
    if (*(char *)((int)puVar4 + 0xb) < '\0') {
      unnamed_function_14769(*puVar4);
    }
    unnamed_function_2288(param3_01);
    if (*(char *)((int)puVar3 + 0xb) < '\0') {
      unnamed_function_14769(*puVar3);
    }
    unnamed_function_2288(param3_00);
    if (*(char *)((int)puVar2 + 0xb) < '\0') {
      unnamed_function_14769(*puVar2);
    }
    unnamed_function_2288(param3);
    if (*(char *)((int)puVar1 + 0xb) < '\0') {
      unnamed_function_14769(*puVar1);
    }
    unnamed_function_14685(0x3955);
    cRam001f53b4 = '\x01';
  }
  return;
}



/* F14285   WASM index 14285  Address 0x810958bd */

void unnamed_function_14285(undefined4 param1)

{
  undefined4 uStack_4;
  
  uStack_4 = 0x1f53a8;
  unnamed_function_13045(&uStack_4,uRam001f53ac);
  return;
}



/* F14286   WASM index 14286  Address 0x810958f1 */

void unnamed_function_14286(undefined1 (*param1) [16],int *param2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int param3;
  undefined8 uVar4;
  undefined1 auVar5 [16];
  undefined1 uVar6;
  int iVar7;
  undefined8 uStack_8;
  
  piVar2 = (int *)*param2;
  if (piVar2[2] != 0) {
    iVar3 = piVar2[2] * 0xc;
    param3 = piVar2[1];
    do {
      if (*(int *)(*piVar2 + 0x140) == 0) {
        uStack_8 = 0;
code_r0x81095957:
        (*param1)[0] = 0;
        uVar6 = 0;
      }
      else {
        unnamed_function_748(&uStack_8,*(int *)(*piVar2 + 0x140),param3);
        if ((int)uStack_8 == 0) goto code_r0x81095957;
        unnamed_function_6803((int)uStack_8,1,0);
        unnamed_function_6813(param1,(int)uStack_8);
        uVar6 = 1;
      }
      param1[1][8] = uVar6;
      piVar1 = uStack_8._4_4_;
      if ((uStack_8._4_4_ != (int *)0x0) &&
         (iVar7 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uStack_8._4_4_);
        iVar7 = piVar1[2];
        if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      if (param1[1][8] != '\0') {
        return;
      }
      param3 = param3 + 0xc;
      iVar3 = iVar3 + -0xc;
    } while (iVar3 != 0);
  }
  auVar5 = *(undefined1 (*) [16])(*(int *)(*piVar2 + 0x138) + 0x30);
  uVar4 = *(undefined8 *)(*(int *)(*piVar2 + 0x138) + 0x40);
  param1[1][8] = 1;
  *(undefined8 *)param1[1] = uVar4;
  *param1 = auVar5;
  return;
}



/* F14287   WASM index 14287  Address 0x81095a22 */

undefined4 * unnamed_function_14287(undefined4 *param1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)export::_Znwm(0x28);
  *(undefined1 *)(puVar1 + 7) = 0;
  *(undefined1 *)(puVar1 + 1) = 0;
  *puVar1 = *param1;
  if (*(char *)(param1 + 7) == '\x01') {
    *(undefined1 (*) [16])(puVar1 + 1) = *(undefined1 (*) [16])(param1 + 1);
    puVar1[5] = param1[5];
    iVar2 = param1[6];
    puVar1[6] = iVar2;
    if (iVar2 != 0) {
      *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
    }
    *(undefined1 *)(puVar1 + 7) = 1;
  }
  *(undefined8 *)(puVar1 + 8) = *(undefined8 *)(param1 + 8);
  return puVar1;
}



/* F14288   WASM index 14288  Address 0x81095a99 */

void unnamed_function_14288(int param1)

{
  int *piVar1;
  int iVar2;
  
  if (param1 != 0) {
    if (((*(char *)(param1 + 0x1c) == '\x01') &&
        (piVar1 = *(int **)(param1 + 0x18), piVar1 != (int *)0x0)) &&
       (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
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



/* F14289   WASM index 14289  Address 0x81095b07 */

undefined8 * unnamed_function_14289(undefined8 *param1,undefined8 *param2,undefined8 *param3)

{
  int iVar1;
  
  *param1 = *param2;
  param1[1] = *param3;
  iVar1 = *(int *)((int)param3 + 0xc);
  *(int *)((int)param1 + 0x14) = iVar1;
  *(undefined4 *)(param1 + 2) = *(undefined4 *)(param3 + 1);
  if (*(int *)(iVar1 + 4) != 0) {
    *(undefined4 *)(param3 + 1) = 0;
    *(undefined4 *)((int)param3 + 0xc) = 0x1743cc;
  }
  *(undefined4 *)(param1 + 4) = 0;
  param1[3] = 0;
  *(undefined1 *)((int)param1 + 0x2f) = 6;
  *(undefined1 *)((int)param1 + 0x2a) = 0;
  *(undefined4 *)((int)param1 + 0x24) = uRam00166bd4;
  *(undefined2 *)(param1 + 5) = uRam00166bd8;
  return param1;
}



/* F14290   WASM index 14290  Address 0x81095b86 */

/* WARNING: Type propagation algorithm not settling */

void unnamed_function_14290(int *param1,ulonglong *param2,undefined4 param3)

{
  bool bVar1;
  bool bVar2;
  byte bVar3;
  ulonglong uVar4;
  longlong *plVar5;
  ulonglong *param1_00;
  ulonglong *param2_00;
  longlong *plVar6;
  undefined4 *******pppppppuVar7;
  longlong *plVar8;
  int iVar9;
  int iVar10;
  ulonglong *puVar11;
  int param3_00;
  int iVar12;
  undefined4 *******param1_01;
  int iVar13;
  undefined4 *******pppppppuVar14;
  int iVar15;
  ulonglong *puVar16;
  undefined8 uStack_28;
  undefined4 uStack_20;
  undefined4 auStack_18 [2];
  char cStack_d;
  undefined4 *******pppppppuStack_c;
  int iStack_8;
  char cStack_1;
  
  bVar2 = false;
  param1_00 = (ulonglong *)(param1 + 9);
  if (param1_00 != param2) {
    iVar15 = (int)*(char *)((int)param2 + 0xb);
    if (*(char *)((int)param1 + 0x2f) < '\0') {
      puVar11 = *(ulonglong **)param2;
      if (-1 < iVar15) {
        puVar11 = param2;
      }
      iVar13 = *(int *)((int)param2 + 4);
      if (-1 < iVar15) {
        iVar13 = iVar15;
      }
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                (param1_00,puVar11,iVar13);
    }
    else if (iVar15 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                (param1_00,(int)*param2,*(int *)((int)param2 + 4));
    }
    else {
      param1[0xb] = (int)param2[1];
      *param1_00 = *param2;
    }
  }
  unnamed_function_742(&pppppppuStack_c,*param1);
  param2_00 = (ulonglong *)param1[9];
  iVar15 = (int)*(char *)((int)param1 + 0x2f);
  puVar11 = param2_00;
  if (-1 < iVar15) {
    puVar11 = param1_00;
  }
  param3_00 = param1[10];
  iVar13 = param3_00;
  if (-1 < iVar15) {
    iVar13 = iVar15;
  }
  plVar6 = (longlong *)((int)puVar11 + iVar13);
  iVar10 = iVar13;
  puVar16 = puVar11;
  if (iVar13 < 5) {
    bVar3 = 0;
  }
  else {
    do {
      plVar8 = (longlong *)unnamed_function_14742(puVar16,0x72,iVar10 + -4);
      if (plVar8 == (longlong *)0x0) {
        bVar3 = 0;
        goto code_r0x81095dc9;
      }
      if ((int)*plVar8 == 0x64616572 && *(char *)((int)plVar8 + 4) == 'y') {
        if (plVar8 == plVar6) {
          bVar3 = 0;
          goto code_r0x81095dc9;
        }
        if ((int)plVar8 - (int)puVar11 == -1) {
          bVar3 = 0;
          goto code_r0x81095dc9;
        }
        bVar3 = 0;
        iVar12 = (int)cStack_1;
        iVar10 = iStack_8;
        if (-1 < iVar12) {
          iVar10 = iVar12;
        }
        puVar16 = puVar11;
        iVar9 = iVar13;
        if (iVar10 < 9) goto joined_r0x81095d59;
        pppppppuVar7 = pppppppuStack_c;
        if (-1 < iVar12) {
          pppppppuVar7 = &pppppppuStack_c;
        }
        plVar8 = (longlong *)((int)pppppppuVar7 + iVar10);
        pppppppuVar14 = pppppppuVar7;
        goto code_r0x81095cea;
      }
      puVar16 = (ulonglong *)((int)plVar8 + 1);
      iVar10 = (int)plVar6 - (int)puVar16;
    } while (4 < iVar10);
    bVar3 = 0;
  }
  goto code_r0x81095dc9;
  while( true ) {
    if (*plVar5 == 0x6c6f687964616572 && (char)plVar5[1] == 'd') {
      bVar1 = plVar5 != plVar8;
      plVar8 = plVar5;
      break;
    }
    pppppppuVar14 = (undefined4 *******)((int)plVar5 + 1);
    iVar10 = (int)plVar8 - (int)pppppppuVar14;
    bVar1 = false;
    if (iVar10 < 9) break;
code_r0x81095cea:
    bVar1 = false;
    plVar5 = (longlong *)unnamed_function_14742(pppppppuVar14,0x72,iVar10 + -8);
    if (plVar5 == (longlong *)0x0) break;
  }
  bVar3 = bVar1 & (int)plVar8 - (int)pppppppuVar7 != -1;
joined_r0x81095d59:
  do {
    plVar8 = plVar6;
    if ((iVar9 < 9) ||
       (plVar5 = (longlong *)unnamed_function_14742(puVar16,0x72,iVar9 + -8),
       plVar5 == (longlong *)0x0)) goto code_r0x81095dba;
    if (*plVar5 == 0x6c6f687964616572 && (char)plVar5[1] == 'd') break;
    puVar16 = (ulonglong *)((int)plVar5 + 1);
    iVar9 = (int)plVar6 - ((int)plVar5 + 1);
  } while( true );
  bVar2 = plVar5 != plVar6;
  plVar8 = plVar5;
code_r0x81095dba:
  bVar3 = bVar3 ^ bVar2 & (int)plVar8 - (int)puVar11 != -1;
code_r0x81095dc9:
  iVar10 = iStack_8;
  pppppppuVar7 = pppppppuStack_c;
  if (-1 < cStack_1) {
    iVar10 = (int)cStack_1;
    pppppppuVar7 = &pppppppuStack_c;
  }
  plVar8 = (longlong *)((int)pppppppuVar7 + iVar10);
  iVar9 = iVar10;
  param1_01 = pppppppuVar7;
  iVar12 = iVar10;
  pppppppuVar14 = pppppppuVar7;
  if (8 < iVar10) {
    while (plVar5 = (longlong *)unnamed_function_14742(param1_01,0x72,iVar9 + -8),
          plVar5 != (longlong *)0x0) {
      if (*plVar5 == 0x6c6f687964616572 && (char)plVar5[1] == 'd') {
        if ((plVar5 != plVar8) &&
           (puVar16 = puVar11, iVar9 = iVar13, (int)plVar5 - (int)pppppppuVar7 != -1))
        goto joined_r0x81095e6a;
        break;
      }
      param1_01 = (undefined4 *******)((int)plVar5 + 1);
      iVar9 = (int)plVar8 - (int)param1_01;
      if (iVar9 < 9) break;
    }
  }
joined_r0x81095ff0:
  do {
    if ((iVar12 < 5) ||
       (plVar6 = (longlong *)unnamed_function_14742(pppppppuVar14,0x72,iVar12 + -4),
       plVar6 == (longlong *)0x0)) goto code_r0x8109605b;
    if ((int)*plVar6 == 0x64616572 && *(char *)((int)plVar6 + 4) == 'y') goto code_r0x8109603e;
    iVar12 = (int)plVar8 - ((int)plVar6 + 1);
    pppppppuVar14 = (undefined4 *******)((int)plVar6 + 1);
  } while( true );
joined_r0x81095e6a:
  if ((iVar9 < 9) ||
     (plVar5 = (longlong *)unnamed_function_14742(puVar16,0x72,iVar9 + -8),
     plVar5 == (longlong *)0x0)) goto code_r0x81095ed2;
  if (*plVar5 != 0x6c6f687964616572 || (char)plVar5[1] != 'd') {
    puVar16 = (ulonglong *)((int)plVar5 + 1);
    iVar9 = (int)plVar6 - ((int)plVar5 + 1);
    goto joined_r0x81095e6a;
  }
  if ((plVar5 != plVar6) && ((int)plVar5 - (int)puVar11 != -1)) goto joined_r0x81095ff0;
code_r0x81095ed2:
  iVar10 = *param1;
  puVar16 = puVar11;
  if (4 < iVar13) {
    while (plVar8 = (longlong *)unnamed_function_14742(puVar16,0x72,iVar13 + -4),
          plVar8 != (longlong *)0x0) {
      if ((int)*plVar8 == 0x64616572 && *(char *)((int)plVar8 + 4) == 'y') {
        if ((plVar8 != plVar6) && ((int)plVar8 - (int)puVar11 != -1)) {
          if (iVar15 < 0) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (&uStack_28,param2_00,param3_00);
          }
          else {
            uStack_20 = param1[0xb];
            uStack_28 = *param1_00;
          }
          goto code_r0x81095f98;
        }
        break;
      }
      puVar16 = (ulonglong *)((int)plVar8 + 1);
      iVar13 = (int)plVar6 - (int)puVar16;
      if (iVar13 < 5) break;
    }
  }
  uStack_20 = CONCAT13(5,(undefined3)uStack_20);
  uVar4 = uStack_28 >> 0x28;
  uStack_28._0_5_ = CONCAT14(uRam0012ece8,uRam0012ece4);
  uStack_28 = CONCAT35((int3)uVar4,(undefined5)uStack_28) & 0xffff00ffffffffff;
code_r0x81095f98:
  (**(code **)((ulonglong)(uint)param1[4] * 4))(auStack_18,param1 + 2,&uStack_28);
  unnamed_function_732(iVar10,auStack_18,0);
  if (cStack_d < '\0') {
    unnamed_function_14769(auStack_18[0]);
  }
  if (uStack_20 < 0) {
    unnamed_function_14769((undefined4)uStack_28);
  }
  goto code_r0x81096131;
code_r0x8109603e:
  if (!(bool)(bVar3 | ((byte)param3 & (plVar6 != plVar8 && (int)plVar6 - (int)pppppppuVar7 != -1))
                      == 0)) goto code_r0x81096131;
code_r0x8109605b:
  pppppppuVar14 = pppppppuVar7;
  if (4 < iVar10) {
    while (plVar6 = (longlong *)unnamed_function_14742(pppppppuVar14,0x73,iVar10 + -4),
          plVar6 != (longlong *)0x0) {
      if ((int)*plVar6 == 0x6e617473 && *(char *)((int)plVar6 + 4) == 'd') {
        if ((plVar6 != plVar8) && ((int)plVar6 - (int)pppppppuVar7 != -1)) {
          if (*(int *)(*param1 + 0x2c) == 0) {
            bVar2 = false;
          }
          else {
            iVar15 = *(int *)(*(int *)(*param1 + 0x2c) + 0x28);
            if (iVar15 == 0) {
              bVar2 = false;
            }
            else {
              bVar2 = **(double **)(iVar15 + 0xc) <= *(double *)(iVar15 + 0x18);
            }
          }
          if (bVar2) {
            unnamed_function_14291(param1,&pppppppuStack_c);
          }
          goto code_r0x81096131;
        }
        break;
      }
      pppppppuVar14 = (undefined4 *******)((int)plVar6 + 1);
      iVar10 = (int)plVar8 - (int)pppppppuVar14;
      if (iVar10 < 5) break;
    }
  }
  iVar15 = *param1;
  (**(code **)((ulonglong)(uint)param1[4] * 4))(auStack_18,param1 + 2,param1_00);
  unnamed_function_732(iVar15,auStack_18,0);
  if (cStack_d < '\0') {
    unnamed_function_14769(auStack_18[0]);
  }
code_r0x81096131:
  if (cStack_1 < '\0') {
    unnamed_function_14769(pppppppuStack_c);
  }
  return;
}



/* F14291   WASM index 14291  Address 0x81096154 */

void unnamed_function_14291(int param1,int *param2)

{
  bool bVar1;
  int *piVar2;
  double dVar3;
  uint uVar4;
  uint param3;
  int *piVar5;
  undefined8 *puVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  undefined4 *puVar11;
  undefined4 *param2_00;
  int iVar12;
  undefined8 *param1_00;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  uVar4 = param2[1];
  uVar9 = (uint)*(char *)((int)param2 + 0xb);
  param3 = uVar4;
  if (-1 < (int)uVar9) {
    param3 = uVar9;
  }
  bVar1 = -1 < *(char *)(param1 + 0x23);
  uVar10 = *(uint *)(param1 + 0x1c);
  if (bVar1) {
    uVar10 = (int)*(char *)(param1 + 0x23);
  }
  if (param3 == uVar10) {
    piVar7 = (int *)*param2;
    if (-1 < (int)uVar9) {
      piVar7 = param2;
    }
    puVar11 = *(undefined4 **)(param1 + 0x18);
    param2_00 = puVar11;
    if (bVar1) {
      param2_00 = (undefined4 *)(param1 + 0x18);
    }
    iVar8 = unnamed_function_14743(piVar7,param2_00,param3);
    if (iVar8 == 0) {
      if (bVar1) {
        *(undefined1 *)(param1 + 0x23) = 0;
        *(undefined1 *)(param1 + 0x18) = 0;
        return;
      }
      *(undefined1 *)puVar11 = 0;
      *(undefined4 *)(param1 + 0x1c) = 0;
      return;
    }
  }
  if (*(char *)(param1 + 0x2f) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_10,*(undefined4 *)(param1 + 0x24),*(undefined4 *)(param1 + 0x28));
    uVar9 = (uint)*(byte *)((int)param2 + 0xb);
    uVar4 = param2[1];
  }
  else {
    uStack_8 = *(int *)(param1 + 0x2c);
    uStack_10 = *(undefined8 *)(param1 + 0x24);
  }
  bVar1 = -1 < (char)uVar9;
  if (bVar1) {
    uVar4 = uVar9;
  }
  if (5 < (int)uVar4) {
    piVar7 = (int *)*param2;
    if (bVar1) {
      piVar7 = param2;
    }
    piVar5 = (int *)((int)piVar7 + uVar4);
    piVar2 = piVar7;
    while (piVar2 = (int *)unnamed_function_14742(piVar2,0x73,uVar4 - 5), piVar2 != (int *)0x0) {
      if (*piVar2 == 0x6e617473 && (short)piVar2[1] == 0x3164) {
        if ((piVar2 != piVar5) && ((int)piVar2 - (int)piVar7 != -1)) {
          iVar12 = (int)uStack_8._3_1_;
          iVar8 = uStack_10._4_4_;
          if (-1 < iVar12) {
            iVar8 = iVar12;
          }
          if (5 < iVar8) {
            puVar6 = (undefined8 *)uStack_10;
            if (-1 < iVar12) {
              puVar6 = &uStack_10;
            }
            piVar7 = (int *)((int)puVar6 + iVar8);
            param1_00 = puVar6;
            goto code_r0x810962d4;
          }
        }
        break;
      }
      piVar2 = (int *)((int)piVar2 + 1);
      uVar4 = (int)piVar5 - (int)piVar2;
      if ((int)uVar4 < 6) break;
    }
  }
code_r0x81096354:
  unnamed_function_14292(param1,&uStack_10);
  if (uStack_8 < 0) {
    unnamed_function_14769((undefined8 *)uStack_10);
  }
  return;
code_r0x810962d4:
  piVar2 = (int *)unnamed_function_14742(param1_00,0x73,iVar8 + -5);
  if (piVar2 == (int *)0x0) goto code_r0x81096354;
  if (*piVar2 == 0x6e617473 && (short)piVar2[1] == 0x3164) {
    if ((piVar2 != piVar7) && ((int)piVar2 - (int)puVar6 != -1)) {
      dVar3 = unnamed_function_2003();
      if ((int)FLOOR(dVar3 * 4.0) < 3) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_externalEPKc
                  (&uStack_10,*(undefined4 *)((int)FLOOR(dVar3 * 4.0) * 4 + 0x1d7798));
      }
    }
    goto code_r0x81096354;
  }
  param1_00 = (undefined8 *)((int)piVar2 + 1);
  iVar8 = (int)piVar7 - (int)param1_00;
  if (iVar8 < 6) goto code_r0x81096354;
  goto code_r0x810962d4;
}



/* F14292   WASM index 14292  Address 0x8109637e */

void unnamed_function_14292(undefined4 *param1,int *param2)

{
  bool bVar1;
  int iVar2;
  undefined8 *param1_00;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined2 uVar5;
  undefined1 uStack_60;
  undefined7 uStack_5f;
  undefined8 uStack_58;
  undefined2 uStack_50;
  undefined8 uStack_48;
  undefined1 uStack_40;
  undefined1 auStack_38 [16];
  undefined4 uStack_24;
  undefined2 uStack_20;
  undefined1 uStack_1e;
  char cStack_19;
  undefined4 auStack_18 [2];
  int iStack_10;
  undefined4 uStack_c;
  int iStack_8;
  undefined4 uStack_4;
  
  bVar1 = false;
  unnamed_function_742(&uStack_c,*param1);
  (**(code **)((ulonglong)(uint)param1[4] * 4))(auStack_18,param1 + 2,param2);
  if (((CONCAT22(*(char *)((int)param2 + 0xb) >> 7,(short)*(char *)((int)param2 + 0xb)) == 6) &&
      (bVar1 = true, *param2 != 0x6e617473 || (short)param2[1] != 0x3264)) &&
     (*param2 != 0x6e617473 || (short)param2[1] != 0x3364)) {
    bVar1 = *param2 == 0x6e617473 && (short)param2[1] == 0x3464;
  }
  iVar2 = unnamed_function_739(*param1,auStack_18);
  if (iVar2 == 0) {
    cStack_19 = '\x06';
    uStack_1e = 0;
    uStack_24 = uRam00166bd4;
    uStack_20 = uRam00166bd8;
    (**(code **)((ulonglong)(uint)param1[4] * 4))(&uStack_60,param1 + 2,&uStack_24);
    if (iStack_10 < 0) {
      unnamed_function_14769(auStack_18[0]);
    }
    iStack_10 = (uint)uStack_58;
    auStack_18[0] = (undefined4)CONCAT71(uStack_5f,uStack_60);
    uStack_58._0_4_ = (uint)(uint3)uStack_58;
    uStack_60 = 0;
    if (cStack_19 < '\0') {
      unnamed_function_14769(uStack_24);
    }
    bVar1 = false;
  }
  iVar2 = unnamed_function_739(*param1,auStack_18);
  if (iVar2 != 0) {
    param1_00 = (undefined8 *)(param1 + 6);
    iVar2 = (int)uStack_4._3_1_;
    if (*(char *)((int)param1 + 0x23) < '\0') {
      uVar3 = (undefined1)uStack_c;
      uVar4 = (undefined1)((uint)uStack_c >> 8);
      uVar5 = (undefined2)((uint)uStack_c >> 0x10);
      if (-1 < iVar2) {
        uVar3 = SUB41(&uStack_c,0);
        uVar4 = (undefined1)((uint)&uStack_c >> 8);
        uVar5 = (undefined2)((uint)&uStack_c >> 0x10);
        iStack_8 = iVar2;
      }
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                (param1_00,CONCAT22(uVar5,CONCAT11(uVar4,uVar3)),iStack_8);
    }
    else if (iVar2 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                (param1_00,uStack_c,iStack_8);
    }
    else {
      param1[8] = uStack_4;
      *param1_00 = CONCAT44(iStack_8,uStack_c);
    }
    if (bVar1) {
      uStack_40 = 0;
      uStack_48 = 0;
      uStack_58 = 0;
      uStack_60 = 0;
      auStack_38 = ZEXT216(0);
      uStack_50 = 1;
      unnamed_function_732(*param1,auStack_18,&uStack_60);
    }
    else {
      unnamed_function_732(*param1,auStack_18,0);
    }
  }
  if (iStack_10 < 0) {
    unnamed_function_14769(auStack_18[0]);
  }
  if (uStack_4._3_1_ < '\0') {
    unnamed_function_14769(uStack_c);
  }
  return;
}



/* F14293   WASM index 14293  Address 0x810965fb */

void unnamed_function_14293(undefined4 *param1,undefined4 *param2)

{
  int *piVar1;
  double dVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 ******ppppppuVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *param1_00;
  int iVar8;
  undefined4 ******ppppppuVar9;
  undefined4 *****pppppuStack_c;
  int iStack_8;
  char cStack_1;
  
  iVar8 = param2[1];
  if (-1 < *(char *)((int)param2 + 0xb)) {
    iVar8 = (int)*(char *)((int)param2 + 0xb);
  }
  if (iVar8 == 0) {
    return;
  }
  unnamed_function_742(&pppppuStack_c,*param1);
  iVar6 = (int)*(char *)((int)param2 + 0xb);
  iVar8 = param2[1];
  if (-1 < iVar6) {
    iVar8 = iVar6;
  }
  if (4 < iVar8) {
    puVar3 = (undefined4 *)*param2;
    if (-1 < iVar6) {
      puVar3 = param2;
    }
    piVar4 = (int *)((int)puVar3 + iVar8);
    puVar7 = puVar3;
    iVar6 = iVar8;
    while (piVar1 = (int *)unnamed_function_14742(puVar7,0x72,iVar6 + -4), param1_00 = puVar3,
          piVar1 != (int *)0x0) {
      if (*piVar1 == 0x64616572 && (char)piVar1[1] == 'y') {
        if ((piVar1 != piVar4) && ((int)piVar1 - (int)puVar3 != -1)) {
          iVar8 = (int)cStack_1;
          if (-1 < iVar8) {
            iStack_8 = iVar8;
          }
          if (iStack_8 < 5) goto code_r0x810968e5;
          ppppppuVar5 = (undefined4 ******)pppppuStack_c;
          if (-1 < iVar8) {
            ppppppuVar5 = &pppppuStack_c;
          }
          piVar4 = (int *)((int)ppppppuVar5 + iStack_8);
          ppppppuVar9 = ppppppuVar5;
          goto code_r0x810966f2;
        }
        break;
      }
      puVar7 = (undefined4 *)((int)piVar1 + 1);
      iVar6 = (int)piVar4 - (int)puVar7;
      if (iVar6 < 5) break;
    }
    do {
      piVar1 = (int *)unnamed_function_14742(param1_00,0x73,iVar8 + -4);
      if (piVar1 == (int *)0x0) break;
      if (*piVar1 == 0x6e617473 && (char)piVar1[1] == 'd') {
        if ((piVar1 != piVar4) && ((int)piVar1 - (int)puVar3 != -1)) {
          iVar8 = (int)cStack_1;
          if (-1 < iVar8) {
            iStack_8 = iVar8;
          }
          if (4 < iStack_8) {
            ppppppuVar5 = (undefined4 ******)pppppuStack_c;
            if (-1 < iVar8) {
              ppppppuVar5 = &pppppuStack_c;
            }
            piVar4 = (int *)((int)ppppppuVar5 + iStack_8);
            ppppppuVar9 = ppppppuVar5;
            goto code_r0x8109688a;
          }
        }
        break;
      }
      param1_00 = (undefined4 *)((int)piVar1 + 1);
      iVar8 = (int)piVar4 - (int)param1_00;
      if (iVar8 < 5) break;
    } while( true );
  }
code_r0x810968e5:
  if (cStack_1 < '\0') {
    unnamed_function_14769(pppppuStack_c);
  }
  return;
code_r0x810966f2:
  piVar1 = (int *)unnamed_function_14742(ppppppuVar9,0x72,iStack_8 + -4);
  if (piVar1 == (int *)0x0) goto code_r0x810968e5;
  if (*piVar1 == 0x64616572 && (char)piVar1[1] == 'y') {
    if ((piVar1 != piVar4) && ((int)piVar1 - (int)ppppppuVar5 != -1)) {
      iVar6 = (int)*(char *)((int)param1 + 0x2f);
      iVar8 = param1[10];
      if (-1 < iVar6) {
        iVar8 = iVar6;
      }
      if (iVar8 < 5) goto code_r0x810967d6;
      puVar3 = (undefined4 *)param1[9];
      if (-1 < iVar6) {
        puVar3 = param1 + 9;
      }
      piVar4 = (int *)((int)puVar3 + iVar8);
      puVar7 = puVar3;
      goto code_r0x81096782;
    }
    goto code_r0x810968e5;
  }
  ppppppuVar9 = (undefined4 ******)((int)piVar1 + 1);
  iStack_8 = (int)piVar4 - (int)ppppppuVar9;
  if (iStack_8 < 5) goto code_r0x810968e5;
  goto code_r0x810966f2;
code_r0x81096782:
  piVar1 = (int *)unnamed_function_14742(puVar7,0x72,iVar8 + -4);
  if (piVar1 == (int *)0x0) goto code_r0x810967d6;
  if (*piVar1 == 0x64616572 && (char)piVar1[1] == 'y') {
    if ((piVar1 != piVar4) && ((int)piVar1 - (int)puVar3 != -1)) goto code_r0x810968e5;
    goto code_r0x810967d6;
  }
  puVar7 = (undefined4 *)((int)piVar1 + 1);
  iVar8 = (int)piVar4 - (int)puVar7;
  if (iVar8 < 5) goto code_r0x810967d6;
  goto code_r0x81096782;
code_r0x810967d6:
  dVar2 = unnamed_function_2003();
  if (FLOOR(dVar2 * 7.0) == 0.0) {
    unnamed_function_14292(param1,param1 + 9);
  }
  goto code_r0x810968e5;
code_r0x8109688a:
  piVar1 = (int *)unnamed_function_14742(ppppppuVar9,0x73,iStack_8 + -4);
  if (piVar1 == (int *)0x0) goto code_r0x810968e5;
  if (*piVar1 == 0x6e617473 && (char)piVar1[1] == 'd') {
    if ((piVar1 != piVar4) && ((int)piVar1 - (int)ppppppuVar5 != -1)) {
      unnamed_function_14291(param1,param2);
    }
    goto code_r0x810968e5;
  }
  ppppppuVar9 = (undefined4 ******)((int)piVar1 + 1);
  iStack_8 = (int)piVar4 - (int)ppppppuVar9;
  if (iStack_8 < 5) goto code_r0x810968e5;
  goto code_r0x8109688a;
}



/* F14294   WASM index 14294  Address 0x81096908 */

void unnamed_function_14294(undefined4 *param1)

{
  ulonglong uVar1;
  uint uVar2;
  int *piVar3;
  undefined8 *puVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  undefined4 param1_00;
  int *piVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  undefined4 ****param2;
  char cVar12;
  uint uVar13;
  int iVar14;
  undefined4 ***pppuStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  unnamed_function_742(&pppuStack_2c,*param1);
  if ((int)uStack_24 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_10,pppuStack_2c,iStack_28);
  }
  else {
    uStack_8 = uStack_24;
    uStack_10 = CONCAT44(iStack_28,pppuStack_2c);
  }
  uVar13 = (uint)uStack_8._3_1_;
  piVar7 = (int *)uStack_10;
  if (-1 < (int)uVar13) {
    piVar7 = (int *)&uStack_10;
  }
  uVar9 = uStack_10._4_4_;
  if (-1 < (int)uVar13) {
    uVar9 = uVar13;
  }
  uVar2 = uStack_10._4_4_;
  piVar3 = (int *)uStack_10;
  if (uVar9 < 6) {
    if (uVar9 == 5) goto code_r0x81096a48;
    iVar10 = 3;
    if ((3 < uVar9) && ((short)*piVar7 == 0x7564 && *(char *)((int)piVar7 + 2) == 'o'))
    goto code_r0x81096ab1;
  }
  else {
    iVar10 = 5;
    piVar6 = piVar7 + 1;
    if (*piVar7 != 0x63697473 || (char)*piVar6 != 'k') {
      if (uVar9 == 6) {
        if (*piVar7 != 0x6c666972 || (char)piVar7[1] != 'e') {
code_r0x81096a48:
          iVar10 = 4;
          if (*piVar7 != 0x626d6f62) {
            if ((short)*piVar7 == 0x7564 && *(char *)((int)piVar7 + 2) == 'o') {
              iVar10 = 3;
            }
            else {
              iVar10 = 4;
              if (*piVar7 != 0x676e6172) goto code_r0x81096b64;
            }
          }
        }
      }
      else if (*piVar7 == 0x74736970 && (short)*piVar6 == 0x6c6f) {
        iVar10 = 6;
      }
      else if ((*piVar7 != 0x6c666972 || (char)*piVar6 != 'e') &&
              (iVar10 = 6, *piVar7 != 0x6b636f72 || (short)piVar7[1] != 0x7465))
      goto code_r0x81096a48;
    }
code_r0x81096ab1:
    uVar9 = uVar9 - iVar10;
    if (0x7fffffee < uVar9) {
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
    if (uVar9 < 0xb) {
      uStack_18 = CONCAT13((char)uVar9,(undefined3)uStack_18);
      puVar4 = &uStack_20;
    }
    else {
      puVar4 = (undefined8 *)export::_Znwm((uVar9 & 0x7ffffff0) + 0x10);
      uStack_18 = (uVar9 & 0x7ffffff0) + 0x80000010;
      uStack_20 = CONCAT44(uVar9,puVar4);
    }
    if (uVar9 != 0) {
      memory_copy(0,0,uVar9,(int)piVar7 + iVar10,puVar4);
    }
    *(undefined1 *)(uVar9 + (int)puVar4) = 0;
    if ((int)uVar13 < 0) {
      unnamed_function_14769((int *)uStack_10);
    }
    uStack_8 = uStack_18;
    uStack_10 = uStack_20;
    uVar1 = uStack_10;
    uVar13 = uStack_18 >> 0x18;
    uStack_10._4_4_ = (uint)(uStack_20 >> 0x20);
    uVar2 = uStack_10._4_4_;
    piVar3 = (int *)uStack_20;
    uStack_10 = uVar1;
  }
code_r0x81096b64:
  cVar12 = (char)uVar13;
  piVar7 = piVar3;
  if (-1 < cVar12) {
    piVar7 = (int *)&uStack_10;
  }
  iVar10 = -0x40;
  uVar9 = uVar2;
  if (-1 < cVar12) {
    uVar9 = uVar13;
  }
  do {
    param1_00 = *(undefined4 *)(iVar10 + 0x1d77f0);
    uVar5 = unnamed_function_14745(param1_00);
    if (uVar5 == uVar9) {
      if (uVar9 == 0xffffffff) {
        unnamed_function_655();
        do {
          halt_trap();
        } while( true );
      }
      iVar11 = unnamed_function_14743(piVar7,param1_00,uVar9);
      if (iVar11 == 0) {
        if ((int)uVar9 < 5) goto code_r0x81096c6a;
        piVar8 = (int *)(uVar9 + (int)piVar7);
        piVar6 = piVar7;
        goto code_r0x81096bc7;
      }
    }
    iVar10 = iVar10 + 4;
  } while (iVar10 != 0);
  uStack_18 = 0;
  uStack_20 = 0;
code_r0x81096c9c:
  if ((char)uVar13 < '\0') {
    unnamed_function_14769((int *)uStack_10);
  }
code_r0x81096cb3:
  iVar10 = uStack_20._4_4_;
  if (-1 < uStack_18._3_1_) {
    iVar10 = (int)uStack_18._3_1_;
  }
  if (iVar10 == 0) goto code_r0x81096da1;
  (**(code **)((ulonglong)(uint)param1[4] * 4))(&uStack_10,param1 + 2,&uStack_20);
  iVar11 = (int)uStack_8._3_1_;
  iVar10 = uStack_10._4_4_;
  if (-1 < iVar11) {
    iVar10 = iVar11;
  }
  iVar14 = (int)uStack_24._3_1_;
  if (-1 < iVar14) {
    iStack_28 = iVar14;
  }
  if (iVar10 == iStack_28) {
    puVar4 = (undefined8 *)(int *)uStack_10;
    if (-1 < iVar11) {
      puVar4 = &uStack_10;
    }
    param2 = (undefined4 ****)pppuStack_2c;
    if (-1 < iVar14) {
      param2 = &pppuStack_2c;
    }
    iVar10 = unnamed_function_14743(puVar4,param2,iVar10);
    if (iVar10 != 0) goto code_r0x81096d30;
  }
  else {
code_r0x81096d30:
    iVar10 = unnamed_function_739(*param1,&uStack_10);
    if (iVar10 != 0) {
      if (*(char *)((int)param1 + 0x23) < '\0') {
        *(undefined1 *)param1[6] = 0;
        param1[7] = 0;
      }
      else {
        *(undefined1 *)((int)param1 + 0x23) = 0;
        *(undefined1 *)(param1 + 6) = 0;
      }
      unnamed_function_732(*param1,&uStack_10,0);
    }
  }
  if ((int)uStack_8 < 0) {
    unnamed_function_14769((int *)uStack_10);
  }
code_r0x81096da1:
  if (uStack_18._3_1_ < '\0') {
    unnamed_function_14769((undefined4)uStack_20);
  }
  if (uStack_24._3_1_ < '\0') {
    unnamed_function_14769(pppuStack_2c);
  }
  return;
code_r0x81096bc7:
  piVar6 = (int *)unnamed_function_14742(piVar6,0x73,uVar9 - 4);
  if (piVar6 == (int *)0x0) goto code_r0x81096c6a;
  if (*piVar6 == 0x6e617473 && (char)piVar6[1] == 'd') {
    if ((piVar6 != piVar8) && ((int)piVar6 - (int)piVar7 != -1)) {
      uStack_18 = CONCAT13(6,(undefined3)uStack_18);
      uVar1 = uStack_20 >> 0x30;
      uStack_20._0_6_ = CONCAT24(uRam00166bd8,uRam00166bd4);
      uStack_20 = CONCAT26((short)uVar1,(undefined6)uStack_20) & 0xff00ffffffffffff;
      goto code_r0x81096c9c;
    }
    goto code_r0x81096c6a;
  }
  piVar6 = (int *)((int)piVar6 + 1);
  uVar9 = (int)piVar8 - (int)piVar6;
  if ((int)uVar9 < 5) goto code_r0x81096c6a;
  goto code_r0x81096bc7;
code_r0x81096c6a:
  if (cVar12 < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_20,piVar3,uVar2);
    uVar13 = uStack_8 >> 0x18;
    goto code_r0x81096c9c;
  }
  uStack_18 = uStack_8;
  uStack_20 = uStack_10;
  goto code_r0x81096cb3;
}



/* F14295   WASM index 14295  Address 0x81096dd9 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void unnamed_function_14295(int *param1,double param2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  uint **param1_00;
  undefined4 *puVar4;
  double dVar5;
  double dVar6;
  undefined4 *puVar7;
  double dVar8;
  int iVar9;
  int *piVar10;
  uint uVar11;
  int *piVar12;
  int iVar13;
  uint *puVar14;
  uint uVar15;
  uint *puVar16;
  int *piVar17;
  double *param3;
  double dVar18;
  uint *puVar19;
  uint *puVar20;
  uint *puVar21;
  uint uVar22;
  int iVar23;
  int param1_01;
  undefined4 uVar24;
  double *pdVar25;
  double *pdVar26;
  double dVar27;
  uint uVar28;
  double *pdVar29;
  double dVar30;
  undefined4 uStack_c4;
  undefined1 uStack_c0;
  undefined4 uStack_bc;
  uint **ppuStack_b8;
  uint *puStack_b4;
  undefined8 uStack_b0;
  double *pdStack_a8;
  undefined4 uStack_a4;
  double dStack_98;
  undefined8 uStack_90;
  undefined1 auStack_88 [16];
  undefined1 auStack_78 [16];
  double dStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined8 uStack_48;
  undefined1 uStack_40;
  undefined7 uStack_3f;
  uint **ppuStack_38;
  uint *puStack_34;
  double dStack_30;
  undefined8 uStack_28;
  undefined1 auStack_20 [12];
  int *piStack_14;
  uint *puStack_10;
  uint uStack_c;
  uint uStack_8;
  uint *puStack_4;
  
  uVar15 = 0;
  dVar6 = 0.0;
  iVar9 = *(int *)(*param1 + 0x180);
  if (iVar9 != 0) {
    dVar5 = 0.1;
    if (param2 <= 0.1) {
      dVar5 = param2;
    }
    *(double *)(param1 + 2) = dVar5 + *(double *)(param1 + 2);
    uStack_c = 0;
    piVar10 = param1 + 4;
    uVar11 = param1[5];
    if (uVar11 != 0) {
      if (0x3fffffff < uVar11) {
        unnamed_function_201();
        do {
          halt_trap();
        } while( true );
      }
      puStack_10 = (uint *)export::_Znwm(uVar11 << 2);
      iVar13 = uVar11 * 0x38;
      puVar14 = (uint *)*piVar10;
      uStack_8 = uVar11;
      do {
        puStack_4 = puStack_10 + uVar15;
        dStack_30 = (double)CONCAT44(dStack_30._4_4_,&puStack_10);
        ppuStack_38 = &puStack_4;
        puStack_34 = puVar14;
        if (uVar15 == uStack_8) {
          unnamed_function_350(&ppuStack_38);
          puVar19 = puStack_4;
        }
        else {
          *puStack_4 = *puVar14;
          puVar19 = puStack_4 + 1;
        }
        uVar15 = (int)puVar19 - (int)puStack_10 >> 2;
        puVar14 = puVar14 + 0xe;
        iVar13 = iVar13 + -0x38;
        uStack_c = uVar15;
        puVar16 = puStack_10;
      } while (iVar13 != 0);
      for (; puVar16 != puVar19; puVar16 = puVar16 + 1) {
        puStack_4 = (uint *)*puVar16;
        uVar15 = *(uint *)(iVar9 + 0x14);
        if ((uVar15 != 0) && (*(int *)(iVar9 + 0x1c) != 0)) {
          puVar14 = (uint *)(uVar15 - 1 & (uint)puStack_4);
          uVar11 = popcnt(uVar15);
          if ((uVar11 >= 2) && (puVar14 = puStack_4, uVar15 <= puStack_4)) {
            puVar14 = (uint *)((uint)puStack_4 % uVar15);
          }
          piVar17 = *(int **)(*(int *)(iVar9 + 0x10) + (int)puVar14 * 4);
          if ((piVar17 != (int *)0x0) && (piVar17 = (int *)*piVar17, piVar17 != (int *)0x0)) {
            do {
              uVar28 = piVar17[1];
              if ((uint *)uVar28 == puStack_4) {
                if ((uint *)piVar17[2] == puStack_4) {
                  uStack_28 = 0.0;
                  _auStack_20 = ZEXT816(0);
                  ppuStack_38._1_3_ = (undefined3)((uint)ppuStack_38 >> 8);
                  ppuStack_38 = (uint **)CONCAT31(ppuStack_38._1_3_,2);
                  dStack_30 = (double)(int)puStack_4;
                  iVar13 = unnamed_function_6303(&ppuStack_38);
                  piVar17 = piStack_14;
                  if ((piStack_14 != (int *)0x0) &&
                     (iVar23 = piStack_14[1], piStack_14[1] = iVar23 + -1, iVar23 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
                    iVar23 = piVar17[2];
                    if ((iVar23 == 0) || (piVar17[2] = iVar23 + -1, iVar23 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(piVar17);
                    }
                  }
                  uVar24 = auStack_20._4_4_;
                  if (((int *)auStack_20._4_4_ != (int *)0x0) &&
                     (iVar23 = *(int *)(auStack_20._4_4_ + 4),
                     *(int *)(auStack_20._4_4_ + 4) = iVar23 + -1, iVar23 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._4_4_ + 8) * 4))
                              (auStack_20._4_4_);
                    iVar23 = *(int *)(uVar24 + 8);
                    if ((iVar23 == 0) || (*(int *)(uVar24 + 8) = iVar23 + -1, iVar23 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*(int *)uVar24 + 0x10) * 4))(uVar24);
                    }
                  }
                  piVar17 = uStack_28._4_4_;
                  if ((uStack_28._4_4_ != (int *)0x0) &&
                     (iVar23 = uStack_28._4_4_[1], uStack_28._4_4_[1] = iVar23 + -1, iVar23 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*uStack_28._4_4_ + 8) * 4))(uStack_28._4_4_);
                    iVar23 = piVar17[2];
                    if ((iVar23 == 0) || (piVar17[2] = iVar23 + -1, iVar23 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(piVar17);
                    }
                  }
                  if (iVar13 != 0) goto code_r0x8109730d;
                  break;
                }
              }
              else {
                if (uVar11 < 2) {
                  uVar28 = uVar28 & uVar15 - 1;
                }
                else if (uVar15 <= uVar28) {
                  uVar28 = uVar28 % uVar15;
                }
                if ((uint *)uVar28 != puVar14) break;
              }
              piVar17 = (int *)*piVar17;
            } while (piVar17 != (int *)0x0);
          }
        }
        puVar14 = (uint *)param1[8];
        if ((puVar14 != (uint *)0x0) && (param1[10] != 0)) {
          piVar17 = param1 + 7;
          puVar20 = (uint *)((uint)puStack_4 & (int)puVar14 - 1U);
          uVar15 = popcnt(puVar14);
          if ((1 < uVar15) && (puVar20 = puStack_4, puVar14 <= puStack_4)) {
            puVar20 = (uint *)((uint)puStack_4 % (uint)puVar14);
          }
          piVar12 = *(int **)(*piVar17 + (int)puVar20 * 4);
          if ((piVar12 != (int *)0x0) && (piVar12 = (int *)*piVar12, piVar12 != (int *)0x0)) {
code_r0x81097188:
            puVar21 = (uint *)piVar12[1];
            if (puStack_4 == puVar21) {
              if ((uint *)piVar12[2] != puStack_4) goto code_r0x810971c9;
              puVar14 = (uint *)piVar12[3];
              unnamed_function_170(&ppuStack_b8,piVar17,piVar12);
              param1_00 = ppuStack_b8;
              ppuStack_b8 = (uint **)0x0;
              if (param1_00 != (uint **)0x0) {
                unnamed_function_14769(param1_00);
              }
              iVar13 = *piVar10;
              puVar7 = (undefined4 *)(iVar13 + (int)puVar14 * 0x38);
              if (param1[5] * 0x38 != (int)puVar14 * 0x38 + 0x38) {
                iVar13 = param1[5] * 0x38 + (int)puVar14 * -0x38 + -0x38;
                puVar4 = puVar7;
                do {
                  puVar7 = puVar4 + 0xe;
                  *puVar4 = *puVar7;
                  *(undefined8 *)(puVar4 + 2) = *(undefined8 *)(puVar4 + 0x10);
                  *(undefined1 (*) [16])(puVar4 + 4) = *(undefined1 (*) [16])(puVar4 + 0x12);
                  *(undefined1 (*) [16])(puVar4 + 8) = *(undefined1 (*) [16])(puVar4 + 0x16);
                  *(undefined1 *)(puVar4 + 0xc) = *(undefined1 *)(puVar4 + 0x1a);
                  iVar13 = iVar13 + -0x38;
                  puVar4 = puVar7;
                } while (iVar13 != 0);
                iVar13 = *piVar10;
              }
              puVar20 = (uint *)(((int)puVar7 - iVar13) / 0x38);
              param1[5] = (int)puVar20;
              if (puVar14 < puVar20) {
                iVar13 = (int)puVar14 * 0x38;
                do {
                  pdStack_a8 = (double *)(*piVar10 + iVar13);
                  uStack_a4 = piVar17;
                  unnamed_function_13129(&ppuStack_b8,&uStack_a4,pdStack_a8,&pdStack_a8);
                  ppuStack_b8[3] = puVar14;
                  iVar13 = iVar13 + 0x38;
                  puVar14 = (uint *)((int)puVar14 + 1);
                } while (puVar14 < (uint *)param1[5]);
              }
            }
            else {
              if (uVar15 < 2) {
                puVar21 = (uint *)((uint)puVar21 & (int)puVar14 - 1U);
              }
              else if (puVar14 <= puVar21) {
                puVar21 = (uint *)((uint)puVar21 % (uint)puVar14);
              }
              if (puVar21 == puVar20) goto code_r0x810971c9;
            }
          }
        }
code_r0x8109730d:
      }
      if (puStack_10 != (uint *)0x0) {
        uStack_c = 0;
        unnamed_function_14769(puStack_10);
      }
    }
    iVar13 = *(int *)(*param1 + 0xf8);
    if (iVar13 == 0) {
      dVar5 = 0.0;
      dVar18 = 0.0;
    }
    else {
      unnamed_function_6813(&ppuStack_38,iVar13);
      dVar6 = (double)CONCAT44(puStack_34,ppuStack_38);
      dVar5 = dStack_30;
      dVar18 = uStack_28;
    }
    if (*(int *)(iVar9 + 8) != 0) {
      puVar14 = *(uint **)(iVar9 + 4);
      puVar19 = puVar14 + *(int *)(iVar9 + 8) * 2;
      do {
        uVar15 = puVar14[1];
        puStack_10 = (uint *)*puVar14;
        uStack_28 = 0.0;
        _auStack_20 = ZEXT816(0);
        dStack_30 = (double)(int)puStack_10;
        ppuStack_38 = (uint **)CONCAT31(ppuStack_38._1_3_,2);
        iVar9 = unnamed_function_6303(&ppuStack_38);
        piVar17 = piStack_14;
        if ((piStack_14 != (int *)0x0) &&
           (iVar23 = piStack_14[1], piStack_14[1] = iVar23 + -1, iVar23 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
          iVar23 = piVar17[2];
          if ((iVar23 == 0) || (piVar17[2] = iVar23 + -1, iVar23 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(piVar17);
          }
        }
        uVar24 = auStack_20._4_4_;
        if (((int *)auStack_20._4_4_ != (int *)0x0) &&
           (iVar23 = *(int *)(auStack_20._4_4_ + 4), *(int *)(auStack_20._4_4_ + 4) = iVar23 + -1,
           iVar23 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._4_4_ + 8) * 4))(auStack_20._4_4_);
          iVar23 = *(int *)(uVar24 + 8);
          if ((iVar23 == 0) || (*(int *)(uVar24 + 8) = iVar23 + -1, iVar23 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar24 + 0x10) * 4))(uVar24);
          }
        }
        piVar17 = uStack_28._4_4_;
        if ((uStack_28._4_4_ != (int *)0x0) &&
           (iVar23 = uStack_28._4_4_[1], uStack_28._4_4_[1] = iVar23 + -1, iVar23 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_28._4_4_ + 8) * 4))(uStack_28._4_4_);
          iVar23 = piVar17[2];
          if ((iVar23 == 0) || (piVar17[2] = iVar23 + -1, iVar23 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(piVar17);
          }
        }
        if (iVar9 != 0) {
          puVar16 = (uint *)param1[8];
          if ((puVar16 != (uint *)0x0) && (param1[10] != 0)) {
            puVar20 = (uint *)((uint)puStack_10 & (int)puVar16 - 1U);
            uVar11 = popcnt(puVar16);
            if ((uVar11 >= 2) && (puVar20 = puStack_10, puVar16 <= puStack_10)) {
              puVar20 = (uint *)((uint)puStack_10 % (uint)puVar16);
            }
            piVar17 = *(int **)(param1[7] + (int)puVar20 * 4);
            if ((piVar17 != (int *)0x0) && (piVar17 = (int *)*piVar17, piVar17 != (int *)0x0)) {
              do {
                puVar21 = (uint *)piVar17[1];
                if (puStack_10 == puVar21) {
                  if ((uint *)piVar17[2] == puStack_10) {
                    puVar16 = (uint *)(*piVar10 + piVar17[3] * 0x38);
                    goto code_r0x8109793b;
                  }
                }
                else {
                  if (uVar11 < 2) {
                    puVar21 = (uint *)((uint)puVar21 & (int)puVar16 - 1U);
                  }
                  else if (puVar16 <= puVar21) {
                    puVar21 = (uint *)((uint)puVar21 % (uint)puVar16);
                  }
                  if (puVar21 != puVar20) break;
                }
                piVar17 = (int *)*piVar17;
              } while (piVar17 != (int *)0x0);
            }
          }
          uStack_50 = 0;
          uStack_60 = 0;
          uStack_58 = 0;
          dVar8 = unnamed_function_2003();
          uStack_40 = 0;
          uStack_48 = 0;
          uStack_90 = uStack_60;
          auStack_88._8_4_ = uStack_50;
          auStack_88._0_8_ = uStack_58;
          auStack_88._12_4_ = uStack_4c;
          auStack_78._9_7_ = uStack_3f;
          auStack_78._0_9_ = (unkuint9)0;
          dStack_98 = dVar8 * 20.0 + *(double *)(param1 + 2) + 2.0;
          puVar16 = (uint *)param1[8];
          dStack_68 = dStack_98;
          if ((puVar16 != (uint *)0x0) && (param1[10] != 0)) {
            puVar20 = (uint *)((uint)puStack_10 & (int)puVar16 - 1U);
            uVar11 = popcnt(puVar16);
            if ((1 < uVar11) && (puVar20 = puStack_10, puVar16 <= puStack_10)) {
              puVar20 = (uint *)((uint)puStack_10 % (uint)puVar16);
            }
            piVar17 = *(int **)(param1[7] + (int)puVar20 * 4);
            if ((piVar17 != (int *)0x0) && (piVar17 = (int *)*piVar17, piVar17 != (int *)0x0)) {
              do {
                puVar21 = (uint *)piVar17[1];
                if (puStack_10 == puVar21) {
                  if ((uint *)piVar17[2] == puStack_10) {
                    iVar9 = *piVar10 + piVar17[3] * 0x38;
                    *(undefined1 *)(iVar9 + 0x30) = 0;
                    *(undefined8 *)(iVar9 + 0x28) = 0;
                    *(undefined1 (*) [16])(iVar9 + 0x18) = auStack_88;
                    auVar2._8_8_ = uStack_60;
                    auVar2._0_8_ = dStack_98;
                    *(undefined1 (*) [16])(iVar9 + 8) = auVar2;
                    puVar16 = (uint *)(*piVar10 + piVar17[3] * 0x38);
                    goto code_r0x8109793b;
                  }
                }
                else {
                  if (uVar11 < 2) {
                    puVar21 = (uint *)((uint)puVar21 & (int)puVar16 - 1U);
                  }
                  else if (puVar16 <= puVar21) {
                    puVar21 = (uint *)((uint)puVar21 % (uint)puVar16);
                  }
                  if (puVar21 != puVar20) break;
                }
                piVar17 = (int *)*piVar17;
              } while (piVar17 != (int *)0x0);
            }
          }
          iVar9 = param1[5];
          ppuStack_b8 = &puStack_10;
          puStack_b4 = (uint *)(param1 + 7);
          unnamed_function_13129(&uStack_b0,&puStack_b4,&puStack_10,&ppuStack_b8);
          *(int *)((int)(int *)uStack_b0 + 0xc) = iVar9;
          puStack_b4 = (uint *)(*piVar10 + param1[5] * 0x38);
          uStack_b0 = CONCAT44(&puStack_10,&puStack_b4);
          pdStack_a8 = &dStack_98;
          uStack_a4 = piVar10;
          if (param1[5] == param1[6]) {
            iVar9 = param1[5];
            uVar11 = iVar9 + 1;
            if (0x4924924 < uVar11) {
              unnamed_function_201();
              do {
                halt_trap();
              } while( true );
            }
            uVar28 = param1[6] << 1;
            if (uVar28 <= uVar11) {
              uVar28 = uVar11;
            }
            uVar22 = 0x4924924;
            if ((uint)param1[6] < 0x2492492) {
              uVar22 = uVar28;
            }
            if (uVar22 == 0) {
              iVar23 = 0;
            }
            else {
              if (0x4924924 < uVar22) {
                unnamed_function_197();
                do {
                  halt_trap();
                } while( true );
              }
              iVar23 = export::_Znwm(uVar22 * 0x38);
            }
            iVar9 = iVar9 * 0x38;
            puVar16 = (uint *)(iVar23 + iVar9);
            *puVar16 = (uint)puStack_10;
            auVar3._8_8_ = uStack_90;
            auVar3._0_8_ = dStack_98;
            *(undefined1 (*) [16])(puVar16 + 2) = auVar3;
            *(undefined1 (*) [16])(puVar16 + 6) = auStack_88;
            *(undefined1 (*) [16])(puVar16 + 10) = auStack_78;
            param1_01 = *piVar10;
            if (iVar9 != 0) {
              memory_copy(0,0,iVar9,param1_01,iVar23);
            }
            param1[6] = uVar22;
            param1[5] = uVar11;
            *piVar10 = iVar23;
            if (param1_01 != 0) {
              unnamed_function_14769(param1_01);
            }
            *(int *)uStack_b0 = (int)(puVar16 + 0xe);
            puVar16 = puStack_b4;
          }
          else {
            *puStack_b4 = (uint)puStack_10;
            auVar1._8_8_ = uStack_90;
            auVar1._0_8_ = dStack_98;
            *(undefined1 (*) [16])(puStack_b4 + 2) = auVar1;
            *(undefined1 (*) [16])(puStack_b4 + 6) = auStack_88;
            *(undefined1 (*) [16])(puStack_b4 + 10) = auStack_78;
            puVar16 = puStack_b4 + 0xe;
          }
          param1[5] = ((int)puVar16 - *piVar10) / 0x38;
          puVar16 = puVar16 + -0xe;
code_r0x8109793b:
          if (*(char *)(uVar15 + 0x164) == '\x01') {
            dVar8 = *(double *)(param1 + 2);
            if ((char)puVar16[0xc] == '\x01') {
              dVar27 = *(double *)(puVar16 + 6);
            }
            else {
              *(undefined1 *)(puVar16 + 0xc) = 1;
              dVar27 = dVar8 + 3.0;
              *(double *)(puVar16 + 6) = dVar27;
            }
            if ((dVar8 < dVar27) || (*(double *)(puVar16 + 4) <= dVar8)) {
              dVar27 = unnamed_function_2003();
              *(double *)(puVar16 + 4) = dVar27 * 0.1 + dVar8 + 0.25;
              uStack_c0 = 0;
              uStack_c4 = 0x6e696f63;
              uStack_bc = CONCAT13(4,(undefined3)uStack_bc);
              iVar9 = unnamed_function_739(*(undefined4 *)(uVar15 + 0x68),&uStack_c4);
              if (uStack_bc < 0) {
                unnamed_function_14769(uStack_c4);
              }
              if ((iVar9 == 0) && (*(double *)(puVar16 + 10) <= *(double *)(param1 + 2))) {
                *(double *)(puVar16 + 10) = *(double *)(param1 + 2) + 5.0;
                uVar24 = *(undefined4 *)(uVar15 + 0x68);
                puStack_b4 = (uint *)export::_Znwm(0xc);
                puStack_b4[2] = 0x4000000;
                puStack_b4[0] = 0x6e696f63;
                puStack_b4[1] = 0;
                uStack_b0 = 0x100000001;
                ppuStack_b8 = (uint **)0x1743cc;
                uStack_bc = 0x12a;
                unnamed_function_723(&pdStack_a8,uVar24,&puStack_b4,&uStack_c4);
                piVar17 = uStack_a4;
                if ((uStack_a4 != (int *)0x0) &&
                   (iVar9 = uStack_a4[1], uStack_a4[1] = iVar9 + -1, iVar9 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*uStack_a4 + 8) * 4))(uStack_a4);
                  iVar9 = piVar17[2];
                  if ((iVar9 == 0) || (piVar17[2] = iVar9 + -1, iVar9 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(piVar17);
                  }
                }
                if (ppuStack_b8[1] != (uint *)0x0) {
                  (**(code **)(ZEXT48(ppuStack_b8[1]) * 4))(uStack_c4);
                }
                puVar20 = puStack_b4;
                if (puStack_b4 != (uint *)0x0) {
                  if ((int *)uStack_b0 != (int *)0x0) {
                    iVar9 = (int)(int *)uStack_b0 * 0xc;
                    do {
                      if (*(char *)((int)puVar20 + iVar9 + -1) < '\0') {
                        unnamed_function_14769(*(undefined4 *)((int)puVar20 + iVar9 + -0xc));
                      }
                      iVar9 = iVar9 + -0xc;
                    } while (iVar9 != 0);
                  }
                  uStack_b0 = CONCAT44(uStack_b0._4_4_,((int)puVar20 - (int)puStack_b4) / 0xc);
                  unnamed_function_14769(puStack_b4);
                }
              }
              iVar9 = *(int *)(uVar15 + 0xd8);
              if (-1 < *(char *)(uVar15 + 0xdf)) {
                iVar9 = (int)*(char *)(uVar15 + 0xdf);
              }
              if (iVar9 != 0) {
                uVar24 = *(undefined4 *)(uVar15 + 0x68);
                unnamed_function_742((int)&uStack_b0 + 4,uVar24);
                pdVar25 = (double *)(int)uStack_a4._3_1_;
                param3 = pdStack_a8;
                if (-1 < (int)pdVar25) {
                  param3 = pdVar25;
                }
                pdVar29 = (double *)(int)*(char *)(uVar15 + 0xdf);
                pdVar26 = *(double **)(uVar15 + 0xd8);
                if (-1 < (int)pdVar29) {
                  pdVar26 = pdVar29;
                }
                if (param3 == pdVar26) {
                  iVar9 = uStack_b0._4_4_;
                  if (-1 < (int)pdVar25) {
                    iVar9 = (int)&uStack_b0 + 4;
                  }
                  piVar17 = (int *)*(int *)(uVar15 + 0xd4);
                  if (-1 < (int)pdVar29) {
                    piVar17 = (int *)(uVar15 + 0xd4);
                  }
                  iVar9 = unnamed_function_14743(iVar9,piVar17,param3);
                  if (iVar9 != 0) goto code_r0x81097c09;
                  iVar9 = unnamed_function_740(uVar24);
                  if ((int)uStack_a4 < 0) {
                    unnamed_function_14769(uStack_b0._4_4_);
                  }
                  if (iVar9 == 0) goto code_r0x81097c25;
                }
                else {
code_r0x81097c09:
                  if ((int)pdVar25 < 0) {
                    unnamed_function_14769(uStack_b0._4_4_);
                  }
                }
                unnamed_function_14083(uVar15);
              }
code_r0x81097c25:
              iVar9 = *(int *)(uVar15 + 0xd8);
              if (-1 < *(char *)(uVar15 + 0xdf)) {
                iVar9 = (int)*(char *)(uVar15 + 0xdf);
              }
              if (((iVar9 == 0) && (*(int *)(uVar15 + 0x3c0) < 1)) &&
                 ((*(byte *)(uVar15 + 0x390) & 1) == 0)) {
                uStack_a4 = (int *)CONCAT13(6,(undefined3)uStack_a4);
                uStack_b0 = CONCAT44(uRam001399d6,(int *)uStack_b0);
                pdStack_a8 = (double *)
                             (CONCAT22((short)((uint)pdStack_a8 >> 0x10),uRam001399da) & 0xff00ffff)
                ;
                iVar9 = unnamed_function_579(*(undefined4 *)(uVar15 + 0x68),(int)&uStack_b0 + 4);
                if ((int)uStack_a4 < 0) {
                  unnamed_function_14769(uStack_b0._4_4_);
                }
                if (iVar9 == 0) {
                  uStack_a4 = (int *)CONCAT13(6,(undefined3)uStack_a4);
                  uStack_b0 = CONCAT44(uRam001399d6,(int *)uStack_b0);
                  pdStack_a8 = (double *)
                               (CONCAT22((short)((uint)pdStack_a8 >> 0x10),uRam001399da) &
                               0xff00ffff);
                  unnamed_function_573(*(undefined4 *)(uVar15 + 0x68),(int)&uStack_b0 + 4,1);
                  if ((int)uStack_a4 < 0) {
                    unnamed_function_14769(uStack_b0._4_4_);
                  }
                }
              }
              if (((iVar13 != 0) &&
                  (iVar9 = *(int *)(uVar15 + 0x40), dVar8 = *(double *)(iVar9 + 0x40) - dVar18,
                  dVar27 = *(double *)(iVar9 + 0x30) - dVar6,
                  dVar30 = *(double *)(iVar9 + 0x38) - dVar5,
                  dVar8 * dVar8 + dVar27 * dVar27 + dVar30 * dVar30 <= 22500.0)) &&
                 (((int)puVar16[8] < 4 && (*(double *)(puVar16 + 2) <= *(double *)(param1 + 2))))) {
                pdStack_a8 = (double *)((uint)pdStack_a8 & 0xffffff00);
                uStack_b0 = CONCAT44(0x6e696f63,(int *)uStack_b0);
                uStack_a4 = (int *)CONCAT13(4,(undefined3)uStack_a4);
                iVar9 = -1;
                iVar23 = unnamed_function_739(*(undefined4 *)(uVar15 + 0x68),(int)&uStack_b0 + 4);
                if ((int)uStack_a4 < 0) {
                  unnamed_function_14769(uStack_b0._4_4_);
                }
                if ((iVar23 != 0) && (iVar9 = 0, *(char *)(uVar15 + 0x2d1) == '\0')) {
                  iVar23 = *(int *)(uVar15 + 0xd8);
                  if (-1 < *(char *)(uVar15 + 0xdf)) {
                    iVar23 = (int)*(char *)(uVar15 + 0xdf);
                  }
                  if ((((iVar23 == 0) && (*(char *)(uVar15 + 0x390) == '\0')) &&
                      (*(int *)(uVar15 + 0x3c0) < 1)) &&
                     ((*(char *)(uVar15 + 0x301) == '\0' && (*(char *)(uVar15 + 0x238) == '\0')))) {
                    puVar7 = (undefined4 *)unnamed_function_547((int)&uStack_b0 + 4,0x13a25c);
                    unnamed_function_14069(uVar15,puVar7);
                    if (*(char *)((int)puVar7 + 0xb) < '\0') {
                      unnamed_function_14769(*puVar7);
                    }
                    iVar9 = 1;
                  }
                }
                if (-1 < iVar9) {
                  if (iVar9 == 0) {
                    dVar8 = *(double *)(param1 + 2);
                    uVar15 = puVar16[8] + 1;
                  }
                  else {
                    dVar8 = *(double *)(param1 + 2);
                    *(double *)(puVar16 + 6) = dVar8 + 6.0;
                    uVar15 = 0;
                  }
                  puVar16[8] = uVar15;
                  dVar27 = unnamed_function_2003();
                  *(double *)(puVar16 + 2) = dVar27 * 13.0 + dVar8 + 9.0;
                }
              }
            }
          }
        }
        puVar14 = puVar14 + 2;
      } while (puVar14 != puVar19);
    }
  }
  return;
code_r0x810971c9:
  piVar12 = (int *)*piVar12;
  if (piVar12 == (int *)0x0) goto code_r0x8109730d;
  goto code_r0x81097188;
}



/* F14296   WASM index 14296  Address 0x81097ea9 */

void unnamed_function_14296(int *param1,int *param2)

{
  int *param2_00;
  int iVar1;
  int param3;
  
  if ((char)param1[0x12] == '\x01') {
    if (param1 != param2) {
      iVar1 = (int)*(char *)((int)param2 + 0xb);
      if (*(char *)((int)param1 + 0xb) < '\0') {
        param2_00 = (int *)*param2;
        if (-1 < iVar1) {
          param2_00 = param2;
        }
        param3 = param2[1];
        if (-1 < iVar1) {
          param3 = iVar1;
        }
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                  (param1,param2_00,param3);
      }
      else if (iVar1 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                  (param1,*param2,param2[1]);
      }
      else {
        param1[2] = param2[2];
        *(undefined8 *)param1 = *(undefined8 *)param2;
      }
    }
    unnamed_function_241(param1 + 4,param2 + 4);
    *(undefined1 (*) [16])(param1 + 0xe) = *(undefined1 (*) [16])(param2 + 0xe);
    return;
  }
  if (*(char *)((int)param2 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (param1,*param2,param2[1]);
  }
  else {
    param1[2] = param2[2];
    *(undefined8 *)param1 = *(undefined8 *)param2;
  }
  *(undefined1 (*) [16])(param1 + 4) = *(undefined1 (*) [16])(param2 + 4);
  param1[8] = param2[8];
  iVar1 = param2[9];
  param1[9] = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  param1[10] = param2[10];
  iVar1 = param2[0xb];
  param1[0xb] = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  param1[0xc] = param2[0xc];
  iVar1 = param2[0xd];
  param1[0xd] = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  *(undefined1 (*) [16])(param1 + 0xe) = *(undefined1 (*) [16])(param2 + 0xe);
  *(undefined1 *)(param1 + 0x12) = 1;
  return;
}



/* F14297   WASM index 14297  Address 0x81098009 */

void unnamed_function_14297(int *param1)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  undefined8 uStack_98;
  undefined1 auStack_90 [16];
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined1 uStack_60;
  undefined7 uStack_5f;
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [8];
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [20];
  int *piStack_1c;
  int *piStack_14;
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if ((char)param1[0x16] == '\0') {
    *(undefined1 *)(param1 + 0x16) = 1;
    iVar4 = (int)*(char *)((int)param1 + 0x3b);
    iVar1 = param1[0xd];
    if (-1 < iVar4) {
      iVar1 = iVar4;
    }
    if (iVar1 == 5) {
      piVar3 = (int *)param1[0xc];
      if (-1 < iVar4) {
        piVar3 = param1 + 0xc;
      }
      if (*piVar3 == 0x636f6e6b && (char)piVar3[1] == 'k') {
        if (*(int *)(*param1 + 0x230) == 0) {
          return;
        }
        unnamed_function_13667(*(int *)(*param1 + 0x230));
        return;
      }
    }
    if (param1[1] != 0) {
      uStack_4 = 0xe;
      uStack_8 = 0x143009;
      uStack_68 = 0xe00143009;
      iVar1 = unnamed_function_5358(param1[1],&uStack_68);
      if (iVar1 != 0) {
        uStack_34 = 0xe;
        uStack_38 = 0x143009;
        auStack_58 = ZEXT816(0);
        _auStack_48 = ZEXT816(0);
        uStack_60 = 4;
        iVar1 = param1[1];
        puVar2 = (undefined4 *)export::_Znwm(0x18);
        puVar2[5] = 0;
        *puVar2 = 0x1743b8;
        *(undefined1 (*) [16])(puVar2 + 1) = ZEXT816(0);
        auStack_48._4_4_ = puVar2;
        auStack_48._0_4_ = puVar2 + 3;
        uStack_70 = CONCAT44(uStack_34,uStack_38);
        uStack_98 = CONCAT71(uStack_5f,uStack_60);
        auStack_90 = auStack_58;
        uStack_78 = uStack_40;
        uStack_80 = auStack_48;
        unnamed_function_5359(auStack_30,iVar1,&uStack_70,&uStack_98);
        if ((piStack_c != (int *)0x0) &&
           (iVar1 = piStack_c[1], piStack_c[1] = iVar1 + -1, iVar1 == 0)) {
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
        if ((piStack_1c != (int *)0x0) &&
           (iVar1 = piStack_1c[1], piStack_1c[1] = iVar1 + -1, iVar1 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
          iVar1 = piStack_1c[2];
          if ((iVar1 == 0) || (piStack_1c[2] = iVar1 + -1, iVar1 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(piStack_1c);
          }
        }
      }
    }
  }
  return;
}



/* F14298   WASM index 14298  Address 0x81098296 */

void unnamed_function_14298(int param1,int *param2)

{
  bool bVar1;
  int *param1_00;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *param2_00;
  int iVar6;
  
  bVar1 = false;
  param1_00 = (int *)(param1 + 0x4c);
  iVar4 = (int)*(char *)((int)param2 + 0xb);
  iVar3 = param2[1];
  if (-1 < iVar4) {
    iVar3 = iVar4;
  }
  iVar6 = (int)*(char *)(param1 + 0x57);
  iVar5 = *(int *)(param1 + 0x50);
  if (-1 < iVar6) {
    iVar5 = iVar6;
  }
  if (iVar3 == iVar5) {
    piVar2 = (int *)*param2;
    if (-1 < iVar4) {
      piVar2 = param2;
    }
    param2_00 = (int *)*param1_00;
    if (-1 < iVar6) {
      param2_00 = param1_00;
    }
    iVar3 = unnamed_function_14743(piVar2,param2_00,iVar3);
    if (iVar3 == 0) {
      bVar1 = true;
      iVar3 = 1;
      goto code_r0x81098301;
    }
  }
  iVar3 = *(int *)(param1 + 0x48) + 1;
code_r0x81098301:
  *(int *)(param1 + 0x48) = iVar3;
  if (param2 != param1_00) {
    iVar3 = (int)*(char *)((int)param2 + 0xb);
    if (iVar6 < 0) {
      piVar2 = (int *)*param2;
      if (-1 < iVar3) {
        piVar2 = param2;
      }
      iVar4 = param2[1];
      if (-1 < iVar3) {
        iVar4 = iVar3;
      }
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                (param1_00,piVar2,iVar4);
    }
    else if (iVar3 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                (param1_00,*param2,param2[1]);
    }
    else {
      *(int *)(param1 + 0x54) = param2[2];
      *(undefined8 *)param1_00 = *(undefined8 *)param2;
    }
  }
  if (0.0 < *(double *)(param1 + 0x60)) {
    if (!bVar1) {
      *(undefined8 *)(param1 + 0x70) = 0;
      return;
    }
  }
  else if (5 < *(int *)(param1 + 0x48)) {
    unnamed_function_14297(param1);
  }
  return;
}



/* F14299   WASM index 14299  Address 0x8109839f */

void unnamed_function_14299(int param1)

{
  int *piVar1;
  int iVar2;
  undefined8 uStack_190;
  undefined8 uStack_188;
  double dStack_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  double dStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined1 auStack_128 [16];
  undefined8 uStack_118;
  undefined1 auStack_110 [16];
  undefined8 uStack_100;
  undefined1 auStack_f8 [16];
  undefined1 uStack_e8;
  undefined7 uStack_e7;
  double dStack_e0;
  undefined8 uStack_d8;
  undefined1 auStack_d0 [16];
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined1 uStack_b8;
  undefined7 uStack_b7;
  double dStack_b0;
  undefined8 uStack_a8;
  undefined1 auStack_a0 [16];
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined1 uStack_88;
  undefined7 uStack_87;
  undefined8 uStack_80;
  undefined4 *puStack_78;
  undefined4 *puStack_74;
  undefined1 auStack_70 [16];
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined1 uStack_58;
  undefined7 uStack_57;
  undefined8 uStack_50;
  undefined4 uStack_48;
  int *piStack_44;
  undefined8 uStack_40;
  int *piStack_38;
  int *piStack_34;
  undefined1 auStack_30 [16];
  undefined4 uStack_20;
  int *piStack_1c;
  undefined4 uStack_18;
  int *piStack_14;
  int *piStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_40 = 0;
  uStack_50 = 0;
  uStack_48 = 0;
  piStack_44 = (int *)0x0;
  uStack_58 = 5;
  piStack_34 = (int *)export::_Znwm(0x18);
  piStack_34[5] = 0;
  *piStack_34 = 0x174360;
  *(undefined1 (*) [16])(piStack_34 + 1) = ZEXT816(0);
  uStack_5c = 2;
  uStack_60 = 0x138a35;
  uStack_80 = 0;
  uStack_88 = 3;
  piStack_38 = piStack_34 + 3;
  puStack_74 = (undefined4 *)export::_Znwm(0x18);
  *(undefined1 *)((int)puStack_74 + 0x17) = 5;
  *puStack_74 = 0x174328;
  *(undefined8 *)(puStack_74 + 1) = 0;
  *(undefined1 *)((int)puStack_74 + 0x11) = 0;
  *(undefined1 *)(puStack_74 + 4) = uRam00141919;
  puStack_74[3] = uRam00141915;
  puStack_78 = puStack_74 + 3;
  auStack_70 = ZEXT816(0);
  auStack_110 = ZEXT816(0);
  uStack_100 = CONCAT44(uStack_5c,uStack_60);
  auStack_128._1_7_ = uStack_87;
  auStack_128[0] = uStack_88;
  auStack_128._8_8_ = uStack_80;
  uStack_118 = CONCAT44(puStack_74,puStack_78);
  unnamed_function_7016(&uStack_58,&uStack_100,auStack_128);
  auStack_a0 = ZEXT816(0);
  uStack_b8 = 1;
  uStack_8c = 5;
  uStack_90 = 0x138755;
  uStack_a8 = 0;
  uStack_138 = 0;
  uStack_148 = 0;
  uStack_140 = 0;
  dStack_150 = (double)*(byte *)(param1 + 0x1d);
  uStack_158 = CONCAT71(uStack_b7,1);
  uStack_130 = 0x500138755;
  dStack_b0 = dStack_150;
  unnamed_function_7016(&uStack_58,&uStack_130,&uStack_158);
  auStack_d0 = ZEXT816(0);
  uStack_e8 = 1;
  uStack_bc = 5;
  uStack_c0 = 0x14625f;
  uStack_d8 = 0;
  uStack_168 = 0;
  uStack_178 = 0;
  uStack_170 = 0;
  dStack_180 = (double)*(byte *)(param1 + 0x1e);
  uStack_188 = CONCAT71(uStack_e7,1);
  uStack_160 = 0x50014625f;
  dStack_e0 = dStack_180;
  unnamed_function_7016(&uStack_58,&uStack_160,&uStack_188);
  auStack_f8._1_7_ = uStack_57;
  auStack_f8[0] = uStack_58;
  auStack_f8._8_8_ = uStack_50;
  if (piStack_44 != (int *)0x0) {
    piStack_44[1] = piStack_44[1] + 1;
  }
  if (uStack_40._4_4_ != (int *)0x0) {
    uStack_40._4_4_[1] = uStack_40._4_4_[1] + 1;
  }
  if (piStack_34 != (int *)0x0) {
    piStack_34[1] = piStack_34[1] + 1;
  }
  uStack_4 = 0xf;
  uStack_8 = 0x130f53;
  piStack_c = piStack_34;
  piStack_10 = piStack_38;
  piStack_14 = uStack_40._4_4_;
  uStack_18 = (undefined4)uStack_40;
  piStack_1c = piStack_44;
  uStack_20 = uStack_48;
  uStack_190 = 0xf00130f53;
  auStack_30 = auStack_f8;
  unnamed_function_6993(&uStack_190,auStack_30);
  piVar1 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar2 = piStack_c[1], piStack_c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar2 = piStack_14[1], piStack_14[1] = iVar2 + -1, iVar2 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piStack_1c;
  if ((piStack_1c != (int *)0x0) && (iVar2 = piStack_1c[1], piStack_1c[1] = iVar2 + -1, iVar2 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piStack_34;
  if ((piStack_34 != (int *)0x0) && (iVar2 = piStack_34[1], piStack_34[1] = iVar2 + -1, iVar2 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = uStack_40._4_4_;
  if ((uStack_40._4_4_ != (int *)0x0) &&
     (iVar2 = uStack_40._4_4_[1], uStack_40._4_4_[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_40._4_4_ + 8) * 4))(uStack_40._4_4_);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piStack_44;
  if ((piStack_44 != (int *)0x0) && (iVar2 = piStack_44[1], piStack_44[1] = iVar2 + -1, iVar2 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}


