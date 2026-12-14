
/* F5300   WASM index 5300  Address 0x80516e8b */

void unnamed_function_5300(int param1)

{
  int *param1_00;
  undefined4 param1_01;
  int iVar1;
  int iVar2;
  
  param1_00 = (int *)*(int *)(param1 + 0x14);
  while (param1_00 != (int *)0x0) {
    iVar2 = param1_00[5];
    param1_00[5] = 0;
    iVar1 = *param1_00;
    if (iVar2 != 0) {
      param1_01 = unnamed_function_5291(iVar2);
      unnamed_function_14769(param1_01);
    }
    if (*(char *)((int)param1_00 + 0x13) < '\0') {
      unnamed_function_14769(param1_00[2]);
    }
    unnamed_function_14769(param1_00);
    param1_00 = (int *)iVar1;
  }
  iVar2 = *(int *)(param1 + 0xc);
  *(int *)(param1 + 0xc) = 0;
  if (iVar2 != 0) {
    unnamed_function_14769(iVar2);
  }
  return;
}



/* F5301   WASM index 5301  Address 0x80516f03 */

void unnamed_function_5301(undefined4 param1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int aiStack_13c [3];
  undefined8 uStack_130;
  undefined4 auStack_128 [2];
  undefined1 uStack_120;
  undefined1 auStack_118 [16];
  undefined1 auStack_108 [16];
  undefined4 uStack_f8;
  undefined1 uStack_f0;
  undefined1 auStack_e8 [16];
  undefined1 auStack_d8 [16];
  undefined4 uStack_c8;
  undefined1 uStack_c0;
  undefined8 uStack_b8;
  undefined4 *puStack_b0;
  undefined4 *puStack_ac;
  undefined1 auStack_a8 [16];
  undefined4 uStack_98;
  undefined1 uStack_90;
  undefined8 uStack_88;
  undefined4 *puStack_80;
  undefined4 *puStack_7c;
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
  undefined4 *puStack_18;
  undefined4 *puStack_14;
  undefined8 uStack_10;
  undefined4 *puStack_8;
  undefined4 uStack_4;
  
  uStack_120 = 1;
  auStack_128[0] = 0x13a834;
  auStack_118 = ZEXT816(0);
  auStack_108 = ZEXT816(0);
  uStack_f0 = 2;
  uStack_f8 = 0x13cf9f;
  auStack_e8 = ZEXT816(0);
  auStack_d8 = ZEXT816(0);
  uStack_b8 = 0;
  uStack_c0 = 3;
  uStack_c8 = 0x143e3b;
  puStack_ac = (undefined4 *)export::_Znwm(0x18);
  *(undefined1 *)((int)puStack_ac + 0x17) = 0;
  *puStack_ac = 0x174328;
  *(undefined8 *)(puStack_ac + 1) = 0;
  *(undefined1 *)(puStack_ac + 3) = 0;
  auStack_a8 = ZEXT816(0);
  uStack_88 = 0;
  uStack_90 = 3;
  uStack_98 = 0x147b59;
  puStack_b0 = puStack_ac + 3;
  puStack_7c = (undefined4 *)export::_Znwm(0x18);
  *(undefined1 *)((int)puStack_7c + 0x17) = 0;
  *puStack_7c = 0x174328;
  *(undefined8 *)(puStack_7c + 1) = 0;
  *(undefined1 *)(puStack_7c + 3) = 0;
  auStack_78 = ZEXT816(0);
  puStack_80 = puStack_7c + 3;
  puStack_44 = (undefined4 *)export::_Znwm(0x18);
  puStack_44[5] = 0;
  *puStack_44 = 0x1743b8;
  *(undefined1 (*) [16])(puStack_44 + 1) = ZEXT816(0);
  uStack_60 = 4;
  uStack_68 = 0x133f9b;
  auStack_58 = ZEXT816(0);
  uStack_40 = 0;
  puStack_48 = puStack_44 + 3;
  puStack_14 = (undefined4 *)export::_Znwm(0x18);
  puStack_14[5] = 0;
  *puStack_14 = 0x1743b8;
  *(undefined1 (*) [16])(puStack_14 + 1) = ZEXT816(0);
  uStack_4 = 6;
  uStack_30 = 4;
  uStack_38 = 0x141915;
  auStack_28 = ZEXT816(0);
  uStack_10 = 0;
  puStack_18 = puStack_14 + 3;
  puStack_8 = auStack_128;
  uStack_130 = CONCAT44(6,puStack_8);
  unnamed_function_5756(param1,&uStack_130);
  iVar1 = 0x120;
  do {
    piVar2 = *(int **)((int)auStack_128 + iVar1 + -4);
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = *(int **)((int)aiStack_13c + iVar1 + 8);
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = *(int **)((int)aiStack_13c + iVar1);
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    iVar1 = iVar1 + -0x30;
  } while (iVar1 != 0);
  return;
}



/* F5302   WASM index 5302  Address 0x805172a0 */

uint unnamed_function_5302(undefined4 param1)

{
  uint uVar1;
  int iVar2;
  undefined4 param1_00;
  char *pcVar3;
  int iVar4;
  longlong lVar5;
  double param1_01;
  int *piVar6;
  int param1_02;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uVar1 = 0;
  iVar2 = unnamed_function_5754(param1);
  if (iVar2 != 0) {
    uStack_4 = 5;
    uStack_8 = 0x141915;
    uStack_18 = 0x500141915;
    param1_00 = unnamed_function_7014(param1,&uStack_18);
    iVar2 = unnamed_function_5754(param1_00);
    if (iVar2 != 0) {
      uStack_c = 5;
      uStack_10 = 0x141915;
      uStack_20 = 0x500141915;
      pcVar3 = (char *)unnamed_function_7014(param1,&uStack_20);
      piVar6 = (int *)0x1c0b78;
      if (*pcVar3 == '\x04') {
        piVar6 = *(int **)(pcVar3 + 0x18);
      }
      if (piVar6[1] != 0) {
        param1_02 = *piVar6;
        iVar2 = piVar6[1] * 0x28;
        do {
          iVar2 = iVar2 + -0x28;
          iVar4 = unnamed_function_5749(param1_02);
          if (iVar4 == 0) {
            param1_01 = unnamed_function_5753(param1_02);
          }
          else {
            lVar5 = unnamed_function_5751(param1_02);
            param1_01 = (double)lVar5;
          }
          iVar4 = unnamed_function_5280(param1_01);
          uVar1 = (uint)(iVar4 == 1);
        } while ((uVar1 == 0) && (param1_02 = param1_02 + 0x28, iVar2 != 0));
      }
    }
  }
  return uVar1;
}



/* F5303   WASM index 5303  Address 0x80517377 */

void unnamed_function_5303(int *param1,undefined4 param2,undefined4 param3)

{
  bool bVar1;
  int *piVar2;
  uint uVar3;
  undefined4 in_register_20000004;
  undefined8 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined1 (*pauVar9) [16];
  uint uVar10;
  double dVar11;
  longlong lVar12;
  int *piVar13;
  int iVar14;
  undefined1 auVar15 [16];
  undefined8 uStack_470;
  undefined1 auStack_468 [16];
  undefined8 uStack_458;
  undefined8 uStack_450;
  undefined8 uStack_448;
  undefined8 uStack_440;
  undefined8 uStack_438;
  undefined1 auStack_430 [16];
  undefined1 auStack_420 [16];
  undefined8 uStack_410;
  undefined1 auStack_408 [16];
  undefined1 auStack_3f8 [16];
  undefined8 uStack_3e8;
  undefined8 uStack_3e0;
  undefined8 uStack_3d8;
  undefined1 auStack_3d0 [16];
  undefined1 auStack_3c0 [16];
  undefined8 uStack_3b0;
  undefined1 auStack_3a8 [16];
  undefined1 auStack_398 [16];
  undefined8 uStack_388;
  undefined8 uStack_380;
  undefined8 uStack_378;
  undefined1 auStack_370 [16];
  undefined1 auStack_360 [16];
  undefined8 uStack_350;
  undefined8 uStack_348;
  undefined8 uStack_340;
  undefined8 uStack_338;
  undefined1 auStack_330 [16];
  undefined1 auStack_320 [16];
  undefined8 uStack_310;
  undefined8 uStack_308;
  undefined8 uStack_300;
  undefined8 uStack_2f8;
  double dStack_2f0;
  undefined8 uStack_2e8;
  undefined1 auStack_2e0 [16];
  undefined8 uStack_2d0;
  undefined8 uStack_2c8;
  undefined8 uStack_2c0;
  undefined8 uStack_2b8;
  undefined8 uStack_2b0;
  undefined1 auStack_2a8 [16];
  undefined8 uStack_298;
  undefined8 uStack_290;
  undefined4 uStack_288;
  undefined4 uStack_284;
  undefined1 uStack_280;
  undefined7 uStack_27f;
  undefined1 auStack_278 [8];
  undefined8 uStack_270;
  undefined1 auStack_268 [4];
  undefined1 auStack_264 [12];
  undefined1 *puStack_258;
  undefined4 uStack_254;
  undefined8 uStack_250;
  undefined8 uStack_248;
  undefined4 uStack_240;
  int *piStack_23c;
  undefined4 uStack_238;
  int iStack_234;
  undefined4 uStack_230;
  int iStack_22c;
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined1 uStack_220;
  undefined7 uStack_21f;
  double dStack_218;
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined8 uStack_200;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined1 uStack_1f0;
  undefined7 uStack_1ef;
  undefined8 uStack_1e8;
  undefined4 uStack_1e0;
  int *piStack_1dc;
  undefined1 auStack_1d8 [4];
  undefined1 auStack_1d4 [12];
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined4 uStack_1b8;
  int *piStack_1b4;
  undefined4 uStack_1b0;
  int iStack_1ac;
  undefined4 uStack_1a8;
  int iStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined1 auStack_198 [16];
  undefined4 uStack_188;
  int iStack_184;
  undefined4 uStack_180;
  int iStack_17c;
  undefined4 uStack_178;
  int iStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined1 uStack_168;
  undefined7 uStack_167;
  undefined8 uStack_160;
  undefined4 uStack_158;
  int *piStack_154;
  undefined1 auStack_150 [4];
  undefined1 auStack_14c [12];
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined1 uStack_130;
  undefined7 uStack_12f;
  undefined8 uStack_128;
  undefined4 *puStack_120;
  undefined4 *puStack_11c;
  undefined1 auStack_118 [16];
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined1 uStack_f0;
  undefined7 uStack_ef;
  undefined8 uStack_e8;
  undefined4 *puStack_e0;
  undefined4 *puStack_dc;
  undefined1 auStack_d8 [16];
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined1 uStack_b8;
  undefined7 uStack_b7;
  double dStack_b0;
  undefined8 uStack_a8;
  undefined1 auStack_a0 [16];
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined1 uStack_80;
  undefined7 uStack_7f;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined1 auStack_68 [16];
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [16];
  undefined8 uStack_30;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [8];
  undefined4 uStack_10;
  int *piStack_c;
  undefined8 uStack_8;
  
  piVar13 = (int *)*param1;
  iVar5 = unnamed_function_5754(*piVar13 + 0xc18);
  if (iVar5 == 0) {
    unnamed_function_5301(auStack_50);
    iVar5 = *piVar13;
    *(undefined1 *)(iVar5 + 0xc10) = 1;
    uStack_8 = uStack_30;
    _auStack_18 = auStack_40;
    auStack_28 = auStack_50;
    unnamed_function_240(iVar5 + 0xc18,auStack_28);
    piVar2 = uStack_8._4_4_;
    if ((uStack_8._4_4_ != (int *)0x0) &&
       (iVar5 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
      uVar4 = CONCAT44(in_register_20000004,uStack_8._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uVar4);
      in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
      iVar5 = piVar2[2];
      if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
        uVar4 = CONCAT44(in_register_20000004,piVar2);
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar4);
        in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
      }
    }
    piVar2 = piStack_c;
    if ((piStack_c != (int *)0x0) && (iVar5 = piStack_c[1], piStack_c[1] = iVar5 + -1, iVar5 == 0))
    {
      uVar4 = CONCAT44(in_register_20000004,piStack_c);
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar4);
      in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
      iVar5 = piVar2[2];
      if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
        uVar4 = CONCAT44(in_register_20000004,piVar2);
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar4);
        in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
      }
    }
    uVar6 = auStack_18._4_4_;
    if (((int *)auStack_18._4_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))
                (CONCAT44(in_register_20000004,auStack_18._4_4_));
      iVar5 = *(int *)(uVar6 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar6 + 8) = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
      }
    }
  }
  iVar5 = *piVar13;
  auStack_28 = *(undefined1 (*) [16])(iVar5 + 0xc18);
  iVar14 = *(int *)(iVar5 + 0xc2c);
  auStack_18 = *(undefined1 (*) [8])(iVar5 + 0xc28);
  if (iVar14 != 0) {
    *(int *)(iVar14 + 4) = *(int *)(iVar14 + 4) + 1;
  }
  uStack_10 = *(undefined4 *)(iVar5 + 0xc30);
  piStack_c = *(int **)(iVar5 + 0xc34);
  if (piStack_c != (int *)0x0) {
    *(int *)((int)piStack_c + 4) = *(int *)((int)piStack_c + 4) + 1;
  }
  iVar14 = *(int *)(iVar5 + 0xc3c);
  uStack_8 = *(undefined8 *)(iVar5 + 0xc38);
  if (iVar14 != 0) {
    *(int *)(iVar14 + 4) = *(int *)(iVar14 + 4) + 1;
  }
  uStack_84 = 0xc;
  uStack_88 = 0x1340c3;
  uStack_54 = 4;
  uStack_58 = 0x13a834;
  uStack_290 = 0xc001340c3;
  uVar6 = unnamed_function_7014(param2,&uStack_290);
  iVar5 = unnamed_function_5749(uVar6);
  if (iVar5 == 0) {
    dVar11 = unnamed_function_5753(uVar6);
  }
  else {
    lVar12 = unnamed_function_5751(uVar6);
    dVar11 = (double)lVar12;
  }
  iVar5 = unnamed_function_5280(dVar11);
  uStack_70 = 0;
  auStack_68 = ZEXT816(0);
  uStack_2b0 = 0;
  auStack_2a8 = ZEXT816(0);
  uStack_298 = CONCAT44(uStack_54,uStack_58);
  uStack_80 = 1;
  uStack_2c0 = CONCAT71(uStack_7f,1);
  uStack_2b8 = 0x3ff0000000000000;
  if (iVar5 != 1) {
    uStack_2b8 = 0;
  }
  uStack_78 = uStack_2b8;
  unnamed_function_7016(auStack_28,&uStack_298,&uStack_2c0);
  uStack_bc = 0x10;
  uStack_c0 = 0x13cfa6;
  uStack_8c = 6;
  uStack_90 = 0x13cf9f;
  uStack_2c8 = 0x100013cfa6;
  uVar6 = unnamed_function_7014(param2,&uStack_2c8);
  iVar5 = unnamed_function_5749(uVar6);
  if (iVar5 == 0) {
    dVar11 = unnamed_function_5753(uVar6);
  }
  else {
    lVar12 = unnamed_function_5751(uVar6);
    dVar11 = (double)lVar12;
  }
  iVar5 = unnamed_function_5280(dVar11);
  uStack_b8 = 2;
  uStack_a8 = 0;
  auStack_a0 = ZEXT816(0);
  uStack_2e8 = 0;
  auStack_2e0 = ZEXT816(0);
  dStack_2f0 = (double)iVar5;
  uStack_2d0 = CONCAT44(uStack_8c,uStack_90);
  uStack_2f8 = CONCAT71(uStack_b7,2);
  uVar6 = (undefined4)((ulonglong)dVar11 >> 0x20);
  dStack_b0 = dStack_2f0;
  unnamed_function_7016(auStack_28,&uStack_2d0,&uStack_2f8);
  uStack_f4 = 0xb;
  uStack_f8 = 0x143e84;
  uStack_c4 = 5;
  uStack_c8 = 0x143e3b;
  uStack_300 = 0xb00143e84;
  uVar7 = unnamed_function_7014(param2,&uStack_300);
  iVar5 = unnamed_function_5754(uVar7);
  if (iVar5 == 0) {
    uStack_e8 = 0;
    uStack_f0 = 3;
    puStack_dc = (undefined4 *)export::_Znwm(0x18);
    *(undefined1 *)((int)puStack_dc + 0x17) = 0;
    *puStack_dc = 0x174328;
    *(undefined8 *)(puStack_dc + 1) = 0;
    *(undefined1 *)(puStack_dc + 3) = 0;
    auStack_d8 = ZEXT816(0);
    puStack_e0 = puStack_dc + 3;
  }
  else {
    uStack_fc = 0xb;
    uStack_100 = 0x143e84;
    uStack_308 = 0xb00143e84;
    pauVar9 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_308);
    auVar15 = *pauVar9;
    uStack_f0 = auVar15[0];
    uStack_ef = auVar15._1_7_;
    uStack_e8 = auVar15._8_8_;
    puStack_e0 = *(undefined4 **)pauVar9[1];
    puStack_dc = *(undefined4 **)(pauVar9[1] + 4);
    if (puStack_dc != (undefined4 *)0x0) {
      puStack_dc[1] = puStack_dc[1] + 1;
    }
    iVar5 = *(int *)(pauVar9[1] + 0xc);
    auStack_d8._0_8_ = *(undefined8 *)(pauVar9[1] + 8);
    if (iVar5 != 0) {
      *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
    }
    auStack_d8._8_4_ = *(undefined4 *)pauVar9[2];
    auStack_d8._12_4_ = *(undefined4 *)(pauVar9[2] + 4);
    if (auStack_d8._12_4_ != 0) {
      *(int *)(auStack_d8._12_4_ + 4) = *(int *)(auStack_d8._12_4_ + 4) + 1;
    }
  }
  uStack_310 = CONCAT44(uStack_c4,uStack_c8);
  uStack_338 = CONCAT71(uStack_ef,uStack_f0);
  auStack_330._8_4_ = puStack_e0;
  auStack_330._0_8_ = uStack_e8;
  auStack_330._12_4_ = puStack_dc;
  auStack_320 = auStack_d8;
  unnamed_function_7016(auStack_28,&uStack_310,&uStack_338);
  uStack_134 = 10;
  uStack_138 = 0x147b5e;
  uStack_104 = 4;
  uStack_108 = 0x147b59;
  uStack_340 = 0xa00147b5e;
  uVar7 = unnamed_function_7014(param2,&uStack_340);
  iVar5 = unnamed_function_5754(uVar7);
  if (iVar5 == 0) {
    uStack_128 = 0;
    uStack_130 = 3;
    puStack_11c = (undefined4 *)export::_Znwm(0x18);
    *(undefined1 *)((int)puStack_11c + 0x17) = 0;
    *puStack_11c = 0x174328;
    *(undefined8 *)(puStack_11c + 1) = 0;
    *(undefined1 *)(puStack_11c + 3) = 0;
    auStack_118 = ZEXT816(0);
    puStack_120 = puStack_11c + 3;
  }
  else {
    uStack_13c = 10;
    uStack_140 = 0x147b5e;
    uStack_348 = 0xa00147b5e;
    pauVar9 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_348);
    auVar15 = *pauVar9;
    uStack_130 = auVar15[0];
    uStack_12f = auVar15._1_7_;
    uStack_128 = auVar15._8_8_;
    puStack_120 = *(undefined4 **)pauVar9[1];
    puStack_11c = *(undefined4 **)(pauVar9[1] + 4);
    if (puStack_11c != (undefined4 *)0x0) {
      puStack_11c[1] = puStack_11c[1] + 1;
    }
    iVar5 = *(int *)(pauVar9[1] + 0xc);
    auStack_118._0_8_ = *(undefined8 *)(pauVar9[1] + 8);
    if (iVar5 != 0) {
      *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
    }
    auStack_118._8_4_ = *(undefined4 *)pauVar9[2];
    auStack_118._12_4_ = *(undefined4 *)(pauVar9[2] + 4);
    if (auStack_118._12_4_ != 0) {
      *(int *)(auStack_118._12_4_ + 4) = *(int *)(auStack_118._12_4_ + 4) + 1;
    }
  }
  uStack_350 = CONCAT44(uStack_104,uStack_108);
  uStack_378 = CONCAT71(uStack_12f,uStack_130);
  auStack_370._8_4_ = puStack_120;
  auStack_370._0_8_ = uStack_128;
  auStack_370._12_4_ = puStack_11c;
  auStack_360 = auStack_118;
  unnamed_function_7016(auStack_28,&uStack_350,&uStack_378);
  _auStack_150 = ZEXT816(0);
  uStack_160 = 0;
  uStack_158 = 0;
  piStack_154 = (int *)0x0;
  uStack_168 = 4;
  puVar8 = (undefined4 *)export::_Znwm(0x18);
  puVar8[5] = 0;
  *puVar8 = 0x1743b8;
  *(undefined1 (*) [16])(puVar8 + 1) = ZEXT816(0);
  uStack_16c = 0xf;
  uStack_170 = 0x133fa0;
  auStack_14c._0_4_ = puVar8;
  auStack_150 = (undefined1  [4])(puVar8 + 3);
  uStack_380 = 0xf00133fa0;
  uVar7 = unnamed_function_7014(param2,&uStack_380);
  iVar5 = unnamed_function_7011(uVar7);
  uVar3 = 0;
  if (iVar5 != 0) {
    do {
      pauVar9 = (undefined1 (*) [16])unnamed_function_7012(uVar7,uVar3);
      auStack_3a8 = *pauVar9;
      uStack_188 = *(undefined4 *)pauVar9[1];
      iStack_184 = *(int *)(pauVar9[1] + 4);
      uVar4 = *(undefined8 *)pauVar9[1];
      if (iStack_184 != 0) {
        *(int *)(iStack_184 + 4) = *(int *)(iStack_184 + 4) + 1;
      }
      uStack_180 = *(undefined4 *)(pauVar9[1] + 8);
      iStack_17c = *(int *)(pauVar9[1] + 0xc);
      if (iStack_17c != 0) {
        *(int *)(iStack_17c + 4) = *(int *)(iStack_17c + 4) + 1;
      }
      uStack_178 = *(undefined4 *)pauVar9[2];
      iStack_174 = *(int *)(pauVar9[2] + 4);
      uStack_388 = *(undefined8 *)pauVar9[2];
      if (iStack_174 != 0) {
        *(int *)(iStack_174 + 4) = *(int *)(iStack_174 + 4) + 1;
      }
      auStack_398._8_4_ = uStack_180;
      auStack_398._0_8_ = uVar4;
      auStack_398._12_4_ = iStack_17c;
      auStack_198 = auStack_3a8;
      unnamed_function_7013(&uStack_168,auStack_3a8);
      uVar10 = unnamed_function_7011(uVar7);
    } while ((uVar3 + 1 < uVar10) && (bVar1 = uVar3 < 0x11, uVar3 = uVar3 + 1, bVar1));
  }
  uStack_19c = 4;
  uStack_1a0 = 0x133f9b;
  uStack_3d8 = CONCAT71(uStack_167,uStack_168);
  uStack_1c0 = uStack_160;
  uStack_1b8 = uStack_158;
  piStack_1b4 = piStack_154;
  if (piStack_154 != (int *)0x0) {
    piStack_154[1] = piStack_154[1] + 1;
  }
  uStack_1b0 = auStack_150;
  iStack_1ac = auStack_14c._0_4_;
  if (auStack_14c._0_4_ != 0) {
    *(int *)(auStack_14c._0_4_ + 4) = *(int *)(auStack_14c._0_4_ + 4) + 1;
  }
  uStack_1a8 = auStack_14c._4_4_;
  iStack_1a4 = auStack_14c._8_4_;
  if (auStack_14c._8_4_ != 0) {
    *(int *)(auStack_14c._8_4_ + 4) = *(int *)(auStack_14c._8_4_ + 4) + 1;
  }
  uStack_3b0 = 0x400133f9b;
  auStack_3d0._8_4_ = uStack_158;
  auStack_3d0._0_8_ = uStack_160;
  auStack_3d0._12_4_ = piStack_154;
  auStack_3c0 = _auStack_150;
  uStack_1c8 = uStack_3d8;
  unnamed_function_7016(auStack_28,&uStack_3b0,&uStack_3d8);
  _auStack_1d8 = ZEXT816(0);
  uStack_1e8 = 0;
  uStack_1e0 = 0;
  piStack_1dc = (int *)0x0;
  uStack_1f0 = 4;
  puVar8 = (undefined4 *)export::_Znwm(0x18);
  puVar8[5] = 0;
  *puVar8 = 0x1743b8;
  *(undefined1 (*) [16])(puVar8 + 1) = ZEXT816(0);
  uStack_1f4 = 0x13;
  uStack_1f8 = 0x13705a;
  auStack_1d4._0_4_ = puVar8;
  auStack_1d8 = (undefined1  [4])(puVar8 + 3);
  uStack_3e0 = 0x130013705a;
  uVar7 = unnamed_function_7014(param2,&uStack_3e0);
  iVar5 = unnamed_function_7011(uVar7);
  uVar3 = 0;
  if (iVar5 != 0) {
    do {
      uVar6 = unnamed_function_7012(uVar7,uVar3);
      iVar5 = unnamed_function_5749(uVar6);
      if (iVar5 == 0) {
        dVar11 = unnamed_function_5753(uVar6);
      }
      else {
        lVar12 = unnamed_function_5751(uVar6);
        dVar11 = (double)lVar12;
      }
      iVar5 = unnamed_function_5280(dVar11);
      uStack_210 = 0;
      uStack_208 = 0;
      uStack_200 = 0;
      uStack_220 = 2;
      dStack_218 = (double)iVar5;
      auStack_3f8 = ZEXT816(0);
      uStack_3e8 = 0;
      auStack_408._1_7_ = uStack_21f;
      auStack_408[0] = 2;
      auStack_408._8_8_ = dStack_218;
      uVar6 = (undefined4)((ulonglong)dVar11 >> 0x20);
      unnamed_function_7013(&uStack_1f0,auStack_408);
      uVar10 = unnamed_function_7011(uVar7);
    } while ((uVar3 + 1 < uVar10) && (bVar1 = uVar3 < 0x11, uVar3 = uVar3 + 1, bVar1));
  }
  uStack_224 = 5;
  uStack_228 = 0x141915;
  uStack_438 = CONCAT71(uStack_1ef,uStack_1f0);
  uStack_248 = uStack_1e8;
  uStack_240 = uStack_1e0;
  piStack_23c = piStack_1dc;
  if (piStack_1dc != (int *)0x0) {
    piStack_1dc[1] = piStack_1dc[1] + 1;
  }
  uStack_238 = auStack_1d8;
  iStack_234 = auStack_1d4._0_4_;
  if (auStack_1d4._0_4_ != 0) {
    *(int *)(auStack_1d4._0_4_ + 4) = *(int *)(auStack_1d4._0_4_ + 4) + 1;
  }
  uStack_230 = auStack_1d4._4_4_;
  iStack_22c = auStack_1d4._8_4_;
  if (auStack_1d4._8_4_ != 0) {
    *(int *)(auStack_1d4._8_4_ + 4) = *(int *)(auStack_1d4._8_4_ + 4) + 1;
  }
  uStack_410 = 0x500141915;
  auStack_430._8_4_ = uStack_1e0;
  auStack_430._0_8_ = uStack_1e8;
  auStack_430._12_4_ = piStack_1dc;
  auStack_420 = _auStack_1d8;
  uStack_250 = uStack_438;
  unnamed_function_7016(auStack_28,&uStack_410,&uStack_438);
  iVar5 = *piVar13;
  auVar15._8_8_ = 0;
  auVar15._0_8_ = uStack_270;
  _auStack_278 = auVar15 << 0x40;
  uStack_280 = 3;
  puVar8 = (undefined4 *)export::_Znwm(0x18);
  *(undefined2 *)((int)puVar8 + 0x16) = 0xa00;
  *puVar8 = 0x174328;
  *(undefined8 *)(puVar8 + 1) = 0;
  *(undefined2 *)(puVar8 + 5) = uRam00145830;
  *(undefined8 *)(puVar8 + 3) = uRam00145828;
  uStack_254 = 1;
  _auStack_268 = ZEXT216(0);
  uStack_270._0_4_ = puVar8 + 3;
  uStack_270._4_4_ = puVar8;
  puStack_258 = &uStack_280;
  uStack_440 = CONCAT44(1,puStack_258);
  unnamed_function_5491(iVar5,&uStack_440);
  uVar7 = auStack_264._8_4_;
  if (((int *)auStack_264._8_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_264._8_4_ + 4), *(int *)(auStack_264._8_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    uVar4 = CONCAT44(uVar6,auStack_264._8_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_264._8_4_ + 8) * 4))(uVar4);
    uVar6 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar5 = *(int *)(uVar7 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar7 + 8) = iVar5 + -1, iVar5 == 0)) {
      uVar4 = CONCAT44(uVar6,uVar7);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar4);
      uVar6 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  uVar7 = auStack_264._0_4_;
  if (((int *)auStack_264._0_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_264._0_4_ + 4), *(int *)(auStack_264._0_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    uVar4 = CONCAT44(uVar6,auStack_264._0_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_264._0_4_ + 8) * 4))(uVar4);
    uVar6 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar5 = *(int *)(uVar7 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar7 + 8) = iVar5 + -1, iVar5 == 0)) {
      uVar4 = CONCAT44(uVar6,uVar7);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar4);
      uVar6 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  piVar2 = uStack_270._4_4_;
  if ((uStack_270._4_4_ != (int *)0x0) &&
     (iVar5 = uStack_270._4_4_[1], uStack_270._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
    uVar4 = CONCAT44(uVar6,uStack_270._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_270._4_4_ + 8) * 4))(uVar4);
    uVar6 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar5 = piVar2[2];
    if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
      uVar4 = CONCAT44(uVar6,piVar2);
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar4);
      uVar6 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  if (*(char *)(piVar13[4] + 8) == '\0') {
    uVar4 = CONCAT44(uVar6,piVar13 + 1);
    iVar5 = (**(code **)((ulonglong)(uint)piVar13[3] * 4))(uVar4);
    uVar6 = (undefined4)((ulonglong)uVar4 >> 0x20);
    if (iVar5 != 0) {
      uStack_288 = 0x145853;
      _auStack_278 = ZEXT816(0);
      _auStack_268 = ZEXT816(0);
      uStack_280 = 4;
      uStack_284 = 0xc;
      puVar8 = (undefined4 *)export::_Znwm(0x18);
      puVar8[5] = 0;
      *puVar8 = 0x1743b8;
      *(undefined1 (*) [16])(puVar8 + 1) = ZEXT816(0);
      auStack_264._0_4_ = puVar8;
      auStack_268 = (undefined1  [4])(puVar8 + 3);
      uStack_448 = CONCAT44(uStack_284,uStack_288);
      uStack_470 = CONCAT71(uStack_27f,uStack_280);
      auStack_468 = _auStack_278;
      uStack_450 = auStack_264._4_8_;
      uStack_458 = _auStack_268;
      unnamed_function_5354(iVar5,&uStack_448,&uStack_470);
    }
  }
  uVar7 = auStack_1d4._8_4_;
  if (((int *)auStack_1d4._8_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_1d4._8_4_ + 4), *(int *)(auStack_1d4._8_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    uVar4 = CONCAT44(uVar6,auStack_1d4._8_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1d4._8_4_ + 8) * 4))(uVar4);
    uVar6 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar5 = *(int *)(uVar7 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar7 + 8) = iVar5 + -1, iVar5 == 0)) {
      uVar4 = CONCAT44(uVar6,uVar7);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar4);
      uVar6 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  uVar7 = auStack_1d4._0_4_;
  if (((int *)auStack_1d4._0_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_1d4._0_4_ + 4), *(int *)(auStack_1d4._0_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    uVar4 = CONCAT44(uVar6,auStack_1d4._0_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1d4._0_4_ + 8) * 4))(uVar4);
    uVar6 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar5 = *(int *)(uVar7 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar7 + 8) = iVar5 + -1, iVar5 == 0)) {
      uVar4 = CONCAT44(uVar6,uVar7);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar4);
      uVar6 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  piVar13 = piStack_1dc;
  if ((piStack_1dc != (int *)0x0) &&
     (iVar5 = piStack_1dc[1], piStack_1dc[1] = iVar5 + -1, iVar5 == 0)) {
    uVar4 = CONCAT44(uVar6,piStack_1dc);
    (**(code **)((ulonglong)*(uint *)(*piStack_1dc + 8) * 4))(uVar4);
    uVar6 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar5 = piVar13[2];
    if ((iVar5 == 0) || (piVar13[2] = iVar5 + -1, iVar5 == 0)) {
      uVar4 = CONCAT44(uVar6,piVar13);
      (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(uVar4);
      uVar6 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  uVar7 = auStack_14c._8_4_;
  if (((int *)auStack_14c._8_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_14c._8_4_ + 4), *(int *)(auStack_14c._8_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    uVar4 = CONCAT44(uVar6,auStack_14c._8_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_14c._8_4_ + 8) * 4))(uVar4);
    uVar6 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar5 = *(int *)(uVar7 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar7 + 8) = iVar5 + -1, iVar5 == 0)) {
      uVar4 = CONCAT44(uVar6,uVar7);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar4);
      uVar6 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  uVar7 = auStack_14c._0_4_;
  if (((int *)auStack_14c._0_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_14c._0_4_ + 4), *(int *)(auStack_14c._0_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    uVar4 = CONCAT44(uVar6,auStack_14c._0_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_14c._0_4_ + 8) * 4))(uVar4);
    uVar6 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar5 = *(int *)(uVar7 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar7 + 8) = iVar5 + -1, iVar5 == 0)) {
      uVar4 = CONCAT44(uVar6,uVar7);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar4);
      uVar6 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  piVar13 = piStack_154;
  if ((piStack_154 != (int *)0x0) &&
     (iVar5 = piStack_154[1], piStack_154[1] = iVar5 + -1, iVar5 == 0)) {
    uVar4 = CONCAT44(uVar6,piStack_154);
    (**(code **)((ulonglong)*(uint *)(*piStack_154 + 8) * 4))(uVar4);
    uVar6 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar5 = piVar13[2];
    if ((iVar5 == 0) || (piVar13[2] = iVar5 + -1, iVar5 == 0)) {
      uVar4 = CONCAT44(uVar6,piVar13);
      (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(uVar4);
      uVar6 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  piVar13 = uStack_8._4_4_;
  if ((uStack_8._4_4_ != (int *)0x0) &&
     (iVar5 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
    uVar4 = CONCAT44(uVar6,uStack_8._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uVar4);
    uVar6 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar5 = piVar13[2];
    if ((iVar5 == 0) || (piVar13[2] = iVar5 + -1, iVar5 == 0)) {
      uVar4 = CONCAT44(uVar6,piVar13);
      (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(uVar4);
      uVar6 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  piVar13 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar5 = piStack_c[1], piStack_c[1] = iVar5 + -1, iVar5 == 0)) {
    uVar4 = CONCAT44(uVar6,piStack_c);
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar4);
    uVar6 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar5 = piVar13[2];
    if ((iVar5 == 0) || (piVar13[2] = iVar5 + -1, iVar5 == 0)) {
      uVar4 = CONCAT44(uVar6,piVar13);
      (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(uVar4);
      uVar6 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  uVar7 = auStack_18._4_4_;
  if (((int *)auStack_18._4_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))
              (CONCAT44(uVar6,auStack_18._4_4_));
    iVar5 = *(int *)(uVar7 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar7 + 8) = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
    }
  }
  return;
}



/* F5304   WASM index 5304  Address 0x80518526 */

void unnamed_function_5304(undefined1 (*param1) [16],undefined4 *param2,undefined4 param3)

{
  int *piVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  int iVar4;
  longlong lVar5;
  double param1_00;
  undefined4 uVar6;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined4 auStack_68 [2];
  undefined1 uStack_60;
  double dStack_58;
  undefined8 uStack_50;
  undefined1 auStack_48 [12];
  int *piStack_3c;
  undefined4 *puStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [20];
  int *piStack_1c;
  int *piStack_14;
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x1d;
  uStack_8 = 0x1507ea;
  uVar6 = *(undefined4 *)*param2;
  uVar3 = unnamed_function_7012(param3,0);
  iVar4 = unnamed_function_5749(uVar3);
  if (iVar4 == 0) {
    param1_00 = unnamed_function_5753(uVar3);
  }
  else {
    lVar5 = unnamed_function_5751(uVar3);
    param1_00 = (double)lVar5;
  }
  iVar4 = unnamed_function_5280(param1_00);
  uStack_34 = 1;
  uStack_50 = 0;
  uStack_60 = 2;
  auStack_68[0] = 0x145cc4;
  _auStack_48 = ZEXT816(0);
  dStack_58 = (double)iVar4;
  puStack_38 = auStack_68;
  uStack_70 = CONCAT44(1,puStack_38);
  uVar3 = (undefined4)((ulonglong)param1_00 >> 0x20);
  unnamed_function_5756(auStack_30,&uStack_70);
  uStack_78 = CONCAT44(uStack_4,uStack_8);
  unnamed_function_5370(uVar6,0x130000a6,&uStack_78,auStack_30);
  if ((piStack_c != (int *)0x0) && (iVar4 = piStack_c[1], piStack_c[1] = iVar4 + -1, iVar4 == 0)) {
    uVar2 = CONCAT44(uVar3,piStack_c);
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar4 = piStack_c[2];
    if ((iVar4 == 0) || (piStack_c[2] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piStack_c);
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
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
  if ((piStack_1c != (int *)0x0) && (iVar4 = piStack_1c[1], piStack_1c[1] = iVar4 + -1, iVar4 == 0))
  {
    uVar2 = CONCAT44(uVar3,piStack_1c);
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar4 = piStack_1c[2];
    if ((iVar4 == 0) || (piStack_1c[2] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piStack_1c);
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar1 = piStack_3c;
  if ((piStack_3c != (int *)0x0) && (iVar4 = piStack_3c[1], piStack_3c[1] = iVar4 + -1, iVar4 == 0))
  {
    uVar2 = CONCAT44(uVar3,piStack_3c);
    (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  uVar6 = auStack_48._4_4_;
  if (((int *)auStack_48._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_48._4_4_ + 4), *(int *)(auStack_48._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    uVar2 = CONCAT44(uVar3,auStack_48._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_48._4_4_ + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar4 = *(int *)(uVar6 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar6 + 8) = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,uVar6);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar1 = uStack_50._4_4_;
  if ((uStack_50._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_50._4_4_[1], uStack_50._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_50._4_4_ + 8) * 4))(CONCAT44(uVar3,uStack_50._4_4_));
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F5305_data_attendance_emptyAttendance   WASM index 5305  Address 0x8051882c */

void unnamed_function_5305(undefined4 param1,undefined4 param2,undefined4 param3)

{
  unnamed_function_5301(param1);
  return;
}



/* F5306_data_attendance_hasClaimable   WASM index 5306  Address 0x80518834 */

void unnamed_function_5306(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined4 param1_00;
  uint uVar1;
  
  param1_00 = unnamed_function_7012(param3,0);
  uVar1 = unnamed_function_5302(param1_00);
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)uVar1;
  return;
}



/* F5307   WASM index 5307  Address 0x80518871 */

void unnamed_function_5307(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001e4424;
  if ((piRam001e4424 != (int *)0x0) &&
     (iVar2 = piRam001e4424[1], piRam001e4424[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F5308   WASM index 5308  Address 0x805188ce */

void unnamed_function_5308(undefined4 param1)

{
  if (iRam001de054 < 0) {
    unnamed_function_14769(uRam001de04c);
  }
  return;
}



/* F5309   WASM index 5309  Address 0x805188f5 */

void unnamed_function_5309(undefined4 *param1)

{
  int *piVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined1 auVar4 [16];
  undefined1 uVar5;
  int *piVar6;
  undefined8 *puVar7;
  undefined4 *puVar8;
  undefined8 *param1_00;
  int *piVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  undefined8 uStack_1418;
  undefined8 uStack_1410;
  undefined1 auStack_1408 [16];
  undefined1 auStack_13f8 [16];
  undefined8 uStack_13e8;
  undefined1 auStack_13e0 [16];
  undefined1 auStack_13d0 [16];
  undefined8 uStack_13c0;
  undefined1 auStack_13b8 [16];
  undefined1 auStack_13a8 [16];
  undefined8 uStack_1398;
  undefined1 auStack_1390 [16];
  undefined1 auStack_1380 [16];
  undefined8 uStack_1370;
  undefined1 auStack_1368 [16];
  undefined1 auStack_1358 [16];
  undefined8 uStack_1348;
  undefined1 auStack_1340 [16];
  undefined1 auStack_1330 [16];
  undefined8 uStack_1320;
  undefined1 auStack_1318 [16];
  undefined1 auStack_1308 [16];
  undefined8 uStack_12f8;
  undefined8 uStack_12f0;
  undefined1 auStack_12e8 [16];
  undefined1 auStack_12d8 [16];
  undefined8 uStack_12c8;
  undefined8 uStack_12c0;
  undefined8 uStack_12b8;
  undefined8 uStack_12b0;
  undefined8 uStack_12a8;
  undefined8 uStack_12a0;
  undefined8 uStack_1298;
  undefined8 uStack_1290;
  undefined8 uStack_1288;
  undefined8 uStack_1280;
  undefined4 auStack_1278 [2];
  undefined1 uStack_1270;
  undefined8 uStack_1268;
  undefined8 uStack_1260;
  undefined1 auStack_1258 [16];
  undefined4 uStack_1248;
  undefined1 uStack_1240;
  undefined8 uStack_1238;
  undefined8 uStack_1230;
  undefined1 auStack_1228 [16];
  undefined4 uStack_1218;
  undefined1 uStack_1210;
  undefined8 uStack_1208;
  undefined4 *puStack_1200;
  undefined4 *puStack_11fc;
  undefined1 auStack_11f8 [16];
  undefined4 uStack_11e8;
  undefined1 uStack_11e0;
  undefined8 uStack_11d8;
  undefined4 *puStack_11d0;
  undefined4 *puStack_11cc;
  undefined1 auStack_11c8 [16];
  undefined4 uStack_11b8;
  undefined1 auStack_11b0 [8];
  undefined8 uStack_11a8;
  undefined4 *puStack_11a0;
  undefined4 *puStack_119c;
  undefined1 auStack_1198 [16];
  undefined4 uStack_1188;
  undefined1 uStack_1180;
  undefined8 uStack_1178;
  undefined8 uStack_1170;
  undefined1 auStack_1168 [16];
  undefined4 uStack_1158;
  undefined1 uStack_1150;
  undefined8 uStack_1148;
  undefined1 auStack_1140 [16];
  undefined8 uStack_1130;
  undefined4 uStack_1128;
  undefined1 uStack_1120;
  undefined8 uStack_1118;
  undefined1 auStack_1110 [16];
  undefined8 uStack_1100;
  undefined4 uStack_10f8;
  undefined1 uStack_10f0;
  undefined8 uStack_10e8;
  undefined1 auStack_10e0 [16];
  undefined8 uStack_10d0;
  undefined4 uStack_10c8;
  undefined1 uStack_10c0;
  undefined8 uStack_10b8;
  undefined1 auStack_10b0 [16];
  undefined8 uStack_10a0;
  undefined4 uStack_1098;
  undefined1 uStack_1090;
  undefined8 uStack_1088;
  undefined1 auStack_1080 [16];
  undefined8 uStack_1070;
  undefined4 uStack_1068;
  undefined1 uStack_1060;
  undefined8 uStack_1058;
  undefined1 auStack_1050 [16];
  undefined8 uStack_1040;
  undefined4 uStack_1038;
  undefined1 uStack_1030;
  undefined1 auStack_1028 [16];
  undefined1 auStack_1018 [16];
  undefined4 uStack_1008;
  undefined1 auStack_1000 [16];
  undefined1 auStack_ff0 [16];
  undefined8 uStack_fe0;
  undefined4 uStack_fd8;
  undefined1 auStack_fd0 [16];
  undefined1 auStack_fc0 [16];
  undefined8 uStack_fb0;
  undefined4 uStack_fa8;
  undefined1 auStack_fa0 [16];
  undefined1 auStack_f90 [16];
  undefined8 uStack_f80;
  undefined4 uStack_f78;
  undefined1 uStack_f70;
  undefined8 uStack_f68;
  undefined8 uStack_f60;
  undefined1 auStack_f58 [16];
  undefined4 uStack_f48;
  undefined1 auStack_f40 [16];
  undefined1 auStack_f30 [16];
  undefined8 uStack_f20;
  undefined4 uStack_f18;
  undefined1 auStack_f10 [16];
  undefined1 auStack_f00 [16];
  undefined8 uStack_ef0;
  undefined4 uStack_ee8;
  undefined1 auStack_ee0 [16];
  undefined1 auStack_ed0 [16];
  undefined8 uStack_ec0;
  undefined4 uStack_eb8;
  undefined1 auStack_eb0 [16];
  undefined1 auStack_ea0 [16];
  undefined8 uStack_e90;
  undefined4 uStack_e88;
  undefined1 auStack_e80 [16];
  undefined1 auStack_e70 [16];
  undefined8 uStack_e60;
  undefined4 uStack_e58;
  undefined1 auStack_e50 [16];
  undefined1 auStack_e40 [16];
  undefined8 uStack_e30;
  undefined4 uStack_e28;
  undefined1 uStack_e20;
  undefined1 auStack_e18 [16];
  undefined1 auStack_e08 [16];
  undefined4 uStack_df8;
  undefined1 auStack_df0 [16];
  undefined1 auStack_de0 [16];
  undefined8 uStack_dd0;
  undefined4 **ppuStack_460;
  undefined4 uStack_45c;
  undefined1 auStack_458 [16];
  undefined1 auStack_448 [12];
  int *piStack_43c;
  undefined8 uStack_438;
  undefined4 uStack_430;
  undefined4 uStack_42c;
  undefined1 uStack_428;
  undefined1 uStack_427;
  undefined1 uStack_426;
  char cStack_425;
  undefined4 uStack_424;
  undefined1 auStack_420 [12];
  int *piStack_414;
  undefined8 uStack_410;
  undefined8 *puStack_408;
  ulonglong uStack_404;
  undefined4 ***pppuStack_3fc;
  undefined4 uStack_3f8;
  undefined4 *puStack_3f4;
  undefined4 uStack_3f0;
  undefined8 *puStack_3ec;
  longlong lStack_3e8;
  undefined4 *puStack_3e0;
  undefined4 uStack_3dc;
  undefined4 **ppuStack_3d8;
  undefined4 uStack_3d4;
  undefined1 auStack_3d0 [16];
  undefined1 auStack_3c0 [12];
  int *piStack_3b4;
  undefined8 uStack_3b0;
  undefined1 uStack_3a8;
  undefined7 uStack_3a7;
  undefined8 uStack_3a0;
  undefined4 uStack_398;
  int *piStack_394;
  undefined4 *puStack_390;
  int *piStack_38c;
  undefined4 uStack_388;
  int *piStack_384;
  undefined8 *puStack_37c;
  ulonglong uStack_378;
  undefined1 auStack_370 [16];
  undefined1 auStack_360 [12];
  int *piStack_354;
  undefined8 uStack_350;
  undefined1 auStack_348 [16];
  undefined1 auStack_338 [12];
  int *piStack_32c;
  undefined8 uStack_328;
  undefined1 auStack_320 [16];
  undefined1 auStack_310 [12];
  int *piStack_304;
  undefined8 uStack_300;
  undefined1 auStack_2f8 [16];
  undefined1 auStack_2e8 [4];
  int *apiStack_2e4 [3];
  undefined8 uStack_2d8;
  undefined4 **ppuStack_2d0;
  undefined4 *puStack_2cc;
  undefined4 uStack_2c8;
  undefined8 uStack_2c0;
  undefined8 uStack_2b8;
  undefined1 auStack_2b0 [12];
  int *piStack_2a4;
  undefined4 uStack_2a0;
  undefined1 uStack_298;
  undefined8 uStack_290;
  undefined8 uStack_288;
  undefined1 auStack_280 [12];
  int *piStack_274;
  undefined4 uStack_270;
  undefined1 uStack_268;
  undefined8 uStack_260;
  undefined8 uStack_258;
  undefined1 auStack_250 [16];
  undefined4 uStack_240;
  undefined1 uStack_238;
  undefined8 uStack_230;
  undefined8 uStack_228;
  undefined8 uStack_220;
  undefined8 uStack_218;
  undefined4 ***pppuStack_210;
  undefined4 uStack_20c;
  undefined1 auStack_208 [16];
  undefined1 auStack_1f8 [12];
  int *piStack_1ec;
  undefined8 uStack_1e8;
  undefined4 uStack_1e0;
  int *piStack_1dc;
  undefined1 uStack_1d8;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined1 auStack_1c0 [12];
  int *piStack_1b4;
  undefined4 uStack_1b0;
  undefined1 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined1 auStack_190 [12];
  int *piStack_184;
  undefined4 uStack_180;
  undefined1 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined1 auStack_160 [12];
  int *piStack_154;
  undefined4 *puStack_150;
  undefined4 uStack_14c;
  undefined1 auStack_148 [16];
  undefined1 auStack_138 [12];
  int *piStack_12c;
  undefined8 uStack_128;
  undefined1 auStack_120 [4];
  int iStack_11c;
  undefined8 uStack_118;
  undefined1 auStack_110 [8];
  undefined1 uStack_108;
  undefined7 uStack_107;
  int *piStack_104;
  undefined1 auStack_100 [8];
  undefined8 uStack_f8;
  undefined1 auStack_f0 [16];
  undefined4 uStack_e0;
  int *piStack_dc;
  undefined1 uStack_d8;
  int *piStack_d4;
  undefined4 uStack_d0;
  int *piStack_cc;
  undefined4 *puStack_c8;
  undefined4 uStack_c4;
  undefined1 uStack_c0;
  undefined7 uStack_bf;
  undefined4 uStack_b8;
  int *piStack_b4;
  undefined4 uStack_b0;
  int *piStack_ac;
  undefined4 uStack_a8;
  int *piStack_a4;
  undefined4 uStack_a0;
  int *piStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined1 auStack_90 [8];
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined4 uStack_78;
  int *piStack_74;
  undefined4 uStack_70;
  int *piStack_6c;
  undefined4 **ppuStack_68;
  undefined4 uStack_64;
  undefined1 auStack_60 [8];
  undefined8 uStack_58;
  undefined4 *puStack_50;
  undefined4 uStack_4c;
  undefined1 auStack_48 [16];
  int *piStack_34;
  int *piStack_2c;
  int *piStack_24;
  undefined4 auStack_20 [2];
  undefined4 uStack_18;
  int iStack_14;
  undefined4 uStack_10;
  undefined4 uStack_8;
  int iStack_4;
  
  if (cRam001e4429 == '\0') {
    cRam001e4429 = '\x01';
    iStack_4 = 0x193b70;
    uStack_8 = 0x194b;
    iStack_14 = 0x193b60;
    uStack_18 = 0x194c;
    unnamed_function_4290(auStack_20);
    if (*(uint *)(iStack_4 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_4 + 4) * 4))(uStack_10);
    }
    if (*(uint *)(iStack_14 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_14 + 4) * 4))(auStack_20[0]);
    }
    unnamed_function_5207();
  }
  if (piRam001e4420 == (int *)0x0) {
    iVar12 = (int)cRam001de057;
    iVar11 = iRam001de050;
    if (-1 < iVar12) {
      iVar11 = iVar12;
    }
    if (iVar11 == 4) {
      piVar9 = piRam001de04c;
      if (-1 < iVar12) {
        piVar9 = (int *)0x1de04c;
      }
      if (*piVar9 != 0x6b636f6d) goto code_r0x8051d5d9;
      piVar9 = (int *)export::_Znwm(0x28);
      *piVar9 = 0x193c68;
      piVar9[1] = 0;
      piVar9[2] = 0;
      piVar6 = piVar9 + 3;
      *(undefined1 (*) [16])(piVar9 + 5) = ZEXT816(0);
      piVar9[9] = 0;
      *piVar6 = 0x194cf0;
      piVar9[4] = 0x6b636f6d;
      *(undefined1 *)((int)piVar9 + 0x1b) = 4;
      if (cRam001e451c == '\0') {
        unnamed_function_14685(0x1b5a);
        cRam001e451c = '\x01';
      }
      if (iRam001e4514 == 0) {
        uStack_2b8 = 0;
        uStack_2c0 = 0x401c000000000000;
        uStack_2c8 = CONCAT31(uStack_2c8._1_3_,2);
        ppuStack_2d0 = (undefined4 **)0x142bfb;
        _auStack_2b0 = ZEXT816(0);
        uStack_288 = 0;
        uStack_290 = 0x405dc00000000000;
        uStack_298 = 2;
        uStack_2a0 = 0x146670;
        _auStack_280 = ZEXT816(0);
        uStack_58._0_4_ = &ppuStack_2d0;
        uStack_58._4_4_ = 2;
        uStack_1280 = uStack_58;
        unnamed_function_5756(auStack_1278,&uStack_1280);
        auStack_60 = (undefined1  [8])0x200000000;
        uStack_1c8 = 0;
        uStack_1d0 = 0x4022000000000000;
        uStack_1d8 = 2;
        uStack_1e0 = 0x142bfb;
        _auStack_1c0 = ZEXT816(0);
        uStack_198 = 0;
        uStack_1a0 = 0x3ff0000000000000;
        uStack_1a8 = 2;
        uStack_1b0 = 0x146670;
        _auStack_190 = ZEXT816(0);
        auStack_60._0_4_ = &uStack_1e0;
        uStack_1288 = auStack_60;
        unnamed_function_5756(auStack_1258 + 8,&uStack_1288);
        memory_fill(0,0x50,0,auStack_1228);
        uStack_64 = 2;
        uStack_b0 = 0;
        piStack_ac = (int *)0x0;
        uStack_b8 = 0;
        piStack_b4 = (int *)0x401c0000;
        uStack_c0 = 2;
        puStack_c8 = (undefined4 *)0x142bfb;
        uStack_a8 = 0;
        piStack_a4 = (int *)0x0;
        uStack_a0 = 0;
        piStack_9c = (int *)0x0;
        uStack_80 = 0;
        uStack_88 = 0x405e400000000000;
        auStack_90[0] = 2;
        uStack_98 = 0x146670;
        uStack_78 = 0;
        piStack_74 = (int *)0x0;
        uStack_70 = 0;
        piStack_6c = (int *)0x0;
        ppuStack_68 = &puStack_c8;
        uStack_1290 = CONCAT44(2,ppuStack_68);
        unnamed_function_5756(&uStack_11d8,&uStack_1290);
        memory_fill(0,0x78,0,auStack_11b0);
        uStack_4c = 8;
        uStack_1298 = CONCAT44(8,auStack_1278);
        puStack_50 = auStack_1278;
        unnamed_function_5755(auStack_48,&uStack_1298);
        iVar11 = 0x140;
        do {
          piVar10 = *(int **)((int)auStack_1278 + iVar11 + -4);
          if ((piVar10 != (int *)0x0) &&
             (iVar12 = piVar10[1], piVar10[1] = iVar12 + -1, iVar12 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
            iVar12 = piVar10[2];
            if ((iVar12 == 0) || (piVar10[2] = iVar12 + -1, iVar12 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
            }
          }
          piVar10 = *(int **)((int)&uStack_1288 + iVar11 + 4);
          if ((piVar10 != (int *)0x0) &&
             (iVar12 = piVar10[1], piVar10[1] = iVar12 + -1, iVar12 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
            iVar12 = piVar10[2];
            if ((iVar12 == 0) || (piVar10[2] = iVar12 + -1, iVar12 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
            }
          }
          piVar10 = *(int **)((int)&uStack_1290 + iVar11 + 4);
          if ((piVar10 != (int *)0x0) &&
             (iVar12 = piVar10[1], piVar10[1] = iVar12 + -1, iVar12 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
            iVar12 = piVar10[2];
            if ((iVar12 == 0) || (piVar10[2] = iVar12 + -1, iVar12 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
            }
          }
          piVar10 = piStack_6c;
          iVar11 = iVar11 + -0x28;
        } while (iVar11 != 0);
        if ((piStack_6c != (int *)0x0) &&
           (iVar11 = piStack_6c[1], piStack_6c[1] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
          iVar11 = piVar10[2];
          if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        piVar10 = piStack_74;
        if ((piStack_74 != (int *)0x0) &&
           (iVar11 = piStack_74[1], piStack_74[1] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
          iVar11 = piVar10[2];
          if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        piVar10 = uStack_80._4_4_;
        if ((uStack_80._4_4_ != (int *)0x0) &&
           (iVar11 = uStack_80._4_4_[1], uStack_80._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_80._4_4_ + 8) * 4))(uStack_80._4_4_);
          iVar11 = piVar10[2];
          if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        piVar10 = piStack_9c;
        if ((piStack_9c != (int *)0x0) &&
           (iVar11 = piStack_9c[1], piStack_9c[1] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(piStack_9c);
          iVar11 = piVar10[2];
          if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        piVar10 = piStack_a4;
        if ((piStack_a4 != (int *)0x0) &&
           (iVar11 = piStack_a4[1], piStack_a4[1] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(piStack_a4);
          iVar11 = piVar10[2];
          if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        piVar10 = piStack_ac;
        if ((piStack_ac != (int *)0x0) &&
           (iVar11 = piStack_ac[1], piStack_ac[1] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(piStack_ac);
          iVar11 = piVar10[2];
          if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        piVar10 = piStack_184;
        if ((piStack_184 != (int *)0x0) &&
           (iVar11 = piStack_184[1], piStack_184[1] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_184 + 8) * 4))(piStack_184);
          iVar11 = piVar10[2];
          if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        uVar3 = auStack_190._4_4_;
        if (((int *)auStack_190._4_4_ != (int *)0x0) &&
           (iVar11 = *(int *)(auStack_190._4_4_ + 4), *(int *)(auStack_190._4_4_ + 4) = iVar11 + -1,
           iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_190._4_4_ + 8) * 4))(auStack_190._4_4_);
          iVar11 = *(int *)(uVar3 + 8);
          if ((iVar11 == 0) || (*(int *)(uVar3 + 8) = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
          }
        }
        piVar10 = uStack_198._4_4_;
        if ((uStack_198._4_4_ != (int *)0x0) &&
           (iVar11 = uStack_198._4_4_[1], uStack_198._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_198._4_4_ + 8) * 4))(uStack_198._4_4_);
          iVar11 = piVar10[2];
          if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        piVar10 = piStack_1b4;
        if ((piStack_1b4 != (int *)0x0) &&
           (iVar11 = piStack_1b4[1], piStack_1b4[1] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_1b4 + 8) * 4))(piStack_1b4);
          iVar11 = piVar10[2];
          if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        uVar3 = auStack_1c0._4_4_;
        if (((int *)auStack_1c0._4_4_ != (int *)0x0) &&
           (iVar11 = *(int *)(auStack_1c0._4_4_ + 4), *(int *)(auStack_1c0._4_4_ + 4) = iVar11 + -1,
           iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1c0._4_4_ + 8) * 4))(auStack_1c0._4_4_);
          iVar11 = *(int *)(uVar3 + 8);
          if ((iVar11 == 0) || (*(int *)(uVar3 + 8) = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
          }
        }
        piVar10 = uStack_1c8._4_4_;
        if ((uStack_1c8._4_4_ != (int *)0x0) &&
           (iVar11 = uStack_1c8._4_4_[1], uStack_1c8._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_1c8._4_4_ + 8) * 4))(uStack_1c8._4_4_);
          iVar11 = piVar10[2];
          if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        piVar10 = piStack_274;
        if ((piStack_274 != (int *)0x0) &&
           (iVar11 = piStack_274[1], piStack_274[1] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_274 + 8) * 4))(piStack_274);
          iVar11 = piVar10[2];
          if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        uVar3 = auStack_280._4_4_;
        if (((int *)auStack_280._4_4_ != (int *)0x0) &&
           (iVar11 = *(int *)(auStack_280._4_4_ + 4), *(int *)(auStack_280._4_4_ + 4) = iVar11 + -1,
           iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_280._4_4_ + 8) * 4))(auStack_280._4_4_);
          iVar11 = *(int *)(uVar3 + 8);
          if ((iVar11 == 0) || (*(int *)(uVar3 + 8) = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
          }
        }
        piVar10 = uStack_288._4_4_;
        if ((uStack_288._4_4_ != (int *)0x0) &&
           (iVar11 = uStack_288._4_4_[1], uStack_288._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_288._4_4_ + 8) * 4))(uStack_288._4_4_);
          iVar11 = piVar10[2];
          if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        piVar10 = piStack_2a4;
        if ((piStack_2a4 != (int *)0x0) &&
           (iVar11 = piStack_2a4[1], piStack_2a4[1] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_2a4 + 8) * 4))(piStack_2a4);
          iVar11 = piVar10[2];
          if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        uVar3 = auStack_2b0._4_4_;
        if (((int *)auStack_2b0._4_4_ != (int *)0x0) &&
           (iVar11 = *(int *)(auStack_2b0._4_4_ + 4), *(int *)(auStack_2b0._4_4_ + 4) = iVar11 + -1,
           iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_2b0._4_4_ + 8) * 4))(auStack_2b0._4_4_);
          iVar11 = *(int *)(uVar3 + 8);
          if ((iVar11 == 0) || (*(int *)(uVar3 + 8) = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
          }
        }
        piVar10 = uStack_2b8._4_4_;
        if ((uStack_2b8._4_4_ != (int *)0x0) &&
           (iVar11 = uStack_2b8._4_4_[1], uStack_2b8._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_2b8._4_4_ + 8) * 4))(uStack_2b8._4_4_);
          iVar11 = piVar10[2];
          if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        uStack_1260 = 0;
        uStack_1268 = 0x3ff0000000000000;
        uStack_1270 = 2;
        auStack_1278[0] = 0x146670;
        auStack_1258 = ZEXT816(0);
        uStack_1230 = 0;
        uStack_1238 = 0x3ff0000000000000;
        uStack_1240 = 2;
        uStack_1248 = 0x1314fc;
        auStack_1228 = ZEXT816(0);
        uStack_1208 = 0;
        uStack_1210 = 3;
        uStack_1218 = 0x1439bf;
        puStack_11fc = (undefined4 *)export::_Znwm(0x18);
        *(undefined1 *)((int)puStack_11fc + 0x17) = 9;
        *puStack_11fc = 0x174328;
        *(undefined8 *)(puStack_11fc + 1) = 0;
        *(undefined1 *)((int)puStack_11fc + 0x15) = 0;
        uVar2 = uRam0013914e;
        *(undefined8 *)(puStack_11fc + 3) = uRam0013914e;
        uVar5 = uRam00139156;
        *(undefined1 *)(puStack_11fc + 5) = uRam00139156;
        auStack_11f8 = ZEXT816(0);
        uStack_11d8 = 0;
        uStack_11e0 = 3;
        uStack_11e8 = 0x143a47;
        puStack_1200 = puStack_11fc + 3;
        puStack_11cc = (undefined4 *)export::_Znwm(0x18);
        *(undefined1 *)((int)puStack_11cc + 0x17) = 4;
        *puStack_11cc = 0x174328;
        *(undefined8 *)(puStack_11cc + 1) = 0;
        *(undefined1 *)(puStack_11cc + 4) = 0;
        puStack_11cc[3] = 0x74736554;
        auStack_11c8 = ZEXT816(0);
        uStack_11a8 = 0;
        auStack_11b0[0] = 3;
        uStack_11b8 = 0x143a66;
        puStack_11d0 = puStack_11cc + 3;
        puStack_119c = (undefined4 *)export::_Znwm(0x18);
        *(undefined1 *)((int)puStack_119c + 0x17) = 4;
        *puStack_119c = 0x174328;
        *(undefined8 *)(puStack_119c + 1) = 0;
        *(undefined1 *)(puStack_119c + 4) = 0;
        puStack_119c[3] = 0x6f726548;
        auStack_1198 = ZEXT816(0);
        uStack_1170 = 0;
        uStack_1178 = 0x4028000000000000;
        uStack_1180 = 2;
        uStack_1188 = 0x13bfeb;
        auStack_1168 = ZEXT816(0);
        uStack_1148 = 0x3ff0000000000000;
        uStack_1150 = 2;
        uStack_1158 = 0x137fa5;
        auStack_1140 = ZEXT816(0);
        uStack_1130 = 0;
        puStack_11a0 = puStack_119c + 3;
        uStack_1118 = 0x3ff0000000000000;
        uStack_1120 = 2;
        uStack_1128 = 0x13cc9d;
        auStack_1110 = ZEXT816(0);
        uStack_1100 = 0;
        uStack_10e8 = 0x40e3880000000000;
        uStack_10f0 = 2;
        uStack_10f8 = 0x137ab3;
        auStack_10e0 = ZEXT816(0);
        uStack_10d0 = 0;
        uStack_10b8 = 0x4095e00000000000;
        uStack_10c0 = 2;
        uStack_10c8 = 0x138cca;
        uStack_10a0 = 0;
        auStack_10b0 = ZEXT816(0);
        uStack_1088 = 0x3ff0000000000000;
        uStack_1090 = 2;
        uStack_1098 = 0x14025f;
        uStack_1070 = 0;
        auStack_1080 = ZEXT816(0);
        uStack_1058 = 0x3ff0000000000000;
        uStack_1060 = 2;
        uStack_1068 = 0x1401d7;
        auStack_1050 = ZEXT816(0);
        uStack_1040 = 0;
        uStack_1030 = 2;
        uStack_1038 = 0x140238;
        auStack_1028 = ZEXT816(0);
        auStack_1018 = ZEXT816(0);
        cStack_425 = '\t';
        uStack_430 = (undefined4)uVar2;
        uStack_42c = (undefined4)((ulonglong)uVar2 >> 0x20);
        uStack_428 = uVar5;
        uStack_427 = 0;
        unnamed_function_5807(auStack_120,1,&uStack_430,0xc);
        uStack_1008 = 0x142f35;
        auStack_ff0 = _auStack_110;
        uStack_fe0 = auStack_100;
        auVar4._8_8_ = 0;
        auVar4._0_8_ = uStack_f8;
        _auStack_100 = auVar4 << 0x40;
        uStack_1c8 = 0;
        uStack_1d0 = 0x4114726000000000;
        uStack_1d8 = 2;
        uStack_1e0 = 0x12f853;
        _auStack_1c0 = ZEXT816(0);
        uStack_198 = 0;
        uStack_1a0 = 0x4111364000000000;
        uStack_1a8 = 2;
        uStack_1b0 = 0x12f06b;
        _auStack_190 = ZEXT816(0);
        uStack_168 = 0;
        uStack_170 = 0xc0b1940000000000;
        uStack_178 = 2;
        uStack_180 = 0x12e198;
        _auStack_160 = ZEXT816(0);
        uStack_14c = 3;
        puStack_150 = &uStack_1e0;
        uStack_12a0 = CONCAT44(3,puStack_150);
        _auStack_110 = ZEXT816(0);
        unnamed_function_5756(auStack_148,&uStack_12a0);
        uStack_fb0 = uStack_128;
        uStack_fd8 = 0x1396f9;
        auStack_fd0 = auStack_148;
        auStack_fc0 = _auStack_138;
        uStack_128 = 0;
        uStack_2b8 = 0;
        uStack_2c0 = 0x40aa2c0000000000;
        uStack_2c8 = CONCAT31(uStack_2c8._1_3_,2);
        ppuStack_2d0 = (undefined4 **)0x12f853;
        _auStack_2b0 = ZEXT816(0);
        uStack_288 = 0;
        uStack_290 = 0xc046800000000000;
        uStack_298 = 2;
        uStack_2a0 = 0x12f06b;
        _auStack_280 = ZEXT816(0);
        uStack_258 = 0;
        uStack_260 = 0x40a6080000000000;
        uStack_268 = 2;
        uStack_270 = 0x12e198;
        auStack_250 = ZEXT816(0);
        uStack_238 = 2;
        uStack_240 = 0x144479;
        uStack_230 = 0;
        uStack_228 = 0;
        uStack_220 = 0;
        uStack_218 = 0;
        uStack_20c = 4;
        pppuStack_210 = &ppuStack_2d0;
        uStack_12a8 = CONCAT44(4,pppuStack_210);
        _auStack_138 = ZEXT816(0);
        unnamed_function_5756(auStack_208,&uStack_12a8);
        uStack_f80 = uStack_1e8;
        uStack_fa8 = 0x1396f3;
        uStack_f60 = 0;
        uStack_f68 = 0x40ff5c2000000000;
        uStack_f70 = 2;
        uStack_f78 = 0x134c10;
        auStack_f58 = ZEXT816(0);
        auStack_fa0 = auStack_208;
        auStack_f90 = _auStack_1f8;
        uStack_1e8 = 0;
        _auStack_1f8 = ZEXT816(0);
        unnamed_function_5811(auStack_2f8);
        uStack_f20 = uStack_2d8;
        uStack_f48 = 0x13a753;
        auStack_f40 = auStack_2f8;
        auStack_f30 = _auStack_2e8;
        uStack_2d8 = 0;
        _auStack_2e8 = ZEXT816(0);
        unnamed_function_5812(auStack_320);
        uStack_ef0 = uStack_300;
        uStack_f18 = 0x138b82;
        auStack_f10 = auStack_320;
        auStack_f00 = _auStack_310;
        uStack_300 = 0;
        _auStack_310 = ZEXT816(0);
        unnamed_function_5813(auStack_348,1);
        uStack_ec0 = uStack_328;
        uStack_ee8 = 0x13c9b1;
        uStack_eb8 = 0x13cb38;
        auStack_ee0 = auStack_348;
        auStack_ed0 = _auStack_338;
        uStack_328 = 0;
        auStack_eb0 = auStack_48;
        if (piStack_34 != (int *)0x0) {
          piStack_34[1] = piStack_34[1] + 1;
        }
        if (piStack_2c != (int *)0x0) {
          piStack_2c[1] = piStack_2c[1] + 1;
        }
        if (piStack_24 != (int *)0x0) {
          piStack_24[1] = piStack_24[1] + 1;
        }
        _auStack_338 = ZEXT816(0);
        puVar7 = (undefined8 *)export::_Znwm(0xc);
        *(undefined4 *)(puVar7 + 1) = 0x24;
        *puVar7 = 0x1600000001;
        uStack_378 = 0x300000003;
        puStack_37c = puVar7;
        unnamed_function_5814(auStack_370,&puStack_37c,0);
        uStack_e60 = uStack_350;
        uStack_e88 = 0x134c5a;
        auStack_e80 = auStack_370;
        auStack_e70 = _auStack_360;
        uStack_350 = 0;
        _auStack_360 = ZEXT816(0);
        unnamed_function_5815(&uStack_3a8);
        uStack_e58 = 0x135e8c;
        uStack_e20 = 2;
        uStack_e28 = 0x1401a8;
        auStack_e18 = ZEXT816(0);
        auStack_e08 = ZEXT816(0);
        uStack_398 = 0;
        piStack_394 = (int *)0x0;
        puStack_390 = (undefined4 *)0x0;
        piStack_38c = (int *)0x0;
        uStack_388 = 0;
        piStack_384 = (int *)0x0;
        unnamed_function_5750(&puStack_c8,0x5c78);
        unnamed_function_5750(&uStack_a0,0);
        uStack_3d4 = 2;
        uStack_12b0 = CONCAT44(2,&puStack_c8);
        ppuStack_3d8 = &puStack_c8;
        unnamed_function_5755(auStack_3d0,&uStack_12b0);
        uStack_dd0 = uStack_3b0;
        uStack_df8 = 0x1400f6;
        auStack_df0 = auStack_3d0;
        auStack_de0 = _auStack_3c0;
        uStack_3b0 = 0;
        uStack_f8._0_4_ = auStack_1278;
        uStack_f8._4_4_ = 0x19;
        uStack_12b8 = uStack_f8;
        _auStack_3c0 = ZEXT816(0);
        unnamed_function_5756(auStack_f0,&uStack_12b8);
        iVar11 = 0x4b0;
        do {
          piVar10 = *(int **)((int)auStack_1278 + iVar11 + -4);
          if ((piVar10 != (int *)0x0) &&
             (iVar12 = piVar10[1], piVar10[1] = iVar12 + -1, iVar12 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
            iVar12 = piVar10[2];
            if ((iVar12 == 0) || (piVar10[2] = iVar12 + -1, iVar12 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
            }
          }
          piVar10 = *(int **)((int)&uStack_1288 + iVar11 + 4);
          if ((piVar10 != (int *)0x0) &&
             (iVar12 = piVar10[1], piVar10[1] = iVar12 + -1, iVar12 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
            iVar12 = piVar10[2];
            if ((iVar12 == 0) || (piVar10[2] = iVar12 + -1, iVar12 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
            }
          }
          piVar10 = *(int **)((int)&uStack_1290 + iVar11 + 4);
          if ((piVar10 != (int *)0x0) &&
             (iVar12 = piVar10[1], piVar10[1] = iVar12 + -1, iVar12 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
            iVar12 = piVar10[2];
            if ((iVar12 == 0) || (piVar10[2] = iVar12 + -1, iVar12 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
            }
          }
          iVar11 = iVar11 + -0x30;
        } while (iVar11 != 0);
        piVar10 = uStack_3b0._4_4_;
        if ((uStack_3b0._4_4_ != (int *)0x0) &&
           (iVar11 = uStack_3b0._4_4_[1], uStack_3b0._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_3b0._4_4_ + 8) * 4))(uStack_3b0._4_4_);
          iVar11 = piVar10[2];
          if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        piVar10 = piStack_3b4;
        if ((piStack_3b4 != (int *)0x0) &&
           (iVar11 = piStack_3b4[1], piStack_3b4[1] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_3b4 + 8) * 4))(piStack_3b4);
          iVar11 = piVar10[2];
          if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        uVar3 = auStack_3c0._4_4_;
        if (((int *)auStack_3c0._4_4_ != (int *)0x0) &&
           (iVar11 = *(int *)(auStack_3c0._4_4_ + 4), *(int *)(auStack_3c0._4_4_ + 4) = iVar11 + -1,
           iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_3c0._4_4_ + 8) * 4))(auStack_3c0._4_4_);
          iVar11 = *(int *)(uVar3 + 8);
          if ((iVar11 == 0) || (*(int *)(uVar3 + 8) = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
          }
        }
        piVar10 = uStack_80._4_4_;
        if ((uStack_80._4_4_ != (int *)0x0) &&
           (iVar11 = uStack_80._4_4_[1], uStack_80._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_80._4_4_ + 8) * 4))(uStack_80._4_4_);
          iVar11 = piVar10[2];
          if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        piVar10 = uStack_88._4_4_;
        if ((uStack_88._4_4_ != (int *)0x0) &&
           (iVar11 = uStack_88._4_4_[1], uStack_88._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_88._4_4_ + 8) * 4))(uStack_88._4_4_);
          iVar11 = piVar10[2];
          if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        uVar3 = auStack_90._4_4_;
        if (((int *)auStack_90._4_4_ != (int *)0x0) &&
           (iVar11 = *(int *)(auStack_90._4_4_ + 4), *(int *)(auStack_90._4_4_ + 4) = iVar11 + -1,
           iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_90._4_4_ + 8) * 4))(auStack_90._4_4_);
          iVar11 = *(int *)(uVar3 + 8);
          if ((iVar11 == 0) || (*(int *)(uVar3 + 8) = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
          }
        }
        piVar10 = piStack_a4;
        if ((piStack_a4 != (int *)0x0) &&
           (iVar11 = piStack_a4[1], piStack_a4[1] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(piStack_a4);
          iVar11 = piVar10[2];
          if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        piVar10 = piStack_ac;
        if ((piStack_ac != (int *)0x0) &&
           (iVar11 = piStack_ac[1], piStack_ac[1] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(piStack_ac);
          iVar11 = piVar10[2];
          if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        piVar10 = piStack_b4;
        if ((piStack_b4 != (int *)0x0) &&
           (iVar11 = piStack_b4[1], piStack_b4[1] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 8) * 4))(piStack_b4);
          iVar11 = piVar10[2];
          if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        piVar10 = piStack_384;
        if ((piStack_384 != (int *)0x0) &&
           (iVar11 = piStack_384[1], piStack_384[1] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_384 + 8) * 4))(piStack_384);
          iVar11 = piVar10[2];
          if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        piVar10 = piStack_38c;
        if ((piStack_38c != (int *)0x0) &&
           (iVar11 = piStack_38c[1], piStack_38c[1] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_38c + 8) * 4))(piStack_38c);
          iVar11 = piVar10[2];
          if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        piVar10 = piStack_394;
        if ((piStack_394 != (int *)0x0) &&
           (iVar11 = piStack_394[1], piStack_394[1] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_394 + 8) * 4))(piStack_394);
          iVar11 = piVar10[2];
          if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        piVar10 = uStack_350._4_4_;
        if ((uStack_350._4_4_ != (int *)0x0) &&
           (iVar11 = uStack_350._4_4_[1], uStack_350._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_350._4_4_ + 8) * 4))(uStack_350._4_4_);
          iVar11 = piVar10[2];
          if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        piVar10 = piStack_354;
        if ((piStack_354 != (int *)0x0) &&
           (iVar11 = piStack_354[1], piStack_354[1] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_354 + 8) * 4))(piStack_354);
          iVar11 = piVar10[2];
          if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        uVar3 = auStack_360._4_4_;
        if (((int *)auStack_360._4_4_ != (int *)0x0) &&
           (iVar11 = *(int *)(auStack_360._4_4_ + 4), *(int *)(auStack_360._4_4_ + 4) = iVar11 + -1,
           iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_360._4_4_ + 8) * 4))(auStack_360._4_4_);
          iVar11 = *(int *)(uVar3 + 8);
          if ((iVar11 == 0) || (*(int *)(uVar3 + 8) = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
          }
        }
        uStack_378 = uStack_378 & 0xffffffff00000000;
        unnamed_function_14769(puVar7);
        piVar10 = uStack_328._4_4_;
        if ((uStack_328._4_4_ != (int *)0x0) &&
           (iVar11 = uStack_328._4_4_[1], uStack_328._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_328._4_4_ + 8) * 4))(uStack_328._4_4_);
          iVar11 = piVar10[2];
          if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        piVar10 = piStack_32c;
        if ((piStack_32c != (int *)0x0) &&
           (iVar11 = piStack_32c[1], piStack_32c[1] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_32c + 8) * 4))(piStack_32c);
          iVar11 = piVar10[2];
          if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        uVar3 = auStack_338._4_4_;
        if (((int *)auStack_338._4_4_ != (int *)0x0) &&
           (iVar11 = *(int *)(auStack_338._4_4_ + 4), *(int *)(auStack_338._4_4_ + 4) = iVar11 + -1,
           iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_338._4_4_ + 8) * 4))(auStack_338._4_4_);
          iVar11 = *(int *)(uVar3 + 8);
          if ((iVar11 == 0) || (*(int *)(uVar3 + 8) = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
          }
        }
        piVar10 = uStack_300._4_4_;
        if ((uStack_300._4_4_ != (int *)0x0) &&
           (iVar11 = uStack_300._4_4_[1], uStack_300._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_300._4_4_ + 8) * 4))(uStack_300._4_4_);
          iVar11 = piVar10[2];
          if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        piVar10 = piStack_304;
        if ((piStack_304 != (int *)0x0) &&
           (iVar11 = piStack_304[1], piStack_304[1] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_304 + 8) * 4))(piStack_304);
          iVar11 = piVar10[2];
          if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        uVar3 = auStack_310._4_4_;
        if (((int *)auStack_310._4_4_ != (int *)0x0) &&
           (iVar11 = *(int *)(auStack_310._4_4_ + 4), *(int *)(auStack_310._4_4_ + 4) = iVar11 + -1,
           iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_310._4_4_ + 8) * 4))(auStack_310._4_4_);
          iVar11 = *(int *)(uVar3 + 8);
          if ((iVar11 == 0) || (*(int *)(uVar3 + 8) = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
          }
        }
        piVar10 = uStack_2d8._4_4_;
        if ((uStack_2d8._4_4_ != (int *)0x0) &&
           (iVar11 = uStack_2d8._4_4_[1], uStack_2d8._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_2d8._4_4_ + 8) * 4))(uStack_2d8._4_4_);
          iVar11 = piVar10[2];
          if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        piVar10 = apiStack_2e4[2];
        if ((apiStack_2e4[2] != (int *)0x0) &&
           (iVar11 = apiStack_2e4[2][1], apiStack_2e4[2][1] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*apiStack_2e4[2] + 8) * 4))(apiStack_2e4[2]);
          iVar11 = piVar10[2];
          if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        piVar10 = apiStack_2e4[0];
        if ((apiStack_2e4[0] != (int *)0x0) &&
           (iVar11 = apiStack_2e4[0][1], apiStack_2e4[0][1] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*apiStack_2e4[0] + 8) * 4))(apiStack_2e4[0]);
          iVar11 = piVar10[2];
          if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        piVar10 = uStack_1e8._4_4_;
        if ((uStack_1e8._4_4_ != (int *)0x0) &&
           (iVar11 = uStack_1e8._4_4_[1], uStack_1e8._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_1e8._4_4_ + 8) * 4))(uStack_1e8._4_4_);
          iVar11 = piVar10[2];
          if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        piVar10 = piStack_1ec;
        if ((piStack_1ec != (int *)0x0) &&
           (iVar11 = piStack_1ec[1], piStack_1ec[1] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_1ec + 8) * 4))(piStack_1ec);
          iVar11 = piVar10[2];
          if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        uVar3 = auStack_1f8._4_4_;
        if (((int *)auStack_1f8._4_4_ != (int *)0x0) &&
           (iVar11 = *(int *)(auStack_1f8._4_4_ + 4), *(int *)(auStack_1f8._4_4_ + 4) = iVar11 + -1,
           iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1f8._4_4_ + 8) * 4))(auStack_1f8._4_4_);
          iVar11 = *(int *)(uVar3 + 8);
          if ((iVar11 == 0) || (*(int *)(uVar3 + 8) = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
          }
        }
        iVar11 = 0xc0;
        do {
          piVar10 = *(int **)((int)&uStack_2d8 + iVar11 + 4);
          if ((piVar10 != (int *)0x0) &&
             (iVar12 = piVar10[1], piVar10[1] = iVar12 + -1, iVar12 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
            iVar12 = piVar10[2];
            if ((iVar12 == 0) || (piVar10[2] = iVar12 + -1, iVar12 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
            }
          }
          piVar10 = *(int **)(auStack_2e8 + iVar11 + 0xc);
          if ((piVar10 != (int *)0x0) &&
             (iVar12 = piVar10[1], piVar10[1] = iVar12 + -1, iVar12 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
            iVar12 = piVar10[2];
            if ((iVar12 == 0) || (piVar10[2] = iVar12 + -1, iVar12 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
            }
          }
          piVar10 = *(int **)(auStack_2e8 + iVar11 + 4);
          if ((piVar10 != (int *)0x0) &&
             (iVar12 = piVar10[1], piVar10[1] = iVar12 + -1, iVar12 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
            iVar12 = piVar10[2];
            if ((iVar12 == 0) || (piVar10[2] = iVar12 + -1, iVar12 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
            }
          }
          iVar11 = iVar11 + -0x30;
        } while (iVar11 != 0);
        piVar10 = uStack_128._4_4_;
        if ((uStack_128._4_4_ != (int *)0x0) &&
           (iVar11 = uStack_128._4_4_[1], uStack_128._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_128._4_4_ + 8) * 4))(uStack_128._4_4_);
          iVar11 = piVar10[2];
          if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        piVar10 = piStack_12c;
        if ((piStack_12c != (int *)0x0) &&
           (iVar11 = piStack_12c[1], piStack_12c[1] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_12c + 8) * 4))(piStack_12c);
          iVar11 = piVar10[2];
          if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        uVar3 = auStack_138._4_4_;
        if (((int *)auStack_138._4_4_ != (int *)0x0) &&
           (iVar11 = *(int *)(auStack_138._4_4_ + 4), *(int *)(auStack_138._4_4_ + 4) = iVar11 + -1,
           iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_138._4_4_ + 8) * 4))(auStack_138._4_4_);
          iVar11 = *(int *)(uVar3 + 8);
          if ((iVar11 == 0) || (*(int *)(uVar3 + 8) = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
          }
        }
        piVar10 = piStack_154;
        if ((piStack_154 != (int *)0x0) &&
           (iVar11 = piStack_154[1], piStack_154[1] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_154 + 8) * 4))(piStack_154);
          iVar11 = piVar10[2];
          if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        uVar3 = auStack_160._4_4_;
        if (((int *)auStack_160._4_4_ != (int *)0x0) &&
           (iVar11 = *(int *)(auStack_160._4_4_ + 4), *(int *)(auStack_160._4_4_ + 4) = iVar11 + -1,
           iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_160._4_4_ + 8) * 4))(auStack_160._4_4_);
          iVar11 = *(int *)(uVar3 + 8);
          if ((iVar11 == 0) || (*(int *)(uVar3 + 8) = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
          }
        }
        piVar10 = uStack_168._4_4_;
        if ((uStack_168._4_4_ != (int *)0x0) &&
           (iVar11 = uStack_168._4_4_[1], uStack_168._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_168._4_4_ + 8) * 4))(uStack_168._4_4_);
          iVar11 = piVar10[2];
          if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        piVar10 = piStack_184;
        if ((piStack_184 != (int *)0x0) &&
           (iVar11 = piStack_184[1], piStack_184[1] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_184 + 8) * 4))(piStack_184);
          iVar11 = piVar10[2];
          if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        uVar3 = auStack_190._4_4_;
        if (((int *)auStack_190._4_4_ != (int *)0x0) &&
           (iVar11 = *(int *)(auStack_190._4_4_ + 4), *(int *)(auStack_190._4_4_ + 4) = iVar11 + -1,
           iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_190._4_4_ + 8) * 4))(auStack_190._4_4_);
          iVar11 = *(int *)(uVar3 + 8);
          if ((iVar11 == 0) || (*(int *)(uVar3 + 8) = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
          }
        }
        piVar10 = uStack_198._4_4_;
        if ((uStack_198._4_4_ != (int *)0x0) &&
           (iVar11 = uStack_198._4_4_[1], uStack_198._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_198._4_4_ + 8) * 4))(uStack_198._4_4_);
          iVar11 = piVar10[2];
          if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        piVar10 = piStack_1b4;
        if ((piStack_1b4 != (int *)0x0) &&
           (iVar11 = piStack_1b4[1], piStack_1b4[1] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_1b4 + 8) * 4))(piStack_1b4);
          iVar11 = piVar10[2];
          if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        uVar3 = auStack_1c0._4_4_;
        if (((int *)auStack_1c0._4_4_ != (int *)0x0) &&
           (iVar11 = *(int *)(auStack_1c0._4_4_ + 4), *(int *)(auStack_1c0._4_4_ + 4) = iVar11 + -1,
           iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1c0._4_4_ + 8) * 4))(auStack_1c0._4_4_);
          iVar11 = *(int *)(uVar3 + 8);
          if ((iVar11 == 0) || (*(int *)(uVar3 + 8) = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
          }
        }
        piVar10 = uStack_1c8._4_4_;
        if ((uStack_1c8._4_4_ != (int *)0x0) &&
           (iVar11 = uStack_1c8._4_4_[1], uStack_1c8._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_1c8._4_4_ + 8) * 4))(uStack_1c8._4_4_);
          iVar11 = piVar10[2];
          if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        uVar3 = auStack_100._4_4_;
        if (((int *)auStack_100._4_4_ != (int *)0x0) &&
           (iVar11 = *(int *)(auStack_100._4_4_ + 4), *(int *)(auStack_100._4_4_ + 4) = iVar11 + -1,
           iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_100._4_4_ + 8) * 4))(auStack_100._4_4_);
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
        uVar3 = auStack_110._4_4_;
        if (((int *)auStack_110._4_4_ != (int *)0x0) &&
           (iVar11 = *(int *)(auStack_110._4_4_ + 4), *(int *)(auStack_110._4_4_ + 4) = iVar11 + -1,
           iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_110._4_4_ + 8) * 4))(auStack_110._4_4_);
          iVar11 = *(int *)(uVar3 + 8);
          if ((iVar11 == 0) || (*(int *)(uVar3 + 8) = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
          }
        }
        if (cStack_425 < '\0') {
          unnamed_function_14769(uStack_430);
        }
        uStack_1260 = 0;
        uStack_1268 = 0x4000000000000000;
        uStack_1270 = 2;
        auStack_1278[0] = 0x146670;
        auStack_1258 = ZEXT816(0);
        uStack_1230 = 0;
        uStack_1238 = 0x4000000000000000;
        uStack_1240 = 2;
        uStack_1248 = 0x1314fc;
        auStack_1228 = ZEXT816(0);
        uStack_1208 = 0;
        uStack_1210 = 3;
        uStack_1218 = 0x1439bf;
        puVar8 = (undefined4 *)export::_Znwm(0x18);
        *puVar8 = 0x174328;
        *(undefined8 *)(puVar8 + 1) = 0;
        puVar7 = (undefined8 *)export::_Znwm(0x10);
        *(undefined8 *)(puVar8 + 4) = 0x800000100000000c;
        puVar8[3] = puVar7;
        *(undefined1 *)((int)puVar7 + 0xc) = 0;
        uVar2 = CONCAT35((undefined3)uRam0014328d,uRam00143288);
        *puVar7 = uVar2;
        uVar3 = CONCAT31(uRam00143291,uRam0014328d._3_1_);
        *(undefined4 *)(puVar7 + 1) = uVar3;
        puStack_1200 = puVar8 + 3;
        auStack_11f8 = ZEXT816(0);
        uStack_11d8 = 0;
        uStack_11e0 = 3;
        uStack_11e8 = 0x143a47;
        puStack_11fc = puVar8;
        puStack_11cc = (undefined4 *)export::_Znwm(0x18);
        *(undefined1 *)((int)puStack_11cc + 0x17) = 4;
        *puStack_11cc = 0x174328;
        *(undefined8 *)(puStack_11cc + 1) = 0;
        *(undefined1 *)(puStack_11cc + 4) = 0;
        puStack_11cc[3] = 0x74736554;
        auStack_11c8 = ZEXT816(0);
        uStack_11a8 = 0;
        auStack_11b0[0] = 3;
        uStack_11b8 = 0x143a66;
        puStack_11d0 = puStack_11cc + 3;
        puStack_119c = (undefined4 *)export::_Znwm(0x18);
        *(undefined1 *)((int)puStack_119c + 0x17) = 7;
        *puStack_119c = 0x174328;
        *(undefined8 *)(puStack_119c + 1) = 0;
        *(undefined1 *)((int)puStack_119c + 0x13) = 0;
        puStack_119c[3] = uRam0014328d;
        *(uint *)((int)puStack_119c + 0xf) = CONCAT31(uRam00143291,uRam0014328d._3_1_);
        auStack_1198 = ZEXT816(0);
        uStack_1170 = 0;
        uStack_1178 = 0x4020000000000000;
        uStack_1180 = 2;
        uStack_1188 = 0x13bfeb;
        auStack_1168 = ZEXT816(0);
        uStack_1148 = 0x4000000000000000;
        uStack_1150 = 2;
        uStack_1158 = 0x137fa5;
        puStack_11a0 = puStack_119c + 3;
        uStack_1130 = 0;
        auStack_1140 = ZEXT816(0);
        uStack_1118 = 0x3ff0000000000000;
        uStack_1120 = 2;
        uStack_1128 = 0x13cc9d;
        auStack_1110 = ZEXT816(0);
        uStack_1100 = 0;
        uStack_10e8 = 0x40b3880000000000;
        uStack_10f0 = 2;
        uStack_10f8 = 0x137ab3;
        uStack_10d0 = 0;
        auStack_10e0 = ZEXT816(0);
        uStack_10b8 = 0x408c200000000000;
        uStack_10c0 = 2;
        uStack_10c8 = 0x138cca;
        auStack_10b0 = ZEXT816(0);
        uStack_10a0 = 0;
        uStack_1088 = 0x3ff0000000000000;
        uStack_1090 = 2;
        uStack_1098 = 0x14025f;
        auStack_1080 = ZEXT816(0);
        uStack_1070 = 0;
        uStack_1058 = 0x3ff0000000000000;
        uStack_1060 = 2;
        uStack_1068 = 0x1401d7;
        auStack_1050 = ZEXT816(0);
        uStack_1040 = 0;
        uStack_1030 = 2;
        uStack_1038 = 0x140238;
        auStack_1028 = ZEXT816(0);
        auStack_1018 = ZEXT816(0);
        puVar7 = (undefined8 *)export::_Znwm(0x10);
        *(undefined1 *)((int)puVar7 + 0xc) = 0;
        *puVar7 = uVar2;
        *(undefined4 *)(puVar7 + 1) = uVar3;
        lStack_3e8 = -0x7fffffeffffffff4;
        puStack_3ec = puVar7;
        unnamed_function_5807(auStack_148,2,&puStack_3ec,8);
        uStack_fe0 = (undefined1  [8])uStack_128;
        uStack_1008 = 0x142f35;
        auStack_1000 = auStack_148;
        auStack_ff0 = _auStack_138;
        uStack_128 = 0;
        uStack_1c8 = 0;
        uStack_1d0 = 0x411462c000000000;
        uStack_1d8 = 2;
        uStack_1e0 = 0x12f853;
        _auStack_1c0 = ZEXT816(0);
        uStack_198 = 0;
        uStack_1a0 = 0x411145e000000000;
        uStack_1a8 = 2;
        uStack_1b0 = 0x12f06b;
        _auStack_190 = ZEXT816(0);
        uStack_168 = 0;
        uStack_170 = 0xc0b1940000000000;
        uStack_178 = 2;
        uStack_180 = 0x12e198;
        _auStack_160 = ZEXT816(0);
        uStack_3f0 = 3;
        puStack_3f4 = &uStack_1e0;
        uStack_12c0 = CONCAT44(3,puStack_3f4);
        _auStack_138 = ZEXT816(0);
        unnamed_function_5756(auStack_208,&uStack_12c0);
        uStack_fb0 = uStack_1e8;
        uStack_fd8 = 0x1396f9;
        auStack_fd0 = auStack_208;
        auStack_fc0 = _auStack_1f8;
        uStack_1e8 = 0;
        uStack_2b8 = 0;
        uStack_2c0 = 0x40aa180000000000;
        uStack_2c8 = CONCAT31(uStack_2c8._1_3_,2);
        ppuStack_2d0 = (undefined4 **)0x12f853;
        _auStack_2b0 = ZEXT816(0);
        uStack_288 = 0;
        uStack_290 = 0xc046800000000000;
        uStack_298 = 2;
        uStack_2a0 = 0x12f06b;
        _auStack_280 = ZEXT816(0);
        uStack_258 = 0;
        uStack_260 = 0x40a61c0000000000;
        uStack_268 = 2;
        uStack_270 = 0x12e198;
        auStack_250 = ZEXT816(0);
        uStack_230 = 0x4066800000000000;
        uStack_238 = 2;
        uStack_240 = 0x144479;
        uStack_228 = 0;
        uStack_220 = 0;
        uStack_218 = 0;
        uStack_3f8 = 4;
        pppuStack_3fc = &ppuStack_2d0;
        uStack_12c8 = CONCAT44(4,pppuStack_3fc);
        _auStack_1f8 = ZEXT816(0);
        unnamed_function_5756(auStack_2f8,&uStack_12c8);
        uStack_f80 = uStack_2d8;
        uStack_fa8 = 0x1396f3;
        uStack_f60 = 0;
        uStack_f68 = 0x40c1f80000000000;
        uStack_f70 = 2;
        uStack_f78 = 0x134c10;
        auStack_f58 = ZEXT816(0);
        auStack_fa0 = auStack_2f8;
        auStack_f90 = _auStack_2e8;
        uStack_2d8 = 0;
        _auStack_2e8 = ZEXT816(0);
        unnamed_function_5811(auStack_320);
        uStack_f20 = uStack_300;
        uStack_f48 = 0x13a753;
        auStack_f40 = auStack_320;
        auStack_f30 = _auStack_310;
        uStack_300 = 0;
        _auStack_310 = ZEXT816(0);
        unnamed_function_5812(auStack_348);
        uStack_ef0 = uStack_328;
        uStack_f18 = 0x138b82;
        auStack_f10 = auStack_348;
        auStack_f00 = _auStack_338;
        uStack_328 = 0;
        _auStack_338 = ZEXT816(0);
        unnamed_function_5813(auStack_370,2);
        uStack_ec0 = uStack_350;
        uStack_ee8 = 0x13c9b1;
        auStack_ee0 = auStack_370;
        auStack_ed0 = _auStack_360;
        uStack_350 = 0;
        uStack_3a0 = 0;
        uStack_398 = 0;
        piStack_394 = (int *)0x0;
        puStack_390 = (undefined4 *)0x0;
        piStack_38c = (int *)0x0;
        uStack_388 = 0;
        piStack_384 = (int *)0x0;
        uStack_3a8 = 4;
        _auStack_360 = ZEXT816(0);
        piStack_38c = (int *)export::_Znwm(0x18);
        piStack_38c[5] = 0;
        *piStack_38c = 0x1743b8;
        *(undefined1 (*) [16])(piStack_38c + 1) = ZEXT816(0);
        puStack_c8 = (undefined4 *)0x0;
        uStack_c4 = 0;
        uStack_c0 = 0;
        uStack_bf = 0;
        uStack_b8 = 0;
        piStack_b4 = (int *)0x0;
        uStack_b0 = 0;
        piStack_ac = (int *)0x0;
        uStack_a8 = 0;
        piStack_a4 = (int *)0x0;
        uStack_12f0 = 0;
        auStack_12d8 = ZEXT816(0);
        puStack_390 = piStack_38c + 3;
        auStack_12e8 = ZEXT816(0);
        unnamed_function_7013(&uStack_3a8,&uStack_12f0);
        uStack_12f8 = CONCAT44(piStack_a4,uStack_a8);
        auStack_1308._4_4_ = piStack_b4;
        auStack_1308._0_4_ = uStack_b8;
        auStack_1308._8_4_ = uStack_b0;
        auStack_1308._12_4_ = piStack_ac;
        auStack_1318._4_4_ = uStack_c4;
        auStack_1318._0_4_ = puStack_c8;
        auStack_1318[8] = uStack_c0;
        auStack_1318._9_7_ = uStack_bf;
        unnamed_function_7013(&uStack_3a8,auStack_1318);
        uStack_1320 = CONCAT44(piStack_a4,uStack_a8);
        auStack_1330._4_4_ = piStack_b4;
        auStack_1330._0_4_ = uStack_b8;
        auStack_1330._8_4_ = uStack_b0;
        auStack_1330._12_4_ = piStack_ac;
        auStack_1340._4_4_ = uStack_c4;
        auStack_1340._0_4_ = puStack_c8;
        auStack_1340[8] = uStack_c0;
        auStack_1340._9_7_ = uStack_bf;
        unnamed_function_7013(&uStack_3a8,auStack_1340);
        uStack_1348 = CONCAT44(piStack_a4,uStack_a8);
        auStack_1358._4_4_ = piStack_b4;
        auStack_1358._0_4_ = uStack_b8;
        auStack_1358._8_4_ = uStack_b0;
        auStack_1358._12_4_ = piStack_ac;
        auStack_1368._4_4_ = uStack_c4;
        auStack_1368._0_4_ = puStack_c8;
        auStack_1368[8] = uStack_c0;
        auStack_1368._9_7_ = uStack_bf;
        unnamed_function_7013(&uStack_3a8,auStack_1368);
        uStack_1370 = CONCAT44(piStack_a4,uStack_a8);
        auStack_1380._4_4_ = piStack_b4;
        auStack_1380._0_4_ = uStack_b8;
        auStack_1380._8_4_ = uStack_b0;
        auStack_1380._12_4_ = piStack_ac;
        auStack_1390._4_4_ = uStack_c4;
        auStack_1390._0_4_ = puStack_c8;
        auStack_1390[8] = uStack_c0;
        auStack_1390._9_7_ = uStack_bf;
        unnamed_function_7013(&uStack_3a8,auStack_1390);
        uStack_1398 = CONCAT44(piStack_a4,uStack_a8);
        auStack_13a8._4_4_ = piStack_b4;
        auStack_13a8._0_4_ = uStack_b8;
        auStack_13a8._8_4_ = uStack_b0;
        auStack_13a8._12_4_ = piStack_ac;
        auStack_13b8._4_4_ = uStack_c4;
        auStack_13b8._0_4_ = puStack_c8;
        auStack_13b8[8] = uStack_c0;
        auStack_13b8._9_7_ = uStack_bf;
        unnamed_function_7013(&uStack_3a8,auStack_13b8);
        uStack_13c0 = CONCAT44(piStack_a4,uStack_a8);
        auStack_13d0._4_4_ = piStack_b4;
        auStack_13d0._0_4_ = uStack_b8;
        auStack_13d0._8_4_ = uStack_b0;
        auStack_13d0._12_4_ = piStack_ac;
        auStack_13e0._4_4_ = uStack_c4;
        auStack_13e0._0_4_ = puStack_c8;
        auStack_13e0[8] = uStack_c0;
        auStack_13e0._9_7_ = uStack_bf;
        unnamed_function_7013(&uStack_3a8,auStack_13e0);
        uStack_13e8 = CONCAT44(piStack_a4,uStack_a8);
        auStack_13f8._4_4_ = piStack_b4;
        auStack_13f8._0_4_ = uStack_b8;
        auStack_13f8._8_4_ = uStack_b0;
        auStack_13f8._12_4_ = piStack_ac;
        auStack_1408._4_4_ = uStack_c4;
        auStack_1408._0_4_ = puStack_c8;
        auStack_1408[8] = uStack_c0;
        auStack_1408._9_7_ = uStack_bf;
        unnamed_function_7013(&uStack_3a8,auStack_1408);
        uStack_eb8 = 0x13cb38;
        auStack_eb0._1_7_ = uStack_3a7;
        auStack_eb0[0] = uStack_3a8;
        auStack_eb0._8_8_ = uStack_3a0;
        auStack_ea0._4_4_ = piStack_394;
        auStack_ea0._0_4_ = uStack_398;
        auStack_ea0._8_4_ = puStack_390;
        auStack_ea0._12_4_ = piStack_38c;
        uStack_398 = 0;
        piStack_394 = (int *)0x0;
        puStack_390 = (undefined4 *)0x0;
        piStack_38c = (int *)0x0;
        uStack_e90 = CONCAT44(piStack_384,uStack_388);
        uStack_388 = 0;
        piStack_384 = (int *)0x0;
        param1_00 = (undefined8 *)export::_Znwm(0xc);
        *(undefined4 *)(param1_00 + 1) = 9;
        *param1_00 = 0xf;
        uStack_404 = 0x300000003;
        puStack_408 = param1_00;
        unnamed_function_5814(auStack_3d0,&puStack_408,0xffffffff);
        uStack_e60 = uStack_3b0;
        uStack_e88 = 0x134c5a;
        auStack_e80 = auStack_3d0;
        auStack_e70 = _auStack_3c0;
        uStack_3b0 = 0;
        _auStack_3c0 = ZEXT816(0);
        unnamed_function_5815(&uStack_430);
        uStack_e30 = uStack_410;
        uStack_e58 = 0x135e8c;
        uStack_e20 = 2;
        uStack_e28 = 0x1401a8;
        auStack_e18 = ZEXT816(0);
        auStack_e08 = ZEXT816(0);
        auStack_e50._4_4_ = uStack_42c;
        auStack_e50._0_4_ = uStack_430;
        auStack_e50[8] = uStack_428;
        auStack_e50[9] = uStack_427;
        auStack_e50[10] = uStack_426;
        auStack_e50[0xb] = cStack_425;
        auStack_e50._12_4_ = uStack_424;
        auStack_e40 = _auStack_420;
        uStack_410 = 0;
        _auStack_420 = ZEXT816(0);
        unnamed_function_5750(&puStack_c8,0);
        unnamed_function_5750(&uStack_a0,0);
        uStack_45c = 2;
        uStack_1410 = CONCAT44(2,&puStack_c8);
        ppuStack_460 = &puStack_c8;
        unnamed_function_5755(auStack_458,&uStack_1410);
        uStack_dd0 = uStack_438;
        uStack_3dc = 0x19;
        uStack_df8 = 0x1400f6;
        auStack_df0 = auStack_458;
        auStack_de0 = _auStack_448;
        uStack_438 = 0;
        puStack_3e0 = auStack_1278;
        uStack_1418 = CONCAT44(0x19,puStack_3e0);
        _auStack_448 = ZEXT816(0);
        unnamed_function_5756(auStack_120,&uStack_1418);
        iVar11 = 0x4b0;
        do {
          piVar10 = *(int **)((int)auStack_1278 + iVar11 + -4);
          if ((piVar10 != (int *)0x0) &&
             (iVar12 = piVar10[1], piVar10[1] = iVar12 + -1, iVar12 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
            iVar12 = piVar10[2];
            if ((iVar12 == 0) || (piVar10[2] = iVar12 + -1, iVar12 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
            }
          }
          piVar10 = *(int **)((int)&uStack_1288 + iVar11 + 4);
          if ((piVar10 != (int *)0x0) &&
             (iVar12 = piVar10[1], piVar10[1] = iVar12 + -1, iVar12 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
            iVar12 = piVar10[2];
            if ((iVar12 == 0) || (piVar10[2] = iVar12 + -1, iVar12 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
            }
          }
          piVar10 = *(int **)((int)&uStack_1290 + iVar11 + 4);
          if ((piVar10 != (int *)0x0) &&
             (iVar12 = piVar10[1], piVar10[1] = iVar12 + -1, iVar12 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
            iVar12 = piVar10[2];
            if ((iVar12 == 0) || (piVar10[2] = iVar12 + -1, iVar12 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
            }
          }
          iVar11 = iVar11 + -0x30;
        } while (iVar11 != 0);
        piVar10 = uStack_438._4_4_;
        if ((uStack_438._4_4_ != (int *)0x0) &&
           (iVar11 = uStack_438._4_4_[1], uStack_438._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_438._4_4_ + 8) * 4))(uStack_438._4_4_);
          iVar11 = piVar10[2];
          if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        piVar10 = piStack_43c;
        if ((piStack_43c != (int *)0x0) &&
           (iVar11 = piStack_43c[1], piStack_43c[1] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_43c + 8) * 4))(piStack_43c);
          iVar11 = piVar10[2];
          if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        uVar3 = auStack_448._4_4_;
        if (((int *)auStack_448._4_4_ != (int *)0x0) &&
           (iVar11 = *(int *)(auStack_448._4_4_ + 4), *(int *)(auStack_448._4_4_ + 4) = iVar11 + -1,
           iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_448._4_4_ + 8) * 4))(auStack_448._4_4_);
          iVar11 = *(int *)(uVar3 + 8);
          if ((iVar11 == 0) || (*(int *)(uVar3 + 8) = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
          }
        }
        piVar10 = uStack_80._4_4_;
        if ((uStack_80._4_4_ != (int *)0x0) &&
           (iVar11 = uStack_80._4_4_[1], uStack_80._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_80._4_4_ + 8) * 4))(uStack_80._4_4_);
          iVar11 = piVar10[2];
          if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        piVar10 = uStack_88._4_4_;
        if ((uStack_88._4_4_ != (int *)0x0) &&
           (iVar11 = uStack_88._4_4_[1], uStack_88._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_88._4_4_ + 8) * 4))(uStack_88._4_4_);
          iVar11 = piVar10[2];
          if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        uVar3 = auStack_90._4_4_;
        if (((int *)auStack_90._4_4_ != (int *)0x0) &&
           (iVar11 = *(int *)(auStack_90._4_4_ + 4), *(int *)(auStack_90._4_4_ + 4) = iVar11 + -1,
           iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_90._4_4_ + 8) * 4))(auStack_90._4_4_);
          iVar11 = *(int *)(uVar3 + 8);
          if ((iVar11 == 0) || (*(int *)(uVar3 + 8) = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
          }
        }
        piVar10 = piStack_a4;
        if ((piStack_a4 != (int *)0x0) &&
           (iVar11 = piStack_a4[1], piStack_a4[1] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(piStack_a4);
          iVar11 = piVar10[2];
          if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        piVar10 = piStack_ac;
        if ((piStack_ac != (int *)0x0) &&
           (iVar11 = piStack_ac[1], piStack_ac[1] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(piStack_ac);
          iVar11 = piVar10[2];
          if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        piVar10 = piStack_b4;
        if ((piStack_b4 != (int *)0x0) &&
           (iVar11 = piStack_b4[1], piStack_b4[1] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 8) * 4))(piStack_b4);
          iVar11 = piVar10[2];
          if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        piVar10 = uStack_410._4_4_;
        if ((uStack_410._4_4_ != (int *)0x0) &&
           (iVar11 = uStack_410._4_4_[1], uStack_410._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_410._4_4_ + 8) * 4))(uStack_410._4_4_);
          iVar11 = piVar10[2];
          if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        piVar10 = piStack_414;
        if ((piStack_414 != (int *)0x0) &&
           (iVar11 = piStack_414[1], piStack_414[1] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_414 + 8) * 4))(piStack_414);
          iVar11 = piVar10[2];
          if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        uVar3 = auStack_420._4_4_;
        if (((int *)auStack_420._4_4_ != (int *)0x0) &&
           (iVar11 = *(int *)(auStack_420._4_4_ + 4), *(int *)(auStack_420._4_4_ + 4) = iVar11 + -1,
           iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_420._4_4_ + 8) * 4))(auStack_420._4_4_);
          iVar11 = *(int *)(uVar3 + 8);
          if ((iVar11 == 0) || (*(int *)(uVar3 + 8) = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
          }
        }
        piVar10 = uStack_3b0._4_4_;
        if ((uStack_3b0._4_4_ != (int *)0x0) &&
           (iVar11 = uStack_3b0._4_4_[1], uStack_3b0._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_3b0._4_4_ + 8) * 4))(uStack_3b0._4_4_);
          iVar11 = piVar10[2];
          if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        piVar10 = piStack_3b4;
        if ((piStack_3b4 != (int *)0x0) &&
           (iVar11 = piStack_3b4[1], piStack_3b4[1] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_3b4 + 8) * 4))(piStack_3b4);
          iVar11 = piVar10[2];
          if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        uVar3 = auStack_3c0._4_4_;
        if (((int *)auStack_3c0._4_4_ != (int *)0x0) &&
           (iVar11 = *(int *)(auStack_3c0._4_4_ + 4), *(int *)(auStack_3c0._4_4_ + 4) = iVar11 + -1,
           iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_3c0._4_4_ + 8) * 4))(auStack_3c0._4_4_);
          iVar11 = *(int *)(uVar3 + 8);
          if ((iVar11 == 0) || (*(int *)(uVar3 + 8) = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
          }
        }
        uStack_404 = uStack_404 & 0xffffffff00000000;
        unnamed_function_14769(param1_00);
        piVar10 = piStack_384;
        if ((piStack_384 != (int *)0x0) &&
           (iVar11 = piStack_384[1], piStack_384[1] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_384 + 8) * 4))(piStack_384);
          iVar11 = piVar10[2];
          if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        piVar10 = piStack_38c;
        if ((piStack_38c != (int *)0x0) &&
           (iVar11 = piStack_38c[1], piStack_38c[1] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_38c + 8) * 4))(piStack_38c);
          iVar11 = piVar10[2];
          if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        piVar10 = piStack_394;
        if ((piStack_394 != (int *)0x0) &&
           (iVar11 = piStack_394[1], piStack_394[1] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_394 + 8) * 4))(piStack_394);
          iVar11 = piVar10[2];
          if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        piVar10 = uStack_350._4_4_;
        if ((uStack_350._4_4_ != (int *)0x0) &&
           (iVar11 = uStack_350._4_4_[1], uStack_350._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_350._4_4_ + 8) * 4))(uStack_350._4_4_);
          iVar11 = piVar10[2];
          if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        piVar10 = piStack_354;
        if ((piStack_354 != (int *)0x0) &&
           (iVar11 = piStack_354[1], piStack_354[1] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_354 + 8) * 4))(piStack_354);
          iVar11 = piVar10[2];
          if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        uVar3 = auStack_360._4_4_;
        if (((int *)auStack_360._4_4_ != (int *)0x0) &&
           (iVar11 = *(int *)(auStack_360._4_4_ + 4), *(int *)(auStack_360._4_4_ + 4) = iVar11 + -1,
           iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_360._4_4_ + 8) * 4))(auStack_360._4_4_);
          iVar11 = *(int *)(uVar3 + 8);
          if ((iVar11 == 0) || (*(int *)(uVar3 + 8) = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
          }
        }
        piVar10 = uStack_328._4_4_;
        if ((uStack_328._4_4_ != (int *)0x0) &&
           (iVar11 = uStack_328._4_4_[1], uStack_328._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_328._4_4_ + 8) * 4))(uStack_328._4_4_);
          iVar11 = piVar10[2];
          if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        piVar10 = piStack_32c;
        if ((piStack_32c != (int *)0x0) &&
           (iVar11 = piStack_32c[1], piStack_32c[1] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_32c + 8) * 4))(piStack_32c);
          iVar11 = piVar10[2];
          if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        uVar3 = auStack_338._4_4_;
        if (((int *)auStack_338._4_4_ != (int *)0x0) &&
           (iVar11 = *(int *)(auStack_338._4_4_ + 4), *(int *)(auStack_338._4_4_ + 4) = iVar11 + -1,
           iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_338._4_4_ + 8) * 4))(auStack_338._4_4_);
          iVar11 = *(int *)(uVar3 + 8);
          if ((iVar11 == 0) || (*(int *)(uVar3 + 8) = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
          }
        }
        piVar10 = uStack_300._4_4_;
        if ((uStack_300._4_4_ != (int *)0x0) &&
           (iVar11 = uStack_300._4_4_[1], uStack_300._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_300._4_4_ + 8) * 4))(uStack_300._4_4_);
          iVar11 = piVar10[2];
          if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        piVar10 = piStack_304;
        if ((piStack_304 != (int *)0x0) &&
           (iVar11 = piStack_304[1], piStack_304[1] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_304 + 8) * 4))(piStack_304);
          iVar11 = piVar10[2];
          if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        uVar3 = auStack_310._4_4_;
        if (((int *)auStack_310._4_4_ != (int *)0x0) &&
           (iVar11 = *(int *)(auStack_310._4_4_ + 4), *(int *)(auStack_310._4_4_ + 4) = iVar11 + -1,
           iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_310._4_4_ + 8) * 4))(auStack_310._4_4_);
          iVar11 = *(int *)(uVar3 + 8);
          if ((iVar11 == 0) || (*(int *)(uVar3 + 8) = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
          }
        }
        piVar10 = uStack_2d8._4_4_;
        if ((uStack_2d8._4_4_ != (int *)0x0) &&
           (iVar11 = uStack_2d8._4_4_[1], uStack_2d8._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_2d8._4_4_ + 8) * 4))(uStack_2d8._4_4_);
          iVar11 = piVar10[2];
          if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        piVar10 = apiStack_2e4[2];
        if ((apiStack_2e4[2] != (int *)0x0) &&
           (iVar11 = apiStack_2e4[2][1], apiStack_2e4[2][1] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*apiStack_2e4[2] + 8) * 4))(apiStack_2e4[2]);
          iVar11 = piVar10[2];
          if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        piVar10 = apiStack_2e4[0];
        if ((apiStack_2e4[0] != (int *)0x0) &&
           (iVar11 = apiStack_2e4[0][1], apiStack_2e4[0][1] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*apiStack_2e4[0] + 8) * 4))(apiStack_2e4[0]);
          iVar11 = piVar10[2];
          if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        iVar11 = 0xc0;
        do {
          piVar10 = *(int **)((int)&uStack_2d8 + iVar11 + 4);
          if ((piVar10 != (int *)0x0) &&
             (iVar12 = piVar10[1], piVar10[1] = iVar12 + -1, iVar12 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
            iVar12 = piVar10[2];
            if ((iVar12 == 0) || (piVar10[2] = iVar12 + -1, iVar12 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
            }
          }
          piVar10 = *(int **)(auStack_2e8 + iVar11 + 0xc);
          if ((piVar10 != (int *)0x0) &&
             (iVar12 = piVar10[1], piVar10[1] = iVar12 + -1, iVar12 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
            iVar12 = piVar10[2];
            if ((iVar12 == 0) || (piVar10[2] = iVar12 + -1, iVar12 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
            }
          }
          piVar10 = *(int **)(auStack_2e8 + iVar11 + 4);
          if ((piVar10 != (int *)0x0) &&
             (iVar12 = piVar10[1], piVar10[1] = iVar12 + -1, iVar12 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
            iVar12 = piVar10[2];
            if ((iVar12 == 0) || (piVar10[2] = iVar12 + -1, iVar12 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
            }
          }
          iVar11 = iVar11 + -0x30;
        } while (iVar11 != 0);
        piVar10 = uStack_1e8._4_4_;
        if ((uStack_1e8._4_4_ != (int *)0x0) &&
           (iVar11 = uStack_1e8._4_4_[1], uStack_1e8._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_1e8._4_4_ + 8) * 4))(uStack_1e8._4_4_);
          iVar11 = piVar10[2];
          if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        piVar10 = piStack_1ec;
        if ((piStack_1ec != (int *)0x0) &&
           (iVar11 = piStack_1ec[1], piStack_1ec[1] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_1ec + 8) * 4))(piStack_1ec);
          iVar11 = piVar10[2];
          if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        uVar3 = auStack_1f8._4_4_;
        if (((int *)auStack_1f8._4_4_ != (int *)0x0) &&
           (iVar11 = *(int *)(auStack_1f8._4_4_ + 4), *(int *)(auStack_1f8._4_4_ + 4) = iVar11 + -1,
           iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1f8._4_4_ + 8) * 4))(auStack_1f8._4_4_);
          iVar11 = *(int *)(uVar3 + 8);
          if ((iVar11 == 0) || (*(int *)(uVar3 + 8) = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
          }
        }
        piVar10 = piStack_154;
        if ((piStack_154 != (int *)0x0) &&
           (iVar11 = piStack_154[1], piStack_154[1] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_154 + 8) * 4))(piStack_154);
          iVar11 = piVar10[2];
          if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        uVar3 = auStack_160._4_4_;
        if (((int *)auStack_160._4_4_ != (int *)0x0) &&
           (iVar11 = *(int *)(auStack_160._4_4_ + 4), *(int *)(auStack_160._4_4_ + 4) = iVar11 + -1,
           iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_160._4_4_ + 8) * 4))(auStack_160._4_4_);
          iVar11 = *(int *)(uVar3 + 8);
          if ((iVar11 == 0) || (*(int *)(uVar3 + 8) = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
          }
        }
        piVar10 = uStack_168._4_4_;
        if ((uStack_168._4_4_ != (int *)0x0) &&
           (iVar11 = uStack_168._4_4_[1], uStack_168._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_168._4_4_ + 8) * 4))(uStack_168._4_4_);
          iVar11 = piVar10[2];
          if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        piVar10 = piStack_184;
        if ((piStack_184 != (int *)0x0) &&
           (iVar11 = piStack_184[1], piStack_184[1] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_184 + 8) * 4))(piStack_184);
          iVar11 = piVar10[2];
          if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        uVar3 = auStack_190._4_4_;
        if (((int *)auStack_190._4_4_ != (int *)0x0) &&
           (iVar11 = *(int *)(auStack_190._4_4_ + 4), *(int *)(auStack_190._4_4_ + 4) = iVar11 + -1,
           iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_190._4_4_ + 8) * 4))(auStack_190._4_4_);
          iVar11 = *(int *)(uVar3 + 8);
          if ((iVar11 == 0) || (*(int *)(uVar3 + 8) = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
          }
        }
        piVar10 = uStack_198._4_4_;
        if ((uStack_198._4_4_ != (int *)0x0) &&
           (iVar11 = uStack_198._4_4_[1], uStack_198._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_198._4_4_ + 8) * 4))(uStack_198._4_4_);
          iVar11 = piVar10[2];
          if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        piVar10 = piStack_1b4;
        if ((piStack_1b4 != (int *)0x0) &&
           (iVar11 = piStack_1b4[1], piStack_1b4[1] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_1b4 + 8) * 4))(piStack_1b4);
          iVar11 = piVar10[2];
          if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        uVar3 = auStack_1c0._4_4_;
        if (((int *)auStack_1c0._4_4_ != (int *)0x0) &&
           (iVar11 = *(int *)(auStack_1c0._4_4_ + 4), *(int *)(auStack_1c0._4_4_ + 4) = iVar11 + -1,
           iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1c0._4_4_ + 8) * 4))(auStack_1c0._4_4_);
          iVar11 = *(int *)(uVar3 + 8);
          if ((iVar11 == 0) || (*(int *)(uVar3 + 8) = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
          }
        }
        piVar10 = uStack_1c8._4_4_;
        if ((uStack_1c8._4_4_ != (int *)0x0) &&
           (iVar11 = uStack_1c8._4_4_[1], uStack_1c8._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_1c8._4_4_ + 8) * 4))(uStack_1c8._4_4_);
          iVar11 = piVar10[2];
          if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        piVar10 = uStack_128._4_4_;
        if ((uStack_128._4_4_ != (int *)0x0) &&
           (iVar11 = uStack_128._4_4_[1], uStack_128._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_128._4_4_ + 8) * 4))(uStack_128._4_4_);
          iVar11 = piVar10[2];
          if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        piVar10 = piStack_12c;
        if ((piStack_12c != (int *)0x0) &&
           (iVar11 = piStack_12c[1], piStack_12c[1] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_12c + 8) * 4))(piStack_12c);
          iVar11 = piVar10[2];
          if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        uVar3 = auStack_138._4_4_;
        if (((int *)auStack_138._4_4_ != (int *)0x0) &&
           (iVar11 = *(int *)(auStack_138._4_4_ + 4), *(int *)(auStack_138._4_4_ + 4) = iVar11 + -1,
           iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_138._4_4_ + 8) * 4))(auStack_138._4_4_);
          iVar11 = *(int *)(uVar3 + 8);
          if ((iVar11 == 0) || (*(int *)(uVar3 + 8) = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
          }
        }
        if (lStack_3e8 < 0) {
          unnamed_function_14769(puVar7);
        }
        unnamed_function_5488(auStack_1278,auStack_f0);
        piVar10 = (int *)export::_Znwm(0xe28);
        *piVar10 = 0x194fb0;
        piVar10[1] = 0;
        piVar10[2] = 0;
        uStack_1e0 = unnamed_function_5816(piVar10 + 4,auStack_1278);
        puStack_c8 = (undefined4 *)(iRam001e4510 + iRam001e4514 * 8);
        uStack_2c8 = 0x1e4510;
        puStack_2cc = &uStack_1e0;
        ppuStack_2d0 = &puStack_c8;
        if (iRam001e4514 == iRam001e4518) {
          piStack_1dc = piVar10;
          unnamed_function_379(&ppuStack_2d0);
          puVar8 = puStack_c8;
        }
        else {
          puStack_c8[1] = piVar10;
          *puStack_c8 = uStack_1e0;
          piStack_1dc = (int *)0x0;
          uStack_1e0 = 0;
          puVar8 = puStack_c8 + 2;
        }
        piVar10 = piStack_1dc;
        iRam001e4514 = (int)puVar8 - iRam001e4510 >> 3;
        if ((piStack_1dc != (int *)0x0) &&
           (iVar11 = piStack_1dc[1], piStack_1dc[1] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_1dc + 8) * 4))(piStack_1dc);
          iVar11 = piVar10[2];
          if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        unnamed_function_5817(auStack_1278);
        unnamed_function_5488(auStack_1278,auStack_120);
        piVar10 = (int *)export::_Znwm(0xe28);
        *piVar10 = 0x194fb0;
        piVar10[1] = 0;
        piVar10[2] = 0;
        uStack_1e0 = unnamed_function_5816(piVar10 + 4,auStack_1278);
        puStack_c8 = (undefined4 *)(iRam001e4510 + iRam001e4514 * 8);
        uStack_2c8 = 0x1e4510;
        puStack_2cc = &uStack_1e0;
        ppuStack_2d0 = &puStack_c8;
        if (iRam001e4514 == iRam001e4518) {
          piStack_1dc = piVar10;
          unnamed_function_379(&ppuStack_2d0);
          puVar8 = puStack_c8;
        }
        else {
          puStack_c8[1] = piVar10;
          *puStack_c8 = uStack_1e0;
          piStack_1dc = (int *)0x0;
          uStack_1e0 = 0;
          puVar8 = puStack_c8 + 2;
        }
        piVar10 = piStack_1dc;
        iRam001e4514 = (int)puVar8 - iRam001e4510 >> 3;
        if ((piStack_1dc != (int *)0x0) &&
           (iVar11 = piStack_1dc[1], piStack_1dc[1] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_1dc + 8) * 4))(piStack_1dc);
          iVar11 = piVar10[2];
          if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        unnamed_function_5817(auStack_1278);
        uVar3 = auStack_100._4_4_;
        if (((int *)auStack_100._4_4_ != (int *)0x0) &&
           (iVar11 = *(int *)(auStack_100._4_4_ + 4), *(int *)(auStack_100._4_4_ + 4) = iVar11 + -1,
           iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_100._4_4_ + 8) * 4))(auStack_100._4_4_);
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
        uVar3 = auStack_110._4_4_;
        if (((int *)auStack_110._4_4_ != (int *)0x0) &&
           (iVar11 = *(int *)(auStack_110._4_4_ + 4), *(int *)(auStack_110._4_4_ + 4) = iVar11 + -1,
           iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_110._4_4_ + 8) * 4))(auStack_110._4_4_);
          iVar11 = *(int *)(uVar3 + 8);
          if ((iVar11 == 0) || (*(int *)(uVar3 + 8) = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
          }
        }
        piVar10 = piStack_cc;
        if ((piStack_cc != (int *)0x0) &&
           (iVar11 = piStack_cc[1], piStack_cc[1] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_cc + 8) * 4))(piStack_cc);
          iVar11 = piVar10[2];
          if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        if ((piStack_d4 != (int *)0x0) &&
           (iVar11 = piStack_d4[1], piStack_d4[1] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_d4 + 8) * 4))(piStack_d4);
          iVar11 = piStack_d4[2];
          if ((iVar11 == 0) || (piStack_d4[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_d4 + 0x10) * 4))(piStack_d4);
          }
        }
        if ((piStack_dc != (int *)0x0) &&
           (iVar11 = piStack_dc[1], piStack_dc[1] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_dc + 8) * 4))(piStack_dc);
          iVar11 = piStack_dc[2];
          if ((iVar11 == 0) || (piStack_dc[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_dc + 0x10) * 4))(piStack_dc);
          }
        }
        if ((piStack_24 != (int *)0x0) &&
           (iVar11 = piStack_24[1], piStack_24[1] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
          iVar11 = piStack_24[2];
          if ((iVar11 == 0) || (piStack_24[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(piStack_24);
          }
        }
        if ((piStack_2c != (int *)0x0) &&
           (iVar11 = piStack_2c[1], piStack_2c[1] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
          iVar11 = piStack_2c[2];
          if ((iVar11 == 0) || (piStack_2c[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_2c + 0x10) * 4))(piStack_2c);
          }
        }
        if ((piStack_34 != (int *)0x0) &&
           (iVar11 = piStack_34[1], piStack_34[1] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
          iVar11 = piStack_34[2];
          if ((iVar11 == 0) || (piStack_34[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_34 + 0x10) * 4))(piStack_34);
          }
        }
      }
      if (piVar9 + 7 != (int *)0x1e4510) {
        unnamed_function_594(piVar9 + 7,iRam001e4510,iRam001e4510 + iRam001e4514 * 8,iRam001e4514);
      }
      piVar10 = piRam001e4424;
      if (piRam001e4424 != (int *)0x0) {
        iVar11 = piRam001e4424[1];
        piVar1 = piRam001e4424 + 1;
        piRam001e4420 = piVar6;
        piRam001e4424 = piVar9;
        *piVar1 = iVar11 + -1;
        if (iVar11 != 0) goto code_r0x8051da91;
        goto code_r0x8051da5b;
      }
    }
    else {
code_r0x8051d5d9:
      piVar9 = (int *)export::_Znwm(0x90);
      *piVar9 = 0x193c84;
      piVar9[1] = 0;
      piVar9[2] = 0;
      piVar6 = piVar9 + 4;
      *(undefined1 (*) [16])(piVar9 + 6) = ZEXT816(0);
      *(undefined1 *)(piVar9 + 0xe) = 0;
      piVar9[0xc] = 0;
      piVar9[10] = 0;
      piVar9[0xb] = 0;
      *piVar6 = 0x195a34;
      *(undefined1 (*) [16])(piVar9 + 0x1a) = ZEXT816(0);
      *(undefined1 (*) [16])(piVar9 + 0x1e) = ZEXT816(0);
      *(undefined1 (*) [16])(piVar9 + 0x10) = ZEXT816(0);
      *(undefined1 (*) [16])(piVar9 + 0x14) = ZEXT816(0);
      *(undefined1 *)(piVar9 + 0x18) = 0;
      piVar9[0x22] = 1;
      piVar9[5] = 0x6c616572;
      *(undefined1 *)((int)piVar9 + 0x1f) = 4;
      uStack_108 = 2;
      auStack_110._0_4_ = 0x13192c;
      _auStack_100 = ZEXT816(0);
      auStack_f0 = ZEXT816(0);
      uStack_d8 = 2;
      uStack_e0 = 0x131760;
      uStack_d0 = 0;
      piStack_cc = (int *)0x0;
      puStack_c8 = (undefined4 *)0x0;
      uStack_c4 = 0;
      uStack_c0 = 0;
      uStack_bf = 0;
      uStack_b8 = 0;
      piStack_b4 = (int *)0x0;
      uStack_a8 = CONCAT31(uStack_a8._1_3_,2);
      uStack_b0 = 0x140138;
      uStack_a0 = 0;
      piStack_9c = (int *)0x0;
      uStack_98 = 0;
      uStack_94 = 0;
      _auStack_90 = ZEXT816(0);
      uStack_80 = CONCAT44(uStack_80._4_4_,0x1402a0);
      uStack_78 = CONCAT31(uStack_78._1_3_,2);
      uStack_70 = 0;
      piStack_6c = (int *)0x0;
      ppuStack_68 = (undefined4 **)0x0;
      uStack_64 = 0;
      _auStack_60 = ZEXT816(0);
      uStack_4c = 4;
      puStack_50 = (undefined4 *)auStack_110;
      uStack_118 = CONCAT44(4,puStack_50);
      unnamed_function_5756(auStack_48,&uStack_118);
      unnamed_function_240(piVar9 + 0x18,auStack_48);
      if ((piStack_24 != (int *)0x0) &&
         (iVar11 = piStack_24[1], piStack_24[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
        iVar11 = piStack_24[2];
        if ((iVar11 == 0) || (piStack_24[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(piStack_24);
        }
      }
      if ((piStack_2c != (int *)0x0) &&
         (iVar11 = piStack_2c[1], piStack_2c[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
        iVar11 = piStack_2c[2];
        if ((iVar11 == 0) || (piStack_2c[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_2c + 0x10) * 4))(piStack_2c);
        }
      }
      if ((piStack_34 != (int *)0x0) &&
         (iVar11 = piStack_34[1], piStack_34[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
        iVar11 = piStack_34[2];
        if ((iVar11 == 0) || (piStack_34[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_34 + 0x10) * 4))(piStack_34);
        }
      }
      iVar11 = 0xc0;
      do {
        piVar10 = *(int **)(auStack_110 + iVar11 + -4);
        if ((piVar10 != (int *)0x0) && (iVar12 = piVar10[1], piVar10[1] = iVar12 + -1, iVar12 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
          iVar12 = piVar10[2];
          if ((iVar12 == 0) || (piVar10[2] = iVar12 + -1, iVar12 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        piVar10 = *(int **)((int)&iStack_11c + iVar11);
        if ((piVar10 != (int *)0x0) && (iVar12 = piVar10[1], piVar10[1] = iVar12 + -1, iVar12 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
          iVar12 = piVar10[2];
          if ((iVar12 == 0) || (piVar10[2] = iVar12 + -1, iVar12 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        piVar10 = *(int **)(auStack_120 + iVar11 + -4);
        if ((piVar10 != (int *)0x0) && (iVar12 = piVar10[1], piVar10[1] = iVar12 + -1, iVar12 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
          iVar12 = piVar10[2];
          if ((iVar12 == 0) || (piVar10[2] = iVar12 + -1, iVar12 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        piVar10 = piRam001e4424;
        iVar11 = iVar11 + -0x30;
      } while (iVar11 != 0);
      if (piRam001e4424 != (int *)0x0) {
        iVar11 = piRam001e4424[1];
        piVar1 = piRam001e4424 + 1;
        piRam001e4420 = piVar6;
        piRam001e4424 = piVar9;
        *piVar1 = iVar11 + -1;
        if (iVar11 == 0) {
code_r0x8051da5b:
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
          iVar11 = piVar10[2];
          if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        goto code_r0x8051da91;
      }
    }
    piRam001e4420 = piVar6;
    piRam001e4424 = piVar9;
    param1[1] = piVar9;
    *param1 = piVar6;
  }
  else {
code_r0x8051da91:
    piVar9 = piRam001e4424;
    param1[1] = piRam001e4424;
    *param1 = piRam001e4420;
    if (piVar9 == (int *)0x0) {
      return;
    }
  }
  piVar9[1] = piVar9[1] + 1;
  return;
}



/* F5310   WASM index 5310  Address 0x8051dadb */

void unnamed_function_5310(undefined4 param1,undefined4 param2)

{
  unnamed_function_4608(param2);
  return;
}



/* F5311   WASM index 5311  Address 0x8051dae4 */

void unnamed_function_5311(undefined4 param1,undefined1 (*param2) [16])

{
  int *piVar1;
  int iVar2;
  undefined8 uStack_78;
  undefined8 uStack_70;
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
  
  unnamed_function_1570(param2);
  uStack_4 = 10;
  uStack_8 = 0x13fc0f;
  auStack_68[0] = 0x13fc13;
  auStack_60 = *param2;
  uStack_50 = *(undefined4 *)param2[1];
  piStack_4c = *(int **)(param2[1] + 4);
  if (piStack_4c != (int *)0x0) {
    piStack_4c[1] = piStack_4c[1] + 1;
  }
  uStack_48 = *(undefined4 *)(param2[1] + 8);
  piStack_44 = *(int **)(param2[1] + 0xc);
  if (piStack_44 != (int *)0x0) {
    piStack_44[1] = piStack_44[1] + 1;
  }
  uStack_40 = *(undefined4 *)param2[2];
  piStack_3c = *(int **)(param2[2] + 4);
  if (piStack_3c != (int *)0x0) {
    piStack_3c[1] = piStack_3c[1] + 1;
  }
  uStack_34 = 1;
  puStack_38 = auStack_68;
  uStack_70 = CONCAT44(1,puStack_38);
  unnamed_function_5756(auStack_30,&uStack_70);
  uStack_78 = CONCAT44(uStack_4,uStack_8);
  unnamed_function_6993(&uStack_78,auStack_30);
  if ((piStack_c != (int *)0x0) && (iVar2 = piStack_c[1], piStack_c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar2 = piStack_c[2];
    if ((iVar2 == 0) || (piStack_c[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(piStack_c);
    }
  }
  if ((piStack_14 != (int *)0x0) && (iVar2 = piStack_14[1], piStack_14[1] = iVar2 + -1, iVar2 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar2 = piStack_14[2];
    if ((iVar2 == 0) || (piStack_14[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
    }
  }
  if ((piStack_1c != (int *)0x0) && (iVar2 = piStack_1c[1], piStack_1c[1] = iVar2 + -1, iVar2 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
    iVar2 = piStack_1c[2];
    if ((iVar2 == 0) || (piStack_1c[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(piStack_1c);
    }
  }
  piVar1 = piStack_3c;
  if ((piStack_3c != (int *)0x0) && (iVar2 = piStack_3c[1], piStack_3c[1] = iVar2 + -1, iVar2 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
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
  piVar1 = piStack_4c;
  if ((piStack_4c != (int *)0x0) && (iVar2 = piStack_4c[1], piStack_4c[1] = iVar2 + -1, iVar2 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F5312_session_init   WASM index 5312  Address 0x8051dddd */

void unnamed_function_5312(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined4 auStack_20 [2];
  undefined4 uStack_18;
  int iStack_14;
  undefined4 uStack_10;
  undefined4 uStack_8;
  int iStack_4;
  
  if (cRam001e4429 == '\0') {
    cRam001e4429 = '\x01';
    iStack_4 = 0x193b70;
    uStack_8 = 0x194b;
    iStack_14 = 0x193b60;
    uStack_18 = 0x194c;
    unnamed_function_4290(auStack_20);
    if (*(uint *)(iStack_4 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_4 + 4) * 4))(uStack_10);
    }
    if (*(uint *)(iStack_14 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_14 + 4) * 4))(auStack_20[0]);
    }
    unnamed_function_5207();
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F5313_backend_set   WASM index 5313  Address 0x8051de96 */

void unnamed_function_5313(undefined1 (*param1) [16],undefined4 param2,char *param3)

{
  int *piVar1;
  char *pcVar2;
  undefined8 *puVar3;
  undefined8 *param2_00;
  int iVar4;
  int param3_00;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (*param3 == '\x04') {
    pcVar2 = (char *)unnamed_function_7012(param3,0);
  }
  else {
    uStack_4 = 4;
    uStack_8 = 0x1460d2;
    uStack_10 = 0x4001460d2;
    pcVar2 = (char *)unnamed_function_7014(param3,&uStack_10);
  }
  puVar3 = (undefined8 *)0x1c0b90;
  if (*pcVar2 == '\x03') {
    puVar3 = *(undefined8 **)(pcVar2 + 0x10);
  }
  if (puVar3 != (undefined8 *)0x1de04c) {
    iVar4 = (int)*(char *)((int)puVar3 + 0xb);
    if (iRam001de054 < 0) {
      param2_00 = *(undefined8 **)puVar3;
      if (-1 < iVar4) {
        param2_00 = puVar3;
      }
      param3_00 = *(int *)((int)puVar3 + 4);
      if (-1 < iVar4) {
        param3_00 = iVar4;
      }
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                (0x1de04c,param2_00,param3_00);
    }
    else if (iVar4 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                (0x1de04c,*(undefined4 *)puVar3,*(undefined4 *)((int)puVar3 + 4));
    }
    else {
      iRam001de054 = *(int *)(puVar3 + 1);
      uRam001de04c = *puVar3;
    }
  }
  piVar1 = piRam001e4424;
  uRam001e4420 = 0;
  piRam001e4424 = (int *)0x0;
  if ((piVar1 != (int *)0x0) && (iVar4 = piVar1[1], piVar1[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F5314_backend_kind   WASM index 5314  Address 0x8051e01a */

void unnamed_function_5314(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined4 *puVar1;
  int iVar2;
  int iStack_18;
  int *piStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  unnamed_function_5309(&iStack_18);
  if (*(char *)(iStack_18 + 0xf) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_10,*(undefined4 *)(iStack_18 + 4),*(undefined4 *)(iStack_18 + 8));
  }
  else {
    uStack_8 = *(undefined4 *)(iStack_18 + 0xc);
    uStack_10 = *(undefined8 *)(iStack_18 + 4);
  }
  *(undefined8 *)(param1 + 8) = 0;
  *param1 = 3;
  puVar1 = (undefined4 *)export::_Znwm(0x18);
  *puVar1 = 0x174328;
  *(undefined8 *)(puVar1 + 1) = 0;
  *(undefined4 **)(param1 + 0x14) = puVar1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(undefined8 *)(puVar1 + 3) = uStack_10;
  puVar1[5] = uStack_8;
  *(undefined4 **)(param1 + 0x10) = puVar1 + 3;
  uStack_10 = 0;
  uStack_8 = 0;
  if ((piStack_14 != (int *)0x0) && (iVar2 = piStack_14[1], piStack_14[1] = iVar2 + -1, iVar2 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar2 = piStack_14[2];
    if ((iVar2 == 0) || (piStack_14[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
    }
  }
  return;
}



/* F5315_backend_login   WASM index 5315  Address 0x8051e13a */

void unnamed_function_5315(undefined4 param1,undefined4 param2,undefined4 param3)

{
  int iVar1;
  undefined8 uStack_18;
  int *piStack_10;
  int *piStack_c;
  undefined8 uStack_8;
  
  unnamed_function_5309(&piStack_10);
  (**(code **)((ulonglong)*(uint *)(*piStack_10 + 8) * 4))(&uStack_8,piStack_10,param3);
  uStack_18 = uStack_8;
  unnamed_function_5366(param1,&uStack_18);
  if ((piStack_c != (int *)0x0) && (iVar1 = piStack_c[1], piStack_c[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar1 = piStack_c[2];
    if ((iVar1 == 0) || (piStack_c[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(piStack_c);
    }
  }
  return;
}



/* F5316_backend_register   WASM index 5316  Address 0x8051e1da */

void unnamed_function_5316(undefined4 param1,undefined4 param2,undefined4 param3)

{
  int iVar1;
  undefined8 uStack_18;
  int *piStack_10;
  int *piStack_c;
  undefined8 uStack_8;
  
  unnamed_function_5309(&piStack_10);
  (**(code **)((ulonglong)*(uint *)(*piStack_10 + 0xc) * 4))(&uStack_8,piStack_10,param3);
  uStack_18 = uStack_8;
  unnamed_function_5366(param1,&uStack_18);
  if ((piStack_c != (int *)0x0) && (iVar1 = piStack_c[1], piStack_c[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar1 = piStack_c[2];
    if ((iVar1 == 0) || (piStack_c[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(piStack_c);
    }
  }
  return;
}



/* F5317_backend_loginWithTicket   WASM index 5317  Address 0x8051e27a */

void unnamed_function_5317(undefined4 param1,undefined4 param2,undefined4 param3)

{
  int iVar1;
  undefined8 uStack_18;
  int *piStack_10;
  int *piStack_c;
  undefined8 uStack_8;
  
  unnamed_function_5309(&piStack_10);
  (**(code **)((ulonglong)*(uint *)(*piStack_10 + 0x10) * 4))(&uStack_8,piStack_10,param3);
  uStack_18 = uStack_8;
  unnamed_function_5366(param1,&uStack_18);
  if ((piStack_c != (int *)0x0) && (iVar1 = piStack_c[1], piStack_c[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar1 = piStack_c[2];
    if ((iVar1 == 0) || (piStack_c[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(piStack_c);
    }
  }
  return;
}



/* F5318_backend_characters   WASM index 5318  Address 0x8051e31a */

void unnamed_function_5318(undefined4 param1,undefined4 param2,undefined4 param3)

{
  int iVar1;
  undefined8 uStack_18;
  int *piStack_10;
  int *piStack_c;
  undefined8 uStack_8;
  
  unnamed_function_5309(&piStack_10);
  (**(code **)((ulonglong)*(uint *)(*piStack_10 + 0x14) * 4))(&uStack_8,piStack_10);
  uStack_18 = uStack_8;
  unnamed_function_5366(param1,&uStack_18);
  if ((piStack_c != (int *)0x0) && (iVar1 = piStack_c[1], piStack_c[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar1 = piStack_c[2];
    if ((iVar1 == 0) || (piStack_c[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(piStack_c);
    }
  }
  return;
}



/* F5319_backend_accountInfo   WASM index 5319  Address 0x8051e3b6 */

void unnamed_function_5319(undefined4 param1,undefined4 param2,undefined4 param3)

{
  int iVar1;
  undefined8 uStack_18;
  int *piStack_10;
  int *piStack_c;
  undefined8 uStack_8;
  
  unnamed_function_5309(&piStack_10);
  (**(code **)((ulonglong)*(uint *)(*piStack_10 + 0x18) * 4))(&uStack_8,piStack_10);
  uStack_18 = uStack_8;
  unnamed_function_5366(param1,&uStack_18);
  if ((piStack_c != (int *)0x0) && (iVar1 = piStack_c[1], piStack_c[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar1 = piStack_c[2];
    if ((iVar1 == 0) || (piStack_c[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(piStack_c);
    }
  }
  return;
}



/* F5320_backend_deleteCharacter   WASM index 5320  Address 0x8051e452 */

void unnamed_function_5320(undefined4 param1,undefined4 param2,undefined4 param3)

{
  int iVar1;
  undefined8 uStack_18;
  int *piStack_10;
  int *piStack_c;
  undefined8 uStack_8;
  
  unnamed_function_5309(&piStack_10);
  (**(code **)((ulonglong)*(uint *)(*piStack_10 + 0x1c) * 4))(&uStack_8,piStack_10,param3);
  uStack_18 = uStack_8;
  unnamed_function_5366(param1,&uStack_18);
  if ((piStack_c != (int *)0x0) && (iVar1 = piStack_c[1], piStack_c[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar1 = piStack_c[2];
    if ((iVar1 == 0) || (piStack_c[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(piStack_c);
    }
  }
  return;
}



/* F5321_backend_createCharacterName   WASM index 5321  Address 0x8051e4f2 */

void unnamed_function_5321(undefined4 param1,undefined4 param2,undefined4 param3)

{
  int iVar1;
  undefined8 uStack_18;
  int *piStack_10;
  int *piStack_c;
  undefined8 uStack_8;
  
  unnamed_function_5309(&piStack_10);
  (**(code **)((ulonglong)*(uint *)(*piStack_10 + 0x20) * 4))(&uStack_8,piStack_10,param3);
  uStack_18 = uStack_8;
  unnamed_function_5366(param1,&uStack_18);
  if ((piStack_c != (int *)0x0) && (iVar1 = piStack_c[1], piStack_c[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar1 = piStack_c[2];
    if ((iVar1 == 0) || (piStack_c[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(piStack_c);
    }
  }
  return;
}



/* F5322_backend_createCharacter   WASM index 5322  Address 0x8051e592 */

void unnamed_function_5322(undefined4 param1,undefined4 param2,undefined4 param3)

{
  int iVar1;
  undefined8 uStack_18;
  int *piStack_10;
  int *piStack_c;
  undefined8 uStack_8;
  
  unnamed_function_5309(&piStack_10);
  (**(code **)((ulonglong)*(uint *)(*piStack_10 + 0x24) * 4))(&uStack_8,piStack_10,param3);
  uStack_18 = uStack_8;
  unnamed_function_5366(param1,&uStack_18);
  if ((piStack_c != (int *)0x0) && (iVar1 = piStack_c[1], piStack_c[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar1 = piStack_c[2];
    if ((iVar1 == 0) || (piStack_c[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(piStack_c);
    }
  }
  return;
}



/* F5323_backend_finishTutorial   WASM index 5323  Address 0x8051e632 */

void unnamed_function_5323(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  int iVar1;
  int *piStack_8;
  int *piStack_4;
  
  unnamed_function_5309(&piStack_8);
  (**(code **)((ulonglong)*(uint *)(*piStack_8 + 0x28) * 4))(piStack_8,param3);
  if ((piStack_4 != (int *)0x0) && (iVar1 = piStack_4[1], piStack_4[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar1 = piStack_4[2];
    if ((iVar1 == 0) || (piStack_4[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F5324_backend_enterWorld   WASM index 5324  Address 0x8051e6f0 */

void unnamed_function_5324(undefined4 param1,undefined4 param2,undefined4 param3)

{
  int iVar1;
  undefined8 uStack_18;
  int *piStack_10;
  int *piStack_c;
  undefined8 uStack_8;
  
  unnamed_function_5309(&piStack_10);
  (**(code **)((ulonglong)*(uint *)(*piStack_10 + 0x2c) * 4))(&uStack_8,piStack_10,param3);
  uStack_18 = uStack_8;
  unnamed_function_5366(param1,&uStack_18);
  if ((piStack_c != (int *)0x0) && (iVar1 = piStack_c[1], piStack_c[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar1 = piStack_c[2];
    if ((iVar1 == 0) || (piStack_c[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(piStack_c);
    }
  }
  return;
}



/* F5325_backend_logout   WASM index 5325  Address 0x8051e790 */

void unnamed_function_5325(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  int iVar1;
  int *piStack_8;
  int *piStack_4;
  
  unnamed_function_5309(&piStack_8);
  (**(code **)((ulonglong)*(uint *)(*piStack_8 + 0x30) * 4))(piStack_8);
  if ((piStack_4 != (int *)0x0) && (iVar1 = piStack_4[1], piStack_4[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar1 = piStack_4[2];
    if ((iVar1 == 0) || (piStack_4[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F5326   WASM index 5326  Address 0x8051e84c */

void unnamed_function_5326(int *param1,undefined4 param2,undefined4 param3)

{
  int *piVar1;
  undefined4 in_register_20000004;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined4 param2_00;
  undefined4 *puVar4;
  longlong lVar5;
  double param1_00;
  int param1_01;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined8 uStack_1b8;
  undefined1 auStack_1b0 [16];
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined1 auStack_180 [16];
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined1 uStack_138;
  undefined7 uStack_137;
  undefined1 auStack_130 [16];
  undefined1 auStack_120 [8];
  undefined8 uStack_118;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined1 *puStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined1 *puStack_f0;
  undefined4 uStack_ec;
  undefined1 uStack_e8;
  undefined7 uStack_e7;
  longlong lStack_e0;
  int *piStack_d8;
  int *piStack_d4;
  undefined4 *puStack_d0;
  int *piStack_cc;
  undefined4 uStack_c8;
  int *piStack_c4;
  char cStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar7 = 0;
  iVar6 = 0;
  uStack_4 = 5;
  uStack_8 = 0x13ca2e;
  param1_01 = *param1;
  uStack_140 = 0x50013ca2e;
  uVar3 = unnamed_function_7014(param2,&uStack_140);
  do {
    param2_00 = unnamed_function_7012(uVar3,iVar7);
    unnamed_function_5689(&uStack_e8,param2_00);
    unnamed_function_5331(*(int *)(param1_01 + 0x820) + iVar6,&uStack_e8);
    if (cStack_10 == '\x01') {
      unnamed_function_5330(&uStack_e8);
    }
    iVar6 = iVar6 + 0xe0;
    iVar7 = iVar7 + 1;
  } while (iVar7 != 200);
  lStack_e0 = 0;
  uStack_e8 = 3;
  piStack_d4 = (int *)export::_Znwm(0x18);
  *(undefined1 *)((int)piStack_d4 + 0x17) = 4;
  *piStack_d4 = 0x174328;
  piStack_d4[1] = 0;
  piStack_d4[2] = 0;
  *(undefined1 *)(piStack_d4 + 4) = 0;
  piStack_d4[3] = 0x6b6e6162;
  uStack_ec = 1;
  puStack_d0 = (undefined4 *)0x0;
  piStack_cc = (int *)0x0;
  uStack_c8 = 0;
  piStack_c4 = (int *)0x0;
  piStack_d8 = piStack_d4 + 3;
  puStack_f0 = &uStack_e8;
  uStack_148 = CONCAT44(1,puStack_f0);
  unnamed_function_5491(param1_01,&uStack_148);
  piVar1 = piStack_c4;
  if ((piStack_c4 != (int *)0x0) && (iVar7 = piStack_c4[1], piStack_c4[1] = iVar7 + -1, iVar7 == 0))
  {
    uVar2 = CONCAT44(in_register_20000004,piStack_c4);
    (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(uVar2);
    in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar7 = piVar1[2];
    if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
      uVar2 = CONCAT44(in_register_20000004,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar1 = piStack_cc;
  if ((piStack_cc != (int *)0x0) && (iVar7 = piStack_cc[1], piStack_cc[1] = iVar7 + -1, iVar7 == 0))
  {
    uVar2 = CONCAT44(in_register_20000004,piStack_cc);
    (**(code **)((ulonglong)*(uint *)(*piStack_cc + 8) * 4))(uVar2);
    in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar7 = piVar1[2];
    if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
      uVar2 = CONCAT44(in_register_20000004,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar1 = piStack_d4;
  if ((piStack_d4 != (int *)0x0) && (iVar7 = piStack_d4[1], piStack_d4[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_d4 + 8) * 4))
              (CONCAT44(in_register_20000004,piStack_d4));
    iVar7 = piVar1[2];
    if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uStack_f4 = 10;
  uStack_f8 = 0x13ca29;
  uStack_150 = 0xa0013ca29;
  uVar3 = unnamed_function_7014(param2,&uStack_150);
  iVar7 = unnamed_function_5749(uVar3);
  if (iVar7 == 0) {
    param1_00 = unnamed_function_5753(uVar3);
  }
  else {
    lVar5 = unnamed_function_5751(uVar3);
    param1_00 = (double)lVar5;
  }
  iVar7 = unnamed_function_5280(param1_00);
  *(undefined1 *)(param1_01 + 0xa10) = 1;
  uStack_c8 = 0;
  piStack_c4 = (int *)0x0;
  piStack_d8 = (int *)0x0;
  piStack_d4 = (int *)0x0;
  puStack_d0 = (undefined4 *)0x0;
  piStack_cc = (int *)0x0;
  uStack_e8 = 1;
  uVar8 = 0x3ff00000;
  if (iVar7 == 1) {
    uVar8 = 0;
  }
  lStack_e0 = (ulonglong)uVar8 << 0x20;
  uVar3 = (undefined4)((ulonglong)param1_00 >> 0x20);
  unnamed_function_240(param1_01 + 0xa18,&uStack_e8);
  piVar1 = piStack_c4;
  if ((piStack_c4 != (int *)0x0) && (iVar7 = piStack_c4[1], piStack_c4[1] = iVar7 + -1, iVar7 == 0))
  {
    uVar2 = CONCAT44(uVar3,piStack_c4);
    (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar7 = piVar1[2];
    if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
      uVar2 = CONCAT44(uVar3,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar1 = piStack_cc;
  if ((piStack_cc != (int *)0x0) && (iVar7 = piStack_cc[1], piStack_cc[1] = iVar7 + -1, iVar7 == 0))
  {
    uVar2 = CONCAT44(uVar3,piStack_cc);
    (**(code **)((ulonglong)*(uint *)(*piStack_cc + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar7 = piVar1[2];
    if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
      uVar2 = CONCAT44(uVar3,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar1 = piStack_d4;
  if ((piStack_d4 != (int *)0x0) && (iVar7 = piStack_d4[1], piStack_d4[1] = iVar7 + -1, iVar7 == 0))
  {
    uVar2 = CONCAT44(uVar3,piStack_d4);
    (**(code **)((ulonglong)*(uint *)(*piStack_d4 + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar7 = piVar1[2];
    if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
      uVar2 = CONCAT44(uVar3,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  lStack_e0 = 0;
  uStack_e8 = 3;
  piStack_d4 = (int *)export::_Znwm(0x18);
  *(undefined1 *)((int)piStack_d4 + 0x17) = 8;
  *piStack_d4 = 0x174328;
  piStack_d4[1] = 0;
  piStack_d4[2] = 0;
  *(undefined1 *)(piStack_d4 + 5) = 0;
  piStack_d4[3] = 0x6b6e6162;
  piStack_d4[4] = 0x666c6148;
  uStack_fc = 1;
  puStack_d0 = (undefined4 *)0x0;
  piStack_cc = (int *)0x0;
  uStack_c8 = 0;
  piStack_c4 = (int *)0x0;
  piStack_d8 = piStack_d4 + 3;
  puStack_100 = &uStack_e8;
  uStack_158 = CONCAT44(1,puStack_100);
  unnamed_function_5491(param1_01,&uStack_158);
  piVar1 = piStack_c4;
  if ((piStack_c4 != (int *)0x0) && (iVar7 = piStack_c4[1], piStack_c4[1] = iVar7 + -1, iVar7 == 0))
  {
    uVar2 = CONCAT44(uVar3,piStack_c4);
    (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar7 = piVar1[2];
    if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
      uVar2 = CONCAT44(uVar3,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar1 = piStack_cc;
  if ((piStack_cc != (int *)0x0) && (iVar7 = piStack_cc[1], piStack_cc[1] = iVar7 + -1, iVar7 == 0))
  {
    uVar2 = CONCAT44(uVar3,piStack_cc);
    (**(code **)((ulonglong)*(uint *)(*piStack_cc + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar7 = piVar1[2];
    if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
      uVar2 = CONCAT44(uVar3,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar1 = piStack_d4;
  if ((piStack_d4 != (int *)0x0) && (iVar7 = piStack_d4[1], piStack_d4[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_d4 + 8) * 4))(CONCAT44(uVar3,piStack_d4));
    iVar7 = piVar1[2];
    if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  unnamed_function_5699(param1_01);
  uStack_104 = 10;
  uStack_108 = 0x13a8a3;
  lStack_e0 = 0;
  piStack_d8 = (int *)0x0;
  piStack_d4 = (int *)0x0;
  puStack_d0 = (undefined4 *)0x0;
  piStack_cc = (int *)0x0;
  uStack_c8 = 0;
  piStack_c4 = (int *)0x0;
  uStack_e8 = 4;
  iVar7 = param1[1];
  piStack_cc = (int *)export::_Znwm(0x18);
  piStack_cc[5] = 0;
  *piStack_cc = 0x1743b8;
  *(undefined1 (*) [16])(piStack_cc + 1) = ZEXT816(0);
  puStack_d0 = piStack_cc + 3;
  uStack_160 = CONCAT44(uStack_104,uStack_108);
  uStack_188 = CONCAT71(uStack_e7,uStack_e8);
  auStack_180._8_4_ = piStack_d8;
  auStack_180._0_8_ = lStack_e0;
  auStack_180._12_4_ = piStack_d4;
  uStack_168 = CONCAT44(piStack_c4,uStack_c8);
  uStack_170 = CONCAT44(piStack_cc,puStack_d0);
  unnamed_function_5354(iVar7,&uStack_160,&uStack_188);
  uStack_10c = 0xb;
  uStack_110 = 0x12e617;
  auStack_130 = ZEXT816(0);
  _auStack_120 = ZEXT816(0);
  uStack_138 = 4;
  iVar7 = param1[1];
  puVar4 = (undefined4 *)export::_Znwm(0x18);
  puVar4[5] = 0;
  *puVar4 = 0x1743b8;
  *(undefined1 (*) [16])(puVar4 + 1) = ZEXT816(0);
  auStack_120._4_4_ = puVar4;
  auStack_120._0_4_ = puVar4 + 3;
  uStack_190 = CONCAT44(uStack_10c,uStack_110);
  uStack_1b8 = CONCAT71(uStack_137,uStack_138);
  auStack_1b0 = auStack_130;
  uStack_198 = uStack_118;
  uStack_1a0 = auStack_120;
  unnamed_function_5354(iVar7,&uStack_190,&uStack_1b8);
  return;
}



/* F5327   WASM index 5327  Address 0x8051ef73 */

void unnamed_function_5327(undefined4 *param1,undefined4 param2,undefined4 param3)

{
  int *piVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  int iVar4;
  longlong lVar5;
  double param1_00;
  undefined4 uVar6;
  undefined8 uStack_a8;
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [16];
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined1 auStack_60 [8];
  double dStack_58;
  undefined8 uStack_50;
  undefined1 auStack_48 [12];
  int *piStack_3c;
  undefined1 *puStack_38;
  undefined4 uStack_34;
  undefined8 uStack_30;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [16];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_64 = 10;
  uStack_68 = 0x145259;
  uStack_4 = 10;
  uStack_8 = 0x13bf64;
  uVar6 = *param1;
  uStack_70 = 0xa00145259;
  uVar3 = unnamed_function_7014(param2,&uStack_70);
  iVar4 = unnamed_function_5749(uVar3);
  if (iVar4 == 0) {
    param1_00 = unnamed_function_5753(uVar3);
  }
  else {
    lVar5 = unnamed_function_5751(uVar3);
    param1_00 = (double)lVar5;
  }
  iVar4 = unnamed_function_5280(param1_00);
  uStack_34 = 1;
  uStack_50 = 0;
  auStack_60[0] = 2;
  _auStack_48 = ZEXT816(0);
  dStack_58 = (double)iVar4;
  puStack_38 = auStack_60;
  uStack_78 = CONCAT44(1,puStack_38);
  uVar3 = (undefined4)((ulonglong)param1_00 >> 0x20);
  unnamed_function_5755(&uStack_30,&uStack_78);
  uStack_80 = CONCAT44(uStack_4,uStack_8);
  uStack_a8 = uStack_30;
  auStack_a0 = auStack_28;
  auStack_90 = auStack_18;
  unnamed_function_5354(uVar6,&uStack_80,&uStack_a8);
  piVar1 = piStack_3c;
  if ((piStack_3c != (int *)0x0) && (iVar4 = piStack_3c[1], piStack_3c[1] = iVar4 + -1, iVar4 == 0))
  {
    uVar2 = CONCAT44(uVar3,piStack_3c);
    (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  uVar6 = auStack_48._4_4_;
  if (((int *)auStack_48._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_48._4_4_ + 4), *(int *)(auStack_48._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    uVar2 = CONCAT44(uVar3,auStack_48._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_48._4_4_ + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar4 = *(int *)(uVar6 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar6 + 8) = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,uVar6);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar1 = uStack_50._4_4_;
  if ((uStack_50._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_50._4_4_[1], uStack_50._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_50._4_4_ + 8) * 4))(CONCAT44(uVar3,uStack_50._4_4_));
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F5328   WASM index 5328  Address 0x8051f179 */

void unnamed_function_5328(undefined4 *param1,undefined4 param2,undefined4 param3)

{
  undefined4 *puVar1;
  undefined4 param1_00;
  undefined8 uStack_60;
  undefined1 auStack_58 [16];
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined1 uStack_30;
  undefined7 uStack_2f;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [8];
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xb;
  uStack_8 = 0x1423d9;
  auStack_28 = ZEXT816(0);
  _auStack_18 = ZEXT816(0);
  uStack_30 = 4;
  param1_00 = *param1;
  puVar1 = (undefined4 *)export::_Znwm(0x18);
  puVar1[5] = 0;
  *puVar1 = 0x1743b8;
  *(undefined1 (*) [16])(puVar1 + 1) = ZEXT816(0);
  auStack_18._4_4_ = puVar1;
  auStack_18._0_4_ = puVar1 + 3;
  uStack_38 = CONCAT44(uStack_4,uStack_8);
  uStack_60 = CONCAT71(uStack_2f,uStack_30);
  auStack_58 = auStack_28;
  uStack_40 = uStack_10;
  uStack_48 = auStack_18;
  unnamed_function_5354(param1_00,&uStack_38,&uStack_60);
  return;
}



/* F5329   WASM index 5329  Address 0x8051f259 */

void unnamed_function_5329(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  int iVar4;
  longlong lVar5;
  double param1_00;
  int *piVar6;
  int param1_01;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined4 auStack_98 [2];
  undefined1 uStack_90;
  double dStack_88;
  undefined8 uStack_80;
  undefined1 auStack_78 [12];
  int *piStack_6c;
  undefined4 uStack_68;
  undefined1 uStack_60;
  double dStack_58;
  undefined8 uStack_50;
  undefined1 auStack_48 [12];
  int *piStack_3c;
  undefined4 *puStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [20];
  int *piStack_1c;
  int *piStack_14;
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  piVar6 = (int *)*param2;
  if (*(char *)(*piVar6 + 0x24) == '\x01') {
    uStack_4 = 0x19;
    uStack_8 = 0x151dab;
    param1_01 = piVar6[1];
    auStack_98[0] = 0x154105;
    uStack_90 = 2;
    _auStack_78 = ZEXT816(0);
    uStack_80 = 0;
    dStack_88 = (double)piVar6[3];
    uVar3 = unnamed_function_7012(param3,0);
    iVar4 = unnamed_function_5749(uVar3);
    if (iVar4 == 0) {
      param1_00 = unnamed_function_5753(uVar3);
    }
    else {
      lVar5 = unnamed_function_5751(uVar3);
      param1_00 = (double)lVar5;
    }
    iVar4 = unnamed_function_5280(param1_00);
    uStack_34 = 2;
    uStack_50 = 0;
    uStack_60 = 2;
    uStack_68 = 0x15411a;
    _auStack_48 = ZEXT816(0);
    dStack_58 = (double)iVar4;
    puStack_38 = auStack_98;
    uStack_a0 = CONCAT44(2,puStack_38);
    uVar3 = (undefined4)((ulonglong)param1_00 >> 0x20);
    unnamed_function_5756(auStack_30,&uStack_a0);
    uStack_a8 = CONCAT44(uStack_4,uStack_8);
    unnamed_function_5370(param1_01,0x1300002e,&uStack_a8,auStack_30);
    if ((piStack_c != (int *)0x0) && (iVar4 = piStack_c[1], piStack_c[1] = iVar4 + -1, iVar4 == 0))
    {
      uVar2 = CONCAT44(uVar3,piStack_c);
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = piStack_c[2];
      if ((iVar4 == 0) || (piStack_c[2] = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,piStack_c);
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    if ((piStack_14 != (int *)0x0) &&
       (iVar4 = piStack_14[1], piStack_14[1] = iVar4 + -1, iVar4 == 0)) {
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
    if ((piStack_1c != (int *)0x0) &&
       (iVar4 = piStack_1c[1], piStack_1c[1] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piStack_1c);
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = piStack_1c[2];
      if ((iVar4 == 0) || (piStack_1c[2] = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,piStack_1c);
        (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    piVar6 = piStack_3c;
    if ((piStack_3c != (int *)0x0) &&
       (iVar4 = piStack_3c[1], piStack_3c[1] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piStack_3c);
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = piVar6[2];
      if ((iVar4 == 0) || (piVar6[2] = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,piVar6);
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    uVar1 = auStack_48._4_4_;
    if (((int *)auStack_48._4_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_48._4_4_ + 4), *(int *)(auStack_48._4_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,auStack_48._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_48._4_4_ + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = *(int *)(uVar1 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,uVar1);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    piVar6 = uStack_50._4_4_;
    if ((uStack_50._4_4_ != (int *)0x0) &&
       (iVar4 = uStack_50._4_4_[1], uStack_50._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,uStack_50._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_50._4_4_ + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = piVar6[2];
      if ((iVar4 == 0) || (piVar6[2] = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,piVar6);
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    piVar6 = piStack_6c;
    if ((piStack_6c != (int *)0x0) &&
       (iVar4 = piStack_6c[1], piStack_6c[1] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piStack_6c);
      (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = piVar6[2];
      if ((iVar4 == 0) || (piVar6[2] = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,piVar6);
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    uVar1 = auStack_78._4_4_;
    if (((int *)auStack_78._4_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_78._4_4_ + 4), *(int *)(auStack_78._4_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,auStack_78._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_78._4_4_ + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = *(int *)(uVar1 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,uVar1);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    piVar6 = uStack_80._4_4_;
    if ((uStack_80._4_4_ != (int *)0x0) &&
       (iVar4 = uStack_80._4_4_[1], uStack_80._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_80._4_4_ + 8) * 4))(CONCAT44(uVar3,uStack_80._4_4_))
      ;
      iVar4 = piVar6[2];
      if ((iVar4 == 0) || (piVar6[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F5330   WASM index 5330  Address 0x8051f6b3 */

int unnamed_function_5330(int param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param1 + 0xd4);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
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
  piVar1 = *(int **)(param1 + 0x84);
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
  piVar1 = *(int **)(param1 + 0x74);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = *(int **)(param1 + 0x5c);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = *(int **)(param1 + 0x54);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = *(int **)(param1 + 0x4c);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return param1;
}



/* F5331   WASM index 5331  Address 0x8051fabe */

void unnamed_function_5331(undefined1 (*param1) [16],undefined1 (*param2) [16])

{
  char cVar1;
  
  cVar1 = param1[0xd][8];
  if (cVar1 == param2[0xd][8]) {
    if (cVar1 != '\0') {
      param1[3][0] = param2[3][0];
      param1[2] = param2[2];
      param1[1] = param2[1];
      *param1 = *param2;
      unnamed_function_240(param1[3] + 8,param2[3] + 8);
      unnamed_function_240(param1 + 6,param2 + 6);
      unnamed_function_240(param1[8] + 8,param2[8] + 8);
      unnamed_function_240(param1 + 0xb,param2 + 0xb);
      return;
    }
  }
  else {
    if (cVar1 != '\0') {
      unnamed_function_5330(param1);
      param1[0xd][8] = 0;
      return;
    }
    unnamed_function_5332(param1,param2);
    param1[0xd][8] = 1;
  }
  return;
}



/* F5332   WASM index 5332  Address 0x8051fb6a */

void unnamed_function_5332(undefined1 (*param1) [16],undefined1 (*param2) [16])

{
  param1[3][0] = param2[3][0];
  param1[2] = param2[2];
  param1[1] = param2[1];
  *param1 = *param2;
  *(undefined1 (*) [16])(param1[3] + 8) = *(undefined1 (*) [16])(param2[3] + 8);
  *(undefined1 (*) [16])(param1[4] + 8) = *(undefined1 (*) [16])(param2[4] + 8);
  *(undefined1 (*) [16])(param2[4] + 8) = ZEXT816(0);
  *(undefined4 *)(param1[5] + 0xc) = *(undefined4 *)(param2[5] + 0xc);
  *(undefined4 *)(param1[5] + 8) = *(undefined4 *)(param2[5] + 8);
  *(undefined4 *)(param2[5] + 0xc) = 0;
  *(undefined4 *)(param2[5] + 8) = 0;
  param1[6] = param2[6];
  param1[7] = param2[7];
  param2[7] = ZEXT816(0);
  *(undefined4 *)(param1[8] + 4) = *(undefined4 *)(param2[8] + 4);
  *(undefined4 *)param1[8] = *(undefined4 *)param2[8];
  *(undefined4 *)(param2[8] + 4) = 0;
  *(undefined4 *)param2[8] = 0;
  *(undefined1 (*) [16])(param1[8] + 8) = *(undefined1 (*) [16])(param2[8] + 8);
  *(undefined1 (*) [16])(param1[9] + 8) = *(undefined1 (*) [16])(param2[9] + 8);
  *(undefined1 (*) [16])(param2[9] + 8) = ZEXT816(0);
  *(undefined4 *)(param1[10] + 0xc) = *(undefined4 *)(param2[10] + 0xc);
  *(undefined4 *)(param1[10] + 8) = *(undefined4 *)(param2[10] + 8);
  *(undefined4 *)(param2[10] + 0xc) = 0;
  *(undefined4 *)(param2[10] + 8) = 0;
  param1[0xb] = param2[0xb];
  param1[0xc] = param2[0xc];
  param2[0xc] = ZEXT816(0);
  *(undefined4 *)(param1[0xd] + 4) = *(undefined4 *)(param2[0xd] + 4);
  *(undefined4 *)param1[0xd] = *(undefined4 *)param2[0xd];
  *(undefined4 *)(param2[0xd] + 4) = 0;
  *(undefined4 *)param2[0xd] = 0;
  return;
}



/* F5333   WASM index 5333  Address 0x8051fcff */

undefined8 * unnamed_function_5333(undefined8 *param1)

{
  undefined8 *puVar1;
  int iVar2;
  
  puVar1 = (undefined8 *)export::_Znwm(0x10);
  *puVar1 = *param1;
  iVar2 = *(int *)(param1 + 1);
  *(int *)(puVar1 + 1) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined4 *)((int)puVar1 + 0xc) = *(undefined4 *)((int)param1 + 0xc);
  return puVar1;
}



/* F5334   WASM index 5334  Address 0x8051fd3d */

void unnamed_function_5334(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001e4430;
  if ((piRam001e4430 != (int *)0x0) &&
     (iVar2 = piRam001e4430[1], piRam001e4430[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F5335   WASM index 5335  Address 0x8051fd9a */

void unnamed_function_5335(undefined4 *param1)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  
  piVar2 = piRam001e4430;
  uRam001e442c = *param1;
  uVar3 = param1[1];
  if ((piRam001e4430 != (int *)0x0) &&
     (iVar4 = piRam001e4430[1], piVar1 = piRam001e4430 + 1, piRam001e4430 = (int *)param1[1],
     *piVar1 = iVar4 + -1, uVar3 = piRam001e4430, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, uVar3 = piRam001e4430, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      uVar3 = piRam001e4430;
    }
  }
  piRam001e4430 = (int *)uVar3;
  return;
}



/* F5336_Register_data_callback   WASM index 5336  Address 0x8051fe14 */

void unnamed_function_5336(int *param1,undefined8 *param2)

{
  int iVar1;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined4 uStack_20;
  int iStack_1c;
  int iStack_14;
  int iStack_10;
  undefined1 auStack_c [8];
  undefined4 uStack_4;
  
  uStack_28 = *param2;
  uStack_20 = *(undefined4 *)(param2 + 1);
  iStack_1c = *(int *)((int)param2 + 0xc);
  iVar1 = (int)*(char *)((int)param1 + 0xb);
  iStack_10 = param1[1];
  if (-1 < iVar1) {
    iStack_10 = iVar1;
  }
  iStack_14 = *param1;
  if (-1 < iVar1) {
    iStack_14 = (int)param1;
  }
  if (*(int *)(iStack_1c + 4) != 0) {
    *(undefined4 *)(param2 + 1) = 0;
    *(undefined4 *)((int)param2 + 0xc) = 0x1743cc;
  }
  uStack_30 = CONCAT44(iStack_10,iStack_14);
  unnamed_function_6990(&uStack_30,&uStack_28);
  if (*(uint *)(iStack_1c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_1c + 4) * 4))((undefined4)uStack_28);
  }
  if (cRam001e4440 == '\0') {
    uRam001e4434 = 0x1e4438;
    uRam001e4438 = 0;
    unnamed_function_14685(0x196a);
    cRam001e4440 = '\x01';
  }
  uStack_4 = 0x1e4434;
  unnamed_function_575(auStack_c,&uStack_4,param1,param1);
  return;
}



/* F5337   WASM index 5337  Address 0x8051ff03 */

void unnamed_function_5337(undefined4 param1)

{
  undefined4 uStack_4;
  
  uStack_4 = 0x1e4434;
  unnamed_function_5374(&uStack_4,uRam001e4438);
  return;
}



/* F5338   WASM index 5338  Address 0x8051ff37 */

undefined4 * unnamed_function_5338(undefined4 *param1,undefined8 *param2)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined8 uStack_118;
  undefined4 auStack_110 [2];
  undefined4 uStack_108;
  int iStack_104;
  undefined1 auStack_100 [16];
  undefined1 auStack_f0 [12];
  int *piStack_e4;
  undefined4 uStack_e0;
  undefined1 uStack_d8;
  undefined1 auStack_d0 [16];
  undefined1 auStack_c0 [12];
  int *piStack_b4;
  undefined4 uStack_b0;
  undefined1 uStack_a8;
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [12];
  int *piStack_84;
  undefined4 *puStack_80;
  undefined4 uStack_7c;
  undefined8 *puStack_78;
  undefined8 uStack_74;
  int iStack_6c;
  int *piStack_64;
  int *piStack_5c;
  int *piStack_54;
  undefined8 *puStack_4c;
  undefined8 uStack_48;
  int iStack_40;
  undefined8 *puStack_3c;
  longlong lStack_38;
  undefined8 *puStack_30;
  undefined8 uStack_2c;
  int iStack_24;
  undefined8 *puStack_20;
  undefined8 uStack_1c;
  int iStack_14;
  undefined8 *puStack_10;
  undefined8 uStack_c;
  int iStack_4;
  
  param1[3] = 0;
  *param1 = 0x193cf0;
  *(undefined8 *)(param1 + 1) = 0;
  param1[6] = *(undefined4 *)(param2 + 1);
  *(undefined8 *)(param1 + 4) = *param2;
  *param2 = 0;
  *(undefined4 *)(param2 + 1) = 0;
  *(undefined8 *)(param1 + 0x38) = 0;
  *(undefined1 *)(param1 + 0x18) = 0;
  *(undefined8 *)(param1 + 0x16) = 0;
  *(undefined8 *)(param1 + 0x13) = 0;
  *(undefined2 *)(param1 + 0xc) = 0;
  *(undefined8 *)(param1 + 10) = 0;
  *(undefined1 *)(param1 + 9) = 1;
  *(undefined8 *)(param1 + 7) = 0;
  *(undefined1 (*) [16])(param1 + 0xe) = ZEXT216(0);
  *(undefined1 *)(param1 + 0x12) = 0;
  memory_fill(0,0x74,0,param1 + 0x1a);
  *(undefined8 *)(param1 + 0x3c) = 0;
  param1[0x37] = param1 + 0x38;
  *(undefined1 (*) [16])(param1 + 0x3e) = ZEXT216(0);
  *(undefined1 *)(param1 + 0x3a) = 5;
  puVar3 = (undefined4 *)export::_Znwm(0x18);
  puVar3[5] = 0;
  *puVar3 = 0x174360;
  *(undefined1 (*) [16])(puVar3 + 1) = ZEXT216(0);
  *(undefined8 *)(param1 + 0x45) = 0;
  param1[0x43] = puVar3;
  param1[0x44] = param1 + 0x45;
  *(undefined1 (*) [16])(param1 + 0x47) = ZEXT216(0);
  param1[0x4b] = 0x3f800000;
  *(undefined1 (*) [16])(param1 + 0x4c) = ZEXT216(0);
  *(undefined8 *)(param1 + 0x52) = 0;
  *(undefined8 *)(param1 + 0x50) = 0x3f800000;
  param1[0x42] = puVar3 + 3;
  param1[3] = iRam001de058;
  iRam001de058 = iRam001de058 + 1;
  uStack_108 = CONCAT31(uStack_108._1_3_,1);
  auStack_110[0] = 0x145304;
  auStack_100 = ZEXT216(0);
  _auStack_f0 = ZEXT216(0);
  uStack_d8 = 2;
  uStack_e0 = 0x13ae84;
  auStack_d0 = ZEXT216(0);
  _auStack_c0 = ZEXT216(0);
  uStack_a8 = 2;
  uStack_b0 = 0x147931;
  auStack_a0 = ZEXT216(0);
  _auStack_90 = ZEXT216(0);
  uStack_7c = 3;
  puStack_80 = auStack_110;
  uStack_118 = CONCAT44(3,puStack_80);
  unnamed_function_5756(&puStack_78,&uStack_118);
  unnamed_function_240(param1 + 0x18,&puStack_78);
  if ((piStack_54 != (int *)0x0) && (iVar4 = piStack_54[1], piStack_54[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
    iVar4 = piStack_54[2];
    if ((iVar4 == 0) || (piStack_54[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_54 + 0x10) * 4))(piStack_54);
    }
  }
  if ((piStack_5c != (int *)0x0) && (iVar4 = piStack_5c[1], piStack_5c[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
    iVar4 = piStack_5c[2];
    if ((iVar4 == 0) || (piStack_5c[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_5c + 0x10) * 4))(piStack_5c);
    }
  }
  if ((piStack_64 != (int *)0x0) && (iVar4 = piStack_64[1], piStack_64[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
    iVar4 = piStack_64[2];
    if ((iVar4 == 0) || (piStack_64[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_64 + 0x10) * 4))(piStack_64);
    }
  }
  piVar2 = piStack_84;
  if ((piStack_84 != (int *)0x0) && (iVar4 = piStack_84[1], piStack_84[1] = iVar4 + -1, iVar4 == 0))
  {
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
  uVar1 = auStack_a0._12_4_;
  if (((int *)auStack_a0._12_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_a0._12_4_ + 4), *(int *)(auStack_a0._12_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a0._12_4_ + 8) * 4))(auStack_a0._12_4_);
    iVar4 = *(int *)(uVar1 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  piVar2 = piStack_b4;
  if ((piStack_b4 != (int *)0x0) && (iVar4 = piStack_b4[1], piStack_b4[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 8) * 4))(piStack_b4);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar1 = auStack_c0._4_4_;
  if (((int *)auStack_c0._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_c0._4_4_ + 4), *(int *)(auStack_c0._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c0._4_4_ + 8) * 4))(auStack_c0._4_4_);
    iVar4 = *(int *)(uVar1 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  uVar1 = auStack_d0._12_4_;
  if (((int *)auStack_d0._12_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_d0._12_4_ + 4), *(int *)(auStack_d0._12_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_d0._12_4_ + 8) * 4))(auStack_d0._12_4_);
    iVar4 = *(int *)(uVar1 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  piVar2 = piStack_e4;
  if ((piStack_e4 != (int *)0x0) && (iVar4 = piStack_e4[1], piStack_e4[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_e4 + 8) * 4))(piStack_e4);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar1 = auStack_f0._4_4_;
  if (((int *)auStack_f0._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_f0._4_4_ + 4), *(int *)(auStack_f0._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_f0._4_4_ + 8) * 4))(auStack_f0._4_4_);
    iVar4 = *(int *)(uVar1 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  uVar1 = auStack_100._12_4_;
  if (((int *)auStack_100._12_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_100._12_4_ + 4), *(int *)(auStack_100._12_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_100._12_4_ + 8) * 4))(auStack_100._12_4_);
    iVar4 = *(int *)(uVar1 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  if (cRam001e4441 == '\0') {
    cRam001e4441 = '\x01';
    puStack_78 = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puStack_78 + 0xc) = 0;
    *puStack_78 = uRam0013c7ef;
    *(undefined4 *)(puStack_78 + 1) = uRam0013c7f7;
    uStack_74 = -0x7fffffeffffffff4;
    iStack_104 = 0x193d18;
    uStack_108 = 0x196b;
    unnamed_function_5336(&puStack_78,auStack_110);
    if (*(uint *)(iStack_104 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_104 + 4) * 4))(auStack_110[0]);
    }
    if (uStack_74 < 0) {
      unnamed_function_14769(puStack_78);
    }
    puStack_10 = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puStack_10 + 0xd) = 0;
    *puStack_10 = CONCAT35(uRam00135293,uRam0013528e);
    *(ulonglong *)((int)puStack_10 + 5) = CONCAT53(uRam00135296,uRam00135293);
    uStack_c = -0x7fffffeffffffff3;
    iStack_6c = 0x193d28;
    uStack_74 = CONCAT44(0x196c,(undefined4)uStack_74);
    unnamed_function_5336(&puStack_10,&puStack_78);
    if (*(uint *)(iStack_6c + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_6c + 4) * 4))(puStack_78);
    }
    if (uStack_c < 0) {
      unnamed_function_14769(puStack_10);
    }
    puStack_20 = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puStack_20 + 0xb) = 0;
    *puStack_20 = CONCAT17((undefined1)uRam00133706,uRam001336ff);
    *(undefined4 *)((int)puStack_20 + 7) = uRam00133706;
    uStack_1c = -0x7fffffeffffffff5;
    iStack_4 = 0x193d38;
    uStack_c = CONCAT44(0x196d,(undefined4)uStack_c);
    unnamed_function_5336(&puStack_20,&puStack_10);
    if (*(uint *)(iStack_4 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_4 + 4) * 4))(puStack_10);
    }
    if (uStack_1c < 0) {
      unnamed_function_14769(puStack_20);
    }
    puStack_30 = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puStack_30 + 0xb) = 0;
    *puStack_30 = CONCAT17((undefined1)uRam0013091c,uRam00130915);
    *(undefined4 *)((int)puStack_30 + 7) = uRam0013091c;
    uStack_2c = -0x7fffffeffffffff5;
    iStack_14 = 0x193d48;
    uStack_1c = CONCAT44(0x196e,(undefined4)uStack_1c);
    unnamed_function_5336(&puStack_30,&puStack_20);
    if (*(uint *)(iStack_14 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_14 + 4) * 4))(puStack_20);
    }
    if (uStack_2c < 0) {
      unnamed_function_14769(puStack_30);
    }
    puStack_4c = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puStack_4c + 0xd) = 0;
    *puStack_4c = CONCAT35(uRam0013379a,uRam00133795);
    *(ulonglong *)((int)puStack_4c + 5) = CONCAT53(uRam0013379d,uRam0013379a);
    uStack_48 = -0x7fffffeffffffff3;
    iStack_24 = 0x193d58;
    uStack_2c = CONCAT44(0x196f,(undefined4)uStack_2c);
    unnamed_function_5336(&puStack_4c,&puStack_30);
    if (*(uint *)(iStack_24 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_24 + 4) * 4))(puStack_30);
    }
    if (uStack_48 < 0) {
      unnamed_function_14769(puStack_4c);
    }
    puStack_3c = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puStack_3c + 0xd) = 0;
    *puStack_3c = CONCAT35(uRam00133765,uRam00133760);
    *(ulonglong *)((int)puStack_3c + 5) = CONCAT53(uRam00133768,uRam00133765);
    lStack_38 = -0x7fffffeffffffff3;
    iStack_40 = 0x193d68;
    uStack_48 = CONCAT44(0x1970,(undefined4)uStack_48);
    unnamed_function_5336(&puStack_3c,&puStack_4c);
    if (*(uint *)(iStack_40 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_40 + 4) * 4))(puStack_4c);
    }
    if (lStack_38 < 0) {
      unnamed_function_14769(puStack_3c);
    }
  }
  return param1;
}



/* F5339_session_hook   WASM index 5339  Address 0x80520984 */

void unnamed_function_5339(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  int *piVar1;
  char *pcVar2;
  undefined4 param1_00;
  int iVar3;
  undefined8 *puVar4;
  int iVar5;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined8 *puStack_c;
  int iStack_8;
  int iStack_4;
  
  piVar1 = piRam001e4430;
  iVar5 = iRam001e442c;
  if (piRam001e4430 != (int *)0x0) {
    piRam001e4430[1] = piRam001e4430[1] + 1;
  }
  if (iVar5 == 0) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  else {
    uStack_1c = 4;
    uStack_20 = 0x1439bf;
    uStack_30 = 0x4001439bf;
    pcVar2 = (char *)unnamed_function_7014(param3,&uStack_30);
    puVar4 = (undefined8 *)0x1c0b90;
    if (*pcVar2 == '\x03') {
      puVar4 = *(undefined8 **)(pcVar2 + 0x10);
    }
    if (*(char *)((int)puVar4 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_18,*(undefined4 *)puVar4,*(undefined4 *)((int)puVar4 + 4));
    }
    else {
      uStack_10 = *(int *)(puVar4 + 1);
      uStack_18 = *puVar4;
    }
    uStack_24 = 2;
    uStack_28 = 0x13a1d1;
    uStack_38 = 0x20013a1d1;
    param1_00 = unnamed_function_7014(param3,&uStack_38);
    iVar3 = unnamed_function_5754(param1_00);
    if (iVar3 == 0) {
      iVar3 = (int)uStack_10._3_1_;
      iStack_8 = uStack_18._4_4_;
      if (-1 < iVar3) {
        iStack_8 = iVar3;
      }
      puStack_c = (undefined8 *)uStack_18;
      if (-1 < iVar3) {
        puStack_c = &uStack_18;
      }
      uStack_40 = CONCAT44(iStack_8,puStack_c);
      unnamed_function_5355(iVar5,&uStack_40);
    }
    else {
      iStack_4 = iVar5 + 0x110;
      unnamed_function_575(&puStack_c,&iStack_4,&uStack_18,&uStack_18);
    }
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
    if (uStack_10 < 0) {
      unnamed_function_14769((undefined8 *)uStack_18);
    }
  }
  if ((piVar1 != (int *)0x0) && (iVar5 = piVar1[1], piVar1[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar5 = piVar1[2];
    if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F5340_session_hooks   WASM index 5340  Address 0x80520b9a */

void unnamed_function_5340(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  int *piVar1;
  char *pcVar2;
  undefined4 param3_00;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  int *piStack_18;
  int iStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  piVar1 = piRam001e4430;
  iVar6 = iRam001e442c;
  if (piRam001e4430 != (int *)0x0) {
    piRam001e4430[1] = piRam001e4430[1] + 1;
  }
  if (iVar6 != 0) {
    uStack_c = 2;
    uStack_10 = 0x13a1d1;
    uStack_20 = 0x20013a1d1;
    pcVar2 = (char *)unnamed_function_7014(param3,&uStack_20);
    puVar3 = (undefined4 *)0x1c0b78;
    if (*pcVar2 == '\x04') {
      puVar3 = *(undefined4 **)(pcVar2 + 0x18);
    }
    if (puVar3[1] != 0) {
      iVar4 = puVar3[1] * 0x28;
      pcVar2 = (char *)*puVar3;
      do {
        param3_00 = 0x1c0b90;
        if (*pcVar2 == '\x03') {
          param3_00 = *(undefined4 *)(pcVar2 + 0x10);
        }
        piStack_18 = (int *)(iVar6 + 0x110);
        unnamed_function_575(&uStack_8,&piStack_18,param3_00,param3_00);
        pcVar2 = pcVar2 + 0x28;
        iVar4 = iVar4 + -0x28;
      } while (iVar4 != 0);
    }
    uStack_4 = 3;
    uStack_8 = 0x140a92;
    uStack_28 = 0x300140a92;
    pcVar2 = (char *)unnamed_function_7014(param3,&uStack_28);
    puVar3 = (undefined4 *)0x1c0b78;
    if (*pcVar2 == '\x04') {
      puVar3 = *(undefined4 **)(pcVar2 + 0x18);
    }
    if (puVar3[1] != 0) {
      iVar4 = puVar3[1] * 0x28;
      pcVar2 = (char *)*puVar3;
      do {
        piVar5 = (int *)0x1c0b90;
        if (*pcVar2 == '\x03') {
          piVar5 = *(int **)(pcVar2 + 0x10);
        }
        iVar7 = (int)*(char *)((int)piVar5 + 0xb);
        iStack_14 = piVar5[1];
        if (-1 < iVar7) {
          iStack_14 = iVar7;
        }
        piStack_18 = (int *)*piVar5;
        if (-1 < iVar7) {
          piStack_18 = piVar5;
        }
        uStack_30 = CONCAT44(iStack_14,piStack_18);
        unnamed_function_5355(iVar6,&uStack_30);
        pcVar2 = pcVar2 + 0x28;
        iVar4 = iVar4 + -0x28;
      } while (iVar4 != 0);
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  if ((piVar1 != (int *)0x0) && (iVar6 = piVar1[1], piVar1[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar6 = piVar1[2];
    if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F5341_session_get   WASM index 5341  Address 0x80520daa */

void unnamed_function_5341(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  undefined4 param3_00;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  piVar1 = piRam001e4430;
  iVar3 = iRam001e442c;
  if (piRam001e4430 != (int *)0x0) {
    piRam001e4430[1] = piRam001e4430[1] + 1;
  }
  if (iVar3 == 0) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  else {
    uStack_4 = 3;
    uStack_8 = 0x12eab4;
    uStack_10 = 0x30012eab4;
    pcVar2 = (char *)unnamed_function_7014(param3,&uStack_10);
    param3_00 = 0x1c0b90;
    if (*pcVar2 == '\x03') {
      param3_00 = *(undefined4 *)(pcVar2 + 0x10);
    }
    unnamed_function_5346(param1,iVar3,param3_00);
  }
  if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F5342_session_put   WASM index 5342  Address 0x80520eb1 */

void unnamed_function_5342(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  int *piVar1;
  char *pcVar2;
  undefined4 param3_00;
  undefined4 param2_00;
  int iVar3;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  piVar1 = piRam001e4430;
  iVar3 = iRam001e442c;
  if (piRam001e4430 != (int *)0x0) {
    piRam001e4430[1] = piRam001e4430[1] + 1;
  }
  if (iVar3 != 0) {
    uStack_4 = 3;
    uStack_8 = 0x12eab4;
    uStack_18 = 0x30012eab4;
    pcVar2 = (char *)unnamed_function_7014(param3,&uStack_18);
    param2_00 = 0x1c0b90;
    if (*pcVar2 == '\x03') {
      param2_00 = *(undefined4 *)(pcVar2 + 0x10);
    }
    uStack_c = 5;
    uStack_10 = 0x14147f;
    uStack_20 = 0x50014147f;
    param3_00 = unnamed_function_7014(param3,&uStack_20);
    unnamed_function_5350(iVar3,param2_00,param3_00);
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F5343_session_chGet   WASM index 5343  Address 0x80520fda */

void unnamed_function_5343(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  char *pcVar1;
  undefined4 param1_00;
  int iVar2;
  undefined1 *puVar3;
  int *piVar4;
  undefined1 *puVar5;
  uint uVar6;
  undefined1 (*pauVar7) [16];
  undefined1 (*pauVar8) [16];
  int iVar9;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  int iStack_8;
  int *piStack_4;
  
  iVar9 = 0;
  unnamed_function_5378(&iStack_8,param3);
  if (iStack_8 == 0) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  else {
    uStack_10 = 0x13d444;
    uStack_c = 4;
    uStack_40 = 0x40013d444;
    pcVar1 = (char *)unnamed_function_7014(param3,&uStack_40);
    if (*pcVar1 == '\x04') {
      uStack_14 = 4;
      uStack_18 = 0x13d444;
      uStack_48 = 0x40013d444;
      param1_00 = unnamed_function_7014(param3,&uStack_48);
      iVar2 = unnamed_function_7011(param1_00);
      if (iVar2 != 0) {
        uStack_28 = 4;
        uStack_2c = 0x13d444;
        uStack_50 = 0x40013d444;
        pcVar1 = (char *)unnamed_function_7014(param3,&uStack_50);
        piVar4 = (int *)0x1c0b78;
        if (*pcVar1 == '\x04') {
          piVar4 = *(int **)(pcVar1 + 0x18);
        }
        uStack_30 = 4;
        uStack_34 = 0x13d444;
        puVar3 = (undefined1 *)*piVar4;
        uStack_58 = 0x40013d444;
        pcVar1 = (char *)unnamed_function_7014(param3,&uStack_58);
        piVar4 = (int *)0x1c0b78;
        if (*pcVar1 == '\x04') {
          piVar4 = *(int **)(pcVar1 + 0x18);
        }
        uStack_20 = 0;
        iStack_24 = 0;
        puVar5 = (undefined1 *)(*piVar4 + piVar4[1] * 0x28);
        uVar6 = ((int)puVar5 - (int)puVar3) / 0x28;
        if (puVar3 != puVar5) {
          if (0x6666666 < uVar6) {
            unnamed_function_201();
            do {
              halt_trap();
            } while( true );
          }
          iStack_24 = export::_Znwm((int)puVar5 - (int)puVar3);
          do {
            pauVar7 = (undefined1 (*) [16])(iVar9 + iStack_24);
            pauVar8 = (undefined1 (*) [16])(puVar3 + iVar9);
            *pauVar7 = *pauVar8;
            *(undefined4 *)pauVar7[1] = *(undefined4 *)pauVar8[1];
            iVar2 = *(int *)(pauVar8[1] + 4);
            *(int *)(pauVar7[1] + 4) = iVar2;
            if (iVar2 != 0) {
              *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
            }
            *(undefined4 *)(pauVar7[1] + 8) = *(undefined4 *)(pauVar8[1] + 8);
            iVar2 = *(int *)(pauVar8[1] + 0xc);
            *(int *)(pauVar7[1] + 0xc) = iVar2;
            if (iVar2 != 0) {
              *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
            }
            *(undefined4 *)pauVar7[2] = *(undefined4 *)pauVar8[2];
            iVar2 = *(int *)(pauVar8[2] + 4);
            *(int *)(pauVar7[2] + 4) = iVar2;
            if (iVar2 != 0) {
              *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
            }
            iVar9 = iVar9 + 0x28;
          } while (pauVar8[2] + 8 != puVar5);
          uStack_20 = CONCAT44(uVar6,iVar9 / 0x28);
        }
        unnamed_function_5490(param1,iStack_8,&iStack_24);
        if (iStack_24 != 0) {
          unnamed_function_211(&iStack_24,iStack_24);
          unnamed_function_14769(iStack_24);
        }
        goto code_r0x80521271;
      }
    }
    unnamed_function_5487(param1,iStack_8);
  }
code_r0x80521271:
  if ((piStack_4 != (int *)0x0) && (iVar9 = piStack_4[1], piStack_4[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar9 = piStack_4[2];
    if ((iVar9 == 0) || (piStack_4[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  return;
}



/* F5344_session_chSet   WASM index 5344  Address 0x805212d5 */

void unnamed_function_5344(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  char cVar1;
  bool bVar2;
  undefined8 uVar3;
  char *pcVar4;
  char *pcVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined1 (*pauVar8) [16];
  longlong *plVar9;
  uint uVar10;
  double dVar11;
  undefined4 *puVar12;
  int iVar13;
  undefined1 auVar14 [16];
  int *piVar15;
  int iVar16;
  undefined8 uStack_188;
  longlong *plStack_180;
  int iStack_17c;
  undefined1 auStack_178 [16];
  undefined1 auStack_168 [12];
  int *piStack_15c;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined1 auStack_128 [16];
  undefined1 auStack_118 [16];
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 *puStack_d8;
  int iStack_d4;
  undefined8 uStack_d0;
  undefined4 uStack_c8;
  int iStack_c4;
  undefined4 uStack_c0;
  int iStack_bc;
  undefined4 uStack_b8;
  int iStack_b4;
  undefined4 *puStack_b0;
  int iStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  int iStack_a0;
  int iStack_9c;
  undefined1 auStack_98 [16];
  undefined4 uStack_88;
  int *piStack_84;
  int *piStack_80;
  int *piStack_7c;
  undefined4 uStack_78;
  int *piStack_74;
  undefined1 auStack_70 [16];
  undefined4 uStack_60;
  int *piStack_5c;
  int *piStack_58;
  int *piStack_54;
  undefined4 uStack_50;
  int *piStack_4c;
  uint uStack_48;
  undefined4 uStack_44;
  undefined8 uStack_40;
  undefined4 uStack_38;
  int *piStack_34;
  int *piStack_30;
  int *piStack_2c;
  undefined4 uStack_28;
  int *piStack_24;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined4 uStack_10;
  undefined4 uStack_c;
  int iStack_8;
  int *piStack_4;
  
  unnamed_function_5378(&iStack_8,param3);
  if (iStack_8 == 0) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
    goto code_r0x80522654;
  }
  uStack_10 = 0x13d444;
  uStack_c = 4;
  uStack_e8 = 0x40013d444;
  pcVar4 = (char *)unnamed_function_7014(param3,&uStack_e8);
  if ((*pcVar4 != '\x04') || (iVar13 = unnamed_function_7011(pcVar4), iVar13 == 0)) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
    goto code_r0x80522654;
  }
  pcVar5 = (char *)unnamed_function_7012(pcVar4,0);
  plVar9 = (longlong *)0x1c0b90;
  if (*pcVar5 == '\x03') {
    plVar9 = *(longlong **)(pcVar5 + 0x10);
  }
  if (*(char *)((int)plVar9 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_20,(int)*plVar9,*(undefined4 *)((int)plVar9 + 4));
  }
  else {
    uStack_18 = (int)plVar9[1];
    uStack_20 = *plVar9;
  }
  iVar13 = unnamed_function_7011(pcVar4);
  if (iVar13 == 1) {
    uStack_44 = 3;
    uStack_48 = 0x13c1c1;
    uStack_148 = 0x30013c1c1;
    uVar7 = unnamed_function_7014(param3,&uStack_148);
    iVar13 = unnamed_function_5754(uVar7);
    if (iVar13 == 0) {
      auStack_70._0_8_ = 0x500000000;
      auStack_70._0_4_ = 0x14147f;
      uStack_150 = auStack_70._0_8_;
      uVar7 = unnamed_function_7014(param3,&uStack_150);
      unnamed_function_5468(iStack_8,&uStack_20,uVar7);
    }
    else {
      iVar16 = (int)uStack_18._3_1_;
      bVar2 = -1 < iVar16;
      iVar13 = uStack_20._4_4_;
      if (bVar2) {
        iVar13 = iVar16;
      }
      if (iVar13 == 3) {
        plVar9 = (longlong *)uStack_20;
        if (bVar2) {
          plVar9 = &uStack_20;
        }
        if ((short)*plVar9 == 0x6975 && *(char *)((int)plVar9 + 2) == 'd') {
          uStack_158 = 0;
          _auStack_168 = ZEXT816(0);
          auStack_178 = ZEXT816(0);
          unnamed_function_240(iStack_8,auStack_178);
          piVar15 = uStack_158._4_4_;
          if ((uStack_158._4_4_ != (int *)0x0) &&
             (iVar13 = uStack_158._4_4_[1], uStack_158._4_4_[1] = iVar13 + -1, iVar13 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*uStack_158._4_4_ + 8) * 4))(uStack_158._4_4_);
            iVar13 = piVar15[2];
            if ((iVar13 == 0) || (piVar15[2] = iVar13 + -1, iVar13 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
            }
          }
          piVar15 = piStack_15c;
          if ((piStack_15c != (int *)0x0) &&
             (iVar13 = piStack_15c[1], piStack_15c[1] = iVar13 + -1, iVar13 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_15c + 8) * 4))(piStack_15c);
            iVar13 = piVar15[2];
            if ((iVar13 == 0) || (piVar15[2] = iVar13 + -1, iVar13 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
            }
          }
          uVar7 = auStack_168._4_4_;
          if (((int *)auStack_168._4_4_ != (int *)0x0) &&
             (iVar13 = *(int *)(auStack_168._4_4_ + 4),
             *(int *)(auStack_168._4_4_ + 4) = iVar13 + -1, iVar13 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_168._4_4_ + 8) * 4))
                      (auStack_168._4_4_);
            iVar13 = *(int *)(uVar7 + 8);
            if ((iVar13 == 0) || (*(int *)(uVar7 + 8) = iVar13 + -1, iVar13 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
            }
          }
          goto code_r0x80521e26;
        }
      }
      else if (iVar13 == 4) {
        plVar9 = (longlong *)uStack_20;
        if (bVar2) {
          plVar9 = &uStack_20;
        }
        if ((int)*plVar9 == 0x6b6f6f6c) {
          if (*(char *)(iStack_8 + 0x3e0) == '\x01') {
            unnamed_function_5452(iStack_8 + 0x1b0);
            *(undefined1 *)(iStack_8 + 0x3e0) = 0;
          }
          goto code_r0x80521e26;
        }
      }
      else if (iVar13 == 5) {
        plVar9 = (longlong *)uStack_20;
        if (bVar2) {
          plVar9 = &uStack_20;
        }
        if ((int)*plVar9 == 0x77617073 && *(char *)((int)plVar9 + 4) == 'n') {
          if (*(char *)(iStack_8 + 0x470) == '\x01') {
            *(undefined1 *)(iStack_8 + 0x470) = 0;
          }
          goto code_r0x80521e26;
        }
      }
      else if ((iVar13 != 6) && (iVar13 != 7)) {
        if (iVar13 == 8) {
          plVar9 = (longlong *)uStack_20;
          if (bVar2) {
            plVar9 = &uStack_20;
          }
          if (*plVar9 == 0x656d614e7473616c) {
            if (*(char *)(iStack_8 + 0xec) == '\x01') {
              if (*(char *)(iStack_8 + 0xeb) < '\0') {
                unnamed_function_14769(*(undefined4 *)(iStack_8 + 0xe0));
              }
              *(undefined1 *)(iStack_8 + 0xec) = 0;
            }
            goto code_r0x80521e26;
          }
        }
        else if (iVar13 == 9) {
          plVar9 = (longlong *)uStack_20;
          if (bVar2) {
            plVar9 = &uStack_20;
          }
          if (*plVar9 == 0x6d614e7473726966 && (char)plVar9[1] == 'e') {
            if (*(char *)(iStack_8 + 0xdc) == '\x01') {
              if (*(char *)(iStack_8 + 0xdb) < '\0') {
                unnamed_function_14769(*(undefined4 *)(iStack_8 + 0xd0));
              }
              *(undefined1 *)(iStack_8 + 0xdc) = 0;
            }
          }
          else {
            plVar9 = (longlong *)uStack_20;
            if (-1 < iVar16) {
              plVar9 = &uStack_20;
            }
            if (*plVar9 != 0x776170536c616572 || (char)plVar9[1] != 'n') goto code_r0x80521741;
            if (*(char *)(iStack_8 + 0x440) == '\x01') {
              *(undefined1 *)(iStack_8 + 0x440) = 0;
            }
          }
          goto code_r0x80521e26;
        }
      }
code_r0x80521741:
      iVar13 = unnamed_function_677(&uStack_20,0x134c5a);
      if (iVar13 == 0) {
        iVar13 = unnamed_function_677(&uStack_20,0x1400f6);
        if (iVar13 == 0) {
          iVar13 = unnamed_function_677(&uStack_20,0x140101);
          if (iVar13 == 0) {
            iVar13 = unnamed_function_677(&uStack_20,0x14010b);
            if (iVar13 == 0) {
              iVar13 = unnamed_function_677(&uStack_20,0x138b82);
              if (iVar13 == 0) {
                iVar13 = unnamed_function_677(&uStack_20,0x13a753);
                if (iVar13 == 0) {
                  iVar13 = unnamed_function_677(&uStack_20,0x13c9b1);
                  if (iVar13 == 0) {
                    iVar13 = unnamed_function_677(&uStack_20,0x13a752);
                    if (iVar13 == 0) {
                      iVar13 = unnamed_function_677(&uStack_20,0x13cb38);
                      if (iVar13 == 0) {
                        iVar13 = unnamed_function_677(&uStack_20,0x135559);
                        if (iVar13 == 0) {
                          iVar13 = unnamed_function_677(&uStack_20,0x134f88);
                          if (iVar13 == 0) {
                            iVar13 = unnamed_function_677(&uStack_20,0x135e8c);
                            if (iVar13 == 0) {
                              iVar13 = unnamed_function_677(&uStack_20,0x146fdf);
                              if (iVar13 == 0) {
                                iVar13 = unnamed_function_677(&uStack_20,0x145fa2);
                                if (iVar13 == 0) {
                                  iVar13 = unnamed_function_677(&uStack_20,0x138bee);
                                  if (iVar13 == 0) {
                                    iVar13 = unnamed_function_677(&uStack_20,0x138be3);
                                    if (iVar13 == 0) {
                                      iVar13 = unnamed_function_677(&uStack_20,0x13ca1e);
                                      if (iVar13 == 0) {
                                        iVar13 = unnamed_function_677(&uStack_20,0x13ca14);
                                        if (iVar13 == 0) {
                                          iVar13 = unnamed_function_677(&uStack_20,0x139c2b);
                                          if (iVar13 == 0) {
                                            iVar13 = unnamed_function_677(&uStack_20,0x13bfeb);
                                            if (iVar13 == 0) {
                                              iVar13 = unnamed_function_677(&uStack_20,0x137fa5);
                                              if (iVar13 == 0) {
                                                iVar13 = unnamed_function_677(&uStack_20,0x1314fc);
                                                if (iVar13 == 0) {
                                                  iVar13 = unnamed_function_677(&uStack_20,0x13cc9d)
                                                  ;
                                                  if (iVar13 == 0) {
                                                    iVar13 = unnamed_function_677
                                                                       (&uStack_20,0x14025f);
                                                    if (iVar13 == 0) {
                                                      iVar13 = unnamed_function_677
                                                                         (&uStack_20,0x1401d7);
                                                      if (iVar13 == 0) {
                                                        iVar13 = unnamed_function_677
                                                                           (&uStack_20,0x140238);
                                                        if (iVar13 == 0) {
                                                          iVar13 = unnamed_function_677
                                                                             (&uStack_20,0x142f35);
                                                          if (iVar13 == 0) {
                                                            iVar13 = unnamed_function_677
                                                                               (&uStack_20,0x13c051)
                                                            ;
                                                            if (iVar13 == 0) {
                                                              iVar13 = unnamed_function_677
                                                                                 (&uStack_20,
                                                                                  0x138cca);
                                                              if (iVar13 == 0) {
                                                                iVar13 = unnamed_function_677
                                                                                   (&uStack_20,
                                                                                    0x1452d4);
                                                                if (iVar13 == 0) {
                                                                  iVar13 = unnamed_function_677
                                                                                     (&uStack_20,
                                                                                      0x137ab3);
                                                                  if (iVar13 == 0) {
                                                                    iVar13 = unnamed_function_677
                                                                                       (&uStack_20,
                                                                                        0x134c10);
                                                                    if (iVar13 == 0) {
                                                                      iVar13 = unnamed_function_677
                                                                                         (&uStack_20
                                                                                          ,0x1414d5)
                                                                      ;
                                                                      if (iVar13 == 0) {
                                                                        iVar13 = 
                                                  unnamed_function_677(&uStack_20,0x14804f);
                                                  if (iVar13 == 0) {
                                                    iVar13 = unnamed_function_677
                                                                       (&uStack_20,0x1401a8);
                                                    if (iVar13 == 0) {
                                                      iVar13 = unnamed_function_677
                                                                         (&uStack_20,0x166b2e);
                                                      if (iVar13 == 0) {
                                                        iVar13 = unnamed_function_677
                                                                           (&uStack_20,0x16673c);
                                                        if (iVar13 == 0) {
                                                          iVar13 = unnamed_function_677
                                                                             (&uStack_20,0x1390ea);
                                                          if (iVar13 == 0) {
                                                            iVar13 = unnamed_function_677
                                                                               (&uStack_20,0x13b80c)
                                                            ;
                                                            if (iVar13 == 0) {
                                                              iVar13 = unnamed_function_677
                                                                                 (&uStack_20,
                                                                                  0x147153);
                                                              if (iVar13 == 0) {
                                                                iVar13 = unnamed_function_677
                                                                                   (&uStack_20,
                                                                                    0x147131);
                                                                if (iVar13 == 0) {
                                                                  iVar13 = unnamed_function_677
                                                                                     (&uStack_20,
                                                                                      0x13a8cf);
                                                                  if (iVar13 == 0) {
                                                                    iVar13 = unnamed_function_677
                                                                                       (&uStack_20,
                                                                                        0x134fec);
                                                                    if (iVar13 == 0) {
                                                                      iVar13 = unnamed_function_677
                                                                                         (&uStack_20
                                                                                          ,0x12f07a)
                                                                      ;
                                                                      if (iVar13 == 0) {
                                                                        iVar13 = 
                                                  unnamed_function_677(&uStack_20,0x138b3c);
                                                  if (iVar13 == 0) {
                                                    iVar13 = unnamed_function_677
                                                                       (&uStack_20,0x13553d);
                                                    if (iVar13 == 0) {
                                                      iVar13 = unnamed_function_677
                                                                         (&uStack_20,0x13fd94);
                                                      if (iVar13 == 0) {
                                                        iVar13 = unnamed_function_677
                                                                           (&uStack_20,0x14798b);
                                                        if (iVar13 == 0) {
                                                          iVar13 = unnamed_function_677
                                                                             (&uStack_20,0x140511);
                                                          if (iVar13 == 0) {
                                                            iVar13 = unnamed_function_677
                                                                               (&uStack_20,0x130e2e)
                                                            ;
                                                            if (iVar13 == 0) {
                                                              iVar13 = unnamed_function_677
                                                                                 (&uStack_20,
                                                                                  0x153ef6);
                                                              if (iVar13 == 0) {
                                                                iVar13 = unnamed_function_677
                                                                                   (&uStack_20,
                                                                                    0x13be3c);
                                                                if (iVar13 == 0) {
                                                                  iVar13 = unnamed_function_677
                                                                                     (&uStack_20,
                                                                                      0x145486);
                                                                  if (iVar13 == 0) {
                                                                    iVar13 = unnamed_function_677
                                                                                       (&uStack_20,
                                                                                        0x1429f9);
                                                                    if (iVar13 == 0) {
                                                                      iVar13 = unnamed_function_677
                                                                                         (&uStack_20
                                                                                          ,0x1385be)
                                                                      ;
                                                                      if (iVar13 == 0) {
                                                                        iVar13 = 
                                                  unnamed_function_677(&uStack_20,0x135c99);
                                                  if (iVar13 == 0) {
                                                    iVar13 = unnamed_function_677
                                                                       (&uStack_20,0x13ad42);
                                                    if (iVar13 == 0) {
                                                      iVar13 = unnamed_function_677
                                                                         (&uStack_20,0x145828);
                                                      if (iVar13 == 0) {
                                                        iVar13 = unnamed_function_677
                                                                           (&uStack_20,0x130ab5);
                                                        if (iVar13 == 0) {
                                                          iVar13 = unnamed_function_677
                                                                             (&uStack_20,0x13d121);
                                                          if (iVar13 == 0) {
                                                            iVar13 = unnamed_function_677
                                                                               (&uStack_20,0x132561)
                                                            ;
                                                            if (iVar13 == 0) {
                                                              iVar13 = unnamed_function_677
                                                                                 (&uStack_20,
                                                                                  0x13d9a3);
                                                              if (iVar13 == 0) {
                                                                iVar13 = unnamed_function_677
                                                                                   (&uStack_20,
                                                                                    0x143dda);
                                                                if (iVar13 == 0) {
                                                                  iVar13 = unnamed_function_677
                                                                                     (&uStack_20,
                                                                                      0x130c9b);
                                                                  if (iVar13 == 0) {
                                                                    iVar13 = unnamed_function_677
                                                                                       (&uStack_20,
                                                                                        0x13cd8b);
                                                                    if (iVar13 == 0) {
                                                                      iVar13 = unnamed_function_677
                                                                                         (&uStack_20
                                                                                          ,0x147c31)
                                                                      ;
                                                                      if (iVar13 == 0) {
                                                                        iVar13 = (int)uStack_18.
                                                                                      _3_1_;
                                                                        iStack_17c = uStack_20._4_4_
                                                                        ;
                                                                        if (-1 < iVar13) {
                                                                          iStack_17c = iVar13;
                                                                        }
                                                                        plStack_180 = (longlong *)
                                                                                      uStack_20;
                                                                        if (-1 < iVar13) {
                                                                          plStack_180 = &uStack_20;
                                                                        }
                                                                        uStack_188 = CONCAT44(
                                                  iStack_17c,plStack_180);
                                                  unnamed_function_7017
                                                            (iStack_8 + 0xdc0,&uStack_188);
                                                  }
                                                  else {
                                                    unnamed_function_5486(iStack_8 + 0xd90);
                                                  }
                                                  }
                                                  else {
                                                    unnamed_function_5486(iStack_8 + 0xd60);
                                                  }
                                                  }
                                                  else {
                                                    unnamed_function_5486(iStack_8 + 0xd30);
                                                  }
                                                  }
                                                  else {
                                                    unnamed_function_5486(iStack_8 + 0xd00);
                                                  }
                                                  }
                                                  else {
                                                    unnamed_function_5486(iStack_8 + 0xcd0);
                                                  }
                                                  }
                                                  else {
                                                    unnamed_function_5486(iStack_8 + 0xca0);
                                                  }
                                                  }
                                                  else {
                                                    unnamed_function_5486(iStack_8 + 0xc70);
                                                  }
                                                  }
                                                  else {
                                                    unnamed_function_5486(iStack_8 + 0xc40);
                                                  }
                                                  }
                                                  else {
                                                    unnamed_function_5486(iStack_8 + 0xc10);
                                                  }
                                                  }
                                                  else {
                                                    unnamed_function_5486(iStack_8 + 0xbb0);
                                                  }
                                                  }
                                                  else {
                                                    unnamed_function_5486(iStack_8 + 0xb80);
                                                  }
                                                  }
                                                  else {
                                                    unnamed_function_5486(iStack_8 + 0xb50);
                                                  }
                                                  }
                                                  else {
                                                    unnamed_function_5486(iStack_8 + 0xb20);
                                                  }
                                                  }
                                                  else {
                                                    unnamed_function_5486(iStack_8 + 0xaf0);
                                                  }
                                                  }
                                                  else {
                                                    unnamed_function_5486(iStack_8 + 0xac0);
                                                  }
                                                  }
                                                  else {
                                                    unnamed_function_5486(iStack_8 + 0xa90);
                                                  }
                                                  }
                                                  else {
                                                    unnamed_function_5486(iStack_8 + 0xa60);
                                                  }
                                                  }
                                                  else {
                                                    unnamed_function_5486(iStack_8 + 0xa10);
                                                  }
                                                  }
                                                  else {
                                                    unnamed_function_5486(iStack_8 + 0x9e0);
                                                  }
                                                  }
                                                  else {
                                                    unnamed_function_5486(iStack_8 + 0x9b0);
                                                  }
                                                  }
                                                  else {
                                                    unnamed_function_5486(iStack_8 + 0x980);
                                                  }
                                                  }
                                                  else {
                                                    unnamed_function_5486(iStack_8 + 0x950);
                                                  }
                                                  }
                                                  else {
                                                    unnamed_function_5486(iStack_8 + 0x920);
                                                  }
                                                  }
                                                  else {
                                                    unnamed_function_5486(iStack_8 + 0x8e0);
                                                  }
                                                  }
                                                  else {
                                                    unnamed_function_5486(iStack_8 + 0x8b0);
                                                  }
                                                  }
                                                  else {
                                                    unnamed_function_5486(iStack_8 + 2000);
                                                  }
                                                  }
                                                  else {
                                                    unnamed_function_5486(iStack_8 + 0x7a0);
                                                  }
                                                  }
                                                  else {
                                                    unnamed_function_5486(iStack_8 + 0x770);
                                                  }
                                                  }
                                                  else {
                                                    unnamed_function_5486(iStack_8 + 0x740);
                                                  }
                                                  }
                                                  else {
                                                    unnamed_function_5486(iStack_8 + 0x710);
                                                  }
                                                  }
                                                  else {
                                                    unnamed_function_5486(iStack_8 + 0x6e0);
                                                  }
                                                  }
                                                  else {
                                                    unnamed_function_5486(iStack_8 + 0x6a0);
                                                  }
                                                  }
                                                  else {
                                                    unnamed_function_5486(iStack_8 + 0x598);
                                                  }
                                                  }
                                                  else {
                                                    unnamed_function_5486(iStack_8 + 0x568);
                                                  }
                                                  }
                                                  else {
                                                    unnamed_function_5486(iStack_8 + 0x538);
                                                  }
                                                  }
                                                  else {
                                                    unnamed_function_5486(iStack_8 + 0x508);
                                                  }
                                                  }
                                                  else {
                                                    unnamed_function_5486(iStack_8 + 0x4d8);
                                                  }
                                                  }
                                                  else {
                                                    unnamed_function_5486(iStack_8 + 0x4a8);
                                                  }
                                                  }
                                                  else {
                                                    unnamed_function_5486(iStack_8 + 0x478);
                                                  }
                                                  }
                                                  else {
                                                    unnamed_function_5486(iStack_8 + 1000);
                                                  }
                                                  }
                                                  else {
                                                    unnamed_function_5486(iStack_8 + 0x180);
                                                  }
                                                  }
                                                  else {
                                                    unnamed_function_5486(iStack_8 + 0x150);
                                                  }
                                                  }
                                                  else {
                                                    unnamed_function_5486(iStack_8 + 0x120);
                                                  }
                                                  }
                                                  else {
                                                    unnamed_function_5486(iStack_8 + 0xf0);
                                                  }
                                                }
                                                else {
                                                  unnamed_function_5486(iStack_8 + 0xa0);
                                                }
                                              }
                                              else {
                                                unnamed_function_5486(iStack_8 + 0x70);
                                              }
                                            }
                                            else {
                                              unnamed_function_5486(iStack_8 + 0x40);
                                            }
                                          }
                                          else {
                                            unnamed_function_5470(iStack_8 + 0xbe0);
                                          }
                                        }
                                        else {
                                          unnamed_function_5470(iStack_8 + 0x8a0);
                                        }
                                      }
                                      else {
                                        unnamed_function_5470(iStack_8 + 0x890);
                                      }
                                    }
                                    else {
                                      unnamed_function_5470(iStack_8 + 0x880);
                                    }
                                  }
                                  else {
                                    unnamed_function_5470(iStack_8 + 0x870);
                                  }
                                }
                                else {
                                  unnamed_function_5470(iStack_8 + 0x860);
                                }
                              }
                              else {
                                unnamed_function_5470(iStack_8 + 0x850);
                              }
                            }
                            else {
                              unnamed_function_5479(iStack_8 + 0xc00);
                            }
                          }
                          else {
                            unnamed_function_5479(iStack_8 + 0xbf0);
                          }
                        }
                        else if (*(char *)(iStack_8 + 0x91c) == '\x01') {
                          auStack_178._0_4_ = iStack_8 + 0x910;
                          unnamed_function_4939(auStack_178,*(undefined4 *)(iStack_8 + 0x914));
                          *(undefined1 *)(iStack_8 + 0x91c) = 0;
                        }
                      }
                      else {
                        unnamed_function_5470(iStack_8 + 0x840);
                      }
                    }
                    else {
                      unnamed_function_5475(iStack_8 + 0x830);
                    }
                  }
                  else {
                    unnamed_function_5475(iStack_8 + 0x820);
                  }
                }
                else {
                  unnamed_function_5475(iStack_8 + 0x810);
                }
              }
              else {
                unnamed_function_5471(iStack_8 + 0x800);
              }
            }
            else {
              unnamed_function_5470(iStack_8 + 0xa50);
            }
          }
          else {
            unnamed_function_5470(iStack_8 + 0xa40);
          }
        }
        else {
          unnamed_function_5470(iStack_8 + 0x6d0);
        }
      }
      else if (*(char *)(iStack_8 + 0x698) == '\x01') {
        unnamed_function_5457(iStack_8 + 0x5c8);
        *(undefined1 *)(iStack_8 + 0x698) = 0;
      }
    }
code_r0x80521e26:
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  else {
    unnamed_function_5465(&uStack_48,iStack_8,&uStack_20);
    if ((uStack_48 & 0xfe) == 4) {
      auStack_98._4_4_ = uStack_44;
      auStack_98._0_4_ = uStack_48;
      auStack_98._8_8_ = uStack_40;
      uStack_60 = uStack_38;
      piStack_5c = piStack_34;
      if (piStack_34 != (int *)0x0) {
        piStack_34[1] = piStack_34[1] + 1;
      }
      piStack_58 = piStack_30;
      piStack_54 = piStack_2c;
      if (piStack_2c != (int *)0x0) {
        piStack_2c[1] = piStack_2c[1] + 1;
      }
      uStack_50 = uStack_28;
      piStack_4c = piStack_24;
      if (piStack_24 != (int *)0x0) {
        piStack_24[1] = piStack_24[1] + 1;
      }
      uStack_88 = uStack_38;
      piStack_84 = piStack_34;
      if (piStack_34 != (int *)0x0) {
        piStack_34[1] = piStack_34[1] + 1;
      }
      piStack_80 = piStack_30;
      piStack_7c = piStack_2c;
      if (piStack_2c != (int *)0x0) {
        piStack_2c[1] = piStack_2c[1] + 1;
      }
      uStack_78 = uStack_28;
      piStack_74 = piStack_24;
      if (piStack_24 != (int *)0x0) {
        piStack_24[1] = piStack_24[1] + 1;
      }
      auStack_70 = auStack_98;
      uVar6 = unnamed_function_7011(pcVar4);
      if (2 < uVar6) {
        iVar13 = 1;
        do {
          pcVar5 = (char *)unnamed_function_7012(pcVar4,iVar13);
          cVar1 = *pcVar5;
          pcVar5 = (char *)unnamed_function_7012(pcVar4,iVar13);
          if (cVar1 == '\x02') {
            iVar16 = (int)*(double *)(pcVar5 + 8);
            if (1 < (byte)(*pcVar5 - 1U)) {
              iVar16 = 0;
            }
            uVar7 = unnamed_function_7012(auStack_98,iVar16);
          }
          else {
            piVar15 = (int *)0x1c0b90;
            if (*pcVar5 == '\x03') {
              piVar15 = *(int **)(pcVar5 + 0x10);
            }
            iVar16 = (int)*(char *)((int)piVar15 + 0xb);
            iStack_9c = piVar15[1];
            if (-1 < iVar16) {
              iStack_9c = iVar16;
            }
            iStack_a0 = *piVar15;
            if (-1 < iVar16) {
              iStack_a0 = (int)piVar15;
            }
            uStack_f0 = CONCAT44(iStack_9c,iStack_a0);
            uVar7 = unnamed_function_7014(auStack_98,&uStack_f0);
          }
          unnamed_function_241(auStack_98,uVar7);
          uVar10 = iVar13 + 2;
          iVar13 = iVar13 + 1;
          uVar6 = unnamed_function_7011(pcVar4);
        } while (uVar10 < uVar6);
      }
      iVar13 = unnamed_function_7011(pcVar4);
      pcVar4 = (char *)unnamed_function_7012(pcVar4,iVar13 + -1);
      if (*pcVar4 == '\x02') {
        if ((auStack_98[0] == '\x04') &&
           (dVar11 = *(double *)(pcVar4 + 8), uVar6 = unnamed_function_7011(auStack_98),
           (uint)(int)dVar11 < uVar6)) {
          iStack_d4 = 5;
          puStack_d8 = (undefined4 *)0x14147f;
          uStack_140 = 0x50014147f;
          uVar7 = unnamed_function_7014(param3,&uStack_140);
          iVar13 = (int)*(double *)(pcVar4 + 8);
          if (1 < (byte)(*pcVar4 - 1U)) {
            iVar13 = 0;
          }
          unnamed_function_241(*piStack_80 + iVar13 * 0x28,uVar7);
        }
      }
      else {
        uStack_a4 = 3;
        uStack_a8 = 0x13c1c1;
        uStack_f8 = 0x30013c1c1;
        uVar7 = unnamed_function_7014(param3,&uStack_f8);
        iVar13 = unnamed_function_5754(uVar7);
        puVar12 = (undefined4 *)0x1c0b90;
        if (*pcVar4 == '\x03') {
          puVar12 = *(undefined4 **)(pcVar4 + 0x10);
        }
        if (iVar13 == 0) {
          uStack_dc = 5;
          uStack_e0 = 0x14147f;
          uStack_100 = 0x50014147f;
          puStack_b0 = (undefined4 *)*puVar12;
          iStack_ac = puVar12[1];
          if (-1 < *(char *)((int)puVar12 + 0xb)) {
            puStack_b0 = puVar12;
            iStack_ac = (int)*(char *)((int)puVar12 + 0xb);
          }
          pauVar8 = (undefined1 (*) [16])unnamed_function_7014(param3,&uStack_100);
          auVar14 = *pauVar8;
          puStack_d8 = auVar14._0_4_;
          iStack_d4 = auVar14._4_4_;
          uStack_d0 = auVar14._8_8_;
          uStack_c8 = *(undefined4 *)pauVar8[1];
          iStack_c4 = *(int *)(pauVar8[1] + 4);
          if (iStack_c4 != 0) {
            *(int *)(iStack_c4 + 4) = *(int *)(iStack_c4 + 4) + 1;
          }
          uStack_c0 = *(undefined4 *)(pauVar8[1] + 8);
          iStack_bc = *(int *)(pauVar8[1] + 0xc);
          uVar3 = *(undefined8 *)(pauVar8[1] + 8);
          if (iStack_bc != 0) {
            *(int *)(iStack_bc + 4) = *(int *)(iStack_bc + 4) + 1;
          }
          uStack_b8 = *(undefined4 *)pauVar8[2];
          iStack_b4 = *(int *)(pauVar8[2] + 4);
          if (iStack_b4 != 0) {
            *(int *)(iStack_b4 + 4) = *(int *)(iStack_b4 + 4) + 1;
          }
          uStack_108 = CONCAT44(iStack_ac,puStack_b0);
          uStack_130 = auVar14._0_8_;
          auStack_128._8_4_ = uStack_c8;
          auStack_128._0_8_ = uStack_d0;
          auStack_128._12_4_ = iStack_c4;
          auStack_118._8_4_ = uStack_b8;
          auStack_118._0_8_ = uVar3;
          auStack_118._12_4_ = iStack_b4;
          unnamed_function_7016(auStack_98,&uStack_108,&uStack_130);
        }
        else {
          iVar13 = (int)*(char *)((int)puVar12 + 0xb);
          iStack_d4 = puVar12[1];
          if (-1 < iVar13) {
            iStack_d4 = iVar13;
          }
          puStack_d8 = (undefined4 *)*puVar12;
          if (-1 < iVar13) {
            puStack_d8 = puVar12;
          }
          uStack_138 = CONCAT44(iStack_d4,puStack_d8);
          unnamed_function_7017(auStack_98,&uStack_138);
        }
      }
      unnamed_function_5468(iStack_8,&uStack_20,auStack_70);
      piVar15 = piStack_74;
      *(undefined8 *)param1[2] = 0;
      param1[1] = ZEXT816(0);
      *param1 = ZEXT816(0);
      if ((piStack_74 != (int *)0x0) &&
         (iVar13 = piStack_74[1], piStack_74[1] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
        iVar13 = piVar15[2];
        if ((iVar13 == 0) || (piVar15[2] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
        }
      }
      piVar15 = piStack_7c;
      if ((piStack_7c != (int *)0x0) &&
         (iVar13 = piStack_7c[1], piStack_7c[1] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
        iVar13 = piVar15[2];
        if ((iVar13 == 0) || (piVar15[2] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
        }
      }
      piVar15 = piStack_84;
      if ((piStack_84 != (int *)0x0) &&
         (iVar13 = piStack_84[1], piStack_84[1] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(piStack_84);
        iVar13 = piVar15[2];
        if ((iVar13 == 0) || (piVar15[2] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
        }
      }
      piVar15 = piStack_4c;
      if ((piStack_4c != (int *)0x0) &&
         (iVar13 = piStack_4c[1], piStack_4c[1] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
        iVar13 = piVar15[2];
        if ((iVar13 == 0) || (piVar15[2] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
        }
      }
      piVar15 = piStack_54;
      if ((piStack_54 != (int *)0x0) &&
         (iVar13 = piStack_54[1], piStack_54[1] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
        iVar13 = piVar15[2];
        if ((iVar13 == 0) || (piVar15[2] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
        }
      }
      piVar15 = piStack_5c;
      if ((piStack_5c != (int *)0x0) &&
         (iVar13 = piStack_5c[1], piStack_5c[1] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
        iVar13 = piVar15[2];
        if ((iVar13 == 0) || (piVar15[2] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
        }
      }
    }
    else {
      *(undefined8 *)param1[2] = 0;
      param1[1] = ZEXT816(0);
      *param1 = ZEXT816(0);
    }
    if ((piStack_24 != (int *)0x0) &&
       (iVar13 = piStack_24[1], piStack_24[1] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
      iVar13 = piStack_24[2];
      if ((iVar13 == 0) || (piStack_24[2] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(piStack_24);
      }
    }
    if ((piStack_2c != (int *)0x0) &&
       (iVar13 = piStack_2c[1], piStack_2c[1] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
      iVar13 = piStack_2c[2];
      if ((iVar13 == 0) || (piStack_2c[2] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_2c + 0x10) * 4))(piStack_2c);
      }
    }
    if ((piStack_34 != (int *)0x0) &&
       (iVar13 = piStack_34[1], piStack_34[1] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
      iVar13 = piStack_34[2];
      if ((iVar13 == 0) || (piStack_34[2] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_34 + 0x10) * 4))(piStack_34);
      }
    }
  }
  if (uStack_18 < 0) {
    unnamed_function_14769((longlong *)uStack_20);
  }
code_r0x80522654:
  if ((piStack_4 != (int *)0x0) && (iVar13 = piStack_4[1], piStack_4[1] = iVar13 + -1, iVar13 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar13 = piStack_4[2];
    if ((iVar13 == 0) || (piStack_4[2] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  return;
}



/* F5345   WASM index 5345  Address 0x805226b3 */

void unnamed_function_5345(int param1)

{
  int *piVar1;
  int iVar2;
  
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
  return;
}



/* F5346   WASM index 5346  Address 0x805227b8 */

void unnamed_function_5346(undefined1 (*param1) [16],int param2,longlong *param3)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;
  longlong *plVar10;
  int *piVar11;
  uint uVar12;
  uint uVar13;
  undefined8 uStack_178;
  undefined1 auStack_170 [16];
  undefined1 auStack_160 [16];
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined1 auStack_138 [16];
  undefined1 auStack_128 [16];
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  longlong *plStack_100;
  int iStack_fc;
  undefined8 uStack_f8;
  int iStack_f0;
  undefined4 *puStack_e8;
  undefined4 uStack_e4;
  undefined4 *puStack_e0;
  undefined4 uStack_dc;
  undefined1 auStack_d8 [16];
  undefined1 auStack_c8 [16];
  undefined8 uStack_b8;
  undefined4 *puStack_b0;
  undefined4 uStack_ac;
  undefined4 auStack_a8 [2];
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [4];
  undefined1 auStack_8c [12];
  undefined4 uStack_80;
  int iStack_7c;
  double dStack_78;
  undefined8 uStack_70;
  undefined1 auStack_68 [12];
  int *piStack_5c;
  undefined4 *puStack_58;
  undefined4 uStack_54;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [16];
  undefined8 uStack_30;
  undefined1 uStack_28;
  undefined7 uStack_27;
  undefined8 uStack_20;
  undefined4 uStack_18;
  int iStack_14;
  undefined1 auStack_10 [8];
  undefined8 uStack_8;
  
  uVar6 = (uint)*(char *)((int)param3 + 0xb);
  piVar7 = *(int **)(param2 + 0xe0);
  if (piVar7 == (int *)0x0) {
    uVar8 = *(uint *)((int)param3 + 4);
  }
  else {
    uVar8 = *(uint *)((int)param3 + 4);
    uVar9 = uVar8;
    if (-1 < (int)uVar6) {
      uVar9 = uVar6;
    }
    plVar10 = *(longlong **)param3;
    if (-1 < (int)uVar6) {
      plVar10 = param3;
    }
    do {
      uVar13 = (uint)*(char *)((int)piVar7 + 0x1b);
      piVar11 = (int *)piVar7[4];
      if (-1 < (int)uVar13) {
        piVar11 = piVar7 + 4;
      }
      uVar12 = piVar7[5];
      if (-1 < (int)uVar13) {
        uVar12 = uVar13;
      }
      uVar13 = uVar12;
      if (uVar9 <= uVar12) {
        uVar13 = uVar9;
      }
      iVar3 = unnamed_function_14743(plVar10,piVar11,uVar13);
      if (iVar3 == 0) {
        if (uVar12 == uVar9) {
          *(undefined8 *)param1[2] = 0;
          param1[1] = ZEXT816(0);
          *param1 = ZEXT816(0);
          return;
        }
        if (uVar12 <= uVar9) goto code_r0x80522862;
      }
      else if (-1 < iVar3) {
code_r0x80522862:
        piVar7 = piVar7 + 1;
      }
      piVar7 = (int *)*piVar7;
    } while (piVar7 != (int *)0x0);
  }
  bVar1 = -1 < (int)uVar6;
  if (bVar1) {
    uVar8 = uVar6;
  }
  if (uVar8 == 4) {
    plVar10 = *(longlong **)param3;
    if (bVar1) {
      plVar10 = param3;
    }
    if ((int)*plVar10 == 0x64616564) {
      *(undefined8 *)param1[1] = 0;
      (*param1)[0] = 1;
      *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
      *(double *)(*param1 + 8) = (double)*(byte *)(param2 + 0x30);
      return;
    }
  }
  else if (uVar8 == 5) {
    plVar10 = *(longlong **)param3;
    if (bVar1) {
      plVar10 = param3;
    }
    if ((int)*plVar10 == 0x76696c61 && *(char *)((int)plVar10 + 4) == 'e') {
      *(undefined8 *)param1[1] = 0;
      (*param1)[0] = 1;
      *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
      *(double *)(*param1 + 8) = (double)*(byte *)(param2 + 0x24);
      return;
    }
  }
  else if (uVar8 != 6) {
    if (uVar8 == 7) {
      plVar10 = *(longlong **)param3;
      if (bVar1) {
        plVar10 = param3;
      }
      if ((int)*plVar10 == 0x54727673 && *(int *)((int)plVar10 + 3) == 0x656d6954) {
        *(undefined8 *)param1[1] = 0;
        (*param1)[0] = 2;
        *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
        *(undefined8 *)(*param1 + 8) = *(undefined8 *)(param2 + 0x38);
        return;
      }
    }
    else if (uVar8 == 8) {
      plVar10 = *(longlong **)param3;
      if (bVar1) {
        plVar10 = param3;
      }
      if (*plVar10 == 0x6449726579616c70) {
        *(undefined8 *)param1[1] = 0;
        (*param1)[0] = 2;
        *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
        *(undefined8 *)(*param1 + 8) = *(undefined8 *)(param2 + 0x28);
        return;
      }
      plVar10 = *(longlong **)param3;
      if (-1 < (int)uVar6) {
        plVar10 = param3;
      }
      if (*plVar10 == 0x7461626d6f436e69) {
        *(undefined8 *)param1[1] = 0;
        (*param1)[0] = 1;
        *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
        *(double *)(*param1 + 8) = (double)*(byte *)(param2 + 0x31);
        return;
      }
    }
  }
  iVar3 = unnamed_function_677(param3,0x13cc19);
  if (iVar3 == 0) {
    iVar3 = unnamed_function_677(param3,0x13faef);
    if (iVar3 == 0) {
      iVar3 = unnamed_function_677(param3,0x138bb5);
      if (iVar3 == 0) {
        iVar3 = unnamed_function_677(param3,0x14196d);
        if (iVar3 == 0) {
          iVar3 = unnamed_function_677(param3,0x13b226);
          if (iVar3 == 0) {
            iVar3 = unnamed_function_677(param3,0x1456bd);
            if (iVar3 == 0) {
              iVar3 = unnamed_function_677(param3,0x1357a2);
              if (iVar3 == 0) {
                iVar3 = unnamed_function_677(param3,0x136169);
                if (iVar3 == 0) {
                  iVar3 = unnamed_function_677(param3,0x1357d8);
                  if (iVar3 == 0) {
                    iVar3 = unnamed_function_677(param3,0x135529);
                    if (iVar3 == 0) {
                      iVar3 = unnamed_function_677(param3,0x1357b5);
                      if (iVar3 == 0) {
                        iVar3 = unnamed_function_677(param3,0x134c09);
                        if (iVar3 == 0) {
                          iVar3 = unnamed_function_677(param3,0x1460d2);
                          if (iVar3 == 0) {
                            iVar3 = (int)*(char *)((int)param3 + 0xb);
                            iStack_fc = *(int *)((int)param3 + 4);
                            if (-1 < iVar3) {
                              iStack_fc = iVar3;
                            }
                            plStack_100 = *(longlong **)param3;
                            if (-1 < iVar3) {
                              plStack_100 = param3;
                            }
                            uStack_108 = CONCAT44(iStack_fc,plStack_100);
                            uVar5 = unnamed_function_7014(param2 + 0xe8,&uStack_108);
                            unnamed_function_4812(param1,uVar5);
                          }
                          else {
                            if (*(char *)(param2 + 0x1b) < '\0') {
                              export::
                              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                                        (&uStack_f8,*(undefined4 *)(param2 + 0x10),
                                         *(undefined4 *)(param2 + 0x14));
                            }
                            else {
                              iStack_f0 = *(int *)(param2 + 0x18);
                              uStack_f8 = *(undefined8 *)(param2 + 0x10);
                            }
                            unnamed_function_5349(param1,&uStack_f8);
                            if (iStack_f0 < 0) {
                              unnamed_function_14769((undefined4)uStack_f8);
                            }
                          }
                        }
                        else {
                          _auStack_10 = ZEXT816(0);
                          uStack_20 = 0;
                          uStack_18 = 0;
                          iStack_14 = 0;
                          uStack_28 = 4;
                          puVar4 = (undefined4 *)export::_Znwm(0x18);
                          puVar4[5] = 0;
                          *puVar4 = 0x1743b8;
                          *(undefined1 (*) [16])(puVar4 + 1) = ZEXT816(0);
                          auStack_10._4_4_ = puVar4;
                          auStack_10._0_4_ = puVar4 + 3;
                          if (*(int *)(param2 + 200) == 0) {
                            auStack_a0._1_7_ = uStack_27;
                            auStack_a0[0] = uStack_28;
                            auStack_a0._8_8_ = uStack_20;
                            _auStack_90 = 0;
                          }
                          else {
                            piVar7 = *(int **)(param2 + 0xc4);
                            piVar11 = piVar7 + *(int *)(param2 + 200) * 2;
                            uStack_dc = 2;
                            puStack_e0 = auStack_a8;
                            do {
                              _auStack_90 = ZEXT816(0);
                              _auStack_68 = ZEXT816(0);
                              uStack_70 = 0;
                              auStack_a8[0] = CONCAT31(auStack_a8[0]._1_3_,2);
                              uStack_80 = CONCAT31(uStack_80._1_3_,2);
                              auStack_a0._8_8_ = 0;
                              auStack_a0._0_8_ = (double)*piVar7;
                              dStack_78 = (double)piVar7[1];
                              uStack_110 = CONCAT44(uStack_dc,puStack_e0);
                              unnamed_function_5755(auStack_d8,&uStack_110);
                              uStack_118 = uStack_b8;
                              auStack_128 = auStack_c8;
                              auStack_138 = auStack_d8;
                              unnamed_function_7013(&uStack_28,auStack_138);
                              unnamed_function_517(&uStack_80);
                              unnamed_function_517(auStack_a8);
                              piVar7 = piVar7 + 2;
                            } while (piVar7 != piVar11);
                            auStack_a0._1_7_ = uStack_27;
                            auStack_a0[0] = uStack_28;
                            auStack_a0._8_8_ = uStack_20;
                            auStack_8c._0_4_ = iStack_14;
                            auStack_90 = (undefined1  [4])uStack_18;
                            if (iStack_14 != 0) {
                              *(int *)(iStack_14 + 4) = *(int *)(iStack_14 + 4) + 1;
                            }
                          }
                          auStack_a8[0] = 0x138e29;
                          auStack_8c._4_4_ = auStack_10._0_4_;
                          auStack_8c._8_4_ = auStack_10._4_4_;
                          if (auStack_10._4_4_ != 0) {
                            *(int *)(auStack_10._4_4_ + 4) = *(int *)(auStack_10._4_4_ + 4) + 1;
                          }
                          uStack_80 = (undefined4)uStack_8;
                          iStack_7c = uStack_8._4_4_;
                          if (uStack_8._4_4_ != 0) {
                            *(int *)(uStack_8._4_4_ + 4) = *(int *)(uStack_8._4_4_ + 4) + 1;
                          }
                          uStack_e4 = 1;
                          uStack_140 = CONCAT44(1,auStack_a8);
                          puStack_e8 = auStack_a8;
                          unnamed_function_5756(param1,&uStack_140);
                          unnamed_function_5345(auStack_a8);
                          unnamed_function_517(&uStack_28);
                        }
                      }
                      else {
                        unnamed_function_5348(param1,param2 + 0xd0);
                      }
                    }
                    else {
                      unnamed_function_5348(param1,param2 + 0xac);
                    }
                  }
                  else {
                    unnamed_function_5348(param1,param2 + 0xa0);
                  }
                }
                else {
                  unnamed_function_5348(param1,param2 + 0x94);
                }
              }
              else {
                _auStack_10 = ZEXT816(0);
                uStack_20 = 0;
                uStack_18 = 0;
                iStack_14 = 0;
                uStack_28 = 4;
                puVar4 = (undefined4 *)export::_Znwm(0x18);
                puVar4[5] = 0;
                *puVar4 = 0x1743b8;
                *(undefined1 (*) [16])(puVar4 + 1) = ZEXT816(0);
                auStack_10._4_4_ = puVar4;
                auStack_10._0_4_ = puVar4 + 3;
                if (*(int *)(param2 + 0x8c) == 0) {
                  auStack_a0._1_7_ = uStack_27;
                  auStack_a0[0] = uStack_28;
                  auStack_a0._8_8_ = uStack_20;
                  _auStack_90 = 0;
                }
                else {
                  piVar7 = *(int **)(param2 + 0x88);
                  piVar11 = piVar7 + *(int *)(param2 + 0x8c) * 0x16;
                  do {
                    _auStack_90 = ZEXT816(0);
                    auStack_a8[0] = CONCAT31(auStack_a8[0]._1_3_,2);
                    auStack_a0._8_8_ = 0;
                    auStack_a0._0_8_ = (double)*piVar7;
                    unnamed_function_5347(&uStack_80,piVar7 + 2);
                    uStack_54 = 2;
                    puStack_58 = auStack_a8;
                    uStack_148 = CONCAT44(2,puStack_58);
                    unnamed_function_5755(auStack_50,&uStack_148);
                    uStack_150 = uStack_30;
                    auStack_160 = auStack_40;
                    auStack_170 = auStack_50;
                    unnamed_function_7013(&uStack_28,auStack_170);
                    piVar2 = piStack_5c;
                    if ((piStack_5c != (int *)0x0) &&
                       (iVar3 = piStack_5c[1], piStack_5c[1] = iVar3 + -1, iVar3 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
                      iVar3 = piVar2[2];
                      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
                      }
                    }
                    uVar5 = auStack_68._4_4_;
                    if (((int *)auStack_68._4_4_ != (int *)0x0) &&
                       (iVar3 = *(int *)(auStack_68._4_4_ + 4),
                       *(int *)(auStack_68._4_4_ + 4) = iVar3 + -1, iVar3 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_68._4_4_ + 8) * 4))
                                (auStack_68._4_4_);
                      iVar3 = *(int *)(uVar5 + 8);
                      if ((iVar3 == 0) || (*(int *)(uVar5 + 8) = iVar3 + -1, iVar3 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar5);
                      }
                    }
                    piVar2 = uStack_70._4_4_;
                    if ((uStack_70._4_4_ != (int *)0x0) &&
                       (iVar3 = uStack_70._4_4_[1], uStack_70._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*uStack_70._4_4_ + 8) * 4))(uStack_70._4_4_)
                      ;
                      iVar3 = piVar2[2];
                      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
                      }
                    }
                    uVar5 = auStack_8c._8_4_;
                    if (((int *)auStack_8c._8_4_ != (int *)0x0) &&
                       (iVar3 = *(int *)(auStack_8c._8_4_ + 4),
                       *(int *)(auStack_8c._8_4_ + 4) = iVar3 + -1, iVar3 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_8c._8_4_ + 8) * 4))
                                (auStack_8c._8_4_);
                      iVar3 = *(int *)(uVar5 + 8);
                      if ((iVar3 == 0) || (*(int *)(uVar5 + 8) = iVar3 + -1, iVar3 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar5);
                      }
                    }
                    uVar5 = auStack_8c._0_4_;
                    if (((int *)auStack_8c._0_4_ != (int *)0x0) &&
                       (iVar3 = *(int *)(auStack_8c._0_4_ + 4),
                       *(int *)(auStack_8c._0_4_ + 4) = iVar3 + -1, iVar3 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_8c._0_4_ + 8) * 4))
                                (auStack_8c._0_4_);
                      iVar3 = *(int *)(uVar5 + 8);
                      if ((iVar3 == 0) || (*(int *)(uVar5 + 8) = iVar3 + -1, iVar3 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar5);
                      }
                    }
                    uVar5 = auStack_a0._12_4_;
                    if (((int *)auStack_a0._12_4_ != (int *)0x0) &&
                       (iVar3 = *(int *)(auStack_a0._12_4_ + 4),
                       *(int *)(auStack_a0._12_4_ + 4) = iVar3 + -1, iVar3 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a0._12_4_ + 8) * 4))
                                (auStack_a0._12_4_);
                      iVar3 = *(int *)(uVar5 + 8);
                      if ((iVar3 == 0) || (*(int *)(uVar5 + 8) = iVar3 + -1, iVar3 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar5);
                      }
                    }
                    piVar7 = piVar7 + 0x16;
                  } while (piVar11 != piVar7);
                  auStack_a0._1_7_ = uStack_27;
                  auStack_a0[0] = uStack_28;
                  auStack_a0._8_8_ = uStack_20;
                  auStack_8c._0_4_ = iStack_14;
                  auStack_90 = (undefined1  [4])uStack_18;
                  if (iStack_14 != 0) {
                    *(int *)(iStack_14 + 4) = *(int *)(iStack_14 + 4) + 1;
                  }
                }
                auStack_a8[0] = 0x138e29;
                auStack_8c._4_4_ = auStack_10._0_4_;
                auStack_8c._8_4_ = auStack_10._4_4_;
                if (auStack_10._4_4_ != 0) {
                  *(int *)(auStack_10._4_4_ + 4) = *(int *)(auStack_10._4_4_ + 4) + 1;
                }
                uStack_80 = (undefined4)uStack_8;
                iStack_7c = uStack_8._4_4_;
                if (uStack_8._4_4_ != 0) {
                  *(int *)(uStack_8._4_4_ + 4) = *(int *)(uStack_8._4_4_ + 4) + 1;
                }
                uStack_ac = 1;
                uStack_178 = CONCAT44(1,auStack_a8);
                puStack_b0 = auStack_a8;
                unnamed_function_5756(param1,&uStack_178);
                unnamed_function_5345(auStack_a8);
                unnamed_function_517(&uStack_28);
              }
            }
            else {
              unnamed_function_4812(param1,param2 + 0x60);
            }
          }
          else {
            *(undefined8 *)param1[1] = 0;
            (*param1)[0] = 2;
            *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
            *(undefined8 *)(*param1 + 8) = *(undefined8 *)(param2 + 0x58);
          }
        }
        else {
          *(undefined8 *)param1[1] = 0;
          (*param1)[0] = 2;
          *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
          *(double *)(*param1 + 8) = (double)*(int *)(param2 + 0x50);
        }
      }
      else {
        *(undefined8 *)param1[1] = 0;
        (*param1)[0] = 2;
        *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
        *(double *)(*param1 + 8) = (double)*(int *)(param2 + 0x4c);
      }
    }
    else {
      *(undefined8 *)param1[1] = 0;
      (*param1)[0] = 1;
      *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
      *(double *)(*param1 + 8) = (double)*(byte *)(param2 + 0x48);
    }
  }
  else {
    *(undefined8 *)param1[1] = 0;
    (*param1)[0] = 2;
    *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
    *(undefined8 *)(*param1 + 8) = *(undefined8 *)(param2 + 0x40);
  }
  return;
}



/* F5347   WASM index 5347  Address 0x8052341b */

void unnamed_function_5347(undefined4 param1,undefined1 (*param2) [16])

{
  int *piVar1;
  int iVar2;
  undefined8 uStack_70;
  undefined4 auStack_68 [2];
  undefined1 auStack_60 [16];
  undefined4 uStack_50;
  int *piStack_4c;
  undefined4 uStack_48;
  int *piStack_44;
  undefined4 uStack_40;
  int *piStack_3c;
  undefined4 uStack_38;
  undefined1 auStack_30 [16];
  undefined4 uStack_20;
  int *piStack_1c;
  undefined4 uStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  undefined4 *puStack_8;
  undefined4 uStack_4;
  
  auStack_68[0] = 0x1381c8;
  auStack_60 = *param2;
  uStack_50 = *(undefined4 *)param2[1];
  piStack_4c = *(int **)(param2[1] + 4);
  if (piStack_4c != (int *)0x0) {
    piStack_4c[1] = piStack_4c[1] + 1;
  }
  uStack_48 = *(undefined4 *)(param2[1] + 8);
  piStack_44 = *(int **)(param2[1] + 0xc);
  if (piStack_44 != (int *)0x0) {
    piStack_44[1] = piStack_44[1] + 1;
  }
  uStack_40 = *(undefined4 *)param2[2];
  piStack_3c = *(int **)(param2[2] + 4);
  if (piStack_3c != (int *)0x0) {
    piStack_3c[1] = piStack_3c[1] + 1;
  }
  uStack_38 = 0x135559;
  auStack_30 = *(undefined1 (*) [16])(param2[2] + 8);
  uStack_20 = *(undefined4 *)(param2[3] + 8);
  piStack_1c = *(int **)(param2[3] + 0xc);
  if (piStack_1c != (int *)0x0) {
    piStack_1c[1] = piStack_1c[1] + 1;
  }
  uStack_18 = *(undefined4 *)param2[4];
  piStack_14 = *(int **)(param2[4] + 4);
  if (piStack_14 != (int *)0x0) {
    piStack_14[1] = piStack_14[1] + 1;
  }
  uStack_10 = *(undefined4 *)(param2[4] + 8);
  piStack_c = *(int **)(param2[4] + 0xc);
  if (piStack_c != (int *)0x0) {
    piStack_c[1] = piStack_c[1] + 1;
  }
  uStack_4 = 2;
  puStack_8 = auStack_68;
  uStack_70 = CONCAT44(2,puStack_8);
  unnamed_function_5756(param1,&uStack_70);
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
  piVar1 = piStack_3c;
  if ((piStack_3c != (int *)0x0) && (iVar2 = piStack_3c[1], piStack_3c[1] = iVar2 + -1, iVar2 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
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
  piVar1 = piStack_4c;
  if ((piStack_4c != (int *)0x0) && (iVar2 = piStack_4c[1], piStack_4c[1] = iVar2 + -1, iVar2 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F5348   WASM index 5348  Address 0x8052376f */

void unnamed_function_5348(undefined4 param1,int *param2)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  undefined8 uStack_e8;
  undefined1 auStack_e0 [16];
  undefined1 auStack_d0 [16];
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined4 *puStack_b0;
  undefined4 uStack_ac;
  undefined4 auStack_a8 [2];
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [4];
  undefined1 auStack_8c [12];
  undefined1 auStack_80 [16];
  int iStack_70;
  int *piStack_6c;
  int iStack_68;
  int *piStack_64;
  int iStack_60;
  int *piStack_5c;
  undefined4 *puStack_58;
  undefined4 uStack_54;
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
  if (param2[1] == 0) {
    auStack_a0._1_7_ = uStack_27;
    auStack_a0[0] = uStack_28;
    auStack_a0._8_8_ = uStack_20;
    _auStack_90 = 0;
  }
  else {
    piVar4 = (int *)*param2;
    piVar5 = piVar4 + param2[1] * 0xc;
    uStack_54 = 2;
    puStack_58 = auStack_a8;
    do {
      _auStack_90 = ZEXT816(0);
      auStack_a8[0] = CONCAT31(auStack_a8[0]._1_3_,2);
      auStack_a0._8_8_ = 0;
      auStack_a0._0_8_ = (double)*piVar4;
      auStack_80 = *(undefined1 (*) [16])(piVar4 + 2);
      iStack_70 = piVar4[6];
      piStack_6c = (int *)piVar4[7];
      if (piStack_6c != (int *)0x0) {
        piStack_6c[1] = piStack_6c[1] + 1;
      }
      iStack_68 = piVar4[8];
      piStack_64 = (int *)piVar4[9];
      if (piStack_64 != (int *)0x0) {
        piStack_64[1] = piStack_64[1] + 1;
      }
      iStack_60 = piVar4[10];
      piStack_5c = (int *)piVar4[0xb];
      if (piStack_5c != (int *)0x0) {
        piStack_5c[1] = piStack_5c[1] + 1;
      }
      uStack_b8 = CONCAT44(uStack_54,puStack_58);
      unnamed_function_5755(auStack_50,&uStack_b8);
      uStack_c0 = uStack_30;
      auStack_d0 = auStack_40;
      auStack_e0 = auStack_50;
      unnamed_function_7013(&uStack_28,auStack_e0);
      piVar2 = piStack_5c;
      if ((piStack_5c != (int *)0x0) &&
         (iVar6 = piStack_5c[1], piStack_5c[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
        iVar6 = piVar2[2];
        if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      piVar2 = piStack_64;
      if ((piStack_64 != (int *)0x0) &&
         (iVar6 = piStack_64[1], piStack_64[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
        iVar6 = piVar2[2];
        if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      piVar2 = piStack_6c;
      if ((piStack_6c != (int *)0x0) &&
         (iVar6 = piStack_6c[1], piStack_6c[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
        iVar6 = piVar2[2];
        if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      uVar1 = auStack_8c._8_4_;
      if (((int *)auStack_8c._8_4_ != (int *)0x0) &&
         (iVar6 = *(int *)(auStack_8c._8_4_ + 4), *(int *)(auStack_8c._8_4_ + 4) = iVar6 + -1,
         iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_8c._8_4_ + 8) * 4))(auStack_8c._8_4_);
        iVar6 = *(int *)(uVar1 + 8);
        if ((iVar6 == 0) || (*(int *)(uVar1 + 8) = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
        }
      }
      uVar1 = auStack_8c._0_4_;
      if (((int *)auStack_8c._0_4_ != (int *)0x0) &&
         (iVar6 = *(int *)(auStack_8c._0_4_ + 4), *(int *)(auStack_8c._0_4_ + 4) = iVar6 + -1,
         iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_8c._0_4_ + 8) * 4))(auStack_8c._0_4_);
        iVar6 = *(int *)(uVar1 + 8);
        if ((iVar6 == 0) || (*(int *)(uVar1 + 8) = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
        }
      }
      uVar1 = auStack_a0._12_4_;
      if (((int *)auStack_a0._12_4_ != (int *)0x0) &&
         (iVar6 = *(int *)(auStack_a0._12_4_ + 4), *(int *)(auStack_a0._12_4_ + 4) = iVar6 + -1,
         iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a0._12_4_ + 8) * 4))(auStack_a0._12_4_);
        iVar6 = *(int *)(uVar1 + 8);
        if ((iVar6 == 0) || (*(int *)(uVar1 + 8) = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
        }
      }
      piVar4 = piVar4 + 0xc;
    } while (piVar4 != piVar5);
    auStack_a0._1_7_ = uStack_27;
    auStack_a0[0] = uStack_28;
    auStack_a0._8_8_ = uStack_20;
    auStack_8c._0_4_ = piStack_14;
    auStack_90 = (undefined1  [4])uStack_18;
    if (piStack_14 != (int *)0x0) {
      piStack_14[1] = piStack_14[1] + 1;
    }
  }
  auStack_a8[0] = 0x138e29;
  auStack_8c._4_4_ = auStack_10;
  auStack_8c._8_4_ = auStack_c._0_4_;
  if (auStack_c._0_4_ != 0) {
    *(int *)(auStack_c._0_4_ + 4) = *(int *)(auStack_c._0_4_ + 4) + 1;
  }
  auStack_80._0_8_ = auStack_10._8_8_;
  if (auStack_c._8_4_ != 0) {
    *(int *)(auStack_c._8_4_ + 4) = *(int *)(auStack_c._8_4_ + 4) + 1;
  }
  uStack_ac = 1;
  puStack_b0 = auStack_a8;
  uStack_e8 = CONCAT44(1,puStack_b0);
  unnamed_function_5756(param1,&uStack_e8);
  uVar1 = auStack_80._4_4_;
  if (((int *)auStack_80._4_4_ != (int *)0x0) &&
     (iVar6 = *(int *)(auStack_80._4_4_ + 4), *(int *)(auStack_80._4_4_ + 4) = iVar6 + -1,
     iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_80._4_4_ + 8) * 4))(auStack_80._4_4_);
    iVar6 = *(int *)(uVar1 + 8);
    if ((iVar6 == 0) || (*(int *)(uVar1 + 8) = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  uVar1 = auStack_8c._8_4_;
  if (((int *)auStack_8c._8_4_ != (int *)0x0) &&
     (iVar6 = *(int *)(auStack_8c._8_4_ + 4), *(int *)(auStack_8c._8_4_ + 4) = iVar6 + -1,
     iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_8c._8_4_ + 8) * 4))(auStack_8c._8_4_);
    iVar6 = *(int *)(uVar1 + 8);
    if ((iVar6 == 0) || (*(int *)(uVar1 + 8) = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  uVar1 = auStack_8c._0_4_;
  if (((int *)auStack_8c._0_4_ != (int *)0x0) &&
     (iVar6 = *(int *)(auStack_8c._0_4_ + 4), *(int *)(auStack_8c._0_4_ + 4) = iVar6 + -1,
     iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_8c._0_4_ + 8) * 4))(auStack_8c._0_4_);
    iVar6 = *(int *)(uVar1 + 8);
    if ((iVar6 == 0) || (*(int *)(uVar1 + 8) = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  uVar1 = auStack_c._8_4_;
  if (((int *)auStack_c._8_4_ != (int *)0x0) &&
     (iVar6 = *(int *)(auStack_c._8_4_ + 4), *(int *)(auStack_c._8_4_ + 4) = iVar6 + -1, iVar6 == 0)
     ) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c._8_4_ + 8) * 4))(auStack_c._8_4_);
    iVar6 = *(int *)(uVar1 + 8);
    if ((iVar6 == 0) || (*(int *)(uVar1 + 8) = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  uVar1 = auStack_c._0_4_;
  if (((int *)auStack_c._0_4_ != (int *)0x0) &&
     (iVar6 = *(int *)(auStack_c._0_4_ + 4), *(int *)(auStack_c._0_4_ + 4) = iVar6 + -1, iVar6 == 0)
     ) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c._0_4_ + 8) * 4))(auStack_c._0_4_);
    iVar6 = *(int *)(uVar1 + 8);
    if ((iVar6 == 0) || (*(int *)(uVar1 + 8) = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  piVar4 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar6 = piStack_14[1], piStack_14[1] = iVar6 + -1, iVar6 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar6 = piVar4[2];
    if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  return;
}



/* F5349   WASM index 5349  Address 0x80523e54 */

void unnamed_function_5349(undefined1 *param1,undefined8 *param2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  *(undefined8 *)(param1 + 8) = 0;
  *param1 = 3;
  puVar1 = (undefined4 *)export::_Znwm(0x18);
  uVar3 = *param2;
  *param2 = 0;
  uVar2 = *(undefined4 *)(param2 + 1);
  *(undefined4 *)(param2 + 1) = 0;
  *puVar1 = 0x174328;
  *(undefined8 *)(puVar1 + 1) = 0;
  *(undefined4 **)(param1 + 0x14) = puVar1;
  *(undefined8 *)(puVar1 + 3) = uVar3;
  puVar1[5] = uVar2;
  *(undefined4 **)(param1 + 0x10) = puVar1 + 3;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F5350   WASM index 5350  Address 0x80523ed5 */

void unnamed_function_5350(int param1,longlong *param2,undefined1 (*param3) [16])

{
  bool bVar1;
  undefined8 uVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  double dVar6;
  longlong *plVar7;
  int iVar8;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined1 auStack_98 [16];
  undefined1 auStack_88 [16];
  undefined8 uStack_78;
  longlong lStack_70;
  int iStack_68;
  undefined1 auStack_60 [8];
  undefined8 uStack_58;
  int *piStack_50;
  int *piStack_4c;
  undefined1 auStack_48 [12];
  int *piStack_3c;
  undefined1 *puStack_38;
  undefined4 uStack_34;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined4 uStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  undefined4 uStack_10;
  int iStack_c;
  longlong *plStack_8;
  int iStack_4;
  
  iVar8 = (int)*(char *)((int)param2 + 0xb);
  bVar1 = -1 < iVar8;
  iVar4 = *(int *)((int)param2 + 4);
  if (bVar1) {
    iVar4 = iVar8;
  }
  if (iVar4 == 4) {
    plVar7 = *(longlong **)param2;
    if (bVar1) {
      plVar7 = param2;
    }
    if ((int)*plVar7 == 0x64616564) {
      uVar5 = unnamed_function_5754(param3);
      *(char *)(param1 + 0x30) = (char)uVar5;
      goto code_r0x805241a4;
    }
  }
  else if (iVar4 == 5) {
    plVar7 = *(longlong **)param2;
    if (bVar1) {
      plVar7 = param2;
    }
    if ((int)*plVar7 == 0x76696c61 && *(char *)((int)plVar7 + 4) == 'e') {
      uVar5 = unnamed_function_5754(param3);
      *(char *)(param1 + 0x24) = (char)uVar5;
      goto code_r0x805241a4;
    }
  }
  else if (iVar4 != 6) {
    if (iVar4 == 7) {
      plVar7 = *(longlong **)param2;
      if (bVar1) {
        plVar7 = param2;
      }
      if ((int)*plVar7 == 0x54727673 && *(int *)((int)plVar7 + 3) == 0x656d6954) {
        dVar6 = unnamed_function_5753(param3);
        *(double *)(param1 + 0x38) = dVar6;
        goto code_r0x805241a4;
      }
    }
    else if (iVar4 == 8) {
      plVar7 = *(longlong **)param2;
      if (bVar1) {
        plVar7 = param2;
      }
      if (*plVar7 == 0x6449726579616c70) {
        dVar6 = unnamed_function_5753(param3);
        *(double *)(param1 + 0x28) = dVar6;
        goto code_r0x805241a4;
      }
      plVar7 = *(longlong **)param2;
      if (-1 < iVar8) {
        plVar7 = param2;
      }
      if (*plVar7 == 0x7461626d6f436e69) {
        uVar5 = unnamed_function_5754(param3);
        *(char *)(param1 + 0x31) = (char)uVar5;
        goto code_r0x805241a4;
      }
    }
    else if (iVar4 == 9) {
      plVar7 = *(longlong **)param2;
      if (bVar1) {
        plVar7 = param2;
      }
      if (*plVar7 == 0x6369547473616c5f && (char)plVar7[1] == 'k') {
        dVar6 = unnamed_function_5753(param3);
        *(double *)(param1 + 0x40) = dVar6;
        goto code_r0x805241a4;
      }
    }
  }
  iVar4 = unnamed_function_677(param2,0x13faef);
  if (iVar4 == 0) {
    iVar4 = unnamed_function_677(param2,0x138bb5);
    if (iVar4 == 0) {
      iVar4 = unnamed_function_677(param2,0x14196d);
      if (iVar4 == 0) {
        iVar4 = unnamed_function_677(param2,0x13b226);
        if (iVar4 == 0) {
          iVar4 = unnamed_function_677(param2,0x1456bd);
          if (iVar4 == 0) {
            uStack_30 = SUB168(*param3,0);
            uStack_28 = SUB168(*param3,8);
            uStack_20 = *(undefined4 *)param3[1];
            iStack_1c = *(int *)(param3[1] + 4);
            iVar4 = (int)*(char *)((int)param2 + 0xb);
            iStack_4 = *(int *)((int)param2 + 4);
            if (-1 < iVar4) {
              iStack_4 = iVar4;
            }
            plStack_8 = *(longlong **)param2;
            if (-1 < iVar4) {
              plStack_8 = param2;
            }
            if (iStack_1c != 0) {
              *(int *)(iStack_1c + 4) = *(int *)(iStack_1c + 4) + 1;
            }
            uStack_18 = *(undefined4 *)(param3[1] + 8);
            iStack_14 = *(int *)(param3[1] + 0xc);
            uVar2 = *(undefined8 *)(param3[1] + 8);
            if (iStack_14 != 0) {
              *(int *)(iStack_14 + 4) = *(int *)(iStack_14 + 4) + 1;
            }
            uStack_10 = *(undefined4 *)param3[2];
            iStack_c = *(int *)(param3[2] + 4);
            if (iStack_c != 0) {
              *(int *)(iStack_c + 4) = *(int *)(iStack_c + 4) + 1;
            }
            uStack_78 = CONCAT44(iStack_4,plStack_8);
            uStack_a0 = uStack_30;
            auStack_98._8_4_ = uStack_20;
            auStack_98._0_8_ = uStack_28;
            auStack_98._12_4_ = iStack_1c;
            auStack_88._8_4_ = uStack_10;
            auStack_88._0_8_ = uVar2;
            auStack_88._12_4_ = iStack_c;
            unnamed_function_7016(param1 + 0xe8,&uStack_78,&uStack_a0);
          }
          else {
            unnamed_function_241(param1 + 0x60,param3);
          }
        }
        else {
          dVar6 = unnamed_function_5753(param3);
          *(double *)(param1 + 0x58) = dVar6;
        }
      }
      else {
        uVar5 = unnamed_function_4610(param3);
        *(undefined4 *)(param1 + 0x50) = uVar5;
      }
    }
    else {
      uVar5 = unnamed_function_4610(param3);
      *(undefined4 *)(param1 + 0x4c) = uVar5;
    }
  }
  else {
    uVar5 = unnamed_function_5754(param3);
    *(char *)(param1 + 0x48) = (char)uVar5;
  }
code_r0x805241a4:
  if (*(char *)((int)param2 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&lStack_70,(int)*param2,*(int *)((int)param2 + 4));
  }
  else {
    iStack_68 = (int)param2[1];
    lStack_70 = *param2;
  }
  uStack_58 = 0;
  auStack_60[0] = 3;
  piStack_4c = (int *)export::_Znwm(0x18);
  *piStack_4c = 0x174328;
  piStack_4c[1] = 0;
  piStack_4c[2] = 0;
  piStack_4c[5] = iStack_68;
  *(longlong *)(piStack_4c + 3) = lStack_70;
  uStack_34 = 1;
  _auStack_48 = ZEXT816(0);
  lStack_70 = 0;
  iStack_68 = 0;
  piStack_50 = piStack_4c + 3;
  puStack_38 = auStack_60;
  uStack_a8 = CONCAT44(1,puStack_38);
  unnamed_function_5351(param1,&uStack_a8);
  piVar3 = piStack_3c;
  if ((piStack_3c != (int *)0x0) && (iVar4 = piStack_3c[1], piStack_3c[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
    iVar4 = piVar3[2];
    if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  uVar5 = auStack_48._4_4_;
  if (((int *)auStack_48._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_48._4_4_ + 4), *(int *)(auStack_48._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_48._4_4_ + 8) * 4))(auStack_48._4_4_);
    iVar4 = *(int *)(uVar5 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar5 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar5);
    }
  }
  piVar3 = piStack_4c;
  if ((piStack_4c != (int *)0x0) && (iVar4 = piStack_4c[1], piStack_4c[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
    iVar4 = piVar3[2];
    if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  if (iStack_68 < 0) {
    unnamed_function_14769((undefined4)lStack_70);
  }
  return;
}



/* F5351   WASM index 5351  Address 0x80524390 */

void unnamed_function_5351(int param1,undefined4 *param2)

{
  bool bVar1;
  undefined4 in_register_20000004;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  char *pcVar5;
  undefined1 (*pauVar6) [16];
  longlong lVar7;
  double param1_00;
  char *pcVar8;
  int iVar9;
  longlong *param3;
  longlong *plVar10;
  int *piVar11;
  int *piVar12;
  uint uVar13;
  undefined1 (*pauVar14) [16];
  undefined1 (*pauVar15) [16];
  undefined1 (*pauVar16) [16];
  undefined1 auVar17 [16];
  int iVar18;
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined1 auStack_208 [16];
  undefined1 auStack_1f8 [16];
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined1 auStack_1d0 [16];
  undefined1 auStack_1c0 [16];
  undefined8 uStack_1b0;
  undefined1 auStack_1a8 [16];
  undefined1 auStack_198 [16];
  undefined8 uStack_188;
  undefined8 uStack_180;
  double dStack_178;
  undefined8 uStack_170;
  undefined1 auStack_168 [16];
  undefined8 uStack_158;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined1 uStack_148;
  undefined7 uStack_147;
  double dStack_140;
  int iStack_138;
  int iStack_134;
  int iStack_130;
  int iStack_12c;
  int iStack_128;
  int iStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined4 uStack_108;
  int *piStack_104;
  undefined4 uStack_100;
  int iStack_fc;
  undefined4 uStack_f8;
  int iStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined1 auStack_e8 [16];
  undefined4 uStack_d8;
  int iStack_d4;
  undefined4 uStack_d0;
  int iStack_cc;
  undefined4 uStack_c8;
  int iStack_c4;
  char *pcStack_bc;
  uint uStack_b8;
  uint uStack_b4;
  undefined1 uStack_b0;
  undefined7 uStack_af;
  undefined8 uStack_a8;
  undefined4 uStack_a0;
  int *piStack_9c;
  undefined1 auStack_98 [4];
  undefined1 auStack_94 [12];
  undefined1 uStack_88;
  undefined7 uStack_87;
  double dStack_80;
  undefined8 uStack_78;
  undefined1 auStack_70 [16];
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined1 auStack_58 [8];
  undefined1 auStack_50 [16];
  undefined8 uStack_40;
  int *piStack_38;
  int *piStack_34;
  int iStack_30;
  int iStack_2c;
  undefined1 auStack_28 [16];
  undefined4 uStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  int *piStack_4;
  
  piVar11 = (int *)0x0;
  pcVar8 = (char *)*param2;
  iVar9 = param2[1];
  if ((iVar9 != 0) && (*pcVar8 == '\x03')) {
    unnamed_function_576(param1 + 0xdc,*(undefined4 *)(pcVar8 + 0x10));
  }
  uStack_40 = 0;
  auStack_50 = ZEXT816(0);
  auStack_58[0] = 5;
  piStack_34 = (int *)export::_Znwm(0x18);
  piStack_34[5] = 0;
  *piStack_34 = 0x174360;
  *(undefined1 (*) [16])(piStack_34 + 1) = ZEXT816(0);
  uStack_5c = 3;
  uStack_60 = 0x146554;
  uStack_88 = 2;
  uStack_78 = 0;
  auStack_168 = ZEXT816(0);
  piStack_38 = piStack_34 + 3;
  uStack_158 = 0x300146554;
  uStack_180 = CONCAT71(uStack_87,2);
  dStack_178 = (double)*(uint *)(param1 + 0xc);
  uStack_170 = 0;
  dStack_80 = dStack_178;
  auStack_70 = auStack_168;
  unnamed_function_7016(auStack_58,&uStack_158,&uStack_180);
  _auStack_98 = ZEXT816(0);
  uStack_a8 = 0;
  uStack_a0 = 0;
  piStack_9c = (int *)0x0;
  uStack_b0 = 4;
  puVar4 = (undefined4 *)export::_Znwm(0x18);
  puVar4[5] = 0;
  *puVar4 = 0x1743b8;
  *(undefined1 (*) [16])(puVar4 + 1) = ZEXT816(0);
  auStack_94._0_4_ = puVar4;
  auStack_98 = (undefined1  [4])(puVar4 + 3);
  uStack_b4 = 0;
  pcStack_bc = (char *)0x0;
  uStack_b8 = 0;
  uStack_108 = 0;
  if (iVar9 != 0) {
    piVar12 = piVar11;
    do {
      pauVar6 = (undefined1 (*) [16])((int)piVar12 + (int)pcVar8);
      auStack_1a8 = *pauVar6;
      pauVar14 = pauVar6 + 1;
      uStack_d8 = *(undefined4 *)*pauVar14;
      iStack_d4 = *(int *)(pauVar6[1] + 4);
      uVar2 = *(undefined8 *)*pauVar14;
      if (iStack_d4 != 0) {
        *(int *)(iStack_d4 + 4) = *(int *)(iStack_d4 + 4) + 1;
      }
      uStack_d0 = *(undefined4 *)(pauVar6[1] + 8);
      iStack_cc = *(int *)(pauVar6[1] + 0xc);
      if (iStack_cc != 0) {
        *(int *)(iStack_cc + 4) = *(int *)(iStack_cc + 4) + 1;
      }
      pauVar15 = pauVar6 + 2;
      uStack_c8 = *(undefined4 *)*pauVar15;
      iStack_c4 = *(int *)(pauVar6[2] + 4);
      uStack_188 = *(undefined8 *)*pauVar15;
      if (iStack_c4 != 0) {
        *(int *)(iStack_c4 + 4) = *(int *)(iStack_c4 + 4) + 1;
      }
      auStack_198._8_4_ = uStack_d0;
      auStack_198._0_8_ = uVar2;
      auStack_198._12_4_ = iStack_cc;
      auStack_e8 = auStack_1a8;
      unnamed_function_7013(&uStack_b0,auStack_1a8);
      if (uStack_b8 == uStack_b4) {
        pcVar5 = (char *)unnamed_function_551(&pcStack_bc,pauVar6);
      }
      else {
        pauVar16 = (undefined1 (*) [16])(pcStack_bc + uStack_b8 * 0x28);
        *pauVar16 = *pauVar6;
        *(undefined4 *)pauVar16[1] = *(undefined4 *)*pauVar14;
        iVar18 = *(int *)(pauVar6[1] + 4);
        *(int *)(pauVar16[1] + 4) = iVar18;
        if (iVar18 != 0) {
          *(int *)(iVar18 + 4) = *(int *)(iVar18 + 4) + 1;
        }
        *(undefined4 *)(pauVar16[1] + 8) = *(undefined4 *)(pauVar6[1] + 8);
        iVar18 = *(int *)(pauVar6[1] + 0xc);
        *(int *)(pauVar16[1] + 0xc) = iVar18;
        if (iVar18 != 0) {
          *(int *)(iVar18 + 4) = *(int *)(iVar18 + 4) + 1;
        }
        *(undefined4 *)pauVar16[2] = *(undefined4 *)*pauVar15;
        iVar18 = *(int *)(pauVar6[2] + 4);
        *(int *)(pauVar16[2] + 4) = iVar18;
        if (iVar18 != 0) {
          *(int *)(iVar18 + 4) = *(int *)(iVar18 + 4) + 1;
        }
        pcVar5 = pauVar16[2] + 8;
      }
      uStack_b8 = ((int)pcVar5 - (int)pcStack_bc) / 0x28;
      piVar12 = piVar12 + 10;
      uStack_108 = uStack_a0;
      piVar11 = piStack_9c;
    } while ((int *)(iVar9 * 0x28) != piVar12);
  }
  uStack_ec = 4;
  uStack_f0 = 0x13d444;
  uStack_1d8 = CONCAT71(uStack_af,uStack_b0);
  uStack_110 = uStack_a8;
  if (piVar11 != (int *)0x0) {
    piVar11[1] = piVar11[1] + 1;
  }
  uStack_100 = auStack_98;
  iStack_fc = auStack_94._0_4_;
  if (auStack_94._0_4_ != 0) {
    *(int *)(auStack_94._0_4_ + 4) = *(int *)(auStack_94._0_4_ + 4) + 1;
  }
  uStack_f8 = auStack_94._4_4_;
  iStack_f4 = auStack_94._8_4_;
  if (auStack_94._8_4_ != 0) {
    *(int *)(auStack_94._8_4_ + 4) = *(int *)(auStack_94._8_4_ + 4) + 1;
  }
  uStack_1b0 = 0x40013d444;
  auStack_1d0._8_4_ = uStack_108;
  auStack_1d0._0_8_ = uStack_a8;
  auStack_1d0._12_4_ = piVar11;
  auStack_1c0 = _auStack_98;
  uStack_118 = uStack_1d8;
  piStack_104 = piVar11;
  unnamed_function_7016(auStack_58,&uStack_1b0,&uStack_1d8);
  uStack_11c = 5;
  uStack_120 = 0x14147f;
  param3 = (longlong *)0x1c0b90;
  if (*pcStack_bc == '\x03') {
    param3 = *(longlong **)(pcStack_bc + 0x10);
  }
  if ((uStack_b8 == 2) && (pcStack_bc[0x28] == '\x02')) {
    pcVar8 = pcStack_bc + 0x28;
    iVar9 = unnamed_function_5749(pcVar8);
    if (iVar9 == 0) {
      param1_00 = unnamed_function_5753(pcVar8);
    }
    else {
      lVar7 = unnamed_function_5751(pcVar8);
      param1_00 = (double)lVar7;
    }
    iVar18 = unnamed_function_5280(param1_00);
    in_register_20000004 = (undefined4)((ulonglong)param1_00 >> 0x20);
    bVar1 = -1 < *(char *)((int)param3 + 0xb);
    iVar9 = *(int *)((int)param3 + 4);
    if (bVar1) {
      iVar9 = (int)*(char *)((int)param3 + 0xb);
    }
    if (iVar9 == 4) {
      plVar10 = *(longlong **)param3;
      if (bVar1) {
        plVar10 = param3;
      }
      if ((int)*plVar10 == 0x7363706e) {
        piVar11 = (int *)(param1 + 0x94);
code_r0x805249d1:
        if (piVar11[1] != 0) {
          iVar9 = 0;
          do {
            piVar12 = (int *)(iVar9 + *piVar11);
            if (*piVar12 == iVar18) {
              auVar17 = *(undefined1 (*) [16])(piVar12 + 2);
              uStack_148 = auVar17[0];
              uStack_147 = auVar17._1_7_;
              dStack_140 = auVar17._8_8_;
              iStack_138 = piVar12[6];
              iStack_134 = piVar12[7];
              if (iStack_134 != 0) {
                *(int *)(iStack_134 + 4) = *(int *)(iStack_134 + 4) + 1;
              }
              iStack_130 = piVar12[8];
              iStack_12c = piVar12[9];
              if (iStack_12c != 0) {
                *(int *)(iStack_12c + 4) = *(int *)(iStack_12c + 4) + 1;
              }
              iStack_128 = piVar12[10];
              iStack_124 = piVar12[0xb];
              if (iStack_124 != 0) {
                *(int *)(iStack_124 + 4) = *(int *)(iStack_124 + 4) + 1;
              }
              goto code_r0x80524df3;
            }
            iVar9 = iVar9 + 0x30;
          } while (piVar11[1] * 0x30 != iVar9);
        }
code_r0x80524db8:
        iStack_128 = 0;
        iStack_124 = 0;
        iStack_138 = 0;
        iStack_134 = 0;
        iStack_130 = 0;
        iStack_12c = 0;
        uStack_148 = 0;
        uStack_147 = 0;
        dStack_140 = 0.0;
        goto code_r0x80524df3;
      }
    }
    else if (iVar9 == 5) {
      plVar10 = *(longlong **)param3;
      if (bVar1) {
        plVar10 = param3;
      }
      if ((int)*plVar10 == 0x65737562 && *(char *)((int)plVar10 + 4) == 's') {
        piVar11 = (int *)(param1 + 0xa0);
        goto code_r0x805249d1;
      }
    }
    else if (iVar9 == 6) {
      plVar10 = *(longlong **)param3;
      if (bVar1) {
        plVar10 = param3;
      }
      if ((int)*plVar10 == 0x4878616d && *(short *)((int)plVar10 + 4) == 0x7370) {
        if (*(int *)(param1 + 200) != 0) {
          iVar9 = *(int *)(param1 + 200) << 3;
          piVar11 = *(int **)(param1 + 0xc4);
          do {
            if (*piVar11 == iVar18) {
              iStack_138 = 0;
              iStack_134 = 0;
              uStack_148 = 2;
              iStack_130 = 0;
              iStack_12c = 0;
              iStack_128 = 0;
              iStack_124 = 0;
              dStack_140 = (double)piVar11[1];
              goto code_r0x80524df3;
            }
            piVar11 = piVar11 + 2;
            iVar9 = iVar9 + -8;
          } while (iVar9 != 0);
        }
        goto code_r0x80524db8;
      }
    }
    else if (iVar9 == 7) {
      plVar10 = *(longlong **)param3;
      if (bVar1) {
        plVar10 = param3;
      }
      if ((int)*plVar10 == 0x6f6d6572 && *(int *)((int)plVar10 + 3) == 0x7365746f) {
        if (*(int *)(param1 + 0x8c) != 0) {
          iVar9 = *(int *)(param1 + 0x8c) * 0x58;
          piVar11 = *(int **)(param1 + 0x88);
          do {
            if (*piVar11 == iVar18) {
              unnamed_function_5347(&uStack_148,piVar11 + 2);
              goto code_r0x80524df3;
            }
            piVar11 = piVar11 + 0x16;
            iVar9 = iVar9 + -0x58;
          } while (iVar9 != 0);
        }
        goto code_r0x80524db8;
      }
    }
    else if (iVar9 == 8) {
      plVar10 = *(longlong **)param3;
      if (bVar1) {
        plVar10 = param3;
      }
      if (*plVar10 == 0x73676154656c6f72) {
        piVar11 = (int *)(param1 + 0xac);
        goto code_r0x805249d1;
      }
    }
    else if ((iVar9 != 9) && (iVar9 == 10)) {
      plVar10 = *(longlong **)param3;
      if (bVar1) {
        plVar10 = param3;
      }
      if (*plVar10 == 0x746f6d45646c6568 && (short)plVar10[1] == 0x7365) {
        piVar11 = (int *)(param1 + 0xd0);
        goto code_r0x805249d1;
      }
    }
  }
  uVar2 = CONCAT44(in_register_20000004,&uStack_148);
  unnamed_function_5346(&uStack_148,param1,param3);
  in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
  if (1 < uStack_b8) {
    iVar9 = 0x28;
    uVar13 = 1;
    do {
      pcVar8 = pcStack_bc + iVar9;
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      if (*pcVar8 == '\x02') {
        pauVar6 = (undefined1 (*) [16])
                  unnamed_function_7012(&uStack_148,(int)*(double *)(pcVar8 + 8));
      }
      else {
        piVar11 = (int *)0x1c0b90;
        if (*pcVar8 == '\x03') {
          piVar11 = *(int **)(pcVar8 + 0x10);
        }
        iVar18 = (int)*(char *)((int)piVar11 + 0xb);
        iStack_2c = piVar11[1];
        if (-1 < iVar18) {
          iStack_2c = iVar18;
        }
        iStack_30 = *piVar11;
        if (-1 < iVar18) {
          iStack_30 = (int)piVar11;
        }
        uStack_1e0 = CONCAT44(iStack_2c,iStack_30);
        pauVar6 = (undefined1 (*) [16])unnamed_function_7014(&uStack_148,&uStack_1e0);
      }
      auStack_28 = *pauVar6;
      uStack_18 = *(undefined4 *)pauVar6[1];
      piStack_14 = *(int **)(pauVar6[1] + 4);
      if (piStack_14 != (int *)0x0) {
        piStack_14[1] = piStack_14[1] + 1;
      }
      uStack_10 = *(undefined4 *)(pauVar6[1] + 8);
      piStack_c = *(int **)(pauVar6[1] + 0xc);
      if (piStack_c != (int *)0x0) {
        piStack_c[1] = piStack_c[1] + 1;
      }
      uStack_8 = *(undefined4 *)pauVar6[2];
      piStack_4 = *(int **)(pauVar6[2] + 4);
      if (piStack_4 != (int *)0x0) {
        piStack_4[1] = piStack_4[1] + 1;
      }
      uVar2 = CONCAT44(uVar3,&uStack_148);
      unnamed_function_241(&uStack_148,auStack_28);
      piVar11 = piStack_4;
      if ((piStack_4 != (int *)0x0) &&
         (iVar18 = piStack_4[1], piStack_4[1] = iVar18 + -1, iVar18 == 0)) {
        uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piStack_4);
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar2);
        iVar18 = piVar11[2];
        if ((iVar18 == 0) || (piVar11[2] = iVar18 + -1, iVar18 == 0)) {
          uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar11);
          (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar2);
        }
      }
      piVar11 = piStack_c;
      if ((piStack_c != (int *)0x0) &&
         (iVar18 = piStack_c[1], piStack_c[1] = iVar18 + -1, iVar18 == 0)) {
        uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piStack_c);
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar2);
        iVar18 = piVar11[2];
        if ((iVar18 == 0) || (piVar11[2] = iVar18 + -1, iVar18 == 0)) {
          uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar11);
          (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar2);
        }
      }
      piVar11 = piStack_14;
      if ((piStack_14 != (int *)0x0) &&
         (iVar18 = piStack_14[1], piStack_14[1] = iVar18 + -1, iVar18 == 0)) {
        uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piStack_14);
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar2);
        iVar18 = piVar11[2];
        if ((iVar18 == 0) || (piVar11[2] = iVar18 + -1, iVar18 == 0)) {
          uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar11);
          (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar2);
        }
      }
      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar9 = iVar9 + 0x28;
      uVar13 = uVar13 + 1;
    } while (uVar13 < uStack_b8);
  }
code_r0x80524df3:
  uStack_1e8 = CONCAT44(uStack_11c,uStack_120);
  uStack_210 = CONCAT71(uStack_147,uStack_148);
  auStack_208._8_4_ = iStack_138;
  auStack_208._0_8_ = dStack_140;
  auStack_208._12_4_ = iStack_134;
  auStack_1f8._4_4_ = iStack_12c;
  auStack_1f8._0_4_ = iStack_130;
  auStack_1f8._8_4_ = iStack_128;
  auStack_1f8._12_4_ = iStack_124;
  unnamed_function_7016(auStack_58,&uStack_1e8,&uStack_210);
  uStack_14c = 0xb;
  uStack_150 = 0x1334fb;
  uStack_218 = 0xb001334fb;
  unnamed_function_6993(&uStack_218,auStack_58);
  if (pcStack_bc != (char *)0x0) {
    unnamed_function_211(&pcStack_bc,pcStack_bc);
    unnamed_function_14769(pcStack_bc);
  }
  uVar3 = auStack_94._8_4_;
  if (((int *)auStack_94._8_4_ != (int *)0x0) &&
     (iVar9 = *(int *)(auStack_94._8_4_ + 4), *(int *)(auStack_94._8_4_ + 4) = iVar9 + -1,
     iVar9 == 0)) {
    uVar2 = CONCAT44(in_register_20000004,auStack_94._8_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_94._8_4_ + 8) * 4))(uVar2);
    in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar9 = *(int *)(uVar3 + 8);
    if ((iVar9 == 0) || (*(int *)(uVar3 + 8) = iVar9 + -1, iVar9 == 0)) {
      uVar2 = CONCAT44(in_register_20000004,uVar3);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar2);
      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  uVar3 = auStack_94._0_4_;
  if (((int *)auStack_94._0_4_ != (int *)0x0) &&
     (iVar9 = *(int *)(auStack_94._0_4_ + 4), *(int *)(auStack_94._0_4_ + 4) = iVar9 + -1,
     iVar9 == 0)) {
    uVar2 = CONCAT44(in_register_20000004,auStack_94._0_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_94._0_4_ + 8) * 4))(uVar2);
    in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar9 = *(int *)(uVar3 + 8);
    if ((iVar9 == 0) || (*(int *)(uVar3 + 8) = iVar9 + -1, iVar9 == 0)) {
      uVar2 = CONCAT44(in_register_20000004,uVar3);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar2);
      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar11 = piStack_9c;
  if ((piStack_9c != (int *)0x0) && (iVar9 = piStack_9c[1], piStack_9c[1] = iVar9 + -1, iVar9 == 0))
  {
    uVar2 = CONCAT44(in_register_20000004,piStack_9c);
    (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(uVar2);
    in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar9 = piVar11[2];
    if ((iVar9 == 0) || (piVar11[2] = iVar9 + -1, iVar9 == 0)) {
      uVar2 = CONCAT44(in_register_20000004,piVar11);
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar2);
      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar11 = piStack_34;
  if ((piStack_34 != (int *)0x0) && (iVar9 = piStack_34[1], piStack_34[1] = iVar9 + -1, iVar9 == 0))
  {
    uVar2 = CONCAT44(in_register_20000004,piStack_34);
    (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(uVar2);
    in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar9 = piVar11[2];
    if ((iVar9 == 0) || (piVar11[2] = iVar9 + -1, iVar9 == 0)) {
      uVar2 = CONCAT44(in_register_20000004,piVar11);
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar2);
      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar11 = uStack_40._4_4_;
  if ((uStack_40._4_4_ != (int *)0x0) &&
     (iVar9 = uStack_40._4_4_[1], uStack_40._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
    uVar2 = CONCAT44(in_register_20000004,uStack_40._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_40._4_4_ + 8) * 4))(uVar2);
    in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar9 = piVar11[2];
    if ((iVar9 == 0) || (piVar11[2] = iVar9 + -1, iVar9 == 0)) {
      uVar2 = CONCAT44(in_register_20000004,piVar11);
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar2);
      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  uVar3 = auStack_50._12_4_;
  if (((int *)auStack_50._12_4_ != (int *)0x0) &&
     (iVar9 = *(int *)(auStack_50._12_4_ + 4), *(int *)(auStack_50._12_4_ + 4) = iVar9 + -1,
     iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_50._12_4_ + 8) * 4))
              (CONCAT44(in_register_20000004,auStack_50._12_4_));
    iVar9 = *(int *)(uVar3 + 8);
    if ((iVar9 == 0) || (*(int *)(uVar3 + 8) = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
    }
  }
  return;
}



/* F5352   WASM index 5352  Address 0x80525096 */

void unnamed_function_5352(int param1,int *param2)

{
  undefined8 uVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined1 (*pauVar5) [16];
  undefined1 (*pauVar6) [16];
  int iVar7;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined1 auStack_1b0 [16];
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined1 auStack_190 [16];
  undefined1 auStack_180 [16];
  undefined8 uStack_170;
  undefined1 auStack_168 [16];
  undefined1 auStack_158 [16];
  undefined8 uStack_148;
  undefined8 uStack_140;
  double dStack_138;
  undefined8 uStack_130;
  undefined1 auStack_128 [16];
  undefined8 uStack_118;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined1 uStack_108;
  undefined7 uStack_107;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined1 auStack_f0 [16];
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined4 uStack_c8;
  int *piStack_c4;
  undefined4 uStack_c0;
  int iStack_bc;
  undefined4 uStack_b8;
  int iStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined1 auStack_a8 [16];
  undefined4 uStack_98;
  int iStack_94;
  undefined4 uStack_90;
  int iStack_8c;
  undefined4 uStack_88;
  int iStack_84;
  undefined1 uStack_80;
  undefined7 uStack_7f;
  undefined8 uStack_78;
  undefined4 uStack_70;
  int *piStack_6c;
  undefined1 auStack_68 [4];
  undefined1 auStack_64 [12];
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
  
  piVar3 = (int *)0x0;
  uStack_10 = 0;
  auStack_20 = ZEXT816(0);
  auStack_28[0] = 5;
  piStack_4 = (int *)export::_Znwm(0x18);
  piStack_4[5] = 0;
  *piStack_4 = 0x174360;
  *(undefined1 (*) [16])(piStack_4 + 1) = ZEXT816(0);
  uStack_2c = 3;
  uStack_30 = 0x146554;
  uStack_58 = 2;
  uStack_48 = 0;
  auStack_128 = ZEXT816(0);
  piStack_8 = piStack_4 + 3;
  uStack_118 = 0x300146554;
  uStack_140 = CONCAT71(uStack_57,2);
  dStack_138 = (double)*(uint *)(param1 + 0xc);
  uStack_130 = 0;
  dStack_50 = dStack_138;
  auStack_40 = auStack_128;
  unnamed_function_7016(auStack_28,&uStack_118,&uStack_140);
  _auStack_68 = ZEXT816(0);
  uStack_78 = 0;
  uStack_70 = 0;
  piStack_6c = (int *)0x0;
  uStack_80 = 4;
  puVar4 = (undefined4 *)export::_Znwm(0x18);
  puVar4[5] = 0;
  *puVar4 = 0x1743b8;
  *(undefined1 (*) [16])(puVar4 + 1) = ZEXT816(0);
  auStack_64._0_4_ = puVar4;
  auStack_68 = (undefined1  [4])(puVar4 + 3);
  uStack_c8 = 0;
  if (param2[1] != 0) {
    pauVar5 = (undefined1 (*) [16])*param2;
    pauVar6 = (undefined1 (*) [16])((int)pauVar5 + param2[1] * 0x28);
    do {
      auStack_168 = *pauVar5;
      uStack_98 = *(undefined4 *)pauVar5[1];
      iStack_94 = *(int *)(pauVar5[1] + 4);
      uVar1 = *(undefined8 *)pauVar5[1];
      if (iStack_94 != 0) {
        *(int *)(iStack_94 + 4) = *(int *)(iStack_94 + 4) + 1;
      }
      uStack_90 = *(undefined4 *)(pauVar5[1] + 8);
      iStack_8c = *(int *)(pauVar5[1] + 0xc);
      if (iStack_8c != 0) {
        *(int *)(iStack_8c + 4) = *(int *)(iStack_8c + 4) + 1;
      }
      uStack_88 = *(undefined4 *)pauVar5[2];
      iStack_84 = *(int *)(pauVar5[2] + 4);
      uStack_148 = *(undefined8 *)pauVar5[2];
      if (iStack_84 != 0) {
        *(int *)(iStack_84 + 4) = *(int *)(iStack_84 + 4) + 1;
      }
      auStack_158._8_4_ = uStack_90;
      auStack_158._0_8_ = uVar1;
      auStack_158._12_4_ = iStack_8c;
      auStack_a8 = auStack_168;
      unnamed_function_7013(&uStack_80,auStack_168);
      pauVar5 = (undefined1 (*) [16])(pauVar5[2] + 8);
      uStack_c8 = uStack_70;
      piVar3 = piStack_6c;
    } while (pauVar5 != pauVar6);
  }
  uStack_ac = 4;
  uStack_b0 = 0x13d444;
  uStack_198 = CONCAT71(uStack_7f,uStack_80);
  uStack_d0 = uStack_78;
  if (piVar3 != (int *)0x0) {
    piVar3[1] = piVar3[1] + 1;
  }
  uStack_c0 = auStack_68;
  iStack_bc = auStack_64._0_4_;
  if (auStack_64._0_4_ != 0) {
    *(int *)(auStack_64._0_4_ + 4) = *(int *)(auStack_64._0_4_ + 4) + 1;
  }
  uStack_b8 = auStack_64._4_4_;
  iStack_b4 = auStack_64._8_4_;
  if (auStack_64._8_4_ != 0) {
    *(int *)(auStack_64._8_4_ + 4) = *(int *)(auStack_64._8_4_ + 4) + 1;
  }
  uStack_170 = 0x40013d444;
  auStack_190._8_4_ = uStack_c8;
  auStack_190._0_8_ = uStack_78;
  auStack_190._12_4_ = piVar3;
  auStack_180 = _auStack_68;
  uStack_d8 = uStack_198;
  piStack_c4 = piVar3;
  unnamed_function_7016(auStack_28,&uStack_170,&uStack_198);
  uStack_dc = 3;
  uStack_e0 = 0x13c1c1;
  uStack_108 = 1;
  uStack_100 = 0x3ff0000000000000;
  uStack_f8 = 0;
  auStack_f0 = ZEXT816(0);
  uStack_1c0 = 0x3ff0000000000000;
  uStack_1b8 = 0;
  auStack_1b0 = ZEXT816(0);
  uStack_1a0 = 0x30013c1c1;
  uStack_1c8 = CONCAT71(uStack_107,1);
  unnamed_function_7016(auStack_28,&uStack_1a0,&uStack_1c8);
  uStack_10c = 0xb;
  uStack_110 = 0x1334fb;
  uStack_1d0 = 0xb001334fb;
  unnamed_function_6993(&uStack_1d0,auStack_28);
  uVar2 = auStack_64._8_4_;
  if (((int *)auStack_64._8_4_ != (int *)0x0) &&
     (iVar7 = *(int *)(auStack_64._8_4_ + 4), *(int *)(auStack_64._8_4_ + 4) = iVar7 + -1,
     iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_64._8_4_ + 8) * 4))(auStack_64._8_4_);
    iVar7 = *(int *)(uVar2 + 8);
    if ((iVar7 == 0) || (*(int *)(uVar2 + 8) = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  uVar2 = auStack_64._0_4_;
  if (((int *)auStack_64._0_4_ != (int *)0x0) &&
     (iVar7 = *(int *)(auStack_64._0_4_ + 4), *(int *)(auStack_64._0_4_ + 4) = iVar7 + -1,
     iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_64._0_4_ + 8) * 4))(auStack_64._0_4_);
    iVar7 = *(int *)(uVar2 + 8);
    if ((iVar7 == 0) || (*(int *)(uVar2 + 8) = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  piVar3 = piStack_6c;
  if ((piStack_6c != (int *)0x0) && (iVar7 = piStack_6c[1], piStack_6c[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
    iVar7 = piVar3[2];
    if ((iVar7 == 0) || (piVar3[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar7 = piStack_4[1], piStack_4[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar7 = piVar3[2];
    if ((iVar7 == 0) || (piVar3[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = uStack_10._4_4_;
  if ((uStack_10._4_4_ != (int *)0x0) &&
     (iVar7 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
    iVar7 = piVar3[2];
    if ((iVar7 == 0) || (piVar3[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  uVar2 = auStack_20._12_4_;
  if (((int *)auStack_20._12_4_ != (int *)0x0) &&
     (iVar7 = *(int *)(auStack_20._12_4_ + 4), *(int *)(auStack_20._12_4_ + 4) = iVar7 + -1,
     iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._12_4_ + 8) * 4))(auStack_20._12_4_);
    iVar7 = *(int *)(uVar2 + 8);
    if ((iVar7 == 0) || (*(int *)(uVar2 + 8) = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  return;
}



/* F5353   WASM index 5353  Address 0x805256ec */

uint unnamed_function_5353(int param1,undefined8 *param2)

{
  int iVar1;
  undefined4 *******pppppppuVar2;
  int *piVar3;
  uint uVar4;
  undefined4 param1_00;
  int *param2_00;
  uint uVar5;
  uint uVar6;
  undefined4 ******ppppppuStack_c;
  uint uStack_8;
  undefined4 uStack_4;
  
  piVar3 = *(int **)(param1 + 0x114);
  if (piVar3 == (int *)0x0) {
    uVar4 = *(uint *)((int)param2 + 4);
    param1_00 = *(undefined4 *)param2;
  }
  else {
    uVar4 = (uint)((ulonglong)*param2 >> 0x20);
    param1_00 = (undefined4)*param2;
    do {
      while( true ) {
        uVar6 = (uint)*(char *)((int)piVar3 + 0x1b);
        param2_00 = (int *)piVar3[4];
        if (-1 < (int)uVar6) {
          param2_00 = piVar3 + 4;
        }
        uVar5 = piVar3[5];
        if (-1 < (int)uVar6) {
          uVar5 = uVar6;
        }
        uVar6 = uVar5;
        if (uVar4 <= uVar5) {
          uVar6 = uVar4;
        }
        iVar1 = unnamed_function_14743(param1_00,param2_00,uVar6);
        if (iVar1 != 0) break;
        if (uVar4 == uVar5) {
          if (piVar3 != (int *)(param1 + 0x114)) {
            return 1;
          }
          goto code_r0x805257b0;
        }
        if (uVar4 < uVar5) goto code_r0x8052578c;
code_r0x805257a5:
        piVar3 = (int *)piVar3[1];
        if (piVar3 == (int *)0x0) goto code_r0x805257b0;
      }
      if (-1 < iVar1) goto code_r0x805257a5;
code_r0x8052578c:
      piVar3 = (int *)*piVar3;
    } while (piVar3 != (int *)0x0);
  }
code_r0x805257b0:
  if (uVar4 < 0x7fffffef) {
    if (uVar4 < 0xb) {
      uStack_4 = CONCAT13((char)uVar4,(undefined3)uStack_4);
      pppppppuVar2 = &ppppppuStack_c;
    }
    else {
      pppppppuVar2 = (undefined4 *******)export::_Znwm((uVar4 & 0x7ffffff0) + 0x10);
      uStack_4 = (uVar4 & 0x7ffffff0) + 0x80000010;
      ppppppuStack_c = pppppppuVar2;
      uStack_8 = uVar4;
    }
    if (uVar4 != 0) {
      memory_copy(0,0,uVar4,param1_00,pppppppuVar2);
    }
    *(undefined1 *)((int)pppppppuVar2 + uVar4) = 0;
    iVar1 = unnamed_function_172(param1 + 0x11c,&ppppppuStack_c);
    if (uStack_4 < 0) {
      unnamed_function_14769(ppppppuStack_c);
    }
    return (uint)(iVar1 != 0);
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F5354   WASM index 5354  Address 0x80525859 */

/* WARNING: Removing unreachable block (ram,0x80525b26) */

void unnamed_function_5354(int param1,ulonglong *param2,int param3)

{
  undefined4 param1_00;
  uint3 uVar1;
  undefined8 *puVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  ulonglong uVar6;
  int *param2_00;
  uint uVar7;
  uint uVar8;
  undefined8 uStack_48;
  undefined8 *puStack_40;
  int iStack_3c;
  undefined1 auStack_38 [20];
  int *piStack_24;
  int *piStack_1c;
  int *piStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  uVar4 = *(uint *)((int)param2 + 4);
  if (0x7fffffee < uVar4) {
    unnamed_function_209();
    do {
      halt_trap();
    } while( true );
  }
  uVar6 = *param2;
  if (uVar4 < 0xb) {
    uStack_8 = CONCAT13((char)uVar4,(uint3)uStack_8);
    puVar2 = &uStack_10;
  }
  else {
    puVar2 = (undefined8 *)export::_Znwm((uVar4 & 0x7ffffff0) + 0x10);
    uStack_8 = (uVar4 & 0x7ffffff0) + 0x80000010;
    uStack_10 = CONCAT44(uVar4,puVar2);
  }
  if (uVar4 != 0) {
    memory_copy(0,0,uVar4,(int)uVar6,puVar2);
  }
  *(undefined1 *)(uVar4 + (int)puVar2) = 0;
  iVar3 = unnamed_function_169(param1 + 0x11c,&uStack_10);
  if ((int)uStack_8 < 0) {
    unnamed_function_14769((undefined8 *)uStack_10);
  }
  if (iVar3 != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar3 + 0x1c) * 4))(auStack_38,iVar3 + 0x14,param3);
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
  }
  piVar5 = *(int **)(param1 + 0x114);
  if (piVar5 != (int *)0x0) {
    uVar6 = *param2;
    uVar4 = (uint)(uVar6 >> 0x20);
    param1_00 = (undefined4)uVar6;
    do {
      while( true ) {
        uVar8 = (uint)*(char *)((int)piVar5 + 0x1b);
        param2_00 = (int *)piVar5[4];
        if (-1 < (int)uVar8) {
          param2_00 = piVar5 + 4;
        }
        uVar7 = piVar5[5];
        if (-1 < (int)uVar8) {
          uVar7 = uVar8;
        }
        uVar8 = uVar7;
        if (uVar4 <= uVar7) {
          uVar8 = uVar4;
        }
        iVar3 = unnamed_function_14743(param1_00,param2_00,uVar8);
        if (iVar3 != 0) break;
        if (uVar4 == uVar7) {
          if (piVar5 != (int *)(param1 + 0x114)) {
            uVar1 = (uint3)uStack_8;
            uStack_8._0_3_ = uVar1 & 0xffff00;
            uStack_10 = 0x2e6e6f6973736573;
            uStack_8 = CONCAT13(8,(uint3)uStack_8);
            if (uVar6 < 0x300000000) {
              if (uVar6 >> 0x20 != 0) {
                if (uVar4 != 0) {
                  memory_copy(0,0,uVar4,param1_00,&uStack_8);
                }
                uStack_8 = CONCAT13((char)(uVar4 | 8),uVar1) & 0xffffff00;
                uStack_10 = 0x2e6e6f6973736573;
                *(undefined1 *)((int)&uStack_10 + (uVar4 | 8)) = 0;
              }
            }
            else {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                        (&uStack_10,10,uVar4 - 2,8,8,0,uVar4,param1_00);
            }
            iVar3 = (int)uStack_8._3_1_;
            iStack_3c = uStack_10._4_4_;
            if (-1 < iVar3) {
              iStack_3c = iVar3;
            }
            puStack_40 = (undefined8 *)uStack_10;
            if (-1 < iVar3) {
              puStack_40 = &uStack_10;
            }
            uStack_48 = CONCAT44(iStack_3c,puStack_40);
            unnamed_function_6993(&uStack_48,param3);
            if ((int)uStack_8 < 0) {
              unnamed_function_14769((undefined8 *)uStack_10);
            }
          }
          goto code_r0x80525bad;
        }
        if (uVar4 < uVar7) goto code_r0x80525aa2;
code_r0x80525ba0:
        piVar5 = (int *)piVar5[1];
        if (piVar5 == (int *)0x0) goto code_r0x80525bad;
      }
      if (-1 < iVar3) goto code_r0x80525ba0;
code_r0x80525aa2:
      piVar5 = (int *)*piVar5;
    } while (piVar5 != (int *)0x0);
  }
code_r0x80525bad:
  piVar5 = *(int **)(param3 + 0x24);
  if ((piVar5 != (int *)0x0) && (iVar3 = piVar5[1], piVar5[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
    iVar3 = piVar5[2];
    if ((iVar3 == 0) || (piVar5[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  piVar5 = *(int **)(param3 + 0x1c);
  if ((piVar5 != (int *)0x0) && (iVar3 = piVar5[1], piVar5[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
    iVar3 = piVar5[2];
    if ((iVar3 == 0) || (piVar5[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  piVar5 = *(int **)(param3 + 0x14);
  if ((piVar5 != (int *)0x0) && (iVar3 = piVar5[1], piVar5[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
    iVar3 = piVar5[2];
    if ((iVar3 == 0) || (piVar5[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  return;
}



/* F5355   WASM index 5355  Address 0x80525cbb */

void unnamed_function_5355(int param1,undefined8 *param2)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *param1_00;
  uint uVar5;
  int *param2_00;
  undefined8 uVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;
  
  param1_00 = *(int **)(param1 + 0x114);
  if (param1_00 != (int *)0x0) {
    uVar6 = *param2;
    uVar5 = (uint)((ulonglong)uVar6 >> 0x20);
    param2_00 = param1_00;
    do {
      while( true ) {
        uVar9 = (uint)*(char *)((int)param2_00 + 0x1b);
        piVar3 = (int *)param2_00[4];
        if (-1 < (int)uVar9) {
          piVar3 = param2_00 + 4;
        }
        uVar8 = param2_00[5];
        if (-1 < (int)uVar9) {
          uVar8 = uVar9;
        }
        uVar9 = uVar8;
        if (uVar5 <= uVar8) {
          uVar9 = uVar5;
        }
        iVar4 = unnamed_function_14743((int)uVar6,piVar3,uVar9);
        if (iVar4 == 0) break;
        if (iVar4 < 0) goto code_r0x80525d41;
code_r0x80525dd3:
        param2_00 = (int *)param2_00[1];
        if (param2_00 == (int *)0x0) {
          return;
        }
      }
      if (uVar5 == uVar8) {
        if (param2_00 == (int *)(param1 + 0x114)) {
          return;
        }
        piVar3 = param2_00;
        piVar2 = (int *)param2_00[1];
        if ((int *)param2_00[1] == (int *)0x0) {
          do {
            piVar7 = (int *)piVar3[2];
            bVar1 = piVar3 != (int *)*piVar7;
            piVar3 = piVar7;
          } while (bVar1);
        }
        else {
          do {
            piVar7 = piVar2;
            piVar2 = (int *)*piVar7;
          } while ((int *)*piVar7 != (int *)0x0);
        }
        if (param2_00 == *(int **)(param1 + 0x110)) {
          *(int **)(param1 + 0x110) = piVar7;
        }
        *(int *)(param1 + 0x118) = *(int *)(param1 + 0x118) + -1;
        unnamed_function_867(param1_00,param2_00);
        if (*(char *)((int)param2_00 + 0x1b) < '\0') {
          unnamed_function_14769(param2_00[4]);
        }
        unnamed_function_14769(param2_00);
        return;
      }
      if (uVar8 <= uVar5) goto code_r0x80525dd3;
code_r0x80525d41:
      param2_00 = (int *)*param2_00;
    } while (param2_00 != (int *)0x0);
  }
  return;
}



/* F5356   WASM index 5356  Address 0x80525de1 */

void unnamed_function_5356(int param1,undefined4 param2,undefined8 *param3)

{
  int iVar1;
  uint uVar2;
  undefined4 uStack_10;
  int aiStack_c [2];
  int iStack_4;
  
  iStack_4 = param1 + 0x130;
  uStack_10 = param2;
  unnamed_function_5357(aiStack_c,&iStack_4,param2,&uStack_10);
  *(undefined4 *)(aiStack_c[0] + 0x1c) = 0;
  iVar1 = *(int *)(aiStack_c[0] + 0x20);
  *(undefined4 *)(aiStack_c[0] + 0x20) = 0x1743cc;
  uVar2 = *(uint *)(iVar1 + 4);
  if (uVar2 != 0) {
    (**(code **)((ulonglong)uVar2 * 4))(*(undefined4 *)(aiStack_c[0] + 0x14));
  }
  *(undefined8 *)(aiStack_c[0] + 0x14) = *param3;
  *(undefined8 *)(aiStack_c[0] + 0x1c) = param3[1];
  *(undefined4 *)((int)param3 + 0xc) = 0x1743cc;
  *(undefined4 *)(param3 + 1) = 0;
  return;
}



/* F5357   WASM index 5357  Address 0x80525e6f */

void unnamed_function_5357(undefined4 *param1,int *param2,int *param3,int *param4)

{
  uint uVar1;
  int *piVar2;
  undefined1 uVar3;
  int param2_00;
  int *param1_00;
  uint uVar4;
  undefined8 *puVar5;
  uint uVar6;
  undefined4 *puVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int *param1_01;
  uint uVar12;
  
  uVar9 = 0;
  iVar10 = (int)*(char *)((int)param3 + 0xb);
  piVar8 = (int *)*param3;
  if (-1 < iVar10) {
    piVar8 = param3;
  }
  param2_00 = param3[1];
  if (-1 < iVar10) {
    param2_00 = iVar10;
  }
  uVar1 = export::_ZNSt3__213__hash_memoryEPKvm(piVar8,param2_00);
  param1_00 = (int *)*param2;
  uVar4 = param1_00[1];
  if (uVar4 != 0) {
    uVar9 = uVar4 - 1 & uVar1;
    uVar6 = popcnt(uVar4);
    if ((1 < uVar6) && (uVar9 = uVar1, uVar4 <= uVar1)) {
      uVar9 = uVar1 % uVar4;
    }
    puVar7 = *(undefined4 **)(*param1_00 + uVar9 * 4);
    if ((puVar7 != (undefined4 *)0x0) && (piVar2 = (int *)*puVar7, piVar2 != (int *)0x0)) {
      do {
        uVar12 = piVar2[1];
        if (uVar1 == uVar12) {
          iVar11 = (int)*(char *)((int)piVar2 + 0x13);
          iVar10 = piVar2[3];
          if (-1 < iVar11) {
            iVar10 = iVar11;
          }
          if (iVar10 == param2_00) {
            param1_01 = (int *)piVar2[2];
            if (-1 < iVar11) {
              param1_01 = piVar2 + 2;
            }
            iVar10 = unnamed_function_14743(param1_01,piVar8,param2_00);
            if (iVar10 == 0) {
              uVar3 = 0;
              goto code_r0x80526183;
            }
          }
        }
        else {
          if (uVar6 < 2) {
            uVar12 = uVar12 & uVar4 - 1;
          }
          else if (uVar4 <= uVar12) {
            uVar12 = uVar12 % uVar4;
          }
          if (uVar12 != uVar9) break;
        }
        piVar2 = (int *)*piVar2;
      } while (piVar2 != (int *)0x0);
    }
  }
  piVar2 = (int *)export::_Znwm(0x24);
  piVar2[1] = uVar1;
  *piVar2 = 0;
  puVar5 = (undefined8 *)*param4;
  if (*(char *)((int)puVar5 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (piVar2 + 2,*(undefined4 *)puVar5,*(undefined4 *)((int)puVar5 + 4));
  }
  else {
    piVar2[4] = *(int *)(puVar5 + 1);
    *(undefined8 *)(piVar2 + 2) = *puVar5;
  }
  piVar2[8] = 0x1743cc;
  piVar2[7] = 0x1971;
  if ((float)(param1_00[3] + 1) <= (float)param1_00[4] * (float)uVar4) goto code_r0x805260e6;
  uVar9 = (uint)((uVar4 & uVar4 - 1) != 0 || uVar4 < 3) | uVar4 << 1;
  uVar4 = (uint)CEIL((float)(param1_00[3] + 1) / (float)param1_00[4]);
  if (uVar9 <= uVar4) {
    uVar9 = uVar4;
  }
  if (uVar9 == 1) {
    uVar9 = 2;
  }
  else if ((uVar9 & uVar9 - 1) != 0) {
    uVar9 = export::_ZNSt3__212__next_primeEm(uVar9);
  }
  uVar4 = param1_00[1];
  if (uVar4 < uVar9) {
code_r0x805260aa:
    unnamed_function_207(param1_00,uVar9);
  }
  else if (uVar9 < uVar4) {
    uVar6 = (uint)CEIL((float)(uint)param1_00[3] / (float)param1_00[4]);
    if ((uVar4 < 3) || (uVar12 = popcnt(uVar4), 1 < uVar12)) {
      uVar6 = export::_ZNSt3__212__next_primeEm(uVar6);
    }
    else {
      iVar10 = clz(uVar6 - 1);
      if (1 < uVar6) {
        uVar6 = 1 << (0x20U - iVar10 & 0x1f);
      }
    }
    if (uVar9 <= uVar6) {
      uVar9 = uVar6;
    }
    if (uVar9 < uVar4) goto code_r0x805260aa;
  }
  uVar4 = param1_00[1];
  if ((uVar4 & uVar4 - 1) == 0) {
    uVar9 = uVar4 - 1 & uVar1;
  }
  else {
    uVar9 = uVar1;
    if (uVar4 <= uVar1) {
      uVar9 = uVar1 % uVar4;
    }
  }
code_r0x805260e6:
  iVar10 = *param1_00;
  puVar7 = (undefined4 *)(iVar10 + uVar9 * 4);
  piVar8 = (int *)*puVar7;
  if (piVar8 == (int *)0x0) {
    *piVar2 = param1_00[2];
    param1_00[2] = (int)piVar2;
    *puVar7 = param1_00 + 2;
    if (*piVar2 != 0) {
      uVar9 = *(uint *)(*piVar2 + 4);
      if ((uVar4 & uVar4 - 1) == 0) {
        uVar9 = uVar9 & uVar4 - 1;
      }
      else if (uVar4 <= uVar9) {
        uVar9 = uVar9 % uVar4;
      }
      *(int **)(iVar10 + uVar9 * 4) = piVar2;
    }
  }
  else {
    *piVar2 = *piVar8;
    *piVar8 = (int)piVar2;
  }
  param1_00[3] = param1_00[3] + 1;
  uVar3 = 1;
code_r0x80526183:
  *(undefined1 *)(param1 + 1) = uVar3;
  *param1 = piVar2;
  return;
}



/* F5358   WASM index 5358  Address 0x80526190 */

uint unnamed_function_5358(int param1,undefined4 *param2)

{
  undefined4 ****ppppuVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 ***pppuStack_c;
  uint uStack_8;
  undefined4 uStack_4;
  
  uVar3 = param2[1];
  if (uVar3 < 0x7fffffef) {
    uVar4 = *param2;
    if (uVar3 < 0xb) {
      uStack_4 = CONCAT13((char)uVar3,(undefined3)uStack_4);
      ppppuVar1 = &pppuStack_c;
    }
    else {
      ppppuVar1 = (undefined4 ****)export::_Znwm((uVar3 & 0x7ffffff0) + 0x10);
      uStack_4 = (uVar3 & 0x7ffffff0) + 0x80000010;
      pppuStack_c = ppppuVar1;
      uStack_8 = uVar3;
    }
    if (uVar3 != 0) {
      memory_copy(0,0,uVar3,uVar4,ppppuVar1);
    }
    *(undefined1 *)((int)ppppuVar1 + uVar3) = 0;
    iVar2 = unnamed_function_172(param1 + 0x130,&pppuStack_c);
    if (uStack_4 < 0) {
      unnamed_function_14769(pppuStack_c);
    }
    return (uint)(iVar2 != 0);
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F5359   WASM index 5359  Address 0x80526250 */

void unnamed_function_5359(undefined1 (*param1) [16],int param2,undefined4 *param3,int param4)

{
  undefined8 *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int *piVar5;
  uint uStack_20;
  undefined4 uStack_1c;
  undefined8 uStack_10;
  undefined4 uStack_8;
  uint *puStack_4;
  
  uVar3 = param3[1];
  if (uVar3 < 0x7fffffef) {
    uVar4 = *param3;
    if (uVar3 < 0xb) {
      uStack_8 = CONCAT13((char)uVar3,(undefined3)uStack_8);
      puVar1 = &uStack_10;
    }
    else {
      puVar1 = (undefined8 *)export::_Znwm((uVar3 & 0x7ffffff0) + 0x10);
      uStack_8 = (uVar3 & 0x7ffffff0) + 0x80000010;
      uStack_10 = CONCAT44(uVar3,puVar1);
    }
    if (uVar3 != 0) {
      memory_copy(0,0,uVar3,uVar4,puVar1);
    }
    *(undefined1 *)((int)puVar1 + uVar3) = 0;
    iVar2 = unnamed_function_169(param2 + 0x130,&uStack_10);
    if ((int)uStack_8 < 0) {
      unnamed_function_14769((undefined4)uStack_10);
    }
    if (iVar2 == 0) {
      uStack_20 = uVar3;
      uStack_1c = uVar4;
      unnamed_function_7048(2,0x1364c6,&uStack_20);
      *(undefined8 *)param1[2] = 0;
      param1[1] = ZEXT816(0);
      *param1 = ZEXT816(0);
    }
    else {
      uStack_10 = *(undefined8 *)(iVar2 + 0x14);
      uVar3 = *(uint *)(iVar2 + 0x1c);
      puStack_4 = *(uint **)(iVar2 + 0x20);
      uStack_8 = uVar3;
      if (*puStack_4 != 0) {
        uVar4 = (**(code **)((ulonglong)*puStack_4 * 4))((int)uStack_10);
        uStack_10 = CONCAT44(uStack_10._4_4_,uVar4);
      }
      (**(code **)((ulonglong)uVar3 * 4))(param1,&uStack_10,param4);
      if (puStack_4[1] != 0) {
        (**(code **)((ulonglong)puStack_4[1] * 4))((undefined4)uStack_10);
      }
    }
    piVar5 = *(int **)(param4 + 0x24);
    if ((piVar5 != (int *)0x0) && (iVar2 = piVar5[1], piVar5[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
      iVar2 = piVar5[2];
      if ((iVar2 == 0) || (piVar5[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = *(int **)(param4 + 0x1c);
    if ((piVar5 != (int *)0x0) && (iVar2 = piVar5[1], piVar5[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
      iVar2 = piVar5[2];
      if ((iVar2 == 0) || (piVar5[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = *(int **)(param4 + 0x14);
    if ((piVar5 != (int *)0x0) && (iVar2 = piVar5[1], piVar5[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
      iVar2 = piVar5[2];
      if ((iVar2 == 0) || (piVar5[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    return;
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F5360   WASM index 5360  Address 0x805264cc */

void unnamed_function_5360(int *param1,double param2)

{
  int *piVar1;
  undefined4 uVar3;
  undefined8 uVar2;
  int iVar4;
  undefined4 *puVar5;
  longlong lVar6;
  double param1_00;
  int iVar7;
  int iVar8;
  undefined8 uStack_a8;
  undefined1 auStack_a0 [16];
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined1 uStack_68;
  undefined7 uStack_67;
  undefined1 auStack_60 [16];
  undefined1 auStack_50 [8];
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 *puStack_38;
  undefined4 uStack_34;
  undefined1 *puStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [8];
  double dStack_20;
  int *piStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  int *piStack_4;
  
  iVar7 = param1[7];
  if (iVar7 != 0) {
    iVar4 = unnamed_function_5280(param2);
    *(undefined1 *)(iVar7 + 0x4a8) = 1;
    uStack_8 = 0;
    piStack_4 = (int *)0x0;
    piStack_18 = (int *)0x0;
    piStack_14 = (int *)0x0;
    uStack_10 = 0;
    piStack_c = (int *)0x0;
    dStack_20 = (double)iVar4;
    auStack_28[0] = 2;
    iVar4 = iVar7 + 0x4b0;
    uVar3 = (undefined4)((ulonglong)param2 >> 0x20);
    unnamed_function_240(iVar4,auStack_28);
    piVar1 = piStack_4;
    if ((piStack_4 != (int *)0x0) && (iVar8 = piStack_4[1], piStack_4[1] = iVar8 + -1, iVar8 == 0))
    {
      uVar2 = CONCAT44(uVar3,piStack_4);
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar8 = piVar1[2];
      if ((iVar8 == 0) || (piVar1[2] = iVar8 + -1, iVar8 == 0)) {
        uVar2 = CONCAT44(uVar3,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    piVar1 = piStack_c;
    if ((piStack_c != (int *)0x0) && (iVar8 = piStack_c[1], piStack_c[1] = iVar8 + -1, iVar8 == 0))
    {
      uVar2 = CONCAT44(uVar3,piStack_c);
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar8 = piVar1[2];
      if ((iVar8 == 0) || (piVar1[2] = iVar8 + -1, iVar8 == 0)) {
        uVar2 = CONCAT44(uVar3,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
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
    dStack_20 = 0.0;
    auStack_28[0] = 3;
    piStack_14 = (int *)export::_Znwm(0x18);
    *(undefined1 *)((int)piStack_14 + 0x17) = 2;
    *piStack_14 = 0x174328;
    piStack_14[1] = 0;
    piStack_14[2] = 0;
    *(undefined1 *)((int)piStack_14 + 0xe) = 0;
    *(undefined2 *)(piStack_14 + 3) = 0x7068;
    uStack_2c = 1;
    uStack_10 = 0;
    piStack_c = (int *)0x0;
    uStack_8 = 0;
    piStack_4 = (int *)0x0;
    piStack_18 = piStack_14 + 3;
    puStack_30 = auStack_28;
    uStack_70 = CONCAT44(1,puStack_30);
    unnamed_function_5491(iVar7,&uStack_70);
    piVar1 = piStack_4;
    if ((piStack_4 != (int *)0x0) && (iVar7 = piStack_4[1], piStack_4[1] = iVar7 + -1, iVar7 == 0))
    {
      uVar2 = CONCAT44(uVar3,piStack_4);
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar7 = piVar1[2];
      if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
        uVar2 = CONCAT44(uVar3,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    piVar1 = piStack_c;
    if ((piStack_c != (int *)0x0) && (iVar7 = piStack_c[1], piStack_c[1] = iVar7 + -1, iVar7 == 0))
    {
      uVar2 = CONCAT44(uVar3,piStack_c);
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar7 = piVar1[2];
      if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
        uVar2 = CONCAT44(uVar3,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    piVar1 = piStack_14;
    if ((piStack_14 != (int *)0x0) &&
       (iVar7 = piStack_14[1], piStack_14[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(CONCAT44(uVar3,piStack_14));
      iVar7 = piVar1[2];
      if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    iVar7 = unnamed_function_5749(iVar4);
    if (iVar7 == 0) {
      param1_00 = unnamed_function_5753(iVar4);
    }
    else {
      lVar6 = unnamed_function_5751(iVar4);
      param1_00 = (double)lVar6;
    }
    iVar7 = unnamed_function_5280(param1_00);
    if ((iVar7 < 1) && ((char)param1[0xc] == '\0')) {
      *(undefined1 *)(param1 + 0xc) = 1;
      dStack_20 = 0.0;
      auStack_28[0] = 3;
      uVar3 = (undefined4)((ulonglong)param1_00 >> 0x20);
      piStack_14 = (int *)export::_Znwm(0x18);
      *(undefined1 *)((int)piStack_14 + 0x17) = 4;
      *piStack_14 = 0x174328;
      piStack_14[1] = 0;
      piStack_14[2] = 0;
      *(undefined1 *)(piStack_14 + 4) = 0;
      piStack_14[3] = 0x64616564;
      uStack_34 = 1;
      uStack_10 = 0;
      piStack_c = (int *)0x0;
      uStack_8 = 0;
      piStack_4 = (int *)0x0;
      piStack_18 = piStack_14 + 3;
      puStack_38 = auStack_28;
      uStack_78 = CONCAT44(1,puStack_38);
      unnamed_function_5351(param1,&uStack_78);
      piVar1 = piStack_4;
      if ((piStack_4 != (int *)0x0) && (iVar7 = piStack_4[1], piStack_4[1] = iVar7 + -1, iVar7 == 0)
         ) {
        uVar2 = CONCAT44(uVar3,piStack_4);
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar7 = piVar1[2];
        if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
          uVar2 = CONCAT44(uVar3,piVar1);
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
          uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      piVar1 = piStack_c;
      if ((piStack_c != (int *)0x0) && (iVar7 = piStack_c[1], piStack_c[1] = iVar7 + -1, iVar7 == 0)
         ) {
        uVar2 = CONCAT44(uVar3,piStack_c);
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar7 = piVar1[2];
        if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
          uVar2 = CONCAT44(uVar3,piVar1);
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
          uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      piVar1 = piStack_14;
      if ((piStack_14 != (int *)0x0) &&
         (iVar7 = piStack_14[1], piStack_14[1] = iVar7 + -1, iVar7 == 0)) {
        uVar2 = CONCAT44(uVar3,piStack_14);
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar7 = piVar1[2];
        if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
          uVar2 = CONCAT44(uVar3,piVar1);
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
          uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      if (*(char *)((int)param1 + 0x31) == '\x01') {
        (**(code **)((ulonglong)*(uint *)(*param1 + 0x10) * 4))(CONCAT44(uVar3,param1));
      }
      uStack_3c = 7;
      uStack_40 = 0x13d46a;
      auStack_60 = ZEXT816(0);
      _auStack_50 = ZEXT816(0);
      uStack_68 = 4;
      puVar5 = (undefined4 *)export::_Znwm(0x18);
      puVar5[5] = 0;
      *puVar5 = 0x1743b8;
      *(undefined1 (*) [16])(puVar5 + 1) = ZEXT816(0);
      auStack_50._4_4_ = puVar5;
      auStack_50._0_4_ = puVar5 + 3;
      uStack_80 = CONCAT44(uStack_3c,uStack_40);
      uStack_a8 = CONCAT71(uStack_67,uStack_68);
      auStack_a0 = auStack_60;
      uStack_88 = uStack_48;
      uStack_90 = auStack_50;
      unnamed_function_5354(param1,&uStack_80,&uStack_a8);
    }
  }
  return;
}



/* F5361   WASM index 5361  Address 0x80526a7c */

void unnamed_function_5361(int param1)

{
  undefined1 (*pauVar1) [16];
  undefined4 uVar2;
  int *piVar3;
  undefined8 *puVar4;
  int iVar5;
  undefined8 uStack_230;
  undefined1 auStack_228 [16];
  undefined1 auStack_218 [16];
  undefined8 uStack_208;
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined1 auStack_1e8 [16];
  undefined1 auStack_1d8 [16];
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined1 auStack_198 [16];
  undefined1 auStack_188 [16];
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined1 auStack_168 [16];
  undefined1 auStack_158 [16];
  undefined8 uStack_148;
  undefined1 *puStack_140;
  undefined4 uStack_13c;
  undefined8 uStack_138;
  undefined1 auStack_130 [16];
  undefined1 auStack_120 [16];
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined1 auStack_108 [8];
  undefined8 uStack_100;
  int *piStack_f8;
  int *piStack_f4;
  undefined1 auStack_f0 [12];
  int *piStack_e4;
  undefined1 *puStack_e0;
  undefined4 uStack_dc;
  undefined1 uStack_d8;
  undefined7 uStack_d7;
  undefined1 auStack_d0 [16];
  undefined1 auStack_c0 [16];
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined1 *puStack_98;
  undefined4 uStack_94;
  undefined1 auStack_90 [16];
  int *piStack_80;
  int *piStack_7c;
  undefined1 auStack_78 [8];
  undefined4 uStack_70;
  int *piStack_6c;
  undefined1 *puStack_68;
  undefined4 uStack_64;
  undefined1 uStack_60;
  undefined7 uStack_5f;
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [16];
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 uStack_30;
  undefined7 uStack_2f;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [16];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 6;
  uStack_8 = 0x145304;
  uStack_30 = 1;
  auStack_28 = ZEXT816(0);
  auStack_18 = ZEXT816(0);
  auStack_168 = ZEXT816(0);
  auStack_158 = ZEXT816(0);
  uStack_148 = 0x600145304;
  uStack_170 = CONCAT71(uStack_2f,1);
  unnamed_function_7016(param1 + 0x60,&uStack_148,&uStack_170);
  uStack_34 = 6;
  uStack_38 = 0x13ae84;
  uStack_60 = 2;
  auStack_58 = ZEXT816(0);
  auStack_48 = ZEXT816(0);
  auStack_198 = ZEXT816(0);
  auStack_188 = ZEXT816(0);
  uStack_178 = 0x60013ae84;
  uStack_1a0 = CONCAT71(uStack_5f,2);
  unnamed_function_7016(param1 + 0x60,&uStack_178,&uStack_1a0);
  auStack_90._8_8_ = 0;
  auStack_90[0] = 3;
  piStack_7c = (int *)export::_Znwm(0x18);
  *(undefined1 *)((int)piStack_7c + 0x17) = 8;
  *piStack_7c = 0x174328;
  piStack_7c[1] = 0;
  piStack_7c[2] = 0;
  *(undefined1 *)(piStack_7c + 5) = 0;
  piStack_7c[3] = 0x74736e69;
  piStack_7c[4] = 0x65636e61;
  uStack_64 = 1;
  _auStack_78 = ZEXT816(0);
  piStack_80 = piStack_7c + 3;
  puStack_68 = auStack_90;
  uStack_1a8 = CONCAT44(1,puStack_68);
  unnamed_function_5351(param1,&uStack_1a8);
  piVar3 = piStack_6c;
  if ((piStack_6c != (int *)0x0) && (iVar5 = piStack_6c[1], piStack_6c[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
    iVar5 = piVar3[2];
    if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  uVar2 = auStack_78._4_4_;
  if (((int *)auStack_78._4_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_78._4_4_ + 4), *(int *)(auStack_78._4_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_78._4_4_ + 8) * 4))(auStack_78._4_4_);
    iVar5 = *(int *)(uVar2 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar2 + 8) = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  piVar3 = piStack_7c;
  if ((piStack_7c != (int *)0x0) && (iVar5 = piStack_7c[1], piStack_7c[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
    iVar5 = piVar3[2];
    if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  *(undefined8 *)(param1 + 0x58) = 0;
  auStack_90._8_8_ = 0;
  auStack_90._1_7_ = SUB87(auStack_90._0_8_,1);
  auStack_90[0] = 3;
  piStack_7c = (int *)export::_Znwm(0x18);
  *(undefined1 *)((int)piStack_7c + 0x17) = 5;
  *piStack_7c = 0x174328;
  piStack_7c[1] = 0;
  piStack_7c[2] = 0;
  *(undefined1 *)((int)piStack_7c + 0x11) = 0;
  *(undefined1 *)(piStack_7c + 4) = uRam0013b22a;
  piStack_7c[3] = iRam0013b226;
  uStack_94 = 1;
  _auStack_78 = ZEXT816(0);
  piStack_80 = piStack_7c + 3;
  puStack_98 = auStack_90;
  uStack_1b0 = CONCAT44(1,puStack_98);
  unnamed_function_5351(param1,&uStack_1b0);
  piVar3 = piStack_6c;
  if ((piStack_6c != (int *)0x0) && (iVar5 = piStack_6c[1], piStack_6c[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
    iVar5 = piVar3[2];
    if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  uVar2 = auStack_78._4_4_;
  if (((int *)auStack_78._4_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_78._4_4_ + 4), *(int *)(auStack_78._4_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_78._4_4_ + 8) * 4))(auStack_78._4_4_);
    iVar5 = *(int *)(uVar2 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar2 + 8) = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  piVar3 = piStack_7c;
  if ((piStack_7c != (int *)0x0) && (iVar5 = piStack_7c[1], piStack_7c[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
    iVar5 = piVar3[2];
    if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  uStack_9c = 4;
  uStack_a0 = 0x145a11;
  uStack_1b8 = 0x400145a11;
  pauVar1 = (undefined1 (*) [16])unnamed_function_7014(param1 + 0xe8,&uStack_1b8);
  auStack_90 = *pauVar1;
  piStack_80 = *(int **)pauVar1[1];
  piStack_7c = *(int **)(pauVar1[1] + 4);
  if (piStack_7c != (int *)0x0) {
    piStack_7c[1] = piStack_7c[1] + 1;
  }
  iVar5 = *(int *)(pauVar1[1] + 0xc);
  auStack_78 = *(undefined1 (*) [8])(pauVar1[1] + 8);
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  uStack_70 = *(undefined4 *)pauVar1[2];
  piStack_6c = *(int **)(pauVar1[2] + 4);
  if (piStack_6c != (int *)0x0) {
    *(int *)((int)piStack_6c + 4) = *(int *)((int)piStack_6c + 4) + 1;
  }
  iVar5 = unnamed_function_5754(auStack_90);
  if (iVar5 != 0) {
    uStack_a4 = 7;
    uStack_a8 = 0x13fc50;
    uStack_1c0 = 0x70013fc50;
    uVar2 = unnamed_function_7014(auStack_90,&uStack_1c0);
    iVar5 = unnamed_function_5754(uVar2);
    if (iVar5 != 0) {
      uStack_ac = 7;
      uStack_b0 = 0x13fc50;
      uStack_d8 = 1;
      auStack_d0 = ZEXT816(0);
      auStack_c0 = ZEXT816(0);
      auStack_1e8 = ZEXT816(0);
      auStack_1d8 = ZEXT816(0);
      uStack_1c8 = 0x70013fc50;
      uStack_1f0 = CONCAT71(uStack_d7,1);
      unnamed_function_7016(auStack_90,&uStack_1c8,&uStack_1f0);
      uStack_100 = 0;
      auStack_108[0] = 3;
      piStack_f4 = (int *)export::_Znwm(0x18);
      *(undefined1 *)((int)piStack_f4 + 0x17) = 4;
      *piStack_f4 = 0x174328;
      piStack_f4[1] = 0;
      piStack_f4[2] = 0;
      *(undefined1 *)(piStack_f4 + 4) = 0;
      piStack_f4[3] = 0x65636172;
      uStack_dc = 1;
      _auStack_f0 = ZEXT816(0);
      piStack_f8 = piStack_f4 + 3;
      puStack_e0 = auStack_108;
      uStack_1f8 = CONCAT44(1,puStack_e0);
      unnamed_function_5351(param1,&uStack_1f8);
      piVar3 = piStack_e4;
      if ((piStack_e4 != (int *)0x0) &&
         (iVar5 = piStack_e4[1], piStack_e4[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_e4 + 8) * 4))(piStack_e4);
        iVar5 = piVar3[2];
        if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
      uVar2 = auStack_f0._4_4_;
      if (((int *)auStack_f0._4_4_ != (int *)0x0) &&
         (iVar5 = *(int *)(auStack_f0._4_4_ + 4), *(int *)(auStack_f0._4_4_ + 4) = iVar5 + -1,
         iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_f0._4_4_ + 8) * 4))(auStack_f0._4_4_);
        iVar5 = *(int *)(uVar2 + 8);
        if ((iVar5 == 0) || (*(int *)(uVar2 + 8) = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
        }
      }
      piVar3 = piStack_f4;
      if ((piStack_f4 != (int *)0x0) &&
         (iVar5 = piStack_f4[1], piStack_f4[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 8) * 4))(piStack_f4);
        iVar5 = piVar3[2];
        if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
      uStack_10c = 10;
      uStack_110 = 0x138839;
      uStack_100 = 0;
      auStack_108[0] = 3;
      piVar3 = (int *)export::_Znwm(0x18);
      *piVar3 = 0x174328;
      piVar3[1] = 0;
      piVar3[2] = 0;
      puVar4 = (undefined8 *)export::_Znwm(0x10);
      piVar3[4] = 0xc;
      piVar3[5] = -0x7ffffff0;
      piVar3[3] = (int)puVar4;
      *(undefined1 *)((int)puVar4 + 0xc) = 0;
      *(undefined4 *)(puVar4 + 1) = uRam001456ce;
      *puVar4 = uRam001456c6;
      uStack_13c = 1;
      piStack_f8 = piVar3 + 3;
      _auStack_f0 = ZEXT816(0);
      puStack_140 = auStack_108;
      uStack_200 = CONCAT44(1,puStack_140);
      piStack_f4 = piVar3;
      unnamed_function_5755(&uStack_138,&uStack_200);
      uStack_208 = CONCAT44(uStack_10c,uStack_110);
      uStack_230 = uStack_138;
      auStack_228 = auStack_130;
      auStack_218 = auStack_120;
      unnamed_function_5354(param1,&uStack_208,&uStack_230);
      piVar3 = piStack_e4;
      if ((piStack_e4 != (int *)0x0) &&
         (iVar5 = piStack_e4[1], piStack_e4[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_e4 + 8) * 4))(piStack_e4);
        iVar5 = piVar3[2];
        if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
      uVar2 = auStack_f0._4_4_;
      if (((int *)auStack_f0._4_4_ != (int *)0x0) &&
         (iVar5 = *(int *)(auStack_f0._4_4_ + 4), *(int *)(auStack_f0._4_4_ + 4) = iVar5 + -1,
         iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_f0._4_4_ + 8) * 4))(auStack_f0._4_4_);
        iVar5 = *(int *)(uVar2 + 8);
        if ((iVar5 == 0) || (*(int *)(uVar2 + 8) = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
        }
      }
      piVar3 = piStack_f4;
      if ((piStack_f4 != (int *)0x0) &&
         (iVar5 = piStack_f4[1], piStack_f4[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 8) * 4))(piStack_f4);
        iVar5 = piVar3[2];
        if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
    }
  }
  piVar3 = piStack_6c;
  if ((piStack_6c != (int *)0x0) && (iVar5 = piStack_6c[1], piStack_6c[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
    iVar5 = piVar3[2];
    if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  uVar2 = auStack_78._4_4_;
  if (((int *)auStack_78._4_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_78._4_4_ + 4), *(int *)(auStack_78._4_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_78._4_4_ + 8) * 4))(auStack_78._4_4_);
    iVar5 = *(int *)(uVar2 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar2 + 8) = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  piVar3 = piStack_7c;
  if ((piStack_7c != (int *)0x0) && (iVar5 = piStack_7c[1], piStack_7c[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
    iVar5 = piVar3[2];
    if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  return;
}



/* F5362   WASM index 5362  Address 0x80527577 */

void unnamed_function_5362(int param1,int *param2,undefined1 (*param3) [16])

{
  int *piVar1;
  int iVar2;
  undefined8 uStack_a8;
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [16];
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined1 auStack_68 [16];
  undefined4 uStack_58;
  int *piStack_54;
  undefined4 uStack_50;
  int *piStack_4c;
  undefined4 uStack_48;
  int *piStack_44;
  undefined1 *puStack_40;
  undefined4 uStack_3c;
  undefined8 uStack_38;
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [16];
  int *piStack_10;
  int iStack_c;
  int iStack_8;
  int iStack_4;
  
  iVar2 = (int)*(char *)((int)param2 + 0xb);
  iStack_4 = param2[1];
  if (-1 < iVar2) {
    iStack_4 = iVar2;
  }
  iStack_8 = *param2;
  if (-1 < iVar2) {
    iStack_8 = (int)param2;
  }
  uStack_70 = CONCAT44(iStack_4,iStack_8);
  iVar2 = unnamed_function_5353(param1,&uStack_70);
  if (iVar2 == 0) {
    unnamed_function_4734(param1 + 0x144,param2,param3);
  }
  else {
    iVar2 = (int)*(char *)((int)param2 + 0xb);
    iStack_c = param2[1];
    if (-1 < iVar2) {
      iStack_c = iVar2;
    }
    piStack_10 = (int *)*param2;
    if (-1 < iVar2) {
      piStack_10 = param2;
    }
    auStack_68 = *param3;
    uStack_58 = *(undefined4 *)param3[1];
    piStack_54 = *(int **)(param3[1] + 4);
    if (piStack_54 != (int *)0x0) {
      piStack_54[1] = piStack_54[1] + 1;
    }
    uStack_50 = *(undefined4 *)(param3[1] + 8);
    piStack_4c = *(int **)(param3[1] + 0xc);
    if (piStack_4c != (int *)0x0) {
      piStack_4c[1] = piStack_4c[1] + 1;
    }
    uStack_48 = *(undefined4 *)param3[2];
    piStack_44 = *(int **)(param3[2] + 4);
    if (piStack_44 != (int *)0x0) {
      piStack_44[1] = piStack_44[1] + 1;
    }
    uStack_3c = 1;
    puStack_40 = auStack_68;
    uStack_78 = CONCAT44(1,puStack_40);
    unnamed_function_5755(&uStack_38,&uStack_78);
    uStack_80 = CONCAT44(iStack_c,piStack_10);
    uStack_a8 = uStack_38;
    auStack_a0 = auStack_30;
    auStack_90 = auStack_20;
    unnamed_function_5354(param1,&uStack_80,&uStack_a8);
    piVar1 = piStack_44;
    if ((piStack_44 != (int *)0x0) &&
       (iVar2 = piStack_44[1], piStack_44[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_4c;
    if ((piStack_4c != (int *)0x0) &&
       (iVar2 = piStack_4c[1], piStack_4c[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_54;
    if ((piStack_54 != (int *)0x0) &&
       (iVar2 = piStack_54[1], piStack_54[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
  }
  return;
}



/* F5363   WASM index 5363  Address 0x805277f5 */

void unnamed_function_5363(int param1)

{
  int param1_00;
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined8 uStack_a8;
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [16];
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined1 auStack_68 [16];
  int iStack_58;
  int *piStack_54;
  int iStack_50;
  int *piStack_4c;
  int iStack_48;
  int *piStack_44;
  undefined1 *puStack_40;
  undefined4 uStack_3c;
  undefined8 uStack_38;
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [16];
  int *piStack_10;
  int iStack_c;
  int iStack_8;
  int iStack_4;
  
  iVar3 = 0;
  param1_00 = *(int *)(param1 + 0x144);
  *(undefined4 *)(param1 + 0x144) = 0;
  iVar1 = *(int *)(param1 + 0x148);
  *(undefined8 *)(param1 + 0x148) = 0;
  if (iVar1 == 0) {
    if (param1_00 == 0) {
      return;
    }
  }
  else {
    iVar1 = iVar1 * 0x38;
    do {
      piVar2 = (int *)(param1_00 + iVar3);
      iVar4 = (int)*(char *)((int)piVar2 + 0xb);
      iStack_4 = piVar2[1];
      if (-1 < iVar4) {
        iStack_4 = iVar4;
      }
      iStack_8 = *piVar2;
      if (-1 < iVar4) {
        iStack_8 = (int)piVar2;
      }
      uStack_70 = CONCAT44(iStack_4,iStack_8);
      iVar4 = unnamed_function_5353(param1,&uStack_70);
      if (iVar4 != 0) {
        iVar4 = (int)*(char *)((int)piVar2 + 0xb);
        iStack_c = piVar2[1];
        if (-1 < iVar4) {
          iStack_c = iVar4;
        }
        piStack_10 = (int *)*piVar2;
        if (-1 < iVar4) {
          piStack_10 = piVar2;
        }
        auStack_68 = *(undefined1 (*) [16])(piVar2 + 4);
        iStack_58 = piVar2[8];
        piStack_54 = (int *)piVar2[9];
        if (piStack_54 != (int *)0x0) {
          piStack_54[1] = piStack_54[1] + 1;
        }
        iStack_50 = piVar2[10];
        piStack_4c = (int *)piVar2[0xb];
        if (piStack_4c != (int *)0x0) {
          piStack_4c[1] = piStack_4c[1] + 1;
        }
        iStack_48 = piVar2[0xc];
        piStack_44 = (int *)piVar2[0xd];
        if (piStack_44 != (int *)0x0) {
          piStack_44[1] = piStack_44[1] + 1;
        }
        uStack_3c = 1;
        puStack_40 = auStack_68;
        uStack_78 = CONCAT44(1,puStack_40);
        unnamed_function_5755(&uStack_38,&uStack_78);
        uStack_80 = CONCAT44(iStack_c,piStack_10);
        uStack_a8 = uStack_38;
        auStack_a0 = auStack_30;
        auStack_90 = auStack_20;
        unnamed_function_5354(param1,&uStack_80,&uStack_a8);
        piVar2 = piStack_44;
        if ((piStack_44 != (int *)0x0) &&
           (iVar4 = piStack_44[1], piStack_44[1] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
          iVar4 = piVar2[2];
          if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
          }
        }
        piVar2 = piStack_4c;
        if ((piStack_4c != (int *)0x0) &&
           (iVar4 = piStack_4c[1], piStack_4c[1] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
          iVar4 = piVar2[2];
          if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
          }
        }
        piVar2 = piStack_54;
        if ((piStack_54 != (int *)0x0) &&
           (iVar4 = piStack_54[1], piStack_54[1] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
          iVar4 = piVar2[2];
          if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
          }
        }
      }
      iVar3 = iVar3 + 0x38;
    } while (iVar1 != iVar3);
    if (param1_00 == 0) {
      return;
    }
    do {
      unnamed_function_205(param1_00 + -0x38 + iVar1);
      iVar1 = iVar1 + -0x38;
    } while (iVar1 != 0);
  }
  unnamed_function_14769(param1_00);
  return;
}



/* F5364   WASM index 5364  Address 0x80527afc */

void unnamed_function_5364(int param1)

{
  char cVar1;
  undefined8 ******ppppppuVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  undefined8 *puVar6;
  int *piVar7;
  int iVar8;
  int *param2;
  uint uVar9;
  uint uVar10;
  undefined8 uStack_38;
  int iStack_30;
  undefined8 *apuStack_28 [2];
  undefined4 uStack_20;
  int iStack_1c;
  undefined8 uStack_18;
  int iStack_10;
  undefined8 *****pppppuStack_c;
  uint uStack_8;
  undefined4 uStack_4;
  
  piVar4 = *(int **)(param1 + 0x138);
  do {
    if (piVar4 == (int *)0x0) {
      return;
    }
    iVar8 = (int)*(char *)((int)piVar4 + 0x13);
    iVar3 = piVar4[3];
    if (-1 < iVar8) {
      iVar3 = iVar8;
    }
    uVar5 = iVar3 + 8;
    if (0x7fffffee < uVar5) {
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
    puVar6 = (undefined8 *)piVar4[2];
    if (uVar5 < 0xb) {
      uStack_4 = CONCAT13((char)uVar5,(undefined3)uStack_4);
      ppppppuVar2 = &pppppuStack_c;
    }
    else {
      ppppppuVar2 = (undefined8 ******)export::_Znwm((uVar5 & 0x7ffffff0) + 0x10);
      uStack_4 = (uVar5 & 0x7ffffff0) + 0x80000010;
      pppppuStack_c = (undefined8 *****)ppppppuVar2;
      uStack_8 = uVar5;
    }
    ppppppuVar2[0] = (undefined8 *****)0x73736573;
    ppppppuVar2[1] = (undefined8 *****)0x2e6e6f69;
    if (iVar3 != 0) {
      if (-1 < iVar8) {
        puVar6 = (undefined8 *)(piVar4 + 2);
      }
      memory_copy(0,0,iVar3,puVar6,ppppppuVar2 + 2);
    }
    *(undefined1 *)((int)(ppppppuVar2 + 2) + iVar3) = 0;
    if (cRam001e4440 == '\0') {
      uRam001e4434 = 0x1e4438;
      uRam001e4438 = 0;
      unnamed_function_14685(0x196a);
      cRam001e4440 = '\x01';
    }
    if ((int *)uRam001e4438 != (int *)0x0) {
      cVar1 = uStack_4._3_1_;
      piVar7 = (int *)uRam001e4438;
      uVar5 = uStack_8;
      ppppppuVar2 = (undefined8 ******)pppppuStack_c;
      if (-1 < uStack_4._3_1_) {
        uVar5 = (int)uStack_4._3_1_;
        ppppppuVar2 = &pppppuStack_c;
      }
      do {
        uVar10 = (uint)*(char *)((int)piVar7 + 0x1b);
        param2 = (int *)piVar7[4];
        if (-1 < (int)uVar10) {
          param2 = piVar7 + 4;
        }
        uVar9 = piVar7[5];
        if (-1 < (int)uVar10) {
          uVar9 = uVar10;
        }
        uVar10 = uVar9;
        if (uVar5 <= uVar9) {
          uVar10 = uVar5;
        }
        iVar3 = unnamed_function_14743(ppppppuVar2,param2,uVar10);
        if (iVar3 == 0) {
          if (uVar9 == uVar5) goto code_r0x80527d9d;
          if (uVar9 <= uVar5) goto code_r0x80527c80;
        }
        else if (-1 < iVar3) {
code_r0x80527c80:
          piVar7 = piVar7 + 1;
        }
        piVar7 = (int *)*piVar7;
      } while (piVar7 != (int *)0x0);
    }
    if (*(char *)((int)piVar4 + 0x13) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_18,piVar4[2],piVar4[3]);
    }
    else {
      iStack_10 = piVar4[4];
      uStack_18 = *(undefined8 *)(piVar4 + 2);
    }
    if (iStack_10 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_38,(undefined4)uStack_18,uStack_18._4_4_);
    }
    else {
      iStack_30 = iStack_10;
      uStack_38 = uStack_18;
    }
    iStack_1c = 0x193d78;
    uStack_20 = 0x1972;
    apuStack_28[0] = (undefined8 *)export::_Znwm(0xc);
    *(int *)(apuStack_28[0] + 1) = iStack_30;
    *apuStack_28[0] = uStack_38;
    uStack_38 = 0;
    iStack_30 = 0;
    unnamed_function_5336(&pppppuStack_c,apuStack_28);
    if (*(uint *)(iStack_1c + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_1c + 4) * 4))(apuStack_28[0]);
    }
    if (iStack_30 < 0) {
      unnamed_function_14769((undefined4)uStack_38);
    }
    if (iStack_10 < 0) {
      unnamed_function_14769((undefined4)uStack_18);
    }
    cVar1 = uStack_4._3_1_;
code_r0x80527d9d:
    if (cVar1 < '\0') {
      unnamed_function_14769(pppppuStack_c);
    }
    piVar4 = (int *)*piVar4;
  } while( true );
}



/* F5365   WASM index 5365  Address 0x80527dcf */

void unnamed_function_5365(undefined1 (*param1) [16],undefined4 *param2,undefined1 (*param3) [16])

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  undefined1 auVar5 [16];
  int iVar6;
  undefined8 uStack_60;
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [16];
  undefined8 uStack_38;
  undefined1 uStack_30;
  undefined7 uStack_2f;
  undefined8 uStack_28;
  undefined4 uStack_20;
  int iStack_1c;
  undefined1 auStack_18 [8];
  undefined8 uStack_10;
  int iStack_8;
  int iStack_4;
  
  piVar1 = piRam001e4430;
  iVar4 = iRam001e442c;
  piVar3 = (int *)*param2;
  if (piRam001e4430 != (int *)0x0) {
    piRam001e4430[1] = piRam001e4430[1] + 1;
  }
  if (iVar4 == 0) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  else {
    iVar6 = (int)*(char *)((int)piVar3 + 0xb);
    iStack_4 = piVar3[1];
    if (-1 < iVar6) {
      iStack_4 = iVar6;
    }
    iStack_8 = *piVar3;
    if (-1 < iVar6) {
      iStack_8 = (int)piVar3;
    }
    if ((*param3)[0] == '\x04') {
      auVar5 = *param3;
      uStack_30 = auVar5[0];
      uStack_2f = auVar5._1_7_;
      uStack_28 = auVar5._8_8_;
      uStack_20 = *(undefined4 *)param3[1];
      iStack_1c = *(int *)(param3[1] + 4);
      if (iStack_1c != 0) {
        *(int *)(iStack_1c + 4) = *(int *)(iStack_1c + 4) + 1;
      }
      iVar6 = *(int *)(param3[1] + 0xc);
      auStack_18 = *(undefined1 (*) [8])(param3[1] + 8);
      if (iVar6 != 0) {
        *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
      }
      uStack_10._0_4_ = *(undefined4 *)param3[2];
      uStack_10._4_4_ = *(int *)(param3[2] + 4);
      if (uStack_10._4_4_ != 0) {
        *(int *)(uStack_10._4_4_ + 4) = *(int *)(uStack_10._4_4_ + 4) + 1;
      }
    }
    else {
      _auStack_18 = ZEXT816(0);
      uStack_28 = 0;
      uStack_20 = 0;
      iStack_1c = 0;
      uStack_30 = 4;
      puVar2 = (undefined4 *)export::_Znwm(0x18);
      puVar2[5] = 0;
      *puVar2 = 0x1743b8;
      *(undefined1 (*) [16])(puVar2 + 1) = ZEXT816(0);
      auStack_18._4_4_ = puVar2;
      auStack_18._0_4_ = puVar2 + 3;
    }
    uStack_38 = CONCAT44(iStack_4,iStack_8);
    uStack_60 = CONCAT71(uStack_2f,uStack_30);
    auStack_58._8_4_ = uStack_20;
    auStack_58._0_8_ = uStack_28;
    auStack_58._12_4_ = iStack_1c;
    auStack_48 = _auStack_18;
    unnamed_function_5359(param1,iVar4,&uStack_38,&uStack_60);
  }
  if ((piVar1 != (int *)0x0) && (iVar4 = piVar1[1], piVar1[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F5366   WASM index 5366  Address 0x80528010 */

void unnamed_function_5366(undefined4 param1,undefined4 *param2)

{
  undefined8 uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  char *pcVar5;
  int *piVar6;
  int iVar7;
  undefined8 uStack_60;
  undefined4 auStack_58 [2];
  undefined1 uStack_50;
  double dStack_48;
  undefined8 uStack_40;
  undefined1 auStack_38 [12];
  int *piStack_2c;
  undefined4 *puStack_28;
  undefined4 uStack_24;
  uint uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  uint uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  int iStack_4;
  
  uVar2 = uRam001de05c;
  iVar7 = uRam001de05c + 1;
  iStack_4 = 0x193d88;
  uStack_8 = 0x1973;
  uStack_10 = uRam001de05c;
  pcVar5 = (char *)*param2;
  if (*pcVar5 == '\x01') {
    uRam001de05c = iVar7;
    if (pcVar5[1] == '\0') {
      unnamed_function_5367(&uStack_10,pcVar5 + 8);
    }
  }
  else {
    if (*(int *)(pcVar5 + 0x40) == *(int *)(pcVar5 + 0x44)) {
      uRam001de05c = iVar7;
      puVar4 = (undefined8 *)unnamed_function_180(pcVar5 + 0x3c,&uStack_10);
    }
    else {
      puVar4 = (undefined8 *)(*(int *)(pcVar5 + 0x3c) + *(int *)(pcVar5 + 0x40) * 0x10);
      uVar1 = CONCAT44(uStack_c,uRam001de05c);
      uRam001de05c = iVar7;
      *puVar4 = uVar1;
      *(undefined4 *)(puVar4 + 1) = 0x1973;
      *(undefined4 *)((int)puVar4 + 0xc) = 0x193d88;
      if (iRam00193d8c != 0) {
        uStack_8 = 0;
        iStack_4 = 0x1743cc;
      }
      puVar4 = puVar4 + 2;
    }
    *(int *)(pcVar5 + 0x40) = (int)puVar4 - *(int *)(pcVar5 + 0x3c) >> 4;
  }
  if (*(uint *)(iStack_4 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_4 + 4) * 4))(uStack_10);
  }
  iVar7 = 0x193d98;
  iStack_14 = 0x193d98;
  uStack_18 = 0x1974;
  uStack_20 = uVar2;
  if (*pcVar5 == '\x01') {
    if (pcVar5[1] == '\x01') {
      unnamed_function_5368(&uStack_20,pcVar5 + 0x30);
    }
  }
  else {
    if (*(int *)(pcVar5 + 0x4c) == *(int *)(pcVar5 + 0x50)) {
      puVar4 = (undefined8 *)unnamed_function_180(pcVar5 + 0x48,&uStack_20);
    }
    else {
      puVar4 = (undefined8 *)(*(int *)(pcVar5 + 0x48) + *(int *)(pcVar5 + 0x4c) * 0x10);
      *(undefined4 *)((int)puVar4 + 0xc) = 0x193d98;
      *(undefined4 *)(puVar4 + 1) = 0x1974;
      *puVar4 = CONCAT44(uStack_1c,uVar2);
      puVar4 = puVar4 + 2;
    }
    *(int *)(pcVar5 + 0x4c) = (int)puVar4 - *(int *)(pcVar5 + 0x48) >> 4;
    iVar7 = iStack_14;
  }
  if (*(uint *)(iVar7 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar7 + 4) * 4))(uStack_20);
  }
  uStack_24 = 1;
  uStack_40 = 0;
  uStack_50 = 2;
  auStack_58[0] = 0x139108;
  _auStack_38 = ZEXT816(0);
  dStack_48 = (double)uVar2;
  puStack_28 = auStack_58;
  uStack_60 = CONCAT44(1,puStack_28);
  unnamed_function_5756(param1,&uStack_60);
  piVar6 = piStack_2c;
  if ((piStack_2c != (int *)0x0) && (iVar7 = piStack_2c[1], piStack_2c[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
    iVar7 = piVar6[2];
    if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  uVar3 = auStack_38._4_4_;
  if (((int *)auStack_38._4_4_ != (int *)0x0) &&
     (iVar7 = *(int *)(auStack_38._4_4_ + 4), *(int *)(auStack_38._4_4_ + 4) = iVar7 + -1,
     iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_38._4_4_ + 8) * 4))(auStack_38._4_4_);
    iVar7 = *(int *)(uVar3 + 8);
    if ((iVar7 == 0) || (*(int *)(uVar3 + 8) = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
    }
  }
  piVar6 = uStack_40._4_4_;
  if ((uStack_40._4_4_ != (int *)0x0) &&
     (iVar7 = uStack_40._4_4_[1], uStack_40._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_40._4_4_ + 8) * 4))(uStack_40._4_4_);
    iVar7 = piVar6[2];
    if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  piVar6 = (int *)param2[1];
  if ((piVar6 != (int *)0x0) && (iVar7 = piVar6[1], piVar6[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
    iVar7 = piVar6[2];
    if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  return;
}



/* F5367   WASM index 5367  Address 0x80528388 */

void unnamed_function_5367(uint *param1,undefined1 (*param2) [16])

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined4 auStack_c8 [2];
  undefined1 uStack_c0;
  double dStack_b8;
  undefined8 uStack_b0;
  undefined1 auStack_a8 [12];
  int *piStack_9c;
  undefined4 uStack_98;
  undefined1 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined1 auStack_78 [12];
  int *piStack_6c;
  undefined4 uStack_68;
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
  
  uStack_4 = 0xf;
  uStack_8 = 0x1410f5;
  auStack_c8[0] = 0x146670;
  uStack_b0 = 0;
  uStack_c0 = 2;
  _auStack_a8 = ZEXT816(0);
  uStack_80 = 0;
  uStack_88 = 0x3ff0000000000000;
  uStack_90 = 1;
  uStack_98 = 0x13c8de;
  _auStack_78 = ZEXT816(0);
  uStack_68 = 0x14147f;
  auStack_60 = *param2;
  uStack_50 = *(undefined4 *)param2[1];
  piStack_4c = *(int **)(param2[1] + 4);
  dStack_b8 = (double)*param1;
  if (piStack_4c != (int *)0x0) {
    piStack_4c[1] = piStack_4c[1] + 1;
  }
  uStack_48 = *(undefined4 *)(param2[1] + 8);
  piStack_44 = *(int **)(param2[1] + 0xc);
  if (piStack_44 != (int *)0x0) {
    piStack_44[1] = piStack_44[1] + 1;
  }
  uStack_40 = *(undefined4 *)param2[2];
  piStack_3c = *(int **)(param2[2] + 4);
  if (piStack_3c != (int *)0x0) {
    piStack_3c[1] = piStack_3c[1] + 1;
  }
  uStack_34 = 3;
  puStack_38 = auStack_c8;
  uStack_d0 = CONCAT44(3,puStack_38);
  unnamed_function_5756(auStack_30,&uStack_d0);
  uStack_d8 = CONCAT44(uStack_4,uStack_8);
  unnamed_function_6993(&uStack_d8,auStack_30);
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
  if ((piStack_1c != (int *)0x0) && (iVar3 = piStack_1c[1], piStack_1c[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
    iVar3 = piStack_1c[2];
    if ((iVar3 == 0) || (piStack_1c[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(piStack_1c);
    }
  }
  piVar1 = piStack_3c;
  if ((piStack_3c != (int *)0x0) && (iVar3 = piStack_3c[1], piStack_3c[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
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
  piVar1 = piStack_4c;
  if ((piStack_4c != (int *)0x0) && (iVar3 = piStack_4c[1], piStack_4c[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piStack_6c;
  if ((piStack_6c != (int *)0x0) && (iVar3 = piStack_6c[1], piStack_6c[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uVar2 = auStack_78._4_4_;
  if (((int *)auStack_78._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_78._4_4_ + 4), *(int *)(auStack_78._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_78._4_4_ + 8) * 4))(auStack_78._4_4_);
    iVar3 = *(int *)(uVar2 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  piVar1 = uStack_80._4_4_;
  if ((uStack_80._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_80._4_4_[1], uStack_80._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_80._4_4_ + 8) * 4))(uStack_80._4_4_);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piStack_9c;
  if ((piStack_9c != (int *)0x0) && (iVar3 = piStack_9c[1], piStack_9c[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(piStack_9c);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uVar2 = auStack_a8._4_4_;
  if (((int *)auStack_a8._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_a8._4_4_ + 4), *(int *)(auStack_a8._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a8._4_4_ + 8) * 4))(auStack_a8._4_4_);
    iVar3 = *(int *)(uVar2 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  piVar1 = uStack_b0._4_4_;
  if ((uStack_b0._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_b0._4_4_[1], uStack_b0._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_b0._4_4_ + 8) * 4))(uStack_b0._4_4_);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F5368   WASM index 5368  Address 0x80528907 */

void unnamed_function_5368(uint *param1,char *param2)

{
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  char cVar7;
  undefined1 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined8 uVar12;
  undefined4 *puVar13;
  int *piVar14;
  char *pcVar15;
  int iVar16;
  int iVar17;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined4 auStack_d8 [2];
  undefined1 uStack_d0;
  undefined7 uStack_cf;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined1 auStack_b8 [12];
  int *piStack_ac;
  undefined4 uStack_a8;
  undefined1 uStack_a0;
  undefined1 auStack_98 [16];
  undefined1 auStack_88 [12];
  int *piStack_7c;
  undefined4 uStack_78;
  undefined1 uStack_70;
  undefined8 uStack_68;
  undefined4 uStack_60;
  int *piStack_5c;
  undefined4 uStack_58;
  int *piStack_54;
  undefined4 uStack_50;
  int *piStack_4c;
  undefined4 *puStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 *puStack_38;
  undefined4 uStack_34;
  undefined8 uStack_30;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined1 auStack_20 [8];
  undefined4 uStack_18;
  int *piStack_14;
  undefined8 uStack_10;
  char *pcStack_8;
  int iStack_4;
  
  cVar7 = param2[0xb];
  iVar17 = (int)cVar7;
  iVar16 = *(int *)(param2 + 4);
  if (-1 < iVar17) {
    iVar16 = iVar17;
  }
  piVar2 = (int *)0x0;
  piVar6 = (int *)0x0;
  if (iVar16 == 0) {
    piVar14 = (int *)0x0;
  }
  else {
    pcVar15 = *(char **)param2;
    if (-1 < iVar17) {
      pcVar15 = param2;
    }
    if (*pcVar15 == '{') {
      uStack_e0 = CONCAT44(iVar16,pcVar15);
      pcStack_8 = pcVar15;
      iStack_4 = iVar16;
      unnamed_function_7018(auStack_d8,&uStack_e0,0);
      uVar8 = 5;
      if ((char)auStack_d8[0] == '\x05') {
        uVar12 = CONCAT71(uStack_cf,uStack_d0);
        piVar3 = uStack_c8._4_4_;
        piVar4 = uStack_c0._4_4_;
        piVar5 = (int *)auStack_b8._4_4_;
        uVar9 = auStack_b8._0_4_;
        uVar10 = (undefined4)uStack_c0;
        uVar11 = (undefined4)uStack_c8;
        goto code_r0x80528dee;
      }
      cVar7 = param2[0xb];
      piVar2 = uStack_c0._4_4_;
      piVar6 = uStack_c8._4_4_;
      piVar14 = (int *)auStack_b8._4_4_;
    }
    else {
      piVar14 = (int *)0x0;
    }
  }
  auStack_d8[0] = 0x144e53;
  if (cVar7 < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_30,*(undefined4 *)param2,*(undefined4 *)(param2 + 4));
  }
  else {
    uStack_28 = *(undefined4 *)(param2 + 8);
    uStack_30 = *(undefined8 *)param2;
  }
  uStack_c8 = 0.0;
  uStack_d0 = 3;
  puVar13 = (undefined4 *)export::_Znwm(0x18);
  *puVar13 = 0x174328;
  *(undefined8 *)(puVar13 + 1) = 0;
  puVar13[5] = uStack_28;
  *(undefined8 *)(puVar13 + 3) = uStack_30;
  uStack_34 = 1;
  _auStack_b8 = ZEXT816(0);
  uStack_c0 = CONCAT44(puVar13,puVar13 + 3);
  puStack_38 = auStack_d8;
  uStack_e8 = CONCAT44(1,puStack_38);
  unnamed_function_5756(&uStack_30,&uStack_e8);
  piVar4 = piStack_14;
  uVar10 = uStack_18;
  piVar3 = (int *)auStack_20._4_4_;
  uVar11 = auStack_20._0_4_;
  _auStack_20 = ZEXT816(0);
  piVar5 = uStack_10._4_4_;
  uVar9 = (undefined4)uStack_10;
  uStack_10 = 0;
  uVar12 = CONCAT44(uStack_24,uStack_28);
  uVar8 = (undefined1)uStack_30;
  if ((piVar14 != (int *)0x0) && (iVar16 = piVar14[1], piVar14[1] = iVar16 + -1, iVar16 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(piVar14);
    iVar16 = piVar14[2];
    if ((iVar16 == 0) || (piVar14[2] = iVar16 + -1, iVar16 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
    }
  }
  if ((piVar2 != (int *)0x0) && (iVar16 = piVar2[1], piVar2[1] = iVar16 + -1, iVar16 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar16 = piVar2[2];
    if ((iVar16 == 0) || (piVar2[2] = iVar16 + -1, iVar16 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  if ((piVar6 != (int *)0x0) && (iVar16 = piVar6[1], piVar6[1] = iVar16 + -1, iVar16 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
    iVar16 = piVar6[2];
    if ((iVar16 == 0) || (piVar6[2] = iVar16 + -1, iVar16 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  piVar2 = uStack_10._4_4_;
  if ((uStack_10._4_4_ != (int *)0x0) &&
     (iVar16 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar16 + -1, iVar16 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
    iVar16 = piVar2[2];
    if ((iVar16 == 0) || (piVar2[2] = iVar16 + -1, iVar16 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = piStack_14;
  if ((piStack_14 != (int *)0x0) &&
     (iVar16 = piStack_14[1], piStack_14[1] = iVar16 + -1, iVar16 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar16 = piVar2[2];
    if ((iVar16 == 0) || (piVar2[2] = iVar16 + -1, iVar16 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar1 = auStack_20._4_4_;
  if (((int *)auStack_20._4_4_ != (int *)0x0) &&
     (iVar16 = *(int *)(auStack_20._4_4_ + 4), *(int *)(auStack_20._4_4_ + 4) = iVar16 + -1,
     iVar16 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._4_4_ + 8) * 4))(auStack_20._4_4_);
    iVar16 = *(int *)(uVar1 + 8);
    if ((iVar16 == 0) || (*(int *)(uVar1 + 8) = iVar16 + -1, iVar16 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  piVar2 = piStack_ac;
  if ((piStack_ac != (int *)0x0) &&
     (iVar16 = piStack_ac[1], piStack_ac[1] = iVar16 + -1, iVar16 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(piStack_ac);
    iVar16 = piVar2[2];
    if ((iVar16 == 0) || (piVar2[2] = iVar16 + -1, iVar16 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar1 = auStack_b8._4_4_;
  if (((int *)auStack_b8._4_4_ != (int *)0x0) &&
     (iVar16 = *(int *)(auStack_b8._4_4_ + 4), *(int *)(auStack_b8._4_4_ + 4) = iVar16 + -1,
     iVar16 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b8._4_4_ + 8) * 4))(auStack_b8._4_4_);
    iVar16 = *(int *)(uVar1 + 8);
    if ((iVar16 == 0) || (*(int *)(uVar1 + 8) = iVar16 + -1, iVar16 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  piVar2 = uStack_c0._4_4_;
  if ((uStack_c0._4_4_ != (int *)0x0) &&
     (iVar16 = uStack_c0._4_4_[1], uStack_c0._4_4_[1] = iVar16 + -1, iVar16 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_c0._4_4_ + 8) * 4))(uStack_c0._4_4_);
    iVar16 = piVar2[2];
    if ((iVar16 == 0) || (piVar2[2] = iVar16 + -1, iVar16 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
code_r0x80528dee:
  uStack_3c = 0xf;
  uStack_40 = 0x1410f5;
  auStack_d8[0] = 0x146670;
  uStack_c0 = 0;
  uStack_d0 = 2;
  _auStack_b8 = ZEXT816(0);
  uStack_a0 = 1;
  uStack_a8 = 0x13c8de;
  auStack_98 = ZEXT816(0);
  _auStack_88 = ZEXT816(0);
  uStack_78 = 0x137202;
  uStack_c8 = (double)*param1;
  if (piVar3 != (int *)0x0) {
    piVar3[1] = piVar3[1] + 1;
  }
  if (piVar4 != (int *)0x0) {
    piVar4[1] = piVar4[1] + 1;
  }
  if (piVar5 != (int *)0x0) {
    piVar5[1] = piVar5[1] + 1;
  }
  uStack_44 = 3;
  puStack_48 = auStack_d8;
  uStack_f0 = CONCAT44(3,puStack_48);
  uStack_70 = uVar8;
  uStack_68 = uVar12;
  uStack_60 = uVar11;
  piStack_5c = piVar3;
  uStack_58 = uVar10;
  piStack_54 = piVar4;
  uStack_50 = uVar9;
  piStack_4c = piVar5;
  unnamed_function_5756(&uStack_30,&uStack_f0);
  uStack_f8 = CONCAT44(uStack_3c,uStack_40);
  unnamed_function_6993(&uStack_f8,&uStack_30);
  piVar2 = uStack_10._4_4_;
  if ((uStack_10._4_4_ != (int *)0x0) &&
     (iVar16 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar16 + -1, iVar16 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
    iVar16 = piVar2[2];
    if ((iVar16 == 0) || (piVar2[2] = iVar16 + -1, iVar16 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = piStack_14;
  if ((piStack_14 != (int *)0x0) &&
     (iVar16 = piStack_14[1], piStack_14[1] = iVar16 + -1, iVar16 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar16 = piVar2[2];
    if ((iVar16 == 0) || (piVar2[2] = iVar16 + -1, iVar16 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar11 = auStack_20._4_4_;
  if (((int *)auStack_20._4_4_ != (int *)0x0) &&
     (iVar16 = *(int *)(auStack_20._4_4_ + 4), *(int *)(auStack_20._4_4_ + 4) = iVar16 + -1,
     iVar16 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._4_4_ + 8) * 4))(auStack_20._4_4_);
    iVar16 = *(int *)(uVar11 + 8);
    if ((iVar16 == 0) || (*(int *)(uVar11 + 8) = iVar16 + -1, iVar16 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar11 + 0x10) * 4))(uVar11);
    }
  }
  piVar2 = piStack_4c;
  if ((piStack_4c != (int *)0x0) &&
     (iVar16 = piStack_4c[1], piStack_4c[1] = iVar16 + -1, iVar16 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
    iVar16 = piVar2[2];
    if ((iVar16 == 0) || (piVar2[2] = iVar16 + -1, iVar16 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = piStack_54;
  if ((piStack_54 != (int *)0x0) &&
     (iVar16 = piStack_54[1], piStack_54[1] = iVar16 + -1, iVar16 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
    iVar16 = piVar2[2];
    if ((iVar16 == 0) || (piVar2[2] = iVar16 + -1, iVar16 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = piStack_5c;
  if ((piStack_5c != (int *)0x0) &&
     (iVar16 = piStack_5c[1], piStack_5c[1] = iVar16 + -1, iVar16 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
    iVar16 = piVar2[2];
    if ((iVar16 == 0) || (piVar2[2] = iVar16 + -1, iVar16 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = piStack_7c;
  if ((piStack_7c != (int *)0x0) &&
     (iVar16 = piStack_7c[1], piStack_7c[1] = iVar16 + -1, iVar16 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
    iVar16 = piVar2[2];
    if ((iVar16 == 0) || (piVar2[2] = iVar16 + -1, iVar16 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar11 = auStack_88._4_4_;
  if (((int *)auStack_88._4_4_ != (int *)0x0) &&
     (iVar16 = *(int *)(auStack_88._4_4_ + 4), *(int *)(auStack_88._4_4_ + 4) = iVar16 + -1,
     iVar16 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_88._4_4_ + 8) * 4))(auStack_88._4_4_);
    iVar16 = *(int *)(uVar11 + 8);
    if ((iVar16 == 0) || (*(int *)(uVar11 + 8) = iVar16 + -1, iVar16 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar11 + 0x10) * 4))(uVar11);
    }
  }
  uVar11 = auStack_98._12_4_;
  if (((int *)auStack_98._12_4_ != (int *)0x0) &&
     (iVar16 = *(int *)(auStack_98._12_4_ + 4), *(int *)(auStack_98._12_4_ + 4) = iVar16 + -1,
     iVar16 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_98._12_4_ + 8) * 4))(auStack_98._12_4_);
    iVar16 = *(int *)(uVar11 + 8);
    if ((iVar16 == 0) || (*(int *)(uVar11 + 8) = iVar16 + -1, iVar16 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar11 + 0x10) * 4))(uVar11);
    }
  }
  piVar2 = piStack_ac;
  if ((piStack_ac != (int *)0x0) &&
     (iVar16 = piStack_ac[1], piStack_ac[1] = iVar16 + -1, iVar16 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(piStack_ac);
    iVar16 = piVar2[2];
    if ((iVar16 == 0) || (piVar2[2] = iVar16 + -1, iVar16 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar11 = auStack_b8._4_4_;
  if (((int *)auStack_b8._4_4_ != (int *)0x0) &&
     (iVar16 = *(int *)(auStack_b8._4_4_ + 4), *(int *)(auStack_b8._4_4_ + 4) = iVar16 + -1,
     iVar16 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b8._4_4_ + 8) * 4))(auStack_b8._4_4_);
    iVar16 = *(int *)(uVar11 + 8);
    if ((iVar16 == 0) || (*(int *)(uVar11 + 8) = iVar16 + -1, iVar16 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar11 + 0x10) * 4))(uVar11);
    }
  }
  piVar2 = uStack_c0._4_4_;
  if ((uStack_c0._4_4_ != (int *)0x0) &&
     (iVar16 = uStack_c0._4_4_[1], uStack_c0._4_4_[1] = iVar16 + -1, iVar16 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_c0._4_4_ + 8) * 4))(uStack_c0._4_4_);
    iVar16 = piVar2[2];
    if ((iVar16 == 0) || (piVar2[2] = iVar16 + -1, iVar16 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  if ((piVar5 != (int *)0x0) && (iVar16 = piVar5[1], piVar5[1] = iVar16 + -1, iVar16 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
    iVar16 = piVar5[2];
    if ((iVar16 == 0) || (piVar5[2] = iVar16 + -1, iVar16 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  if ((piVar4 != (int *)0x0) && (iVar16 = piVar4[1], piVar4[1] = iVar16 + -1, iVar16 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
    iVar16 = piVar4[2];
    if ((iVar16 == 0) || (piVar4[2] = iVar16 + -1, iVar16 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  if ((piVar3 != (int *)0x0) && (iVar16 = piVar3[1], piVar3[1] = iVar16 + -1, iVar16 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar16 = piVar3[2];
    if ((iVar16 == 0) || (piVar3[2] = iVar16 + -1, iVar16 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  return;
}



/* F5369   WASM index 5369  Address 0x8052943f */

void unnamed_function_5369(undefined4 param1,undefined8 *param2,int *param3)

{
  undefined8 uVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined8 uStack_f8;
  undefined1 auStack_f0 [16];
  undefined1 auStack_e0 [16];
  undefined8 uStack_d0;
  undefined1 auStack_c8 [16];
  undefined8 uStack_b8;
  undefined1 auStack_b0 [16];
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined4 uStack_88;
  int iStack_84;
  undefined4 uStack_80;
  int iStack_7c;
  undefined4 uStack_78;
  int iStack_74;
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
  uStack_2c = 7;
  uStack_30 = 0x144e53;
  piStack_8 = piStack_4 + 3;
  if (*(char *)((int)param2 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_68,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
  }
  else {
    iStack_60 = *(int *)(param2 + 1);
    uStack_68 = *param2;
  }
  uStack_50 = 0;
  uStack_58 = 3;
  puStack_44 = (undefined4 *)export::_Znwm(0x18);
  *puStack_44 = 0x174328;
  *(undefined8 *)(puStack_44 + 1) = 0;
  puStack_44[5] = iStack_60;
  *(undefined8 *)(puStack_44 + 3) = uStack_68;
  auStack_b0 = ZEXT816(0);
  puStack_48 = puStack_44 + 3;
  uStack_68 = 0;
  iStack_60 = 0;
  auStack_c8._1_7_ = uStack_57;
  auStack_c8[0] = uStack_58;
  auStack_c8._8_8_ = uStack_50;
  uStack_a0 = CONCAT44(uStack_2c,uStack_30);
  uStack_b8 = CONCAT44(puStack_44,puStack_48);
  auStack_40 = auStack_b0;
  unnamed_function_7016(auStack_28,&uStack_a0,auStack_c8);
  if (iStack_60 < 0) {
    unnamed_function_14769((undefined4)uStack_68);
  }
  if (param3[1] != 0) {
    puVar4 = (undefined4 *)*param3;
    puVar5 = puVar4 + param3[1] * 0xc;
    do {
      uStack_70 = *puVar4;
      uStack_6c = unnamed_function_14745(uStack_70);
      uStack_98 = SUB168(*(undefined1 (*) [16])(puVar4 + 2),0);
      uStack_90 = SUB168(*(undefined1 (*) [16])(puVar4 + 2),8);
      uStack_88 = puVar4[6];
      iStack_84 = puVar4[7];
      if (iStack_84 != 0) {
        *(int *)(iStack_84 + 4) = *(int *)(iStack_84 + 4) + 1;
      }
      uStack_80 = puVar4[8];
      iStack_7c = puVar4[9];
      uVar1 = *(undefined8 *)(puVar4 + 8);
      if (iStack_7c != 0) {
        *(int *)(iStack_7c + 4) = *(int *)(iStack_7c + 4) + 1;
      }
      uStack_78 = puVar4[10];
      iStack_74 = puVar4[0xb];
      if (iStack_74 != 0) {
        *(int *)(iStack_74 + 4) = *(int *)(iStack_74 + 4) + 1;
      }
      uStack_d0 = CONCAT44(uStack_6c,uStack_70);
      uStack_f8 = uStack_98;
      auStack_f0._8_4_ = uStack_88;
      auStack_f0._0_8_ = uStack_90;
      auStack_f0._12_4_ = iStack_84;
      auStack_e0._8_4_ = uStack_78;
      auStack_e0._0_8_ = uVar1;
      auStack_e0._12_4_ = iStack_74;
      unnamed_function_7016(auStack_28,&uStack_d0,&uStack_f8);
      puVar4 = puVar4 + 0xc;
    } while (puVar4 != puVar5);
  }
  unnamed_function_7024(param1,auStack_28);
  piVar3 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar6 = piStack_4[1], piStack_4[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar6 = piVar3[2];
    if ((iVar6 == 0) || (piVar3[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = uStack_10._4_4_;
  if ((uStack_10._4_4_ != (int *)0x0) &&
     (iVar6 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
    iVar6 = piVar3[2];
    if ((iVar6 == 0) || (piVar3[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  uVar2 = auStack_20._12_4_;
  if (((int *)auStack_20._12_4_ != (int *)0x0) &&
     (iVar6 = *(int *)(auStack_20._12_4_ + 4), *(int *)(auStack_20._12_4_ + 4) = iVar6 + -1,
     iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._12_4_ + 8) * 4))(auStack_20._12_4_);
    iVar6 = *(int *)(uVar2 + 8);
    if ((iVar6 == 0) || (*(int *)(uVar2 + 8) = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  return;
}



/* F5370   WASM index 5370  Address 0x80529812 */

void unnamed_function_5370(int *param1,undefined4 param2,undefined8 *param3,undefined4 param4)

{
  int iVar1;
  undefined8 uStack_38;
  undefined1 auStack_30 [20];
  int *piStack_1c;
  int *piStack_14;
  int *piStack_c;
  undefined8 uStack_8;
  
  uStack_8 = *param3;
  unnamed_function_5758(auStack_30,param4);
  uStack_38 = uStack_8;
  (**(code **)((ulonglong)*(uint *)(*param1 + 0x10) * 4))(param1,param2,&uStack_38,auStack_30);
  if ((piStack_c != (int *)0x0) && (iVar1 = piStack_c[1], piStack_c[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar1 = piStack_c[2];
    if ((iVar1 == 0) || (piStack_c[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(piStack_c);
    }
  }
  if ((piStack_14 != (int *)0x0) && (iVar1 = piStack_14[1], piStack_14[1] = iVar1 + -1, iVar1 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar1 = piStack_14[2];
    if ((iVar1 == 0) || (piStack_14[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
    }
  }
  if ((piStack_1c != (int *)0x0) && (iVar1 = piStack_1c[1], piStack_1c[1] = iVar1 + -1, iVar1 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
    iVar1 = piStack_1c[2];
    if ((iVar1 == 0) || (piStack_1c[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(piStack_1c);
    }
  }
  return;
}



/* F5371   WASM index 5371  Address 0x80529961 */

void unnamed_function_5371
               (int *param1,undefined4 param2,undefined8 *param3,undefined4 param4,undefined4 param5
               )

{
  int iVar1;
  undefined8 uStack_38;
  undefined1 auStack_30 [20];
  int *piStack_1c;
  int *piStack_14;
  int *piStack_c;
  undefined8 uStack_8;
  
  uStack_8 = *param3;
  unnamed_function_5758(auStack_30,param4);
  uStack_38 = uStack_8;
  (**(code **)((ulonglong)*(uint *)(*param1 + 0x14) * 4))
            (param1,param2,&uStack_38,auStack_30,param5);
  if ((piStack_c != (int *)0x0) && (iVar1 = piStack_c[1], piStack_c[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar1 = piStack_c[2];
    if ((iVar1 == 0) || (piStack_c[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(piStack_c);
    }
  }
  if ((piStack_14 != (int *)0x0) && (iVar1 = piStack_14[1], piStack_14[1] = iVar1 + -1, iVar1 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar1 = piStack_14[2];
    if ((iVar1 == 0) || (piStack_14[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
    }
  }
  if ((piStack_1c != (int *)0x0) && (iVar1 = piStack_1c[1], piStack_1c[1] = iVar1 + -1, iVar1 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
    iVar1 = piStack_1c[2];
    if ((iVar1 == 0) || (piStack_1c[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(piStack_1c);
    }
  }
  return;
}



/* F5372   WASM index 5372  Address 0x80529ab1 */

uint unnamed_function_5372(undefined4 *param1,undefined4 param2)

{
  undefined4 ***param3;
  int iVar1;
  undefined4 **ppuStack_c;
  int iStack_8;
  char cStack_1;
  
  unnamed_function_7024(&ppuStack_c,param2);
  param3 = (undefined4 ***)ppuStack_c;
  if (-1 < cStack_1) {
    iStack_8 = (int)cStack_1;
    param3 = &ppuStack_c;
  }
  iVar1 = import::h::sess_ask(*param1,param1[1],param3,iStack_8);
  if (cStack_1 < '\0') {
    unnamed_function_14769(ppuStack_c);
  }
  return (uint)(iVar1 != 0);
}



/* F5373   WASM index 5373  Address 0x80529b19 */

undefined4 * unnamed_function_5373(undefined4 *param1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puStack_8;
  undefined4 *puStack_4;
  
  *param1 = 0x193cf0;
  iVar1 = param1[0x51];
  if (iVar1 != 0) {
    iVar3 = iVar1;
    if (param1[0x52] != 0) {
      iVar3 = param1[0x52] * 0x38;
      do {
        unnamed_function_205(iVar3 + iVar1 + -0x38);
        iVar3 = iVar3 + -0x38;
      } while (iVar3 != 0);
      iVar3 = param1[0x51];
    }
    param1[0x52] = (iVar1 - iVar3) / 0x38;
    unnamed_function_14769(iVar3);
  }
  piVar2 = (int *)param1[0x4e];
  while (piVar2 != (int *)0x0) {
    iVar1 = *piVar2;
    if (*(uint *)(piVar2[8] + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(piVar2[8] + 4) * 4))(piVar2[5]);
    }
    if (*(char *)((int)piVar2 + 0x13) < '\0') {
      unnamed_function_14769(piVar2[2]);
    }
    unnamed_function_14769(piVar2);
    piVar2 = (int *)iVar1;
  }
  iVar1 = param1[0x4c];
  param1[0x4c] = 0;
  if (iVar1 != 0) {
    unnamed_function_14769(iVar1);
  }
  piVar2 = (int *)param1[0x49];
  while (piVar2 != (int *)0x0) {
    iVar1 = *piVar2;
    if (*(uint *)(piVar2[8] + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(piVar2[8] + 4) * 4))(piVar2[5]);
    }
    if (*(char *)((int)piVar2 + 0x13) < '\0') {
      unnamed_function_14769(piVar2[2]);
    }
    unnamed_function_14769(piVar2);
    piVar2 = (int *)iVar1;
  }
  iVar1 = param1[0x47];
  param1[0x47] = 0;
  if (iVar1 != 0) {
    unnamed_function_14769(iVar1);
  }
  puStack_8 = param1 + 0x44;
  unnamed_function_5374(&puStack_8,param1[0x45]);
  piVar2 = (int *)param1[0x43];
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar1 = piVar2[2];
    if ((iVar1 == 0) || (piVar2[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = (int *)param1[0x41];
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar1 = piVar2[2];
    if ((iVar1 == 0) || (piVar2[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = (int *)param1[0x3f];
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar1 = piVar2[2];
    if ((iVar1 == 0) || (piVar2[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  puStack_4 = param1 + 0x37;
  unnamed_function_5374(&puStack_4,param1[0x38]);
  if (param1[0x34] != 0) {
    unnamed_function_5087(param1 + 0x34,param1[0x34]);
    unnamed_function_14769(param1[0x34]);
  }
  if (param1[0x31] != 0) {
    param1[0x32] = 0;
    unnamed_function_14769(param1[0x31]);
  }
  if (param1[0x2e] != 0) {
    unnamed_function_5087(param1 + 0x2e,param1[0x2e]);
    unnamed_function_14769(param1[0x2e]);
  }
  if (param1[0x2b] != 0) {
    unnamed_function_5087(param1 + 0x2b,param1[0x2b]);
    unnamed_function_14769(param1[0x2b]);
  }
  if (param1[0x28] != 0) {
    unnamed_function_5087(param1 + 0x28,param1[0x28]);
    unnamed_function_14769(param1[0x28]);
  }
  if (param1[0x25] != 0) {
    unnamed_function_5087(param1 + 0x25,param1[0x25]);
    unnamed_function_14769(param1[0x25]);
  }
  iVar1 = param1[0x22];
  if (iVar1 != 0) {
    iVar3 = iVar1;
    if (param1[0x23] != 0) {
      iVar3 = param1[0x23] * 0x58;
      do {
        unnamed_function_4415(iVar3 + iVar1 + -0x50);
        iVar3 = iVar3 + -0x58;
      } while (iVar3 != 0);
      iVar3 = param1[0x22];
    }
    param1[0x23] = (iVar1 - iVar3) / 0x58;
    unnamed_function_14769(iVar3);
  }
  piVar2 = (int *)param1[0x21];
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar1 = piVar2[2];
    if ((iVar1 == 0) || (piVar2[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = (int *)param1[0x1f];
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar1 = piVar2[2];
    if ((iVar1 == 0) || (piVar2[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = (int *)param1[0x1d];
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar1 = piVar2[2];
    if ((iVar1 == 0) || (piVar2[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = (int *)param1[8];
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar1 = piVar2[2];
    if ((iVar1 == 0) || (piVar2[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  if (*(char *)((int)param1 + 0x1b) < '\0') {
    unnamed_function_14769(param1[4]);
  }
  piVar2 = (int *)param1[2];
  if ((piVar2 != (int *)0x0) &&
     ((iVar1 = piVar2[2], iVar1 == 0 || (piVar2[2] = iVar1 + -1, iVar1 == 0)))) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
  }
  return param1;
}



/* F5374   WASM index 5374  Address 0x8052a086 */

void unnamed_function_5374(undefined4 param1,undefined4 *param2)

{
  undefined4 *puVar1;
  
  while (param2 != (undefined4 *)0x0) {
    unnamed_function_5374(param1,(undefined4 *)*param2);
    puVar1 = (undefined4 *)param2[1];
    if (*(char *)((int)param2 + 0x1b) < '\0') {
      unnamed_function_14769(param2[4]);
    }
    unnamed_function_14769(param2);
    param2 = puVar1;
  }
  return;
}



/* F5375   WASM index 5375  Address 0x8052a0c4 */

void unnamed_function_5375(undefined4 param1)

{
  undefined4 param1_00;
  
  param1_00 = unnamed_function_5373(param1);
  unnamed_function_14769(param1_00);
  return;
}



/* F5376   WASM index 5376  Address 0x8052a0cf */

void unnamed_function_5376
               (undefined4 param1,double param2,double param3,double param4,undefined4 param5)

{
  return;
}



/* F5377   WASM index 5377  Address 0x8052a0d2 */

void unnamed_function_5377(int param1)

{
  *(undefined1 *)(param1 + 0x24) = 0;
  return;
}



/* F5378   WASM index 5378  Address 0x8052a0dd */

void unnamed_function_5378(int *param1,undefined4 param2)

{
  bool bVar1;
  int *piVar2;
  char *pcVar3;
  int *piVar4;
  double param3;
  int iVar5;
  int iVar6;
  undefined8 uStack_28;
  undefined8 uStack_20;
  int iStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  piVar2 = piRam001e4430;
  bVar1 = false;
  if (piRam001e4430 != (int *)0x0) {
    piRam001e4430[1] = piRam001e4430[1] + 1;
  }
  iVar6 = iRam001e442c;
  uStack_8 = 0x146670;
  uStack_4 = 2;
  uStack_20 = 0x200146670;
  pcVar3 = (char *)unnamed_function_7014(param2,&uStack_20);
  if (*pcVar3 == '\x02') {
    uStack_10 = 0x146670;
    uStack_c = 2;
    uStack_28 = 0x200146670;
    pcVar3 = (char *)unnamed_function_7014(param2,&uStack_28);
    param3 = *(double *)(pcVar3 + 8);
    if (1 < (byte)(*pcVar3 - 1U)) {
      param3 = 0.0;
    }
    if (((iVar6 != 0) && (iVar5 = *(int *)(iVar6 + 0x1c), iVar5 != 0)) &&
       (*(double *)(iVar5 + 0x28) == param3)) {
      *param1 = iVar5;
      iVar6 = *(int *)(iVar6 + 0x20);
      param1[1] = iVar6;
      if (iVar6 != 0) {
        *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
      }
      goto code_r0x8052a2e3;
    }
    unnamed_function_5309(&iStack_18);
    if (iStack_18 == 0) {
      param1[0] = 0;
      param1[1] = 0;
      bVar1 = true;
    }
    else {
      unnamed_function_6042(param1,iStack_18,param3);
      if (*param1 == 0) {
        bVar1 = true;
        piVar4 = (int *)param1[1];
        if ((piVar4 != (int *)0x0) && (iVar5 = piVar4[1], piVar4[1] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
          iVar5 = piVar4[2];
          bVar1 = true;
          if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
          }
        }
      }
    }
    if ((piStack_14 != (int *)0x0) &&
       (iVar5 = piStack_14[1], piStack_14[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar5 = piStack_14[2];
      if ((iVar5 == 0) || (piStack_14[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
      }
    }
    if (!bVar1) goto code_r0x8052a2e3;
  }
  if (iVar6 == 0) {
    param1[0] = 0;
    param1[1] = 0;
  }
  else {
    *param1 = *(int *)(iVar6 + 0x1c);
    iVar6 = *(int *)(iVar6 + 0x20);
    param1[1] = iVar6;
    if (iVar6 != 0) {
      *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
    }
  }
code_r0x8052a2e3:
  if ((piVar2 != (int *)0x0) && (iVar6 = piVar2[1], piVar2[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar6 = piVar2[2];
    if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  return;
}



/* F5379   WASM index 5379  Address 0x8052a33b */

uint unnamed_function_5379(undefined4 param1)

{
  undefined8 *param1_00;
  int iVar1;
  int param2;
  undefined8 *puStack_1c;
  int iStack_18;
  int iStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  puStack_1c = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puStack_1c + 0xf) = 0;
  *puStack_1c = CONCAT17(uRam00169066,uRam0016905f);
  *(ulonglong *)((int)puStack_1c + 7) = CONCAT71(uRam00169067,uRam00169066);
  iStack_18 = 0xf;
  iStack_14 = -0x7ffffff0;
  iVar1 = unnamed_function_14745(param1);
  if (iVar1 != 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&puStack_1c,0xf,iVar1,0xf,0xf,0,iVar1,param1);
  }
  uStack_8 = iStack_14;
  iVar1 = uStack_8;
  uStack_10 = CONCAT44(iStack_18,puStack_1c);
  uStack_8._3_1_ = (char)((uint)iStack_14 >> 0x18);
  param2 = iStack_18;
  param1_00 = puStack_1c;
  if (-1 < uStack_8._3_1_) {
    param2 = (int)uStack_8._3_1_;
    param1_00 = &uStack_10;
  }
  uStack_8 = iVar1;
  iVar1 = import::h::sess_ask(param1_00,param2,0x14a3bc,2);
  if (uStack_8 < 0) {
    unnamed_function_14769((undefined4)uStack_10);
  }
  return (uint)(iVar1 != 0);
}



/* F5380   WASM index 5380  Address 0x8052a409 */

void unnamed_function_5380(undefined4 param1)

{
  int *param1_00;
  int param1_01;
  int iVar1;
  
  param1_00 = (int *)iRam001e444c;
  param1_01 = iRam001e4444;
  while (param1_00 != (int *)0x0) {
    iVar1 = *param1_00;
    iRam001e4444 = param1_01;
    if (*(uint *)(param1_00[6] + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(param1_00[6] + 4) * 4))(param1_00[3]);
    }
    unnamed_function_14769(param1_00);
    param1_00 = (int *)iVar1;
    param1_01 = iRam001e4444;
  }
  iRam001e4444 = 0;
  if (param1_01 != 0) {
    unnamed_function_14769(param1_01);
  }
  return;
}



/* F5381   WASM index 5381  Address 0x8052a46b */

void unnamed_function_5381(undefined4 *param1,int *param2,uint *param3,undefined4 *param4)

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
            goto code_r0x8052a711;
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
  piVar1 = (int *)export::_Znwm(0x1c);
  piVar1[1] = uVar2;
  *piVar1 = 0;
  piVar1[6] = 0x1743cc;
  piVar1[5] = 0x1983;
  piVar1[2] = *(int *)*param4;
  if ((float)(param1_00[3] + 1) <= (float)param1_00[4] * (float)uVar4) goto code_r0x8052a674;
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
code_r0x8052a638:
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
    if (uVar9 < uVar4) goto code_r0x8052a638;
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
code_r0x8052a674:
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
code_r0x8052a711:
  *(undefined1 *)(param1 + 1) = uVar3;
  *param1 = piVar1;
  return;
}



/* F5382   WASM index 5382  Address 0x8052a71e */

int unnamed_function_5382(int param1,undefined4 param2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 param1_00;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [8];
  undefined4 uStack_10;
  int *piStack_c;
  undefined8 uStack_8;
  
  iVar2 = -1;
  iVar3 = unnamed_function_5754(param2);
  if (iVar3 != 0) {
    if (param1 == 0) {
      uStack_8 = 0;
      _auStack_18 = ZEXT816(0);
      auStack_28 = ZEXT816(0);
    }
    else {
      auStack_28 = *(undefined1 (*) [16])(param1 + 0xb88);
      iVar2 = *(int *)(param1 + 0xb9c);
      auStack_18 = *(undefined1 (*) [8])(param1 + 0xb98);
      if (iVar2 != 0) {
        *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
      }
      uStack_10 = *(undefined4 *)(param1 + 0xba0);
      piStack_c = *(int **)(param1 + 0xba4);
      if (piStack_c != (int *)0x0) {
        *(int *)((int)piStack_c + 4) = *(int *)((int)piStack_c + 4) + 1;
      }
      iVar2 = *(int *)(param1 + 0xbac);
      uStack_8 = *(undefined8 *)(param1 + 0xba8);
      if (iVar2 != 0) {
        *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
      }
    }
    iVar2 = 0;
    do {
      uVar4 = unnamed_function_7012(auStack_28,iVar2);
      iVar3 = unnamed_function_5754(uVar4);
      if (iVar3 != 0) {
        uStack_2c = 5;
        uStack_30 = 0x14654e;
        uStack_40 = 0x50014654e;
        param1_00 = unnamed_function_7014(uVar4,&uStack_40);
        iVar3 = unnamed_function_5754(param1_00);
        if (iVar3 != 0) {
          uStack_34 = 5;
          uStack_38 = 0x14654e;
          uStack_48 = 0x50014654e;
          uVar4 = unnamed_function_7014(uVar4,&uStack_48);
          iVar3 = unnamed_function_5759(uVar4,param2);
          if (iVar3 != 0) goto code_r0x8052a88d;
        }
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 != 0x32);
    iVar2 = -1;
code_r0x8052a88d:
    piVar1 = uStack_8._4_4_;
    if ((uStack_8._4_4_ != (int *)0x0) &&
       (iVar3 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uStack_8._4_4_);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_c;
    if ((piStack_c != (int *)0x0) && (iVar3 = piStack_c[1], piStack_c[1] = iVar3 + -1, iVar3 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uVar4 = auStack_18._4_4_;
    if (((int *)auStack_18._4_4_ != (int *)0x0) &&
       (iVar3 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar3 + -1,
       iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))(auStack_18._4_4_);
      iVar3 = *(int *)(uVar4 + 8);
      if ((iVar3 == 0) || (*(int *)(uVar4 + 8) = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
      }
    }
  }
  return iVar2;
}



/* F5383   WASM index 5383  Address 0x8052a994 */

undefined4 unnamed_function_5383(int param1,undefined4 param2)

{
  int param2_00;
  undefined4 uVar1;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uVar1 = 0;
  param2_00 = unnamed_function_5382(param1,param2);
  if (-1 < param2_00) {
    uVar1 = unnamed_function_7012(param1 + 0xb88,param2_00);
    uStack_4 = 7;
    uStack_8 = 0x146fad;
    uStack_10 = 0x700146fad;
    uVar1 = unnamed_function_7014(uVar1,&uStack_10);
    uVar1 = unnamed_function_5754(uVar1);
  }
  return uVar1;
}



/* F5384   WASM index 5384  Address 0x8052a9eb */

undefined4 unnamed_function_5384(int param1,undefined4 param2)

{
  int *piVar1;
  undefined4 in_register_20000004;
  undefined8 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  longlong lVar7;
  double param1_00;
  undefined4 uVar8;
  int iVar9;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined1 auStack_60 [8];
  double dStack_58;
  undefined8 uStack_50;
  undefined1 auStack_48 [12];
  int *piStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [8];
  undefined4 uStack_10;
  int *piStack_c;
  undefined8 uStack_8;
  
  uVar8 = 0;
  uVar2 = CONCAT44(in_register_20000004,param2);
  iVar3 = unnamed_function_5754(param2);
  if (iVar3 != 0) {
    if (param1 == 0) {
      uStack_8 = 0;
      _auStack_18 = ZEXT816(0);
      auStack_28 = ZEXT816(0);
    }
    else {
      auStack_28 = *(undefined1 (*) [16])(param1 + 0xb88);
      iVar3 = *(int *)(param1 + 0xb9c);
      auStack_18 = *(undefined1 (*) [8])(param1 + 0xb98);
      if (iVar3 != 0) {
        *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
      }
      uStack_10 = *(undefined4 *)(param1 + 0xba0);
      piStack_c = *(int **)(param1 + 0xba4);
      if (piStack_c != (int *)0x0) {
        *(int *)((int)piStack_c + 4) = *(int *)((int)piStack_c + 4) + 1;
      }
      iVar3 = *(int *)(param1 + 0xbac);
      uStack_8 = *(undefined8 *)(param1 + 0xba8);
      if (iVar3 != 0) {
        *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
      }
    }
    iVar3 = 0;
    do {
      uVar8 = (undefined4)((ulonglong)uVar2 >> 0x20);
      uVar4 = unnamed_function_7012(auStack_28,iVar3);
      uVar2 = CONCAT44(uVar8,uVar4);
      iVar5 = unnamed_function_5754(uVar4);
      if (iVar5 != 0) {
        uStack_2c = 2;
        uStack_30 = 0x146670;
        uStack_70 = 0x200146670;
        uVar8 = (undefined4)((ulonglong)uVar2 >> 0x20);
        uVar6 = unnamed_function_7014(uVar4,&uStack_70);
        uVar2 = CONCAT44(uVar8,uVar6);
        iVar5 = unnamed_function_5754(uVar6);
        if (iVar5 != 0) {
          uStack_34 = 2;
          uStack_38 = 0x146670;
          uStack_78 = 0x200146670;
          uVar8 = unnamed_function_7014(uVar4,&uStack_78);
          iVar5 = unnamed_function_5749(param2);
          if (iVar5 == 0) {
            param1_00 = unnamed_function_5753(param2);
          }
          else {
            lVar7 = unnamed_function_5751(param2);
            param1_00 = (double)lVar7;
          }
          iVar5 = unnamed_function_5280(param1_00);
          uStack_50 = 0;
          _auStack_48 = ZEXT816(0);
          auStack_60[0] = 2;
          dStack_58 = (double)iVar5;
          uVar2 = CONCAT44((int)((ulonglong)param1_00 >> 0x20),uVar8);
          iVar5 = unnamed_function_5759(uVar8,auStack_60);
          piVar1 = piStack_3c;
          if ((piStack_3c != (int *)0x0) &&
             (iVar9 = piStack_3c[1], piStack_3c[1] = iVar9 + -1, iVar9 == 0)) {
            uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piStack_3c);
            (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(uVar2);
            iVar9 = piVar1[2];
            if ((iVar9 == 0) || (piVar1[2] = iVar9 + -1, iVar9 == 0)) {
              uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar1);
              (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
            }
          }
          uVar8 = auStack_48._4_4_;
          if (((int *)auStack_48._4_4_ != (int *)0x0) &&
             (iVar9 = *(int *)(auStack_48._4_4_ + 4), *(int *)(auStack_48._4_4_ + 4) = iVar9 + -1,
             iVar9 == 0)) {
            uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),auStack_48._4_4_);
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_48._4_4_ + 8) * 4))(uVar2);
            iVar9 = *(int *)(uVar8 + 8);
            if ((iVar9 == 0) || (*(int *)(uVar8 + 8) = iVar9 + -1, iVar9 == 0)) {
              uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),uVar8);
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar2);
            }
          }
          piVar1 = uStack_50._4_4_;
          if ((uStack_50._4_4_ != (int *)0x0) &&
             (iVar9 = uStack_50._4_4_[1], uStack_50._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
            uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),uStack_50._4_4_);
            (**(code **)((ulonglong)*(uint *)(*uStack_50._4_4_ + 8) * 4))(uVar2);
            iVar9 = piVar1[2];
            if ((iVar9 == 0) || (piVar1[2] = iVar9 + -1, iVar9 == 0)) {
              uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar1);
              (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
            }
          }
          if (iVar5 != 0) {
            uStack_64 = 7;
            uStack_68 = 0x146fad;
            uStack_80 = 0x700146fad;
            uVar6 = (undefined4)((ulonglong)uVar2 >> 0x20);
            uVar8 = unnamed_function_7014(uVar4,&uStack_80);
            uVar8 = unnamed_function_5754(uVar8);
            goto code_r0x8052accf;
          }
        }
      }
      uVar6 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar3 = iVar3 + 1;
    } while (iVar3 != 0x32);
    uVar8 = 0;
code_r0x8052accf:
    piVar1 = uStack_8._4_4_;
    if ((uStack_8._4_4_ != (int *)0x0) &&
       (iVar3 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
      uVar2 = CONCAT44(uVar6,uStack_8._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uVar2);
      uVar6 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        uVar2 = CONCAT44(uVar6,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
        uVar6 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    piVar1 = piStack_c;
    if ((piStack_c != (int *)0x0) && (iVar3 = piStack_c[1], piStack_c[1] = iVar3 + -1, iVar3 == 0))
    {
      uVar2 = CONCAT44(uVar6,piStack_c);
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar2);
      uVar6 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        uVar2 = CONCAT44(uVar6,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
        uVar6 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    uVar4 = auStack_18._4_4_;
    if (((int *)auStack_18._4_4_ != (int *)0x0) &&
       (iVar3 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar3 + -1,
       iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))
                (CONCAT44(uVar6,auStack_18._4_4_));
      iVar3 = *(int *)(uVar4 + 8);
      if ((iVar3 == 0) || (*(int *)(uVar4 + 8) = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
      }
    }
  }
  return uVar8;
}



/* F5385   WASM index 5385  Address 0x8052addb */

void unnamed_function_5385(undefined1 *param1,int param2,int param3)

{
  undefined8 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 param1_00;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined1 (*param1_01) [16];
  int iVar7;
  undefined1 auStack_60 [16];
  undefined1 auStack_50 [16];
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined1 auStack_30 [16];
  undefined4 uStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  undefined4 uStack_10;
  int iStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar7 = 0;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *param1 = 4;
  puVar2 = (undefined4 *)export::_Znwm(0x18);
  puVar2[5] = 0;
  *puVar2 = 0x1743b8;
  *(undefined1 (*) [16])(puVar2 + 1) = ZEXT816(0);
  *(undefined4 **)(param1 + 0x1c) = puVar2;
  *(undefined4 **)(param1 + 0x18) = puVar2 + 3;
  piVar4 = (int *)0x1c0b78;
  if (*(char *)(param2 + 0xb88) == '\x04') {
    piVar4 = *(int **)(param2 + 0xba0);
  }
  iVar5 = piVar4[1];
  if (iVar5 != 0) {
    iVar6 = *piVar4;
    do {
      param1_01 = (undefined1 (*) [16])(iVar7 + iVar6);
      iVar3 = unnamed_function_5754(param1_01);
      if (iVar3 != 0) {
        if (param3 == 0) {
          uStack_4 = 7;
          uStack_8 = 0x146fad;
          uStack_38 = 0x700146fad;
          param1_00 = unnamed_function_7014(param1_01,&uStack_38);
          iVar3 = unnamed_function_5754(param1_00);
          if (iVar3 != 0) goto code_r0x8052af8f;
        }
        auStack_60 = *param1_01;
        uStack_20 = *(undefined4 *)param1_01[1];
        iStack_1c = *(int *)(param1_01[1] + 4);
        uVar1 = *(undefined8 *)param1_01[1];
        if (iStack_1c != 0) {
          *(int *)(iStack_1c + 4) = *(int *)(iStack_1c + 4) + 1;
        }
        uStack_18 = *(undefined4 *)(param1_01[1] + 8);
        iStack_14 = *(int *)(param1_01[1] + 0xc);
        if (iStack_14 != 0) {
          *(int *)(iStack_14 + 4) = *(int *)(iStack_14 + 4) + 1;
        }
        uStack_10 = *(undefined4 *)param1_01[2];
        iStack_c = *(int *)(param1_01[2] + 4);
        uStack_40 = *(undefined8 *)param1_01[2];
        if (iStack_c != 0) {
          *(int *)(iStack_c + 4) = *(int *)(iStack_c + 4) + 1;
        }
        auStack_50._8_4_ = uStack_18;
        auStack_50._0_8_ = uVar1;
        auStack_50._12_4_ = iStack_14;
        auStack_30 = auStack_60;
        unnamed_function_7013(param1,auStack_60);
      }
code_r0x8052af8f:
      iVar7 = iVar7 + 0x28;
    } while (iVar5 * 0x28 != iVar7);
  }
  return;
}



/* F5386   WASM index 5386  Address 0x8052afa8 */

void unnamed_function_5386(undefined8 *param1,undefined4 param2,int param3)

{
  bool bVar1;
  undefined4 ****param8;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 *puVar5;
  uint param7;
  undefined8 *puVar6;
  int iVar7;
  undefined8 uVar8;
  uint uVar9;
  int iVar10;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 ***pppuStack_5c;
  uint uStack_58;
  char cStack_51;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined1 auStack_18 [12];
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar3 = unnamed_function_5754(param2);
  if (iVar3 == 0) {
    *(undefined1 *)param1 = 0;
    *(undefined1 *)((int)param1 + 0xb) = 0;
  }
  else {
    uStack_4 = 0xd;
    uStack_8 = 0x1401f2;
    uStack_80 = 0xd001401f2;
    uVar4 = unnamed_function_7014(param2,&uStack_80);
    uStack_20 = 0;
    uStack_28 = 0x3ff0000000000000;
    uStack_30 = CONCAT71(uStack_30._1_7_,2);
    _auStack_18 = ZEXT816(0);
    iVar3 = unnamed_function_5759(uVar4,&uStack_30);
    piVar2 = piStack_c;
    if ((piStack_c != (int *)0x0) &&
       (iVar10 = piStack_c[1], piStack_c[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
      iVar10 = piVar2[2];
      if ((iVar10 == 0) || (piVar2[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    uVar4 = auStack_18._4_4_;
    if (((int *)auStack_18._4_4_ != (int *)0x0) &&
       (iVar10 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar10 + -1,
       iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))(auStack_18._4_4_);
      iVar10 = *(int *)(uVar4 + 8);
      if ((iVar10 == 0) || (*(int *)(uVar4 + 8) = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
      }
    }
    piVar2 = uStack_20._4_4_;
    if ((uStack_20._4_4_ != (int *)0x0) &&
       (iVar10 = uStack_20._4_4_[1], uStack_20._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_20._4_4_ + 8) * 4))(uStack_20._4_4_);
      iVar10 = piVar2[2];
      if ((iVar10 == 0) || (piVar2[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    if (iVar3 == 0) {
      uStack_34 = 5;
      uStack_38 = 0x14654e;
      uStack_88 = 0x50014654e;
      uVar4 = unnamed_function_7014(param2,&uStack_88);
      unnamed_function_5761(&uStack_30,uVar4);
      puVar5 = (undefined8 *)
               export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                         (&uStack_30,0,0x16dbea,7);
      uVar8 = *puVar5;
      *puVar5 = 0;
      uVar4 = *(undefined4 *)(puVar5 + 1);
      *(undefined4 *)(puVar5 + 1) = 0;
      *(undefined4 *)(param1 + 1) = uVar4;
      *param1 = uVar8;
      if (uStack_28._3_1_ < '\0') {
        unnamed_function_14769((undefined8 *)uStack_30);
      }
    }
    else if (param3 == 0) {
      uStack_68 = 9;
      uStack_6c = 0x143a47;
      uStack_90 = 0x900143a47;
      uVar4 = unnamed_function_7014(param2,&uStack_90);
      unnamed_function_5761(&uStack_30,uVar4);
      uStack_70 = 8;
      uStack_74 = 0x143a66;
      uStack_98 = 0x800143a66;
      uVar4 = unnamed_function_7014(param2,&uStack_98);
      unnamed_function_5761(&uStack_48,uVar4);
      uVar9 = (uint)uStack_40._3_1_;
      puVar5 = (undefined8 *)uStack_48;
      if (-1 < (int)uVar9) {
        puVar5 = &uStack_48;
      }
      param7 = uStack_48._4_4_;
      if (-1 < (int)uVar9) {
        param7 = uVar9;
      }
      iVar3 = ((uint)uStack_28 & 0x7fffffff) - 1;
      iVar10 = (int)uStack_28._3_1_;
      if (-1 < iVar10) {
        iVar3 = 10;
      }
      iVar7 = uStack_30._4_4_;
      if (-1 < iVar10) {
        iVar7 = iVar10;
      }
      if ((uint)(iVar3 - iVar7) < param7) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                  (&uStack_30,iVar3,(param7 + iVar7) - iVar3,iVar7,iVar7,0,param7,puVar5);
      }
      else if (param7 != 0) {
        puVar6 = (undefined8 *)uStack_30;
        if (-1 < iVar10) {
          puVar6 = &uStack_30;
        }
        if (param7 != 0) {
          memory_copy(0,0,param7,puVar5,iVar7 + (int)puVar6);
        }
        iVar7 = param7 + iVar7;
        if (uStack_28._3_1_ < '\0') {
          uStack_30 = CONCAT44(iVar7,(undefined8 *)uStack_30);
        }
        else {
          uStack_28 = CONCAT44(uStack_28._4_4_,CONCAT13((char)iVar7,(undefined3)uStack_28)) &
                      0xffffffff7fffffff;
        }
        *(undefined1 *)(iVar7 + (int)puVar6) = 0;
      }
      *(uint *)(param1 + 1) = (uint)uStack_28;
      *param1 = uStack_30;
      uStack_30 = 0;
      uStack_28 = uStack_28 & 0xffffffff00000000;
      if (uStack_40._3_1_ < '\0') {
        unnamed_function_14769((undefined8 *)uStack_48);
        if (uStack_28._3_1_ < '\0') {
          unnamed_function_14769((undefined8 *)uStack_30);
        }
      }
    }
    else {
      uStack_4c = 9;
      uStack_50 = 0x143a47;
      uStack_a0 = 0x900143a47;
      uVar4 = unnamed_function_7014(param2,&uStack_a0);
      unnamed_function_5761(&uStack_48,uVar4);
      iVar3 = (uStack_40 & 0x7fffffff) - 1;
      bVar1 = -1 < uStack_40._3_1_;
      if (bVar1) {
        iVar3 = 10;
      }
      iVar10 = uStack_48._4_4_;
      if (bVar1) {
        iVar10 = (int)uStack_40._3_1_;
      }
      if (iVar3 == iVar10) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                  (&uStack_48,iVar3,1,iVar3,iVar3,0,1,0x16e88f);
      }
      else {
        puVar5 = (undefined8 *)uStack_48;
        if (bVar1) {
          puVar5 = &uStack_48;
        }
        *(undefined1 *)((int)puVar5 + iVar10) = 0x20;
        iVar10 = iVar10 + 1;
        if ((int)uStack_40 < 0) {
          uStack_48 = CONCAT44(iVar10,(undefined8 *)uStack_48);
        }
        else {
          uStack_40 = CONCAT13((char)iVar10,(undefined3)uStack_40) & 0x7fffffff;
        }
        *(undefined1 *)(iVar10 + (int)puVar5) = 0;
      }
      uStack_60 = 8;
      uStack_64 = 0x143a66;
      uStack_28 = CONCAT44(uStack_28._4_4_,uStack_40);
      uStack_30 = uStack_48;
      uStack_48 = 0;
      uStack_a8 = 0x800143a66;
      uStack_40 = 0;
      uVar4 = unnamed_function_7014(param2,&uStack_a8);
      unnamed_function_5761(&pppuStack_5c,uVar4);
      param8 = (undefined4 ****)pppuStack_5c;
      if (-1 < cStack_51) {
        uStack_58 = (int)cStack_51;
        param8 = &pppuStack_5c;
      }
      iVar3 = ((uint)uStack_28 & 0x7fffffff) - 1;
      iVar10 = (int)uStack_28._3_1_;
      if (-1 < iVar10) {
        iVar3 = 10;
      }
      iVar7 = uStack_30._4_4_;
      if (-1 < iVar10) {
        iVar7 = iVar10;
      }
      if ((uint)(iVar3 - iVar7) < uStack_58) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                  (&uStack_30,iVar3,(uStack_58 + iVar7) - iVar3,iVar7,iVar7,0,uStack_58,param8);
      }
      else if (uStack_58 != 0) {
        puVar5 = (undefined8 *)uStack_30;
        if (-1 < iVar10) {
          puVar5 = &uStack_30;
        }
        if (uStack_58 != 0) {
          memory_copy(0,0,uStack_58,param8,iVar7 + (int)puVar5);
        }
        iVar7 = uStack_58 + iVar7;
        if (uStack_28._3_1_ < '\0') {
          uStack_30 = CONCAT44(iVar7,(undefined8 *)uStack_30);
        }
        else {
          uStack_28 = CONCAT44(uStack_28._4_4_,CONCAT13((char)iVar7,(undefined3)uStack_28)) &
                      0xffffffff7fffffff;
        }
        *(undefined1 *)(iVar7 + (int)puVar5) = 0;
      }
      *(uint *)(param1 + 1) = (uint)uStack_28;
      *param1 = uStack_30;
      uStack_30 = 0;
      uStack_28 = uStack_28 & 0xffffffff00000000;
      if (cStack_51 < '\0') {
        unnamed_function_14769(pppuStack_5c);
        if (uStack_28._3_1_ < '\0') {
          unnamed_function_14769((undefined8 *)uStack_30);
        }
      }
      if ((int)uStack_40 < 0) {
        unnamed_function_14769((undefined8 *)uStack_48);
      }
    }
  }
  return;
}



/* F5387   WASM index 5387  Address 0x8052b5cf */

void unnamed_function_5387(undefined1 (*param1) [16],int param2,undefined4 param3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 param1_00;
  int *piVar4;
  int iVar5;
  undefined1 (*param1_01) [16];
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar2 = unnamed_function_5754(param3);
  if (iVar2 == 0) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  else {
    piVar4 = (int *)0x1c0b78;
    if (*(char *)(param2 + 0xb88) == '\x04') {
      piVar4 = *(int **)(param2 + 0xba0);
    }
    iVar2 = piVar4[1];
    if (iVar2 != 0) {
      iVar5 = *piVar4;
      iVar1 = 0;
      do {
        param1_01 = (undefined1 (*) [16])(iVar1 + iVar5);
        iVar3 = unnamed_function_5754(param1_01);
        if (iVar3 != 0) {
          uStack_4 = 5;
          uStack_8 = 0x14654e;
          uStack_10 = 0x50014654e;
          param1_00 = unnamed_function_7014(param1_01,&uStack_10);
          iVar3 = unnamed_function_5759(param1_00,param3);
          if (iVar3 != 0) {
            *param1 = *param1_01;
            *(undefined4 *)param1[1] = *(undefined4 *)param1_01[1];
            iVar2 = *(int *)(param1_01[1] + 4);
            *(int *)(param1[1] + 4) = iVar2;
            if (iVar2 != 0) {
              *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
            }
            *(undefined4 *)(param1[1] + 8) = *(undefined4 *)(param1_01[1] + 8);
            iVar2 = *(int *)(param1_01[1] + 0xc);
            *(int *)(param1[1] + 0xc) = iVar2;
            if (iVar2 != 0) {
              *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
            }
            *(undefined4 *)param1[2] = *(undefined4 *)param1_01[2];
            iVar2 = *(int *)(param1_01[2] + 4);
            *(int *)(param1[2] + 4) = iVar2;
            if (iVar2 == 0) {
              return;
            }
            *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
            return;
          }
        }
        iVar1 = iVar1 + 0x28;
      } while (iVar2 * 0x28 != iVar1);
    }
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  return;
}



/* F5388   WASM index 5388  Address 0x8052b777 */

/* WARNING: Removing unreachable block (ram,0x8052c002) */
/* WARNING: Removing unreachable block (ram,0x8052c650) */

void unnamed_function_5388(int *param1,undefined4 param2,int param3)

{
  bool bVar1;
  undefined1 auVar2 [16];
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  undefined1 auVar7 [16];
  undefined8 uVar8;
  uint param4;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  undefined1 (*pauVar13) [16];
  undefined4 uVar14;
  undefined8 *puVar15;
  int iVar16;
  undefined4 uVar17;
  int *piVar18;
  undefined8 *puVar19;
  double dVar20;
  longlong lVar21;
  int *piVar22;
  uint uVar23;
  int iVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  undefined1 *puVar29;
  undefined8 *puVar30;
  uint uVar31;
  uint uVar32;
  undefined8 uStack_2c0;
  undefined8 uStack_2b8;
  undefined8 uStack_2b0;
  undefined8 uStack_2a8;
  undefined1 auStack_2a0 [16];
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
  undefined8 uStack_1e8;
  undefined4 uStack_1e0;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  int *piStack_1c8;
  int *piStack_1c4;
  undefined1 auStack_1c0 [12];
  int *piStack_1b4;
  undefined8 *puStack_1b0;
  undefined4 uStack_1ac;
  undefined1 auStack_1a8 [16];
  undefined1 auStack_198 [16];
  undefined4 uStack_188;
  int *piStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined8 uStack_178;
  undefined4 uStack_170;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined8 uStack_150;
  undefined4 uStack_148;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined8 uStack_118;
  double dStack_110;
  int *piStack_108;
  int *piStack_104;
  undefined4 uStack_100;
  int *piStack_fc;
  undefined4 uStack_f8;
  int *piStack_f4;
  undefined1 uStack_f0;
  double dStack_e8;
  undefined8 uStack_e0;
  undefined1 auStack_d8 [12];
  int *piStack_cc;
  undefined8 *puStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined1 auStack_b8 [20];
  int *piStack_a4;
  int *piStack_9c;
  int *piStack_94;
  undefined1 auStack_90 [16];
  undefined4 uStack_80;
  int *piStack_7c;
  undefined4 uStack_78;
  int *piStack_74;
  undefined4 uStack_70;
  int *piStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined1 auStack_50 [20];
  int *piStack_3c;
  int *piStack_34;
  int *piStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined1 auStack_18 [8];
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uVar27 = 0;
  piVar22 = (int *)*param1;
  uStack_1c = 0x23;
  uStack_20 = 0x154a45;
  uStack_1f8 = 0x2300154a45;
  param4 = unnamed_function_5523(&uStack_1f8);
  uStack_24 = 0xe;
  uStack_28 = 0x1393fb;
  uStack_200 = 0xe001393fb;
  iVar9 = unnamed_function_5523(&uStack_200);
  uStack_54 = 0x23;
  uStack_58 = 0x154a45;
  uStack_208 = 0x2300154a45;
  unnamed_function_5528(auStack_50,&uStack_208,param3,0);
  uStack_5c = 8;
  uStack_60 = 0x13ad5c;
  uStack_210 = 0x80013ad5c;
  uVar10 = unnamed_function_7014(auStack_50,&uStack_210);
  iVar11 = unnamed_function_5749(uVar10);
  if (iVar11 == 0) {
    dVar20 = unnamed_function_5753(uVar10);
  }
  else {
    lVar21 = unnamed_function_5751(uVar10);
    dVar20 = (double)lVar21;
  }
  iVar11 = unnamed_function_5280(dVar20);
  uVar23 = 0x32 - iVar11;
  if (0x32 < uVar23) {
    uVar23 = 0;
  }
  do {
    uStack_64 = 9;
    uStack_68 = 0x1325cc;
    uStack_218 = 0x9001325cc;
    uVar10 = unnamed_function_7014(auStack_50,&uStack_218);
    iVar12 = unnamed_function_5749(uVar10);
    if (iVar12 == 0) {
      dVar20 = unnamed_function_5753(uVar10);
    }
    else {
      lVar21 = unnamed_function_5751(uVar10);
      dVar20 = (double)lVar21;
    }
    iVar12 = unnamed_function_5280(dVar20);
    uVar10 = (undefined4)((ulonglong)dVar20 >> 0x20);
    if (((iVar12 <= (int)uVar27) || (*(uint *)(param3 + 8) < param4 + iVar9)) || (uVar27 == uVar23))
    {
      piVar18 = (int *)0x1c0b78;
      if (*(char *)(*piVar22 + 0xb88) == '\x04') {
        piVar18 = *(int **)(*piVar22 + 0xba0);
      }
      if (piVar18[1] == 0) {
        dStack_110 = 0.0;
      }
      else {
        iVar12 = piVar18[1] * 0x28;
        iVar9 = *piVar18;
        iVar11 = 0;
        do {
          dVar20 = (double)CONCAT44((int)((ulonglong)dVar20 >> 0x20),iVar9);
          iVar16 = unnamed_function_5754(iVar9);
          if (iVar16 != 0) {
            uStack_118 = 0x50014654e;
            uStack_2b8 = 0x50014654e;
            uVar10 = (undefined4)((ulonglong)dVar20 >> 0x20);
            uVar17 = unnamed_function_7014(iVar9,&uStack_2b8);
            dVar20 = (double)CONCAT44(uVar10,uVar17);
            iVar16 = unnamed_function_5754(uVar17);
            iVar11 = iVar16 + iVar11;
          }
          uVar10 = (undefined4)((ulonglong)dVar20 >> 0x20);
          iVar9 = iVar9 + 0x28;
          iVar12 = iVar12 + -0x28;
        } while (iVar12 != 0);
        dStack_110 = (double)iVar11;
      }
      uStack_f8 = 0;
      piStack_f4 = (int *)0x0;
      piStack_108 = (int *)0x0;
      piStack_104 = (int *)0x0;
      uStack_100 = 0;
      piStack_fc = (int *)0x0;
      iVar9 = *piVar22;
      *(undefined1 *)(iVar9 + 0xbb0) = 1;
      uStack_118 = CONCAT71(uStack_118._1_7_,2);
      unnamed_function_240(iVar9 + 3000,&uStack_118);
      piVar18 = piStack_f4;
      if ((piStack_f4 != (int *)0x0) &&
         (iVar9 = piStack_f4[1], piStack_f4[1] = iVar9 + -1, iVar9 == 0)) {
        uVar8 = CONCAT44(uVar10,piStack_f4);
        (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 8) * 4))(uVar8);
        uVar10 = (undefined4)((ulonglong)uVar8 >> 0x20);
        iVar9 = piVar18[2];
        if ((iVar9 == 0) || (piVar18[2] = iVar9 + -1, iVar9 == 0)) {
          uVar8 = CONCAT44(uVar10,piVar18);
          (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(uVar8);
          uVar10 = (undefined4)((ulonglong)uVar8 >> 0x20);
        }
      }
      piVar18 = piStack_fc;
      if ((piStack_fc != (int *)0x0) &&
         (iVar9 = piStack_fc[1], piStack_fc[1] = iVar9 + -1, iVar9 == 0)) {
        uVar8 = CONCAT44(uVar10,piStack_fc);
        (**(code **)((ulonglong)*(uint *)(*piStack_fc + 8) * 4))(uVar8);
        uVar10 = (undefined4)((ulonglong)uVar8 >> 0x20);
        iVar9 = piVar18[2];
        if ((iVar9 == 0) || (piVar18[2] = iVar9 + -1, iVar9 == 0)) {
          uVar8 = CONCAT44(uVar10,piVar18);
          (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(uVar8);
          uVar10 = (undefined4)((ulonglong)uVar8 >> 0x20);
        }
      }
      piVar18 = piStack_104;
      if ((piStack_104 != (int *)0x0) &&
         (iVar9 = piStack_104[1], piStack_104[1] = iVar9 + -1, iVar9 == 0)) {
        uVar8 = CONCAT44(uVar10,piStack_104);
        (**(code **)((ulonglong)*(uint *)(*piStack_104 + 8) * 4))(uVar8);
        uVar10 = (undefined4)((ulonglong)uVar8 >> 0x20);
        iVar9 = piVar18[2];
        if ((iVar9 == 0) || (piVar18[2] = iVar9 + -1, iVar9 == 0)) {
          uVar8 = CONCAT44(uVar10,piVar18);
          (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(uVar8);
          uVar10 = (undefined4)((ulonglong)uVar8 >> 0x20);
        }
      }
      iVar9 = *piVar22;
      dStack_110 = 0.0;
      uStack_118 = CONCAT71(uStack_118._1_7_,3);
      piVar18 = (int *)export::_Znwm(0x18);
      *piVar18 = 0x174328;
      piVar18[1] = 0;
      piVar18[2] = 0;
      puVar19 = (undefined8 *)export::_Znwm(0x10);
      piVar18[4] = 0xc;
      piVar18[5] = -0x7ffffff0;
      piVar18[3] = (int)puVar19;
      *(undefined1 *)((int)puVar19 + 0xc) = 0;
      *(undefined4 *)(puVar19 + 1) = uRam0013ad4a;
      *puVar19 = uRam0013ad42;
      auStack_90._0_8_ = 0x100000000;
      piStack_108 = piVar18 + 3;
      uStack_100 = 0;
      piStack_fc = (int *)0x0;
      uStack_f8 = 0;
      piStack_f4 = (int *)0x0;
      auStack_90._0_4_ = &uStack_118;
      uStack_2c0 = auStack_90._0_8_;
      piStack_104 = piVar18;
      unnamed_function_5491(iVar9,&uStack_2c0);
      piVar18 = piStack_f4;
      if ((piStack_f4 != (int *)0x0) &&
         (iVar9 = piStack_f4[1], piStack_f4[1] = iVar9 + -1, iVar9 == 0)) {
        uVar8 = CONCAT44(uVar10,piStack_f4);
        (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 8) * 4))(uVar8);
        uVar10 = (undefined4)((ulonglong)uVar8 >> 0x20);
        iVar9 = piVar18[2];
        if ((iVar9 == 0) || (piVar18[2] = iVar9 + -1, iVar9 == 0)) {
          uVar8 = CONCAT44(uVar10,piVar18);
          (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(uVar8);
          uVar10 = (undefined4)((ulonglong)uVar8 >> 0x20);
        }
      }
      piVar18 = piStack_fc;
      if ((piStack_fc != (int *)0x0) &&
         (iVar9 = piStack_fc[1], piStack_fc[1] = iVar9 + -1, iVar9 == 0)) {
        uVar8 = CONCAT44(uVar10,piStack_fc);
        (**(code **)((ulonglong)*(uint *)(*piStack_fc + 8) * 4))(uVar8);
        uVar10 = (undefined4)((ulonglong)uVar8 >> 0x20);
        iVar9 = piVar18[2];
        if ((iVar9 == 0) || (piVar18[2] = iVar9 + -1, iVar9 == 0)) {
          uVar8 = CONCAT44(uVar10,piVar18);
          (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(uVar8);
          uVar10 = (undefined4)((ulonglong)uVar8 >> 0x20);
        }
      }
      piVar18 = piStack_104;
      if ((piStack_104 != (int *)0x0) &&
         (iVar9 = piStack_104[1], piStack_104[1] = iVar9 + -1, iVar9 == 0)) {
        uVar8 = CONCAT44(uVar10,piStack_104);
        (**(code **)((ulonglong)*(uint *)(*piStack_104 + 8) * 4))(uVar8);
        uVar10 = (undefined4)((ulonglong)uVar8 >> 0x20);
        iVar9 = piVar18[2];
        if ((iVar9 == 0) || (piVar18[2] = iVar9 + -1, iVar9 == 0)) {
          uVar8 = CONCAT44(uVar10,piVar18);
          (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(uVar8);
          uVar10 = (undefined4)((ulonglong)uVar8 >> 0x20);
        }
      }
      unnamed_function_5411(piVar22 + 5);
      if ((piStack_2c != (int *)0x0) &&
         (iVar9 = piStack_2c[1], piStack_2c[1] = iVar9 + -1, iVar9 == 0)) {
        uVar8 = CONCAT44(uVar10,piStack_2c);
        (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(uVar8);
        uVar10 = (undefined4)((ulonglong)uVar8 >> 0x20);
        iVar9 = piStack_2c[2];
        if ((iVar9 == 0) || (piStack_2c[2] = iVar9 + -1, iVar9 == 0)) {
          uVar8 = CONCAT44(uVar10,piStack_2c);
          (**(code **)((ulonglong)*(uint *)(*piStack_2c + 0x10) * 4))(uVar8);
          uVar10 = (undefined4)((ulonglong)uVar8 >> 0x20);
        }
      }
      if ((piStack_34 != (int *)0x0) &&
         (iVar9 = piStack_34[1], piStack_34[1] = iVar9 + -1, iVar9 == 0)) {
        uVar8 = CONCAT44(uVar10,piStack_34);
        (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(uVar8);
        uVar10 = (undefined4)((ulonglong)uVar8 >> 0x20);
        iVar9 = piStack_34[2];
        if ((iVar9 == 0) || (piStack_34[2] = iVar9 + -1, iVar9 == 0)) {
          uVar8 = CONCAT44(uVar10,piStack_34);
          (**(code **)((ulonglong)*(uint *)(*piStack_34 + 0x10) * 4))(uVar8);
          uVar10 = (undefined4)((ulonglong)uVar8 >> 0x20);
        }
      }
      if ((piStack_3c != (int *)0x0) &&
         (iVar9 = piStack_3c[1], piStack_3c[1] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(CONCAT44(uVar10,piStack_3c));
        iVar9 = piStack_3c[2];
        if ((iVar9 == 0) || (piStack_3c[2] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_3c + 0x10) * 4))(piStack_3c);
        }
      }
      return;
    }
    uVar31 = uVar27 + iVar11;
    pauVar13 = (undefined1 (*) [16])unnamed_function_7012(*piVar22 + 0xb88,uVar31);
    auStack_90 = *pauVar13;
    uStack_80 = *(undefined4 *)pauVar13[1];
    piStack_7c = *(int **)(pauVar13[1] + 4);
    if (piStack_7c != (int *)0x0) {
      piStack_7c[1] = piStack_7c[1] + 1;
    }
    uStack_78 = *(undefined4 *)(pauVar13[1] + 8);
    piStack_74 = *(int **)(pauVar13[1] + 0xc);
    if (piStack_74 != (int *)0x0) {
      piStack_74[1] = piStack_74[1] + 1;
    }
    uStack_70 = *(undefined4 *)pauVar13[2];
    piStack_6c = *(int **)(pauVar13[2] + 4);
    if (piStack_6c != (int *)0x0) {
      piStack_6c[1] = piStack_6c[1] + 1;
    }
    uStack_bc = 0xe;
    uStack_c0 = 0x1393fb;
    uStack_220 = 0xe001393fb;
    unnamed_function_5528(&uStack_118,&uStack_220,param3,param4);
    unnamed_function_5410(auStack_b8,&uStack_118);
    piVar18 = piStack_f4;
    if ((piStack_f4 != (int *)0x0) &&
       (iVar12 = piStack_f4[1], piStack_f4[1] = iVar12 + -1, iVar12 == 0)) {
      uVar8 = CONCAT44(uVar10,piStack_f4);
      (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 8) * 4))(uVar8);
      uVar10 = (undefined4)((ulonglong)uVar8 >> 0x20);
      iVar12 = piVar18[2];
      if ((iVar12 == 0) || (piVar18[2] = iVar12 + -1, iVar12 == 0)) {
        uVar8 = CONCAT44(uVar10,piVar18);
        (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(uVar8);
        uVar10 = (undefined4)((ulonglong)uVar8 >> 0x20);
      }
    }
    piVar18 = piStack_fc;
    if ((piStack_fc != (int *)0x0) &&
       (iVar12 = piStack_fc[1], piStack_fc[1] = iVar12 + -1, iVar12 == 0)) {
      uVar8 = CONCAT44(uVar10,piStack_fc);
      (**(code **)((ulonglong)*(uint *)(*piStack_fc + 8) * 4))(uVar8);
      uVar10 = (undefined4)((ulonglong)uVar8 >> 0x20);
      iVar12 = piVar18[2];
      if ((iVar12 == 0) || (piVar18[2] = iVar12 + -1, iVar12 == 0)) {
        uVar8 = CONCAT44(uVar10,piVar18);
        (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(uVar8);
        uVar10 = (undefined4)((ulonglong)uVar8 >> 0x20);
      }
    }
    piVar18 = piStack_104;
    if ((piStack_104 != (int *)0x0) &&
       (iVar12 = piStack_104[1], piStack_104[1] = iVar12 + -1, iVar12 == 0)) {
      uVar8 = CONCAT44(uVar10,piStack_104);
      (**(code **)((ulonglong)*(uint *)(*piStack_104 + 8) * 4))(uVar8);
      uVar10 = (undefined4)((ulonglong)uVar8 >> 0x20);
      iVar12 = piVar18[2];
      if ((iVar12 == 0) || (piVar18[2] = iVar12 + -1, iVar12 == 0)) {
        uVar8 = CONCAT44(uVar10,piVar18);
        (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(uVar8);
        uVar10 = (undefined4)((ulonglong)uVar8 >> 0x20);
      }
    }
    unnamed_function_241(**(int **)(*piVar22 + 0xba0) + uVar31 * 0x28,auStack_b8);
    iVar12 = *piVar22;
    dStack_110 = 0.0;
    uStack_118 = CONCAT71(uStack_118._1_7_,3);
    piStack_104 = (int *)export::_Znwm(0x18);
    *(undefined1 *)((int)piStack_104 + 0x17) = 7;
    *piStack_104 = 0x174328;
    piStack_104[1] = 0;
    piStack_104[2] = 0;
    *(undefined1 *)((int)piStack_104 + 0x13) = 0;
    uStack_100 = 0;
    piStack_fc = (int *)0x0;
    uStack_f8 = 0;
    piStack_f4 = (int *)0x0;
    uStack_e0 = 0;
    _auStack_d8 = ZEXT816(0);
    piStack_104[3] = iRam00135c99;
    *(uint *)((int)piStack_104 + 0xf) = CONCAT31(uRam00135c9d,iRam00135c99._3_1_);
    uStack_c4 = 2;
    dStack_e8 = (double)uVar31;
    uStack_f0 = 2;
    piStack_108 = piStack_104 + 3;
    puStack_c8 = &uStack_118;
    uStack_228 = CONCAT44(2,puStack_c8);
    unnamed_function_5491(iVar12,&uStack_228);
    piVar18 = piStack_cc;
    if ((piStack_cc != (int *)0x0) &&
       (iVar12 = piStack_cc[1], piStack_cc[1] = iVar12 + -1, iVar12 == 0)) {
      uVar8 = CONCAT44(uVar10,piStack_cc);
      (**(code **)((ulonglong)*(uint *)(*piStack_cc + 8) * 4))(uVar8);
      uVar10 = (undefined4)((ulonglong)uVar8 >> 0x20);
      iVar12 = piVar18[2];
      if ((iVar12 == 0) || (piVar18[2] = iVar12 + -1, iVar12 == 0)) {
        uVar8 = CONCAT44(uVar10,piVar18);
        (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(uVar8);
        uVar10 = (undefined4)((ulonglong)uVar8 >> 0x20);
      }
    }
    uVar17 = auStack_d8._4_4_;
    if (((int *)auStack_d8._4_4_ != (int *)0x0) &&
       (iVar12 = *(int *)(auStack_d8._4_4_ + 4), *(int *)(auStack_d8._4_4_ + 4) = iVar12 + -1,
       iVar12 == 0)) {
      uVar8 = CONCAT44(uVar10,auStack_d8._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_d8._4_4_ + 8) * 4))(uVar8);
      uVar10 = (undefined4)((ulonglong)uVar8 >> 0x20);
      iVar12 = *(int *)(uVar17 + 8);
      if ((iVar12 == 0) || (*(int *)(uVar17 + 8) = iVar12 + -1, iVar12 == 0)) {
        uVar8 = CONCAT44(uVar10,uVar17);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar17 + 0x10) * 4))(uVar8);
        uVar10 = (undefined4)((ulonglong)uVar8 >> 0x20);
      }
    }
    piVar18 = uStack_e0._4_4_;
    if ((uStack_e0._4_4_ != (int *)0x0) &&
       (iVar12 = uStack_e0._4_4_[1], uStack_e0._4_4_[1] = iVar12 + -1, iVar12 == 0)) {
      uVar8 = CONCAT44(uVar10,uStack_e0._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_e0._4_4_ + 8) * 4))(uVar8);
      uVar10 = (undefined4)((ulonglong)uVar8 >> 0x20);
      iVar12 = piVar18[2];
      if ((iVar12 == 0) || (piVar18[2] = iVar12 + -1, iVar12 == 0)) {
        uVar8 = CONCAT44(uVar10,piVar18);
        (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(uVar8);
        uVar10 = (undefined4)((ulonglong)uVar8 >> 0x20);
      }
    }
    piVar18 = piStack_f4;
    if ((piStack_f4 != (int *)0x0) &&
       (iVar12 = piStack_f4[1], piStack_f4[1] = iVar12 + -1, iVar12 == 0)) {
      uVar8 = CONCAT44(uVar10,piStack_f4);
      (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 8) * 4))(uVar8);
      uVar10 = (undefined4)((ulonglong)uVar8 >> 0x20);
      iVar12 = piVar18[2];
      if ((iVar12 == 0) || (piVar18[2] = iVar12 + -1, iVar12 == 0)) {
        uVar8 = CONCAT44(uVar10,piVar18);
        (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(uVar8);
        uVar10 = (undefined4)((ulonglong)uVar8 >> 0x20);
      }
    }
    piVar18 = piStack_fc;
    if ((piStack_fc != (int *)0x0) &&
       (iVar12 = piStack_fc[1], piStack_fc[1] = iVar12 + -1, iVar12 == 0)) {
      uVar8 = CONCAT44(uVar10,piStack_fc);
      (**(code **)((ulonglong)*(uint *)(*piStack_fc + 8) * 4))(uVar8);
      uVar10 = (undefined4)((ulonglong)uVar8 >> 0x20);
      iVar12 = piVar18[2];
      if ((iVar12 == 0) || (piVar18[2] = iVar12 + -1, iVar12 == 0)) {
        uVar8 = CONCAT44(uVar10,piVar18);
        (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(uVar8);
        uVar10 = (undefined4)((ulonglong)uVar8 >> 0x20);
      }
    }
    piVar18 = piStack_104;
    if ((piStack_104 != (int *)0x0) &&
       (iVar12 = piStack_104[1], piStack_104[1] = iVar12 + -1, iVar12 == 0)) {
      uVar8 = CONCAT44(uVar10,piStack_104);
      (**(code **)((ulonglong)*(uint *)(*piStack_104 + 8) * 4))(uVar8);
      uVar10 = (undefined4)((ulonglong)uVar8 >> 0x20);
      iVar12 = piVar18[2];
      if ((iVar12 == 0) || (piVar18[2] = iVar12 + -1, iVar12 == 0)) {
        uVar8 = CONCAT44(uVar10,piVar18);
        (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(uVar8);
        uVar10 = (undefined4)((ulonglong)uVar8 >> 0x20);
      }
    }
    iVar12 = unnamed_function_5754(auStack_b8);
    if (iVar12 != 0) {
      iVar12 = unnamed_function_5754(auStack_90);
      if (iVar12 != 0) {
        uStack_11c = 5;
        uStack_120 = 0x14654e;
        uStack_230 = 0x50014654e;
        uVar17 = unnamed_function_7014(auStack_90,&uStack_230);
        uStack_124 = 5;
        uStack_128 = 0x14654e;
        uStack_238 = 0x50014654e;
        uVar14 = unnamed_function_7014(auStack_b8,&uStack_238);
        iVar12 = unnamed_function_5759(uVar17,uVar14);
        if (iVar12 != 0) {
          uStack_12c = 5;
          uStack_130 = 0x141915;
          uStack_240 = 0x500141915;
          uVar17 = unnamed_function_7014(auStack_90,&uStack_240);
          uStack_134 = 5;
          uStack_138 = 0x141915;
          uStack_248 = 0x500141915;
          uVar14 = unnamed_function_7014(auStack_b8,&uStack_248);
          iVar12 = unnamed_function_5759(uVar17,uVar14);
          if (iVar12 == 0) {
            uStack_13c = 7;
            uStack_140 = 0x146fad;
            uStack_250 = 0x700146fad;
            uVar17 = unnamed_function_7014(auStack_b8,&uStack_250);
            iVar12 = unnamed_function_5754(uVar17);
            if (iVar12 == 0) {
              uStack_154 = 0xd;
              uStack_158 = 0x1401f2;
              uStack_258 = 0xd001401f2;
              uVar17 = unnamed_function_7014(auStack_90,&uStack_258);
              piStack_108 = (int *)0x0;
              piStack_104 = (int *)0x0;
              uStack_100 = 0;
              piStack_fc = (int *)0x0;
              uStack_f8 = 0;
              piStack_f4 = (int *)0x0;
              dStack_110 = 1.0;
              uStack_118 = CONCAT71(uStack_118._1_7_,2);
              iVar12 = unnamed_function_5759(uVar17,&uStack_118);
              if (iVar12 == 0) {
                uStack_15c = 5;
                uStack_160 = 0x14654e;
                uStack_260 = 0x50014654e;
                uVar17 = unnamed_function_7014(auStack_90,&uStack_260);
                unnamed_function_5761(&uStack_1d8,uVar17);
                puVar19 = (undefined8 *)
                          export::
                          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                                    (&uStack_1d8,0,0x16dbea,7);
                uStack_150 = *puVar19;
                *puVar19 = 0;
                uStack_148 = *(undefined4 *)(puVar19 + 1);
                *(undefined4 *)(puVar19 + 1) = 0;
                if (uStack_1d0._3_1_ < '\0') {
                  unnamed_function_14769((undefined8 *)uStack_1d8);
                }
              }
              else {
                uStack_164 = 9;
                uStack_168 = 0x143a47;
                uStack_268 = 0x900143a47;
                uVar17 = unnamed_function_7014(auStack_b8,&uStack_268);
                unnamed_function_5761(auStack_18,uVar17);
                uVar31 = ((uint)uStack_10 & 0x7fffffff) - 1;
                uVar25 = (uint)uStack_10._3_1_;
                bVar1 = -1 < (int)uVar25;
                if (bVar1) {
                  uVar31 = 10;
                }
                uVar32 = auStack_18._4_4_;
                if (bVar1) {
                  uVar32 = uVar25;
                }
                if (uVar31 == uVar32) {
                  if (0x7fffffed < (int)uVar31) {
code_r0x8052d156:
                    unnamed_function_209();
                    do {
                      halt_trap();
                    } while( true );
                  }
                  uVar28 = uVar31 + 1;
                  uVar32 = uVar28;
                  if (uVar28 <= uVar31 << 1) {
                    uVar32 = uVar31 << 1;
                  }
                  uVar26 = 0x7ffffff0;
                  if (uVar31 < 0x3fffffe8) {
                    uVar26 = (uVar32 & 0x7ffffff0) + 0x10;
                  }
                  iVar12 = export::_Znwm(uVar26);
                  if (uVar31 != 0) {
                    puVar29 = (undefined1 *)auStack_18._0_4_;
                    if (bVar1) {
                      puVar29 = auStack_18;
                    }
                    memory_copy(0,0,uVar31,puVar29,iVar12);
                  }
                  *(undefined1 *)(iVar12 + uVar28) = 0;
                  *(undefined1 *)(uVar31 + iVar12) = 0x20;
                  if ((int)uVar25 < 0) {
                    unnamed_function_14769(auStack_18._0_4_);
                  }
                  auVar2 = _auStack_18;
                  auStack_18._4_4_ = uVar28;
                  auStack_18._0_4_ = iVar12;
                  auVar7 = _auStack_18;
                  uStack_10._4_4_ = auVar2._12_4_;
                  auStack_18 = auVar7._0_8_;
                  uStack_10._0_4_ = uVar26 | 0x80000000;
                }
                else {
                  puVar29 = (undefined1 *)auStack_18._0_4_;
                  if (bVar1) {
                    puVar29 = auStack_18;
                  }
                  puVar29[uVar32] = 0x20;
                  iVar12 = uVar32 + 1;
                  if (uStack_10._3_1_ < '\0') {
                    auStack_18._4_4_ = iVar12;
                  }
                  else {
                    uStack_10._3_1_ = (byte)iVar12 & 0x7f;
                  }
                  puVar29[iVar12] = 0;
                }
                uStack_17c = 8;
                uStack_180 = 0x143a66;
                uStack_1d0 = CONCAT44(uStack_1d0._4_4_,(uint)uStack_10);
                uStack_1d8 = auStack_18;
                uStack_270 = 0x800143a66;
                _auStack_18 = ZEXT812(0);
                uVar17 = unnamed_function_7014(auStack_b8,&uStack_270);
                unnamed_function_5761(&uStack_178,uVar17);
                uVar31 = (uint)uStack_170._3_1_;
                puVar19 = (undefined8 *)uStack_178;
                if (-1 < (int)uVar31) {
                  puVar19 = &uStack_178;
                }
                uVar25 = uStack_178._4_4_;
                if (-1 < (int)uVar31) {
                  uVar25 = uVar31;
                }
                iVar12 = ((uint)uStack_1d0 & 0x7fffffff) - 1;
                bVar1 = -1 < uStack_1d0._3_1_;
                if (bVar1) {
                  iVar12 = 10;
                }
                iVar16 = uStack_1d8._4_4_;
                if (bVar1) {
                  iVar16 = (int)uStack_1d0._3_1_;
                }
                if ((uint)(iVar12 - iVar16) < uVar25) {
                  export::
                  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                            (&uStack_1d8,iVar12,(uVar25 + iVar16) - iVar12,iVar16,iVar16,0,uVar25,
                             puVar19);
                }
                else if (uVar25 != 0) {
                  puVar15 = (undefined8 *)uStack_1d8;
                  if (bVar1) {
                    puVar15 = &uStack_1d8;
                  }
                  if (uVar25 != 0) {
                    memory_copy(0,0,uVar25,puVar19,iVar16 + (int)puVar15);
                  }
                  iVar16 = uVar25 + iVar16;
                  if (uStack_1d0._3_1_ < '\0') {
                    uStack_1d8 = CONCAT44(iVar16,(undefined8 *)uStack_1d8);
                  }
                  else {
                    uStack_1d0 = CONCAT44(uStack_1d0._4_4_,
                                          CONCAT13((char)iVar16,(undefined3)uStack_1d0)) &
                                 0xffffffff7fffffff;
                  }
                  *(undefined1 *)(iVar16 + (int)puVar15) = 0;
                }
                uStack_148 = (uint)uStack_1d0;
                uStack_150 = uStack_1d8;
                uStack_1d8 = 0;
                uStack_1d0 = uStack_1d0 & 0xffffffff00000000;
                if ((int)uStack_170 < 0) {
                  unnamed_function_14769((undefined8 *)uStack_178);
                  if (uStack_1d0._3_1_ < '\0') {
                    unnamed_function_14769((undefined8 *)uStack_1d8);
                  }
                }
                if (uStack_10._3_1_ < '\0') {
                  unnamed_function_14769(auStack_18._0_4_);
                }
              }
              piVar18 = piStack_f4;
              if ((piStack_f4 != (int *)0x0) &&
                 (iVar12 = piStack_f4[1], piStack_f4[1] = iVar12 + -1, iVar12 == 0)) {
                uVar8 = CONCAT44(uVar10,piStack_f4);
                (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 8) * 4))(uVar8);
                uVar10 = (undefined4)((ulonglong)uVar8 >> 0x20);
                iVar12 = piVar18[2];
                if ((iVar12 == 0) || (piVar18[2] = iVar12 + -1, iVar12 == 0)) {
                  uVar8 = CONCAT44(uVar10,piVar18);
                  (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(uVar8);
                  uVar10 = (undefined4)((ulonglong)uVar8 >> 0x20);
                }
              }
              piVar18 = piStack_fc;
              if ((piStack_fc != (int *)0x0) &&
                 (iVar12 = piStack_fc[1], piStack_fc[1] = iVar12 + -1, iVar12 == 0)) {
                uVar8 = CONCAT44(uVar10,piStack_fc);
                (**(code **)((ulonglong)*(uint *)(*piStack_fc + 8) * 4))(uVar8);
                uVar10 = (undefined4)((ulonglong)uVar8 >> 0x20);
                iVar12 = piVar18[2];
                if ((iVar12 == 0) || (piVar18[2] = iVar12 + -1, iVar12 == 0)) {
                  uVar8 = CONCAT44(uVar10,piVar18);
                  (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(uVar8);
                  uVar10 = (undefined4)((ulonglong)uVar8 >> 0x20);
                }
              }
              piVar18 = piStack_104;
              if ((piStack_104 != (int *)0x0) &&
                 (iVar12 = piStack_104[1], piStack_104[1] = iVar12 + -1, iVar12 == 0)) {
                uVar8 = CONCAT44(uVar10,piStack_104);
                (**(code **)((ulonglong)*(uint *)(*piStack_104 + 8) * 4))(uVar8);
                uVar10 = (undefined4)((ulonglong)uVar8 >> 0x20);
                iVar12 = piVar18[2];
                if ((iVar12 == 0) || (piVar18[2] = iVar12 + -1, iVar12 == 0)) {
                  uVar8 = CONCAT44(uVar10,piVar18);
                  (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(uVar8);
                  uVar10 = (undefined4)((ulonglong)uVar8 >> 0x20);
                }
              }
              iVar16 = (int)uStack_148._3_1_;
              iVar12 = uStack_150._4_4_;
              if (-1 < iVar16) {
                iVar12 = iVar16;
              }
              uVar31 = iVar12 + 8;
              if (0x7fffffee < uVar31) goto code_r0x8052d156;
              puVar19 = (undefined8 *)uStack_150;
              if (uVar31 < 0xb) {
                uStack_1e0 = CONCAT13((char)uVar31,(undefined3)uStack_1e0);
                puVar15 = &uStack_1e8;
              }
              else {
                puVar15 = (undefined8 *)export::_Znwm((uVar31 & 0x7ffffff0) + 0x10);
                uStack_1e0 = (uVar31 & 0x7ffffff0) + 0x80000010;
                uStack_1e8 = CONCAT44(uVar31,puVar15);
              }
              if (iVar12 != 0) {
                puVar30 = puVar19;
                if (-1 < iVar16) {
                  puVar30 = &uStack_150;
                }
                memory_copy(0,0,iVar12,puVar30,puVar15);
              }
              *(undefined1 *)((undefined8 *)((int)puVar15 + iVar12) + 1) = 0;
              *(undefined8 *)((int)puVar15 + iVar12) = 0x20776f6e20736920;
              uStack_1ec = 5;
              uStack_1f0 = 0x141915;
              uStack_278 = 0x500141915;
              uVar14 = 0x143302;
              uVar17 = unnamed_function_7014(auStack_b8,&uStack_278);
              dVar20 = unnamed_function_5753(uVar17);
              if (dVar20 <= 0.0) {
                uVar14 = 0x14333c;
              }
              uVar31 = 6;
              if (dVar20 <= 0.0) {
                uVar31 = 7;
              }
              iVar12 = (uStack_1e0 & 0x7fffffff) - 1;
              bVar1 = -1 < uStack_1e0._3_1_;
              if (bVar1) {
                iVar12 = 10;
              }
              iVar24 = uStack_1e8._4_4_;
              if (bVar1) {
                iVar24 = (int)uStack_1e0._3_1_;
              }
              if ((uint)(iVar12 - iVar24) < uVar31) {
                export::
                _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                          (&uStack_1e8,iVar12,(uVar31 + iVar24) - iVar12,iVar24,iVar24,0,uVar31,
                           uVar14);
              }
              else {
                puVar15 = (undefined8 *)uStack_1e8;
                if (bVar1) {
                  puVar15 = &uStack_1e8;
                }
                if (uVar31 != 0) {
                  memory_copy(0,0,uVar31,uVar14,iVar24 + (int)puVar15);
                }
                iVar24 = uVar31 + iVar24;
                if ((int)uStack_1e0 < 0) {
                  uStack_1e8 = CONCAT44(iVar24,(undefined8 *)uStack_1e8);
                }
                else {
                  uStack_1e0 = CONCAT13((char)iVar24,(undefined3)uStack_1e0) & 0x7fffffff;
                }
                *(undefined1 *)(iVar24 + (int)puVar15) = 0;
              }
              uVar31 = uStack_1e0;
              uVar8 = uStack_1e8;
              uStack_170 = uStack_1e0;
              uStack_178 = uStack_1e8;
              uStack_1e8 = 0;
              uStack_1e0 = 0;
              uVar25 = (uVar31 & 0x7fffffff) - 1;
              uStack_170._3_1_ = (char)(uVar31 >> 0x18);
              uVar32 = (uint)uStack_170._3_1_;
              bVar1 = -1 < (int)uVar32;
              if (bVar1) {
                uVar25 = 10;
              }
              uStack_178._4_4_ = (uint)((ulonglong)uVar8 >> 0x20);
              uVar28 = uStack_178._4_4_;
              if (bVar1) {
                uVar28 = uVar32;
              }
              uStack_178 = uVar8;
              uStack_170 = uVar31;
              if (uVar25 == uVar28) {
                if (0x7fffffed < (int)uVar25) goto code_r0x8052d156;
                uVar31 = uVar25 + 1;
                uVar28 = uVar31;
                if (uVar31 <= uVar25 << 1) {
                  uVar28 = uVar25 << 1;
                }
                uVar26 = 0x7ffffff0;
                if (uVar25 < 0x3fffffe8) {
                  uVar26 = (uVar28 & 0x7ffffff0) + 0x10;
                }
                iVar12 = export::_Znwm(uVar26);
                if (uVar25 != 0) {
                  puVar15 = (undefined8 *)uStack_178;
                  if (bVar1) {
                    puVar15 = &uStack_178;
                  }
                  memory_copy(0,0,uVar25,puVar15,iVar12);
                }
                *(undefined1 *)(uVar31 + iVar12) = 0;
                *(undefined1 *)(iVar12 + uVar25) = 0x2e;
                if ((int)uVar32 < 0) {
                  unnamed_function_14769((undefined8 *)uStack_178);
                }
                uVar26 = uVar26 | 0x80000000;
              }
              else {
                uStack_178._0_4_ = (undefined8 *)uVar8;
                puVar15 = (undefined8 *)uStack_178;
                if (bVar1) {
                  puVar15 = &uStack_178;
                }
                *(undefined1 *)((int)puVar15 + uVar28) = 0x2e;
                iVar12 = uVar28 + 1;
                if ((int)uStack_170 < 0) {
                  uStack_178 = CONCAT44(iVar12,(undefined8 *)uStack_178);
                }
                else {
                  uStack_170 = CONCAT13((char)iVar12,(undefined3)uStack_170) & 0x7fffffff;
                }
                *(undefined1 *)(iVar12 + (int)puVar15) = 0;
                uVar31 = uStack_178._4_4_;
                iVar12 = (int)(undefined8 *)uStack_178;
                uVar26 = uStack_170;
              }
              uStack_170 = 0;
              uStack_178 = 0;
              uStack_1d0 = 0;
              uStack_1d8 = CONCAT71(uStack_1d8._1_7_,3);
              piStack_1c4 = (int *)export::_Znwm(0x18);
              piStack_1c4[5] = uVar26;
              piStack_1c4[4] = uVar31;
              piStack_1c4[3] = iVar12;
              *piStack_1c4 = 0x174328;
              piStack_1c4[1] = 0;
              piStack_1c4[2] = 0;
              _auStack_1c0 = ZEXT816(0);
              uStack_1ac = 1;
              piStack_1c8 = piStack_1c4 + 3;
              puStack_1b0 = &uStack_1d8;
              uStack_280 = CONCAT44(1,puStack_1b0);
              unnamed_function_5755(auStack_1a8,&uStack_280);
              piVar5 = piStack_fc;
              piVar3 = piStack_104;
              piVar18 = piStack_184;
              uVar17 = uStack_188;
              auVar2 = auStack_198;
              _auStack_18 = auStack_1a8;
              piStack_104 = auStack_198._4_4_;
              piVar4 = piStack_104;
              piStack_fc = auStack_198._12_4_;
              piVar6 = piStack_fc;
              piStack_104 = piVar3;
              piStack_fc = piVar5;
              if (*(char *)(piVar22[4] + 8) == '\0') {
                uVar8 = CONCAT44(uVar10,piVar22 + 1);
                iVar12 = (**(code **)((ulonglong)(uint)piVar22[3] * 4))(uVar8);
                uVar10 = (undefined4)((ulonglong)uVar8 >> 0x20);
                if (iVar12 == 0) goto code_r0x8052c86a;
                uStack_4 = 0xd;
                uStack_8 = 0x1458b0;
                piStack_f4 = piVar18;
                uStack_f8 = uVar17;
                uStack_118 = auStack_18;
                dStack_110 = (double)uStack_10;
                piStack_108 = auVar2._0_4_;
                uStack_100 = auVar2._8_4_;
                uStack_2b0 = auStack_18;
                uStack_2a8 = uStack_10;
                auStack_2a0 = auVar2;
                uStack_288 = 0xd001458b0;
                piStack_104 = piVar4;
                piStack_fc = piVar6;
                unnamed_function_5354(iVar12,&uStack_288,&uStack_2b0);
              }
              else {
code_r0x8052c86a:
                if ((piVar18 != (int *)0x0) &&
                   (iVar12 = piVar18[1], piVar18[1] = iVar12 + -1, iVar12 == 0)) {
                  uVar8 = CONCAT44(uVar10,piVar18);
                  (**(code **)((ulonglong)*(uint *)(*piVar18 + 8) * 4))(uVar8);
                  uVar10 = (undefined4)((ulonglong)uVar8 >> 0x20);
                  iVar12 = piVar18[2];
                  if ((iVar12 == 0) || (piVar18[2] = iVar12 + -1, iVar12 == 0)) {
                    uVar8 = CONCAT44(uVar10,piVar18);
                    (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(uVar8);
                    uVar10 = (undefined4)((ulonglong)uVar8 >> 0x20);
                  }
                }
                if ((piVar6 != (int *)0x0) &&
                   (iVar12 = piVar6[1], piVar6[1] = iVar12 + -1, iVar12 == 0)) {
                  uVar8 = CONCAT44(uVar10,piVar6);
                  (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(uVar8);
                  uVar10 = (undefined4)((ulonglong)uVar8 >> 0x20);
                  iVar12 = piVar6[2];
                  if ((iVar12 == 0) || (piVar6[2] = iVar12 + -1, iVar12 == 0)) {
                    uVar8 = CONCAT44(uVar10,piVar6);
                    (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(uVar8);
                    uVar10 = (undefined4)((ulonglong)uVar8 >> 0x20);
                  }
                }
                if ((piVar4 != (int *)0x0) &&
                   (iVar12 = piVar4[1], piVar4[1] = iVar12 + -1, iVar12 == 0)) {
                  uVar8 = CONCAT44(uVar10,piVar4);
                  (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(uVar8);
                  uVar10 = (undefined4)((ulonglong)uVar8 >> 0x20);
                  iVar12 = piVar4[2];
                  if ((iVar12 == 0) || (piVar4[2] = iVar12 + -1, iVar12 == 0)) {
                    uVar8 = CONCAT44(uVar10,piVar4);
                    (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar8);
                    uVar10 = (undefined4)((ulonglong)uVar8 >> 0x20);
                  }
                }
              }
              piVar18 = piStack_1b4;
              if ((piStack_1b4 != (int *)0x0) &&
                 (iVar12 = piStack_1b4[1], piStack_1b4[1] = iVar12 + -1, iVar12 == 0)) {
                uVar8 = CONCAT44(uVar10,piStack_1b4);
                (**(code **)((ulonglong)*(uint *)(*piStack_1b4 + 8) * 4))(uVar8);
                uVar10 = (undefined4)((ulonglong)uVar8 >> 0x20);
                iVar12 = piVar18[2];
                if ((iVar12 == 0) || (piVar18[2] = iVar12 + -1, iVar12 == 0)) {
                  uVar8 = CONCAT44(uVar10,piVar18);
                  (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(uVar8);
                  uVar10 = (undefined4)((ulonglong)uVar8 >> 0x20);
                }
              }
              uVar17 = auStack_1c0._4_4_;
              if (((int *)auStack_1c0._4_4_ != (int *)0x0) &&
                 (iVar12 = *(int *)(auStack_1c0._4_4_ + 4),
                 *(int *)(auStack_1c0._4_4_ + 4) = iVar12 + -1, iVar12 == 0)) {
                uVar8 = CONCAT44(uVar10,auStack_1c0._4_4_);
                (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1c0._4_4_ + 8) * 4))(uVar8);
                uVar10 = (undefined4)((ulonglong)uVar8 >> 0x20);
                iVar12 = *(int *)(uVar17 + 8);
                if ((iVar12 == 0) || (*(int *)(uVar17 + 8) = iVar12 + -1, iVar12 == 0)) {
                  uVar8 = CONCAT44(uVar10,uVar17);
                  (**(code **)((ulonglong)*(uint *)(*(int *)uVar17 + 0x10) * 4))(uVar8);
                  uVar10 = (undefined4)((ulonglong)uVar8 >> 0x20);
                }
              }
              piVar18 = piStack_1c4;
              if ((piStack_1c4 != (int *)0x0) &&
                 (iVar12 = piStack_1c4[1], piStack_1c4[1] = iVar12 + -1, iVar12 == 0)) {
                uVar8 = CONCAT44(uVar10,piStack_1c4);
                (**(code **)((ulonglong)*(uint *)(*piStack_1c4 + 8) * 4))(uVar8);
                uVar10 = (undefined4)((ulonglong)uVar8 >> 0x20);
                iVar12 = piVar18[2];
                if ((iVar12 == 0) || (piVar18[2] = iVar12 + -1, iVar12 == 0)) {
                  uVar8 = CONCAT44(uVar10,piVar18);
                  (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(uVar8);
                  uVar10 = (undefined4)((ulonglong)uVar8 >> 0x20);
                }
              }
              if ((int)uStack_1e0 < 0) {
                unnamed_function_14769((undefined8 *)uStack_1e8);
              }
              if (iVar16 < 0) {
                unnamed_function_14769(puVar19);
              }
            }
          }
        }
      }
    }
    piVar18 = piStack_94;
    if ((piStack_94 != (int *)0x0) &&
       (iVar12 = piStack_94[1], piStack_94[1] = iVar12 + -1, iVar12 == 0)) {
      uVar8 = CONCAT44(uVar10,piStack_94);
      (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(uVar8);
      uVar10 = (undefined4)((ulonglong)uVar8 >> 0x20);
      iVar12 = piVar18[2];
      if ((iVar12 == 0) || (piVar18[2] = iVar12 + -1, iVar12 == 0)) {
        uVar8 = CONCAT44(uVar10,piVar18);
        (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(uVar8);
        uVar10 = (undefined4)((ulonglong)uVar8 >> 0x20);
      }
    }
    piVar18 = piStack_9c;
    if ((piStack_9c != (int *)0x0) &&
       (iVar12 = piStack_9c[1], piStack_9c[1] = iVar12 + -1, iVar12 == 0)) {
      uVar8 = CONCAT44(uVar10,piStack_9c);
      (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(uVar8);
      uVar10 = (undefined4)((ulonglong)uVar8 >> 0x20);
      iVar12 = piVar18[2];
      if ((iVar12 == 0) || (piVar18[2] = iVar12 + -1, iVar12 == 0)) {
        uVar8 = CONCAT44(uVar10,piVar18);
        (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(uVar8);
        uVar10 = (undefined4)((ulonglong)uVar8 >> 0x20);
      }
    }
    piVar18 = piStack_a4;
    if ((piStack_a4 != (int *)0x0) &&
       (iVar12 = piStack_a4[1], piStack_a4[1] = iVar12 + -1, iVar12 == 0)) {
      uVar8 = CONCAT44(uVar10,piStack_a4);
      (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(uVar8);
      uVar10 = (undefined4)((ulonglong)uVar8 >> 0x20);
      iVar12 = piVar18[2];
      if ((iVar12 == 0) || (piVar18[2] = iVar12 + -1, iVar12 == 0)) {
        uVar8 = CONCAT44(uVar10,piVar18);
        (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(uVar8);
        uVar10 = (undefined4)((ulonglong)uVar8 >> 0x20);
      }
    }
    piVar18 = piStack_6c;
    if ((piStack_6c != (int *)0x0) &&
       (iVar12 = piStack_6c[1], piStack_6c[1] = iVar12 + -1, iVar12 == 0)) {
      uVar8 = CONCAT44(uVar10,piStack_6c);
      (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(uVar8);
      uVar10 = (undefined4)((ulonglong)uVar8 >> 0x20);
      iVar12 = piVar18[2];
      if ((iVar12 == 0) || (piVar18[2] = iVar12 + -1, iVar12 == 0)) {
        uVar8 = CONCAT44(uVar10,piVar18);
        (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(uVar8);
        uVar10 = (undefined4)((ulonglong)uVar8 >> 0x20);
      }
    }
    piVar18 = piStack_74;
    if ((piStack_74 != (int *)0x0) &&
       (iVar12 = piStack_74[1], piStack_74[1] = iVar12 + -1, iVar12 == 0)) {
      uVar8 = CONCAT44(uVar10,piStack_74);
      (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(uVar8);
      uVar10 = (undefined4)((ulonglong)uVar8 >> 0x20);
      iVar12 = piVar18[2];
      if ((iVar12 == 0) || (piVar18[2] = iVar12 + -1, iVar12 == 0)) {
        uVar8 = CONCAT44(uVar10,piVar18);
        (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(uVar8);
        uVar10 = (undefined4)((ulonglong)uVar8 >> 0x20);
      }
    }
    piVar18 = piStack_7c;
    if ((piStack_7c != (int *)0x0) &&
       (iVar12 = piStack_7c[1], piStack_7c[1] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(CONCAT44(uVar10,piStack_7c));
      iVar12 = piVar18[2];
      if ((iVar12 == 0) || (piVar18[2] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(piVar18);
      }
    }
    uVar27 = uVar27 + 1;
    param4 = param4 + iVar9;
  } while( true );
}



/* F5389   WASM index 5389  Address 0x8052d15d */

void unnamed_function_5389(int *param1,undefined4 param2,undefined4 param3)

{
  int *piVar1;
  undefined4 in_register_20000004;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 (*pauVar5) [16];
  undefined4 uVar6;
  double dVar7;
  longlong lVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined1 auStack_108 [16];
  undefined1 auStack_f8 [16];
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined1 auStack_d8 [16];
  undefined1 auStack_c8 [16];
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined1 *puStack_a0;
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
  double dStack_60;
  undefined8 uStack_58;
  undefined1 auStack_50 [16];
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [16];
  int *piStack_28;
  int *piStack_24;
  undefined1 auStack_20 [8];
  undefined4 uStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  piVar9 = (int *)*param1;
  uStack_4 = 8;
  uStack_8 = 0x153dff;
  uStack_a8 = 0x800153dff;
  uVar3 = unnamed_function_7014(param2,&uStack_a8);
  uStack_c = 0xb;
  uStack_10 = 0x14193b;
  uStack_b0 = 0xb0014193b;
  iVar10 = 0;
  uVar2 = CONCAT44(in_register_20000004,param2);
  uVar4 = unnamed_function_7014(param2,&uStack_b0);
  do {
    uVar6 = (undefined4)((ulonglong)uVar2 >> 0x20);
    pauVar5 = (undefined1 (*) [16])unnamed_function_7012(*piVar9 + 0xb88,iVar10);
    auStack_38 = *pauVar5;
    piStack_28 = *(int **)pauVar5[1];
    piStack_24 = *(int **)(pauVar5[1] + 4);
    if (piStack_24 != (int *)0x0) {
      piStack_24[1] = piStack_24[1] + 1;
    }
    iVar11 = *(int *)(pauVar5[1] + 0xc);
    auStack_20 = *(undefined1 (*) [8])(pauVar5[1] + 8);
    if (iVar11 != 0) {
      *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 1;
    }
    uStack_18 = *(undefined4 *)pauVar5[2];
    piStack_14 = *(int **)(pauVar5[2] + 4);
    if (piStack_14 != (int *)0x0) {
      *(int *)((int)piStack_14 + 4) = *(int *)((int)piStack_14 + 4) + 1;
    }
    uVar2 = CONCAT44(uVar6,auStack_38);
    iVar11 = unnamed_function_5754(auStack_38);
    if (iVar11 != 0) {
      uStack_3c = 2;
      uStack_40 = 0x146670;
      uVar6 = unnamed_function_7012(uVar3,iVar10);
      iVar11 = unnamed_function_5749(uVar6);
      if (iVar11 == 0) {
        dVar7 = unnamed_function_5753(uVar6);
      }
      else {
        lVar8 = unnamed_function_5751(uVar6);
        dVar7 = (double)lVar8;
      }
      iVar11 = unnamed_function_5280(dVar7);
      uStack_58 = 0;
      auStack_c8 = ZEXT816(0);
      uStack_68 = 2;
      dStack_60 = (double)iVar11;
      uStack_e0 = CONCAT71(uStack_67,2);
      uStack_b8 = CONCAT44(uStack_3c,uStack_40);
      auStack_d8._8_8_ = 0;
      auStack_d8._0_8_ = dStack_60;
      auStack_50 = auStack_c8;
      unnamed_function_7016(auStack_38,&uStack_b8,&uStack_e0);
      uStack_6c = 5;
      uStack_70 = 0x141915;
      uVar6 = unnamed_function_7012(uVar4,iVar10);
      iVar11 = unnamed_function_5749(uVar6);
      if (iVar11 == 0) {
        dVar7 = unnamed_function_5753(uVar6);
      }
      else {
        lVar8 = unnamed_function_5751(uVar6);
        dVar7 = (double)lVar8;
      }
      iVar11 = unnamed_function_5280(dVar7);
      uStack_88 = 0;
      auStack_f8 = ZEXT816(0);
      uStack_98 = 2;
      dStack_90 = (double)iVar11;
      uStack_110 = CONCAT71(uStack_97,2);
      uStack_e8 = CONCAT44(uStack_6c,uStack_70);
      auStack_108._8_8_ = 0;
      auStack_108._0_8_ = dStack_90;
      uVar2 = CONCAT44((int)((ulonglong)dVar7 >> 0x20),auStack_38);
      auStack_80 = auStack_f8;
      unnamed_function_7016(auStack_38,&uStack_e8,&uStack_110);
    }
    piVar1 = piStack_14;
    if ((piStack_14 != (int *)0x0) &&
       (iVar11 = piStack_14[1], piStack_14[1] = iVar11 + -1, iVar11 == 0)) {
      uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piStack_14);
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar2);
      iVar11 = piVar1[2];
      if ((iVar11 == 0) || (piVar1[2] = iVar11 + -1, iVar11 == 0)) {
        uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
      }
    }
    uVar6 = auStack_20._4_4_;
    if (((int *)auStack_20._4_4_ != (int *)0x0) &&
       (iVar11 = *(int *)(auStack_20._4_4_ + 4), *(int *)(auStack_20._4_4_ + 4) = iVar11 + -1,
       iVar11 == 0)) {
      uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),auStack_20._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._4_4_ + 8) * 4))(uVar2);
      iVar11 = *(int *)(uVar6 + 8);
      if ((iVar11 == 0) || (*(int *)(uVar6 + 8) = iVar11 + -1, iVar11 == 0)) {
        uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),uVar6);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar2);
      }
    }
    piVar1 = piStack_24;
    if ((piStack_24 != (int *)0x0) &&
       (iVar11 = piStack_24[1], piStack_24[1] = iVar11 + -1, iVar11 == 0)) {
      uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piStack_24);
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(uVar2);
      iVar11 = piVar1[2];
      if ((iVar11 == 0) || (piVar1[2] = iVar11 + -1, iVar11 == 0)) {
        uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
      }
    }
    iVar10 = iVar10 + 1;
  } while (iVar10 != 0x32);
  iVar10 = *piVar9;
  auStack_38._8_8_ = 0;
  auStack_38[0] = 3;
  uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
  piStack_24 = (int *)export::_Znwm(0x18);
  *(undefined1 *)((int)piStack_24 + 0x17) = 7;
  *piStack_24 = 0x174328;
  piStack_24[1] = 0;
  piStack_24[2] = 0;
  *(undefined1 *)((int)piStack_24 + 0x13) = 0;
  *(uint *)((int)piStack_24 + 0xf) = CONCAT31(uRam00135c9d,iRam00135c99._3_1_);
  piStack_24[3] = iRam00135c99;
  uStack_9c = 1;
  _auStack_20 = ZEXT816(0);
  piStack_28 = piStack_24 + 3;
  puStack_a0 = auStack_38;
  uStack_118 = CONCAT44(1,puStack_a0);
  unnamed_function_5491(iVar10,&uStack_118);
  piVar1 = piStack_14;
  if ((piStack_14 != (int *)0x0) &&
     (iVar10 = piStack_14[1], piStack_14[1] = iVar10 + -1, iVar10 == 0)) {
    uVar2 = CONCAT44(uVar3,piStack_14);
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar10 = piVar1[2];
    if ((iVar10 == 0) || (piVar1[2] = iVar10 + -1, iVar10 == 0)) {
      uVar2 = CONCAT44(uVar3,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  uVar4 = auStack_20._4_4_;
  if (((int *)auStack_20._4_4_ != (int *)0x0) &&
     (iVar10 = *(int *)(auStack_20._4_4_ + 4), *(int *)(auStack_20._4_4_ + 4) = iVar10 + -1,
     iVar10 == 0)) {
    uVar2 = CONCAT44(uVar3,auStack_20._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._4_4_ + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar10 = *(int *)(uVar4 + 8);
    if ((iVar10 == 0) || (*(int *)(uVar4 + 8) = iVar10 + -1, iVar10 == 0)) {
      uVar2 = CONCAT44(uVar3,uVar4);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar1 = piStack_24;
  if ((piStack_24 != (int *)0x0) &&
     (iVar10 = piStack_24[1], piStack_24[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(CONCAT44(uVar3,piStack_24));
    iVar10 = piVar1[2];
    if ((iVar10 == 0) || (piVar1[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  unnamed_function_5411(piVar9 + 1);
  return;
}



/* F5390   WASM index 5390  Address 0x8052d6a3 */

void unnamed_function_5390(int *param1,undefined4 param2,undefined4 param3)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  int iVar7;
  uint param2_00;
  undefined1 (*pauVar8) [16];
  undefined4 uVar9;
  undefined4 param2_01;
  int iVar10;
  double dVar11;
  longlong lVar12;
  int *piVar13;
  undefined1 auVar14 [16];
  undefined8 uStack_278;
  undefined8 uStack_270;
  undefined8 uStack_268;
  undefined8 uStack_260;
  undefined8 uStack_258;
  undefined1 auStack_250 [16];
  undefined8 uStack_238;
  undefined8 uStack_230;
  undefined8 uStack_228;
  undefined8 uStack_220;
  undefined8 uStack_218;
  double dStack_210;
  undefined8 uStack_208;
  undefined1 auStack_200 [16];
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined1 auStack_1c0 [16];
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined1 auStack_188 [16];
  undefined4 uStack_178;
  int *piStack_174;
  undefined4 uStack_170;
  int *piStack_16c;
  undefined4 uStack_168;
  int *piStack_164;
  undefined1 *puStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined8 uStack_150;
  undefined1 auStack_148 [16];
  undefined4 uStack_138;
  int *piStack_134;
  undefined8 *puStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined8 *puStack_120;
  undefined4 uStack_11c;
  double dStack_118;
  undefined8 uStack_110;
  undefined1 auStack_108 [16];
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined1 auStack_d0 [16];
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  int *piStack_98;
  int *piStack_94;
  undefined4 uStack_90;
  int *piStack_8c;
  undefined4 uStack_88;
  int *piStack_84;
  undefined4 uStack_80;
  int *piStack_7c;
  double dStack_78;
  undefined8 uStack_70;
  undefined1 auStack_68 [12];
  int *piStack_5c;
  undefined1 auStack_58 [12];
  int *piStack_4c;
  undefined1 auStack_48 [16];
  undefined4 uStack_38;
  int *piStack_34;
  undefined4 uStack_30;
  int *piStack_2c;
  undefined4 uStack_28;
  int *piStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined8 uStack_18;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  piVar13 = (int *)*param1;
  uStack_1c = 10;
  uStack_20 = 0x131501;
  uStack_198 = 0xa00131501;
  uVar6 = unnamed_function_7014(param2,&uStack_198);
  iVar7 = unnamed_function_5749(uVar6);
  if (iVar7 == 0) {
    dVar11 = unnamed_function_5753(uVar6);
  }
  else {
    lVar12 = unnamed_function_5751(uVar6);
    dVar11 = (double)lVar12;
  }
  param2_00 = unnamed_function_5280(dVar11);
  uVar6 = (undefined4)((ulonglong)dVar11 >> 0x20);
  if (*(char *)piVar13[3] == '\x01') {
    *(char *)piVar13[3] = '\0';
    if ((int)param2_00 < 0) {
      return;
    }
    uStack_154 = 0xb;
    uStack_158 = 0x154131;
    uStack_e4 = 0x19;
    uStack_e8 = 0x1500b2;
    iVar7 = piVar13[1];
    uStack_268 = 0xb00154131;
    pauVar8 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_268);
    uStack_a8 = CONCAT44(uStack_a8._4_4_,0x154131);
    auVar14 = *pauVar8;
    uStack_a0 = auVar14._0_8_;
    piStack_98 = auVar14._8_4_;
    piStack_94 = auVar14._12_4_;
    uStack_90 = *(undefined4 *)pauVar8[1];
    piStack_8c = *(int **)(pauVar8[1] + 4);
    if (piStack_8c != (int *)0x0) {
      piStack_8c[1] = piStack_8c[1] + 1;
    }
    uStack_88 = *(undefined4 *)(pauVar8[1] + 8);
    piStack_84 = *(int **)(pauVar8[1] + 0xc);
    if (piStack_84 != (int *)0x0) {
      piStack_84[1] = piStack_84[1] + 1;
    }
    uStack_80 = *(undefined4 *)pauVar8[2];
    piStack_7c = *(int **)(pauVar8[2] + 4);
    if (piStack_7c != (int *)0x0) {
      piStack_7c[1] = piStack_7c[1] + 1;
    }
    uStack_11c = 2;
    uStack_70 = CONCAT71(uStack_70._1_7_,2);
    dStack_78 = (double)CONCAT44(dStack_78._4_4_,0x131501);
    _auStack_58 = ZEXT816(0);
    stack0xffffffa0 = 0;
    auStack_68._0_8_ = (double)param2_00;
    puStack_120 = &uStack_a8;
    uStack_270 = CONCAT44(2,puStack_120);
    unnamed_function_5756(auStack_48,&uStack_270);
    uStack_278 = CONCAT44(uStack_e4,uStack_e8);
    unnamed_function_5370(iVar7,0x1300003b,&uStack_278,auStack_48);
    if ((piStack_24 != (int *)0x0) &&
       (iVar7 = piStack_24[1], piStack_24[1] = iVar7 + -1, iVar7 == 0)) {
      uVar5 = CONCAT44(uVar6,piStack_24);
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(uVar5);
      uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
      iVar7 = piStack_24[2];
      if ((iVar7 == 0) || (piStack_24[2] = iVar7 + -1, iVar7 == 0)) {
        uVar5 = CONCAT44(uVar6,piStack_24);
        (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(uVar5);
        uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
      }
    }
    if ((piStack_2c != (int *)0x0) &&
       (iVar7 = piStack_2c[1], piStack_2c[1] = iVar7 + -1, iVar7 == 0)) {
      uVar5 = CONCAT44(uVar6,piStack_2c);
      (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(uVar5);
      uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
      iVar7 = piStack_2c[2];
      if ((iVar7 == 0) || (piStack_2c[2] = iVar7 + -1, iVar7 == 0)) {
        uVar5 = CONCAT44(uVar6,piStack_2c);
        (**(code **)((ulonglong)*(uint *)(*piStack_2c + 0x10) * 4))(uVar5);
        uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
      }
    }
    if ((piStack_34 != (int *)0x0) &&
       (iVar7 = piStack_34[1], piStack_34[1] = iVar7 + -1, iVar7 == 0)) {
      uVar5 = CONCAT44(uVar6,piStack_34);
      (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(uVar5);
      uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
      iVar7 = piStack_34[2];
      if ((iVar7 == 0) || (piStack_34[2] = iVar7 + -1, iVar7 == 0)) {
        uVar5 = CONCAT44(uVar6,piStack_34);
        (**(code **)((ulonglong)*(uint *)(*piStack_34 + 0x10) * 4))(uVar5);
        uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
      }
    }
    piVar13 = piStack_4c;
    if ((piStack_4c != (int *)0x0) &&
       (iVar7 = piStack_4c[1], piStack_4c[1] = iVar7 + -1, iVar7 == 0)) {
      uVar5 = CONCAT44(uVar6,piStack_4c);
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(uVar5);
      uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
      iVar7 = piVar13[2];
      if ((iVar7 == 0) || (piVar13[2] = iVar7 + -1, iVar7 == 0)) {
        uVar5 = CONCAT44(uVar6,piVar13);
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(uVar5);
        uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
      }
    }
    uVar9 = auStack_58._4_4_;
    if (((int *)auStack_58._4_4_ != (int *)0x0) &&
       (iVar7 = *(int *)(auStack_58._4_4_ + 4), *(int *)(auStack_58._4_4_ + 4) = iVar7 + -1,
       iVar7 == 0)) {
      uVar5 = CONCAT44(uVar6,auStack_58._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._4_4_ + 8) * 4))(uVar5);
      uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
      iVar7 = *(int *)(uVar9 + 8);
      if ((iVar7 == 0) || (*(int *)(uVar9 + 8) = iVar7 + -1, iVar7 == 0)) {
        uVar5 = CONCAT44(uVar6,uVar9);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar5);
        uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
      }
    }
    piVar13 = piStack_5c;
    if ((piStack_5c != (int *)0x0) &&
       (iVar7 = piStack_5c[1], piStack_5c[1] = iVar7 + -1, iVar7 == 0)) {
      uVar5 = CONCAT44(uVar6,piStack_5c);
      (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(uVar5);
      uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
      iVar7 = piVar13[2];
      if ((iVar7 == 0) || (piVar13[2] = iVar7 + -1, iVar7 == 0)) {
        uVar5 = CONCAT44(uVar6,piVar13);
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(uVar5);
        uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
      }
    }
    piVar13 = piStack_7c;
    if ((piStack_7c != (int *)0x0) &&
       (iVar7 = piStack_7c[1], piStack_7c[1] = iVar7 + -1, iVar7 == 0)) {
      uVar5 = CONCAT44(uVar6,piStack_7c);
      (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(uVar5);
      uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
      iVar7 = piVar13[2];
      if ((iVar7 == 0) || (piVar13[2] = iVar7 + -1, iVar7 == 0)) {
        uVar5 = CONCAT44(uVar6,piVar13);
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(uVar5);
        uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
      }
    }
    piVar13 = piStack_84;
    if ((piStack_84 != (int *)0x0) &&
       (iVar7 = piStack_84[1], piStack_84[1] = iVar7 + -1, iVar7 == 0)) {
      uVar5 = CONCAT44(uVar6,piStack_84);
      (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(uVar5);
      uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
      iVar7 = piVar13[2];
      if ((iVar7 == 0) || (piVar13[2] = iVar7 + -1, iVar7 == 0)) {
        uVar5 = CONCAT44(uVar6,piVar13);
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(uVar5);
        uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
      }
    }
    piVar13 = piStack_8c;
    if (piStack_8c == (int *)0x0) {
      return;
    }
    iVar7 = piStack_8c[1];
    piStack_8c[1] = iVar7 + -1;
    if (iVar7 != 0) {
      return;
    }
    (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(CONCAT44(uVar6,piStack_8c));
    iVar7 = piVar13[2];
    if ((iVar7 != 0) && (piVar13[2] = iVar7 + -1, iVar7 != 0)) {
      return;
    }
    (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
    return;
  }
  pauVar8 = (undefined1 (*) [16])unnamed_function_7012(*piVar13 + 0xb88,param2_00);
  auStack_48 = *pauVar8;
  uStack_38 = *(undefined4 *)pauVar8[1];
  piStack_34 = *(int **)(pauVar8[1] + 4);
  if (piStack_34 != (int *)0x0) {
    piStack_34[1] = piStack_34[1] + 1;
  }
  uStack_30 = *(undefined4 *)(pauVar8[1] + 8);
  piStack_2c = *(int **)(pauVar8[1] + 0xc);
  if (piStack_2c != (int *)0x0) {
    piStack_2c[1] = piStack_2c[1] + 1;
  }
  uStack_28 = *(undefined4 *)pauVar8[2];
  piStack_24 = *(int **)(pauVar8[2] + 4);
  if (piStack_24 != (int *)0x0) {
    piStack_24[1] = piStack_24[1] + 1;
  }
  iVar7 = unnamed_function_5754(auStack_48);
  if (iVar7 == 0) goto code_r0x8052e503;
  uStack_ac = 5;
  uStack_b0 = 0x14654e;
  uStack_1a0 = 0x50014654e;
  uVar9 = unnamed_function_7014(auStack_48,&uStack_1a0);
  uStack_b4 = 0xb;
  uStack_b8 = 0x154131;
  uStack_1a8 = 0xb00154131;
  param2_01 = unnamed_function_7014(param2,&uStack_1a8);
  iVar7 = unnamed_function_5759(uVar9,param2_01);
  if (iVar7 == 0) goto code_r0x8052e503;
  uStack_bc = 7;
  uStack_c0 = 0x146fad;
  uStack_e8 = CONCAT31(uStack_e8._1_3_,2);
  uStack_d8 = 0;
  uStack_e0 = 0x3ff0000000000000;
  auStack_d0 = ZEXT816(0);
  uStack_1d0 = 0x3ff0000000000000;
  uStack_1c8 = 0;
  auStack_1c0 = ZEXT816(0);
  uStack_1b0 = 0x700146fad;
  uStack_1d8 = CONCAT44(uStack_e4,uStack_e8);
  unnamed_function_7016(auStack_48,&uStack_1b0,&uStack_1d8);
  if (*(char *)(piVar13[8] + 8) == '\0') {
    uVar5 = CONCAT44(uVar6,piVar13 + 5);
    iVar7 = (**(code **)((ulonglong)(uint)piVar13[7] * 4))(uVar5);
    uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
    if (iVar7 != 0) {
      uStack_ec = 0xd;
      uStack_f0 = 0x14796f;
      uStack_1e0 = 0xd0014796f;
      uVar9 = unnamed_function_7014(iVar7 + 0xe8,&uStack_1e0);
      iVar10 = unnamed_function_5754(uVar9);
      if (iVar10 != 0) {
        uStack_124 = 0xd;
        uStack_128 = 0x14796f;
        uStack_f4 = 2;
        uStack_f8 = 0x146670;
        uStack_1e8 = 0xd0014796f;
        uVar6 = unnamed_function_7014(iVar7 + 0xe8,&uStack_1e8);
        iVar7 = unnamed_function_5749(uVar6);
        if (iVar7 == 0) {
          dVar11 = unnamed_function_5753(uVar6);
        }
        else {
          lVar12 = unnamed_function_5751(uVar6);
          dVar11 = (double)lVar12;
        }
        iVar7 = unnamed_function_5280(dVar11);
        puStack_120 = (undefined8 *)CONCAT31(puStack_120._1_3_,2);
        uStack_110 = 0;
        auStack_108 = ZEXT816(0);
        uStack_208 = 0;
        auStack_200 = ZEXT816(0);
        dStack_210 = (double)iVar7;
        uStack_1f0 = CONCAT44(uStack_f4,uStack_f8);
        uStack_218 = CONCAT44(uStack_11c,puStack_120);
        uVar6 = (undefined4)((ulonglong)dVar11 >> 0x20);
        dStack_118 = dStack_210;
        unnamed_function_7016(auStack_48,&uStack_1f0,&uStack_218);
      }
    }
  }
  iVar7 = *piVar13;
  uStack_a0 = 0;
  uStack_a8 = CONCAT71(uStack_a8._1_7_,3);
  piStack_94 = (int *)export::_Znwm(0x18);
  *(undefined1 *)((int)piStack_94 + 0x17) = 7;
  *piStack_94 = 0x174328;
  piStack_94[1] = 0;
  piStack_94[2] = 0;
  *(undefined1 *)((int)piStack_94 + 0x13) = 0;
  *(uint *)((int)piStack_94 + 0xf) = CONCAT31(uRam00135c9d,iRam00135c99._3_1_);
  piStack_94[3] = iRam00135c99;
  uStack_12c = 2;
  uStack_90 = 0;
  piStack_8c = (int *)0x0;
  uStack_88 = 0;
  piStack_84 = (int *)0x0;
  uStack_70 = 0;
  dStack_78 = (double)(int)param2_00;
  uStack_80 = CONCAT31(uStack_80._1_3_,2);
  _auStack_68 = ZEXT816(0);
  piStack_98 = piStack_94 + 3;
  puStack_130 = &uStack_a8;
  uStack_220 = CONCAT44(2,puStack_130);
  unnamed_function_5491(iVar7,&uStack_220);
  piVar1 = piStack_5c;
  if ((piStack_5c != (int *)0x0) && (iVar7 = piStack_5c[1], piStack_5c[1] = iVar7 + -1, iVar7 == 0))
  {
    uVar5 = CONCAT44(uVar6,piStack_5c);
    (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(uVar5);
    uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
    iVar7 = piVar1[2];
    if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
      uVar5 = CONCAT44(uVar6,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar5);
      uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
  }
  uVar9 = auStack_68._4_4_;
  if (((int *)auStack_68._4_4_ != (int *)0x0) &&
     (iVar7 = *(int *)(auStack_68._4_4_ + 4), *(int *)(auStack_68._4_4_ + 4) = iVar7 + -1,
     iVar7 == 0)) {
    uVar5 = CONCAT44(uVar6,auStack_68._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_68._4_4_ + 8) * 4))(uVar5);
    uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
    iVar7 = *(int *)(uVar9 + 8);
    if ((iVar7 == 0) || (*(int *)(uVar9 + 8) = iVar7 + -1, iVar7 == 0)) {
      uVar5 = CONCAT44(uVar6,uVar9);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar5);
      uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
  }
  piVar1 = uStack_70._4_4_;
  if ((uStack_70._4_4_ != (int *)0x0) &&
     (iVar7 = uStack_70._4_4_[1], uStack_70._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
    uVar5 = CONCAT44(uVar6,uStack_70._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_70._4_4_ + 8) * 4))(uVar5);
    uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
    iVar7 = piVar1[2];
    if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
      uVar5 = CONCAT44(uVar6,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar5);
      uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
  }
  piVar1 = piStack_84;
  if ((piStack_84 != (int *)0x0) && (iVar7 = piStack_84[1], piStack_84[1] = iVar7 + -1, iVar7 == 0))
  {
    uVar5 = CONCAT44(uVar6,piStack_84);
    (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(uVar5);
    uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
    iVar7 = piVar1[2];
    if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
      uVar5 = CONCAT44(uVar6,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar5);
      uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
  }
  piVar1 = piStack_8c;
  if ((piStack_8c != (int *)0x0) && (iVar7 = piStack_8c[1], piStack_8c[1] = iVar7 + -1, iVar7 == 0))
  {
    uVar5 = CONCAT44(uVar6,piStack_8c);
    (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(uVar5);
    uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
    iVar7 = piVar1[2];
    if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
      uVar5 = CONCAT44(uVar6,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar5);
      uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
  }
  piVar1 = piStack_94;
  if ((piStack_94 != (int *)0x0) && (iVar7 = piStack_94[1], piStack_94[1] = iVar7 + -1, iVar7 == 0))
  {
    uVar5 = CONCAT44(uVar6,piStack_94);
    (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(uVar5);
    uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
    iVar7 = piVar1[2];
    if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
      uVar5 = CONCAT44(uVar6,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar5);
      uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
  }
  uStack_18c = 0xb;
  uStack_190 = 0x154131;
  uStack_228 = 0xb00154131;
  pauVar8 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_228);
  auStack_188 = *pauVar8;
  uStack_178 = *(undefined4 *)pauVar8[1];
  piStack_174 = *(int **)(pauVar8[1] + 4);
  if (piStack_174 != (int *)0x0) {
    piStack_174[1] = piStack_174[1] + 1;
  }
  uStack_170 = *(undefined4 *)(pauVar8[1] + 8);
  piStack_16c = *(int **)(pauVar8[1] + 0xc);
  if (piStack_16c != (int *)0x0) {
    piStack_16c[1] = piStack_16c[1] + 1;
  }
  uStack_168 = *(undefined4 *)pauVar8[2];
  piStack_164 = *(int **)(pauVar8[2] + 4);
  if (piStack_164 != (int *)0x0) {
    piStack_164[1] = piStack_164[1] + 1;
  }
  uStack_15c = 1;
  puStack_160 = auStack_188;
  uStack_230 = CONCAT44(1,puStack_160);
  unnamed_function_5755(&uStack_158,&uStack_230);
  piVar3 = piStack_8c;
  piVar1 = piStack_94;
  uStack_18 = CONCAT44(uStack_154,uStack_158);
  uStack_10 = uStack_150;
  piStack_94 = auStack_148._4_4_;
  piVar2 = piStack_94;
  piStack_8c = auStack_148._12_4_;
  piVar4 = piStack_8c;
  piStack_94 = piVar1;
  piStack_8c = piVar3;
  if (*(char *)(piVar13[0xc] + 8) == '\0') {
    uVar5 = CONCAT44(uVar6,piVar13 + 9);
    iVar7 = (**(code **)((ulonglong)(uint)piVar13[0xb] * 4))(uVar5);
    uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
    if (iVar7 == 0) goto code_r0x8052e2f8;
    uStack_4 = 0x10;
    uStack_8 = 0x1382ae;
    piStack_84 = piStack_134;
    uStack_88 = uStack_138;
    uStack_a8 = uStack_18;
    uStack_a0 = uStack_10;
    piStack_98 = auStack_148._0_4_;
    uStack_90 = auStack_148._8_4_;
    uStack_260 = uStack_18;
    uStack_258 = uStack_10;
    auStack_250 = auStack_148;
    uStack_238 = 0x10001382ae;
    piStack_94 = piVar2;
    piStack_8c = piVar4;
    unnamed_function_5354(iVar7,&uStack_238,&uStack_260);
  }
  else {
code_r0x8052e2f8:
    if ((piStack_134 != (int *)0x0) &&
       (iVar7 = piStack_134[1], piStack_134[1] = iVar7 + -1, iVar7 == 0)) {
      uVar5 = CONCAT44(uVar6,piStack_134);
      (**(code **)((ulonglong)*(uint *)(*piStack_134 + 8) * 4))(uVar5);
      uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
      iVar7 = piStack_134[2];
      if ((iVar7 == 0) || (piStack_134[2] = iVar7 + -1, iVar7 == 0)) {
        uVar5 = CONCAT44(uVar6,piStack_134);
        (**(code **)((ulonglong)*(uint *)(*piStack_134 + 0x10) * 4))(uVar5);
        uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
      }
    }
    if ((piVar4 != (int *)0x0) && (iVar7 = piVar4[1], piVar4[1] = iVar7 + -1, iVar7 == 0)) {
      uVar5 = CONCAT44(uVar6,piVar4);
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(uVar5);
      uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
      iVar7 = piVar4[2];
      if ((iVar7 == 0) || (piVar4[2] = iVar7 + -1, iVar7 == 0)) {
        uVar5 = CONCAT44(uVar6,piVar4);
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar5);
        uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
      }
    }
    if ((piVar2 != (int *)0x0) && (iVar7 = piVar2[1], piVar2[1] = iVar7 + -1, iVar7 == 0)) {
      uVar5 = CONCAT44(uVar6,piVar2);
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(uVar5);
      uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
      iVar7 = piVar2[2];
      if ((iVar7 == 0) || (piVar2[2] = iVar7 + -1, iVar7 == 0)) {
        uVar5 = CONCAT44(uVar6,piVar2);
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar5);
        uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
      }
    }
  }
  piVar1 = piStack_164;
  if ((piStack_164 != (int *)0x0) &&
     (iVar7 = piStack_164[1], piStack_164[1] = iVar7 + -1, iVar7 == 0)) {
    uVar5 = CONCAT44(uVar6,piStack_164);
    (**(code **)((ulonglong)*(uint *)(*piStack_164 + 8) * 4))(uVar5);
    uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
    iVar7 = piVar1[2];
    if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
      uVar5 = CONCAT44(uVar6,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar5);
      uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
  }
  piVar1 = piStack_16c;
  if ((piStack_16c != (int *)0x0) &&
     (iVar7 = piStack_16c[1], piStack_16c[1] = iVar7 + -1, iVar7 == 0)) {
    uVar5 = CONCAT44(uVar6,piStack_16c);
    (**(code **)((ulonglong)*(uint *)(*piStack_16c + 8) * 4))(uVar5);
    uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
    iVar7 = piVar1[2];
    if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
      uVar5 = CONCAT44(uVar6,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar5);
      uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
  }
  piVar1 = piStack_174;
  if ((piStack_174 != (int *)0x0) &&
     (iVar7 = piStack_174[1], piStack_174[1] = iVar7 + -1, iVar7 == 0)) {
    uVar5 = CONCAT44(uVar6,piStack_174);
    (**(code **)((ulonglong)*(uint *)(*piStack_174 + 8) * 4))(uVar5);
    uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
    iVar7 = piVar1[2];
    if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
      uVar5 = CONCAT44(uVar6,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar5);
      uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
  }
  unnamed_function_5416(piVar13 + 0xd);
  unnamed_function_5411(piVar13 + 0xf);
code_r0x8052e503:
  piVar13 = piStack_24;
  if ((piStack_24 != (int *)0x0) && (iVar7 = piStack_24[1], piStack_24[1] = iVar7 + -1, iVar7 == 0))
  {
    uVar5 = CONCAT44(uVar6,piStack_24);
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(uVar5);
    uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
    iVar7 = piVar13[2];
    if ((iVar7 == 0) || (piVar13[2] = iVar7 + -1, iVar7 == 0)) {
      uVar5 = CONCAT44(uVar6,piVar13);
      (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(uVar5);
      uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
  }
  piVar13 = piStack_2c;
  if ((piStack_2c != (int *)0x0) && (iVar7 = piStack_2c[1], piStack_2c[1] = iVar7 + -1, iVar7 == 0))
  {
    uVar5 = CONCAT44(uVar6,piStack_2c);
    (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(uVar5);
    uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
    iVar7 = piVar13[2];
    if ((iVar7 == 0) || (piVar13[2] = iVar7 + -1, iVar7 == 0)) {
      uVar5 = CONCAT44(uVar6,piVar13);
      (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(uVar5);
      uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
  }
  piVar13 = piStack_34;
  if ((piStack_34 != (int *)0x0) && (iVar7 = piStack_34[1], piStack_34[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(CONCAT44(uVar6,piStack_34));
    iVar7 = piVar13[2];
    if ((iVar7 == 0) || (piVar13[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
    }
  }
  return;
}



/* F5391   WASM index 5391  Address 0x8052e60c */

void unnamed_function_5391(int *param1,undefined4 param2,undefined4 param3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined1 (*pauVar5) [16];
  int *piVar6;
  undefined1 *puVar7;
  int *piVar8;
  undefined4 uVar9;
  int *piVar10;
  int iVar11;
  undefined4 uVar12;
  undefined8 *puVar13;
  double dVar14;
  longlong lVar15;
  int *piVar16;
  int *piVar17;
  int *piVar18;
  int *piVar19;
  int *piVar20;
  int iVar21;
  undefined8 uVar22;
  undefined1 auVar23 [16];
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
  undefined4 uStack_260;
  undefined4 uStack_25c;
  undefined4 uStack_258;
  undefined4 uStack_254;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  undefined4 uStack_248;
  undefined4 uStack_244;
  undefined4 uStack_240;
  undefined3 uStack_23c;
  undefined4 uStack_238;
  int aiStack_234 [5];
  undefined4 uStack_220;
  undefined4 uStack_21c;
  double dStack_218;
  undefined8 uStack_210;
  undefined4 uStack_208;
  int *piStack_204;
  undefined4 uStack_200;
  int *piStack_1fc;
  undefined1 uStack_1f8;
  undefined7 uStack_1f7;
  double dStack_1f0;
  undefined4 uStack_1e8;
  int *piStack_1e4;
  undefined4 uStack_1e0;
  int *piStack_1dc;
  undefined4 uStack_1d8;
  int *piStack_1d4;
  undefined4 uStack_1d0;
  int iStack_1cc;
  undefined4 uStack_1c8;
  int iStack_1c4;
  undefined4 uStack_1c0;
  undefined1 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined1 auStack_1a0 [16];
  undefined4 uStack_190;
  undefined1 uStack_188;
  undefined1 auStack_180 [16];
  undefined1 auStack_170 [16];
  undefined4 uStack_160;
  undefined1 uStack_158;
  undefined1 auStack_150 [16];
  undefined1 auStack_140 [16];
  undefined4 uStack_130;
  undefined1 uStack_128;
  undefined4 uStack_127;
  undefined3 uStack_123;
  undefined8 uStack_120;
  int *piStack_118;
  int *piStack_114;
  undefined4 uStack_110;
  int *piStack_10c;
  undefined4 uStack_108;
  int *piStack_104;
  undefined4 uStack_100;
  undefined1 uStack_f8;
  undefined4 uStack_f7;
  undefined3 uStack_f3;
  undefined8 uStack_f0;
  int *piStack_e8;
  int *piStack_e4;
  undefined4 uStack_e0;
  int *piStack_dc;
  undefined4 uStack_d8;
  int *piStack_d4;
  undefined4 uStack_d0;
  undefined1 uStack_c8;
  undefined1 auStack_c0 [16];
  undefined1 auStack_b0 [16];
  undefined4 uStack_a0;
  undefined1 uStack_98;
  double dStack_90;
  undefined8 uStack_88;
  undefined1 auStack_80 [16];
  undefined4 *puStack_70;
  undefined4 uStack_6c;
  undefined4 *puStack_68;
  undefined4 uStack_64;
  int *piStack_54;
  int *piStack_4c;
  int *piStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [8];
  undefined4 uStack_20;
  int *piStack_1c;
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uVar9 = 0;
  uVar12 = 0;
  piVar10 = (int *)0x0;
  piVar17 = (int *)0x0;
  piVar18 = (int *)0x0;
  uVar22 = 0;
  piVar16 = (int *)*param1;
  uStack_4 = 10;
  uStack_8 = 0x131501;
  uStack_268 = 0xa00131501;
  uVar1 = unnamed_function_7014(param2,&uStack_268);
  iVar2 = unnamed_function_5749(uVar1);
  if (iVar2 == 0) {
    dVar14 = unnamed_function_5753(uVar1);
  }
  else {
    lVar15 = unnamed_function_5751(uVar1);
    dVar14 = (double)lVar15;
  }
  uVar3 = unnamed_function_5280(dVar14);
  if (0x31 < uVar3) {
    return;
  }
  if ((*(char *)(piVar16[4] + 8) == '\0') &&
     (iVar2 = (**(code **)((ulonglong)(uint)piVar16[3] * 4))(piVar16 + 1), iVar2 != 0)) {
    uStack_c = 9;
    uStack_10 = 0x154076;
    uStack_270 = 0x900154076;
    uVar1 = unnamed_function_7014(param2,&uStack_270);
    iVar4 = unnamed_function_5749(uVar1);
    if (iVar4 == 0) {
      dVar14 = unnamed_function_5753(uVar1);
    }
    else {
      lVar15 = unnamed_function_5751(uVar1);
      dVar14 = (double)lVar15;
    }
    iVar4 = unnamed_function_5280(dVar14);
    if (*(int *)(iVar2 + 0x8c) != 0) {
      iVar21 = *(int *)(iVar2 + 0x8c) * 0x58;
      piVar6 = *(int **)(iVar2 + 0x88);
      do {
        if (iVar4 == *piVar6) {
          iVar2 = unnamed_function_5754(piVar6 + 2);
          if (iVar2 != 0) {
            uStack_3c = 7;
            uStack_40 = 0x143d99;
            uStack_278 = 0x700143d99;
            pauVar5 = (undefined1 (*) [16])unnamed_function_7014(piVar6 + 2,&uStack_278);
            auStack_38 = *pauVar5;
            iVar2 = *(int *)(pauVar5[1] + 4);
            auStack_28 = *(undefined1 (*) [8])pauVar5[1];
            if (iVar2 != 0) {
              *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
            }
            uStack_20 = *(undefined4 *)(pauVar5[1] + 8);
            piStack_1c = *(int **)(pauVar5[1] + 0xc);
            if (piStack_1c != (int *)0x0) {
              *(int *)((int)piStack_1c + 4) = *(int *)((int)piStack_1c + 4) + 1;
            }
            iVar2 = *(int *)(pauVar5[2] + 4);
            uStack_18 = *(undefined8 *)pauVar5[2];
            if (iVar2 != 0) {
              *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
            }
            goto code_r0x8052e811;
          }
          break;
        }
        piVar6 = piVar6 + 0x16;
        iVar21 = iVar21 + -0x58;
      } while (iVar21 != 0);
    }
  }
  uStack_18 = 0;
  _auStack_28 = ZEXT816(0);
  auStack_38 = ZEXT816(0);
code_r0x8052e811:
  iVar2 = unnamed_function_5754(auStack_38);
  aiStack_234[4] = 9;
  aiStack_234[3] = 0x154076;
  uStack_280 = 0x900154076;
  uVar1 = unnamed_function_7014(param2,&uStack_280);
  iVar4 = unnamed_function_5749(uVar1);
  if (iVar4 == 0) {
    dVar14 = unnamed_function_5753(uVar1);
  }
  else {
    lVar15 = unnamed_function_5751(uVar1);
    dVar14 = (double)lVar15;
  }
  iVar4 = unnamed_function_5280(dVar14);
  aiStack_234[2] = 0xc;
  aiStack_234[1] = 0x15416c;
  uStack_208 = 0;
  piStack_204 = (int *)0x0;
  dStack_218 = (double)CONCAT71(dStack_218._1_7_,2);
  uStack_220 = 0x146670;
  uStack_200 = 0;
  piStack_1fc = (int *)0x0;
  uStack_1f8 = 0;
  uStack_1f7 = 0;
  uStack_210 = (double)iVar4;
  uStack_288 = 0xc0015416c;
  uVar1 = (undefined4)((ulonglong)dVar14 >> 0x20);
  pauVar5 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_288);
  dStack_1f0 = (double)CONCAT44(dStack_1f0._4_4_,0x14654e);
  auVar23 = *pauVar5;
  uStack_1e8 = auVar23._0_4_;
  piStack_1e4 = auVar23._4_4_;
  uStack_1e0 = auVar23._8_4_;
  piStack_1dc = auVar23._12_4_;
  piStack_1d4 = *(int **)(pauVar5[1] + 4);
  uStack_1d8 = *(undefined4 *)pauVar5[1];
  if (piStack_1d4 != (int *)0x0) {
    *(int *)((int)piStack_1d4 + 4) = *(int *)((int)piStack_1d4 + 4) + 1;
  }
  uStack_1d0 = *(undefined4 *)(pauVar5[1] + 8);
  iStack_1cc = *(int *)(pauVar5[1] + 0xc);
  if (iStack_1cc != 0) {
    *(int *)(iStack_1cc + 4) = *(int *)(iStack_1cc + 4) + 1;
  }
  uStack_1c8 = *(undefined4 *)pauVar5[2];
  iStack_1c4 = *(int *)(pauVar5[2] + 4);
  if (iStack_1c4 != 0) {
    *(int *)(iStack_1c4 + 4) = *(int *)(iStack_1c4 + 4) + 1;
  }
  uStack_1a8 = 0;
  uStack_1b0 = 0x3ff0000000000000;
  uStack_1b8 = 2;
  uStack_1c0 = 0x146fad;
  auStack_1a0 = ZEXT816(0);
  uStack_188 = 2;
  uStack_190 = 0x133d24;
  auStack_180 = ZEXT816(0);
  auStack_170 = ZEXT816(0);
  uStack_158 = 2;
  uStack_160 = 0x141915;
  auStack_150 = ZEXT816(0);
  auStack_140 = ZEXT816(0);
  if (iVar2 == 0) {
    piVar6 = (int *)export::_Znwm(0x18);
    *(undefined1 *)((int)piVar6 + 0x17) = 0;
    *piVar6 = 0x174328;
    piVar6[1] = 0;
    piVar6[2] = 0;
    *(undefined1 *)(piVar6 + 3) = 0;
    piStack_118 = piVar6 + 3;
    uStack_128 = 3;
  }
  else {
    aiStack_234[0] = 0xb;
    uStack_238 = 0x143a51;
    uStack_290 = 0xb00143a51;
    puVar7 = (undefined1 *)unnamed_function_7014(auStack_38,&uStack_290);
    uStack_260._0_3_ = (undefined3)*(undefined4 *)(puVar7 + 1);
    uStack_260._3_1_ = (undefined1)*(undefined4 *)(puVar7 + 4);
    uStack_25c._0_3_ = (undefined3)((uint)*(undefined4 *)(puVar7 + 4) >> 8);
    piStack_118 = *(int **)(puVar7 + 0x10);
    uVar22 = *(undefined8 *)(puVar7 + 8);
    uStack_128 = *puVar7;
    piVar6 = *(int **)(puVar7 + 0x14);
    if (piVar6 != (int *)0x0) {
      piVar6[1] = piVar6[1] + 1;
    }
    uVar12 = *(undefined4 *)(puVar7 + 0x18);
    piVar17 = *(int **)(puVar7 + 0x1c);
    if (piVar17 != (int *)0x0) {
      piVar17[1] = piVar17[1] + 1;
    }
    uVar9 = *(undefined4 *)(puVar7 + 0x20);
    piVar10 = *(int **)(puVar7 + 0x24);
    if (piVar10 == (int *)0x0) {
      piVar10 = (int *)0x0;
    }
    else {
      piVar10[1] = piVar10[1] + 1;
    }
  }
  uStack_130 = 0x143a47;
  uStack_127 = uStack_260;
  uStack_123 = (undefined3)uStack_25c;
  if (piVar6 != (int *)0x0) {
    piVar6[1] = piVar6[1] + 1;
  }
  if (piVar17 != (int *)0x0) {
    piVar17[1] = piVar17[1] + 1;
  }
  if (piVar10 != (int *)0x0) {
    piVar10[1] = piVar10[1] + 1;
  }
  uStack_120 = uVar22;
  piStack_114 = piVar6;
  uStack_110 = uVar12;
  piStack_10c = piVar17;
  uStack_108 = uVar9;
  piStack_104 = piVar10;
  if (iVar2 == 0) {
    uVar9 = 0;
    piVar8 = (int *)export::_Znwm(0x18);
    *(undefined1 *)((int)piVar8 + 0x17) = 0;
    *piVar8 = 0x174328;
    piVar8[1] = 0;
    piVar8[2] = 0;
    *(undefined1 *)(piVar8 + 3) = 0;
    piStack_e8 = piVar8 + 3;
    uStack_f8 = 3;
    uStack_f0 = 0;
    uStack_d8 = 0;
  }
  else {
    uStack_244 = 10;
    uStack_248 = 0x143a6f;
    uStack_298 = 0xa00143a6f;
    puVar7 = (undefined1 *)unnamed_function_7014(auStack_38,&uStack_298);
    uStack_240._0_3_ = (undefined3)*(undefined4 *)(puVar7 + 1);
    uStack_240._3_1_ = (undefined1)*(undefined4 *)(puVar7 + 4);
    uStack_23c = (undefined3)((uint)*(undefined4 *)(puVar7 + 4) >> 8);
    piStack_e8 = *(int **)(puVar7 + 0x10);
    uStack_f0 = *(undefined8 *)(puVar7 + 8);
    uStack_f8 = *puVar7;
    piVar8 = *(int **)(puVar7 + 0x14);
    if (piVar8 != (int *)0x0) {
      piVar8[1] = piVar8[1] + 1;
    }
    uVar9 = *(undefined4 *)(puVar7 + 0x18);
    piVar18 = *(int **)(puVar7 + 0x1c);
    if (piVar18 != (int *)0x0) {
      piVar18[1] = piVar18[1] + 1;
    }
    uStack_d8 = *(undefined4 *)(puVar7 + 0x20);
    piVar19 = *(int **)(puVar7 + 0x24);
    if (piVar19 != (int *)0x0) {
      piVar19[1] = piVar19[1] + 1;
      goto code_r0x8052ecaa;
    }
  }
  piVar19 = (int *)0x0;
code_r0x8052ecaa:
  uStack_100 = 0x143a66;
  uStack_f7 = uStack_240;
  uStack_f3 = uStack_23c;
  if (piVar8 != (int *)0x0) {
    piVar8[1] = piVar8[1] + 1;
  }
  if (piVar18 != (int *)0x0) {
    piVar18[1] = piVar18[1] + 1;
  }
  if (piVar19 != (int *)0x0) {
    piVar19[1] = piVar19[1] + 1;
  }
  piStack_e4 = piVar8;
  uStack_e0 = uVar9;
  piStack_dc = piVar18;
  piStack_d4 = piVar19;
  if (iVar2 == 0) {
    uStack_c8 = 2;
    uStack_d0 = 0x137fa5;
    auStack_c0 = ZEXT816(0);
    auStack_b0 = ZEXT816(0);
    dStack_90 = 0.0;
  }
  else {
    uStack_24c = 7;
    uStack_250 = 0x137fac;
    uStack_2a0 = 0x700137fac;
    uVar9 = unnamed_function_7014(auStack_38,&uStack_2a0);
    iVar2 = unnamed_function_5749(uVar9);
    if (iVar2 == 0) {
      dVar14 = unnamed_function_5753(uVar9);
    }
    else {
      lVar15 = unnamed_function_5751(uVar9);
      dVar14 = (double)lVar15;
    }
    iVar2 = unnamed_function_5280(dVar14);
    uStack_254 = 10;
    uStack_258 = 0x13cca7;
    uStack_c8 = 2;
    uStack_d0 = 0x137fa5;
    auStack_b0 = ZEXT816(0);
    auStack_c0._8_8_ = 0;
    auStack_c0._0_8_ = (double)iVar2;
    uStack_2a8 = 0xa0013cca7;
    uVar9 = unnamed_function_7014(auStack_38,&uStack_2a8);
    iVar2 = unnamed_function_5749(uVar9);
    if (iVar2 == 0) {
      dVar14 = unnamed_function_5753(uVar9);
    }
    else {
      lVar15 = unnamed_function_5751(uVar9);
      dVar14 = (double)lVar15;
    }
    iVar2 = unnamed_function_5280(dVar14);
    uVar1 = (undefined4)((ulonglong)dVar14 >> 0x20);
    dStack_90 = (double)iVar2;
  }
  uStack_6c = 9;
  uStack_88 = 0;
  uStack_98 = 2;
  uStack_a0 = 0x1401f2;
  auStack_80 = ZEXT816(0);
  puStack_70 = &uStack_220;
  uStack_2b0 = CONCAT44(9,puStack_70);
  unnamed_function_5756(&puStack_68,&uStack_2b0);
  iVar2 = **(int **)(*piVar16 + 0xba0) + uVar3 * 0x28;
  uVar22 = CONCAT44(uVar1,iVar2);
  unnamed_function_240(iVar2,&puStack_68);
  if ((piStack_44 != (int *)0x0) && (iVar2 = piStack_44[1], piStack_44[1] = iVar2 + -1, iVar2 == 0))
  {
    uVar22 = CONCAT44((int)((ulonglong)uVar22 >> 0x20),piStack_44);
    (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(uVar22);
    iVar2 = piStack_44[2];
    if ((iVar2 == 0) || (piStack_44[2] = iVar2 + -1, iVar2 == 0)) {
      uVar22 = CONCAT44((int)((ulonglong)uVar22 >> 0x20),piStack_44);
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 0x10) * 4))(uVar22);
    }
  }
  if ((piStack_4c != (int *)0x0) && (iVar2 = piStack_4c[1], piStack_4c[1] = iVar2 + -1, iVar2 == 0))
  {
    uVar22 = CONCAT44((int)((ulonglong)uVar22 >> 0x20),piStack_4c);
    (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(uVar22);
    iVar2 = piStack_4c[2];
    if ((iVar2 == 0) || (piStack_4c[2] = iVar2 + -1, iVar2 == 0)) {
      uVar22 = CONCAT44((int)((ulonglong)uVar22 >> 0x20),piStack_4c);
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 0x10) * 4))(uVar22);
    }
  }
  if ((piStack_54 != (int *)0x0) && (iVar2 = piStack_54[1], piStack_54[1] = iVar2 + -1, iVar2 == 0))
  {
    uVar22 = CONCAT44((int)((ulonglong)uVar22 >> 0x20),piStack_54);
    (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(uVar22);
    iVar2 = piStack_54[2];
    if ((iVar2 == 0) || (piStack_54[2] = iVar2 + -1, iVar2 == 0)) {
      uVar22 = CONCAT44((int)((ulonglong)uVar22 >> 0x20),piStack_54);
      (**(code **)((ulonglong)*(uint *)(*piStack_54 + 0x10) * 4))(uVar22);
    }
  }
  iVar2 = 0x1b0;
  do {
    piVar20 = *(int **)((int)aiStack_234 + iVar2 + 0x10);
    if ((piVar20 != (int *)0x0) && (iVar4 = piVar20[1], piVar20[1] = iVar4 + -1, iVar4 == 0)) {
      uVar22 = CONCAT44((int)((ulonglong)uVar22 >> 0x20),piVar20);
      (**(code **)((ulonglong)*(uint *)(*piVar20 + 8) * 4))(uVar22);
      iVar4 = piVar20[2];
      if ((iVar4 == 0) || (piVar20[2] = iVar4 + -1, iVar4 == 0)) {
        uVar22 = CONCAT44((int)((ulonglong)uVar22 >> 0x20),piVar20);
        (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(uVar22);
      }
    }
    piVar20 = *(int **)((int)aiStack_234 + iVar2 + 8);
    if ((piVar20 != (int *)0x0) && (iVar4 = piVar20[1], piVar20[1] = iVar4 + -1, iVar4 == 0)) {
      uVar22 = CONCAT44((int)((ulonglong)uVar22 >> 0x20),piVar20);
      (**(code **)((ulonglong)*(uint *)(*piVar20 + 8) * 4))(uVar22);
      iVar4 = piVar20[2];
      if ((iVar4 == 0) || (piVar20[2] = iVar4 + -1, iVar4 == 0)) {
        uVar22 = CONCAT44((int)((ulonglong)uVar22 >> 0x20),piVar20);
        (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(uVar22);
      }
    }
    piVar20 = *(int **)((int)aiStack_234 + iVar2);
    if ((piVar20 != (int *)0x0) && (iVar4 = piVar20[1], piVar20[1] = iVar4 + -1, iVar4 == 0)) {
      uVar22 = CONCAT44((int)((ulonglong)uVar22 >> 0x20),piVar20);
      (**(code **)((ulonglong)*(uint *)(*piVar20 + 8) * 4))(uVar22);
      iVar4 = piVar20[2];
      if ((iVar4 == 0) || (piVar20[2] = iVar4 + -1, iVar4 == 0)) {
        uVar22 = CONCAT44((int)((ulonglong)uVar22 >> 0x20),piVar20);
        (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(uVar22);
      }
    }
    uVar9 = (undefined4)((ulonglong)uVar22 >> 0x20);
    iVar2 = iVar2 + -0x30;
  } while (iVar2 != 0);
  if ((piVar19 != (int *)0x0) && (iVar2 = piVar19[1], piVar19[1] = iVar2 + -1, iVar2 == 0)) {
    uVar22 = CONCAT44(uVar9,piVar19);
    (**(code **)((ulonglong)*(uint *)(*piVar19 + 8) * 4))(uVar22);
    uVar9 = (undefined4)((ulonglong)uVar22 >> 0x20);
    iVar2 = piVar19[2];
    if ((iVar2 == 0) || (piVar19[2] = iVar2 + -1, iVar2 == 0)) {
      uVar22 = CONCAT44(uVar9,piVar19);
      (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(uVar22);
      uVar9 = (undefined4)((ulonglong)uVar22 >> 0x20);
    }
  }
  if ((piVar18 != (int *)0x0) && (iVar2 = piVar18[1], piVar18[1] = iVar2 + -1, iVar2 == 0)) {
    uVar22 = CONCAT44(uVar9,piVar18);
    (**(code **)((ulonglong)*(uint *)(*piVar18 + 8) * 4))(uVar22);
    uVar9 = (undefined4)((ulonglong)uVar22 >> 0x20);
    iVar2 = piVar18[2];
    if ((iVar2 == 0) || (piVar18[2] = iVar2 + -1, iVar2 == 0)) {
      uVar22 = CONCAT44(uVar9,piVar18);
      (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(uVar22);
      uVar9 = (undefined4)((ulonglong)uVar22 >> 0x20);
    }
  }
  if ((piVar8 != (int *)0x0) && (iVar2 = piVar8[1], piVar8[1] = iVar2 + -1, iVar2 == 0)) {
    uVar22 = CONCAT44(uVar9,piVar8);
    (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(uVar22);
    uVar9 = (undefined4)((ulonglong)uVar22 >> 0x20);
    iVar2 = piVar8[2];
    if ((iVar2 == 0) || (piVar8[2] = iVar2 + -1, iVar2 == 0)) {
      uVar22 = CONCAT44(uVar9,piVar8);
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(uVar22);
      uVar9 = (undefined4)((ulonglong)uVar22 >> 0x20);
    }
  }
  if ((piVar10 != (int *)0x0) && (iVar2 = piVar10[1], piVar10[1] = iVar2 + -1, iVar2 == 0)) {
    uVar22 = CONCAT44(uVar9,piVar10);
    (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(uVar22);
    uVar9 = (undefined4)((ulonglong)uVar22 >> 0x20);
    iVar2 = piVar10[2];
    if ((iVar2 == 0) || (piVar10[2] = iVar2 + -1, iVar2 == 0)) {
      uVar22 = CONCAT44(uVar9,piVar10);
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar22);
      uVar9 = (undefined4)((ulonglong)uVar22 >> 0x20);
    }
  }
  if ((piVar17 != (int *)0x0) && (iVar2 = piVar17[1], piVar17[1] = iVar2 + -1, iVar2 == 0)) {
    uVar22 = CONCAT44(uVar9,piVar17);
    (**(code **)((ulonglong)*(uint *)(*piVar17 + 8) * 4))(uVar22);
    uVar9 = (undefined4)((ulonglong)uVar22 >> 0x20);
    iVar2 = piVar17[2];
    if ((iVar2 == 0) || (piVar17[2] = iVar2 + -1, iVar2 == 0)) {
      uVar22 = CONCAT44(uVar9,piVar17);
      (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar22);
      uVar9 = (undefined4)((ulonglong)uVar22 >> 0x20);
    }
  }
  if ((piVar6 != (int *)0x0) && (iVar2 = piVar6[1], piVar6[1] = iVar2 + -1, iVar2 == 0)) {
    uVar22 = CONCAT44(uVar9,piVar6);
    (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(uVar22);
    uVar9 = (undefined4)((ulonglong)uVar22 >> 0x20);
    iVar2 = piVar6[2];
    if ((iVar2 == 0) || (piVar6[2] = iVar2 + -1, iVar2 == 0)) {
      uVar22 = CONCAT44(uVar9,piVar6);
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(uVar22);
      uVar9 = (undefined4)((ulonglong)uVar22 >> 0x20);
    }
  }
  iVar2 = *piVar16;
  dStack_218 = 0.0;
  uStack_220 = CONCAT31(uStack_220._1_3_,3);
  piVar10 = (int *)export::_Znwm(0x18);
  *(undefined1 *)((int)piVar10 + 0x17) = 7;
  *piVar10 = 0x174328;
  piVar10[1] = 0;
  piVar10[2] = 0;
  *(undefined1 *)((int)piVar10 + 0x13) = 0;
  *(uint *)((int)piVar10 + 0xf) = CONCAT31(uRam00135c9d,iRam00135c99._3_1_);
  piVar10[3] = iRam00135c99;
  uStack_64 = 2;
  uStack_208 = 0;
  piStack_204 = (int *)0x0;
  uStack_200 = 0;
  piStack_1fc = (int *)0x0;
  uStack_1e8 = 0;
  piStack_1e4 = (int *)0x0;
  dStack_1f0 = (double)uVar3;
  uStack_1f8 = 2;
  uStack_1e0 = 0;
  piStack_1dc = (int *)0x0;
  uStack_1d8 = 0;
  piStack_1d4 = (int *)0x0;
  uStack_210._0_4_ = piVar10 + 3;
  puStack_68 = &uStack_220;
  uStack_2b8 = CONCAT44(2,puStack_68);
  uVar22 = CONCAT44(uVar9,iVar2);
  uStack_210._4_4_ = piVar10;
  unnamed_function_5491(iVar2,&uStack_2b8);
  piVar10 = piStack_1d4;
  if ((piStack_1d4 != (int *)0x0) &&
     (iVar2 = piStack_1d4[1], piStack_1d4[1] = iVar2 + -1, iVar2 == 0)) {
    uVar22 = CONCAT44((int)((ulonglong)uVar22 >> 0x20),piStack_1d4);
    (**(code **)((ulonglong)*(uint *)(*piStack_1d4 + 8) * 4))(uVar22);
    iVar2 = piVar10[2];
    if ((iVar2 == 0) || (piVar10[2] = iVar2 + -1, iVar2 == 0)) {
      uVar22 = CONCAT44((int)((ulonglong)uVar22 >> 0x20),piVar10);
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar22);
    }
  }
  piVar10 = piStack_1dc;
  if ((piStack_1dc != (int *)0x0) &&
     (iVar2 = piStack_1dc[1], piStack_1dc[1] = iVar2 + -1, iVar2 == 0)) {
    uVar22 = CONCAT44((int)((ulonglong)uVar22 >> 0x20),piStack_1dc);
    (**(code **)((ulonglong)*(uint *)(*piStack_1dc + 8) * 4))(uVar22);
    iVar2 = piVar10[2];
    if ((iVar2 == 0) || (piVar10[2] = iVar2 + -1, iVar2 == 0)) {
      uVar22 = CONCAT44((int)((ulonglong)uVar22 >> 0x20),piVar10);
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar22);
    }
  }
  piVar10 = piStack_1e4;
  if ((piStack_1e4 != (int *)0x0) &&
     (iVar2 = piStack_1e4[1], piStack_1e4[1] = iVar2 + -1, iVar2 == 0)) {
    uVar22 = CONCAT44((int)((ulonglong)uVar22 >> 0x20),piStack_1e4);
    (**(code **)((ulonglong)*(uint *)(*piStack_1e4 + 8) * 4))(uVar22);
    iVar2 = piVar10[2];
    if ((iVar2 == 0) || (piVar10[2] = iVar2 + -1, iVar2 == 0)) {
      uVar22 = CONCAT44((int)((ulonglong)uVar22 >> 0x20),piVar10);
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar22);
    }
  }
  piVar10 = piStack_1fc;
  if ((piStack_1fc != (int *)0x0) &&
     (iVar2 = piStack_1fc[1], piStack_1fc[1] = iVar2 + -1, iVar2 == 0)) {
    uVar22 = CONCAT44((int)((ulonglong)uVar22 >> 0x20),piStack_1fc);
    (**(code **)((ulonglong)*(uint *)(*piStack_1fc + 8) * 4))(uVar22);
    iVar2 = piVar10[2];
    if ((iVar2 == 0) || (piVar10[2] = iVar2 + -1, iVar2 == 0)) {
      uVar22 = CONCAT44((int)((ulonglong)uVar22 >> 0x20),piVar10);
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar22);
    }
  }
  piVar10 = piStack_204;
  if ((piStack_204 != (int *)0x0) &&
     (iVar2 = piStack_204[1], piStack_204[1] = iVar2 + -1, iVar2 == 0)) {
    uVar22 = CONCAT44((int)((ulonglong)uVar22 >> 0x20),piStack_204);
    (**(code **)((ulonglong)*(uint *)(*piStack_204 + 8) * 4))(uVar22);
    iVar2 = piVar10[2];
    if ((iVar2 == 0) || (piVar10[2] = iVar2 + -1, iVar2 == 0)) {
      uVar22 = CONCAT44((int)((ulonglong)uVar22 >> 0x20),piVar10);
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar22);
    }
  }
  piVar10 = uStack_210._4_4_;
  if ((uStack_210._4_4_ != (int *)0x0) &&
     (iVar2 = uStack_210._4_4_[1], uStack_210._4_4_[1] = iVar2 + -1, iVar2 == 0)) {
    uVar22 = CONCAT44((int)((ulonglong)uVar22 >> 0x20),uStack_210._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_210._4_4_ + 8) * 4))(uVar22);
    iVar2 = piVar10[2];
    if ((iVar2 == 0) || (piVar10[2] = iVar2 + -1, iVar2 == 0)) {
      uVar22 = CONCAT44((int)((ulonglong)uVar22 >> 0x20),piVar10);
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar22);
    }
  }
  uVar9 = (undefined4)((ulonglong)uVar22 >> 0x20);
  piVar10 = (int *)0x1c0b78;
  if (*(char *)(*piVar16 + 0xb88) == '\x04') {
    piVar10 = *(int **)(*piVar16 + 0xba0);
  }
  if (piVar10[1] == 0) {
    dStack_218 = 0.0;
  }
  else {
    iVar21 = piVar10[1] * 0x28;
    iVar2 = *piVar10;
    iVar4 = 0;
    do {
      uVar22 = CONCAT44((int)((ulonglong)uVar22 >> 0x20),iVar2);
      iVar11 = unnamed_function_5754(iVar2);
      if (iVar11 != 0) {
        uStack_21c = 5;
        uStack_220 = 0x14654e;
        uStack_2c0 = 0x50014654e;
        uVar9 = (undefined4)((ulonglong)uVar22 >> 0x20);
        uVar12 = unnamed_function_7014(iVar2,&uStack_2c0);
        uVar22 = CONCAT44(uVar9,uVar12);
        iVar11 = unnamed_function_5754(uVar12);
        iVar4 = iVar11 + iVar4;
      }
      uVar9 = (undefined4)((ulonglong)uVar22 >> 0x20);
      iVar2 = iVar2 + 0x28;
      iVar21 = iVar21 + -0x28;
    } while (iVar21 != 0);
    dStack_218 = (double)iVar4;
  }
  uStack_200 = 0;
  piStack_1fc = (int *)0x0;
  uStack_210._0_4_ = (int *)0x0;
  uStack_210._4_4_ = (int *)0x0;
  uStack_208 = 0;
  piStack_204 = (int *)0x0;
  iVar2 = *piVar16;
  *(undefined1 *)(iVar2 + 0xbb0) = 1;
  uStack_220 = CONCAT31(uStack_220._1_3_,2);
  unnamed_function_240(iVar2 + 3000,&uStack_220);
  piVar10 = piStack_1fc;
  if ((piStack_1fc != (int *)0x0) &&
     (iVar2 = piStack_1fc[1], piStack_1fc[1] = iVar2 + -1, iVar2 == 0)) {
    uVar22 = CONCAT44(uVar9,piStack_1fc);
    (**(code **)((ulonglong)*(uint *)(*piStack_1fc + 8) * 4))(uVar22);
    uVar9 = (undefined4)((ulonglong)uVar22 >> 0x20);
    iVar2 = piVar10[2];
    if ((iVar2 == 0) || (piVar10[2] = iVar2 + -1, iVar2 == 0)) {
      uVar22 = CONCAT44(uVar9,piVar10);
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar22);
      uVar9 = (undefined4)((ulonglong)uVar22 >> 0x20);
    }
  }
  piVar10 = piStack_204;
  if ((piStack_204 != (int *)0x0) &&
     (iVar2 = piStack_204[1], piStack_204[1] = iVar2 + -1, iVar2 == 0)) {
    uVar22 = CONCAT44(uVar9,piStack_204);
    (**(code **)((ulonglong)*(uint *)(*piStack_204 + 8) * 4))(uVar22);
    uVar9 = (undefined4)((ulonglong)uVar22 >> 0x20);
    iVar2 = piVar10[2];
    if ((iVar2 == 0) || (piVar10[2] = iVar2 + -1, iVar2 == 0)) {
      uVar22 = CONCAT44(uVar9,piVar10);
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar22);
      uVar9 = (undefined4)((ulonglong)uVar22 >> 0x20);
    }
  }
  piVar10 = uStack_210._4_4_;
  if ((uStack_210._4_4_ != (int *)0x0) &&
     (iVar2 = uStack_210._4_4_[1], uStack_210._4_4_[1] = iVar2 + -1, iVar2 == 0)) {
    uVar22 = CONCAT44(uVar9,uStack_210._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_210._4_4_ + 8) * 4))(uVar22);
    uVar9 = (undefined4)((ulonglong)uVar22 >> 0x20);
    iVar2 = piVar10[2];
    if ((iVar2 == 0) || (piVar10[2] = iVar2 + -1, iVar2 == 0)) {
      uVar22 = CONCAT44(uVar9,piVar10);
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar22);
      uVar9 = (undefined4)((ulonglong)uVar22 >> 0x20);
    }
  }
  iVar2 = *piVar16;
  dStack_218 = 0.0;
  uStack_220 = CONCAT31(uStack_220._1_3_,3);
  piVar10 = (int *)export::_Znwm(0x18);
  *piVar10 = 0x174328;
  piVar10[1] = 0;
  piVar10[2] = 0;
  puVar13 = (undefined8 *)export::_Znwm(0x10);
  piVar10[4] = 0xc;
  piVar10[5] = -0x7ffffff0;
  piVar10[3] = (int)puVar13;
  *(undefined1 *)((int)puVar13 + 0xc) = 0;
  *(undefined4 *)(puVar13 + 1) = uRam0013ad4a;
  *puVar13 = uRam0013ad42;
  uStack_25c = 1;
  uStack_210._0_4_ = piVar10 + 3;
  uStack_208 = 0;
  piStack_204 = (int *)0x0;
  uStack_200 = 0;
  piStack_1fc = (int *)0x0;
  uStack_260 = &uStack_220;
  uStack_2c8 = CONCAT44(1,uStack_260);
  uStack_210._4_4_ = piVar10;
  unnamed_function_5491(iVar2,&uStack_2c8);
  piVar10 = piStack_1fc;
  if ((piStack_1fc != (int *)0x0) &&
     (iVar2 = piStack_1fc[1], piStack_1fc[1] = iVar2 + -1, iVar2 == 0)) {
    uVar22 = CONCAT44(uVar9,piStack_1fc);
    (**(code **)((ulonglong)*(uint *)(*piStack_1fc + 8) * 4))(uVar22);
    uVar9 = (undefined4)((ulonglong)uVar22 >> 0x20);
    iVar2 = piVar10[2];
    if ((iVar2 == 0) || (piVar10[2] = iVar2 + -1, iVar2 == 0)) {
      uVar22 = CONCAT44(uVar9,piVar10);
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar22);
      uVar9 = (undefined4)((ulonglong)uVar22 >> 0x20);
    }
  }
  piVar10 = piStack_204;
  if ((piStack_204 != (int *)0x0) &&
     (iVar2 = piStack_204[1], piStack_204[1] = iVar2 + -1, iVar2 == 0)) {
    uVar22 = CONCAT44(uVar9,piStack_204);
    (**(code **)((ulonglong)*(uint *)(*piStack_204 + 8) * 4))(uVar22);
    uVar9 = (undefined4)((ulonglong)uVar22 >> 0x20);
    iVar2 = piVar10[2];
    if ((iVar2 == 0) || (piVar10[2] = iVar2 + -1, iVar2 == 0)) {
      uVar22 = CONCAT44(uVar9,piVar10);
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar22);
      uVar9 = (undefined4)((ulonglong)uVar22 >> 0x20);
    }
  }
  piVar10 = uStack_210._4_4_;
  if ((uStack_210._4_4_ != (int *)0x0) &&
     (iVar2 = uStack_210._4_4_[1], uStack_210._4_4_[1] = iVar2 + -1, iVar2 == 0)) {
    uVar22 = CONCAT44(uVar9,uStack_210._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_210._4_4_ + 8) * 4))(uVar22);
    uVar9 = (undefined4)((ulonglong)uVar22 >> 0x20);
    iVar2 = piVar10[2];
    if ((iVar2 == 0) || (piVar10[2] = iVar2 + -1, iVar2 == 0)) {
      uVar22 = CONCAT44(uVar9,piVar10);
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar22);
      uVar9 = (undefined4)((ulonglong)uVar22 >> 0x20);
    }
  }
  unnamed_function_5411(piVar16 + 5);
  piVar10 = uStack_18._4_4_;
  if ((uStack_18._4_4_ != (int *)0x0) &&
     (iVar2 = uStack_18._4_4_[1], uStack_18._4_4_[1] = iVar2 + -1, iVar2 == 0)) {
    uVar22 = CONCAT44(uVar9,uStack_18._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_18._4_4_ + 8) * 4))(uVar22);
    uVar9 = (undefined4)((ulonglong)uVar22 >> 0x20);
    iVar2 = piVar10[2];
    if ((iVar2 == 0) || (piVar10[2] = iVar2 + -1, iVar2 == 0)) {
      uVar22 = CONCAT44(uVar9,piVar10);
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar22);
      uVar9 = (undefined4)((ulonglong)uVar22 >> 0x20);
    }
  }
  piVar10 = piStack_1c;
  if ((piStack_1c != (int *)0x0) && (iVar2 = piStack_1c[1], piStack_1c[1] = iVar2 + -1, iVar2 == 0))
  {
    uVar22 = CONCAT44(uVar9,piStack_1c);
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(uVar22);
    uVar9 = (undefined4)((ulonglong)uVar22 >> 0x20);
    iVar2 = piVar10[2];
    if ((iVar2 == 0) || (piVar10[2] = iVar2 + -1, iVar2 == 0)) {
      uVar22 = CONCAT44(uVar9,piVar10);
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar22);
      uVar9 = (undefined4)((ulonglong)uVar22 >> 0x20);
    }
  }
  uVar12 = auStack_28._4_4_;
  if (((int *)auStack_28._4_4_ != (int *)0x0) &&
     (iVar2 = *(int *)(auStack_28._4_4_ + 4), *(int *)(auStack_28._4_4_ + 4) = iVar2 + -1,
     iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_28._4_4_ + 8) * 4))
              (CONCAT44(uVar9,auStack_28._4_4_));
    iVar2 = *(int *)(uVar12 + 8);
    if ((iVar2 == 0) || (*(int *)(uVar12 + 8) = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar12 + 0x10) * 4))(uVar12);
    }
  }
  return;
}



/* F5392   WASM index 5392  Address 0x8052fa80 */

void unnamed_function_5392(int *param1,undefined4 param2,undefined4 param3)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined1 (*pauVar7) [16];
  int iVar8;
  undefined4 uVar9;
  undefined4 param2_00;
  int iVar10;
  int *piVar11;
  undefined8 *puVar12;
  longlong lVar13;
  double param1_00;
  int *piVar14;
  int iVar15;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined1 auStack_178 [16];
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined1 auStack_110 [16];
  undefined4 uStack_100;
  int *piStack_fc;
  undefined4 uStack_f8;
  int *piStack_f4;
  undefined4 uStack_f0;
  int *piStack_ec;
  undefined1 *puStack_e8;
  undefined4 uStack_e4;
  undefined1 auStack_e0 [16];
  undefined1 auStack_d0 [16];
  undefined4 uStack_c0;
  int *piStack_bc;
  undefined1 *puStack_b8;
  undefined4 uStack_b4;
  undefined1 auStack_b0 [8];
  double dStack_a8;
  int *piStack_a0;
  int *piStack_9c;
  undefined4 uStack_98;
  int *piStack_94;
  undefined4 uStack_90;
  int *piStack_8c;
  undefined1 uStack_88;
  double dStack_80;
  undefined8 uStack_78;
  undefined1 auStack_70 [12];
  int *piStack_64;
  undefined1 *puStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined1 auStack_48 [16];
  undefined4 uStack_38;
  int *piStack_34;
  undefined4 uStack_30;
  int *piStack_2c;
  undefined4 uStack_28;
  int *piStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined1 auStack_18 [16];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  piVar14 = (int *)*param1;
  uStack_1c = 10;
  uStack_20 = 0x131501;
  uStack_120 = 0xa00131501;
  uVar5 = unnamed_function_7014(param2,&uStack_120);
  iVar6 = unnamed_function_5749(uVar5);
  if (iVar6 == 0) {
    param1_00 = unnamed_function_5753(uVar5);
  }
  else {
    lVar13 = unnamed_function_5751(uVar5);
    param1_00 = (double)lVar13;
  }
  iVar6 = unnamed_function_5280(param1_00);
  uVar5 = (undefined4)((ulonglong)param1_00 >> 0x20);
  pauVar7 = (undefined1 (*) [16])unnamed_function_7012(*piVar14 + 0xb88,iVar6);
  auStack_48 = *pauVar7;
  uStack_38 = *(undefined4 *)pauVar7[1];
  piStack_34 = *(int **)(pauVar7[1] + 4);
  if (piStack_34 != (int *)0x0) {
    piStack_34[1] = piStack_34[1] + 1;
  }
  uStack_30 = *(undefined4 *)(pauVar7[1] + 8);
  piStack_2c = *(int **)(pauVar7[1] + 0xc);
  if (piStack_2c != (int *)0x0) {
    piStack_2c[1] = piStack_2c[1] + 1;
  }
  uStack_28 = *(undefined4 *)pauVar7[2];
  piStack_24 = *(int **)(pauVar7[2] + 4);
  if (piStack_24 != (int *)0x0) {
    piStack_24[1] = piStack_24[1] + 1;
  }
  iVar8 = unnamed_function_5754(auStack_48);
  if (iVar8 == 0) goto code_r0x80530771;
  uStack_4c = 5;
  uStack_50 = 0x14654e;
  uStack_128 = 0x50014654e;
  uVar9 = unnamed_function_7014(auStack_48,&uStack_128);
  uStack_54 = 0xb;
  uStack_58 = 0x154131;
  uStack_130 = 0xb00154131;
  param2_00 = unnamed_function_7014(param2,&uStack_130);
  iVar8 = unnamed_function_5759(uVar9,param2_00);
  if (iVar8 == 0) goto code_r0x80530771;
  uStack_90 = 0;
  piStack_8c = (int *)0x0;
  piStack_a0 = (int *)0x0;
  piStack_9c = (int *)0x0;
  uStack_98 = 0;
  piStack_94 = (int *)0x0;
  _auStack_b0 = ZEXT816(0);
  unnamed_function_240(**(int **)(*piVar14 + 0xba0) + iVar6 * 0x28,auStack_b0);
  piVar11 = piStack_8c;
  if ((piStack_8c != (int *)0x0) && (iVar8 = piStack_8c[1], piStack_8c[1] = iVar8 + -1, iVar8 == 0))
  {
    uVar4 = CONCAT44(uVar5,piStack_8c);
    (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(uVar4);
    uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar8 = piVar11[2];
    if ((iVar8 == 0) || (piVar11[2] = iVar8 + -1, iVar8 == 0)) {
      uVar4 = CONCAT44(uVar5,piVar11);
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar4);
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  piVar11 = piStack_94;
  if ((piStack_94 != (int *)0x0) && (iVar8 = piStack_94[1], piStack_94[1] = iVar8 + -1, iVar8 == 0))
  {
    uVar4 = CONCAT44(uVar5,piStack_94);
    (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(uVar4);
    uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar8 = piVar11[2];
    if ((iVar8 == 0) || (piVar11[2] = iVar8 + -1, iVar8 == 0)) {
      uVar4 = CONCAT44(uVar5,piVar11);
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar4);
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  piVar11 = piStack_9c;
  if ((piStack_9c != (int *)0x0) && (iVar8 = piStack_9c[1], piStack_9c[1] = iVar8 + -1, iVar8 == 0))
  {
    uVar4 = CONCAT44(uVar5,piStack_9c);
    (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(uVar4);
    uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar8 = piVar11[2];
    if ((iVar8 == 0) || (piVar11[2] = iVar8 + -1, iVar8 == 0)) {
      uVar4 = CONCAT44(uVar5,piVar11);
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar4);
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  iVar8 = *piVar14;
  dStack_a8 = 0.0;
  auStack_b0._1_7_ = auStack_b0._1_7_;
  auStack_b0[0] = 3;
  piStack_9c = (int *)export::_Znwm(0x18);
  *(undefined1 *)((int)piStack_9c + 0x17) = 7;
  *piStack_9c = 0x174328;
  piStack_9c[1] = 0;
  piStack_9c[2] = 0;
  *(undefined1 *)((int)piStack_9c + 0x13) = 0;
  *(uint *)((int)piStack_9c + 0xf) = CONCAT31(uRam00135c9d,iRam00135c99._3_1_);
  piStack_9c[3] = iRam00135c99;
  uStack_5c = 2;
  uStack_98 = 0;
  piStack_94 = (int *)0x0;
  uStack_90 = 0;
  piStack_8c = (int *)0x0;
  uStack_78 = 0;
  dStack_80 = (double)iVar6;
  uStack_88 = 2;
  _auStack_70 = ZEXT816(0);
  piStack_a0 = piStack_9c + 3;
  puStack_60 = auStack_b0;
  uStack_138 = CONCAT44(2,puStack_60);
  uVar4 = CONCAT44(uVar5,iVar8);
  unnamed_function_5491(iVar8,&uStack_138);
  piVar11 = piStack_64;
  if ((piStack_64 != (int *)0x0) && (iVar6 = piStack_64[1], piStack_64[1] = iVar6 + -1, iVar6 == 0))
  {
    uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piStack_64);
    (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(uVar4);
    iVar6 = piVar11[2];
    if ((iVar6 == 0) || (piVar11[2] = iVar6 + -1, iVar6 == 0)) {
      uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piVar11);
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar4);
    }
  }
  uVar5 = auStack_70._4_4_;
  if (((int *)auStack_70._4_4_ != (int *)0x0) &&
     (iVar6 = *(int *)(auStack_70._4_4_ + 4), *(int *)(auStack_70._4_4_ + 4) = iVar6 + -1,
     iVar6 == 0)) {
    uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),auStack_70._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_70._4_4_ + 8) * 4))(uVar4);
    iVar6 = *(int *)(uVar5 + 8);
    if ((iVar6 == 0) || (*(int *)(uVar5 + 8) = iVar6 + -1, iVar6 == 0)) {
      uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),uVar5);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar4);
    }
  }
  piVar11 = uStack_78._4_4_;
  if ((uStack_78._4_4_ != (int *)0x0) &&
     (iVar6 = uStack_78._4_4_[1], uStack_78._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
    uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),uStack_78._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_78._4_4_ + 8) * 4))(uVar4);
    iVar6 = piVar11[2];
    if ((iVar6 == 0) || (piVar11[2] = iVar6 + -1, iVar6 == 0)) {
      uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piVar11);
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar4);
    }
  }
  piVar11 = piStack_8c;
  if ((piStack_8c != (int *)0x0) && (iVar6 = piStack_8c[1], piStack_8c[1] = iVar6 + -1, iVar6 == 0))
  {
    uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piStack_8c);
    (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(uVar4);
    iVar6 = piVar11[2];
    if ((iVar6 == 0) || (piVar11[2] = iVar6 + -1, iVar6 == 0)) {
      uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piVar11);
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar4);
    }
  }
  piVar11 = piStack_94;
  if ((piStack_94 != (int *)0x0) && (iVar6 = piStack_94[1], piStack_94[1] = iVar6 + -1, iVar6 == 0))
  {
    uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piStack_94);
    (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(uVar4);
    iVar6 = piVar11[2];
    if ((iVar6 == 0) || (piVar11[2] = iVar6 + -1, iVar6 == 0)) {
      uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piVar11);
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar4);
    }
  }
  piVar11 = piStack_9c;
  if ((piStack_9c != (int *)0x0) && (iVar6 = piStack_9c[1], piStack_9c[1] = iVar6 + -1, iVar6 == 0))
  {
    uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piStack_9c);
    (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(uVar4);
    iVar6 = piVar11[2];
    if ((iVar6 == 0) || (piVar11[2] = iVar6 + -1, iVar6 == 0)) {
      uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piVar11);
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar4);
    }
  }
  uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
  piVar11 = (int *)0x1c0b78;
  if (*(char *)(*piVar14 + 0xb88) == '\x04') {
    piVar11 = *(int **)(*piVar14 + 0xba0);
  }
  if (piVar11[1] == 0) {
    dStack_a8 = 0.0;
  }
  else {
    iVar15 = piVar11[1] * 0x28;
    iVar6 = *piVar11;
    iVar8 = 0;
    do {
      uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),iVar6);
      iVar10 = unnamed_function_5754(iVar6);
      if (iVar10 != 0) {
        auStack_b0 = (undefined1  [8])0x500000000;
        auStack_b0._0_4_ = 0x14654e;
        uStack_140 = auStack_b0;
        uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
        uVar9 = unnamed_function_7014(iVar6,&uStack_140);
        uVar4 = CONCAT44(uVar5,uVar9);
        iVar10 = unnamed_function_5754(uVar9);
        iVar8 = iVar10 + iVar8;
      }
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
      iVar6 = iVar6 + 0x28;
      iVar15 = iVar15 + -0x28;
    } while (iVar15 != 0);
    dStack_a8 = (double)iVar8;
  }
  uStack_90 = 0;
  piStack_8c = (int *)0x0;
  piStack_a0 = (int *)0x0;
  piStack_9c = (int *)0x0;
  uStack_98 = 0;
  piStack_94 = (int *)0x0;
  iVar6 = *piVar14;
  *(undefined1 *)(iVar6 + 0xbb0) = 1;
  auStack_b0[0] = 2;
  unnamed_function_240(iVar6 + 3000,auStack_b0);
  piVar11 = piStack_8c;
  if ((piStack_8c != (int *)0x0) && (iVar6 = piStack_8c[1], piStack_8c[1] = iVar6 + -1, iVar6 == 0))
  {
    uVar4 = CONCAT44(uVar5,piStack_8c);
    (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(uVar4);
    uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar6 = piVar11[2];
    if ((iVar6 == 0) || (piVar11[2] = iVar6 + -1, iVar6 == 0)) {
      uVar4 = CONCAT44(uVar5,piVar11);
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar4);
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  piVar11 = piStack_94;
  if ((piStack_94 != (int *)0x0) && (iVar6 = piStack_94[1], piStack_94[1] = iVar6 + -1, iVar6 == 0))
  {
    uVar4 = CONCAT44(uVar5,piStack_94);
    (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(uVar4);
    uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar6 = piVar11[2];
    if ((iVar6 == 0) || (piVar11[2] = iVar6 + -1, iVar6 == 0)) {
      uVar4 = CONCAT44(uVar5,piVar11);
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar4);
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  piVar11 = piStack_9c;
  if ((piStack_9c != (int *)0x0) && (iVar6 = piStack_9c[1], piStack_9c[1] = iVar6 + -1, iVar6 == 0))
  {
    uVar4 = CONCAT44(uVar5,piStack_9c);
    (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(uVar4);
    uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar6 = piVar11[2];
    if ((iVar6 == 0) || (piVar11[2] = iVar6 + -1, iVar6 == 0)) {
      uVar4 = CONCAT44(uVar5,piVar11);
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar4);
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  iVar6 = *piVar14;
  dStack_a8 = 0.0;
  auStack_b0._1_7_ = auStack_b0._1_7_;
  auStack_b0[0] = 3;
  piVar11 = (int *)export::_Znwm(0x18);
  *piVar11 = 0x174328;
  piVar11[1] = 0;
  piVar11[2] = 0;
  puVar12 = (undefined8 *)export::_Znwm(0x10);
  piVar11[4] = 0xc;
  piVar11[5] = -0x7ffffff0;
  piVar11[3] = (int)puVar12;
  *(undefined1 *)((int)puVar12 + 0xc) = 0;
  *(undefined4 *)(puVar12 + 1) = uRam0013ad4a;
  *puVar12 = uRam0013ad42;
  uStack_b4 = 1;
  piStack_a0 = piVar11 + 3;
  uStack_98 = 0;
  piStack_94 = (int *)0x0;
  uStack_90 = 0;
  piStack_8c = (int *)0x0;
  puStack_b8 = auStack_b0;
  uStack_148 = CONCAT44(1,puStack_b8);
  piStack_9c = piVar11;
  unnamed_function_5491(iVar6,&uStack_148);
  piVar11 = piStack_8c;
  if ((piStack_8c != (int *)0x0) && (iVar6 = piStack_8c[1], piStack_8c[1] = iVar6 + -1, iVar6 == 0))
  {
    uVar4 = CONCAT44(uVar5,piStack_8c);
    (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(uVar4);
    uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar6 = piVar11[2];
    if ((iVar6 == 0) || (piVar11[2] = iVar6 + -1, iVar6 == 0)) {
      uVar4 = CONCAT44(uVar5,piVar11);
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar4);
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  piVar11 = piStack_94;
  if ((piStack_94 != (int *)0x0) && (iVar6 = piStack_94[1], piStack_94[1] = iVar6 + -1, iVar6 == 0))
  {
    uVar4 = CONCAT44(uVar5,piStack_94);
    (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(uVar4);
    uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar6 = piVar11[2];
    if ((iVar6 == 0) || (piVar11[2] = iVar6 + -1, iVar6 == 0)) {
      uVar4 = CONCAT44(uVar5,piVar11);
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar4);
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  piVar11 = piStack_9c;
  if ((piStack_9c != (int *)0x0) && (iVar6 = piStack_9c[1], piStack_9c[1] = iVar6 + -1, iVar6 == 0))
  {
    uVar4 = CONCAT44(uVar5,piStack_9c);
    (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(uVar4);
    uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar6 = piVar11[2];
    if ((iVar6 == 0) || (piVar11[2] = iVar6 + -1, iVar6 == 0)) {
      uVar4 = CONCAT44(uVar5,piVar11);
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar4);
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  uStack_114 = 0xb;
  uStack_118 = 0x154131;
  uStack_150 = 0xb00154131;
  pauVar7 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_150);
  auStack_110 = *pauVar7;
  uStack_100 = *(undefined4 *)pauVar7[1];
  piStack_fc = *(int **)(pauVar7[1] + 4);
  if (piStack_fc != (int *)0x0) {
    piStack_fc[1] = piStack_fc[1] + 1;
  }
  uStack_f8 = *(undefined4 *)(pauVar7[1] + 8);
  piStack_f4 = *(int **)(pauVar7[1] + 0xc);
  if (piStack_f4 != (int *)0x0) {
    piStack_f4[1] = piStack_f4[1] + 1;
  }
  uStack_f0 = *(undefined4 *)pauVar7[2];
  piStack_ec = *(int **)(pauVar7[2] + 4);
  if (piStack_ec != (int *)0x0) {
    piStack_ec[1] = piStack_ec[1] + 1;
  }
  uStack_e4 = 1;
  puStack_e8 = auStack_110;
  uStack_158 = CONCAT44(1,puStack_e8);
  unnamed_function_5755(auStack_e0,&uStack_158);
  piVar2 = piStack_94;
  piVar11 = piStack_9c;
  auStack_18 = auStack_e0;
  piStack_9c = auStack_d0._4_4_;
  piVar1 = piStack_9c;
  piStack_94 = auStack_d0._12_4_;
  piVar3 = piStack_94;
  piStack_9c = piVar11;
  piStack_94 = piVar2;
  if (*(char *)(piVar14[4] + 8) == '\0') {
    uVar4 = CONCAT44(uVar5,piVar14 + 1);
    iVar6 = (**(code **)((ulonglong)(uint)piVar14[3] * 4))(uVar4);
    uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    if (iVar6 == 0) goto code_r0x80530566;
    uStack_4 = 0x10;
    uStack_8 = 0x1382ae;
    piStack_8c = piStack_bc;
    uStack_90 = uStack_c0;
    _auStack_b0 = auStack_18;
    piStack_a0 = auStack_d0._0_4_;
    uStack_98 = auStack_d0._8_4_;
    uStack_188 = auStack_18._0_8_;
    uStack_180 = auStack_18._8_8_;
    auStack_178 = auStack_d0;
    uStack_160 = 0x10001382ae;
    piStack_9c = piVar1;
    piStack_94 = piVar3;
    unnamed_function_5354(iVar6,&uStack_160,&uStack_188);
  }
  else {
code_r0x80530566:
    if ((piStack_bc != (int *)0x0) &&
       (iVar6 = piStack_bc[1], piStack_bc[1] = iVar6 + -1, iVar6 == 0)) {
      uVar4 = CONCAT44(uVar5,piStack_bc);
      (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(uVar4);
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
      iVar6 = piStack_bc[2];
      if ((iVar6 == 0) || (piStack_bc[2] = iVar6 + -1, iVar6 == 0)) {
        uVar4 = CONCAT44(uVar5,piStack_bc);
        (**(code **)((ulonglong)*(uint *)(*piStack_bc + 0x10) * 4))(uVar4);
        uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
      }
    }
    if ((piVar3 != (int *)0x0) && (iVar6 = piVar3[1], piVar3[1] = iVar6 + -1, iVar6 == 0)) {
      uVar4 = CONCAT44(uVar5,piVar3);
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(uVar4);
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
      iVar6 = piVar3[2];
      if ((iVar6 == 0) || (piVar3[2] = iVar6 + -1, iVar6 == 0)) {
        uVar4 = CONCAT44(uVar5,piVar3);
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(uVar4);
        uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
      }
    }
    if ((piVar1 != (int *)0x0) && (iVar6 = piVar1[1], piVar1[1] = iVar6 + -1, iVar6 == 0)) {
      uVar4 = CONCAT44(uVar5,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(uVar4);
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
      iVar6 = piVar1[2];
      if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
        uVar4 = CONCAT44(uVar5,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar4);
        uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
      }
    }
  }
  piVar11 = piStack_ec;
  if ((piStack_ec != (int *)0x0) && (iVar6 = piStack_ec[1], piStack_ec[1] = iVar6 + -1, iVar6 == 0))
  {
    uVar4 = CONCAT44(uVar5,piStack_ec);
    (**(code **)((ulonglong)*(uint *)(*piStack_ec + 8) * 4))(uVar4);
    uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar6 = piVar11[2];
    if ((iVar6 == 0) || (piVar11[2] = iVar6 + -1, iVar6 == 0)) {
      uVar4 = CONCAT44(uVar5,piVar11);
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar4);
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  piVar11 = piStack_f4;
  if ((piStack_f4 != (int *)0x0) && (iVar6 = piStack_f4[1], piStack_f4[1] = iVar6 + -1, iVar6 == 0))
  {
    uVar4 = CONCAT44(uVar5,piStack_f4);
    (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 8) * 4))(uVar4);
    uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar6 = piVar11[2];
    if ((iVar6 == 0) || (piVar11[2] = iVar6 + -1, iVar6 == 0)) {
      uVar4 = CONCAT44(uVar5,piVar11);
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar4);
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  piVar11 = piStack_fc;
  if ((piStack_fc != (int *)0x0) && (iVar6 = piStack_fc[1], piStack_fc[1] = iVar6 + -1, iVar6 == 0))
  {
    uVar4 = CONCAT44(uVar5,piStack_fc);
    (**(code **)((ulonglong)*(uint *)(*piStack_fc + 8) * 4))(uVar4);
    uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar6 = piVar11[2];
    if ((iVar6 == 0) || (piVar11[2] = iVar6 + -1, iVar6 == 0)) {
      uVar4 = CONCAT44(uVar5,piVar11);
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar4);
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  unnamed_function_5416(piVar14 + 5);
  unnamed_function_5411(piVar14 + 7);
code_r0x80530771:
  piVar14 = piStack_24;
  if ((piStack_24 != (int *)0x0) && (iVar6 = piStack_24[1], piStack_24[1] = iVar6 + -1, iVar6 == 0))
  {
    uVar4 = CONCAT44(uVar5,piStack_24);
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(uVar4);
    uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar6 = piVar14[2];
    if ((iVar6 == 0) || (piVar14[2] = iVar6 + -1, iVar6 == 0)) {
      uVar4 = CONCAT44(uVar5,piVar14);
      (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar4);
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  piVar14 = piStack_2c;
  if ((piStack_2c != (int *)0x0) && (iVar6 = piStack_2c[1], piStack_2c[1] = iVar6 + -1, iVar6 == 0))
  {
    uVar4 = CONCAT44(uVar5,piStack_2c);
    (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(uVar4);
    uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar6 = piVar14[2];
    if ((iVar6 == 0) || (piVar14[2] = iVar6 + -1, iVar6 == 0)) {
      uVar4 = CONCAT44(uVar5,piVar14);
      (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar4);
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  piVar14 = piStack_34;
  if ((piStack_34 != (int *)0x0) && (iVar6 = piStack_34[1], piStack_34[1] = iVar6 + -1, iVar6 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(CONCAT44(uVar5,piStack_34));
    iVar6 = piVar14[2];
    if ((iVar6 == 0) || (piVar14[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
    }
  }
  return;
}



/* F5393   WASM index 5393  Address 0x8053087c */

void unnamed_function_5393(int *param1,undefined4 param2,undefined4 param3)

{
  undefined4 uVar1;
  int *piVar2;
  undefined1 (*pauVar3) [16];
  int iVar4;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined1 auStack_c0 [16];
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined1 auStack_98 [8];
  undefined8 uStack_90;
  int *piStack_88;
  int *piStack_84;
  undefined1 auStack_80 [12];
  int *piStack_74;
  undefined1 *puStack_70;
  undefined4 uStack_6c;
  undefined1 auStack_68 [16];
  undefined1 auStack_58 [16];
  undefined4 uStack_48;
  int *piStack_44;
  undefined1 auStack_40 [16];
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined1 auStack_20 [16];
  undefined4 uStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar4 = *param1;
  uStack_90 = 0;
  auStack_98[0] = 3;
  piVar2 = (int *)export::_Znwm(0x18);
  *piVar2 = 0x174328;
  piVar2[1] = 0;
  piVar2[2] = 0;
  pauVar3 = (undefined1 (*) [16])export::_Znwm(0x20);
  piVar2[4] = 0x10;
  piVar2[5] = -0x7fffffe0;
  piVar2[3] = (int)pauVar3;
  pauVar3[1][0] = 0;
  *pauVar3 = auRam00166db4;
  uStack_6c = 1;
  piStack_88 = piVar2 + 3;
  _auStack_80 = ZEXT816(0);
  puStack_70 = auStack_98;
  uStack_a0 = CONCAT44(1,puStack_70);
  piStack_84 = piVar2;
  unnamed_function_5755(auStack_68,&uStack_a0);
  auStack_40 = auStack_68;
  if ((*(char *)(*(int *)(iVar4 + 0xc) + 8) == '\0') &&
     (iVar4 = (**(code **)((ulonglong)*(uint *)(iVar4 + 8) * 4))(iVar4), iVar4 != 0)) {
    uStack_4 = 0xc;
    uStack_8 = 0x145fb1;
    piStack_c = piStack_44;
    uStack_10 = uStack_48;
    uStack_30 = auStack_40._0_8_;
    uStack_28 = auStack_40._8_8_;
    auStack_20 = auStack_58;
    uStack_d0 = auStack_40._0_8_;
    uStack_c8 = auStack_40._8_8_;
    auStack_c0 = auStack_58;
    uStack_a8 = 0xc00145fb1;
    unnamed_function_5354(iVar4,&uStack_a8,&uStack_d0);
  }
  else {
    if ((piStack_44 != (int *)0x0) &&
       (iVar4 = piStack_44[1], piStack_44[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
      iVar4 = piStack_44[2];
      if ((iVar4 == 0) || (piStack_44[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_44 + 0x10) * 4))(piStack_44);
      }
    }
    piVar2 = auStack_58._12_4_;
    if ((piVar2 != (int *)0x0) && (iVar4 = piVar2[1], piVar2[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar4 = piVar2[2];
      if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = auStack_58._4_4_;
    if ((piVar2 != (int *)0x0) && (iVar4 = piVar2[1], piVar2[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar4 = piVar2[2];
      if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
  }
  piVar2 = piStack_74;
  if ((piStack_74 != (int *)0x0) && (iVar4 = piStack_74[1], piStack_74[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar1 = auStack_80._4_4_;
  if (((int *)auStack_80._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_80._4_4_ + 4), *(int *)(auStack_80._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_80._4_4_ + 8) * 4))(auStack_80._4_4_);
    iVar4 = *(int *)(uVar1 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  piVar2 = piStack_84;
  if ((piStack_84 != (int *)0x0) && (iVar4 = piStack_84[1], piStack_84[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(piStack_84);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  return;
}



/* F5394   WASM index 5394  Address 0x80530c05 */

void unnamed_function_5394(int *param1,undefined4 param2,undefined4 param3)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  int *piVar9;
  undefined8 *puVar10;
  undefined1 (*pauVar11) [16];
  longlong lVar12;
  double param1_00;
  int *piVar13;
  undefined8 uStack_2c0;
  undefined8 uStack_2b8;
  undefined1 auStack_2b0 [16];
  undefined8 uStack_298;
  undefined8 uStack_290;
  undefined8 uStack_288;
  undefined8 uStack_280;
  undefined8 uStack_278;
  undefined8 uStack_270;
  undefined1 auStack_268 [16];
  undefined8 uStack_250;
  undefined8 uStack_248;
  undefined8 uStack_240;
  undefined8 uStack_238;
  undefined8 uStack_230;
  undefined8 uStack_228;
  undefined8 uStack_220;
  undefined8 uStack_218;
  int iStack_210;
  undefined1 auStack_208 [8];
  undefined8 uStack_200;
  int *piStack_1f8;
  int *piStack_1f4;
  undefined1 auStack_1f0 [12];
  int *piStack_1e4;
  undefined1 *puStack_1e0;
  undefined4 uStack_1dc;
  undefined1 auStack_1d8 [16];
  undefined1 auStack_1c8 [12];
  int *piStack_1bc;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  double dStack_1a8;
  int *piStack_1a0;
  int *piStack_19c;
  undefined4 uStack_198;
  int *piStack_194;
  undefined4 uStack_190;
  int *piStack_18c;
  undefined4 uStack_188;
  int *piStack_184;
  double dStack_180;
  undefined4 uStack_178;
  int *piStack_174;
  undefined4 uStack_170;
  int *piStack_16c;
  undefined4 uStack_168;
  int *piStack_164;
  undefined4 uStack_160;
  int *piStack_15c;
  undefined8 uStack_158;
  undefined4 uStack_150;
  undefined1 uStack_148;
  undefined8 uStack_140;
  int *piStack_138;
  int *piStack_134;
  undefined1 auStack_130 [12];
  int *piStack_124;
  undefined8 *puStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  int *piStack_104;
  int *piStack_fc;
  int *piStack_f4;
  undefined4 *puStack_f0;
  undefined4 uStack_ec;
  undefined1 auStack_e8 [16];
  undefined1 auStack_d8 [16];
  undefined4 uStack_c8;
  int *piStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined1 *puStack_b8;
  undefined4 uStack_b4;
  undefined1 auStack_b0 [16];
  undefined1 auStack_a0 [16];
  undefined4 uStack_90;
  int *piStack_8c;
  undefined8 *puStack_88;
  undefined4 uStack_84;
  undefined8 *puStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined1 auStack_70 [20];
  int *piStack_5c;
  int *piStack_54;
  int *piStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined1 auStack_40 [16];
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [8];
  undefined4 uStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  piVar13 = (int *)*param1;
  uStack_44 = 10;
  uStack_48 = 0x131501;
  uStack_220 = 0xa00131501;
  uVar5 = unnamed_function_7014(param2,&uStack_220);
  iVar6 = unnamed_function_5749(uVar5);
  if (iVar6 == 0) {
    param1_00 = unnamed_function_5753(uVar5);
  }
  else {
    lVar12 = unnamed_function_5751(uVar5);
    param1_00 = (double)lVar12;
  }
  uVar7 = unnamed_function_5280(param1_00);
  if (0x31 < uVar7) {
    return;
  }
  uStack_74 = 9;
  uStack_78 = 0x139381;
  uStack_228 = 0x900139381;
  uVar5 = (undefined4)((ulonglong)param1_00 >> 0x20);
  uVar8 = unnamed_function_7014(param2,&uStack_228);
  unnamed_function_5410(auStack_70,uVar8);
  unnamed_function_241(**(int **)(*piVar13 + 0xba0) + uVar7 * 0x28,auStack_70);
  iVar6 = *piVar13;
  dStack_1a8 = 0.0;
  uStack_1b0 = CONCAT71(uStack_1b0._1_7_,3);
  piStack_19c = (int *)export::_Znwm(0x18);
  *(undefined1 *)((int)piStack_19c + 0x17) = 7;
  *piStack_19c = 0x174328;
  piStack_19c[1] = 0;
  piStack_19c[2] = 0;
  *(undefined1 *)((int)piStack_19c + 0x13) = 0;
  *(uint *)((int)piStack_19c + 0xf) = CONCAT31(uRam00135c9d,iRam00135c99._3_1_);
  piStack_19c[3] = iRam00135c99;
  uStack_7c = 2;
  uStack_198 = 0;
  piStack_194 = (int *)0x0;
  uStack_190 = 0;
  piStack_18c = (int *)0x0;
  uStack_178 = 0;
  piStack_174 = (int *)0x0;
  dStack_180 = (double)uVar7;
  uStack_188 = CONCAT31(uStack_188._1_3_,2);
  uStack_170 = 0;
  piStack_16c = (int *)0x0;
  uStack_168 = 0;
  piStack_164 = (int *)0x0;
  piStack_1a0 = piStack_19c + 3;
  puStack_80 = &uStack_1b0;
  uStack_230 = CONCAT44(2,puStack_80);
  unnamed_function_5491(iVar6,&uStack_230);
  piVar9 = piStack_164;
  if ((piStack_164 != (int *)0x0) &&
     (iVar6 = piStack_164[1], piStack_164[1] = iVar6 + -1, iVar6 == 0)) {
    uVar4 = CONCAT44(uVar5,piStack_164);
    (**(code **)((ulonglong)*(uint *)(*piStack_164 + 8) * 4))(uVar4);
    uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar6 = piVar9[2];
    if ((iVar6 == 0) || (piVar9[2] = iVar6 + -1, iVar6 == 0)) {
      uVar4 = CONCAT44(uVar5,piVar9);
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar4);
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  piVar9 = piStack_16c;
  if ((piStack_16c != (int *)0x0) &&
     (iVar6 = piStack_16c[1], piStack_16c[1] = iVar6 + -1, iVar6 == 0)) {
    uVar4 = CONCAT44(uVar5,piStack_16c);
    (**(code **)((ulonglong)*(uint *)(*piStack_16c + 8) * 4))(uVar4);
    uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar6 = piVar9[2];
    if ((iVar6 == 0) || (piVar9[2] = iVar6 + -1, iVar6 == 0)) {
      uVar4 = CONCAT44(uVar5,piVar9);
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar4);
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  piVar9 = piStack_174;
  if ((piStack_174 != (int *)0x0) &&
     (iVar6 = piStack_174[1], piStack_174[1] = iVar6 + -1, iVar6 == 0)) {
    uVar4 = CONCAT44(uVar5,piStack_174);
    (**(code **)((ulonglong)*(uint *)(*piStack_174 + 8) * 4))(uVar4);
    uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar6 = piVar9[2];
    if ((iVar6 == 0) || (piVar9[2] = iVar6 + -1, iVar6 == 0)) {
      uVar4 = CONCAT44(uVar5,piVar9);
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar4);
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  piVar9 = piStack_18c;
  if ((piStack_18c != (int *)0x0) &&
     (iVar6 = piStack_18c[1], piStack_18c[1] = iVar6 + -1, iVar6 == 0)) {
    uVar4 = CONCAT44(uVar5,piStack_18c);
    (**(code **)((ulonglong)*(uint *)(*piStack_18c + 8) * 4))(uVar4);
    uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar6 = piVar9[2];
    if ((iVar6 == 0) || (piVar9[2] = iVar6 + -1, iVar6 == 0)) {
      uVar4 = CONCAT44(uVar5,piVar9);
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar4);
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  piVar9 = piStack_194;
  if ((piStack_194 != (int *)0x0) &&
     (iVar6 = piStack_194[1], piStack_194[1] = iVar6 + -1, iVar6 == 0)) {
    uVar4 = CONCAT44(uVar5,piStack_194);
    (**(code **)((ulonglong)*(uint *)(*piStack_194 + 8) * 4))(uVar4);
    uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar6 = piVar9[2];
    if ((iVar6 == 0) || (piVar9[2] = iVar6 + -1, iVar6 == 0)) {
      uVar4 = CONCAT44(uVar5,piVar9);
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar4);
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  piVar9 = piStack_19c;
  if ((piStack_19c != (int *)0x0) &&
     (iVar6 = piStack_19c[1], piStack_19c[1] = iVar6 + -1, iVar6 == 0)) {
    uVar4 = CONCAT44(uVar5,piStack_19c);
    (**(code **)((ulonglong)*(uint *)(*piStack_19c + 8) * 4))(uVar4);
    uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar6 = piVar9[2];
    if ((iVar6 == 0) || (piVar9[2] = iVar6 + -1, iVar6 == 0)) {
      uVar4 = CONCAT44(uVar5,piVar9);
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar4);
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  dStack_1a8 = unnamed_function_5753(*piVar13 + 3000);
  uStack_190 = 0;
  piStack_18c = (int *)0x0;
  piStack_1a0 = (int *)0x0;
  piStack_19c = (int *)0x0;
  uStack_198 = 0;
  piStack_194 = (int *)0x0;
  iVar6 = *piVar13;
  *(undefined1 *)(iVar6 + 0xbb0) = 1;
  dStack_1a8 = dStack_1a8 + 1.0;
  uStack_1b0 = CONCAT71(uStack_1b0._1_7_,2);
  unnamed_function_240(iVar6 + 3000,&uStack_1b0);
  piVar9 = piStack_18c;
  if ((piStack_18c != (int *)0x0) &&
     (iVar6 = piStack_18c[1], piStack_18c[1] = iVar6 + -1, iVar6 == 0)) {
    uVar4 = CONCAT44(uVar5,piStack_18c);
    (**(code **)((ulonglong)*(uint *)(*piStack_18c + 8) * 4))(uVar4);
    uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar6 = piVar9[2];
    if ((iVar6 == 0) || (piVar9[2] = iVar6 + -1, iVar6 == 0)) {
      uVar4 = CONCAT44(uVar5,piVar9);
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar4);
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  piVar9 = piStack_194;
  if ((piStack_194 != (int *)0x0) &&
     (iVar6 = piStack_194[1], piStack_194[1] = iVar6 + -1, iVar6 == 0)) {
    uVar4 = CONCAT44(uVar5,piStack_194);
    (**(code **)((ulonglong)*(uint *)(*piStack_194 + 8) * 4))(uVar4);
    uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar6 = piVar9[2];
    if ((iVar6 == 0) || (piVar9[2] = iVar6 + -1, iVar6 == 0)) {
      uVar4 = CONCAT44(uVar5,piVar9);
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar4);
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  piVar9 = piStack_19c;
  if ((piStack_19c != (int *)0x0) &&
     (iVar6 = piStack_19c[1], piStack_19c[1] = iVar6 + -1, iVar6 == 0)) {
    uVar4 = CONCAT44(uVar5,piStack_19c);
    (**(code **)((ulonglong)*(uint *)(*piStack_19c + 8) * 4))(uVar4);
    uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar6 = piVar9[2];
    if ((iVar6 == 0) || (piVar9[2] = iVar6 + -1, iVar6 == 0)) {
      uVar4 = CONCAT44(uVar5,piVar9);
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar4);
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  iVar6 = *piVar13;
  dStack_1a8 = 0.0;
  uStack_1b0 = CONCAT71(uStack_1b0._1_7_,3);
  piVar9 = (int *)export::_Znwm(0x18);
  *piVar9 = 0x174328;
  piVar9[1] = 0;
  piVar9[2] = 0;
  puVar10 = (undefined8 *)export::_Znwm(0x10);
  piVar9[4] = 0xc;
  piVar9[5] = -0x7ffffff0;
  piVar9[3] = (int)puVar10;
  *(undefined1 *)((int)puVar10 + 0xc) = 0;
  *(undefined4 *)(puVar10 + 1) = uRam0013ad4a;
  *puVar10 = uRam0013ad42;
  uStack_84 = 1;
  piStack_1a0 = piVar9 + 3;
  uStack_198 = 0;
  piStack_194 = (int *)0x0;
  uStack_190 = 0;
  piStack_18c = (int *)0x0;
  puStack_88 = &uStack_1b0;
  uStack_238 = CONCAT44(1,puStack_88);
  piStack_19c = piVar9;
  unnamed_function_5491(iVar6,&uStack_238);
  piVar9 = piStack_18c;
  if ((piStack_18c != (int *)0x0) &&
     (iVar6 = piStack_18c[1], piStack_18c[1] = iVar6 + -1, iVar6 == 0)) {
    uVar4 = CONCAT44(uVar5,piStack_18c);
    (**(code **)((ulonglong)*(uint *)(*piStack_18c + 8) * 4))(uVar4);
    uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar6 = piVar9[2];
    if ((iVar6 == 0) || (piVar9[2] = iVar6 + -1, iVar6 == 0)) {
      uVar4 = CONCAT44(uVar5,piVar9);
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar4);
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  piVar9 = piStack_194;
  if ((piStack_194 != (int *)0x0) &&
     (iVar6 = piStack_194[1], piStack_194[1] = iVar6 + -1, iVar6 == 0)) {
    uVar4 = CONCAT44(uVar5,piStack_194);
    (**(code **)((ulonglong)*(uint *)(*piStack_194 + 8) * 4))(uVar4);
    uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar6 = piVar9[2];
    if ((iVar6 == 0) || (piVar9[2] = iVar6 + -1, iVar6 == 0)) {
      uVar4 = CONCAT44(uVar5,piVar9);
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar4);
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  piVar9 = piStack_19c;
  if ((piStack_19c != (int *)0x0) &&
     (iVar6 = piStack_19c[1], piStack_19c[1] = iVar6 + -1, iVar6 == 0)) {
    uVar4 = CONCAT44(uVar5,piStack_19c);
    (**(code **)((ulonglong)*(uint *)(*piStack_19c + 8) * 4))(uVar4);
    uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar6 = piVar9[2];
    if ((iVar6 == 0) || (piVar9[2] = iVar6 + -1, iVar6 == 0)) {
      uVar4 = CONCAT44(uVar5,piVar9);
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar4);
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  iVar6 = unnamed_function_5754(auStack_70);
  if (iVar6 == 0) {
    unnamed_function_5750(auStack_30,0);
  }
  else {
    uStack_bc = 5;
    uStack_c0 = 0x14654e;
    uStack_240 = 0x50014654e;
    pauVar11 = (undefined1 (*) [16])unnamed_function_7014(auStack_70,&uStack_240);
    auStack_30 = *pauVar11;
    iVar6 = *(int *)(pauVar11[1] + 4);
    auStack_20 = *(undefined1 (*) [8])pauVar11[1];
    if (iVar6 != 0) {
      *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
    }
    uStack_18 = *(undefined4 *)(pauVar11[1] + 8);
    piStack_14 = *(int **)(pauVar11[1] + 0xc);
    if (piStack_14 != (int *)0x0) {
      *(int *)((int)piStack_14 + 4) = *(int *)((int)piStack_14 + 4) + 1;
    }
    uStack_10 = *(undefined4 *)pauVar11[2];
    piStack_c = *(int **)(pauVar11[2] + 4);
    if (piStack_c != (int *)0x0) {
      piStack_c[1] = piStack_c[1] + 1;
    }
  }
  uStack_b4 = 1;
  puStack_b8 = auStack_30;
  uStack_248 = CONCAT44(1,puStack_b8);
  unnamed_function_5755(auStack_b0,&uStack_248);
  piVar2 = piStack_194;
  piVar9 = piStack_19c;
  auStack_e8 = auStack_b0;
  piStack_19c = auStack_a0._4_4_;
  piVar1 = piStack_19c;
  piStack_194 = auStack_a0._12_4_;
  piVar3 = piStack_194;
  piStack_19c = piVar9;
  piStack_194 = piVar2;
  if (*(char *)(piVar13[4] + 8) == '\0') {
    uVar4 = CONCAT44(uVar5,piVar13 + 1);
    iVar6 = (**(code **)((ulonglong)(uint)piVar13[3] * 4))(uVar4);
    uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    if (iVar6 == 0) goto code_r0x80531498;
    uStack_114 = 0x10;
    uStack_118 = 0x1382ae;
    piStack_18c = piStack_8c;
    uStack_190 = uStack_90;
    uStack_1b0 = auStack_e8._0_8_;
    dStack_1a8 = (double)auStack_e8._8_8_;
    piStack_1a0 = auStack_a0._0_4_;
    uStack_198 = auStack_a0._8_4_;
    uStack_278 = auStack_e8._0_8_;
    uStack_270 = auStack_e8._8_8_;
    auStack_268 = auStack_a0;
    uStack_250 = 0x10001382ae;
    piStack_19c = piVar1;
    piStack_194 = piVar3;
    unnamed_function_5354(iVar6,&uStack_250,&uStack_278);
  }
  else {
code_r0x80531498:
    if ((piStack_8c != (int *)0x0) &&
       (iVar6 = piStack_8c[1], piStack_8c[1] = iVar6 + -1, iVar6 == 0)) {
      uVar4 = CONCAT44(uVar5,piStack_8c);
      (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(uVar4);
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
      iVar6 = piStack_8c[2];
      if ((iVar6 == 0) || (piStack_8c[2] = iVar6 + -1, iVar6 == 0)) {
        uVar4 = CONCAT44(uVar5,piStack_8c);
        (**(code **)((ulonglong)*(uint *)(*piStack_8c + 0x10) * 4))(uVar4);
        uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
      }
    }
    if ((piVar3 != (int *)0x0) && (iVar6 = piVar3[1], piVar3[1] = iVar6 + -1, iVar6 == 0)) {
      uVar4 = CONCAT44(uVar5,piVar3);
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(uVar4);
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
      iVar6 = piVar3[2];
      if ((iVar6 == 0) || (piVar3[2] = iVar6 + -1, iVar6 == 0)) {
        uVar4 = CONCAT44(uVar5,piVar3);
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(uVar4);
        uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
      }
    }
    if ((piVar1 != (int *)0x0) && (iVar6 = piVar1[1], piVar1[1] = iVar6 + -1, iVar6 == 0)) {
      uVar4 = CONCAT44(uVar5,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(uVar4);
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
      iVar6 = piVar1[2];
      if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
        uVar4 = CONCAT44(uVar5,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar4);
        uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
      }
    }
  }
  piVar9 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar6 = piStack_c[1], piStack_c[1] = iVar6 + -1, iVar6 == 0)) {
    uVar4 = CONCAT44(uVar5,piStack_c);
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar4);
    uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar6 = piVar9[2];
    if ((iVar6 == 0) || (piVar9[2] = iVar6 + -1, iVar6 == 0)) {
      uVar4 = CONCAT44(uVar5,piVar9);
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar4);
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  piVar9 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar6 = piStack_14[1], piStack_14[1] = iVar6 + -1, iVar6 == 0))
  {
    uVar4 = CONCAT44(uVar5,piStack_14);
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar4);
    uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar6 = piVar9[2];
    if ((iVar6 == 0) || (piVar9[2] = iVar6 + -1, iVar6 == 0)) {
      uVar4 = CONCAT44(uVar5,piVar9);
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar4);
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  uVar8 = auStack_20._4_4_;
  if (((int *)auStack_20._4_4_ != (int *)0x0) &&
     (iVar6 = *(int *)(auStack_20._4_4_ + 4), *(int *)(auStack_20._4_4_ + 4) = iVar6 + -1,
     iVar6 == 0)) {
    uVar4 = CONCAT44(uVar5,auStack_20._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._4_4_ + 8) * 4))(uVar4);
    uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar6 = *(int *)(uVar8 + 8);
    if ((iVar6 == 0) || (*(int *)(uVar8 + 8) = iVar6 + -1, iVar6 == 0)) {
      uVar4 = CONCAT44(uVar5,uVar8);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar4);
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  uStack_198 = 0;
  piStack_194 = (int *)0x0;
  piStack_1a0 = (int *)0x0;
  piStack_19c = (int *)0x40618000;
  dStack_1a8 = (double)CONCAT71(dStack_1a8._1_7_,2);
  uStack_1b0 = CONCAT44(uStack_1b0._4_4_,0x146670);
  uStack_190 = 0;
  piStack_18c = (int *)0x0;
  uStack_188 = 0;
  piStack_184 = (int *)0x0;
  unnamed_function_5386(&uStack_218,auStack_70,1);
  uStack_200 = 0;
  auStack_208[0] = 3;
  piStack_1f4 = (int *)export::_Znwm(0x18);
  *piStack_1f4 = 0x174328;
  piStack_1f4[1] = 0;
  piStack_1f4[2] = 0;
  piStack_1f4[5] = iStack_210;
  *(undefined8 *)(piStack_1f4 + 3) = uStack_218;
  uStack_1dc = 1;
  _auStack_1f0 = ZEXT816(0);
  uStack_218 = 0;
  iStack_210 = 0;
  piStack_1f8 = piStack_1f4 + 3;
  puStack_1e0 = auStack_208;
  uStack_280 = CONCAT44(1,puStack_1e0);
  unnamed_function_5755(auStack_1d8,&uStack_280);
  uStack_158 = uStack_1b8;
  dStack_180 = (double)CONCAT44(dStack_180._4_4_,0x1353f1);
  uStack_140 = 0;
  uStack_148 = 3;
  uStack_150 = 0x145ee4;
  uStack_178 = auStack_1d8._0_4_;
  piStack_174 = auStack_1d8._4_4_;
  uStack_170 = auStack_1d8._8_4_;
  piStack_16c = auStack_1d8._12_4_;
  uStack_168 = auStack_1c8._0_4_;
  piStack_164 = auStack_1c8._4_4_;
  uStack_160 = auStack_1c8._8_4_;
  piStack_15c = auStack_1c8._12_4_;
  uStack_1b8 = 0;
  _auStack_1c8 = ZEXT816(0);
  piVar9 = (int *)export::_Znwm(0x18);
  *piVar9 = 0x174328;
  piVar9[1] = 0;
  piVar9[2] = 0;
  puVar10 = (undefined8 *)export::_Znwm(0x10);
  piVar9[4] = 0xd;
  piVar9[5] = -0x7ffffff0;
  piVar9[3] = (int)puVar10;
  *(undefined1 *)((int)puVar10 + 0xd) = 0;
  *(ulonglong *)((int)puVar10 + 5) = CONCAT53(uRam0013477d,uRam0013477a);
  *puVar10 = CONCAT35(uRam0013477a,uRam00134775);
  uStack_11c = 3;
  piStack_138 = piVar9 + 3;
  _auStack_130 = ZEXT816(0);
  puStack_120 = &uStack_1b0;
  uStack_288 = CONCAT44(3,puStack_120);
  piStack_134 = piVar9;
  unnamed_function_5756(&uStack_118,&uStack_288);
  uStack_ec = 1;
  uStack_290 = CONCAT44(1,&uStack_118);
  puStack_f0 = &uStack_118;
  unnamed_function_5755(auStack_e8,&uStack_290);
  auStack_40 = auStack_e8;
  if (*(char *)(piVar13[4] + 8) == '\0') {
    uVar4 = CONCAT44(uVar5,piVar13 + 1);
    iVar6 = (**(code **)((ulonglong)(uint)piVar13[3] * 4))(uVar4);
    uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    if (iVar6 != 0) {
      uStack_4 = 0xe;
      uStack_8 = 0x144e5b;
      piStack_c = piStack_c4;
      uStack_10 = uStack_c8;
      auStack_30 = auStack_40;
      _auStack_20 = auStack_d8;
      uStack_2c0 = auStack_40._0_8_;
      uStack_2b8 = auStack_40._8_8_;
      auStack_2b0 = auStack_d8;
      uStack_298 = 0xe00144e5b;
      unnamed_function_5354(iVar6,&uStack_298,&uStack_2c0);
      goto code_r0x80531a9c;
    }
  }
  if ((piStack_c4 != (int *)0x0) && (iVar6 = piStack_c4[1], piStack_c4[1] = iVar6 + -1, iVar6 == 0))
  {
    uVar4 = CONCAT44(uVar5,piStack_c4);
    (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(uVar4);
    uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar6 = piStack_c4[2];
    if ((iVar6 == 0) || (piStack_c4[2] = iVar6 + -1, iVar6 == 0)) {
      uVar4 = CONCAT44(uVar5,piStack_c4);
      (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 0x10) * 4))(uVar4);
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  piVar9 = auStack_d8._12_4_;
  if ((piVar9 != (int *)0x0) && (iVar6 = piVar9[1], piVar9[1] = iVar6 + -1, iVar6 == 0)) {
    uVar4 = CONCAT44(uVar5,piVar9);
    (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(uVar4);
    uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar6 = piVar9[2];
    if ((iVar6 == 0) || (piVar9[2] = iVar6 + -1, iVar6 == 0)) {
      uVar4 = CONCAT44(uVar5,piVar9);
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar4);
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  piVar9 = auStack_d8._4_4_;
  if ((piVar9 != (int *)0x0) && (iVar6 = piVar9[1], piVar9[1] = iVar6 + -1, iVar6 == 0)) {
    uVar4 = CONCAT44(uVar5,piVar9);
    (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(uVar4);
    uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar6 = piVar9[2];
    if ((iVar6 == 0) || (piVar9[2] = iVar6 + -1, iVar6 == 0)) {
      uVar4 = CONCAT44(uVar5,piVar9);
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar4);
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
code_r0x80531a9c:
  if ((piStack_f4 != (int *)0x0) && (iVar6 = piStack_f4[1], piStack_f4[1] = iVar6 + -1, iVar6 == 0))
  {
    uVar4 = CONCAT44(uVar5,piStack_f4);
    (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 8) * 4))(uVar4);
    uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar6 = piStack_f4[2];
    if ((iVar6 == 0) || (piStack_f4[2] = iVar6 + -1, iVar6 == 0)) {
      uVar4 = CONCAT44(uVar5,piStack_f4);
      (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 0x10) * 4))(uVar4);
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  if ((piStack_fc != (int *)0x0) && (iVar6 = piStack_fc[1], piStack_fc[1] = iVar6 + -1, iVar6 == 0))
  {
    uVar4 = CONCAT44(uVar5,piStack_fc);
    (**(code **)((ulonglong)*(uint *)(*piStack_fc + 8) * 4))(uVar4);
    uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar6 = piStack_fc[2];
    if ((iVar6 == 0) || (piStack_fc[2] = iVar6 + -1, iVar6 == 0)) {
      uVar4 = CONCAT44(uVar5,piStack_fc);
      (**(code **)((ulonglong)*(uint *)(*piStack_fc + 0x10) * 4))(uVar4);
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  if ((piStack_104 != (int *)0x0) &&
     (iVar6 = piStack_104[1], piStack_104[1] = iVar6 + -1, iVar6 == 0)) {
    uVar4 = CONCAT44(uVar5,piStack_104);
    (**(code **)((ulonglong)*(uint *)(*piStack_104 + 8) * 4))(uVar4);
    uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar6 = piStack_104[2];
    if ((iVar6 == 0) || (piStack_104[2] = iVar6 + -1, iVar6 == 0)) {
      uVar4 = CONCAT44(uVar5,piStack_104);
      (**(code **)((ulonglong)*(uint *)(*piStack_104 + 0x10) * 4))(uVar4);
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  piVar9 = piStack_124;
  if ((piStack_124 != (int *)0x0) &&
     (iVar6 = piStack_124[1], piStack_124[1] = iVar6 + -1, iVar6 == 0)) {
    uVar4 = CONCAT44(uVar5,piStack_124);
    (**(code **)((ulonglong)*(uint *)(*piStack_124 + 8) * 4))(uVar4);
    uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar6 = piVar9[2];
    if ((iVar6 == 0) || (piVar9[2] = iVar6 + -1, iVar6 == 0)) {
      uVar4 = CONCAT44(uVar5,piVar9);
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar4);
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  uVar8 = auStack_130._4_4_;
  if (((int *)auStack_130._4_4_ != (int *)0x0) &&
     (iVar6 = *(int *)(auStack_130._4_4_ + 4), *(int *)(auStack_130._4_4_ + 4) = iVar6 + -1,
     iVar6 == 0)) {
    uVar4 = CONCAT44(uVar5,auStack_130._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_130._4_4_ + 8) * 4))(uVar4);
    uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar6 = *(int *)(uVar8 + 8);
    if ((iVar6 == 0) || (*(int *)(uVar8 + 8) = iVar6 + -1, iVar6 == 0)) {
      uVar4 = CONCAT44(uVar5,uVar8);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar4);
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  piVar9 = piStack_134;
  if ((piStack_134 != (int *)0x0) &&
     (iVar6 = piStack_134[1], piStack_134[1] = iVar6 + -1, iVar6 == 0)) {
    uVar4 = CONCAT44(uVar5,piStack_134);
    (**(code **)((ulonglong)*(uint *)(*piStack_134 + 8) * 4))(uVar4);
    uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar6 = piVar9[2];
    if ((iVar6 == 0) || (piVar9[2] = iVar6 + -1, iVar6 == 0)) {
      uVar4 = CONCAT44(uVar5,piVar9);
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar4);
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  piVar9 = uStack_158._4_4_;
  if ((uStack_158._4_4_ != (int *)0x0) &&
     (iVar6 = uStack_158._4_4_[1], uStack_158._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
    uVar4 = CONCAT44(uVar5,uStack_158._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_158._4_4_ + 8) * 4))(uVar4);
    uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar6 = piVar9[2];
    if ((iVar6 == 0) || (piVar9[2] = iVar6 + -1, iVar6 == 0)) {
      uVar4 = CONCAT44(uVar5,piVar9);
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar4);
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  piVar9 = piStack_15c;
  if ((piStack_15c != (int *)0x0) &&
     (iVar6 = piStack_15c[1], piStack_15c[1] = iVar6 + -1, iVar6 == 0)) {
    uVar4 = CONCAT44(uVar5,piStack_15c);
    (**(code **)((ulonglong)*(uint *)(*piStack_15c + 8) * 4))(uVar4);
    uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar6 = piVar9[2];
    if ((iVar6 == 0) || (piVar9[2] = iVar6 + -1, iVar6 == 0)) {
      uVar4 = CONCAT44(uVar5,piVar9);
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar4);
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  piVar9 = piStack_164;
  if ((piStack_164 != (int *)0x0) &&
     (iVar6 = piStack_164[1], piStack_164[1] = iVar6 + -1, iVar6 == 0)) {
    uVar4 = CONCAT44(uVar5,piStack_164);
    (**(code **)((ulonglong)*(uint *)(*piStack_164 + 8) * 4))(uVar4);
    uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar6 = piVar9[2];
    if ((iVar6 == 0) || (piVar9[2] = iVar6 + -1, iVar6 == 0)) {
      uVar4 = CONCAT44(uVar5,piVar9);
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar4);
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  piVar9 = piStack_184;
  if ((piStack_184 != (int *)0x0) &&
     (iVar6 = piStack_184[1], piStack_184[1] = iVar6 + -1, iVar6 == 0)) {
    uVar4 = CONCAT44(uVar5,piStack_184);
    (**(code **)((ulonglong)*(uint *)(*piStack_184 + 8) * 4))(uVar4);
    uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar6 = piVar9[2];
    if ((iVar6 == 0) || (piVar9[2] = iVar6 + -1, iVar6 == 0)) {
      uVar4 = CONCAT44(uVar5,piVar9);
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar4);
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  piVar9 = piStack_18c;
  if ((piStack_18c != (int *)0x0) &&
     (iVar6 = piStack_18c[1], piStack_18c[1] = iVar6 + -1, iVar6 == 0)) {
    uVar4 = CONCAT44(uVar5,piStack_18c);
    (**(code **)((ulonglong)*(uint *)(*piStack_18c + 8) * 4))(uVar4);
    uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar6 = piVar9[2];
    if ((iVar6 == 0) || (piVar9[2] = iVar6 + -1, iVar6 == 0)) {
      uVar4 = CONCAT44(uVar5,piVar9);
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar4);
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  piVar9 = piStack_194;
  if ((piStack_194 != (int *)0x0) &&
     (iVar6 = piStack_194[1], piStack_194[1] = iVar6 + -1, iVar6 == 0)) {
    uVar4 = CONCAT44(uVar5,piStack_194);
    (**(code **)((ulonglong)*(uint *)(*piStack_194 + 8) * 4))(uVar4);
    uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar6 = piVar9[2];
    if ((iVar6 == 0) || (piVar9[2] = iVar6 + -1, iVar6 == 0)) {
      uVar4 = CONCAT44(uVar5,piVar9);
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar4);
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  piVar9 = uStack_1b8._4_4_;
  if ((uStack_1b8._4_4_ != (int *)0x0) &&
     (iVar6 = uStack_1b8._4_4_[1], uStack_1b8._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
    uVar4 = CONCAT44(uVar5,uStack_1b8._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_1b8._4_4_ + 8) * 4))(uVar4);
    uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar6 = piVar9[2];
    if ((iVar6 == 0) || (piVar9[2] = iVar6 + -1, iVar6 == 0)) {
      uVar4 = CONCAT44(uVar5,piVar9);
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar4);
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  piVar9 = piStack_1bc;
  if ((piStack_1bc != (int *)0x0) &&
     (iVar6 = piStack_1bc[1], piStack_1bc[1] = iVar6 + -1, iVar6 == 0)) {
    uVar4 = CONCAT44(uVar5,piStack_1bc);
    (**(code **)((ulonglong)*(uint *)(*piStack_1bc + 8) * 4))(uVar4);
    uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar6 = piVar9[2];
    if ((iVar6 == 0) || (piVar9[2] = iVar6 + -1, iVar6 == 0)) {
      uVar4 = CONCAT44(uVar5,piVar9);
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar4);
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  uVar8 = auStack_1c8._4_4_;
  if (((int *)auStack_1c8._4_4_ != (int *)0x0) &&
     (iVar6 = *(int *)(auStack_1c8._4_4_ + 4), *(int *)(auStack_1c8._4_4_ + 4) = iVar6 + -1,
     iVar6 == 0)) {
    uVar4 = CONCAT44(uVar5,auStack_1c8._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1c8._4_4_ + 8) * 4))(uVar4);
    uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar6 = *(int *)(uVar8 + 8);
    if ((iVar6 == 0) || (*(int *)(uVar8 + 8) = iVar6 + -1, iVar6 == 0)) {
      uVar4 = CONCAT44(uVar5,uVar8);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar4);
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  piVar9 = piStack_1e4;
  if ((piStack_1e4 != (int *)0x0) &&
     (iVar6 = piStack_1e4[1], piStack_1e4[1] = iVar6 + -1, iVar6 == 0)) {
    uVar4 = CONCAT44(uVar5,piStack_1e4);
    (**(code **)((ulonglong)*(uint *)(*piStack_1e4 + 8) * 4))(uVar4);
    uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar6 = piVar9[2];
    if ((iVar6 == 0) || (piVar9[2] = iVar6 + -1, iVar6 == 0)) {
      uVar4 = CONCAT44(uVar5,piVar9);
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar4);
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  uVar8 = auStack_1f0._4_4_;
  if (((int *)auStack_1f0._4_4_ != (int *)0x0) &&
     (iVar6 = *(int *)(auStack_1f0._4_4_ + 4), *(int *)(auStack_1f0._4_4_ + 4) = iVar6 + -1,
     iVar6 == 0)) {
    uVar4 = CONCAT44(uVar5,auStack_1f0._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1f0._4_4_ + 8) * 4))(uVar4);
    uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar6 = *(int *)(uVar8 + 8);
    if ((iVar6 == 0) || (*(int *)(uVar8 + 8) = iVar6 + -1, iVar6 == 0)) {
      uVar4 = CONCAT44(uVar5,uVar8);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar4);
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  piVar9 = piStack_1f4;
  if ((piStack_1f4 != (int *)0x0) &&
     (iVar6 = piStack_1f4[1], piStack_1f4[1] = iVar6 + -1, iVar6 == 0)) {
    uVar4 = CONCAT44(uVar5,piStack_1f4);
    (**(code **)((ulonglong)*(uint *)(*piStack_1f4 + 8) * 4))(uVar4);
    uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar6 = piVar9[2];
    if ((iVar6 == 0) || (piVar9[2] = iVar6 + -1, iVar6 == 0)) {
      uVar4 = CONCAT44(uVar5,piVar9);
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar4);
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  if (iStack_210 < 0) {
    unnamed_function_14769((undefined4)uStack_218);
  }
  unnamed_function_5411(piVar13 + 5);
  if ((piStack_4c != (int *)0x0) && (iVar6 = piStack_4c[1], piStack_4c[1] = iVar6 + -1, iVar6 == 0))
  {
    uVar4 = CONCAT44(uVar5,piStack_4c);
    (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(uVar4);
    uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar6 = piStack_4c[2];
    if ((iVar6 == 0) || (piStack_4c[2] = iVar6 + -1, iVar6 == 0)) {
      uVar4 = CONCAT44(uVar5,piStack_4c);
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 0x10) * 4))(uVar4);
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  if ((piStack_54 != (int *)0x0) && (iVar6 = piStack_54[1], piStack_54[1] = iVar6 + -1, iVar6 == 0))
  {
    uVar4 = CONCAT44(uVar5,piStack_54);
    (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(uVar4);
    uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar6 = piStack_54[2];
    if ((iVar6 == 0) || (piStack_54[2] = iVar6 + -1, iVar6 == 0)) {
      uVar4 = CONCAT44(uVar5,piStack_54);
      (**(code **)((ulonglong)*(uint *)(*piStack_54 + 0x10) * 4))(uVar4);
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  if ((piStack_5c != (int *)0x0) && (iVar6 = piStack_5c[1], piStack_5c[1] = iVar6 + -1, iVar6 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(CONCAT44(uVar5,piStack_5c));
    iVar6 = piStack_5c[2];
    if ((iVar6 == 0) || (piStack_5c[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_5c + 0x10) * 4))(piStack_5c);
    }
  }
  return;
}



/* F5395   WASM index 5395  Address 0x805321d5 */

void unnamed_function_5395(int *param1,undefined4 param2,undefined4 param3)

{
  undefined4 in_register_20000004;
  undefined8 uVar1;
  int param1_00;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 param4;
  int *piVar5;
  undefined1 (*pauVar6) [16];
  double dVar7;
  longlong lVar8;
  int iVar9;
  undefined8 uStack_238;
  undefined8 uStack_230;
  undefined1 auStack_228 [16];
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined1 auStack_1d0 [16];
  undefined4 uStack_1c0;
  int *piStack_1bc;
  undefined4 uStack_1b8;
  int *piStack_1b4;
  undefined4 uStack_1b0;
  int *piStack_1ac;
  undefined1 *puStack_1a8;
  undefined4 uStack_1a4;
  undefined1 auStack_1a0 [16];
  undefined1 auStack_190 [12];
  int *piStack_184;
  undefined8 uStack_180;
  undefined4 auStack_178 [2];
  undefined1 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined1 auStack_158 [12];
  int *piStack_14c;
  undefined4 uStack_148;
  undefined1 auStack_140 [16];
  undefined1 auStack_130 [12];
  int *piStack_124;
  undefined8 uStack_120;
  undefined4 uStack_118;
  undefined1 uStack_110;
  undefined8 uStack_108;
  int *piStack_100;
  int *piStack_fc;
  undefined1 auStack_f8 [12];
  int *piStack_ec;
  undefined4 *puStack_e8;
  undefined4 uStack_e4;
  undefined1 auStack_e0 [20];
  int *piStack_cc;
  int *piStack_c4;
  int *piStack_bc;
  undefined1 *puStack_b8;
  undefined4 uStack_b4;
  undefined1 auStack_b0 [16];
  undefined1 auStack_a0 [16];
  undefined4 uStack_90;
  int *piStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  char acStack_78 [16];
  undefined4 uStack_68;
  int *piStack_64;
  undefined4 uStack_60;
  int *piStack_5c;
  undefined4 uStack_58;
  int *piStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined1 auStack_40 [16];
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined1 auStack_20 [16];
  undefined4 uStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar9 = *param1;
  if (*(char *)(*(int *)(iVar9 + 0xc) + 8) != '\0') {
    return;
  }
  param1_00 = (**(code **)((ulonglong)*(uint *)(iVar9 + 8) * 4))
                        (CONCAT44(in_register_20000004,iVar9));
  if (param1_00 == 0) {
    return;
  }
  uStack_44 = 0xb;
  uStack_48 = 0x154131;
  uStack_1d8 = 0xb00154131;
  uVar2 = unnamed_function_7014(param2,&uStack_1d8);
  iVar3 = unnamed_function_5422(param1_00,uVar2);
  if (iVar3 != 0) {
    return;
  }
  uStack_4c = 10;
  uStack_50 = 0x145259;
  uStack_1e0 = 0xa00145259;
  uVar2 = unnamed_function_7014(param2,&uStack_1e0);
  iVar3 = unnamed_function_5749(uVar2);
  if (iVar3 == 0) {
    dVar7 = unnamed_function_5753(uVar2);
  }
  else {
    lVar8 = unnamed_function_5751(uVar2);
    dVar7 = (double)lVar8;
  }
  iVar3 = unnamed_function_5280(dVar7);
  if (iVar3 != 6) {
    return;
  }
  uStack_7c = 8;
  uStack_80 = 0x153df6;
  uStack_1e8 = 0x800153df6;
  uVar2 = unnamed_function_7014(param2,&uStack_1e8);
  iVar3 = unnamed_function_5749(uVar2);
  if (iVar3 == 0) {
    dVar7 = unnamed_function_5753(uVar2);
  }
  else {
    lVar8 = unnamed_function_5751(uVar2);
    dVar7 = (double)lVar8;
  }
  uVar4 = unnamed_function_5280(dVar7);
  uStack_84 = 0xb;
  uStack_88 = 0x154131;
  uStack_1f0 = 0xb00154131;
  uVar2 = (undefined4)((ulonglong)dVar7 >> 0x20);
  param4 = unnamed_function_7014(param2,&uStack_1f0);
  unnamed_function_5423(acStack_78,param1_00,uVar4,param4);
  if (acStack_78[0] == '\0') goto code_r0x80532d2b;
  uStack_160 = 0;
  uStack_168 = 0x4061400000000000;
  uStack_170 = 2;
  auStack_178[0] = 0x146670;
  _auStack_158 = ZEXT816(0);
  uStack_1c0 = uStack_68;
  piStack_1bc = piStack_64;
  if (piStack_64 != (int *)0x0) {
    piStack_64[1] = piStack_64[1] + 1;
  }
  uStack_1b8 = uStack_60;
  piStack_1b4 = piStack_5c;
  if (piStack_5c != (int *)0x0) {
    piStack_5c[1] = piStack_5c[1] + 1;
  }
  uStack_1b0 = uStack_58;
  piStack_1ac = piStack_54;
  if (piStack_54 != (int *)0x0) {
    piStack_54[1] = piStack_54[1] + 1;
  }
  uStack_1a4 = 1;
  puStack_1a8 = auStack_1d0;
  uStack_1f8 = CONCAT44(1,puStack_1a8);
  unnamed_function_5755(auStack_1a0,&uStack_1f8);
  uStack_120 = uStack_180;
  uStack_148 = 0x1353f1;
  uStack_108 = 0;
  uStack_110 = 3;
  uStack_118 = 0x145ee4;
  auStack_140 = auStack_1a0;
  _auStack_130 = _auStack_190;
  uStack_180 = 0;
  _auStack_190 = ZEXT816(0);
  piVar5 = (int *)export::_Znwm(0x18);
  *piVar5 = 0x174328;
  piVar5[1] = 0;
  piVar5[2] = 0;
  pauVar6 = (undefined1 (*) [16])export::_Znwm(0x20);
  piVar5[4] = 0x10;
  piVar5[5] = -0x7fffffe0;
  piVar5[3] = (int)pauVar6;
  pauVar6[1][0] = 0;
  *pauVar6 = auRam00166db4;
  uStack_e4 = 3;
  piStack_100 = piVar5 + 3;
  _auStack_f8 = ZEXT816(0);
  puStack_e8 = auStack_178;
  uStack_200 = CONCAT44(3,puStack_e8);
  piStack_fc = piVar5;
  unnamed_function_5756(auStack_e0,&uStack_200);
  uStack_b4 = 1;
  uStack_208 = CONCAT44(1,auStack_e0);
  puStack_b8 = auStack_e0;
  unnamed_function_5755(auStack_b0,&uStack_208);
  auStack_40 = auStack_b0;
  if (*(char *)(*(int *)(iVar9 + 0x1c) + 8) == '\0') {
    uVar1 = CONCAT44(uVar2,iVar9 + 0x10);
    iVar9 = (**(code **)((ulonglong)*(uint *)(iVar9 + 0x18) * 4))(uVar1);
    uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    if (iVar9 == 0) goto code_r0x80532629;
    uStack_4 = 0xe;
    uStack_8 = 0x144e5b;
    piStack_c = piStack_8c;
    uStack_10 = uStack_90;
    uStack_30 = auStack_40._0_8_;
    uStack_28 = auStack_40._8_8_;
    auStack_20 = auStack_a0;
    uStack_238 = auStack_40._0_8_;
    uStack_230 = auStack_40._8_8_;
    auStack_228 = auStack_a0;
    uStack_210 = 0xe00144e5b;
    unnamed_function_5354(iVar9,&uStack_210,&uStack_238);
  }
  else {
code_r0x80532629:
    if ((piStack_8c != (int *)0x0) &&
       (iVar9 = piStack_8c[1], piStack_8c[1] = iVar9 + -1, iVar9 == 0)) {
      uVar1 = CONCAT44(uVar2,piStack_8c);
      (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar9 = piStack_8c[2];
      if ((iVar9 == 0) || (piStack_8c[2] = iVar9 + -1, iVar9 == 0)) {
        uVar1 = CONCAT44(uVar2,piStack_8c);
        (**(code **)((ulonglong)*(uint *)(*piStack_8c + 0x10) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    piVar5 = auStack_a0._12_4_;
    if ((piVar5 != (int *)0x0) && (iVar9 = piVar5[1], piVar5[1] = iVar9 + -1, iVar9 == 0)) {
      uVar1 = CONCAT44(uVar2,piVar5);
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar9 = piVar5[2];
      if ((iVar9 == 0) || (piVar5[2] = iVar9 + -1, iVar9 == 0)) {
        uVar1 = CONCAT44(uVar2,piVar5);
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    piVar5 = auStack_a0._4_4_;
    if ((piVar5 != (int *)0x0) && (iVar9 = piVar5[1], piVar5[1] = iVar9 + -1, iVar9 == 0)) {
      uVar1 = CONCAT44(uVar2,piVar5);
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar9 = piVar5[2];
      if ((iVar9 == 0) || (piVar5[2] = iVar9 + -1, iVar9 == 0)) {
        uVar1 = CONCAT44(uVar2,piVar5);
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
  }
  if ((piStack_bc != (int *)0x0) && (iVar9 = piStack_bc[1], piStack_bc[1] = iVar9 + -1, iVar9 == 0))
  {
    uVar1 = CONCAT44(uVar2,piStack_bc);
    (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(uVar1);
    uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar9 = piStack_bc[2];
    if ((iVar9 == 0) || (piStack_bc[2] = iVar9 + -1, iVar9 == 0)) {
      uVar1 = CONCAT44(uVar2,piStack_bc);
      (**(code **)((ulonglong)*(uint *)(*piStack_bc + 0x10) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  if ((piStack_c4 != (int *)0x0) && (iVar9 = piStack_c4[1], piStack_c4[1] = iVar9 + -1, iVar9 == 0))
  {
    uVar1 = CONCAT44(uVar2,piStack_c4);
    (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(uVar1);
    uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar9 = piStack_c4[2];
    if ((iVar9 == 0) || (piStack_c4[2] = iVar9 + -1, iVar9 == 0)) {
      uVar1 = CONCAT44(uVar2,piStack_c4);
      (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 0x10) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  if ((piStack_cc != (int *)0x0) && (iVar9 = piStack_cc[1], piStack_cc[1] = iVar9 + -1, iVar9 == 0))
  {
    uVar1 = CONCAT44(uVar2,piStack_cc);
    (**(code **)((ulonglong)*(uint *)(*piStack_cc + 8) * 4))(uVar1);
    uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar9 = piStack_cc[2];
    if ((iVar9 == 0) || (piStack_cc[2] = iVar9 + -1, iVar9 == 0)) {
      uVar1 = CONCAT44(uVar2,piStack_cc);
      (**(code **)((ulonglong)*(uint *)(*piStack_cc + 0x10) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar5 = piStack_ec;
  if ((piStack_ec != (int *)0x0) && (iVar9 = piStack_ec[1], piStack_ec[1] = iVar9 + -1, iVar9 == 0))
  {
    uVar1 = CONCAT44(uVar2,piStack_ec);
    (**(code **)((ulonglong)*(uint *)(*piStack_ec + 8) * 4))(uVar1);
    uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar9 = piVar5[2];
    if ((iVar9 == 0) || (piVar5[2] = iVar9 + -1, iVar9 == 0)) {
      uVar1 = CONCAT44(uVar2,piVar5);
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  uVar4 = auStack_f8._4_4_;
  if (((int *)auStack_f8._4_4_ != (int *)0x0) &&
     (iVar9 = *(int *)(auStack_f8._4_4_ + 4), *(int *)(auStack_f8._4_4_ + 4) = iVar9 + -1,
     iVar9 == 0)) {
    uVar1 = CONCAT44(uVar2,auStack_f8._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_f8._4_4_ + 8) * 4))(uVar1);
    uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar9 = *(int *)(uVar4 + 8);
    if ((iVar9 == 0) || (*(int *)(uVar4 + 8) = iVar9 + -1, iVar9 == 0)) {
      uVar1 = CONCAT44(uVar2,uVar4);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar5 = piStack_fc;
  if ((piStack_fc != (int *)0x0) && (iVar9 = piStack_fc[1], piStack_fc[1] = iVar9 + -1, iVar9 == 0))
  {
    uVar1 = CONCAT44(uVar2,piStack_fc);
    (**(code **)((ulonglong)*(uint *)(*piStack_fc + 8) * 4))(uVar1);
    uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar9 = piVar5[2];
    if ((iVar9 == 0) || (piVar5[2] = iVar9 + -1, iVar9 == 0)) {
      uVar1 = CONCAT44(uVar2,piVar5);
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar5 = uStack_120._4_4_;
  if ((uStack_120._4_4_ != (int *)0x0) &&
     (iVar9 = uStack_120._4_4_[1], uStack_120._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
    uVar1 = CONCAT44(uVar2,uStack_120._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_120._4_4_ + 8) * 4))(uVar1);
    uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar9 = piVar5[2];
    if ((iVar9 == 0) || (piVar5[2] = iVar9 + -1, iVar9 == 0)) {
      uVar1 = CONCAT44(uVar2,piVar5);
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar5 = piStack_124;
  if ((piStack_124 != (int *)0x0) &&
     (iVar9 = piStack_124[1], piStack_124[1] = iVar9 + -1, iVar9 == 0)) {
    uVar1 = CONCAT44(uVar2,piStack_124);
    (**(code **)((ulonglong)*(uint *)(*piStack_124 + 8) * 4))(uVar1);
    uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar9 = piVar5[2];
    if ((iVar9 == 0) || (piVar5[2] = iVar9 + -1, iVar9 == 0)) {
      uVar1 = CONCAT44(uVar2,piVar5);
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  uVar4 = auStack_130._4_4_;
  if (((int *)auStack_130._4_4_ != (int *)0x0) &&
     (iVar9 = *(int *)(auStack_130._4_4_ + 4), *(int *)(auStack_130._4_4_ + 4) = iVar9 + -1,
     iVar9 == 0)) {
    uVar1 = CONCAT44(uVar2,auStack_130._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_130._4_4_ + 8) * 4))(uVar1);
    uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar9 = *(int *)(uVar4 + 8);
    if ((iVar9 == 0) || (*(int *)(uVar4 + 8) = iVar9 + -1, iVar9 == 0)) {
      uVar1 = CONCAT44(uVar2,uVar4);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar5 = piStack_14c;
  if ((piStack_14c != (int *)0x0) &&
     (iVar9 = piStack_14c[1], piStack_14c[1] = iVar9 + -1, iVar9 == 0)) {
    uVar1 = CONCAT44(uVar2,piStack_14c);
    (**(code **)((ulonglong)*(uint *)(*piStack_14c + 8) * 4))(uVar1);
    uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar9 = piVar5[2];
    if ((iVar9 == 0) || (piVar5[2] = iVar9 + -1, iVar9 == 0)) {
      uVar1 = CONCAT44(uVar2,piVar5);
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  uVar4 = auStack_158._4_4_;
  if (((int *)auStack_158._4_4_ != (int *)0x0) &&
     (iVar9 = *(int *)(auStack_158._4_4_ + 4), *(int *)(auStack_158._4_4_ + 4) = iVar9 + -1,
     iVar9 == 0)) {
    uVar1 = CONCAT44(uVar2,auStack_158._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_158._4_4_ + 8) * 4))(uVar1);
    uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar9 = *(int *)(uVar4 + 8);
    if ((iVar9 == 0) || (*(int *)(uVar4 + 8) = iVar9 + -1, iVar9 == 0)) {
      uVar1 = CONCAT44(uVar2,uVar4);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar5 = uStack_160._4_4_;
  if ((uStack_160._4_4_ != (int *)0x0) &&
     (iVar9 = uStack_160._4_4_[1], uStack_160._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
    uVar1 = CONCAT44(uVar2,uStack_160._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_160._4_4_ + 8) * 4))(uVar1);
    uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar9 = piVar5[2];
    if ((iVar9 == 0) || (piVar5[2] = iVar9 + -1, iVar9 == 0)) {
      uVar1 = CONCAT44(uVar2,piVar5);
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar5 = uStack_180._4_4_;
  if ((uStack_180._4_4_ != (int *)0x0) &&
     (iVar9 = uStack_180._4_4_[1], uStack_180._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
    uVar1 = CONCAT44(uVar2,uStack_180._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_180._4_4_ + 8) * 4))(uVar1);
    uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar9 = piVar5[2];
    if ((iVar9 == 0) || (piVar5[2] = iVar9 + -1, iVar9 == 0)) {
      uVar1 = CONCAT44(uVar2,piVar5);
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar5 = piStack_184;
  if ((piStack_184 != (int *)0x0) &&
     (iVar9 = piStack_184[1], piStack_184[1] = iVar9 + -1, iVar9 == 0)) {
    uVar1 = CONCAT44(uVar2,piStack_184);
    (**(code **)((ulonglong)*(uint *)(*piStack_184 + 8) * 4))(uVar1);
    uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar9 = piVar5[2];
    if ((iVar9 == 0) || (piVar5[2] = iVar9 + -1, iVar9 == 0)) {
      uVar1 = CONCAT44(uVar2,piVar5);
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  uVar4 = auStack_190._4_4_;
  if (((int *)auStack_190._4_4_ != (int *)0x0) &&
     (iVar9 = *(int *)(auStack_190._4_4_ + 4), *(int *)(auStack_190._4_4_ + 4) = iVar9 + -1,
     iVar9 == 0)) {
    uVar1 = CONCAT44(uVar2,auStack_190._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_190._4_4_ + 8) * 4))(uVar1);
    uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar9 = *(int *)(uVar4 + 8);
    if ((iVar9 == 0) || (*(int *)(uVar4 + 8) = iVar9 + -1, iVar9 == 0)) {
      uVar1 = CONCAT44(uVar2,uVar4);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar5 = piStack_1ac;
  if ((piStack_1ac != (int *)0x0) &&
     (iVar9 = piStack_1ac[1], piStack_1ac[1] = iVar9 + -1, iVar9 == 0)) {
    uVar1 = CONCAT44(uVar2,piStack_1ac);
    (**(code **)((ulonglong)*(uint *)(*piStack_1ac + 8) * 4))(uVar1);
    uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar9 = piVar5[2];
    if ((iVar9 == 0) || (piVar5[2] = iVar9 + -1, iVar9 == 0)) {
      uVar1 = CONCAT44(uVar2,piVar5);
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar5 = piStack_1b4;
  if ((piStack_1b4 != (int *)0x0) &&
     (iVar9 = piStack_1b4[1], piStack_1b4[1] = iVar9 + -1, iVar9 == 0)) {
    uVar1 = CONCAT44(uVar2,piStack_1b4);
    (**(code **)((ulonglong)*(uint *)(*piStack_1b4 + 8) * 4))(uVar1);
    uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar9 = piVar5[2];
    if ((iVar9 == 0) || (piVar5[2] = iVar9 + -1, iVar9 == 0)) {
      uVar1 = CONCAT44(uVar2,piVar5);
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar5 = piStack_1bc;
  if ((piStack_1bc != (int *)0x0) &&
     (iVar9 = piStack_1bc[1], piStack_1bc[1] = iVar9 + -1, iVar9 == 0)) {
    uVar1 = CONCAT44(uVar2,piStack_1bc);
    (**(code **)((ulonglong)*(uint *)(*piStack_1bc + 8) * 4))(uVar1);
    uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar9 = piVar5[2];
    if ((iVar9 == 0) || (piVar5[2] = iVar9 + -1, iVar9 == 0)) {
      uVar1 = CONCAT44(uVar2,piVar5);
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
code_r0x80532d2b:
  if ((piStack_54 != (int *)0x0) && (iVar9 = piStack_54[1], piStack_54[1] = iVar9 + -1, iVar9 == 0))
  {
    uVar1 = CONCAT44(uVar2,piStack_54);
    (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(uVar1);
    uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar9 = piStack_54[2];
    if ((iVar9 == 0) || (piStack_54[2] = iVar9 + -1, iVar9 == 0)) {
      uVar1 = CONCAT44(uVar2,piStack_54);
      (**(code **)((ulonglong)*(uint *)(*piStack_54 + 0x10) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  if ((piStack_5c != (int *)0x0) && (iVar9 = piStack_5c[1], piStack_5c[1] = iVar9 + -1, iVar9 == 0))
  {
    uVar1 = CONCAT44(uVar2,piStack_5c);
    (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(uVar1);
    uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar9 = piStack_5c[2];
    if ((iVar9 == 0) || (piStack_5c[2] = iVar9 + -1, iVar9 == 0)) {
      uVar1 = CONCAT44(uVar2,piStack_5c);
      (**(code **)((ulonglong)*(uint *)(*piStack_5c + 0x10) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  if ((piStack_64 != (int *)0x0) && (iVar9 = piStack_64[1], piStack_64[1] = iVar9 + -1, iVar9 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(CONCAT44(uVar2,piStack_64));
    iVar9 = piStack_64[2];
    if ((iVar9 == 0) || (piStack_64[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_64 + 0x10) * 4))(piStack_64);
    }
  }
  return;
}



/* F5396   WASM index 5396  Address 0x80532e2e */

/* WARNING: Removing unreachable block (ram,0x80532fbe) */

void unnamed_function_5396(int *param1,undefined4 param2,undefined4 param3)

{
  bool bVar1;
  undefined4 *******param8;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  undefined4 in_register_20000004;
  undefined8 uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  int *piVar11;
  double dVar12;
  longlong lVar13;
  int *piVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  undefined8 *puVar19;
  undefined8 *param2_00;
  int *piVar20;
  uint uVar21;
  int iVar22;
  undefined8 uStack_220;
  ulonglong uStack_218;
  undefined1 auStack_210 [16];
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  uint uStack_1b0;
  undefined8 uStack_1a8;
  int *piStack_1a0;
  int *piStack_19c;
  undefined1 auStack_198 [12];
  int *piStack_18c;
  undefined4 uStack_188;
  undefined1 uStack_180;
  double dStack_178;
  undefined8 uStack_170;
  undefined1 auStack_168 [12];
  int *piStack_15c;
  undefined8 *puStack_158;
  undefined4 uStack_154;
  undefined1 *apuStack_150 [5];
  int *piStack_13c;
  int *piStack_134;
  int *piStack_12c;
  undefined1 **ppuStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined1 auStack_11c [12];
  undefined1 auStack_110 [16];
  undefined4 uStack_100;
  int *piStack_fc;
  undefined8 uStack_f8;
  undefined4 uStack_f0;
  undefined1 auStack_e8 [16];
  int iStack_d8;
  int *piStack_d4;
  int iStack_d0;
  int *piStack_cc;
  int iStack_c8;
  int *piStack_c4;
  undefined4 ******ppppppuStack_c0;
  uint uStack_bc;
  char cStack_b5;
  undefined8 *puStack_b0;
  int *piStack_ac;
  int *piStack_a4;
  int *piStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined8 uStack_88;
  int iStack_80;
  undefined1 auStack_78 [16];
  int iStack_68;
  int *piStack_64;
  int iStack_60;
  int *piStack_5c;
  int iStack_58;
  int *piStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined1 auStack_40 [16];
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined1 auStack_20 [16];
  undefined4 uStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  piVar14 = (int *)*param1;
  if (*(char *)(piVar14[6] + 8) != '\0') {
    return;
  }
  iVar6 = (**(code **)((ulonglong)(uint)piVar14[5] * 4))(CONCAT44(in_register_20000004,piVar14 + 3))
  ;
  if (iVar6 == 0) {
    return;
  }
  uStack_44 = 8;
  uStack_48 = 0x153df6;
  uStack_1c0 = 0x800153df6;
  uVar7 = unnamed_function_7014(param2,&uStack_1c0);
  iVar8 = unnamed_function_5749(uVar7);
  if (iVar8 == 0) {
    dVar12 = unnamed_function_5753(uVar7);
  }
  else {
    lVar13 = unnamed_function_5751(uVar7);
    dVar12 = (double)lVar13;
  }
  iVar8 = unnamed_function_5280(dVar12);
  iVar9 = unnamed_function_5280(*(double *)(iVar6 + 0x28));
  if (iVar8 != iVar9) {
    return;
  }
  uStack_4c = 10;
  uStack_50 = 0x153e38;
  uStack_1c8 = 0xa00153e38;
  uVar7 = unnamed_function_7014(param2,&uStack_1c8);
  iVar8 = unnamed_function_5749(uVar7);
  if (iVar8 == 0) {
    dVar12 = unnamed_function_5753(uVar7);
  }
  else {
    lVar13 = unnamed_function_5751(uVar7);
    dVar12 = (double)lVar13;
  }
  iVar8 = unnamed_function_5280(dVar12);
  uVar7 = (undefined4)((ulonglong)dVar12 >> 0x20);
  unnamed_function_5750(auStack_78,(longlong)iVar8);
  uStack_8c = 0xb;
  uStack_90 = 0x143a51;
  uStack_1d0 = 0xb00143a51;
  uVar10 = unnamed_function_7014(param2,&uStack_1d0);
  unnamed_function_5761(&uStack_30,uVar10);
  uVar15 = ((uint)uStack_28 & 0x7fffffff) - 1;
  uVar21 = (uint)uStack_28._3_1_;
  bVar1 = -1 < (int)uVar21;
  if (bVar1) {
    uVar15 = 10;
  }
  uVar17 = uStack_30._4_4_;
  if (bVar1) {
    uVar17 = uVar21;
  }
  if (uVar15 == uVar17) {
    if (0x7fffffed < (int)uVar15) {
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
    uVar18 = uVar15 + 1;
    uVar17 = uVar18;
    if (uVar18 <= uVar15 << 1) {
      uVar17 = uVar15 << 1;
    }
    iVar9 = 0x7ffffff0;
    if (uVar15 < 0x3fffffe8) {
      iVar9 = (uVar17 & 0x7ffffff0) + 0x10;
    }
    iVar22 = export::_Znwm(iVar9);
    if (uVar15 != 0) {
      puVar19 = (undefined8 *)uStack_30;
      if (-1 < (int)uVar21) {
        puVar19 = &uStack_30;
      }
      memory_copy(0,0,uVar15,puVar19,iVar22);
    }
    *(undefined1 *)(uVar18 + iVar22) = 0;
    *(undefined1 *)(uVar15 + iVar22) = 0x20;
    if ((int)uVar21 < 0) {
      unnamed_function_14769((undefined8 *)uStack_30);
    }
    uStack_30 = CONCAT44(uVar18,iVar22);
    uStack_28 = CONCAT44(uStack_28._4_4_,iVar9) | 0x80000000;
  }
  else {
    puVar19 = (undefined8 *)uStack_30;
    if (bVar1) {
      puVar19 = &uStack_30;
    }
    *(undefined1 *)((int)puVar19 + uVar17) = 0x20;
    iVar9 = uVar17 + 1;
    if (uStack_28._3_1_ < '\0') {
      uStack_30 = CONCAT44(iVar9,(undefined8 *)uStack_30);
    }
    else {
      uStack_28 = CONCAT44(uStack_28._4_4_,CONCAT13((char)iVar9,(undefined3)uStack_28)) &
                  0xffffffff7fffffff;
    }
    *(undefined1 *)(iVar9 + (int)puVar19) = 0;
  }
  uStack_98 = 0x143a6f;
  uStack_f0 = (uint)uStack_28;
  uStack_f8 = uStack_30;
  uStack_30 = 0;
  uStack_94 = 10;
  uStack_1d8 = 0xa00143a6f;
  uStack_28 = uStack_28 & 0xffffffff00000000;
  uVar10 = unnamed_function_7014(param2,&uStack_1d8);
  unnamed_function_5761(&ppppppuStack_c0,uVar10);
  param8 = (undefined4 *******)ppppppuStack_c0;
  if (-1 < cStack_b5) {
    uStack_bc = (int)cStack_b5;
    param8 = &ppppppuStack_c0;
  }
  iVar9 = (uStack_f0 & 0x7fffffff) - 1;
  iVar22 = (int)uStack_f0._3_1_;
  if (-1 < iVar22) {
    iVar9 = 10;
  }
  iVar16 = uStack_f8._4_4_;
  if (-1 < iVar22) {
    iVar16 = iVar22;
  }
  if ((uint)(iVar9 - iVar16) < uStack_bc) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_f8,iVar9,(uStack_bc + iVar16) - iVar9,iVar16,iVar16,0,uStack_bc,param8);
  }
  else if (uStack_bc != 0) {
    puVar19 = (undefined8 *)uStack_f8;
    if (-1 < iVar22) {
      puVar19 = &uStack_f8;
    }
    if (uStack_bc != 0) {
      memory_copy(0,0,uStack_bc,param8,iVar16 + (int)puVar19);
    }
    iVar16 = uStack_bc + iVar16;
    if ((int)uStack_f0 < 0) {
      uStack_f8 = CONCAT44(iVar16,(undefined8 *)uStack_f8);
    }
    else {
      uStack_f0 = CONCAT13((char)iVar16,(undefined3)uStack_f0) & 0x7fffffff;
    }
    *(undefined1 *)(iVar16 + (int)puVar19) = 0;
  }
  uStack_1b0 = uStack_f0;
  uStack_1b8 = uStack_f8;
  uStack_f8 = 0;
  uStack_f0 = 0;
  unnamed_function_1503(&uStack_88,&uStack_1b8);
  if ((int)uStack_1b0 < 0) {
    unnamed_function_14769((undefined4)uStack_1b8);
  }
  if (cStack_b5 < '\0') {
    unnamed_function_14769(ppppppuStack_c0);
  }
  if ((int)uStack_f0 < 0) {
    unnamed_function_14769((undefined8 *)uStack_f8);
  }
  if (uStack_28._3_1_ < '\0') {
    unnamed_function_14769((undefined8 *)uStack_30);
  }
  unnamed_function_5423(&ppppppuStack_c0,iVar6,iVar8,auStack_78);
  if ((char)ppppppuStack_c0 != '\0') {
    puVar19 = (undefined8 *)0x1c0b90;
    if ((char)ppppppuStack_c0 == '\x03') {
      puVar19 = puStack_b0;
    }
    if (puVar19 != &uStack_88) {
      iVar6 = (int)*(char *)((int)puVar19 + 0xb);
      if (iStack_80 < 0) {
        param2_00 = *(undefined8 **)puVar19;
        if (-1 < iVar6) {
          param2_00 = puVar19;
        }
        iVar9 = *(int *)((int)puVar19 + 4);
        if (-1 < iVar6) {
          iVar9 = iVar6;
        }
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                  (&uStack_88,param2_00,iVar9);
      }
      else if (iVar6 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                  (&uStack_88,*(undefined4 *)puVar19,*(undefined4 *)((int)puVar19 + 4));
      }
      else {
        iStack_80 = *(int *)(puVar19 + 1);
        uStack_88 = *puVar19;
      }
    }
  }
  piVar4 = piStack_54;
  piVar3 = piStack_5c;
  piVar2 = piStack_64;
  iVar6 = piVar14[1];
  piVar20 = (int *)piVar14[2];
  uStack_f8 = *(undefined8 *)(piVar14 + 1);
  if (piVar20 != (int *)0x0) {
    piVar20[1] = piVar20[1] + 1;
  }
  auStack_e8 = auStack_78;
  iStack_d8 = iStack_68;
  piStack_d4 = piStack_64;
  if (piStack_64 != (int *)0x0) {
    piStack_64[1] = piStack_64[1] + 1;
  }
  iStack_d0 = iStack_60;
  piStack_cc = piStack_5c;
  if (piStack_5c != (int *)0x0) {
    piStack_5c[1] = piStack_5c[1] + 1;
  }
  iStack_c8 = iStack_58;
  piStack_c4 = piStack_54;
  if (piStack_54 != (int *)0x0) {
    piStack_54[1] = piStack_54[1] + 1;
  }
  iVar22 = *piVar14;
  uStack_f0 = iVar8;
  iVar9 = unnamed_function_5382(iVar22,auStack_78);
  if (-1 < iVar9) {
    uVar10 = unnamed_function_7012(iVar22 + 0xb88,iVar9);
    uStack_1b8 = 0x700146fad;
    uStack_1e0 = 0x700146fad;
    uVar10 = unnamed_function_7014(uVar10,&uStack_1e0);
    iVar9 = unnamed_function_5754(uVar10);
    if (iVar9 != 0) goto code_r0x80533bac;
  }
  iVar9 = unnamed_function_5379(0x12ec87);
  if ((iVar9 == 0) || (iVar9 = unnamed_function_5379(0x147ffa), iVar9 != 0)) {
    unnamed_function_5426(&uStack_f8,0);
    goto code_r0x80533bac;
  }
  uStack_1b8 = CONCAT44(uStack_1b8._4_4_,0x1439bf);
  if (iStack_80 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_30,(undefined4)uStack_88,uStack_88._4_4_);
  }
  else {
    uStack_28 = CONCAT44(uStack_28._4_4_,iStack_80);
    uStack_30 = uStack_88;
  }
  uStack_1a8 = 0;
  uStack_1b0 = CONCAT31(uStack_1b0._1_3_,3);
  piStack_19c = (int *)export::_Znwm(0x18);
  *piStack_19c = 0x174328;
  piStack_19c[1] = 0;
  piStack_19c[2] = 0;
  *(undefined8 *)(piStack_19c + 3) = uStack_30;
  piStack_19c[5] = (uint)uStack_28;
  _auStack_198 = ZEXT816(0);
  piStack_1a0 = piStack_19c + 3;
  if (piVar20 != (int *)0x0) {
    piVar20[1] = piVar20[1] + 1;
  }
  if (piVar2 != (int *)0x0) {
    piVar2[1] = piVar2[1] + 1;
  }
  if (piVar3 != (int *)0x0) {
    piVar3[1] = piVar3[1] + 1;
  }
  if (piVar4 != (int *)0x0) {
    piVar4[1] = piVar4[1] + 1;
  }
  piVar11 = (int *)export::_Znwm(0x38);
  piVar11[2] = iVar8;
  piVar11[1] = (int)piVar20;
  *piVar11 = iVar6;
  piVar11[0xd] = (int)piVar4;
  piVar11[0xc] = iStack_58;
  piVar11[0xb] = (int)piVar3;
  piVar11[10] = iStack_60;
  piVar11[9] = (int)piVar2;
  piVar11[8] = iStack_68;
  *(undefined1 (*) [16])(piVar11 + 4) = auStack_e8;
  iVar6 = iRam001de060 + 1;
  auStack_40._0_4_ = iRam001de060;
  iRam001de060 = iVar6;
  if (cRam001e4458 == '\0') {
    auRam001e4444 = ZEXT816(0);
    uRam001e4454 = 0x3f800000;
    unnamed_function_14685(0x1982);
    cRam001e4458 = '\x01';
  }
  apuStack_150[0] = auStack_40;
  uStack_120 = 0x1e4444;
  unnamed_function_5381(&uStack_30,&uStack_120,apuStack_150[0],apuStack_150);
  iVar6 = (int)(undefined8 *)uStack_30;
  *(undefined4 *)((int)(undefined8 *)uStack_30 + 0x14) = 0;
  iVar8 = *(int *)((int)(undefined8 *)uStack_30 + 0x18);
  *(undefined4 *)((int)(undefined8 *)uStack_30 + 0x18) = 0x1743cc;
  uVar15 = *(uint *)(iVar8 + 4);
  if (uVar15 != 0) {
    uVar5 = CONCAT44(uVar7,*(undefined4 *)((int)(undefined8 *)uStack_30 + 0xc));
    (**(code **)((ulonglong)uVar15 * 4))(uVar5);
    uVar7 = (undefined4)((ulonglong)uVar5 >> 0x20);
  }
  *(undefined4 *)(iVar6 + 0x18) = 0x193e98;
  *(undefined4 *)(iVar6 + 0x14) = 0x1993;
  *(int **)(iVar6 + 0xc) = piVar11;
  uStack_154 = 2;
  uStack_170 = 0;
  dStack_178 = (double)(int)auStack_40._0_4_;
  uStack_180 = 2;
  uStack_188 = 0x1378a3;
  _auStack_168 = ZEXT816(0);
  puStack_158 = &uStack_1b8;
  uStack_1e8 = CONCAT44(2,puStack_158);
  unnamed_function_5756(apuStack_150,&uStack_1e8);
  uStack_124 = 1;
  uStack_1f0 = CONCAT44(1,apuStack_150);
  ppuStack_128 = apuStack_150;
  unnamed_function_5755(&uStack_120,&uStack_1f0);
  auStack_40._4_12_ = auStack_11c;
  auStack_40._0_4_ = uStack_120;
  if (*(char *)(piVar14[10] + 8) == '\0') {
    uVar5 = CONCAT44(uVar7,piVar14 + 7);
    iVar6 = (**(code **)((ulonglong)(uint)piVar14[9] * 4))(uVar5);
    uVar7 = (undefined4)((ulonglong)uVar5 >> 0x20);
    if (iVar6 == 0) goto code_r0x805337b0;
    uStack_4 = 0xd;
    uStack_8 = 0x141636;
    piStack_c = piStack_fc;
    uStack_10 = uStack_100;
    uStack_30 = auStack_40._0_8_;
    uStack_28 = auStack_40._8_8_;
    auStack_20 = auStack_110;
    uStack_220 = auStack_40._0_8_;
    uStack_218 = auStack_40._8_8_;
    auStack_210 = auStack_110;
    uStack_1f8 = 0xd00141636;
    unnamed_function_5354(iVar6,&uStack_1f8,&uStack_220);
  }
  else {
code_r0x805337b0:
    if ((piStack_fc != (int *)0x0) &&
       (iVar6 = piStack_fc[1], piStack_fc[1] = iVar6 + -1, iVar6 == 0)) {
      uVar5 = CONCAT44(uVar7,piStack_fc);
      (**(code **)((ulonglong)*(uint *)(*piStack_fc + 8) * 4))(uVar5);
      uVar7 = (undefined4)((ulonglong)uVar5 >> 0x20);
      iVar6 = piStack_fc[2];
      if ((iVar6 == 0) || (piStack_fc[2] = iVar6 + -1, iVar6 == 0)) {
        uVar5 = CONCAT44(uVar7,piStack_fc);
        (**(code **)((ulonglong)*(uint *)(*piStack_fc + 0x10) * 4))(uVar5);
        uVar7 = (undefined4)((ulonglong)uVar5 >> 0x20);
      }
    }
    piVar14 = auStack_110._12_4_;
    if ((piVar14 != (int *)0x0) && (iVar6 = piVar14[1], piVar14[1] = iVar6 + -1, iVar6 == 0)) {
      uVar5 = CONCAT44(uVar7,piVar14);
      (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(uVar5);
      uVar7 = (undefined4)((ulonglong)uVar5 >> 0x20);
      iVar6 = piVar14[2];
      if ((iVar6 == 0) || (piVar14[2] = iVar6 + -1, iVar6 == 0)) {
        uVar5 = CONCAT44(uVar7,piVar14);
        (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar5);
        uVar7 = (undefined4)((ulonglong)uVar5 >> 0x20);
      }
    }
    piVar14 = auStack_110._4_4_;
    if ((piVar14 != (int *)0x0) && (iVar6 = piVar14[1], piVar14[1] = iVar6 + -1, iVar6 == 0)) {
      uVar5 = CONCAT44(uVar7,piVar14);
      (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(uVar5);
      uVar7 = (undefined4)((ulonglong)uVar5 >> 0x20);
      iVar6 = piVar14[2];
      if ((iVar6 == 0) || (piVar14[2] = iVar6 + -1, iVar6 == 0)) {
        uVar5 = CONCAT44(uVar7,piVar14);
        (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar5);
        uVar7 = (undefined4)((ulonglong)uVar5 >> 0x20);
      }
    }
  }
  if ((piStack_12c != (int *)0x0) &&
     (iVar6 = piStack_12c[1], piStack_12c[1] = iVar6 + -1, iVar6 == 0)) {
    uVar5 = CONCAT44(uVar7,piStack_12c);
    (**(code **)((ulonglong)*(uint *)(*piStack_12c + 8) * 4))(uVar5);
    uVar7 = (undefined4)((ulonglong)uVar5 >> 0x20);
    iVar6 = piStack_12c[2];
    if ((iVar6 == 0) || (piStack_12c[2] = iVar6 + -1, iVar6 == 0)) {
      uVar5 = CONCAT44(uVar7,piStack_12c);
      (**(code **)((ulonglong)*(uint *)(*piStack_12c + 0x10) * 4))(uVar5);
      uVar7 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
  }
  if ((piStack_134 != (int *)0x0) &&
     (iVar6 = piStack_134[1], piStack_134[1] = iVar6 + -1, iVar6 == 0)) {
    uVar5 = CONCAT44(uVar7,piStack_134);
    (**(code **)((ulonglong)*(uint *)(*piStack_134 + 8) * 4))(uVar5);
    uVar7 = (undefined4)((ulonglong)uVar5 >> 0x20);
    iVar6 = piStack_134[2];
    if ((iVar6 == 0) || (piStack_134[2] = iVar6 + -1, iVar6 == 0)) {
      uVar5 = CONCAT44(uVar7,piStack_134);
      (**(code **)((ulonglong)*(uint *)(*piStack_134 + 0x10) * 4))(uVar5);
      uVar7 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
  }
  if ((piStack_13c != (int *)0x0) &&
     (iVar6 = piStack_13c[1], piStack_13c[1] = iVar6 + -1, iVar6 == 0)) {
    uVar5 = CONCAT44(uVar7,piStack_13c);
    (**(code **)((ulonglong)*(uint *)(*piStack_13c + 8) * 4))(uVar5);
    uVar7 = (undefined4)((ulonglong)uVar5 >> 0x20);
    iVar6 = piStack_13c[2];
    if ((iVar6 == 0) || (piStack_13c[2] = iVar6 + -1, iVar6 == 0)) {
      uVar5 = CONCAT44(uVar7,piStack_13c);
      (**(code **)((ulonglong)*(uint *)(*piStack_13c + 0x10) * 4))(uVar5);
      uVar7 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
  }
  piVar14 = piStack_15c;
  if ((piStack_15c != (int *)0x0) &&
     (iVar6 = piStack_15c[1], piStack_15c[1] = iVar6 + -1, iVar6 == 0)) {
    uVar5 = CONCAT44(uVar7,piStack_15c);
    (**(code **)((ulonglong)*(uint *)(*piStack_15c + 8) * 4))(uVar5);
    uVar7 = (undefined4)((ulonglong)uVar5 >> 0x20);
    iVar6 = piVar14[2];
    if ((iVar6 == 0) || (piVar14[2] = iVar6 + -1, iVar6 == 0)) {
      uVar5 = CONCAT44(uVar7,piVar14);
      (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar5);
      uVar7 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
  }
  uVar10 = auStack_168._4_4_;
  if (((int *)auStack_168._4_4_ != (int *)0x0) &&
     (iVar6 = *(int *)(auStack_168._4_4_ + 4), *(int *)(auStack_168._4_4_ + 4) = iVar6 + -1,
     iVar6 == 0)) {
    uVar5 = CONCAT44(uVar7,auStack_168._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_168._4_4_ + 8) * 4))(uVar5);
    uVar7 = (undefined4)((ulonglong)uVar5 >> 0x20);
    iVar6 = *(int *)(uVar10 + 8);
    if ((iVar6 == 0) || (*(int *)(uVar10 + 8) = iVar6 + -1, iVar6 == 0)) {
      uVar5 = CONCAT44(uVar7,uVar10);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar10 + 0x10) * 4))(uVar5);
      uVar7 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
  }
  piVar14 = uStack_170._4_4_;
  if ((uStack_170._4_4_ != (int *)0x0) &&
     (iVar6 = uStack_170._4_4_[1], uStack_170._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
    uVar5 = CONCAT44(uVar7,uStack_170._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_170._4_4_ + 8) * 4))(uVar5);
    uVar7 = (undefined4)((ulonglong)uVar5 >> 0x20);
    iVar6 = piVar14[2];
    if ((iVar6 == 0) || (piVar14[2] = iVar6 + -1, iVar6 == 0)) {
      uVar5 = CONCAT44(uVar7,piVar14);
      (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar5);
      uVar7 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
  }
  piVar14 = piStack_18c;
  if ((piStack_18c != (int *)0x0) &&
     (iVar6 = piStack_18c[1], piStack_18c[1] = iVar6 + -1, iVar6 == 0)) {
    uVar5 = CONCAT44(uVar7,piStack_18c);
    (**(code **)((ulonglong)*(uint *)(*piStack_18c + 8) * 4))(uVar5);
    uVar7 = (undefined4)((ulonglong)uVar5 >> 0x20);
    iVar6 = piVar14[2];
    if ((iVar6 == 0) || (piVar14[2] = iVar6 + -1, iVar6 == 0)) {
      uVar5 = CONCAT44(uVar7,piVar14);
      (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar5);
      uVar7 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
  }
  uVar10 = auStack_198._4_4_;
  if (((int *)auStack_198._4_4_ != (int *)0x0) &&
     (iVar6 = *(int *)(auStack_198._4_4_ + 4), *(int *)(auStack_198._4_4_ + 4) = iVar6 + -1,
     iVar6 == 0)) {
    uVar5 = CONCAT44(uVar7,auStack_198._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_198._4_4_ + 8) * 4))(uVar5);
    uVar7 = (undefined4)((ulonglong)uVar5 >> 0x20);
    iVar6 = *(int *)(uVar10 + 8);
    if ((iVar6 == 0) || (*(int *)(uVar10 + 8) = iVar6 + -1, iVar6 == 0)) {
      uVar5 = CONCAT44(uVar7,uVar10);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar10 + 0x10) * 4))(uVar5);
      uVar7 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
  }
  piVar14 = piStack_19c;
  if ((piStack_19c != (int *)0x0) &&
     (iVar6 = piStack_19c[1], piStack_19c[1] = iVar6 + -1, iVar6 == 0)) {
    uVar5 = CONCAT44(uVar7,piStack_19c);
    (**(code **)((ulonglong)*(uint *)(*piStack_19c + 8) * 4))(uVar5);
    uVar7 = (undefined4)((ulonglong)uVar5 >> 0x20);
    iVar6 = piVar14[2];
    if ((iVar6 == 0) || (piVar14[2] = iVar6 + -1, iVar6 == 0)) {
      uVar5 = CONCAT44(uVar7,piVar14);
      (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar5);
      uVar7 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
  }
code_r0x80533bac:
  if ((piVar4 != (int *)0x0) && (iVar6 = piVar4[1], piVar4[1] = iVar6 + -1, iVar6 == 0)) {
    uVar5 = CONCAT44(uVar7,piVar4);
    (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(uVar5);
    uVar7 = (undefined4)((ulonglong)uVar5 >> 0x20);
    iVar6 = piVar4[2];
    if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
      uVar5 = CONCAT44(uVar7,piVar4);
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar5);
      uVar7 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
  }
  if ((piVar3 != (int *)0x0) && (iVar6 = piVar3[1], piVar3[1] = iVar6 + -1, iVar6 == 0)) {
    uVar5 = CONCAT44(uVar7,piVar3);
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(uVar5);
    uVar7 = (undefined4)((ulonglong)uVar5 >> 0x20);
    iVar6 = piVar3[2];
    if ((iVar6 == 0) || (piVar3[2] = iVar6 + -1, iVar6 == 0)) {
      uVar5 = CONCAT44(uVar7,piVar3);
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(uVar5);
      uVar7 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
  }
  if ((piVar2 != (int *)0x0) && (iVar6 = piVar2[1], piVar2[1] = iVar6 + -1, iVar6 == 0)) {
    uVar5 = CONCAT44(uVar7,piVar2);
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(uVar5);
    uVar7 = (undefined4)((ulonglong)uVar5 >> 0x20);
    iVar6 = piVar2[2];
    if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
      uVar5 = CONCAT44(uVar7,piVar2);
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar5);
      uVar7 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
  }
  if ((piVar20 != (int *)0x0) && (iVar6 = piVar20[1], piVar20[1] = iVar6 + -1, iVar6 == 0)) {
    uVar5 = CONCAT44(uVar7,piVar20);
    (**(code **)((ulonglong)*(uint *)(*piVar20 + 8) * 4))(uVar5);
    uVar7 = (undefined4)((ulonglong)uVar5 >> 0x20);
    iVar6 = piVar20[2];
    if ((iVar6 == 0) || (piVar20[2] = iVar6 + -1, iVar6 == 0)) {
      uVar5 = CONCAT44(uVar7,piVar20);
      (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(uVar5);
      uVar7 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
  }
  if ((piStack_9c != (int *)0x0) && (iVar6 = piStack_9c[1], piStack_9c[1] = iVar6 + -1, iVar6 == 0))
  {
    uVar5 = CONCAT44(uVar7,piStack_9c);
    (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(uVar5);
    uVar7 = (undefined4)((ulonglong)uVar5 >> 0x20);
    iVar6 = piStack_9c[2];
    if ((iVar6 == 0) || (piStack_9c[2] = iVar6 + -1, iVar6 == 0)) {
      uVar5 = CONCAT44(uVar7,piStack_9c);
      (**(code **)((ulonglong)*(uint *)(*piStack_9c + 0x10) * 4))(uVar5);
      uVar7 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
  }
  if ((piStack_a4 != (int *)0x0) && (iVar6 = piStack_a4[1], piStack_a4[1] = iVar6 + -1, iVar6 == 0))
  {
    uVar5 = CONCAT44(uVar7,piStack_a4);
    (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(uVar5);
    uVar7 = (undefined4)((ulonglong)uVar5 >> 0x20);
    iVar6 = piStack_a4[2];
    if ((iVar6 == 0) || (piStack_a4[2] = iVar6 + -1, iVar6 == 0)) {
      uVar5 = CONCAT44(uVar7,piStack_a4);
      (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 0x10) * 4))(uVar5);
      uVar7 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
  }
  if ((piStack_ac != (int *)0x0) && (iVar6 = piStack_ac[1], piStack_ac[1] = iVar6 + -1, iVar6 == 0))
  {
    uVar5 = CONCAT44(uVar7,piStack_ac);
    (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(uVar5);
    uVar7 = (undefined4)((ulonglong)uVar5 >> 0x20);
    iVar6 = piStack_ac[2];
    if ((iVar6 == 0) || (piStack_ac[2] = iVar6 + -1, iVar6 == 0)) {
      uVar5 = CONCAT44(uVar7,piStack_ac);
      (**(code **)((ulonglong)*(uint *)(*piStack_ac + 0x10) * 4))(uVar5);
      uVar7 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
  }
  if (iStack_80 < 0) {
    unnamed_function_14769((undefined4)uStack_88);
  }
  if ((piStack_54 != (int *)0x0) && (iVar6 = piStack_54[1], piStack_54[1] = iVar6 + -1, iVar6 == 0))
  {
    uVar5 = CONCAT44(uVar7,piStack_54);
    (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(uVar5);
    uVar7 = (undefined4)((ulonglong)uVar5 >> 0x20);
    iVar6 = piStack_54[2];
    if ((iVar6 == 0) || (piStack_54[2] = iVar6 + -1, iVar6 == 0)) {
      uVar5 = CONCAT44(uVar7,piStack_54);
      (**(code **)((ulonglong)*(uint *)(*piStack_54 + 0x10) * 4))(uVar5);
      uVar7 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
  }
  if ((piStack_5c != (int *)0x0) && (iVar6 = piStack_5c[1], piStack_5c[1] = iVar6 + -1, iVar6 == 0))
  {
    uVar5 = CONCAT44(uVar7,piStack_5c);
    (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(uVar5);
    uVar7 = (undefined4)((ulonglong)uVar5 >> 0x20);
    iVar6 = piStack_5c[2];
    if ((iVar6 == 0) || (piStack_5c[2] = iVar6 + -1, iVar6 == 0)) {
      uVar5 = CONCAT44(uVar7,piStack_5c);
      (**(code **)((ulonglong)*(uint *)(*piStack_5c + 0x10) * 4))(uVar5);
      uVar7 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
  }
  if ((piStack_64 != (int *)0x0) && (iVar6 = piStack_64[1], piStack_64[1] = iVar6 + -1, iVar6 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(CONCAT44(uVar7,piStack_64));
    iVar6 = piStack_64[2];
    if ((iVar6 == 0) || (piStack_64[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_64 + 0x10) * 4))(piStack_64);
    }
  }
  return;
}



/* F5397   WASM index 5397  Address 0x80533f19 */

void unnamed_function_5397(int *param1,undefined4 param2,undefined4 param3)

{
  bool bVar1;
  undefined4 ******param8;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int *piVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int *piVar11;
  undefined4 in_register_20000004;
  undefined8 uVar12;
  int iVar13;
  undefined4 uVar14;
  undefined1 (*pauVar15) [16];
  int *piVar16;
  int iVar17;
  undefined4 *puVar18;
  longlong lVar19;
  double param1_00;
  undefined4 *puVar20;
  undefined4 uVar21;
  int *piVar22;
  undefined4 uVar23;
  int *piVar24;
  undefined4 uVar25;
  int *piVar26;
  undefined8 *puVar27;
  int iVar28;
  int iVar29;
  uint uVar30;
  int *piVar31;
  undefined4 uVar32;
  undefined1 auVar33 [16];
  undefined8 uStack_318;
  undefined8 uStack_310;
  undefined1 auStack_308 [16];
  undefined8 uStack_2f0;
  undefined8 uStack_2e8;
  undefined8 uStack_2e0;
  undefined8 uStack_2d8;
  undefined8 uStack_2d0;
  undefined8 uStack_2c8;
  undefined8 uStack_2c0;
  undefined8 uStack_2b8;
  undefined8 uStack_2b0;
  undefined4 *****pppppuStack_2a4;
  uint uStack_2a0;
  char cStack_299;
  undefined8 uStack_298;
  undefined4 uStack_290;
  undefined8 uStack_288;
  undefined4 uStack_280;
  undefined4 auStack_278 [2];
  undefined1 uStack_270;
  undefined8 uStack_268;
  int *piStack_260;
  int *piStack_25c;
  undefined1 auStack_258 [12];
  int *piStack_24c;
  undefined4 uStack_248;
  undefined1 uStack_240;
  double dStack_238;
  undefined8 uStack_230;
  undefined1 auStack_228 [12];
  int *piStack_21c;
  undefined4 *puStack_218;
  undefined4 uStack_214;
  undefined1 *apuStack_210 [5];
  int *piStack_1fc;
  int *piStack_1f4;
  int *piStack_1ec;
  undefined1 **ppuStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined1 auStack_1dc [12];
  undefined1 auStack_1d0 [16];
  undefined4 uStack_1c0;
  int *piStack_1bc;
  undefined4 uStack_1b8;
  int iStack_1b4;
  undefined1 auStack_1b0 [16];
  undefined4 uStack_1a0;
  int *piStack_19c;
  undefined4 uStack_198;
  int *piStack_194;
  undefined4 uStack_190;
  int *piStack_18c;
  undefined1 auStack_188 [16];
  int *piStack_178;
  int *piStack_174;
  undefined4 uStack_170;
  int iStack_16c;
  undefined4 uStack_168;
  int iStack_164;
  undefined1 auStack_160 [16];
  int *piStack_150;
  int *piStack_14c;
  undefined4 uStack_148;
  int iStack_144;
  undefined4 uStack_140;
  int iStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined1 auStack_130 [16];
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined8 uStack_118;
  int iStack_110;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined1 auStack_f8 [16];
  int *piStack_e8;
  int *piStack_e4;
  undefined1 auStack_e0 [8];
  undefined4 uStack_d8;
  int *piStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined1 auStack_c8 [16];
  int *piStack_b8;
  int *piStack_b4;
  undefined1 auStack_b0 [8];
  undefined4 uStack_a8;
  int *piStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined4 uStack_78;
  int *piStack_74;
  undefined8 uStack_70;
  undefined1 auStack_68 [16];
  undefined1 auStack_58 [16];
  undefined8 uStack_48;
  undefined1 auStack_40 [16];
  undefined1 auStack_30 [16];
  undefined8 uStack_20;
  undefined1 auStack_18 [16];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  puVar20 = (undefined4 *)*param1;
  if (*(char *)(puVar20[5] + 8) != '\0') {
    return;
  }
  iVar13 = (**(code **)((ulonglong)(uint)puVar20[4] * 4))
                     (CONCAT44(in_register_20000004,puVar20 + 2));
  if (iVar13 == 0) {
    return;
  }
  uStack_9c = 6;
  uStack_a0 = 0x15415b;
  uStack_2b0 = 0x60015415b;
  uVar14 = unnamed_function_7014(param2,&uStack_2b0);
  iVar13 = unnamed_function_5422(iVar13,uVar14);
  if (iVar13 != 0) {
    return;
  }
  uStack_cc = 0xb;
  uStack_d0 = 0x143a51;
  uStack_2b8 = 0xb00143a51;
  pauVar15 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_2b8);
  auStack_c8 = *pauVar15;
  piStack_b8 = *(int **)pauVar15[1];
  piStack_b4 = *(int **)(pauVar15[1] + 4);
  if (piStack_b4 != (int *)0x0) {
    piStack_b4[1] = piStack_b4[1] + 1;
  }
  iVar13 = *(int *)(pauVar15[1] + 0xc);
  auStack_b0 = *(undefined1 (*) [8])(pauVar15[1] + 8);
  if (iVar13 != 0) {
    *(int *)(iVar13 + 4) = *(int *)(iVar13 + 4) + 1;
  }
  uStack_a8 = *(undefined4 *)pauVar15[2];
  piStack_a4 = *(int **)(pauVar15[2] + 4);
  if (piStack_a4 != (int *)0x0) {
    *(int *)((int)piStack_a4 + 4) = *(int *)((int)piStack_a4 + 4) + 1;
  }
  uStack_fc = 10;
  uStack_100 = 0x143a6f;
  uStack_2c0 = 0xa00143a6f;
  pauVar15 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_2c0);
  auStack_f8 = *pauVar15;
  piStack_e8 = *(int **)pauVar15[1];
  piStack_e4 = *(int **)(pauVar15[1] + 4);
  if (piStack_e4 != (int *)0x0) {
    piStack_e4[1] = piStack_e4[1] + 1;
  }
  iVar13 = *(int *)(pauVar15[1] + 0xc);
  auStack_e0 = *(undefined1 (*) [8])(pauVar15[1] + 8);
  if (iVar13 != 0) {
    *(int *)(iVar13 + 4) = *(int *)(iVar13 + 4) + 1;
  }
  uStack_d8 = *(undefined4 *)pauVar15[2];
  piStack_d4 = *(int **)(pauVar15[2] + 4);
  if (piStack_d4 != (int *)0x0) {
    *(int *)((int)piStack_d4 + 4) = *(int *)((int)piStack_d4 + 4) + 1;
  }
  uStack_104 = 0xe;
  uStack_108 = 0x140200;
  uStack_2c8 = 0xe00140200;
  uVar14 = unnamed_function_7014(param2,&uStack_2c8);
  iVar13 = unnamed_function_5749(uVar14);
  if (iVar13 == 0) {
    param1_00 = unnamed_function_5753(uVar14);
  }
  else {
    lVar19 = unnamed_function_5751(uVar14);
    param1_00 = (double)lVar19;
  }
  iVar13 = unnamed_function_5280(param1_00);
  uVar14 = (undefined4)((ulonglong)param1_00 >> 0x20);
  if (iVar13 != 1) {
    piVar16 = (int *)export::_Znwm(0x18);
    piVar31 = piStack_b4;
    *(undefined1 *)((int)piVar16 + 0x17) = 6;
    *piVar16 = 0x174328;
    piVar16[1] = 0;
    piVar16[2] = 0;
    *(undefined1 *)((int)piVar16 + 0x12) = 0;
    piVar16[3] = iRam0013782a;
    *(undefined2 *)(piVar16 + 4) = uRam0013782e;
    auStack_c8._8_8_ = 0;
    auStack_c8[0] = 3;
    piStack_b8 = piVar16 + 3;
    uVar21 = auStack_b0._4_4_;
    piVar2 = piStack_a4;
    auVar33 = ZEXT816(0);
    piStack_b4 = piVar16;
    if ((piStack_a4 != (int *)0x0) &&
       (iVar13 = piStack_a4[1], piStack_a4[1] = iVar13 + -1, iVar13 == 0)) {
      iVar13 = *piStack_a4;
      uVar12 = CONCAT44(uVar14,piStack_a4);
      _auStack_b0 = auVar33;
      (**(code **)((ulonglong)*(uint *)(iVar13 + 8) * 4))(uVar12);
      uVar14 = (undefined4)((ulonglong)uVar12 >> 0x20);
      iVar13 = piVar2[2];
      if ((iVar13 == 0) || (piVar2[2] = iVar13 + -1, auVar33 = _auStack_b0, iVar13 == 0)) {
        uVar12 = CONCAT44(uVar14,piVar2);
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar12);
        uVar14 = (undefined4)((ulonglong)uVar12 >> 0x20);
        auVar33 = _auStack_b0;
      }
    }
    _auStack_b0 = auVar33;
    if (((int *)uVar21 != (int *)0x0) &&
       (iVar13 = *(int *)(uVar21 + 4), *(int *)(uVar21 + 4) = iVar13 + -1, iVar13 == 0)) {
      uVar12 = CONCAT44(uVar14,uVar21);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar21 + 8) * 4))(uVar12);
      uVar14 = (undefined4)((ulonglong)uVar12 >> 0x20);
      iVar13 = *(int *)(uVar21 + 8);
      if ((iVar13 == 0) || (*(int *)(uVar21 + 8) = iVar13 + -1, iVar13 == 0)) {
        uVar12 = CONCAT44(uVar14,uVar21);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar21 + 0x10) * 4))(uVar12);
        uVar14 = (undefined4)((ulonglong)uVar12 >> 0x20);
      }
    }
    if ((piVar31 != (int *)0x0) && (iVar13 = piVar31[1], piVar31[1] = iVar13 + -1, iVar13 == 0)) {
      uVar12 = CONCAT44(uVar14,piVar31);
      (**(code **)((ulonglong)*(uint *)(*piVar31 + 8) * 4))(uVar12);
      uVar14 = (undefined4)((ulonglong)uVar12 >> 0x20);
      iVar13 = piVar31[2];
      if ((iVar13 == 0) || (piVar31[2] = iVar13 + -1, iVar13 == 0)) {
        uVar12 = CONCAT44(uVar14,piVar31);
        (**(code **)((ulonglong)*(uint *)(*piVar31 + 0x10) * 4))(uVar12);
        uVar14 = (undefined4)((ulonglong)uVar12 >> 0x20);
      }
    }
    uStack_11c = 6;
    uStack_120 = 0x15415b;
    uStack_2d0 = 0x60015415b;
    uVar21 = unnamed_function_7014(param2,&uStack_2d0);
    unnamed_function_5761(&uStack_118,uVar21);
    piVar16 = (int *)export::_Znwm(0x18);
    piVar31 = piStack_e4;
    *piVar16 = 0x174328;
    piVar16[1] = 0;
    piVar16[2] = 0;
    *(undefined8 *)(piVar16 + 3) = uStack_118;
    piVar16[5] = iStack_110;
    auStack_f8._8_8_ = 0;
    auStack_f8[0] = 3;
    uStack_118 = 0;
    iStack_110 = 0;
    piStack_e8 = piVar16 + 3;
    uVar21 = auStack_e0._4_4_;
    piVar2 = piStack_d4;
    auVar33 = ZEXT816(0);
    piStack_e4 = piVar16;
    if ((piStack_d4 != (int *)0x0) &&
       (iVar13 = piStack_d4[1], piStack_d4[1] = iVar13 + -1, iVar13 == 0)) {
      iVar13 = *piStack_d4;
      uVar12 = CONCAT44(uVar14,piStack_d4);
      _auStack_e0 = auVar33;
      (**(code **)((ulonglong)*(uint *)(iVar13 + 8) * 4))(uVar12);
      uVar14 = (undefined4)((ulonglong)uVar12 >> 0x20);
      iVar13 = piVar2[2];
      if ((iVar13 == 0) || (piVar2[2] = iVar13 + -1, auVar33 = _auStack_e0, iVar13 == 0)) {
        uVar12 = CONCAT44(uVar14,piVar2);
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar12);
        uVar14 = (undefined4)((ulonglong)uVar12 >> 0x20);
        auVar33 = _auStack_e0;
      }
    }
    _auStack_e0 = auVar33;
    if (((int *)uVar21 != (int *)0x0) &&
       (iVar13 = *(int *)(uVar21 + 4), *(int *)(uVar21 + 4) = iVar13 + -1, iVar13 == 0)) {
      uVar12 = CONCAT44(uVar14,uVar21);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar21 + 8) * 4))(uVar12);
      uVar14 = (undefined4)((ulonglong)uVar12 >> 0x20);
      iVar13 = *(int *)(uVar21 + 8);
      if ((iVar13 == 0) || (*(int *)(uVar21 + 8) = iVar13 + -1, iVar13 == 0)) {
        uVar12 = CONCAT44(uVar14,uVar21);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar21 + 0x10) * 4))(uVar12);
        uVar14 = (undefined4)((ulonglong)uVar12 >> 0x20);
      }
    }
    if ((piVar31 != (int *)0x0) && (iVar13 = piVar31[1], piVar31[1] = iVar13 + -1, iVar13 == 0)) {
      uVar12 = CONCAT44(uVar14,piVar31);
      (**(code **)((ulonglong)*(uint *)(*piVar31 + 8) * 4))(uVar12);
      uVar14 = (undefined4)((ulonglong)uVar12 >> 0x20);
      iVar13 = piVar31[2];
      if ((iVar13 == 0) || (piVar31[2] = iVar13 + -1, iVar13 == 0)) {
        uVar12 = CONCAT44(uVar14,piVar31);
        (**(code **)((ulonglong)*(uint *)(*piVar31 + 0x10) * 4))(uVar12);
        uVar14 = (undefined4)((ulonglong)uVar12 >> 0x20);
      }
    }
    if (iStack_110 < 0) {
      unnamed_function_14769((undefined4)uStack_118);
    }
  }
  uStack_134 = 6;
  uStack_138 = 0x15415b;
  uStack_2d8 = 0x60015415b;
  pauVar15 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_2d8);
  piVar7 = piStack_b4;
  piVar16 = piStack_b8;
  piVar2 = piStack_e4;
  piVar31 = piStack_e8;
  auStack_1b0 = *pauVar15;
  uVar21 = *(undefined4 *)pauVar15[1];
  piVar22 = *(int **)(pauVar15[1] + 4);
  if (piVar22 != (int *)0x0) {
    piVar22[1] = piVar22[1] + 1;
  }
  uVar23 = *(undefined4 *)(pauVar15[1] + 8);
  piVar24 = *(int **)(pauVar15[1] + 0xc);
  if (piVar24 != (int *)0x0) {
    piVar24[1] = piVar24[1] + 1;
  }
  uVar25 = *(undefined4 *)pauVar15[2];
  piVar26 = *(int **)(pauVar15[2] + 4);
  if (piVar26 != (int *)0x0) {
    piVar26[1] = piVar26[1] + 1;
  }
  uVar32 = *puVar20;
  iVar13 = puVar20[1];
  if (iVar13 != 0) {
    *(int *)(iVar13 + 4) = *(int *)(iVar13 + 4) + 1;
  }
  if (piVar22 != (int *)0x0) {
    piVar22[1] = piVar22[1] + 1;
  }
  if (piVar24 != (int *)0x0) {
    piVar24[1] = piVar24[1] + 1;
  }
  if (piVar26 != (int *)0x0) {
    piVar26[1] = piVar26[1] + 1;
  }
  auStack_188 = auStack_c8;
  piStack_178 = piStack_b8;
  piStack_174 = piStack_b4;
  if (piStack_b4 != (int *)0x0) {
    piStack_b4[1] = piStack_b4[1] + 1;
  }
  uVar8 = auStack_b0._0_4_;
  uStack_170 = auStack_b0._0_4_;
  uVar9 = auStack_b0._4_4_;
  iStack_16c = auStack_b0._4_4_;
  if (auStack_b0._4_4_ != 0) {
    *(int *)(auStack_b0._4_4_ + 4) = *(int *)(auStack_b0._4_4_ + 4) + 1;
  }
  uVar10 = uStack_a8;
  uStack_168 = uStack_a8;
  piVar11 = piStack_a4;
  iStack_164 = (int)piStack_a4;
  if (piStack_a4 != (int *)0x0) {
    *(int *)((int)piStack_a4 + 4) = *(int *)((int)piStack_a4 + 4) + 1;
  }
  auStack_160 = auStack_f8;
  piStack_150 = piStack_e8;
  piStack_14c = piStack_e4;
  if (piStack_e4 != (int *)0x0) {
    piStack_e4[1] = piStack_e4[1] + 1;
  }
  uVar3 = auStack_e0._0_4_;
  uStack_148 = auStack_e0._0_4_;
  uVar4 = auStack_e0._4_4_;
  iStack_144 = auStack_e0._4_4_;
  if (auStack_e0._4_4_ != 0) {
    *(int *)(auStack_e0._4_4_ + 4) = *(int *)(auStack_e0._4_4_ + 4) + 1;
  }
  uVar5 = uStack_d8;
  uStack_140 = uStack_d8;
  piVar6 = piStack_d4;
  iStack_13c = (int)piStack_d4;
  if (piStack_d4 != (int *)0x0) {
    *(int *)((int)piStack_d4 + 4) = *(int *)((int)piStack_d4 + 4) + 1;
  }
  uStack_1b8 = uVar32;
  iStack_1b4 = iVar13;
  uStack_1a0 = uVar21;
  piStack_19c = piVar22;
  uStack_198 = uVar23;
  piStack_194 = piVar24;
  uStack_190 = uVar25;
  piStack_18c = piVar26;
  auStack_130 = auStack_1b0;
  iVar17 = unnamed_function_5379(0x12ec87);
  if ((iVar17 == 0) || (iVar17 = unnamed_function_5379(0x147ffa), iVar17 != 0)) {
    unnamed_function_5432(&uStack_1b8,0);
    goto code_r0x805351fd;
  }
  unnamed_function_5761(&uStack_298,auStack_c8);
  iVar17 = (uStack_290 & 0x7fffffff) - 1;
  bVar1 = -1 < uStack_290._3_1_;
  if (bVar1) {
    iVar17 = 10;
  }
  iVar28 = uStack_298._4_4_;
  if (bVar1) {
    iVar28 = (int)uStack_290._3_1_;
  }
  if (iVar17 == iVar28) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_298,iVar17,1,iVar17,iVar17,0,1,0x16e88f);
  }
  else {
    puVar27 = (undefined8 *)uStack_298;
    if (bVar1) {
      puVar27 = &uStack_298;
    }
    *(undefined1 *)((int)puVar27 + iVar28) = 0x20;
    iVar28 = iVar28 + 1;
    if ((int)uStack_290 < 0) {
      uStack_298 = CONCAT44(iVar28,(undefined8 *)uStack_298);
    }
    else {
      uStack_290 = CONCAT13((char)iVar28,(undefined3)uStack_290) & 0x7fffffff;
    }
    *(undefined1 *)(iVar28 + (int)puVar27) = 0;
  }
  uStack_280 = uStack_290;
  uStack_288 = uStack_298;
  uStack_298 = 0;
  uStack_290 = 0;
  unnamed_function_5761(&pppppuStack_2a4,auStack_f8);
  param8 = (undefined4 ******)pppppuStack_2a4;
  if (-1 < cStack_299) {
    uStack_2a0 = (int)cStack_299;
    param8 = &pppppuStack_2a4;
  }
  iVar17 = (uStack_280 & 0x7fffffff) - 1;
  iVar28 = (int)uStack_280._3_1_;
  if (-1 < iVar28) {
    iVar17 = 10;
  }
  iVar29 = uStack_288._4_4_;
  if (-1 < iVar28) {
    iVar29 = iVar28;
  }
  if ((uint)(iVar17 - iVar29) < uStack_2a0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_288,iVar17,(uStack_2a0 + iVar29) - iVar17,iVar29,iVar29,0,uStack_2a0,param8);
  }
  else if (uStack_2a0 != 0) {
    puVar27 = (undefined8 *)uStack_288;
    if (-1 < iVar28) {
      puVar27 = &uStack_288;
    }
    if (uStack_2a0 != 0) {
      memory_copy(0,0,uStack_2a0,param8,iVar29 + (int)puVar27);
    }
    iVar29 = uStack_2a0 + iVar29;
    if ((int)uStack_280 < 0) {
      uStack_288 = CONCAT44(iVar29,(undefined8 *)uStack_288);
    }
    else {
      uStack_280 = CONCAT13((char)iVar29,(undefined3)uStack_280) & 0x7fffffff;
    }
    *(undefined1 *)(iVar29 + (int)puVar27) = 0;
  }
  uVar30 = uStack_280;
  uVar12 = uStack_288;
  uStack_288 = 0;
  uStack_280 = 0;
  uStack_268 = 0;
  uStack_270 = 3;
  auStack_278[0] = 0x1439bf;
  piStack_25c = (int *)export::_Znwm(0x18);
  piStack_25c[5] = uVar30;
  *(undefined8 *)(piStack_25c + 3) = uVar12;
  *piStack_25c = 0x174328;
  piStack_25c[1] = 0;
  piStack_25c[2] = 0;
  _auStack_258 = ZEXT816(0);
  piStack_260 = piStack_25c + 3;
  if (iVar13 != 0) {
    *(int *)(iVar13 + 4) = *(int *)(iVar13 + 4) + 1;
  }
  if (piVar22 != (int *)0x0) {
    piVar22[1] = piVar22[1] + 1;
  }
  if (piVar24 != (int *)0x0) {
    piVar24[1] = piVar24[1] + 1;
  }
  if (piVar26 != (int *)0x0) {
    piVar26[1] = piVar26[1] + 1;
  }
  if (piVar7 != (int *)0x0) {
    piVar7[1] = piVar7[1] + 1;
  }
  if (uVar9 != 0) {
    *(int *)(uVar9 + 4) = *(int *)(uVar9 + 4) + 1;
  }
  if (piVar11 != (int *)0x0) {
    *(int *)((int)piVar11 + 4) = *(int *)((int)piVar11 + 4) + 1;
  }
  if (piVar2 != (int *)0x0) {
    piVar2[1] = piVar2[1] + 1;
  }
  if (uVar4 != 0) {
    *(int *)(uVar4 + 4) = *(int *)(uVar4 + 4) + 1;
  }
  if (piVar6 != (int *)0x0) {
    *(int *)((int)piVar6 + 4) = *(int *)((int)piVar6 + 4) + 1;
  }
  uStack_90 = auStack_1b0._0_8_;
  uStack_88 = auStack_1b0._8_8_;
  auStack_68 = auStack_188;
  auStack_40 = auStack_160;
  puVar18 = (undefined4 *)export::_Znwm(0x80);
  puVar18[1] = iVar13;
  *puVar18 = uVar32;
  puVar18[9] = piVar24;
  puVar18[8] = uVar23;
  puVar18[7] = piVar22;
  puVar18[6] = uVar21;
  puVar18[0xb] = piVar26;
  puVar18[10] = uVar25;
  puVar18[0x10] = piVar16;
  puVar18[0x11] = piVar7;
  puVar18[0x12] = uVar8;
  puVar18[0x13] = uVar9;
  *(undefined1 (*) [16])(puVar18 + 2) = auStack_1b0;
  *(undefined1 (*) [16])(puVar18 + 0xc) = auStack_188;
  uStack_98 = 0;
  uStack_80 = 0;
  uStack_78 = 0;
  piStack_74 = (int *)0x0;
  uStack_70 = 0;
  puVar18[0x14] = uVar10;
  puVar18[0x15] = piVar11;
  puVar18[0x1a] = piVar31;
  puVar18[0x1b] = piVar2;
  puVar18[0x1c] = uVar3;
  puVar18[0x1d] = uVar4;
  puVar18[0x1e] = uVar5;
  puVar18[0x1f] = piVar6;
  *(undefined1 (*) [16])(puVar18 + 0x16) = auStack_160;
  auStack_58 = ZEXT816(0);
  uStack_48 = 0;
  auStack_30 = ZEXT816(0);
  uStack_20 = 0;
  unnamed_function_5433(&uStack_98);
  iVar13 = iRam001de060 + 1;
  auStack_18._0_4_ = iRam001de060;
  iRam001de060 = iVar13;
  if (cRam001e4458 == '\0') {
    auRam001e4444 = ZEXT816(0);
    uRam001e4454 = 0x3f800000;
    unnamed_function_14685(0x1982);
    cRam001e4458 = '\x01';
  }
  apuStack_210[0] = auStack_18;
  uStack_1e0 = 0x1e4444;
  unnamed_function_5381(&uStack_98,&uStack_1e0,apuStack_210[0],apuStack_210);
  iVar13 = (int)uStack_98;
  *(undefined4 *)((int)uStack_98 + 0x14) = 0;
  iVar17 = *(int *)((int)uStack_98 + 0x18);
  *(undefined4 *)((int)uStack_98 + 0x18) = 0x1743cc;
  uVar30 = *(uint *)(iVar17 + 4);
  if (uVar30 != 0) {
    uVar12 = CONCAT44(uVar14,*(undefined4 *)((int)uStack_98 + 0xc));
    (**(code **)((ulonglong)uVar30 * 4))(uVar12);
    uVar14 = (undefined4)((ulonglong)uVar12 >> 0x20);
  }
  *(undefined4 *)(iVar13 + 0x18) = 0x193eb8;
  *(undefined4 *)(iVar13 + 0x14) = 0x1994;
  *(undefined4 **)(iVar13 + 0xc) = puVar18;
  uStack_214 = 2;
  uStack_230 = 0;
  dStack_238 = (double)(int)auStack_18._0_4_;
  uStack_240 = 2;
  uStack_248 = 0x1378a3;
  _auStack_228 = ZEXT816(0);
  puStack_218 = auStack_278;
  uStack_2e0 = CONCAT44(2,puStack_218);
  unnamed_function_5756(apuStack_210,&uStack_2e0);
  uStack_1e4 = 1;
  uStack_2e8 = CONCAT44(1,apuStack_210);
  ppuStack_1e8 = apuStack_210;
  unnamed_function_5755(&uStack_1e0,&uStack_2e8);
  auStack_18._4_12_ = auStack_1dc;
  auStack_18._0_4_ = uStack_1e0;
  if (*(char *)(puVar20[9] + 8) == '\0') {
    uVar12 = CONCAT44(uVar14,puVar20 + 6);
    iVar13 = (**(code **)((ulonglong)(uint)puVar20[8] * 4))(uVar12);
    uVar14 = (undefined4)((ulonglong)uVar12 >> 0x20);
    if (iVar13 == 0) goto code_r0x80534dae;
    uStack_4 = 0xd;
    uStack_8 = 0x141636;
    piStack_74 = piStack_1bc;
    uStack_78 = uStack_1c0;
    uStack_98 = auStack_18._0_8_;
    uStack_90 = auStack_18._8_8_;
    uStack_88 = auStack_1d0._0_8_;
    uStack_80 = auStack_1d0._8_8_;
    uStack_318 = auStack_18._0_8_;
    uStack_310 = auStack_18._8_8_;
    auStack_308 = auStack_1d0;
    uStack_2f0 = 0xd00141636;
    unnamed_function_5354(iVar13,&uStack_2f0,&uStack_318);
  }
  else {
code_r0x80534dae:
    if ((piStack_1bc != (int *)0x0) &&
       (iVar13 = piStack_1bc[1], piStack_1bc[1] = iVar13 + -1, iVar13 == 0)) {
      uVar12 = CONCAT44(uVar14,piStack_1bc);
      (**(code **)((ulonglong)*(uint *)(*piStack_1bc + 8) * 4))(uVar12);
      uVar14 = (undefined4)((ulonglong)uVar12 >> 0x20);
      iVar13 = piStack_1bc[2];
      if ((iVar13 == 0) || (piStack_1bc[2] = iVar13 + -1, iVar13 == 0)) {
        uVar12 = CONCAT44(uVar14,piStack_1bc);
        (**(code **)((ulonglong)*(uint *)(*piStack_1bc + 0x10) * 4))(uVar12);
        uVar14 = (undefined4)((ulonglong)uVar12 >> 0x20);
      }
    }
    piVar31 = auStack_1d0._12_4_;
    if ((piVar31 != (int *)0x0) && (iVar13 = piVar31[1], piVar31[1] = iVar13 + -1, iVar13 == 0)) {
      uVar12 = CONCAT44(uVar14,piVar31);
      (**(code **)((ulonglong)*(uint *)(*piVar31 + 8) * 4))(uVar12);
      uVar14 = (undefined4)((ulonglong)uVar12 >> 0x20);
      iVar13 = piVar31[2];
      if ((iVar13 == 0) || (piVar31[2] = iVar13 + -1, iVar13 == 0)) {
        uVar12 = CONCAT44(uVar14,piVar31);
        (**(code **)((ulonglong)*(uint *)(*piVar31 + 0x10) * 4))(uVar12);
        uVar14 = (undefined4)((ulonglong)uVar12 >> 0x20);
      }
    }
    piVar31 = auStack_1d0._4_4_;
    if ((piVar31 != (int *)0x0) && (iVar13 = piVar31[1], piVar31[1] = iVar13 + -1, iVar13 == 0)) {
      uVar12 = CONCAT44(uVar14,piVar31);
      (**(code **)((ulonglong)*(uint *)(*piVar31 + 8) * 4))(uVar12);
      uVar14 = (undefined4)((ulonglong)uVar12 >> 0x20);
      iVar13 = piVar31[2];
      if ((iVar13 == 0) || (piVar31[2] = iVar13 + -1, iVar13 == 0)) {
        uVar12 = CONCAT44(uVar14,piVar31);
        (**(code **)((ulonglong)*(uint *)(*piVar31 + 0x10) * 4))(uVar12);
        uVar14 = (undefined4)((ulonglong)uVar12 >> 0x20);
      }
    }
  }
  if ((piStack_1ec != (int *)0x0) &&
     (iVar13 = piStack_1ec[1], piStack_1ec[1] = iVar13 + -1, iVar13 == 0)) {
    uVar12 = CONCAT44(uVar14,piStack_1ec);
    (**(code **)((ulonglong)*(uint *)(*piStack_1ec + 8) * 4))(uVar12);
    uVar14 = (undefined4)((ulonglong)uVar12 >> 0x20);
    iVar13 = piStack_1ec[2];
    if ((iVar13 == 0) || (piStack_1ec[2] = iVar13 + -1, iVar13 == 0)) {
      uVar12 = CONCAT44(uVar14,piStack_1ec);
      (**(code **)((ulonglong)*(uint *)(*piStack_1ec + 0x10) * 4))(uVar12);
      uVar14 = (undefined4)((ulonglong)uVar12 >> 0x20);
    }
  }
  if ((piStack_1f4 != (int *)0x0) &&
     (iVar13 = piStack_1f4[1], piStack_1f4[1] = iVar13 + -1, iVar13 == 0)) {
    uVar12 = CONCAT44(uVar14,piStack_1f4);
    (**(code **)((ulonglong)*(uint *)(*piStack_1f4 + 8) * 4))(uVar12);
    uVar14 = (undefined4)((ulonglong)uVar12 >> 0x20);
    iVar13 = piStack_1f4[2];
    if ((iVar13 == 0) || (piStack_1f4[2] = iVar13 + -1, iVar13 == 0)) {
      uVar12 = CONCAT44(uVar14,piStack_1f4);
      (**(code **)((ulonglong)*(uint *)(*piStack_1f4 + 0x10) * 4))(uVar12);
      uVar14 = (undefined4)((ulonglong)uVar12 >> 0x20);
    }
  }
  if ((piStack_1fc != (int *)0x0) &&
     (iVar13 = piStack_1fc[1], piStack_1fc[1] = iVar13 + -1, iVar13 == 0)) {
    uVar12 = CONCAT44(uVar14,piStack_1fc);
    (**(code **)((ulonglong)*(uint *)(*piStack_1fc + 8) * 4))(uVar12);
    uVar14 = (undefined4)((ulonglong)uVar12 >> 0x20);
    iVar13 = piStack_1fc[2];
    if ((iVar13 == 0) || (piStack_1fc[2] = iVar13 + -1, iVar13 == 0)) {
      uVar12 = CONCAT44(uVar14,piStack_1fc);
      (**(code **)((ulonglong)*(uint *)(*piStack_1fc + 0x10) * 4))(uVar12);
      uVar14 = (undefined4)((ulonglong)uVar12 >> 0x20);
    }
  }
  piVar31 = piStack_21c;
  if ((piStack_21c != (int *)0x0) &&
     (iVar13 = piStack_21c[1], piStack_21c[1] = iVar13 + -1, iVar13 == 0)) {
    uVar12 = CONCAT44(uVar14,piStack_21c);
    (**(code **)((ulonglong)*(uint *)(*piStack_21c + 8) * 4))(uVar12);
    uVar14 = (undefined4)((ulonglong)uVar12 >> 0x20);
    iVar13 = piVar31[2];
    if ((iVar13 == 0) || (piVar31[2] = iVar13 + -1, iVar13 == 0)) {
      uVar12 = CONCAT44(uVar14,piVar31);
      (**(code **)((ulonglong)*(uint *)(*piVar31 + 0x10) * 4))(uVar12);
      uVar14 = (undefined4)((ulonglong)uVar12 >> 0x20);
    }
  }
  uVar21 = auStack_228._4_4_;
  if (((int *)auStack_228._4_4_ != (int *)0x0) &&
     (iVar13 = *(int *)(auStack_228._4_4_ + 4), *(int *)(auStack_228._4_4_ + 4) = iVar13 + -1,
     iVar13 == 0)) {
    uVar12 = CONCAT44(uVar14,auStack_228._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_228._4_4_ + 8) * 4))(uVar12);
    uVar14 = (undefined4)((ulonglong)uVar12 >> 0x20);
    iVar13 = *(int *)(uVar21 + 8);
    if ((iVar13 == 0) || (*(int *)(uVar21 + 8) = iVar13 + -1, iVar13 == 0)) {
      uVar12 = CONCAT44(uVar14,uVar21);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar21 + 0x10) * 4))(uVar12);
      uVar14 = (undefined4)((ulonglong)uVar12 >> 0x20);
    }
  }
  piVar31 = uStack_230._4_4_;
  if ((uStack_230._4_4_ != (int *)0x0) &&
     (iVar13 = uStack_230._4_4_[1], uStack_230._4_4_[1] = iVar13 + -1, iVar13 == 0)) {
    uVar12 = CONCAT44(uVar14,uStack_230._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_230._4_4_ + 8) * 4))(uVar12);
    uVar14 = (undefined4)((ulonglong)uVar12 >> 0x20);
    iVar13 = piVar31[2];
    if ((iVar13 == 0) || (piVar31[2] = iVar13 + -1, iVar13 == 0)) {
      uVar12 = CONCAT44(uVar14,piVar31);
      (**(code **)((ulonglong)*(uint *)(*piVar31 + 0x10) * 4))(uVar12);
      uVar14 = (undefined4)((ulonglong)uVar12 >> 0x20);
    }
  }
  piVar31 = piStack_24c;
  if ((piStack_24c != (int *)0x0) &&
     (iVar13 = piStack_24c[1], piStack_24c[1] = iVar13 + -1, iVar13 == 0)) {
    uVar12 = CONCAT44(uVar14,piStack_24c);
    (**(code **)((ulonglong)*(uint *)(*piStack_24c + 8) * 4))(uVar12);
    uVar14 = (undefined4)((ulonglong)uVar12 >> 0x20);
    iVar13 = piVar31[2];
    if ((iVar13 == 0) || (piVar31[2] = iVar13 + -1, iVar13 == 0)) {
      uVar12 = CONCAT44(uVar14,piVar31);
      (**(code **)((ulonglong)*(uint *)(*piVar31 + 0x10) * 4))(uVar12);
      uVar14 = (undefined4)((ulonglong)uVar12 >> 0x20);
    }
  }
  uVar21 = auStack_258._4_4_;
  if (((int *)auStack_258._4_4_ != (int *)0x0) &&
     (iVar13 = *(int *)(auStack_258._4_4_ + 4), *(int *)(auStack_258._4_4_ + 4) = iVar13 + -1,
     iVar13 == 0)) {
    uVar12 = CONCAT44(uVar14,auStack_258._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_258._4_4_ + 8) * 4))(uVar12);
    uVar14 = (undefined4)((ulonglong)uVar12 >> 0x20);
    iVar13 = *(int *)(uVar21 + 8);
    if ((iVar13 == 0) || (*(int *)(uVar21 + 8) = iVar13 + -1, iVar13 == 0)) {
      uVar12 = CONCAT44(uVar14,uVar21);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar21 + 0x10) * 4))(uVar12);
      uVar14 = (undefined4)((ulonglong)uVar12 >> 0x20);
    }
  }
  piVar31 = piStack_25c;
  if ((piStack_25c != (int *)0x0) &&
     (iVar13 = piStack_25c[1], piStack_25c[1] = iVar13 + -1, iVar13 == 0)) {
    uVar12 = CONCAT44(uVar14,piStack_25c);
    (**(code **)((ulonglong)*(uint *)(*piStack_25c + 8) * 4))(uVar12);
    uVar14 = (undefined4)((ulonglong)uVar12 >> 0x20);
    iVar13 = piVar31[2];
    if ((iVar13 == 0) || (piVar31[2] = iVar13 + -1, iVar13 == 0)) {
      uVar12 = CONCAT44(uVar14,piVar31);
      (**(code **)((ulonglong)*(uint *)(*piVar31 + 0x10) * 4))(uVar12);
      uVar14 = (undefined4)((ulonglong)uVar12 >> 0x20);
    }
  }
  if (cStack_299 < '\0') {
    unnamed_function_14769(pppppuStack_2a4);
  }
  if ((int)uStack_280 < 0) {
    unnamed_function_14769((undefined8 *)uStack_288);
  }
  if ((int)uStack_290 < 0) {
    unnamed_function_14769((undefined8 *)uStack_298);
  }
code_r0x805351fd:
  unnamed_function_5433(&uStack_1b8);
  if ((piVar26 != (int *)0x0) && (iVar13 = piVar26[1], piVar26[1] = iVar13 + -1, iVar13 == 0)) {
    uVar12 = CONCAT44(uVar14,piVar26);
    (**(code **)((ulonglong)*(uint *)(*piVar26 + 8) * 4))(uVar12);
    uVar14 = (undefined4)((ulonglong)uVar12 >> 0x20);
    iVar13 = piVar26[2];
    if ((iVar13 == 0) || (piVar26[2] = iVar13 + -1, iVar13 == 0)) {
      uVar12 = CONCAT44(uVar14,piVar26);
      (**(code **)((ulonglong)*(uint *)(*piVar26 + 0x10) * 4))(uVar12);
      uVar14 = (undefined4)((ulonglong)uVar12 >> 0x20);
    }
  }
  if ((piVar24 != (int *)0x0) && (iVar13 = piVar24[1], piVar24[1] = iVar13 + -1, iVar13 == 0)) {
    uVar12 = CONCAT44(uVar14,piVar24);
    (**(code **)((ulonglong)*(uint *)(*piVar24 + 8) * 4))(uVar12);
    uVar14 = (undefined4)((ulonglong)uVar12 >> 0x20);
    iVar13 = piVar24[2];
    if ((iVar13 == 0) || (piVar24[2] = iVar13 + -1, iVar13 == 0)) {
      uVar12 = CONCAT44(uVar14,piVar24);
      (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar12);
      uVar14 = (undefined4)((ulonglong)uVar12 >> 0x20);
    }
  }
  if ((piVar22 != (int *)0x0) && (iVar13 = piVar22[1], piVar22[1] = iVar13 + -1, iVar13 == 0)) {
    uVar12 = CONCAT44(uVar14,piVar22);
    (**(code **)((ulonglong)*(uint *)(*piVar22 + 8) * 4))(uVar12);
    uVar14 = (undefined4)((ulonglong)uVar12 >> 0x20);
    iVar13 = piVar22[2];
    if ((iVar13 == 0) || (piVar22[2] = iVar13 + -1, iVar13 == 0)) {
      uVar12 = CONCAT44(uVar14,piVar22);
      (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(uVar12);
      uVar14 = (undefined4)((ulonglong)uVar12 >> 0x20);
    }
  }
  piVar31 = piStack_d4;
  if ((piStack_d4 != (int *)0x0) &&
     (iVar13 = piStack_d4[1], piStack_d4[1] = iVar13 + -1, iVar13 == 0)) {
    uVar12 = CONCAT44(uVar14,piStack_d4);
    (**(code **)((ulonglong)*(uint *)(*piStack_d4 + 8) * 4))(uVar12);
    uVar14 = (undefined4)((ulonglong)uVar12 >> 0x20);
    iVar13 = piVar31[2];
    if ((iVar13 == 0) || (piVar31[2] = iVar13 + -1, iVar13 == 0)) {
      uVar12 = CONCAT44(uVar14,piVar31);
      (**(code **)((ulonglong)*(uint *)(*piVar31 + 0x10) * 4))(uVar12);
      uVar14 = (undefined4)((ulonglong)uVar12 >> 0x20);
    }
  }
  uVar21 = auStack_e0._4_4_;
  if (((int *)auStack_e0._4_4_ != (int *)0x0) &&
     (iVar13 = *(int *)(auStack_e0._4_4_ + 4), *(int *)(auStack_e0._4_4_ + 4) = iVar13 + -1,
     iVar13 == 0)) {
    uVar12 = CONCAT44(uVar14,auStack_e0._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_e0._4_4_ + 8) * 4))(uVar12);
    uVar14 = (undefined4)((ulonglong)uVar12 >> 0x20);
    iVar13 = *(int *)(uVar21 + 8);
    if ((iVar13 == 0) || (*(int *)(uVar21 + 8) = iVar13 + -1, iVar13 == 0)) {
      uVar12 = CONCAT44(uVar14,uVar21);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar21 + 0x10) * 4))(uVar12);
      uVar14 = (undefined4)((ulonglong)uVar12 >> 0x20);
    }
  }
  piVar31 = piStack_e4;
  if ((piStack_e4 != (int *)0x0) &&
     (iVar13 = piStack_e4[1], piStack_e4[1] = iVar13 + -1, iVar13 == 0)) {
    uVar12 = CONCAT44(uVar14,piStack_e4);
    (**(code **)((ulonglong)*(uint *)(*piStack_e4 + 8) * 4))(uVar12);
    uVar14 = (undefined4)((ulonglong)uVar12 >> 0x20);
    iVar13 = piVar31[2];
    if ((iVar13 == 0) || (piVar31[2] = iVar13 + -1, iVar13 == 0)) {
      uVar12 = CONCAT44(uVar14,piVar31);
      (**(code **)((ulonglong)*(uint *)(*piVar31 + 0x10) * 4))(uVar12);
      uVar14 = (undefined4)((ulonglong)uVar12 >> 0x20);
    }
  }
  piVar31 = piStack_a4;
  if ((piStack_a4 != (int *)0x0) &&
     (iVar13 = piStack_a4[1], piStack_a4[1] = iVar13 + -1, iVar13 == 0)) {
    uVar12 = CONCAT44(uVar14,piStack_a4);
    (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(uVar12);
    uVar14 = (undefined4)((ulonglong)uVar12 >> 0x20);
    iVar13 = piVar31[2];
    if ((iVar13 == 0) || (piVar31[2] = iVar13 + -1, iVar13 == 0)) {
      uVar12 = CONCAT44(uVar14,piVar31);
      (**(code **)((ulonglong)*(uint *)(*piVar31 + 0x10) * 4))(uVar12);
      uVar14 = (undefined4)((ulonglong)uVar12 >> 0x20);
    }
  }
  uVar21 = auStack_b0._4_4_;
  if (((int *)auStack_b0._4_4_ != (int *)0x0) &&
     (iVar13 = *(int *)(auStack_b0._4_4_ + 4), *(int *)(auStack_b0._4_4_ + 4) = iVar13 + -1,
     iVar13 == 0)) {
    uVar12 = CONCAT44(uVar14,auStack_b0._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b0._4_4_ + 8) * 4))(uVar12);
    uVar14 = (undefined4)((ulonglong)uVar12 >> 0x20);
    iVar13 = *(int *)(uVar21 + 8);
    if ((iVar13 == 0) || (*(int *)(uVar21 + 8) = iVar13 + -1, iVar13 == 0)) {
      uVar12 = CONCAT44(uVar14,uVar21);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar21 + 0x10) * 4))(uVar12);
      uVar14 = (undefined4)((ulonglong)uVar12 >> 0x20);
    }
  }
  piVar31 = piStack_b4;
  if ((piStack_b4 != (int *)0x0) &&
     (iVar13 = piStack_b4[1], piStack_b4[1] = iVar13 + -1, iVar13 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 8) * 4))(CONCAT44(uVar14,piStack_b4));
    iVar13 = piVar31[2];
    if ((iVar13 == 0) || (piVar31[2] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar31 + 0x10) * 4))(piVar31);
    }
  }
  return;
}



/* F5398   WASM index 5398  Address 0x80535504 */

/* WARNING: Removing unreachable block (ram,0x8053566a) */

void unnamed_function_5398(int *param1,undefined4 param2,undefined4 param3)

{
  bool bVar1;
  uint uVar2;
  undefined4 *******param8;
  undefined8 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  longlong lVar7;
  double param1_00;
  int iVar8;
  uint uVar9;
  uint param1_01;
  undefined8 *puVar10;
  int iVar11;
  int *piVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  undefined8 uStack_220;
  undefined8 uStack_218;
  undefined1 auStack_210 [16];
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 ******ppppppuStack_1b4;
  uint uStack_1b0;
  char cStack_1a9;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined8 uStack_1a0;
  undefined4 uStack_198;
  undefined8 uStack_190;
  undefined4 uStack_188;
  undefined8 uStack_180;
  uint uStack_178;
  undefined8 uStack_170;
  int iStack_168;
  undefined1 auStack_160 [8];
  undefined8 uStack_158;
  int *piStack_150;
  int *piStack_14c;
  undefined1 auStack_148 [12];
  int *piStack_13c;
  undefined1 *puStack_138;
  undefined4 uStack_134;
  undefined1 auStack_130 [16];
  undefined1 auStack_120 [12];
  int *piStack_114;
  undefined8 uStack_110;
  undefined4 auStack_108 [2];
  undefined1 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined1 auStack_e8 [12];
  int *piStack_dc;
  undefined4 uStack_d8;
  undefined1 auStack_d0 [16];
  undefined1 auStack_c0 [12];
  int *piStack_b4;
  undefined8 uStack_b0;
  undefined4 *puStack_a8;
  undefined4 uStack_a4;
  undefined1 auStack_a0 [20];
  int *piStack_8c;
  int *piStack_84;
  int *piStack_7c;
  undefined1 *puStack_78;
  undefined4 uStack_74;
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [16];
  undefined4 uStack_50;
  int *piStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined1 auStack_40 [16];
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined1 auStack_20 [16];
  undefined4 uStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar8 = *param1;
  uStack_44 = 10;
  uStack_48 = 0x145259;
  uStack_1c8 = 0xa00145259;
  uVar4 = unnamed_function_7014(param2,&uStack_1c8);
  iVar5 = unnamed_function_5749(uVar4);
  if (iVar5 == 0) {
    param1_00 = unnamed_function_5753(uVar4);
  }
  else {
    lVar7 = unnamed_function_5751(uVar4);
    param1_00 = (double)lVar7;
  }
  iVar5 = unnamed_function_5280(param1_00);
  if (4 < iVar5 - 1U) {
    return;
  }
  uStack_1a4 = 0xb;
  uStack_1a8 = 0x143a51;
  uStack_f0 = 0;
  uStack_100 = 2;
  auStack_108[0] = 0x146670;
  _auStack_e8 = ZEXT816(0);
  uStack_f8 = *(undefined8 *)((iVar5 - 1U) * 8 + 0x193f68);
  uStack_1d0 = 0xb00143a51;
  uVar4 = (undefined4)((ulonglong)param1_00 >> 0x20);
  uVar6 = unnamed_function_7014(param2,&uStack_1d0);
  unnamed_function_5761(&uStack_1a0,uVar6);
  uVar9 = (uStack_198 & 0x7fffffff) - 1;
  uVar14 = (uint)uStack_198._3_1_;
  bVar1 = -1 < (int)uVar14;
  if (bVar1) {
    uVar9 = 10;
  }
  uVar2 = uStack_1a0._4_4_;
  if (bVar1) {
    uVar2 = uVar14;
  }
  if (uVar9 == uVar2) {
    if (0x7fffffed < (int)uVar9) {
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
    uVar13 = uVar9 + 1;
    uVar2 = uVar13;
    if (uVar13 <= uVar9 << 1) {
      uVar2 = uVar9 << 1;
    }
    param1_01 = 0x7ffffff0;
    if (uVar9 < 0x3fffffe8) {
      param1_01 = (uVar2 & 0x7ffffff0) + 0x10;
    }
    iVar5 = export::_Znwm(param1_01);
    if (uVar9 != 0) {
      puVar10 = (undefined8 *)uStack_1a0;
      if (-1 < (int)uVar14) {
        puVar10 = &uStack_1a0;
      }
      memory_copy(0,0,uVar9,puVar10,iVar5);
    }
    *(undefined1 *)(iVar5 + uVar13) = 0;
    *(undefined1 *)(uVar9 + iVar5) = 0x20;
    if ((int)uVar14 < 0) {
      unnamed_function_14769((undefined8 *)uStack_1a0);
    }
    uStack_1a0 = CONCAT44(uVar13,iVar5);
    uStack_198 = param1_01 | 0x80000000;
  }
  else {
    puVar10 = (undefined8 *)uStack_1a0;
    if (bVar1) {
      puVar10 = &uStack_1a0;
    }
    *(undefined1 *)((int)puVar10 + uVar2) = 0x20;
    iVar5 = uVar2 + 1;
    if ((int)uStack_198 < 0) {
      uStack_1a0 = CONCAT44(iVar5,(undefined8 *)uStack_1a0);
    }
    else {
      uStack_198 = CONCAT13((char)iVar5,(undefined3)uStack_198) & 0x7fffffff;
    }
    *(undefined1 *)(iVar5 + (int)puVar10) = 0;
  }
  uStack_1bc = 0x143a6f;
  uStack_188 = uStack_198;
  uStack_190 = uStack_1a0;
  uStack_1a0 = 0;
  uStack_1b8 = 10;
  uStack_1d8 = 0xa00143a6f;
  uStack_198 = 0;
  uVar6 = unnamed_function_7014(param2,&uStack_1d8);
  unnamed_function_5761(&ppppppuStack_1b4,uVar6);
  param8 = (undefined4 *******)ppppppuStack_1b4;
  if (-1 < cStack_1a9) {
    uStack_1b0 = (int)cStack_1a9;
    param8 = &ppppppuStack_1b4;
  }
  iVar5 = (uStack_188 & 0x7fffffff) - 1;
  iVar15 = (int)uStack_188._3_1_;
  if (-1 < iVar15) {
    iVar5 = 10;
  }
  iVar11 = uStack_190._4_4_;
  if (-1 < iVar15) {
    iVar11 = iVar15;
  }
  if ((uint)(iVar5 - iVar11) < uStack_1b0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_190,iVar5,(uStack_1b0 + iVar11) - iVar5,iVar11,iVar11,0,uStack_1b0,param8);
  }
  else if (uStack_1b0 != 0) {
    puVar10 = (undefined8 *)uStack_190;
    if (-1 < iVar15) {
      puVar10 = &uStack_190;
    }
    if (uStack_1b0 != 0) {
      memory_copy(0,0,uStack_1b0,param8,iVar11 + (int)puVar10);
    }
    iVar11 = uStack_1b0 + iVar11;
    if ((int)uStack_188 < 0) {
      uStack_190 = CONCAT44(iVar11,(undefined8 *)uStack_190);
    }
    else {
      uStack_188 = CONCAT13((char)iVar11,(undefined3)uStack_188) & 0x7fffffff;
    }
    *(undefined1 *)(iVar11 + (int)puVar10) = 0;
  }
  uStack_178 = uStack_188;
  uStack_180 = uStack_190;
  uStack_190 = 0;
  uStack_188 = 0;
  unnamed_function_1503(&uStack_170,&uStack_180);
  uStack_158 = 0;
  auStack_160[0] = 3;
  piStack_14c = (int *)export::_Znwm(0x18);
  *piStack_14c = 0x174328;
  piStack_14c[1] = 0;
  piStack_14c[2] = 0;
  piStack_14c[5] = iStack_168;
  *(undefined8 *)(piStack_14c + 3) = uStack_170;
  uStack_134 = 1;
  _auStack_148 = ZEXT816(0);
  uStack_170 = 0;
  iStack_168 = 0;
  piStack_150 = piStack_14c + 3;
  puStack_138 = auStack_160;
  uStack_1e0 = CONCAT44(1,puStack_138);
  unnamed_function_5755(auStack_130,&uStack_1e0);
  uStack_b0 = uStack_110;
  uStack_a4 = 2;
  uStack_d8 = 0x1353f1;
  auStack_d0 = auStack_130;
  _auStack_c0 = _auStack_120;
  uStack_110 = 0;
  puStack_a8 = auStack_108;
  uStack_1e8 = CONCAT44(2,puStack_a8);
  _auStack_120 = ZEXT816(0);
  unnamed_function_5756(auStack_a0,&uStack_1e8);
  uStack_74 = 1;
  uStack_1f0 = CONCAT44(1,auStack_a0);
  puStack_78 = auStack_a0;
  unnamed_function_5755(auStack_70,&uStack_1f0);
  auStack_40 = auStack_70;
  if (*(char *)(*(int *)(iVar8 + 0xc) + 8) == '\0') {
    uVar3 = CONCAT44(uVar4,iVar8);
    iVar5 = (**(code **)((ulonglong)*(uint *)(iVar8 + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    if (iVar5 != 0) {
      uStack_4 = 0xe;
      uStack_8 = 0x144e5b;
      piStack_c = piStack_4c;
      uStack_10 = uStack_50;
      uStack_30 = auStack_40._0_8_;
      uStack_28 = auStack_40._8_8_;
      auStack_20 = auStack_60;
      uStack_220 = auStack_40._0_8_;
      uStack_218 = auStack_40._8_8_;
      auStack_210 = auStack_60;
      uStack_1f8 = 0xe00144e5b;
      unnamed_function_5354(iVar5,&uStack_1f8,&uStack_220);
      goto code_r0x80535b95;
    }
  }
  if ((piStack_4c != (int *)0x0) && (iVar5 = piStack_4c[1], piStack_4c[1] = iVar5 + -1, iVar5 == 0))
  {
    uVar3 = CONCAT44(uVar4,piStack_4c);
    (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piStack_4c[2];
    if ((iVar5 == 0) || (piStack_4c[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piStack_4c);
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar12 = auStack_60._12_4_;
  if ((piVar12 != (int *)0x0) && (iVar5 = piVar12[1], piVar12[1] = iVar5 + -1, iVar5 == 0)) {
    uVar3 = CONCAT44(uVar4,piVar12);
    (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piVar12[2];
    if ((iVar5 == 0) || (piVar12[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar12);
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar12 = auStack_60._4_4_;
  if ((piVar12 != (int *)0x0) && (iVar5 = piVar12[1], piVar12[1] = iVar5 + -1, iVar5 == 0)) {
    uVar3 = CONCAT44(uVar4,piVar12);
    (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piVar12[2];
    if ((iVar5 == 0) || (piVar12[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar12);
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
code_r0x80535b95:
  if ((piStack_7c != (int *)0x0) && (iVar5 = piStack_7c[1], piStack_7c[1] = iVar5 + -1, iVar5 == 0))
  {
    uVar3 = CONCAT44(uVar4,piStack_7c);
    (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piStack_7c[2];
    if ((iVar5 == 0) || (piStack_7c[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piStack_7c);
      (**(code **)((ulonglong)*(uint *)(*piStack_7c + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  if ((piStack_84 != (int *)0x0) && (iVar5 = piStack_84[1], piStack_84[1] = iVar5 + -1, iVar5 == 0))
  {
    uVar3 = CONCAT44(uVar4,piStack_84);
    (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piStack_84[2];
    if ((iVar5 == 0) || (piStack_84[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piStack_84);
      (**(code **)((ulonglong)*(uint *)(*piStack_84 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  if ((piStack_8c != (int *)0x0) && (iVar5 = piStack_8c[1], piStack_8c[1] = iVar5 + -1, iVar5 == 0))
  {
    uVar3 = CONCAT44(uVar4,piStack_8c);
    (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piStack_8c[2];
    if ((iVar5 == 0) || (piStack_8c[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piStack_8c);
      (**(code **)((ulonglong)*(uint *)(*piStack_8c + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar12 = uStack_b0._4_4_;
  if ((uStack_b0._4_4_ != (int *)0x0) &&
     (iVar5 = uStack_b0._4_4_[1], uStack_b0._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
    uVar3 = CONCAT44(uVar4,uStack_b0._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_b0._4_4_ + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piVar12[2];
    if ((iVar5 == 0) || (piVar12[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar12);
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar12 = piStack_b4;
  if ((piStack_b4 != (int *)0x0) && (iVar5 = piStack_b4[1], piStack_b4[1] = iVar5 + -1, iVar5 == 0))
  {
    uVar3 = CONCAT44(uVar4,piStack_b4);
    (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piVar12[2];
    if ((iVar5 == 0) || (piVar12[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar12);
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  uVar6 = auStack_c0._4_4_;
  if (((int *)auStack_c0._4_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_c0._4_4_ + 4), *(int *)(auStack_c0._4_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    uVar3 = CONCAT44(uVar4,auStack_c0._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c0._4_4_ + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = *(int *)(uVar6 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar6 + 8) = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,uVar6);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar12 = piStack_dc;
  if ((piStack_dc != (int *)0x0) && (iVar5 = piStack_dc[1], piStack_dc[1] = iVar5 + -1, iVar5 == 0))
  {
    uVar3 = CONCAT44(uVar4,piStack_dc);
    (**(code **)((ulonglong)*(uint *)(*piStack_dc + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piVar12[2];
    if ((iVar5 == 0) || (piVar12[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar12);
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  uVar6 = auStack_e8._4_4_;
  if (((int *)auStack_e8._4_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_e8._4_4_ + 4), *(int *)(auStack_e8._4_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    uVar3 = CONCAT44(uVar4,auStack_e8._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_e8._4_4_ + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = *(int *)(uVar6 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar6 + 8) = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,uVar6);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar12 = uStack_f0._4_4_;
  if ((uStack_f0._4_4_ != (int *)0x0) &&
     (iVar5 = uStack_f0._4_4_[1], uStack_f0._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
    uVar3 = CONCAT44(uVar4,uStack_f0._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_f0._4_4_ + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piVar12[2];
    if ((iVar5 == 0) || (piVar12[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar12);
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar12 = uStack_110._4_4_;
  if ((uStack_110._4_4_ != (int *)0x0) &&
     (iVar5 = uStack_110._4_4_[1], uStack_110._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
    uVar3 = CONCAT44(uVar4,uStack_110._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_110._4_4_ + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piVar12[2];
    if ((iVar5 == 0) || (piVar12[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar12);
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar12 = piStack_114;
  if ((piStack_114 != (int *)0x0) &&
     (iVar5 = piStack_114[1], piStack_114[1] = iVar5 + -1, iVar5 == 0)) {
    uVar3 = CONCAT44(uVar4,piStack_114);
    (**(code **)((ulonglong)*(uint *)(*piStack_114 + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piVar12[2];
    if ((iVar5 == 0) || (piVar12[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar12);
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  uVar6 = auStack_120._4_4_;
  if (((int *)auStack_120._4_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_120._4_4_ + 4), *(int *)(auStack_120._4_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    uVar3 = CONCAT44(uVar4,auStack_120._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_120._4_4_ + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = *(int *)(uVar6 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar6 + 8) = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,uVar6);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar12 = piStack_13c;
  if ((piStack_13c != (int *)0x0) &&
     (iVar5 = piStack_13c[1], piStack_13c[1] = iVar5 + -1, iVar5 == 0)) {
    uVar3 = CONCAT44(uVar4,piStack_13c);
    (**(code **)((ulonglong)*(uint *)(*piStack_13c + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piVar12[2];
    if ((iVar5 == 0) || (piVar12[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar12);
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  uVar6 = auStack_148._4_4_;
  if (((int *)auStack_148._4_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_148._4_4_ + 4), *(int *)(auStack_148._4_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    uVar3 = CONCAT44(uVar4,auStack_148._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_148._4_4_ + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = *(int *)(uVar6 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar6 + 8) = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,uVar6);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar12 = piStack_14c;
  if ((piStack_14c != (int *)0x0) &&
     (iVar5 = piStack_14c[1], piStack_14c[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_14c + 8) * 4))(CONCAT44(uVar4,piStack_14c));
    iVar5 = piVar12[2];
    if ((iVar5 == 0) || (piVar12[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
    }
  }
  if ((int)uStack_178 < 0) {
    unnamed_function_14769((undefined4)uStack_180);
  }
  if (cStack_1a9 < '\0') {
    unnamed_function_14769(ppppppuStack_1b4);
  }
  if ((int)uStack_188 < 0) {
    unnamed_function_14769((undefined8 *)uStack_190);
  }
  if ((int)uStack_198 < 0) {
    unnamed_function_14769((undefined8 *)uStack_1a0);
  }
  return;
}



/* F5399   WASM index 5399  Address 0x8053611b */

void unnamed_function_5399(int *param1,undefined4 param2,undefined4 param3)

{
  bool bVar1;
  bool bVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined8 *puVar7;
  double dVar8;
  longlong lVar9;
  int iVar10;
  undefined4 *******pppppppuVar11;
  uint uVar12;
  uint param7;
  undefined8 *puVar13;
  int iVar14;
  int *piVar15;
  int iVar16;
  undefined8 uStack_228;
  undefined8 uStack_220;
  undefined1 auStack_218 [16];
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
  undefined1 auStack_1a0 [8];
  undefined8 uStack_198;
  int *piStack_190;
  int *piStack_18c;
  undefined1 auStack_188 [12];
  int *piStack_17c;
  undefined1 *puStack_178;
  undefined4 uStack_174;
  undefined1 auStack_170 [16];
  undefined1 auStack_160 [12];
  int *piStack_154;
  undefined8 uStack_150;
  undefined4 uStack_148;
  undefined4 uStack_144;
  int iStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined1 auStack_128 [12];
  int *piStack_11c;
  undefined4 uStack_118;
  undefined1 auStack_110 [16];
  undefined1 auStack_100 [12];
  int *piStack_f4;
  undefined8 uStack_f0;
  undefined4 *puStack_e8;
  undefined4 uStack_e4;
  undefined1 auStack_e0 [20];
  int *piStack_cc;
  int *piStack_c4;
  int *piStack_bc;
  undefined1 *puStack_b8;
  undefined4 uStack_b4;
  undefined1 auStack_b0 [16];
  undefined1 auStack_a0 [16];
  undefined4 uStack_90;
  int *piStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined8 uStack_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 ******ppppppuStack_5c;
  int iStack_58;
  char cStack_51;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined1 auStack_40 [16];
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined1 auStack_20 [16];
  undefined4 uStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar10 = *param1;
  uStack_44 = 10;
  uStack_48 = 0x145259;
  uStack_1b8 = 0xa00145259;
  uVar3 = 0x4062000000000000;
  bVar1 = true;
  bVar2 = true;
  uVar4 = unnamed_function_7014(param2,&uStack_1b8);
  iVar5 = unnamed_function_5749(uVar4);
  if (iVar5 == 0) {
    dVar8 = unnamed_function_5753(uVar4);
  }
  else {
    lVar9 = unnamed_function_5751(uVar4);
    dVar8 = (double)lVar9;
  }
  iVar5 = unnamed_function_5280(dVar8);
  if (iVar5 != 1) {
    bVar1 = bVar2;
    if (iVar5 == 2) {
      uVar3 = 0x405a000000000000;
    }
    else if (iVar5 == 3) {
code_r0x805361c1:
      uVar3 = 0x4061400000000000;
    }
    else if (iVar5 == 4) {
      uVar3 = 0x4062200000000000;
    }
    else if (iVar5 == 5) {
      uVar3 = 0x4062400000000000;
    }
    else {
      if (iVar5 == 6) goto code_r0x805361c1;
      uVar3 = 0;
      bVar1 = false;
    }
  }
  if (*(char *)(*(int *)(iVar10 + 0xc) + 8) != '\0') {
    return;
  }
  iVar5 = (**(code **)((ulonglong)*(uint *)(iVar10 + 8) * 4))(iVar10);
  if (iVar5 == 0 || !bVar1) {
    return;
  }
  uStack_4c = 6;
  uStack_50 = 0x15415b;
  uStack_1c0 = 0x60015415b;
  uVar4 = unnamed_function_7014(param2,&uStack_1c0);
  iVar5 = unnamed_function_5422(iVar5,uVar4);
  if (iVar5 != 0) {
    return;
  }
  uStack_60 = 0xb;
  uStack_64 = 0x143a51;
  uStack_1c8 = 0xb00143a51;
  uVar4 = unnamed_function_7014(param2,&uStack_1c8);
  unnamed_function_5761(&ppppppuStack_5c,uVar4);
  uStack_74 = 10;
  uStack_78 = 0x143a6f;
  uStack_1d0 = 0xa00143a6f;
  uVar4 = unnamed_function_7014(param2,&uStack_1d0);
  unnamed_function_5761(&uStack_70,uVar4);
  uStack_7c = 0xe;
  uStack_80 = 0x140200;
  uStack_1d8 = 0xe00140200;
  uVar4 = unnamed_function_7014(param2,&uStack_1d8);
  iVar5 = unnamed_function_5749(uVar4);
  if (iVar5 == 0) {
    dVar8 = unnamed_function_5753(uVar4);
  }
  else {
    lVar9 = unnamed_function_5751(uVar4);
    dVar8 = (double)lVar9;
  }
  iVar5 = unnamed_function_5280(dVar8);
  uVar4 = (undefined4)((ulonglong)dVar8 >> 0x20);
  if (iVar5 != 1) {
    if (cStack_51 < '\0') {
      iStack_58 = 6;
      pppppppuVar11 = (undefined4 *******)ppppppuStack_5c;
    }
    else {
      cStack_51 = '\x06';
      pppppppuVar11 = &ppppppuStack_5c;
    }
    *(undefined1 *)((int)pppppppuVar11 + 6) = 0;
    *(undefined2 *)(pppppppuVar11 + 1) = uRam0013782e;
    *pppppppuVar11 = ppppppuRam0013782a;
    uStack_84 = 6;
    uStack_88 = 0x15415b;
    uStack_1e0 = 0x60015415b;
    uVar6 = unnamed_function_7014(param2,&uStack_1e0);
    unnamed_function_5761(&uStack_148,uVar6);
    if (uStack_68._3_1_ < '\0') {
      unnamed_function_14769((undefined8 *)uStack_70);
    }
    uStack_68 = iStack_140;
    uStack_70 = CONCAT44(uStack_144,uStack_148);
  }
  pppppppuVar11 = (undefined4 *******)ppppppuStack_5c;
  uStack_130 = 0;
  iStack_140 = CONCAT31(iStack_140._1_3_,2);
  uStack_148 = 0x146670;
  _auStack_128 = ZEXT816(0);
  iVar16 = (int)cStack_51;
  iVar5 = iStack_58;
  if (-1 < iVar16) {
    iVar5 = iVar16;
  }
  uVar12 = iVar5 + 1;
  uStack_138 = uVar3;
  if (0x7fffffee < uVar12) {
    unnamed_function_209();
    do {
      halt_trap();
    } while( true );
  }
  if (uVar12 < 0xb) {
    uStack_1a8 = CONCAT13((char)uVar12,(undefined3)uStack_1a8);
    puVar7 = &uStack_1b0;
  }
  else {
    puVar7 = (undefined8 *)export::_Znwm((uVar12 & 0x7ffffff0) + 0x10);
    uStack_1a8 = (uVar12 & 0x7ffffff0) + 0x80000010;
    uStack_1b0 = CONCAT44(uVar12,puVar7);
  }
  if (iVar5 != 0) {
    if (-1 < iVar16) {
      pppppppuVar11 = &ppppppuStack_5c;
    }
    memory_copy(0,0,iVar5,pppppppuVar11,puVar7);
  }
  *(undefined2 *)((int)puVar7 + iVar5) = 0x20;
  uVar12 = (uint)uStack_68._3_1_;
  puVar7 = (undefined8 *)uStack_70;
  if (-1 < (int)uVar12) {
    puVar7 = &uStack_70;
  }
  param7 = uStack_70._4_4_;
  if (-1 < (int)uVar12) {
    param7 = uVar12;
  }
  iVar5 = (uStack_1a8 & 0x7fffffff) - 1;
  iVar16 = (int)uStack_1a8._3_1_;
  if (-1 < iVar16) {
    iVar5 = 10;
  }
  iVar14 = uStack_1b0._4_4_;
  if (-1 < iVar16) {
    iVar14 = iVar16;
  }
  if ((uint)(iVar5 - iVar14) < param7) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_1b0,iVar5,(param7 + iVar14) - iVar5,iVar14,iVar14,0,param7,puVar7);
  }
  else if (param7 != 0) {
    puVar13 = (undefined8 *)uStack_1b0;
    if (-1 < iVar16) {
      puVar13 = &uStack_1b0;
    }
    if (param7 != 0) {
      memory_copy(0,0,param7,puVar7,iVar14 + (int)puVar13);
    }
    iVar14 = param7 + iVar14;
    if ((int)uStack_1a8 < 0) {
      uStack_1b0 = CONCAT44(iVar14,(undefined8 *)uStack_1b0);
    }
    else {
      uStack_1a8 = CONCAT13((char)iVar14,(undefined3)uStack_1a8) & 0x7fffffff;
    }
    *(undefined1 *)(iVar14 + (int)puVar13) = 0;
  }
  uVar12 = uStack_1a8;
  uVar3 = uStack_1b0;
  uStack_1b0 = 0;
  uStack_1a8 = 0;
  uStack_198 = 0;
  auStack_1a0[0] = 3;
  piStack_18c = (int *)export::_Znwm(0x18);
  piStack_18c[5] = uVar12;
  *(undefined8 *)(piStack_18c + 3) = uVar3;
  *piStack_18c = 0x174328;
  piStack_18c[1] = 0;
  piStack_18c[2] = 0;
  uStack_174 = 1;
  _auStack_188 = ZEXT816(0);
  piStack_190 = piStack_18c + 3;
  puStack_178 = auStack_1a0;
  uStack_1e8 = CONCAT44(1,puStack_178);
  unnamed_function_5755(auStack_170,&uStack_1e8);
  uStack_f0 = uStack_150;
  uStack_e4 = 2;
  uStack_118 = 0x1353f1;
  auStack_110 = auStack_170;
  _auStack_100 = _auStack_160;
  uStack_150 = 0;
  puStack_e8 = &uStack_148;
  uStack_1f0 = CONCAT44(2,puStack_e8);
  _auStack_160 = ZEXT816(0);
  unnamed_function_5756(auStack_e0,&uStack_1f0);
  uStack_b4 = 1;
  uStack_1f8 = CONCAT44(1,auStack_e0);
  puStack_b8 = auStack_e0;
  unnamed_function_5755(auStack_b0,&uStack_1f8);
  auStack_40 = auStack_b0;
  if (*(char *)(*(int *)(iVar10 + 0x1c) + 8) == '\0') {
    uVar3 = CONCAT44(uVar4,iVar10 + 0x10);
    iVar5 = (**(code **)((ulonglong)*(uint *)(iVar10 + 0x18) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    if (iVar5 != 0) {
      uStack_4 = 0xe;
      uStack_8 = 0x144e5b;
      piStack_c = piStack_8c;
      uStack_10 = uStack_90;
      uStack_30 = auStack_40._0_8_;
      uStack_28 = auStack_40._8_8_;
      auStack_20 = auStack_a0;
      uStack_228 = auStack_40._0_8_;
      uStack_220 = auStack_40._8_8_;
      auStack_218 = auStack_a0;
      uStack_200 = 0xe00144e5b;
      unnamed_function_5354(iVar5,&uStack_200,&uStack_228);
      goto code_r0x80536883;
    }
  }
  if ((piStack_8c != (int *)0x0) && (iVar5 = piStack_8c[1], piStack_8c[1] = iVar5 + -1, iVar5 == 0))
  {
    uVar3 = CONCAT44(uVar4,piStack_8c);
    (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piStack_8c[2];
    if ((iVar5 == 0) || (piStack_8c[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piStack_8c);
      (**(code **)((ulonglong)*(uint *)(*piStack_8c + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar15 = auStack_a0._12_4_;
  if ((piVar15 != (int *)0x0) && (iVar5 = piVar15[1], piVar15[1] = iVar5 + -1, iVar5 == 0)) {
    uVar3 = CONCAT44(uVar4,piVar15);
    (**(code **)((ulonglong)*(uint *)(*piVar15 + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piVar15[2];
    if ((iVar5 == 0) || (piVar15[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar15);
      (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar15 = auStack_a0._4_4_;
  if ((piVar15 != (int *)0x0) && (iVar5 = piVar15[1], piVar15[1] = iVar5 + -1, iVar5 == 0)) {
    uVar3 = CONCAT44(uVar4,piVar15);
    (**(code **)((ulonglong)*(uint *)(*piVar15 + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piVar15[2];
    if ((iVar5 == 0) || (piVar15[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar15);
      (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
code_r0x80536883:
  if ((piStack_bc != (int *)0x0) && (iVar5 = piStack_bc[1], piStack_bc[1] = iVar5 + -1, iVar5 == 0))
  {
    uVar3 = CONCAT44(uVar4,piStack_bc);
    (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piStack_bc[2];
    if ((iVar5 == 0) || (piStack_bc[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piStack_bc);
      (**(code **)((ulonglong)*(uint *)(*piStack_bc + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  if ((piStack_c4 != (int *)0x0) && (iVar5 = piStack_c4[1], piStack_c4[1] = iVar5 + -1, iVar5 == 0))
  {
    uVar3 = CONCAT44(uVar4,piStack_c4);
    (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piStack_c4[2];
    if ((iVar5 == 0) || (piStack_c4[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piStack_c4);
      (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  if ((piStack_cc != (int *)0x0) && (iVar5 = piStack_cc[1], piStack_cc[1] = iVar5 + -1, iVar5 == 0))
  {
    uVar3 = CONCAT44(uVar4,piStack_cc);
    (**(code **)((ulonglong)*(uint *)(*piStack_cc + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piStack_cc[2];
    if ((iVar5 == 0) || (piStack_cc[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piStack_cc);
      (**(code **)((ulonglong)*(uint *)(*piStack_cc + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar15 = uStack_f0._4_4_;
  if ((uStack_f0._4_4_ != (int *)0x0) &&
     (iVar5 = uStack_f0._4_4_[1], uStack_f0._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
    uVar3 = CONCAT44(uVar4,uStack_f0._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_f0._4_4_ + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piVar15[2];
    if ((iVar5 == 0) || (piVar15[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar15);
      (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar15 = piStack_f4;
  if ((piStack_f4 != (int *)0x0) && (iVar5 = piStack_f4[1], piStack_f4[1] = iVar5 + -1, iVar5 == 0))
  {
    uVar3 = CONCAT44(uVar4,piStack_f4);
    (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piVar15[2];
    if ((iVar5 == 0) || (piVar15[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar15);
      (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  uVar6 = auStack_100._4_4_;
  if (((int *)auStack_100._4_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_100._4_4_ + 4), *(int *)(auStack_100._4_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    uVar3 = CONCAT44(uVar4,auStack_100._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_100._4_4_ + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = *(int *)(uVar6 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar6 + 8) = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,uVar6);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar15 = piStack_11c;
  if ((piStack_11c != (int *)0x0) &&
     (iVar5 = piStack_11c[1], piStack_11c[1] = iVar5 + -1, iVar5 == 0)) {
    uVar3 = CONCAT44(uVar4,piStack_11c);
    (**(code **)((ulonglong)*(uint *)(*piStack_11c + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piVar15[2];
    if ((iVar5 == 0) || (piVar15[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar15);
      (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  uVar6 = auStack_128._4_4_;
  if (((int *)auStack_128._4_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_128._4_4_ + 4), *(int *)(auStack_128._4_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    uVar3 = CONCAT44(uVar4,auStack_128._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_128._4_4_ + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = *(int *)(uVar6 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar6 + 8) = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,uVar6);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar15 = uStack_130._4_4_;
  if ((uStack_130._4_4_ != (int *)0x0) &&
     (iVar5 = uStack_130._4_4_[1], uStack_130._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
    uVar3 = CONCAT44(uVar4,uStack_130._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_130._4_4_ + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piVar15[2];
    if ((iVar5 == 0) || (piVar15[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar15);
      (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar15 = uStack_150._4_4_;
  if ((uStack_150._4_4_ != (int *)0x0) &&
     (iVar5 = uStack_150._4_4_[1], uStack_150._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
    uVar3 = CONCAT44(uVar4,uStack_150._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_150._4_4_ + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piVar15[2];
    if ((iVar5 == 0) || (piVar15[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar15);
      (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar15 = piStack_154;
  if ((piStack_154 != (int *)0x0) &&
     (iVar5 = piStack_154[1], piStack_154[1] = iVar5 + -1, iVar5 == 0)) {
    uVar3 = CONCAT44(uVar4,piStack_154);
    (**(code **)((ulonglong)*(uint *)(*piStack_154 + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piVar15[2];
    if ((iVar5 == 0) || (piVar15[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar15);
      (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  uVar6 = auStack_160._4_4_;
  if (((int *)auStack_160._4_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_160._4_4_ + 4), *(int *)(auStack_160._4_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    uVar3 = CONCAT44(uVar4,auStack_160._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_160._4_4_ + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = *(int *)(uVar6 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar6 + 8) = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,uVar6);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar15 = piStack_17c;
  if ((piStack_17c != (int *)0x0) &&
     (iVar5 = piStack_17c[1], piStack_17c[1] = iVar5 + -1, iVar5 == 0)) {
    uVar3 = CONCAT44(uVar4,piStack_17c);
    (**(code **)((ulonglong)*(uint *)(*piStack_17c + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piVar15[2];
    if ((iVar5 == 0) || (piVar15[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar15);
      (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  uVar6 = auStack_188._4_4_;
  if (((int *)auStack_188._4_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_188._4_4_ + 4), *(int *)(auStack_188._4_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    uVar3 = CONCAT44(uVar4,auStack_188._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_188._4_4_ + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = *(int *)(uVar6 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar6 + 8) = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,uVar6);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar15 = piStack_18c;
  if ((piStack_18c != (int *)0x0) &&
     (iVar5 = piStack_18c[1], piStack_18c[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_18c + 8) * 4))(CONCAT44(uVar4,piStack_18c));
    iVar5 = piVar15[2];
    if ((iVar5 == 0) || (piVar15[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
    }
  }
  if ((int)uStack_1a8 < 0) {
    unnamed_function_14769((undefined8 *)uStack_1b0);
  }
  if (uStack_68 < 0) {
    unnamed_function_14769((undefined8 *)uStack_70);
  }
  if (cStack_51 < '\0') {
    unnamed_function_14769(ppppppuStack_5c);
  }
  return;
}


