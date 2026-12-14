
/* F8700   WASM index 8700  Address 0x8085e128 */

void unnamed_function_8700(int param1,undefined4 param2)

{
  undefined1 auVar1 [16];
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  undefined4 *puVar6;
  undefined1 (*pauVar7) [16];
  undefined8 *puVar8;
  undefined8 uVar9;
  int iVar10;
  uint uVar11;
  undefined1 auVar12 [16];
  undefined8 uStack_338;
  undefined1 auStack_330 [16];
  undefined1 auStack_320 [16];
  undefined8 uStack_310;
  undefined1 auStack_308 [16];
  undefined8 uStack_2f8;
  undefined1 auStack_2f0 [16];
  undefined8 uStack_2e0;
  undefined8 uStack_2d8;
  undefined1 auStack_2d0 [16];
  undefined1 auStack_2c0 [16];
  undefined8 uStack_2b0;
  undefined8 uStack_2a8;
  undefined8 uStack_2a0;
  undefined8 uStack_298;
  undefined1 auStack_290 [16];
  undefined8 uStack_280;
  undefined8 uStack_278;
  undefined8 uStack_270;
  undefined1 auStack_268 [16];
  undefined8 uStack_258;
  undefined8 uStack_250;
  undefined8 uStack_248;
  undefined1 auStack_240 [16];
  undefined8 uStack_230;
  undefined8 uStack_228;
  undefined8 uStack_220;
  undefined1 auStack_218 [16];
  undefined1 auStack_208 [16];
  undefined8 uStack_1f8;
  undefined1 auStack_1f0 [16];
  undefined8 uStack_1e0;
  undefined1 auStack_1d8 [16];
  undefined8 uStack_1c8;
  undefined1 auStack_1c0 [16];
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined4 uStack_178;
  int iStack_174;
  undefined4 uStack_170;
  int iStack_16c;
  undefined4 uStack_168;
  int iStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined1 uStack_158;
  undefined7 uStack_157;
  undefined8 uStack_150;
  undefined4 *puStack_148;
  undefined4 *puStack_144;
  undefined1 auStack_140 [16];
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined4 uStack_118;
  int *piStack_114;
  undefined4 uStack_110;
  int iStack_10c;
  undefined4 uStack_108;
  int iStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined1 uStack_f8;
  undefined7 uStack_f7;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined1 auStack_e0 [16];
  undefined1 uStack_d0;
  undefined7 uStack_cf;
  undefined8 uStack_c8;
  undefined4 uStack_c0;
  int *piStack_bc;
  undefined1 auStack_b8 [4];
  undefined1 auStack_b4 [12];
  undefined1 uStack_a8;
  undefined7 uStack_a7;
  undefined8 uStack_a0;
  undefined4 *puStack_98;
  undefined4 *puStack_94;
  undefined1 auStack_90 [16];
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined1 uStack_78;
  undefined7 uStack_77;
  undefined8 uStack_70;
  undefined4 *puStack_68;
  undefined4 *puStack_64;
  undefined1 auStack_60 [16];
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined8 uStack_48;
  undefined1 auStack_40 [3];
  char cStack_3d;
  undefined1 auStack_3c [12];
  int *piStack_34;
  undefined8 uStack_30;
  int *piStack_28;
  int *piStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 5;
  uStack_8 = 0x143d1f;
  uStack_190 = 0x500143d1f;
  uVar3 = unnamed_function_7014(param2,&uStack_190);
  unnamed_function_241((undefined1 (*) [16])(param1 + 0x38),uVar3);
  uStack_c = 6;
  uStack_10 = 0x152f26;
  uStack_198 = 0x600152f26;
  uVar3 = unnamed_function_7014(param2,&uStack_198);
  unnamed_function_241(param1 + 0x60,uVar3);
  cStack_3d = 9;
  auVar12._14_2_ = 0;
  auVar12._0_14_ = stack0xffffffc2;
  _auStack_40 = auVar12 << 0x10;
  uStack_48 = uRam00144e3c;
  auStack_40[0] = uRam00144e44;
  iVar4 = unnamed_function_8881(*(undefined4 *)(param1 + 0x10),&uStack_48,0x1c7250);
  *(int *)(param1 + 0x2c) = iVar4;
  if (cStack_3d < '\0') {
    unnamed_function_14769((undefined4)uStack_48);
    iVar4 = *(int *)(param1 + 0x2c);
  }
  if (*(char *)(iVar4 + 0x43) < '\0') {
    *(undefined4 *)(iVar4 + 0x3c) = 8;
    puVar8 = *(undefined8 **)(iVar4 + 0x38);
  }
  else {
    *(undefined1 *)(iVar4 + 0x43) = 8;
    puVar8 = (undefined8 *)(iVar4 + 0x38);
  }
  *(undefined1 *)(puVar8 + 1) = 0;
  *puVar8 = 0x7468676952706f54;
  uStack_14 = 6;
  uStack_18 = 0x14414c;
  uStack_1a0 = 0x60014414c;
  uVar3 = unnamed_function_7014(param2,&uStack_1a0);
  iVar4 = unnamed_function_7010(uVar3);
  if (iVar4 != 0) {
    uStack_1c = 10;
    uStack_20 = 0x144c11;
    uStack_1a8 = 0xa00144c11;
    pcVar5 = (char *)unnamed_function_7014(param2,&uStack_1a8);
    uVar9 = *(undefined8 *)(pcVar5 + 8);
    iVar4 = *(int *)(param1 + 0x2c);
    *(undefined8 *)(iVar4 + 0xf8) = 0xbfdfe1b493c0480c;
    *(undefined8 *)(iVar4 + 0xf0) = 0x3fedf629c50d640d;
    if (1 < (byte)(*pcVar5 - 1U)) {
      uVar9 = 0x3ff0000000000000;
    }
    *(undefined8 *)(iVar4 + 0xe8) = uVar9;
    *(undefined8 *)(iVar4 + 0xe0) = uVar9;
  }
  uStack_30 = 0;
  _auStack_40 = ZEXT816(0);
  uStack_48 = CONCAT71(uStack_48._1_7_,5);
  piStack_24 = (int *)export::_Znwm(0x18);
  piStack_24[5] = 0;
  *piStack_24 = 0x174360;
  *(undefined1 (*) [16])(piStack_24 + 1) = ZEXT816(0);
  uStack_4c = 4;
  uStack_50 = 0x1460d2;
  uStack_70 = 0;
  uStack_78 = 3;
  piStack_28 = piStack_24 + 3;
  puStack_64 = (undefined4 *)export::_Znwm(0x18);
  *(undefined1 *)((int)puStack_64 + 0x17) = 6;
  *puStack_64 = 0x174328;
  *(undefined8 *)(puStack_64 + 1) = 0;
  *(undefined1 *)((int)puStack_64 + 0x12) = 0;
  *(undefined2 *)(puStack_64 + 4) = uRam00139896;
  puStack_64[3] = uRam00139892;
  puStack_68 = puStack_64 + 3;
  auStack_60 = ZEXT816(0);
  auStack_1c0 = ZEXT816(0);
  uStack_1b0 = CONCAT44(uStack_4c,uStack_50);
  auStack_1d8._1_7_ = uStack_77;
  auStack_1d8[0] = uStack_78;
  auStack_1d8._8_8_ = uStack_70;
  uStack_1c8 = CONCAT44(puStack_64,puStack_68);
  unnamed_function_7016(&uStack_48,&uStack_1b0,auStack_1d8);
  uStack_7c = 2;
  uStack_80 = 0x146670;
  uStack_a0 = 0;
  uStack_a8 = 3;
  puVar6 = (undefined4 *)export::_Znwm(0x18);
  *puVar6 = 0x174328;
  *(undefined8 *)(puVar6 + 1) = 0;
  pauVar7 = (undefined1 (*) [16])export::_Znwm(0x20);
  *(undefined8 *)(puVar6 + 4) = 0x8000002000000013;
  puVar6[3] = pauVar7;
  pauVar7[1][3] = 0;
  *(undefined4 *)(*pauVar7 + 0xf) = uRam00131dc5;
  auVar1[0xf] = (undefined1)uRam00131dc5;
  auVar1._0_15_ = auRam00131db6;
  *pauVar7 = auVar1;
  puStack_98 = puVar6 + 3;
  auStack_90 = ZEXT816(0);
  auStack_1f0 = ZEXT816(0);
  uStack_1e0 = CONCAT44(uStack_7c,uStack_80);
  auStack_208._1_7_ = uStack_a7;
  auStack_208[0] = uStack_a8;
  auStack_208._8_8_ = uStack_a0;
  uStack_1f8 = CONCAT44(puVar6,puStack_98);
  puStack_94 = puVar6;
  unnamed_function_7016(&uStack_48,&uStack_1e0,auStack_208);
  _auStack_b8 = ZEXT816(0);
  uStack_c8 = 0;
  uStack_c0 = 0;
  piStack_bc = (int *)0x0;
  uStack_d0 = 4;
  puVar6 = (undefined4 *)export::_Znwm(0x18);
  puVar6[5] = 0;
  *puVar6 = 0x1743b8;
  *(undefined1 (*) [16])(puVar6 + 1) = ZEXT816(0);
  uStack_f8 = 2;
  auStack_b4._0_4_ = puVar6;
  uStack_e8 = 0;
  auStack_e0 = ZEXT816(0);
  uStack_f0 = 0x4078dc80346dc5d6;
  uStack_228 = 0x4078dc80346dc5d6;
  uStack_220 = 0;
  auStack_218 = ZEXT816(0);
  auStack_b8 = (undefined1  [4])(puVar6 + 3);
  uStack_230 = CONCAT71(uStack_f7,2);
  unnamed_function_7013(&uStack_d0,&uStack_230);
  uStack_f0 = 0x3fffffc0096feb4a;
  uStack_250 = 0x3fffffc0096feb4a;
  uStack_258 = CONCAT71(uStack_f7,uStack_f8);
  uStack_248 = uStack_e8;
  auStack_240 = auStack_e0;
  unnamed_function_7013(&uStack_d0,&uStack_258);
  uStack_f0 = 0x4043800000000000;
  uStack_278 = 0x4043800000000000;
  uStack_280 = CONCAT71(uStack_f7,uStack_f8);
  uStack_270 = uStack_e8;
  auStack_268 = auStack_e0;
  unnamed_function_7013(&uStack_d0,&uStack_280);
  uStack_f0 = 0x4042000000000000;
  uStack_2a0 = 0x4042000000000000;
  uStack_2a8 = CONCAT71(uStack_f7,uStack_f8);
  uStack_298 = uStack_e8;
  auStack_290 = auStack_e0;
  unnamed_function_7013(&uStack_d0,&uStack_2a8);
  uStack_fc = 4;
  uStack_100 = 0x13393e;
  uStack_2d8 = CONCAT71(uStack_cf,uStack_d0);
  uStack_120 = uStack_c8;
  uStack_118 = uStack_c0;
  piStack_114 = piStack_bc;
  if (piStack_bc != (int *)0x0) {
    piStack_bc[1] = piStack_bc[1] + 1;
  }
  uStack_110 = auStack_b8;
  iStack_10c = auStack_b4._0_4_;
  if (auStack_b4._0_4_ != 0) {
    *(int *)(auStack_b4._0_4_ + 4) = *(int *)(auStack_b4._0_4_ + 4) + 1;
  }
  uStack_108 = auStack_b4._4_4_;
  iStack_104 = auStack_b4._8_4_;
  if (auStack_b4._8_4_ != 0) {
    *(int *)(auStack_b4._8_4_ + 4) = *(int *)(auStack_b4._8_4_ + 4) + 1;
  }
  uStack_2b0 = 0x40013393e;
  auStack_2d0._8_4_ = uStack_c0;
  auStack_2d0._0_8_ = uStack_c8;
  auStack_2d0._12_4_ = piStack_bc;
  auStack_2c0 = _auStack_b8;
  uStack_128 = uStack_2d8;
  unnamed_function_7016(&uStack_48,&uStack_2b0,&uStack_2d8);
  uStack_12c = 4;
  uStack_130 = 0x130738;
  uStack_150 = 0;
  uStack_158 = 3;
  puStack_144 = (undefined4 *)export::_Znwm(0x18);
  *(undefined1 *)((int)puStack_144 + 0x17) = 0;
  *puStack_144 = 0x174328;
  *(undefined8 *)(puStack_144 + 1) = 0;
  *(undefined1 *)(puStack_144 + 3) = 0;
  puStack_148 = puStack_144 + 3;
  auStack_140 = ZEXT816(0);
  auStack_2f0 = ZEXT816(0);
  uStack_2e0 = CONCAT44(uStack_12c,uStack_130);
  auStack_308._1_7_ = uStack_157;
  auStack_308[0] = uStack_158;
  auStack_308._8_8_ = uStack_150;
  uStack_2f8 = CONCAT44(puStack_144,puStack_148);
  unnamed_function_7016(&uStack_48,&uStack_2e0,auStack_308);
  uStack_15c = 2;
  uStack_160 = 0x140ba4;
  auVar12 = *(undefined1 (*) [16])(param1 + 0x38);
  uStack_188 = auVar12._0_8_;
  uStack_180 = auVar12._8_8_;
  uStack_178 = *(undefined4 *)(param1 + 0x48);
  iStack_174 = *(int *)(param1 + 0x4c);
  if (iStack_174 != 0) {
    *(int *)(iStack_174 + 4) = *(int *)(iStack_174 + 4) + 1;
  }
  uStack_170 = *(undefined4 *)(param1 + 0x50);
  iStack_16c = *(int *)(param1 + 0x54);
  uVar9 = *(undefined8 *)(param1 + 0x50);
  if (iStack_16c != 0) {
    *(int *)(iStack_16c + 4) = *(int *)(iStack_16c + 4) + 1;
  }
  uStack_168 = *(undefined4 *)(param1 + 0x58);
  iStack_164 = *(int *)(param1 + 0x5c);
  if (iStack_164 != 0) {
    *(int *)(iStack_164 + 4) = *(int *)(iStack_164 + 4) + 1;
  }
  uStack_310 = 0x200140ba4;
  uStack_338 = uStack_188;
  auStack_330._8_4_ = uStack_178;
  auStack_330._0_8_ = uStack_180;
  auStack_330._12_4_ = iStack_174;
  auStack_320._8_4_ = uStack_168;
  auStack_320._0_8_ = uVar9;
  auStack_320._12_4_ = iStack_164;
  unnamed_function_7016(&uStack_48,&uStack_310,&uStack_338);
  iVar4 = unnamed_function_11284(&uStack_48);
  if (iVar4 != 0) {
    iVar4 = unnamed_function_10542(*(undefined4 *)(param1 + 0x2c),iVar4);
    *(int *)(param1 + 0x30) = iVar4;
    *(undefined4 *)(iVar4 + 0x318) = 0x25c1;
    uVar3 = *(undefined4 *)(iVar4 + 0x310);
    *(int *)(iVar4 + 0x310) = param1;
    *(undefined1 *)(iVar4 + 0x90) = 0;
    iVar10 = *(int *)(iVar4 + 0x31c);
    *(undefined4 *)(iVar4 + 0x31c) = 0x1c7270;
    uVar11 = *(uint *)(iVar10 + 4);
    if (uVar11 != 0) {
      (**(code **)((ulonglong)uVar11 * 4))(uVar3);
    }
  }
  uVar3 = auStack_b4._8_4_;
  if (((int *)auStack_b4._8_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_b4._8_4_ + 4), *(int *)(auStack_b4._8_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b4._8_4_ + 8) * 4))(auStack_b4._8_4_);
    iVar4 = *(int *)(uVar3 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar3 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
    }
  }
  uVar3 = auStack_b4._0_4_;
  if (((int *)auStack_b4._0_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_b4._0_4_ + 4), *(int *)(auStack_b4._0_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b4._0_4_ + 8) * 4))(auStack_b4._0_4_);
    iVar4 = *(int *)(uVar3 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar3 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
    }
  }
  piVar2 = piStack_bc;
  if ((piStack_bc != (int *)0x0) && (iVar4 = piStack_bc[1], piStack_bc[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(piStack_bc);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = piStack_24;
  if ((piStack_24 != (int *)0x0) && (iVar4 = piStack_24[1], piStack_24[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = uStack_30._4_4_;
  if ((uStack_30._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_30._4_4_[1], uStack_30._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_30._4_4_ + 8) * 4))(uStack_30._4_4_);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = piStack_34;
  if ((piStack_34 != (int *)0x0) && (iVar4 = piStack_34[1], piStack_34[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  return;
}



/* F8701   WASM index 8701  Address 0x8085ec39 */

void unnamed_function_8701(int *param1,undefined4 param2,int *param3)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined8 uStack_10;
  undefined4 uStack_8;
  uint *puStack_4;
  
  iVar4 = (int)*(char *)((int)param3 + 0xb);
  iVar3 = param3[1];
  if (-1 < iVar4) {
    iVar3 = iVar4;
  }
  if (iVar3 == 5) {
    piVar2 = (int *)*param3;
    if (-1 < iVar4) {
      piVar2 = param3;
    }
    if (*piVar2 == 0x63696c63 && (char)piVar2[1] == 'k') {
      iVar3 = *param1;
      puStack_4 = *(uint **)(iVar3 + 0xc0);
      if ((char)puStack_4[2] == '\0') {
        uStack_10 = *(undefined8 *)(iVar3 + 0xb4);
        uStack_8 = *(undefined4 *)(iVar3 + 0xbc);
        if (*puStack_4 != 0) {
          uVar1 = (**(code **)((ulonglong)*puStack_4 * 4))((int)uStack_10);
          uStack_10 = CONCAT44(uStack_10._4_4_,uVar1);
        }
        unnamed_function_10567(&uStack_10);
        if (puStack_4[1] != 0) {
          (**(code **)((ulonglong)puStack_4[1] * 4))((undefined4)uStack_10);
        }
      }
    }
  }
  return;
}



/* F8702   WASM index 8702  Address 0x8085ecf6 */

void unnamed_function_8702(void)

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
  undefined1 *puStack_70;
  undefined4 uStack_6c;
  undefined1 auStack_68 [20];
  int *piStack_54;
  int *piStack_4c;
  int *piStack_44;
  undefined4 uStack_40;
  undefined1 uStack_3c;
  char cStack_35;
  undefined8 *puStack_34;
  longlong lStack_30;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  puStack_34 = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puStack_34 + 0xd) = 0;
  *(ulonglong *)((int)puStack_34 + 5) = CONCAT53(uRam0013d06b,uRam0013d068);
  *puStack_34 = CONCAT35(uRam0013d068,uRam0013d063);
  lStack_30 = -0x7fffffeffffffff3;
  uStack_3c = 0;
  uStack_40 = 0x776f6873;
  cStack_35 = '\x04';
  uStack_88 = 0;
  uStack_90 = 0x3ff0000000000000;
  auStack_98[0] = 1;
  _auStack_80 = ZEXT816(0);
  uStack_6c = 1;
  puStack_70 = auStack_98;
  uStack_a0 = CONCAT44(1,puStack_70);
  unnamed_function_5755(auStack_68,&uStack_a0);
  unnamed_function_8933(auStack_28,&puStack_34,&uStack_40,auStack_68);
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
  if ((piStack_44 != (int *)0x0) && (iVar3 = piStack_44[1], piStack_44[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
    iVar3 = piStack_44[2];
    if ((iVar3 == 0) || (piStack_44[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 0x10) * 4))(piStack_44);
    }
  }
  if ((piStack_4c != (int *)0x0) && (iVar3 = piStack_4c[1], piStack_4c[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
    iVar3 = piStack_4c[2];
    if ((iVar3 == 0) || (piStack_4c[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 0x10) * 4))(piStack_4c);
    }
  }
  if ((piStack_54 != (int *)0x0) && (iVar3 = piStack_54[1], piStack_54[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
    iVar3 = piStack_54[2];
    if ((iVar3 == 0) || (piStack_54[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_54 + 0x10) * 4))(piStack_54);
    }
  }
  piVar1 = piStack_74;
  if ((piStack_74 != (int *)0x0) && (iVar3 = piStack_74[1], piStack_74[1] = iVar3 + -1, iVar3 == 0))
  {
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
  if (cStack_35 < '\0') {
    unnamed_function_14769(uStack_40);
  }
  if (lStack_30 < 0) {
    unnamed_function_14769(puStack_34);
  }
  return;
}



/* F8703   WASM index 8703  Address 0x8085f109 */

void unnamed_function_8703(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001f1004;
  if ((piRam001f1004 != (int *)0x0) &&
     (iVar2 = piRam001f1004[1], piRam001f1004[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001f0ffc;
  if ((piRam001f0ffc != (int *)0x0) &&
     (iVar2 = piRam001f0ffc[1], piRam001f0ffc[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001f0ff4;
  if ((piRam001f0ff4 != (int *)0x0) &&
     (iVar2 = piRam001f0ff4[1], piRam001f0ff4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F8704   WASM index 8704  Address 0x8085f217 */

undefined4 * unnamed_function_8704(undefined4 param1)

{
  ulonglong uVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  undefined3 uVar4;
  undefined8 uVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  undefined1 auStack_48 [4];
  int *piStack_44;
  undefined1 auStack_40 [4];
  uint uStack_3c;
  undefined1 auStack_38 [16];
  undefined8 uStack_28;
  int *piStack_20;
  int *piStack_1c;
  undefined4 uStack_18;
  undefined3 uStack_14;
  undefined1 uStack_11;
  char cStack_d;
  undefined8 *puStack_8;
  undefined4 *puStack_4;
  
  puVar7 = (undefined4 *)export::_Znwm(0x80);
  uVar4 = uRam00143b4e;
  uVar3 = uRam00143b4a._3_1_;
  *(uint *)((int)puVar7 + 7) = CONCAT31(uRam00143b4e,uRam00143b4a._3_1_);
  uVar2 = uRam00143b4a;
  puVar7[1] = uRam00143b4a;
  *(undefined8 *)(puVar7 + 5) = 0;
  *(undefined1 *)((int)puVar7 + 0xf) = 7;
  *(undefined1 *)((int)puVar7 + 0xb) = 0;
  puVar7[4] = puVar7 + 5;
  puVar7[7] = puVar7 + 8;
  puVar7[0x11] = 0;
  *puVar7 = 0x1c72e8;
  *(undefined1 (*) [16])(puVar7 + 8) = ZEXT216(0);
  *(undefined1 (*) [16])(puVar7 + 0xc) = ZEXT216(0);
  *(undefined1 *)(puVar7 + 0x10) = 0;
  *(undefined1 *)(puVar7 + 0x14) = 0;
  *(undefined1 (*) [16])(puVar7 + 0x16) = ZEXT216(0);
  *(undefined1 *)(puVar7 + 0x1e) = 0;
  *(undefined1 (*) [16])(puVar7 + 0x1a) = ZEXT216(0);
  puVar8 = (undefined4 *)export::_Znwm(0x70);
  memory_fill(0,0x70,0,puVar8);
  *(undefined8 *)(puVar8 + 0xc) = 0;
  *puVar8 = 0x1c730c;
  *(undefined1 (*) [16])(puVar8 + 0xe) = ZEXT216(0);
  *(undefined1 (*) [16])(puVar8 + 0x12) = ZEXT216(0);
  *(undefined1 (*) [16])(puVar8 + 0x16) = ZEXT216(0);
  *(undefined8 *)((int)puVar8 + 0x65) = 0;
  puVar7[0x12] = puVar8;
  cStack_d = '\a';
  uStack_18 = CONCAT13(uVar3,(int3)uVar2);
  uStack_14 = uVar4;
  uStack_11 = 0;
  uStack_28 = 0;
  auStack_38 = ZEXT216(0);
  _auStack_40 = CONCAT71(stack0xffffffc1,5);
  piStack_1c = (int *)export::_Znwm(0x18);
  piStack_1c[5] = 0;
  *piStack_1c = 0x174360;
  *(undefined1 (*) [16])(piStack_1c + 1) = ZEXT216(0);
  piStack_20 = piStack_1c + 3;
  unnamed_function_12898(puVar7 + 10,&uStack_18,auStack_40,puVar8);
  piVar6 = piStack_1c;
  if ((piStack_1c != (int *)0x0) && (iVar9 = piStack_1c[1], piStack_1c[1] = iVar9 + -1, iVar9 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
    iVar9 = piVar6[2];
    if ((iVar9 == 0) || (piVar6[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  piVar6 = uStack_28._4_4_;
  if ((uStack_28._4_4_ != (int *)0x0) &&
     (iVar9 = uStack_28._4_4_[1], uStack_28._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_28._4_4_ + 8) * 4))(uStack_28._4_4_);
    iVar9 = piVar6[2];
    if ((iVar9 == 0) || (piVar6[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  uVar2 = auStack_38._12_4_;
  if (((int *)auStack_38._12_4_ != (int *)0x0) &&
     (iVar9 = *(int *)(auStack_38._12_4_ + 4), *(int *)(auStack_38._12_4_ + 4) = iVar9 + -1,
     iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_38._12_4_ + 8) * 4))(auStack_38._12_4_);
    iVar9 = *(int *)(uVar2 + 8);
    if ((iVar9 == 0) || (*(int *)(uVar2 + 8) = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  if (cStack_d < '\0') {
    unnamed_function_14769(uStack_18);
  }
  puVar8 = puVar7 + 4;
  unnamed_function_5225(auStack_48);
  if ((piStack_44 != (int *)0x0) && (iVar9 = piStack_44[1], piStack_44[1] = iVar9 + -1, iVar9 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
    iVar9 = piStack_44[2];
    if ((iVar9 == 0) || (piStack_44[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 0x10) * 4))(piStack_44);
    }
  }
  uVar1 = (ulonglong)_auStack_40 >> 0x20;
  _auStack_40 = CONCAT44((uint)uVar1 & 0xffffff00,0x776f6873);
  auStack_38[3] = 4;
  puStack_8 = (undefined8 *)auStack_40;
  puStack_4 = puVar8;
  unnamed_function_8679(&uStack_18,&puStack_4,puStack_8,&puStack_8);
  iVar9 = uStack_18;
  *(undefined4 *)(uStack_18 + 0x24) = 0;
  iVar10 = *(int *)(uStack_18 + 0x28);
  *(undefined4 *)(uStack_18 + 0x28) = 0x1743cc;
  uVar11 = *(uint *)(iVar10 + 4);
  if (uVar11 != 0) {
    (**(code **)((ulonglong)uVar11 * 4))(*(undefined4 *)(uStack_18 + 0x1c));
  }
  *(undefined4 *)(iVar9 + 0x28) = 0x1c7328;
  *(undefined4 *)(iVar9 + 0x24) = 0x25d4;
  *(undefined4 **)(iVar9 + 0x1c) = puVar7;
  if (auStack_38[3] < '\0') {
    unnamed_function_14769(auStack_40);
  }
  uVar5 = _auStack_40;
  auStack_38[3] = 6;
  _auStack_40 = CONCAT24(uRam00133618,uRam00133614);
  uStack_3c._3_1_ = SUB81(uVar5,7);
  _auStack_40 = (uint7)_auStack_40;
  puStack_8 = (undefined8 *)auStack_40;
  puStack_4 = puVar8;
  unnamed_function_8679(&uStack_18,&puStack_4,puStack_8,&puStack_8);
  iVar9 = uStack_18;
  *(undefined4 *)(uStack_18 + 0x24) = 0;
  iVar10 = *(int *)(uStack_18 + 0x28);
  *(undefined4 *)(uStack_18 + 0x28) = 0x1743cc;
  uVar11 = *(uint *)(iVar10 + 4);
  if (uVar11 != 0) {
    (**(code **)((ulonglong)uVar11 * 4))(*(undefined4 *)(uStack_18 + 0x1c));
  }
  *(undefined4 *)(iVar9 + 0x28) = 0x1c7338;
  *(undefined4 *)(iVar9 + 0x24) = 0x25d5;
  *(undefined4 **)(iVar9 + 0x1c) = puVar7;
  if (auStack_38[3] < '\0') {
    unnamed_function_14769(auStack_40);
  }
  uVar5 = _auStack_40;
  auStack_38[3] = 5;
  uStack_3c._2_2_ = SUB82(uVar5,6);
  _auStack_40 = (uint6)CONCAT14(uRam0013828a,uRam00138286);
  puStack_8 = (undefined8 *)auStack_40;
  puStack_4 = puVar8;
  unnamed_function_8679(&uStack_18,&puStack_4,puStack_8,&puStack_8);
  iVar9 = uStack_18;
  *(undefined4 *)(uStack_18 + 0x24) = 0;
  iVar10 = *(int *)(uStack_18 + 0x28);
  *(undefined4 *)(uStack_18 + 0x28) = 0x1743cc;
  uVar11 = *(uint *)(iVar10 + 4);
  if (uVar11 != 0) {
    (**(code **)((ulonglong)uVar11 * 4))(*(undefined4 *)(uStack_18 + 0x1c));
  }
  *(undefined4 *)(iVar9 + 0x28) = 0x1c7348;
  *(undefined4 *)(iVar9 + 0x24) = 0x25d6;
  *(undefined4 **)(iVar9 + 0x1c) = puVar7;
  if (auStack_38[3] < '\0') {
    unnamed_function_14769(auStack_40);
  }
  auStack_38[3] = 9;
  _auStack_40 = uRam0013fbd7;
  auStack_38[1] = 0;
  auStack_38[0] = bRam0013fbdf;
  puStack_8 = (undefined8 *)auStack_40;
  puStack_4 = puVar7 + 7;
  unnamed_function_8710(&uStack_18,&puStack_4,puStack_8,&puStack_8);
  iVar9 = uStack_18;
  *(undefined4 *)(uStack_18 + 0x24) = 0;
  iVar10 = *(int *)(uStack_18 + 0x28);
  *(undefined4 *)(uStack_18 + 0x28) = 0x1743cc;
  uVar11 = *(uint *)(iVar10 + 4);
  if (uVar11 != 0) {
    (**(code **)((ulonglong)uVar11 * 4))(*(undefined4 *)(uStack_18 + 0x1c));
  }
  *(undefined4 **)(iVar9 + 0x1c) = puVar7;
  *(undefined4 *)(iVar9 + 0x28) = 0x1c7358;
  *(undefined4 *)(iVar9 + 0x24) = 0x25d7;
  *(undefined4 *)(iVar9 + 0x34) = 0;
  iVar10 = *(int *)(iVar9 + 0x38);
  *(undefined4 *)(iVar9 + 0x38) = 0x1743cc;
  uVar11 = *(uint *)(iVar10 + 4);
  if (uVar11 != 0) {
    (**(code **)((ulonglong)uVar11 * 4))(*(undefined4 *)(iVar9 + 0x2c));
  }
  *(undefined4 *)(iVar9 + 0x38) = 0x1743cc;
  *(undefined4 *)(iVar9 + 0x34) = 0x1d5;
  if (auStack_38[3] < '\0') {
    unnamed_function_14769(auStack_40);
  }
  return puVar7;
}



/* F8705   WASM index 8705  Address 0x8085f87e */

undefined4 * unnamed_function_8705(undefined4 param1)

{
  undefined2 uVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined8 *puVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined1 uStack_40;
  undefined2 uStack_3f;
  undefined1 uStack_3d;
  undefined1 uStack_3c;
  undefined1 uStack_3b;
  undefined1 uStack_3a;
  undefined1 uStack_39;
  undefined1 uStack_38;
  undefined1 uStack_37;
  undefined1 uStack_36;
  char cStack_35;
  undefined8 uStack_34;
  int *piStack_2c;
  undefined8 uStack_28;
  int *piStack_20;
  int *piStack_1c;
  int iStack_18;
  undefined2 uStack_14;
  undefined1 uStack_12;
  char cStack_d;
  undefined1 *puStack_8;
  undefined4 *puStack_4;
  
  puVar3 = (undefined4 *)export::_Znwm(0x7c);
  *(undefined8 *)(puVar3 + 5) = 0;
  *(undefined1 *)((int)puVar3 + 0xf) = 6;
  *(undefined4 *)((int)puVar3 + 0xb) = 0;
  *(undefined1 *)((int)puVar3 + 10) = 0;
  *(undefined1 (*) [16])(puVar3 + 8) = ZEXT216(0);
  *puVar3 = 0x1c7380;
  *(undefined1 (*) [16])(puVar3 + 0xc) = ZEXT216(0);
  *(undefined1 *)(puVar3 + 0x10) = 0;
  puVar3[0x15] = 0;
  *(undefined1 (*) [16])(puVar3 + 0x11) = ZEXT216(0);
  uVar1 = uRam001458ad;
  *(undefined2 *)(puVar3 + 2) = uRam001458ad;
  iVar6 = iRam001458a9;
  puVar3[1] = iRam001458a9;
  puVar3[4] = puVar3 + 5;
  puVar3[7] = puVar3 + 8;
  puVar4 = (undefined4 *)export::_Znwm(0x10);
  *(undefined1 *)(puVar4 + 3) = 1;
  *puVar4 = 0x1745a4;
  *(undefined8 *)(puVar4 + 1) = 0;
  *(undefined1 *)(puVar3 + 0x18) = 0;
  puVar3[0x17] = puVar4;
  *(undefined1 (*) [16])(puVar3 + 0x19) = ZEXT216(0);
  puVar3[0x16] = puVar4 + 3;
  puVar4 = (undefined4 *)export::_Znwm(0x10);
  *(undefined1 *)(puVar4 + 3) = 1;
  *puVar4 = 0x1745a4;
  *(undefined8 *)(puVar4 + 1) = 0;
  puVar3[0x1e] = puVar4;
  puVar3[0x1d] = puVar4 + 3;
  puVar4 = (undefined4 *)export::_Znwm(0x60);
  memory_fill(0,0x60,0,puVar4);
  *(undefined8 *)(puVar4 + 0xb) = 0;
  *puVar4 = 0x1c73a4;
  *(undefined1 (*) [16])(puVar4 + 0xd) = ZEXT216(0);
  *(undefined1 (*) [16])(puVar4 + 0x11) = ZEXT216(0);
  *(undefined8 *)((int)puVar4 + 0x52) = 0;
  puVar3[0x12] = puVar4;
  cStack_d = '\x06';
  iStack_18 = iVar6;
  uStack_14 = uVar1;
  uStack_12 = 0;
  uStack_28 = 0;
  uStack_38 = 0;
  uStack_37 = 0;
  uStack_36 = 0;
  cStack_35 = 0;
  uStack_34 = 0;
  piStack_2c = (int *)0x0;
  uStack_40 = 5;
  piStack_1c = (int *)export::_Znwm(0x18);
  piStack_1c[5] = 0;
  *piStack_1c = 0x174360;
  *(undefined1 (*) [16])(piStack_1c + 1) = ZEXT216(0);
  piStack_20 = piStack_1c + 3;
  unnamed_function_12898(puVar3 + 10,&iStack_18,&uStack_40,puVar4);
  piVar2 = piStack_1c;
  if ((piStack_1c != (int *)0x0) && (iVar6 = piStack_1c[1], piStack_1c[1] = iVar6 + -1, iVar6 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
    iVar6 = piVar2[2];
    if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = uStack_28._4_4_;
  if ((uStack_28._4_4_ != (int *)0x0) &&
     (iVar6 = uStack_28._4_4_[1], uStack_28._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_28._4_4_ + 8) * 4))(uStack_28._4_4_);
    iVar6 = piVar2[2];
    if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = piStack_2c;
  if ((piStack_2c != (int *)0x0) && (iVar6 = piStack_2c[1], piStack_2c[1] = iVar6 + -1, iVar6 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
    iVar6 = piVar2[2];
    if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  if (cStack_d < '\0') {
    unnamed_function_14769(iStack_18);
  }
  puVar5 = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puVar5 + 0xd) = 0;
  *puVar5 = CONCAT35(uRam00139fb9,uRam00139fb4);
  *(ulonglong *)((int)puVar5 + 5) = CONCAT53(uRam00139fbc,uRam00139fb9);
  uStack_3c = 0xd;
  uStack_3b = 0;
  uStack_3a = 0;
  uStack_39 = 0;
  uStack_38 = 0x10;
  uStack_37 = 0;
  uStack_36 = 0;
  cStack_35 = -0x80;
  uStack_40 = SUB41(puVar5,0);
  uStack_3f = (undefined2)((uint)puVar5 >> 8);
  uStack_3d = (undefined1)((uint)puVar5 >> 0x18);
  puVar4 = puVar3 + 4;
  puStack_8 = &uStack_40;
  puStack_4 = puVar4;
  unnamed_function_8679(&iStack_18,&puStack_4,&uStack_40,&puStack_8);
  iVar6 = iStack_18;
  *(undefined4 *)(iStack_18 + 0x24) = 0;
  iVar7 = *(int *)(iStack_18 + 0x28);
  *(undefined4 *)(iStack_18 + 0x28) = 0x1743cc;
  uVar8 = *(uint *)(iVar7 + 4);
  if (uVar8 != 0) {
    (**(code **)((ulonglong)uVar8 * 4))(*(undefined4 *)(iStack_18 + 0x1c));
  }
  *(undefined4 *)(iVar6 + 0x28) = 0x1c73e4;
  *(undefined4 *)(iVar6 + 0x24) = 0x25d8;
  *(undefined4 **)(iVar6 + 0x1c) = puVar3;
  if (cStack_35 < '\0') {
    unnamed_function_14769(CONCAT13(uStack_3d,CONCAT21(uStack_3f,uStack_40)));
  }
  cStack_35 = '\a';
  uStack_40 = (undefined1)uRam0014126f;
  uStack_3f = (undefined2)((uint)uRam0014126f >> 8);
  uStack_3d = uRam0014126f._3_1_;
  uStack_3c = (undefined1)uRam00141273;
  uStack_3b = (undefined1)((uint3)uRam00141273 >> 8);
  uStack_3a = (undefined1)((uint3)uRam00141273 >> 0x10);
  uStack_39 = 0;
  puStack_8 = &uStack_40;
  puStack_4 = puVar4;
  unnamed_function_8679(&iStack_18,&puStack_4,&uStack_40,&puStack_8);
  iVar6 = iStack_18;
  *(undefined4 *)(iStack_18 + 0x24) = 0;
  iVar7 = *(int *)(iStack_18 + 0x28);
  *(undefined4 *)(iStack_18 + 0x28) = 0x1743cc;
  uVar8 = *(uint *)(iVar7 + 4);
  if (uVar8 != 0) {
    (**(code **)((ulonglong)uVar8 * 4))(*(undefined4 *)(iStack_18 + 0x1c));
  }
  *(undefined4 *)(iVar6 + 0x28) = 0x1c73f4;
  *(undefined4 *)(iVar6 + 0x24) = 0x25d9;
  *(undefined4 **)(iVar6 + 0x1c) = puVar3;
  if (cStack_35 < '\0') {
    unnamed_function_14769(CONCAT13(uStack_3d,CONCAT21(uStack_3f,uStack_40)));
  }
  cStack_35 = '\t';
  uStack_40 = (undefined1)uRam0013db42;
  uStack_3f = (undefined2)((ulonglong)uRam0013db42 >> 8);
  uStack_3d = (undefined1)((ulonglong)uRam0013db42 >> 0x18);
  uStack_3c = (undefined1)((ulonglong)uRam0013db42 >> 0x20);
  uStack_3b = (undefined1)((ulonglong)uRam0013db42 >> 0x28);
  uStack_3a = (undefined1)((ulonglong)uRam0013db42 >> 0x30);
  uStack_39 = (undefined1)((ulonglong)uRam0013db42 >> 0x38);
  uStack_38 = uRam0013db4a;
  uStack_37 = 0;
  puStack_8 = &uStack_40;
  puStack_4 = puVar4;
  unnamed_function_8679(&iStack_18,&puStack_4,&uStack_40,&puStack_8);
  iVar6 = iStack_18;
  *(undefined4 *)(iStack_18 + 0x24) = 0;
  iVar7 = *(int *)(iStack_18 + 0x28);
  *(undefined4 *)(iStack_18 + 0x28) = 0x1743cc;
  uVar8 = *(uint *)(iVar7 + 4);
  if (uVar8 != 0) {
    (**(code **)((ulonglong)uVar8 * 4))(*(undefined4 *)(iStack_18 + 0x1c));
  }
  *(undefined4 *)(iVar6 + 0x28) = 0x1c7404;
  *(undefined4 *)(iVar6 + 0x24) = 0x25da;
  *(undefined4 **)(iVar6 + 0x1c) = puVar3;
  if (cStack_35 < '\0') {
    unnamed_function_14769(CONCAT13(uStack_3d,CONCAT21(uStack_3f,uStack_40)));
  }
  cStack_35 = '\x05';
  uStack_40 = (undefined1)uRam00138286;
  uStack_3f = (undefined2)((uint)uRam00138286 >> 8);
  uStack_3d = (undefined1)((uint)uRam00138286 >> 0x18);
  uStack_3c = uRam0013828a;
  uStack_3b = 0;
  puStack_8 = &uStack_40;
  puStack_4 = puVar4;
  unnamed_function_8679(&iStack_18,&puStack_4,&uStack_40,&puStack_8);
  iVar6 = iStack_18;
  *(undefined4 *)(iStack_18 + 0x24) = 0;
  iVar7 = *(int *)(iStack_18 + 0x28);
  *(undefined4 *)(iStack_18 + 0x28) = 0x1743cc;
  uVar8 = *(uint *)(iVar7 + 4);
  if (uVar8 != 0) {
    (**(code **)((ulonglong)uVar8 * 4))(*(undefined4 *)(iStack_18 + 0x1c));
  }
  *(undefined4 *)(iVar6 + 0x28) = 0x1c7414;
  *(undefined4 *)(iVar6 + 0x24) = 0x25db;
  *(undefined4 **)(iVar6 + 0x1c) = puVar3;
  if (cStack_35 < '\0') {
    unnamed_function_14769(CONCAT13(uStack_3d,CONCAT21(uStack_3f,uStack_40)));
  }
  cStack_35 = '\x05';
  uStack_40 = (undefined1)uRam0013188f;
  uStack_3f = (undefined2)((uint)uRam0013188f >> 8);
  uStack_3d = (undefined1)((uint)uRam0013188f >> 0x18);
  uStack_3c = uRam00131893;
  uStack_3b = 0;
  puStack_4 = puVar3 + 7;
  puStack_8 = &uStack_40;
  unnamed_function_8710(&iStack_18,&puStack_4,&uStack_40,&puStack_8);
  iVar6 = iStack_18;
  *(undefined4 *)(iStack_18 + 0x24) = 0;
  iVar7 = *(int *)(iStack_18 + 0x28);
  *(undefined4 *)(iStack_18 + 0x28) = 0x1743cc;
  uVar8 = *(uint *)(iVar7 + 4);
  if (uVar8 != 0) {
    (**(code **)((ulonglong)uVar8 * 4))(*(undefined4 *)(iStack_18 + 0x1c));
  }
  *(undefined4 **)(iVar6 + 0x1c) = puVar3;
  *(undefined4 *)(iVar6 + 0x28) = 0x1c7424;
  *(undefined4 *)(iVar6 + 0x24) = 0x25dc;
  *(undefined4 *)(iVar6 + 0x34) = 0;
  iVar7 = *(int *)(iVar6 + 0x38);
  *(undefined4 *)(iVar6 + 0x38) = 0x1743cc;
  uVar8 = *(uint *)(iVar7 + 4);
  if (uVar8 != 0) {
    (**(code **)((ulonglong)uVar8 * 4))(*(undefined4 *)(iVar6 + 0x2c));
  }
  *(undefined4 *)(iVar6 + 0x38) = 0x1743cc;
  *(undefined4 *)(iVar6 + 0x34) = 0x1d5;
  if (cStack_35 < '\0') {
    unnamed_function_14769(CONCAT13(uStack_3d,CONCAT21(uStack_3f,uStack_40)));
  }
  return puVar3;
}



/* F8706   WASM index 8706  Address 0x8085ff77 */

undefined4 * unnamed_function_8706(undefined4 param1)

{
  undefined2 uVar1;
  undefined1 uVar2;
  int *piVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined1 (*param4) [16];
  int iVar7;
  uint uVar8;
  undefined8 *puStack_40;
  undefined1 uStack_3c;
  undefined1 uStack_3b;
  undefined1 uStack_3a;
  undefined1 uStack_39;
  undefined1 uStack_38;
  undefined1 uStack_37;
  undefined1 uStack_36;
  char cStack_35;
  undefined8 uStack_34;
  int *piStack_2c;
  undefined8 uStack_28;
  int *piStack_20;
  int *piStack_1c;
  undefined4 uStack_18;
  char cStack_d;
  undefined8 **ppuStack_8;
  undefined4 *puStack_4;
  
  puVar5 = (undefined4 *)export::_Znwm(0xa0);
  *(undefined8 *)(puVar5 + 5) = 0;
  *(undefined1 *)((int)puVar5 + 0xf) = 3;
  *(undefined1 *)((int)puVar5 + 7) = 0;
  *(undefined1 (*) [16])(puVar5 + 8) = ZEXT216(0);
  *puVar5 = 0x1c744c;
  *(undefined1 (*) [16])(puVar5 + 0xc) = ZEXT216(0);
  *(undefined1 *)(puVar5 + 0x10) = 0;
  *(undefined1 (*) [16])(puVar5 + 0x11) = ZEXT216(0);
  *(undefined2 *)(puVar5 + 0x15) = 0;
  *(undefined1 (*) [16])(puVar5 + 0x16) = ZEXT216(0);
  *(undefined1 (*) [16])(puVar5 + 0x1a) = ZEXT216(0);
  puVar5[0x24] = 0;
  *(undefined8 *)(puVar5 + 0x22) = 0;
  *(undefined1 (*) [16])(puVar5 + 0x1e) = ZEXT216(0);
  uVar2 = uRam0013852f;
  *(undefined1 *)((int)puVar5 + 6) = uRam0013852f;
  uVar1 = uRam0013852d;
  *(undefined2 *)(puVar5 + 1) = uRam0013852d;
  puVar5[4] = puVar5 + 5;
  puVar5[7] = puVar5 + 8;
  puVar6 = (undefined4 *)export::_Znwm(0x10);
  *(undefined1 *)(puVar6 + 3) = 1;
  *puVar6 = 0x1745a4;
  *(undefined8 *)(puVar6 + 1) = 0;
  puVar5[0x26] = puVar6;
  puVar5[0x25] = puVar6 + 3;
  param4 = (undefined1 (*) [16])export::_Znwm(0x38);
  *param4 = ZEXT216(0);
  param4[2] = ZEXT216(0);
  param4[1] = ZEXT216(0);
  *(undefined8 *)param4[3] = 0;
  puVar5[0x12] = param4;
  *(undefined4 *)*param4 = 0x1c7470;
  cStack_d = '\x03';
  uStack_18 = (uint)CONCAT12(uVar2,uVar1);
  uStack_28 = 0;
  uStack_38 = 0;
  uStack_37 = 0;
  uStack_36 = 0;
  cStack_35 = 0;
  uStack_34 = 0;
  piStack_2c = (int *)0x0;
  puStack_40 = (undefined8 *)CONCAT31(puStack_40._1_3_,5);
  piStack_1c = (int *)export::_Znwm(0x18);
  piStack_1c[5] = 0;
  *piStack_1c = 0x174360;
  *(undefined1 (*) [16])(piStack_1c + 1) = ZEXT216(0);
  piStack_20 = piStack_1c + 3;
  unnamed_function_12898(puVar5 + 10,&uStack_18,&puStack_40,param4);
  piVar3 = piStack_1c;
  if ((piStack_1c != (int *)0x0) && (iVar7 = piStack_1c[1], piStack_1c[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
    iVar7 = piVar3[2];
    if ((iVar7 == 0) || (piVar3[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = uStack_28._4_4_;
  if ((uStack_28._4_4_ != (int *)0x0) &&
     (iVar7 = uStack_28._4_4_[1], uStack_28._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_28._4_4_ + 8) * 4))(uStack_28._4_4_);
    iVar7 = piVar3[2];
    if ((iVar7 == 0) || (piVar3[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = piStack_2c;
  if ((piStack_2c != (int *)0x0) && (iVar7 = piStack_2c[1], piStack_2c[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
    iVar7 = piVar3[2];
    if ((iVar7 == 0) || (piVar3[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  if (cStack_d < '\0') {
    unnamed_function_14769(uStack_18);
  }
  puStack_40 = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puStack_40 + 0xd) = 0;
  *puStack_40 = CONCAT35(uRam00139fb9,uRam00139fb4);
  *(ulonglong *)((int)puStack_40 + 5) = CONCAT53(uRam00139fbc,uRam00139fb9);
  uStack_3c = 0xd;
  uStack_3b = 0;
  uStack_3a = 0;
  uStack_39 = 0;
  uStack_38 = 0x10;
  uStack_37 = 0;
  uStack_36 = 0;
  cStack_35 = -0x80;
  puVar6 = puVar5 + 4;
  ppuStack_8 = &puStack_40;
  puStack_4 = puVar6;
  unnamed_function_8679(&uStack_18,&puStack_4,&puStack_40,&ppuStack_8);
  uVar4 = uStack_18;
  *(undefined4 *)(uStack_18 + 0x24) = 0;
  iVar7 = *(int *)(uStack_18 + 0x28);
  *(undefined4 *)(uStack_18 + 0x28) = 0x1743cc;
  uVar8 = *(uint *)(iVar7 + 4);
  if (uVar8 != 0) {
    (**(code **)((ulonglong)uVar8 * 4))(*(undefined4 *)(uStack_18 + 0x1c));
  }
  *(undefined4 *)(uVar4 + 0x28) = 0x1c74dc;
  *(undefined4 *)(uVar4 + 0x24) = 0x25dd;
  *(undefined4 **)(uVar4 + 0x1c) = puVar5;
  if (cStack_35 < '\0') {
    unnamed_function_14769(puStack_40);
  }
  cStack_35 = '\x06';
  puStack_40 = puRam00141282;
  uStack_3c = (undefined1)uRam00141286;
  uStack_3b = (undefined1)((ushort)uRam00141286 >> 8);
  uStack_3a = 0;
  ppuStack_8 = &puStack_40;
  puStack_4 = puVar6;
  unnamed_function_8679(&uStack_18,&puStack_4,&puStack_40,&ppuStack_8);
  uVar4 = uStack_18;
  *(undefined4 *)(uStack_18 + 0x24) = 0;
  iVar7 = *(int *)(uStack_18 + 0x28);
  *(undefined4 *)(uStack_18 + 0x28) = 0x1743cc;
  uVar8 = *(uint *)(iVar7 + 4);
  if (uVar8 != 0) {
    (**(code **)((ulonglong)uVar8 * 4))(*(undefined4 *)(uStack_18 + 0x1c));
  }
  *(undefined4 *)(uVar4 + 0x28) = 0x1c74ec;
  *(undefined4 *)(uVar4 + 0x24) = 0x25de;
  *(undefined4 **)(uVar4 + 0x1c) = puVar5;
  if (cStack_35 < '\0') {
    unnamed_function_14769(puStack_40);
  }
  cStack_35 = '\x06';
  puStack_40 = puRam001458a9;
  uStack_3c = (undefined1)uRam001458ad;
  uStack_3b = (undefined1)((ushort)uRam001458ad >> 8);
  uStack_3a = 0;
  ppuStack_8 = &puStack_40;
  puStack_4 = puVar6;
  unnamed_function_8679(&uStack_18,&puStack_4,&puStack_40,&ppuStack_8);
  uVar4 = uStack_18;
  *(undefined4 *)(uStack_18 + 0x24) = 0;
  iVar7 = *(int *)(uStack_18 + 0x28);
  *(undefined4 *)(uStack_18 + 0x28) = 0x1743cc;
  uVar8 = *(uint *)(iVar7 + 4);
  if (uVar8 != 0) {
    (**(code **)((ulonglong)uVar8 * 4))(*(undefined4 *)(uStack_18 + 0x1c));
  }
  *(undefined4 *)(uVar4 + 0x28) = 0x1c74fc;
  *(undefined4 *)(uVar4 + 0x24) = 0x25df;
  *(undefined4 **)(uVar4 + 0x1c) = puVar5;
  if (cStack_35 < '\0') {
    unnamed_function_14769(puStack_40);
  }
  cStack_35 = '\x05';
  puStack_40 = puRam00138286;
  uStack_3c = uRam0013828a;
  uStack_3b = 0;
  ppuStack_8 = &puStack_40;
  puStack_4 = puVar6;
  unnamed_function_8679(&uStack_18,&puStack_4,&puStack_40,&ppuStack_8);
  uVar4 = uStack_18;
  *(undefined4 *)(uStack_18 + 0x24) = 0;
  iVar7 = *(int *)(uStack_18 + 0x28);
  *(undefined4 *)(uStack_18 + 0x28) = 0x1743cc;
  uVar8 = *(uint *)(iVar7 + 4);
  if (uVar8 != 0) {
    (**(code **)((ulonglong)uVar8 * 4))(*(undefined4 *)(uStack_18 + 0x1c));
  }
  *(undefined4 *)(uVar4 + 0x28) = 0x1c750c;
  *(undefined4 *)(uVar4 + 0x24) = 0x25e0;
  *(undefined4 **)(uVar4 + 0x1c) = puVar5;
  if (cStack_35 < '\0') {
    unnamed_function_14769(puStack_40);
  }
  cStack_35 = '\x06';
  puStack_40 = puRam00141179;
  uStack_3c = (undefined1)uRam0014117d;
  uStack_3b = (undefined1)((ushort)uRam0014117d >> 8);
  uStack_3a = 0;
  puVar6 = puVar5 + 7;
  ppuStack_8 = &puStack_40;
  puStack_4 = puVar6;
  unnamed_function_8710(&uStack_18,&puStack_4,&puStack_40,&ppuStack_8);
  uVar4 = uStack_18;
  *(undefined4 *)(uStack_18 + 0x24) = 0;
  iVar7 = *(int *)(uStack_18 + 0x28);
  *(undefined4 *)(uStack_18 + 0x28) = 0x1743cc;
  uVar8 = *(uint *)(iVar7 + 4);
  if (uVar8 != 0) {
    (**(code **)((ulonglong)uVar8 * 4))(*(undefined4 *)(uStack_18 + 0x1c));
  }
  *(undefined4 **)(uVar4 + 0x1c) = puVar5;
  *(undefined4 *)(uVar4 + 0x28) = 0x1c751c;
  *(undefined4 *)(uVar4 + 0x24) = 0x25e1;
  *(undefined4 *)(uVar4 + 0x34) = 0;
  iVar7 = *(int *)(uVar4 + 0x38);
  *(undefined4 *)(uVar4 + 0x38) = 0x1743cc;
  uVar8 = *(uint *)(iVar7 + 4);
  if (uVar8 != 0) {
    (**(code **)((ulonglong)uVar8 * 4))(*(undefined4 *)(uVar4 + 0x2c));
  }
  *(undefined4 *)(uVar4 + 0x38) = 0x1743cc;
  *(undefined4 *)(uVar4 + 0x34) = 0x1d5;
  if (cStack_35 < '\0') {
    unnamed_function_14769(puStack_40);
  }
  uStack_36 = 0;
  cStack_35 = '\n';
  puStack_40 = (undefined8 *)uRam001478bf;
  uStack_3c = (undefined1)((ulonglong)uRam001478bf >> 0x20);
  uStack_3b = (undefined1)((ulonglong)uRam001478bf >> 0x28);
  uStack_3a = (undefined1)((ulonglong)uRam001478bf >> 0x30);
  uStack_39 = (undefined1)((ulonglong)uRam001478bf >> 0x38);
  uStack_38 = (undefined1)uRam001478c7;
  uStack_37 = (undefined1)((ushort)uRam001478c7 >> 8);
  ppuStack_8 = &puStack_40;
  puStack_4 = puVar6;
  unnamed_function_8710(&uStack_18,&puStack_4,&puStack_40,&ppuStack_8);
  uVar4 = uStack_18;
  *(undefined4 *)(uStack_18 + 0x24) = 0;
  iVar7 = *(int *)(uStack_18 + 0x28);
  *(undefined4 *)(uStack_18 + 0x28) = 0x1743cc;
  uVar8 = *(uint *)(iVar7 + 4);
  if (uVar8 != 0) {
    (**(code **)((ulonglong)uVar8 * 4))(*(undefined4 *)(uStack_18 + 0x1c));
  }
  *(undefined4 **)(uVar4 + 0x1c) = puVar5;
  *(undefined4 *)(uVar4 + 0x28) = 0x1c752c;
  *(undefined4 *)(uVar4 + 0x24) = 0x25e2;
  *(undefined4 *)(uVar4 + 0x34) = 0;
  iVar7 = *(int *)(uVar4 + 0x38);
  *(undefined4 *)(uVar4 + 0x38) = 0x1743cc;
  uVar8 = *(uint *)(iVar7 + 4);
  if (uVar8 != 0) {
    (**(code **)((ulonglong)uVar8 * 4))(*(undefined4 *)(uVar4 + 0x2c));
  }
  *(undefined4 *)(uVar4 + 0x38) = 0x1743cc;
  *(undefined4 *)(uVar4 + 0x34) = 0x1d5;
  if (cStack_35 < '\0') {
    unnamed_function_14769(puStack_40);
  }
  uStack_38 = 0;
  puStack_40 = (undefined8 *)0x6e756f63;
  uStack_3c = 0x74;
  uStack_3b = 0x69;
  uStack_3a = 0x6e;
  uStack_39 = 0x67;
  cStack_35 = '\b';
  ppuStack_8 = &puStack_40;
  puStack_4 = puVar6;
  unnamed_function_8710(&uStack_18,&puStack_4,&puStack_40,&ppuStack_8);
  uVar4 = uStack_18;
  *(undefined4 *)(uStack_18 + 0x24) = 0;
  iVar7 = *(int *)(uStack_18 + 0x28);
  *(undefined4 *)(uStack_18 + 0x28) = 0x1743cc;
  uVar8 = *(uint *)(iVar7 + 4);
  if (uVar8 != 0) {
    (**(code **)((ulonglong)uVar8 * 4))(*(undefined4 *)(uStack_18 + 0x1c));
  }
  *(undefined4 **)(uVar4 + 0x1c) = puVar5;
  *(undefined4 *)(uVar4 + 0x28) = 0x1c753c;
  *(undefined4 *)(uVar4 + 0x24) = 0x25e3;
  *(undefined4 *)(uVar4 + 0x34) = 0;
  iVar7 = *(int *)(uVar4 + 0x38);
  *(undefined4 *)(uVar4 + 0x38) = 0x1743cc;
  uVar8 = *(uint *)(iVar7 + 4);
  if (uVar8 != 0) {
    (**(code **)((ulonglong)uVar8 * 4))(*(undefined4 *)(uVar4 + 0x2c));
  }
  *(undefined4 *)(uVar4 + 0x38) = 0x1743cc;
  *(undefined4 *)(uVar4 + 0x34) = 0x1d5;
  if (cStack_35 < '\0') {
    unnamed_function_14769(puStack_40);
  }
  return puVar5;
}



/* F8707   WASM index 8707  Address 0x80860836 */

void unnamed_function_8707(undefined1 (*param1) [16],undefined4 *param2,undefined4 param3)

{
  char *pcVar1;
  undefined4 param1_00;
  undefined8 *puVar2;
  undefined1 auStack_1c [11];
  undefined1 uStack_11;
  undefined8 uStack_10;
  int iStack_8;
  
  param1_00 = *param2;
  pcVar1 = (char *)unnamed_function_7012(param3,0);
  uStack_11 = 0;
  auStack_1c[0] = 0;
  puVar2 = *(undefined8 **)(pcVar1 + 0x10);
  if (*pcVar1 != '\x03') {
    puVar2 = (undefined8 *)auStack_1c;
  }
  if (*(char *)((int)puVar2 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_10,*(undefined4 *)puVar2,*(undefined4 *)((int)puVar2 + 4));
  }
  else {
    iStack_8 = *(int *)(puVar2 + 1);
    uStack_10 = *puVar2;
  }
  unnamed_function_8715(param1_00,&uStack_10);
  if (iStack_8 < 0) {
    unnamed_function_14769((undefined4)uStack_10);
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F8708   WASM index 8708  Address 0x80860909 */

void unnamed_function_8708(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [12];
  int *piStack_c;
  undefined8 uStack_8;
  
  uStack_8 = 0;
  _auStack_18 = ZEXT816(0);
  auStack_28 = ZEXT816(0);
  unnamed_function_240(*param2 + 0x50,auStack_28);
  piVar2 = uStack_8._4_4_;
  if ((uStack_8._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uStack_8._4_4_);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar3 = piStack_c[1], piStack_c[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar1 = auStack_18._4_4_;
  if (((int *)auStack_18._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))(auStack_18._4_4_);
    iVar3 = *(int *)(uVar1 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar1 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F8709   WASM index 8709  Address 0x80860a9d */

void unnamed_function_8709(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined1 auStack_60 [8];
  undefined1 auStack_58 [16];
  undefined8 uStack_48;
  int *piStack_40;
  int *piStack_3c;
  undefined4 uStack_34;
  undefined1 uStack_30;
  undefined1 uStack_2f;
  char cStack_29;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  iVar3 = *param2;
  iVar1 = unnamed_function_12901(iVar3 + 0x28);
  if ((iVar1 == 0) || (piVar4 = *(int **)(iVar3 + 0x48), piVar4 == (int *)0x0)) {
    *(undefined1 *)(iVar3 + 0x78) = 0;
  }
  else {
    cStack_29 = '\x05';
    uStack_34 = uRam00138286;
    uStack_30 = uRam0013828a;
    uStack_2f = 0;
    uStack_48 = 0;
    auStack_58 = ZEXT816(0);
    auStack_60[0] = 5;
    piStack_3c = (int *)export::_Znwm(0x18);
    *piStack_3c = 0x174360;
    *(undefined1 (*) [16])(piStack_3c + 1) = ZEXT816(0);
    piStack_3c[5] = 0;
    piStack_40 = piStack_3c + 3;
    (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(auStack_28,piVar4,&uStack_34,auStack_60)
    ;
    uVar2 = unnamed_function_7010(auStack_28);
    *(char *)(iVar3 + 0x78) = (char)uVar2;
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
    piVar4 = piStack_3c;
    if ((piStack_3c != (int *)0x0) &&
       (iVar1 = piStack_3c[1], piStack_3c[1] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
      iVar1 = piVar4[2];
      if ((iVar1 == 0) || (piVar4[2] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    piVar4 = uStack_48._4_4_;
    if ((uStack_48._4_4_ != (int *)0x0) &&
       (iVar1 = uStack_48._4_4_[1], uStack_48._4_4_[1] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_48._4_4_ + 8) * 4))(uStack_48._4_4_);
      iVar1 = piVar4[2];
      if ((iVar1 == 0) || (piVar4[2] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    uVar2 = auStack_58._12_4_;
    if (((int *)auStack_58._12_4_ != (int *)0x0) &&
       (iVar1 = *(int *)(auStack_58._12_4_ + 4), *(int *)(auStack_58._12_4_ + 4) = iVar1 + -1,
       iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._12_4_ + 8) * 4))(auStack_58._12_4_);
      iVar1 = *(int *)(uVar2 + 8);
      if ((iVar1 == 0) || (*(int *)(uVar2 + 8) = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
    if (cStack_29 < '\0') {
      unnamed_function_14769(uStack_34);
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F8710   WASM index 8710  Address 0x80860ddd */

void unnamed_function_8710(undefined4 *param1,int *param2,int *param3,int *param4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *param2_00;
  undefined1 uVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  int *param1_00;
  undefined8 *puVar8;
  uint uVar9;
  uint uVar10;
  
  piVar5 = (int *)*param2;
  piVar6 = (int *)piVar5[1];
  if (piVar6 == (int *)0x0) {
    piVar1 = piVar5 + 1;
    piVar2 = piVar1;
  }
  else {
    uVar9 = (uint)*(char *)((int)param3 + 0xb);
    uVar7 = param3[1];
    if (-1 < (int)uVar9) {
      uVar7 = uVar9;
    }
    param1_00 = (int *)*param3;
    if (-1 < (int)uVar9) {
      param1_00 = param3;
    }
    do {
      while( true ) {
        param2_00 = piVar6;
        uVar9 = (uint)*(char *)((int)param2_00 + 0x1b);
        piVar6 = (int *)param2_00[4];
        if (-1 < (int)uVar9) {
          piVar6 = param2_00 + 4;
        }
        uVar10 = param2_00[5];
        if (-1 < (int)uVar9) {
          uVar10 = uVar9;
        }
        uVar9 = uVar10;
        if (uVar7 <= uVar10) {
          uVar9 = uVar7;
        }
        iVar3 = unnamed_function_14743(param1_00,piVar6,uVar9);
        piVar1 = param2_00;
        if (iVar3 != 0) break;
        if (uVar10 == uVar7) {
          uVar4 = 0;
          goto code_r0x80860f59;
        }
        if (uVar10 <= uVar7) goto code_r0x80860e84;
code_r0x80860e97:
        piVar6 = (int *)*param2_00;
        piVar2 = param2_00;
        if ((int *)*param2_00 == (int *)0x0) goto code_r0x80860ea6;
      }
      if (iVar3 < 0) goto code_r0x80860e97;
code_r0x80860e84:
      piVar6 = (int *)param2_00[1];
    } while ((int *)param2_00[1] != (int *)0x0);
    piVar2 = param2_00 + 1;
  }
code_r0x80860ea6:
  param2_00 = (int *)export::_Znwm(0x3c);
  *param2_00 = 0;
  puVar8 = (undefined8 *)*param4;
  if (*(char *)((int)puVar8 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (param2_00 + 4,*(undefined4 *)puVar8,*(undefined4 *)((int)puVar8 + 4));
  }
  else {
    param2_00[6] = *(int *)(puVar8 + 1);
    *(undefined8 *)(param2_00 + 4) = *puVar8;
  }
  param2_00[0] = 0;
  param2_00[1] = 0;
  *piVar2 = (int)param2_00;
  param2_00[0xe] = 0x1743cc;
  param2_00[0xd] = 0x1d5;
  param2_00[10] = 0x1743cc;
  param2_00[9] = 0x25e4;
  param2_00[2] = (int)piVar1;
  if (*(int *)*piVar5 != 0) {
    *piVar5 = *(int *)*piVar5;
  }
  unnamed_function_395(piVar5[1],param2_00);
  piVar5[2] = piVar5[2] + 1;
  uVar4 = 1;
code_r0x80860f59:
  *(undefined1 *)(param1 + 1) = uVar4;
  *param1 = param2_00;
  return;
}



/* F8711   WASM index 8711  Address 0x80860f65 */

void unnamed_function_8711(undefined1 *param1,int *param2)

{
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)*(byte *)(*param2 + 0x78);
  return;
}



/* F8712   WASM index 8712  Address 0x80860f9d */

undefined4 * unnamed_function_8712(undefined4 *param1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puStack_8;
  undefined4 *puStack_4;
  
  *param1 = 0x1c72e8;
  piVar1 = (int *)param1[0x1d];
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
  unnamed_function_12899(param1 + 10);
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



/* F8713   WASM index 8713  Address 0x8086111f */

void unnamed_function_8713(undefined4 param1)

{
  undefined4 param1_00;
  
  param1_00 = unnamed_function_8712(param1);
  unnamed_function_14769(param1_00);
  return;
}



/* F8714   WASM index 8714  Address 0x8086112b */

void unnamed_function_8714(int param1,double param2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int param1_00;
  int *piVar4;
  int iVar5;
  undefined1 (*param1_01) [16];
  double dVar6;
  double param3;
  int iVar7;
  undefined8 uStack_48;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 auStack_34 [2];
  char cStack_29;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [8];
  undefined4 uStack_10;
  int *piStack_c;
  undefined8 uStack_8;
  
  if ((iRam001f541c != 0) && (iVar3 = *(int *)(iRam001f541c + 0x138), iVar3 != 0)) {
    dVar6 = *(double *)(iVar3 + 0x30);
    param3 = *(double *)(iVar3 + 0x40);
    param1_00 = param1 + 0x50;
    iVar3 = unnamed_function_5754(param1_00);
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = unnamed_function_5229(param1_00,-dVar6,param3);
    }
    if (iVar3 == 0) {
      if (cRam001e4368 == '\0') {
        uStack_8 = 0;
        _auStack_18 = ZEXT816(0);
        auStack_28 = ZEXT816(0);
      }
      else {
        piVar4 = (int *)0x1c0b78;
        if (cRam001e4338 == '\x04') {
          piVar4 = piRam001e4350;
        }
        iVar3 = piVar4[1];
        if (iVar3 != 0) {
          iVar5 = *piVar4;
          iVar7 = 0;
          do {
            param1_01 = (undefined1 (*) [16])(iVar7 + iVar5);
            iVar1 = unnamed_function_5229(param1_01,-dVar6,param3);
            if (iVar1 != 0) {
              auStack_28 = *param1_01;
              iVar3 = *(int *)(param1_01[1] + 4);
              auStack_18 = *(undefined1 (*) [8])param1_01[1];
              if (iVar3 != 0) {
                *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
              }
              uStack_10 = *(undefined4 *)(param1_01[1] + 8);
              piStack_c = *(int **)(param1_01[1] + 0xc);
              if (piStack_c != (int *)0x0) {
                *(int *)((int)piStack_c + 4) = *(int *)((int)piStack_c + 4) + 1;
              }
              iVar3 = *(int *)(param1_01[2] + 4);
              uStack_8 = *(undefined8 *)param1_01[2];
              if (iVar3 != 0) {
                *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
              }
              goto code_r0x808612f9;
            }
            iVar7 = iVar7 + 0x28;
          } while (iVar3 * 0x28 != iVar7);
        }
        uStack_8 = 0;
        _auStack_18 = ZEXT816(0);
        auStack_28 = ZEXT816(0);
      }
code_r0x808612f9:
      iVar3 = unnamed_function_7010(auStack_28);
      if (iVar3 != 0) {
        unnamed_function_241(param1_00,auStack_28);
        uStack_38 = 4;
        uStack_3c = 0x13f95a;
        uStack_48 = 0x40013f95a;
        uVar2 = unnamed_function_7014(auStack_28,&uStack_48);
        unnamed_function_5761(auStack_34,uVar2);
        unnamed_function_8715(param1,auStack_34);
        if (cStack_29 < '\0') {
          unnamed_function_14769(auStack_34[0]);
        }
      }
      piVar4 = uStack_8._4_4_;
      if ((uStack_8._4_4_ != (int *)0x0) &&
         (iVar3 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uStack_8._4_4_);
        iVar3 = piVar4[2];
        if ((iVar3 == 0) || (piVar4[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
        }
      }
      piVar4 = piStack_c;
      if ((piStack_c != (int *)0x0) && (iVar3 = piStack_c[1], piStack_c[1] = iVar3 + -1, iVar3 == 0)
         ) {
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
        iVar3 = piVar4[2];
        if ((iVar3 == 0) || (piVar4[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
        }
      }
      uVar2 = auStack_18._4_4_;
      if (((int *)auStack_18._4_4_ != (int *)0x0) &&
         (iVar3 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar3 + -1,
         iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))(auStack_18._4_4_);
        iVar3 = *(int *)(uVar2 + 8);
        if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
        }
      }
    }
  }
  return;
}



/* F8715   WASM index 8715  Address 0x8086145f */

void unnamed_function_8715(int param1,int *param2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  double dVar4;
  int *piVar5;
  int iVar6;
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
  undefined1 auStack_130 [16];
  undefined8 uStack_120;
  undefined1 auStack_118 [16];
  undefined8 uStack_108;
  undefined4 uStack_fc;
  undefined1 uStack_f8;
  char cStack_f1;
  undefined1 auStack_f0 [20];
  int *piStack_dc;
  int *piStack_d4;
  int *piStack_cc;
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
  
  iVar6 = (int)*(char *)((int)param2 + 0xb);
  iVar1 = param2[1];
  if (-1 < iVar6) {
    iVar1 = iVar6;
  }
  if (iVar1 != 0) {
    if (((((iVar1 != 1) && (iVar1 != 2)) && (iVar1 != 3)) && ((iVar1 != 4 && (iVar1 != 5)))) &&
       ((iVar1 != 6 && (iVar1 == 7)))) {
      piVar5 = (int *)*param2;
      if (-1 < iVar6) {
        piVar5 = param2;
      }
      if (*piVar5 == 0x6e6b6e75 && *(int *)((int)piVar5 + 3) == 0x6e776f6e) {
        return;
      }
    }
    if ((iRam001f541c == 0) || (*(char *)(iRam001f541c + 0x15) == '\0')) {
      dVar4 = unnamed_function_2003();
      iVar1 = unnamed_function_12901(param1 + 0x28);
      if ((iVar1 == 0) || (piVar5 = *(int **)(param1 + 0x48), piVar5 == (int *)0x0)) {
        *(undefined1 *)(param1 + 0x78) = 0;
      }
      else {
        uStack_10 = 0;
        auStack_20 = ZEXT816(0);
        auStack_28[0] = 5;
        piStack_4 = (int *)export::_Znwm(0x18);
        piStack_4[5] = 0;
        *piStack_4 = 0x174360;
        *(undefined1 (*) [16])(piStack_4 + 1) = ZEXT816(0);
        uStack_2c = 4;
        uStack_30 = 0x130738;
        piStack_8 = piStack_4 + 3;
        if (*(char *)((int)param2 + 0xb) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_68,*param2,param2[1]);
        }
        else {
          iStack_60 = param2[2];
          uStack_68 = *(undefined8 *)param2;
        }
        uStack_50 = 0;
        uStack_58 = 3;
        puStack_44 = (undefined4 *)export::_Znwm(0x18);
        *puStack_44 = 0x174328;
        *(undefined8 *)(puStack_44 + 1) = 0;
        puStack_44[5] = iStack_60;
        *(undefined8 *)(puStack_44 + 3) = uStack_68;
        auStack_118 = ZEXT816(0);
        puStack_48 = puStack_44 + 3;
        uStack_68 = 0;
        iStack_60 = 0;
        auStack_130._1_7_ = uStack_57;
        auStack_130[0] = uStack_58;
        auStack_130._8_8_ = uStack_50;
        uStack_108 = CONCAT44(uStack_2c,uStack_30);
        uStack_120 = CONCAT44(puStack_44,puStack_48);
        auStack_40 = auStack_118;
        unnamed_function_7016(auStack_28,&uStack_108,auStack_130);
        if (iStack_60 < 0) {
          unnamed_function_14769((undefined4)uStack_68);
        }
        uStack_6c = 3;
        uStack_70 = 0x13a8f3;
        uVar2 = unnamed_function_8944(param2);
        uStack_98 = 2;
        uStack_88 = 0;
        auStack_80 = ZEXT816(0);
        uStack_150 = 0;
        auStack_148 = ZEXT816(0);
        dStack_158 = (double)uVar2;
        uStack_138 = CONCAT44(uStack_6c,uStack_70);
        uStack_160 = CONCAT71(uStack_97,2);
        dStack_90 = dStack_158;
        unnamed_function_7016(auStack_28,&uStack_138,&uStack_160);
        uStack_9c = 8;
        uStack_a0 = 0x142e34;
        uStack_c8 = 2;
        dStack_188 = (double)(int)FLOOR(dVar4 * 8.0);
        uStack_b8 = 0;
        auStack_b0 = ZEXT816(0);
        uStack_180 = 0;
        auStack_178 = ZEXT816(0);
        uStack_168 = 0x800142e34;
        uStack_190 = CONCAT71(uStack_c7,2);
        dStack_c0 = dStack_188;
        unnamed_function_7016(auStack_28,&uStack_168,&uStack_190);
        uStack_fc = 0x776f6873;
        cStack_f1 = '\x04';
        uStack_f8 = 0;
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))
                  (auStack_f0,piVar5,&uStack_fc,auStack_28);
        uVar3 = unnamed_function_7010(auStack_f0);
        *(char *)(param1 + 0x78) = (char)uVar3;
        if ((piStack_cc != (int *)0x0) &&
           (iVar1 = piStack_cc[1], piStack_cc[1] = iVar1 + -1, iVar1 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_cc + 8) * 4))(piStack_cc);
          iVar1 = piStack_cc[2];
          if ((iVar1 == 0) || (piStack_cc[2] = iVar1 + -1, iVar1 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_cc + 0x10) * 4))(piStack_cc);
          }
        }
        if ((piStack_d4 != (int *)0x0) &&
           (iVar1 = piStack_d4[1], piStack_d4[1] = iVar1 + -1, iVar1 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_d4 + 8) * 4))(piStack_d4);
          iVar1 = piStack_d4[2];
          if ((iVar1 == 0) || (piStack_d4[2] = iVar1 + -1, iVar1 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_d4 + 0x10) * 4))(piStack_d4);
          }
        }
        if ((piStack_dc != (int *)0x0) &&
           (iVar1 = piStack_dc[1], piStack_dc[1] = iVar1 + -1, iVar1 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_dc + 8) * 4))(piStack_dc);
          iVar1 = piStack_dc[2];
          if ((iVar1 == 0) || (piStack_dc[2] = iVar1 + -1, iVar1 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_dc + 0x10) * 4))(piStack_dc);
          }
        }
        if (cStack_f1 < '\0') {
          unnamed_function_14769(uStack_fc);
        }
        piVar5 = piStack_4;
        if ((piStack_4 != (int *)0x0) &&
           (iVar1 = piStack_4[1], piStack_4[1] = iVar1 + -1, iVar1 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
          iVar1 = piVar5[2];
          if ((iVar1 == 0) || (piVar5[2] = iVar1 + -1, iVar1 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
          }
        }
        piVar5 = uStack_10._4_4_;
        if ((uStack_10._4_4_ != (int *)0x0) &&
           (iVar1 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar1 + -1, iVar1 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
          iVar1 = piVar5[2];
          if ((iVar1 == 0) || (piVar5[2] = iVar1 + -1, iVar1 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
          }
        }
        uVar3 = auStack_20._12_4_;
        if (((int *)auStack_20._12_4_ != (int *)0x0) &&
           (iVar1 = *(int *)(auStack_20._12_4_ + 4), *(int *)(auStack_20._12_4_ + 4) = iVar1 + -1,
           iVar1 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._12_4_ + 8) * 4))(auStack_20._12_4_);
          iVar1 = *(int *)(uVar3 + 8);
          if ((iVar1 == 0) || (*(int *)(uVar3 + 8) = iVar1 + -1, iVar1 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
          }
        }
      }
    }
  }
  return;
}



/* F8716   WASM index 8716  Address 0x80861a31 */

void unnamed_function_8716(int param1)

{
  unnamed_function_12900(param1 + 0x28);
  *(undefined4 *)(param1 + 0x48) = 0;
  return;
}



/* F8717   WASM index 8717  Address 0x80861a44 */

undefined4 * unnamed_function_8717(undefined4 *param1)

{
  *param1 = 0x1c730c;
  if (*(char *)((int)param1 + 0x5b) < '\0') {
    unnamed_function_14769(param1[0x14]);
  }
  if (*(char *)((int)param1 + 0x47) < '\0') {
    unnamed_function_14769(param1[0xf]);
  }
  *param1 = 0x1c130c;
  if (param1[7] != 0) {
    param1[8] = 0;
    unnamed_function_14769(param1[7]);
  }
  if (*(char *)((int)param1 + 0xf) < '\0') {
    unnamed_function_14769(param1[1]);
  }
  return param1;
}



/* F8718   WASM index 8718  Address 0x80861ac7 */

void unnamed_function_8718(undefined4 *param1)

{
  *param1 = 0x1c730c;
  if (*(char *)((int)param1 + 0x5b) < '\0') {
    unnamed_function_14769(param1[0x14]);
  }
  if (*(char *)((int)param1 + 0x47) < '\0') {
    unnamed_function_14769(param1[0xf]);
  }
  *param1 = 0x1c130c;
  if (param1[7] != 0) {
    param1[8] = 0;
    unnamed_function_14769(param1[7]);
  }
  if (*(char *)((int)param1 + 0xf) < '\0') {
    unnamed_function_14769(param1[1]);
  }
  unnamed_function_14769(param1);
  return;
}



/* F8719   WASM index 8719  Address 0x80861b4d */

void unnamed_function_8719(int param1,undefined4 param2)

{
  int iVar1;
  undefined4 uStack_2c;
  char cStack_21;
  undefined1 auStack_20 [16];
  undefined8 uStack_10;
  undefined8 uStack_8;
  
  cStack_21 = '\x03';
  uStack_2c = (uint)CONCAT12(uRam00139876,uRam00139874);
  uStack_10 = 0;
  auStack_20 = ZEXT216(0);
  uStack_8 = 0x4044000000000000;
  iVar1 = unnamed_function_8881(*(undefined4 *)(param1 + 0x10),&uStack_2c,auStack_20);
  *(int *)(param1 + 0x30) = iVar1;
  *(undefined1 *)(iVar1 + 0x90) = 0;
  if (cStack_21 < '\0') {
    unnamed_function_14769(uStack_2c);
  }
  return;
}



/* F8720   WASM index 8720  Address 0x80861bf7 */

void unnamed_function_8720(int param1,undefined4 param2,double param3)

{
  double dVar1;
  
  if ((*(char *)(param1 + 0x6c) == '\x01') &&
     (dVar1 = param3 + *(double *)(param1 + 0x60), *(double *)(param1 + 0x60) = dVar1, 2.0 < dVar1))
  {
    *(undefined1 *)(param1 + 0x6c) = 0;
  }
  unnamed_function_8721(param1);
  return;
}



/* F8721   WASM index 8721  Address 0x80861c32 */

void unnamed_function_8721(int param1)

{
  double dVar1;
  char cVar2;
  double dVar3;
  double dVar4;
  int *param1_00;
  int iVar5;
  double dVar6;
  double dVar7;
  int iVar8;
  int iVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  int iVar13;
  
  dVar6 = 0.0;
  param1_00 = (int *)(param1 + 0x30);
  if (*(char *)(param1 + 0x6c) == '\0') {
    iVar5 = *param1_00;
    if ((iVar5 != 0) && (*(char *)(iVar5 + 0x90) != '\0')) {
      *(undefined1 *)(iVar5 + 0x90) = 0;
      uRam001f2fd8 = 0;
    }
    return;
  }
  iVar8 = (int)*(char *)(param1 + 0x47);
  iVar5 = *(int *)(param1 + 0x40);
  if (-1 < iVar8) {
    iVar5 = iVar8;
  }
  iVar13 = (int)*(char *)(param1 + 0x5b);
  iVar9 = *(int *)(param1 + 0x54);
  if (-1 < iVar13) {
    iVar9 = iVar13;
  }
  if (iVar5 == iVar9) {
    iVar9 = *(int *)(param1 + 0x3c);
    if (-1 < iVar8) {
      iVar9 = param1 + 0x3c;
    }
    iVar8 = *(int *)(param1 + 0x50);
    if (-1 < iVar13) {
      iVar8 = param1 + 0x50;
    }
    iVar5 = unnamed_function_14743(iVar9,iVar8,iVar5);
    if ((iVar5 == 0) && (*(int *)(param1 + 0x38) != 0)) goto code_r0x80861ce1;
  }
  unnamed_function_8723(param1_00,param1 + 0x50,*(undefined4 *)(param1 + 0x5c),0x16bce0);
code_r0x80861ce1:
  dVar1 = dRam001de1b8;
  dVar7 = dRam001de1b0;
  iVar5 = *(int *)(param1 + 0x5c);
  dVar10 = *(double *)(param1 + 0x60) * 0.5;
  dVar3 = unnamed_function_14710((dVar10 + dVar10) * 3.14);
  dVar10 = dVar3 * 0.1 + dVar10;
  dVar3 = unnamed_function_14698(dVar10 * 3.14);
  dVar4 = unnamed_function_14710(dVar10 * 6.0 * 3.14);
  dVar11 = dVar4 * ABS(dVar3) * 0.1;
  dVar3 = unnamed_function_14710((dVar10 + dVar10) * 3.14);
  cVar2 = cRam001f10e5;
  dVar12 = dVar3 * 0.15 + dVar10;
  dVar4 = (double)(iVar5 << 3);
  dVar3 = 0.0;
  iVar5 = *(int *)(param1 + 0x68);
  if (iVar5 == 0) {
    dVar6 = dVar1 * 0.25;
    dVar3 = dVar12 * dVar7 - dVar4;
  }
  else if (iVar5 == 1) {
    dVar6 = dVar1 * 0.25;
    dVar3 = (1.0 - dVar12) * dVar7 - dVar4;
  }
  else if (iVar5 == 2) {
    dVar6 = dVar1 * dVar12;
    dVar3 = dVar7 * 0.5 - dVar4;
  }
  else if (iVar5 == 3) {
    dVar6 = dVar1 * (1.0 - dVar12);
    dVar3 = dVar7 * 0.5 - dVar4;
  }
  else if (iVar5 == 4) {
    dVar6 = dVar1 * (dVar11 + 0.25);
    dVar3 = dVar12 * dVar7 - dVar4;
  }
  else if (iVar5 == 5) {
    dVar6 = dVar1 * (dVar11 + 0.25);
    dVar3 = (1.0 - dVar12) * dVar7 - dVar4;
  }
  else if (iVar5 == 6) {
    dVar6 = dVar1 * dVar12;
    dVar3 = (dVar11 + 0.5) * dVar7 - dVar4;
  }
  else if (iVar5 == 7) {
    dVar6 = dVar1 * (1.0 - dVar12);
    dVar3 = (dVar11 + 0.5) * dVar7 - dVar4;
  }
  iVar5 = *param1_00;
  if ((iVar5 != 0) && (*(char *)(iVar5 + 0x90) != '\x01')) {
    *(undefined1 *)(iVar5 + 0x90) = 1;
    uRam001f2fd8 = 0;
  }
  unnamed_function_8890(*param1_00,FLOOR(dVar3 + 0.5),FLOOR(dVar6 + 0.5));
  dVar6 = (1.0 - dVar10) + (1.0 - dVar10);
  if (1.0 <= dVar6) {
    dVar6 = 1.0;
  }
  if (dVar6 <= 0.0) {
    dVar6 = 0.0;
  }
  dVar7 = dVar6 * 0.5;
  if (cVar2 == '\0') {
    dVar7 = dVar6;
  }
  iVar5 = *param1_00;
  if ((iVar5 != 0) && (*(double *)(iVar5 + 0x98) != dVar7)) {
    *(double *)(iVar5 + 0x98) = dVar7;
    uRam001f2fd8 = 0;
  }
  return;
}



/* F8722   WASM index 8722  Address 0x80861f98 */

void unnamed_function_8722(undefined1 *param1,int param2,int *param3,undefined4 param4)

{
  bool bVar1;
  char *pcVar2;
  int iVar3;
  int *piVar4;
  undefined8 *puVar5;
  double dVar6;
  undefined4 uVar7;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined1 auStack_24 [11];
  undefined1 uStack_19;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  bVar1 = -1 < *(char *)((int)param3 + 0xb);
  iVar3 = param3[1];
  if (bVar1) {
    iVar3 = (int)*(char *)((int)param3 + 0xb);
  }
  if (iVar3 == 4) {
    piVar4 = (int *)*param3;
    if (bVar1) {
      piVar4 = param3;
    }
    if (*piVar4 == 0x776f6873) {
      uStack_14 = 4;
      uStack_18 = 0x130738;
      uStack_40 = 0x400130738;
      pcVar2 = (char *)unnamed_function_7014(param4,&uStack_40);
      uStack_19 = 0;
      auStack_24[0] = 0;
      puVar5 = *(undefined8 **)(pcVar2 + 0x10);
      if (*pcVar2 != '\x03') {
        puVar5 = (undefined8 *)auStack_24;
      }
      if (*(char *)((int)puVar5 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_10,*(undefined4 *)puVar5,*(undefined4 *)((int)puVar5 + 4));
      }
      else {
        uStack_8 = *(undefined4 *)(puVar5 + 1);
        uStack_10 = *puVar5;
      }
      if (*(char *)(param2 + 0x5b) < '\0') {
        unnamed_function_14769(*(undefined4 *)(param2 + 0x50));
      }
      *(undefined4 *)(param2 + 0x58) = uStack_8;
      *(undefined8 *)(param2 + 0x50) = uStack_10;
      uStack_28 = 3;
      uStack_2c = 0x13a8f3;
      uStack_48 = 0x30013a8f3;
      pcVar2 = (char *)unnamed_function_7014(param4,&uStack_48);
      dVar6 = *(double *)(pcVar2 + 8);
      *(undefined8 *)(param2 + 0x60) = 0;
      uVar7 = (undefined4)(longlong)dVar6;
      if (1 < (byte)(*pcVar2 - 1U)) {
        uVar7 = 0;
      }
      *(undefined4 *)(param2 + 0x5c) = uVar7;
      uStack_30 = 8;
      uStack_34 = 0x142e34;
      uStack_50 = 0x800142e34;
      pcVar2 = (char *)unnamed_function_7014(param4,&uStack_50);
      dVar6 = *(double *)(pcVar2 + 8);
      *(undefined1 *)(param2 + 0x6c) = 1;
      uVar7 = (undefined4)(longlong)dVar6;
      if (1 < (byte)(*pcVar2 - 1U)) {
        uVar7 = 0;
      }
      *(undefined4 *)(param2 + 0x68) = uVar7;
    }
  }
  else if (iVar3 == 5) {
    piVar4 = (int *)*param3;
    if (bVar1) {
      piVar4 = param3;
    }
    if (*piVar4 == 0x61656c63 && (char)piVar4[1] == 'r') {
      *(undefined1 *)(param2 + 0x6c) = 0;
      unnamed_function_8721(param2);
    }
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)*(byte *)(param2 + 0x6c);
  return;
}



/* F8723   WASM index 8723  Address 0x8086219d */

void unnamed_function_8723(int *param1,int *param2,int param3,undefined4 param4)

{
  undefined4 ****ppppuVar1;
  undefined8 *puVar2;
  int *param1_00;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  int *param2_00;
  int iVar8;
  double dVar9;
  undefined8 uStack_160;
  undefined1 auStack_158 [16];
  undefined1 auStack_148 [16];
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined1 auStack_128 [16];
  undefined1 auStack_118 [16];
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  double dStack_f0;
  undefined8 uStack_e8;
  undefined4 ***pppuStack_dc;
  uint uStack_d8;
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
  undefined8 uStack_78;
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [16];
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined1 auStack_48 [20];
  int *piStack_34;
  int *piStack_2c;
  int *piStack_24;
  undefined8 uStack_20;
  undefined8 uStack_18;
  double dStack_10;
  undefined8 uStack_8;
  
  param1_00 = param1 + 3;
  if (param1_00 != param2) {
    iVar3 = (int)*(char *)((int)param2 + 0xb);
    if (*(char *)((int)param1 + 0x17) < '\0') {
      param2_00 = (int *)*param2;
      if (-1 < iVar3) {
        param2_00 = param2;
      }
      iVar4 = param2[1];
      if (-1 < iVar3) {
        iVar4 = iVar3;
      }
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                (param1_00,param2_00,iVar4);
    }
    else if (iVar3 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                (param1_00,*param2,param2[1]);
    }
    else {
      param1[5] = param2[2];
      *(undefined8 *)param1_00 = *(undefined8 *)param2;
    }
  }
  if (param1[1] != 0) {
    unnamed_function_10544(*param1,param1[1]);
  }
  if (param1[2] != 0) {
    unnamed_function_10544(*param1,param1[2]);
  }
  iVar3 = *param1;
  *(undefined8 *)(iVar3 + 0x30) = 0x4044000000000000;
  dVar9 = (double)(int)(param3 * 0x10 + 0x14);
  *(double *)(param1 + 6) = dVar9;
  *(double *)(iVar3 + 0x28) = dVar9;
  uStack_8 = 0x403e000000000000;
  dVar9 = (double)(int)(param3 * 0x10 | 4);
  uStack_18 = 0x4010000000000000;
  uStack_20 = 0x4024000000000000;
  dStack_10 = dVar9;
  unnamed_function_8884(auStack_48,12.0,uRam001de168,param4,0x137b99,1);
  uStack_4c = 7;
  uStack_50 = 0x1361d0;
  unnamed_function_8885(&uStack_78,13.56,11.0);
  uStack_108 = CONCAT44(uStack_4c,uStack_50);
  uStack_130 = uStack_78;
  auStack_128 = auStack_70;
  auStack_118 = auStack_60;
  unnamed_function_7016(auStack_48,&uStack_108,&uStack_130);
  unnamed_function_8884(auStack_a0,12.0,uRam001de168,0x16c5bd,0x137b99,1);
  uStack_a4 = 7;
  uStack_a8 = 0x1361d0;
  unnamed_function_8885(&uStack_d0,13.56,11.0);
  uStack_138 = CONCAT44(uStack_a4,uStack_a8);
  uStack_160 = uStack_d0;
  auStack_158 = auStack_c8;
  auStack_148 = auStack_b8;
  unnamed_function_7016(auStack_a0,&uStack_138,&uStack_160);
  iVar4 = *param1;
  iVar8 = (int)*(char *)(iVar4 + 0xf);
  iVar3 = *(int *)(iVar4 + 8);
  if (-1 < iVar8) {
    iVar3 = iVar8;
  }
  uVar5 = iVar3 + 7;
  if (uVar5 < 0x7fffffef) {
    iVar6 = *(int *)(iVar4 + 4);
    if (uVar5 < 0xb) {
      uStack_d4 = CONCAT13((char)uVar5,(undefined3)uStack_d4);
      ppppuVar1 = &pppuStack_dc;
    }
    else {
      ppppuVar1 = (undefined4 ****)export::_Znwm((uVar5 & 0x7ffffff0) + 0x10);
      uStack_d4 = (uVar5 & 0x7ffffff0) + 0x80000010;
      pppuStack_dc = ppppuVar1;
      uStack_d8 = uVar5;
    }
    if (iVar3 != 0) {
      if (-1 < iVar8) {
        iVar6 = iVar4 + 4;
      }
      memory_copy(0,0,iVar3,iVar6,ppppuVar1);
    }
    puVar7 = (undefined4 *)((int)ppppuVar1 + iVar3);
    *(undefined1 *)((int)puVar7 + 7) = 0;
    *(uint *)((int)puVar7 + 3) = CONCAT31(uRam0012fb6c,uRam0012fb68._3_1_);
    *puVar7 = uRam0012fb68;
    uStack_e8 = 0x403e000000000000;
    uStack_f8 = 0x4014000000000000;
    uStack_100 = 0x4026000000000000;
    dStack_f0 = dVar9;
    iVar3 = unnamed_function_8883(iVar4,&pppuStack_dc,&uStack_100,param2,auStack_a0);
    param1[1] = iVar3;
    if (uStack_d4 < 0) {
      unnamed_function_14769(pppuStack_dc);
    }
    iVar4 = *param1;
    iVar8 = (int)*(char *)(iVar4 + 0xf);
    iVar3 = *(int *)(iVar4 + 8);
    if (-1 < iVar8) {
      iVar3 = iVar8;
    }
    uVar5 = iVar3 + 5;
    if (uVar5 < 0x7fffffef) {
      iVar6 = *(int *)(iVar4 + 4);
      if (uVar5 < 0xb) {
        uStack_f8._0_4_ = CONCAT13((char)uVar5,(undefined3)uStack_f8);
        puVar2 = &uStack_100;
      }
      else {
        puVar2 = (undefined8 *)export::_Znwm((uVar5 & 0x7ffffff0) + 0x10);
        uStack_f8 = CONCAT44(uStack_f8._4_4_,(uVar5 & 0x7ffffff0) + 0x80000010);
        uStack_100 = CONCAT44(uVar5,puVar2);
      }
      if (iVar3 != 0) {
        if (-1 < iVar8) {
          iVar6 = iVar4 + 4;
        }
        memory_copy(0,0,iVar3,iVar6,puVar2);
      }
      puVar7 = (undefined4 *)((int)puVar2 + iVar3);
      *(undefined1 *)((int)puVar7 + 5) = 0;
      *(undefined1 *)(puVar7 + 1) = uRam00130730;
      *puVar7 = uRam0013072c;
      iVar3 = unnamed_function_8883(iVar4,&uStack_100,&uStack_20,param2,auStack_48);
      param1[2] = iVar3;
      if (uStack_f8._3_1_ < '\0') {
        unnamed_function_14769((undefined4)uStack_100);
      }
      uRam001f2fd8 = 0;
      if ((piStack_7c != (int *)0x0) &&
         (iVar3 = piStack_7c[1], piStack_7c[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
        iVar3 = piStack_7c[2];
        if ((iVar3 == 0) || (piStack_7c[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_7c + 0x10) * 4))(piStack_7c);
        }
      }
      if ((piStack_84 != (int *)0x0) &&
         (iVar3 = piStack_84[1], piStack_84[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(piStack_84);
        iVar3 = piStack_84[2];
        if ((iVar3 == 0) || (piStack_84[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_84 + 0x10) * 4))(piStack_84);
        }
      }
      if ((piStack_8c != (int *)0x0) &&
         (iVar3 = piStack_8c[1], piStack_8c[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(piStack_8c);
        iVar3 = piStack_8c[2];
        if ((iVar3 == 0) || (piStack_8c[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_8c + 0x10) * 4))(piStack_8c);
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
      if ((piStack_2c != (int *)0x0) &&
         (iVar3 = piStack_2c[1], piStack_2c[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
        iVar3 = piStack_2c[2];
        if ((iVar3 == 0) || (piStack_2c[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_2c + 0x10) * 4))(piStack_2c);
        }
      }
      if ((piStack_34 != (int *)0x0) &&
         (iVar3 = piStack_34[1], piStack_34[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
        iVar3 = piStack_34[2];
        if ((iVar3 == 0) || (piStack_34[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_34 + 0x10) * 4))(piStack_34);
        }
      }
      return;
    }
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F8724   WASM index 8724  Address 0x8086281f */

void unnamed_function_8724(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined8 uStack_20;
  undefined2 uStack_18;
  short sStack_16;
  undefined8 *puStack_10;
  int aiStack_c [2];
  int iStack_4;
  
  iStack_4 = 0;
  iVar4 = 0;
  iVar2 = *param2;
  if (iRam001f541c != 0) {
    iStack_4 = *(int *)(iRam001f541c + 0x264);
    iVar4 = *(int *)(iRam001f541c + 0x268);
    if (iVar4 == 0) {
      iVar4 = 0;
    }
    else {
      *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
    }
  }
  *(int *)(iVar2 + 0x4c) = iStack_4;
  piVar3 = *(int **)(iVar2 + 0x50);
  *(int *)(iVar2 + 0x50) = iVar4;
  if (piVar3 != (int *)0x0) {
    iVar4 = piVar3[1];
    piVar3[1] = iVar4 + -1;
    if (iVar4 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
      iVar4 = piVar3[2];
      if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    iStack_4 = *(int *)(iVar2 + 0x4c);
  }
  if (iStack_4 != 0) {
    iVar4 = *(int *)(iVar2 + 0x74);
    piVar3 = *(int **)(iVar2 + 0x78);
    if (piVar3 != (int *)0x0) {
      piVar3[2] = piVar3[2] + 2;
      iStack_4 = *(int *)(iVar2 + 0x4c);
    }
    sStack_16 = 0xa00;
    uStack_20 = uRam0013db1d;
    uStack_18 = uRam0013db25;
    iStack_4 = iStack_4 + 0x11c;
    puStack_10 = &uStack_20;
    unnamed_function_6992(aiStack_c,&iStack_4,&uStack_20,&puStack_10);
    piVar1 = (int *)export::_Znwm(0xc);
    piVar1[2] = (int)piVar3;
    piVar1[1] = iVar4;
    *piVar1 = iVar2;
    *(undefined4 *)(aiStack_c[0] + 0x1c) = 0x25e5;
    uVar5 = *(undefined4 *)(aiStack_c[0] + 0x14);
    *(int **)(aiStack_c[0] + 0x14) = piVar1;
    iVar4 = *(int *)(aiStack_c[0] + 0x20);
    *(undefined4 *)(aiStack_c[0] + 0x20) = 0x1c73d4;
    uVar6 = *(uint *)(iVar4 + 4);
    if (uVar6 != 0) {
      (**(code **)((ulonglong)uVar6 * 4))(uVar5);
    }
    if (sStack_16 < 0) {
      unnamed_function_14769((undefined4)uStack_20);
    }
    if ((piVar3 != (int *)0x0) &&
       ((iVar4 = piVar3[2], iVar4 == 0 || (piVar3[2] = iVar4 + -1, iVar4 == 0)))) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT416(0);
  *param1 = ZEXT416(0);
  return;
}



/* F8725   WASM index 8725  Address 0x80862a25 */

void unnamed_function_8725(undefined1 (*param1) [16],undefined4 *param2,undefined4 param3)

{
  undefined4 param2_00;
  undefined4 param1_00;
  
  param1_00 = *param2;
  param2_00 = unnamed_function_7012(param3,0);
  unnamed_function_8741(param1_00,param2_00);
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F8726   WASM index 8726  Address 0x80862a6e */

void unnamed_function_8726(undefined1 (*param1) [16],undefined4 *param2,undefined4 param3)

{
  undefined4 param2_00;
  undefined4 param1_00;
  
  param1_00 = *param2;
  param2_00 = unnamed_function_7012(param3,0);
  unnamed_function_8743(param1_00,param2_00,0);
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F8727   WASM index 8727  Address 0x80862aba */

void unnamed_function_8727(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  undefined4 in_register_20000004;
  undefined8 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  longlong lVar5;
  double param1_00;
  int iVar6;
  int *piVar7;
  undefined1 auStack_60 [8];
  undefined1 auStack_58 [16];
  undefined8 uStack_48;
  int *piStack_40;
  int *piStack_3c;
  undefined4 uStack_34;
  undefined1 uStack_30;
  undefined1 uStack_2f;
  char cStack_29;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  iVar6 = *param2;
  iVar3 = unnamed_function_12901(iVar6 + 0x28);
  if ((iVar3 == 0) || (piVar7 = *(int **)(iVar6 + 0x48), piVar7 == (int *)0x0)) {
    *(undefined4 *)(iVar6 + 0x70) = 0;
  }
  else {
    cStack_29 = '\x05';
    uStack_34 = uRam00138286;
    uStack_30 = uRam0013828a;
    uStack_2f = 0;
    uStack_48 = 0;
    auStack_58 = ZEXT816(0);
    auStack_60[0] = 5;
    piStack_3c = (int *)export::_Znwm(0x18);
    *piStack_3c = 0x174360;
    *(undefined1 (*) [16])(piStack_3c + 1) = ZEXT816(0);
    piStack_3c[5] = 0;
    piStack_40 = piStack_3c + 3;
    (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))
              (CONCAT44(in_register_20000004,auStack_28),piVar7,&uStack_34,auStack_60);
    iVar3 = unnamed_function_5749(auStack_28);
    if (iVar3 == 0) {
      param1_00 = unnamed_function_5753(auStack_28);
    }
    else {
      lVar5 = unnamed_function_5751(auStack_28);
      param1_00 = (double)lVar5;
    }
    uVar4 = unnamed_function_5280(param1_00);
    uVar2 = (undefined4)((ulonglong)param1_00 >> 0x20);
    *(undefined4 *)(iVar6 + 0x70) = uVar4;
    if ((piStack_4 != (int *)0x0) && (iVar3 = piStack_4[1], piStack_4[1] = iVar3 + -1, iVar3 == 0))
    {
      uVar1 = CONCAT44(uVar2,piStack_4);
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar3 = piStack_4[2];
      if ((iVar3 == 0) || (piStack_4[2] = iVar3 + -1, iVar3 == 0)) {
        uVar1 = CONCAT44(uVar2,piStack_4);
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    if ((piStack_c != (int *)0x0) && (iVar3 = piStack_c[1], piStack_c[1] = iVar3 + -1, iVar3 == 0))
    {
      uVar1 = CONCAT44(uVar2,piStack_c);
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar3 = piStack_c[2];
      if ((iVar3 == 0) || (piStack_c[2] = iVar3 + -1, iVar3 == 0)) {
        uVar1 = CONCAT44(uVar2,piStack_c);
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    if ((piStack_14 != (int *)0x0) &&
       (iVar3 = piStack_14[1], piStack_14[1] = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44(uVar2,piStack_14);
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar3 = piStack_14[2];
      if ((iVar3 == 0) || (piStack_14[2] = iVar3 + -1, iVar3 == 0)) {
        uVar1 = CONCAT44(uVar2,piStack_14);
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    piVar7 = piStack_3c;
    if ((piStack_3c != (int *)0x0) &&
       (iVar3 = piStack_3c[1], piStack_3c[1] = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44(uVar2,piStack_3c);
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar3 = piVar7[2];
      if ((iVar3 == 0) || (piVar7[2] = iVar3 + -1, iVar3 == 0)) {
        uVar1 = CONCAT44(uVar2,piVar7);
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    piVar7 = uStack_48._4_4_;
    if ((uStack_48._4_4_ != (int *)0x0) &&
       (iVar3 = uStack_48._4_4_[1], uStack_48._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44(uVar2,uStack_48._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_48._4_4_ + 8) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar3 = piVar7[2];
      if ((iVar3 == 0) || (piVar7[2] = iVar3 + -1, iVar3 == 0)) {
        uVar1 = CONCAT44(uVar2,piVar7);
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    uVar4 = auStack_58._12_4_;
    if (((int *)auStack_58._12_4_ != (int *)0x0) &&
       (iVar3 = *(int *)(auStack_58._12_4_ + 4), *(int *)(auStack_58._12_4_ + 4) = iVar3 + -1,
       iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._12_4_ + 8) * 4))
                (CONCAT44(uVar2,auStack_58._12_4_));
      iVar3 = *(int *)(uVar4 + 8);
      if ((iVar3 == 0) || (*(int *)(uVar4 + 8) = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
      }
    }
    if (cStack_29 < '\0') {
      unnamed_function_14769(uStack_34);
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F8728   WASM index 8728  Address 0x80862e12 */

void unnamed_function_8728(undefined1 *param1,int *param2)

{
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 2;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)*(int *)(*param2 + 0x70);
  return;
}



/* F8729   WASM index 8729  Address 0x80862e4a */

undefined4 * unnamed_function_8729(undefined4 *param1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puStack_8;
  undefined4 *puStack_4;
  
  *param1 = 0x1c7380;
  piVar1 = (int *)param1[0x1e];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  iVar2 = param1[0x19];
  if (iVar2 != 0) {
    iVar3 = iVar2;
    if (param1[0x1a] != 0) {
      iVar3 = param1[0x1a] * 0xc;
      do {
        if (*(char *)(iVar3 + iVar2 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar3 + iVar2 + -0xc));
        }
        iVar3 = iVar3 + -0xc;
      } while (iVar3 != 0);
      iVar3 = param1[0x19];
    }
    param1[0x1a] = (iVar2 - iVar3) / 0xc;
    unnamed_function_14769(iVar3);
  }
  unnamed_function_8952(param1 + 0x15);
  piVar1 = (int *)param1[0x14];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  unnamed_function_12899(param1 + 10);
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



/* F8730   WASM index 8730  Address 0x80862fef */

void unnamed_function_8730(undefined4 param1)

{
  undefined4 param1_00;
  
  param1_00 = unnamed_function_8729(param1);
  unnamed_function_14769(param1_00);
  return;
}



/* F8731   WASM index 8731  Address 0x80862ffa */

void unnamed_function_8731(int param1,double param2)

{
  int iVar1;
  
  iVar1 = unnamed_function_12901(param1 + 0x28);
  if ((iVar1 != 0) && (*(int *)(param1 + 0x48) != 0)) {
    *(undefined1 *)(*(int *)(param1 + 0x48) + 0x58) = 1;
  }
  return;
}



/* F8732   WASM index 8732  Address 0x8086301d */

void unnamed_function_8732(int param1)

{
  int *piVar1;
  int iVar2;
  undefined8 uStack_10;
  undefined2 uStack_8;
  short sStack_6;
  
  if (*(int *)(param1 + 0x4c) != 0) {
    sStack_6 = 0xa00;
    uStack_10 = uRam0013db1d;
    uStack_8 = uRam0013db25;
    unnamed_function_8733(*(int *)(param1 + 0x4c) + 0x11c,&uStack_10);
    if (sStack_6 < 0) {
      unnamed_function_14769((undefined4)uStack_10);
    }
    piVar1 = *(int **)(param1 + 0x50);
    *(undefined8 *)(param1 + 0x4c) = 0;
    if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
  }
  piVar1 = *(int **)(param1 + 0x78);
  *(undefined8 *)(param1 + 0x74) = 0;
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  unnamed_function_11904(param1);
  unnamed_function_8953(param1 + 0x54);
  unnamed_function_12900(param1 + 0x28);
  *(undefined4 *)(param1 + 0x48) = 0;
  return;
}



/* F8733   WASM index 8733  Address 0x8086315c */

void unnamed_function_8733(undefined4 param1,undefined4 param2)

{
  int iVar1;
  uint uVar2;
  int aiStack_c [2];
  char cStack_4;
  
  iVar1 = unnamed_function_169(param1,param2);
  if (iVar1 != 0) {
    unnamed_function_170(aiStack_c,param1,iVar1);
    iVar1 = aiStack_c[0];
    aiStack_c[0] = 0;
    if (iVar1 != 0) {
      if (cStack_4 == '\x01') {
        uVar2 = *(uint *)(*(int *)(iVar1 + 0x20) + 4);
        if (uVar2 != 0) {
          (**(code **)((ulonglong)uVar2 * 4))(*(undefined4 *)(iVar1 + 0x14));
        }
        if (*(char *)(iVar1 + 0x13) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar1 + 8));
        }
      }
      unnamed_function_14769(iVar1);
    }
  }
  return;
}



/* F8734   WASM index 8734  Address 0x808631de */

undefined4 * unnamed_function_8734(undefined4 *param1)

{
  int iVar1;
  int iVar2;
  
  *param1 = 0x1c73a4;
  if (*(char *)((int)param1 + 0x4f) < '\0') {
    unnamed_function_14769(param1[0x11]);
  }
  iVar1 = param1[0xb];
  if (iVar1 != 0) {
    iVar2 = iVar1;
    if (param1[0xc] != 0) {
      iVar2 = param1[0xc] << 5;
      do {
        if (*(char *)(iVar2 + iVar1 + -0xd) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar2 + iVar1 + -0x18));
        }
        iVar2 = iVar2 + -0x20;
      } while (iVar2 != 0);
      iVar2 = param1[0xb];
    }
    param1[0xc] = iVar1 - iVar2 >> 5;
    unnamed_function_14769(iVar2);
  }
  *param1 = 0x1c130c;
  if (param1[7] != 0) {
    param1[8] = 0;
    unnamed_function_14769(param1[7]);
  }
  if (*(char *)((int)param1 + 0xf) < '\0') {
    unnamed_function_14769(param1[1]);
  }
  return param1;
}



/* F8735   WASM index 8735  Address 0x808632b6 */

void unnamed_function_8735(undefined4 param1)

{
  undefined4 param1_00;
  
  param1_00 = unnamed_function_8734(param1);
  unnamed_function_14769(param1_00);
  return;
}



/* F8736   WASM index 8736  Address 0x808632c2 */

void unnamed_function_8736(int param1,undefined4 param2)

{
  int iVar1;
  undefined4 uStack_2c;
  char cStack_21;
  undefined1 auStack_20 [16];
  undefined8 uStack_10;
  undefined8 uStack_8;
  
  cStack_21 = '\x03';
  uStack_2c = (uint)CONCAT12(uRam00147b2e,uRam00147b2c);
  uStack_10 = 0;
  auStack_20 = ZEXT216(0);
  uStack_8 = 0x4044000000000000;
  iVar1 = unnamed_function_8881(*(undefined4 *)(param1 + 0x10),&uStack_2c,auStack_20);
  *(int *)(param1 + 0x38) = iVar1;
  *(undefined1 *)(iVar1 + 0x90) = 0;
  if (cStack_21 < '\0') {
    unnamed_function_14769(uStack_2c);
  }
  return;
}



/* F8737   WASM index 8737  Address 0x8086336d */

void unnamed_function_8737(int param1,undefined4 param2,double param3)

{
  int iVar1;
  int iVar2;
  double *pdVar3;
  undefined8 *puVar4;
  double *pdVar5;
  double dVar6;
  double *pdVar7;
  
  if (*(char *)(param1 + 0x58) == '\x01') {
    *(undefined1 *)(param1 + 0x58) = 0;
    iVar2 = *(int *)(param1 + 0x30);
    if (iVar2 != 0) {
      pdVar3 = *(double **)(param1 + 0x2c);
      dVar6 = *pdVar3;
      *pdVar3 = dVar6 - param3;
      if (dVar6 - param3 <= 0.0) {
        iVar1 = 1;
        pdVar5 = pdVar3;
        if (iVar2 != 1) {
          iVar1 = 0;
          do {
            puVar4 = (undefined8 *)((int)pdVar3 + iVar1);
            *puVar4 = puVar4[4];
            if (*(char *)((int)puVar4 + 0x13) < '\0') {
              unnamed_function_14769(*(undefined4 *)(puVar4 + 1));
            }
            *(undefined4 *)(puVar4 + 2) = *(undefined4 *)(puVar4 + 6);
            puVar4[1] = puVar4[5];
            *(undefined1 *)((int)puVar4 + 0x33) = 0;
            *(undefined1 *)(puVar4 + 5) = 0;
            *(undefined4 *)((int)puVar4 + 0x14) = *(undefined4 *)((int)puVar4 + 0x34);
            *(undefined1 *)(puVar4 + 3) = *(undefined1 *)(puVar4 + 7);
            iVar1 = iVar1 + 0x20;
          } while (iVar2 * 0x20 + -0x20 != iVar1);
          pdVar5 = (double *)((int)pdVar3 + iVar1);
          iVar1 = *(int *)(param1 + 0x30);
          pdVar3 = *(double **)(param1 + 0x2c);
        }
        if (pdVar3 + iVar1 * 4 != pdVar5) {
          pdVar3 = pdVar3 + iVar1 * 4 + -3;
          do {
            if (*(char *)((int)pdVar3 + 0xb) < '\0') {
              unnamed_function_14769(*(undefined4 *)pdVar3);
            }
            pdVar7 = pdVar3 + -1;
            pdVar3 = pdVar3 + -4;
          } while (pdVar7 != pdVar5);
          pdVar3 = *(double **)(param1 + 0x2c);
        }
        *(int *)(param1 + 0x30) = (int)pdVar5 - (int)pdVar3 >> 5;
      }
    }
  }
  unnamed_function_8738(param1);
  return;
}



/* F8738   WASM index 8738  Address 0x808634e5 */

void unnamed_function_8738(int param1)

{
  char cVar1;
  double dVar2;
  int *param1_00;
  double *pdVar3;
  double *param2;
  double dVar4;
  double dVar5;
  double dVar6;
  int iVar7;
  int iVar8;
  double *param2_00;
  int iVar9;
  int iVar10;
  undefined4 param4;
  
  if (*(int *)(param1 + 0x30) == 0) {
    iVar9 = *(int *)(param1 + 0x38);
    if ((iVar9 != 0) && (*(char *)(iVar9 + 0x90) != '\0')) {
      *(undefined1 *)(iVar9 + 0x90) = 0;
      uRam001f2fd8 = 0;
    }
    return;
  }
  param1_00 = (int *)(param1 + 0x38);
  pdVar3 = *(double **)(param1 + 0x2c);
  param2 = pdVar3 + 1;
  iVar7 = (int)*(char *)(param1 + 0x4f);
  iVar9 = *(int *)(param1 + 0x48);
  if (-1 < iVar7) {
    iVar9 = iVar7;
  }
  iVar10 = (int)*(char *)((int)pdVar3 + 0x13);
  iVar8 = *(int *)((int)pdVar3 + 0xc);
  if (-1 < iVar10) {
    iVar8 = iVar10;
  }
  if (iVar9 == iVar8) {
    iVar8 = *(int *)(param1 + 0x44);
    if (-1 < iVar7) {
      iVar8 = param1 + 0x44;
    }
    param2_00 = *(double **)param2;
    if (-1 < iVar10) {
      param2_00 = param2;
    }
    iVar9 = unnamed_function_14743(iVar8,param2_00,iVar9);
    if (((iVar9 == 0) && (*(char *)(param1 + 0x59) == *(char *)(pdVar3 + 3))) &&
       (*(int *)(param1 + 0x40) != 0)) goto code_r0x808635ba;
  }
  cVar1 = *(char *)(pdVar3 + 3);
  *(char *)(param1 + 0x59) = cVar1;
  param4 = 0x16c40d;
  if (cVar1 == '\0') {
    param4 = 0x16bd89;
  }
  unnamed_function_8723(param1_00,param2,*(undefined4 *)((int)pdVar3 + 0x14),param4);
code_r0x808635ba:
  cVar1 = cRam001f10e5;
  dVar4 = dRam001de1b0 * 0.5;
  iVar9 = *(int *)((int)pdVar3 + 0x14);
  dVar5 = dRam001de1b8 * 0.25;
  dVar2 = 1.0;
  dVar6 = *pdVar3;
  if (dVar6 < 1.0) {
    dVar2 = dVar6;
    if (dVar6 <= 0.0) {
      dVar2 = 0.0;
    }
    dVar5 = (1.0 - dVar2) * 150.0 + dVar5;
  }
  iVar7 = *param1_00;
  if ((iVar7 != 0) && (*(char *)(iVar7 + 0x90) != '\x01')) {
    *(undefined1 *)(iVar7 + 0x90) = 1;
    uRam001f2fd8 = 0;
  }
  unnamed_function_8890(*param1_00,FLOOR((dVar4 - (double)(iVar9 << 3)) + 0.5),FLOOR(dVar5 + 0.5));
  dVar5 = dVar2 * 0.5;
  if (cVar1 == '\0') {
    dVar5 = dVar2;
  }
  iVar9 = *param1_00;
  if ((iVar9 != 0) && (*(double *)(iVar9 + 0x98) != dVar5)) {
    *(double *)(iVar9 + 0x98) = dVar5;
    uRam001f2fd8 = 0;
  }
  return;
}



/* F8739   WASM index 8739  Address 0x808636d4 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void unnamed_function_8739(undefined1 *param1,int param2,int *param3,undefined4 param4)

{
  bool bVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  char *pcVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  uint uVar12;
  int iVar13;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined1 auStack_4c [11];
  undefined1 uStack_41;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined8 uStack_38;
  undefined8 uStack_30;
  int iStack_28;
  undefined4 uStack_24;
  undefined1 uStack_20;
  undefined8 *puStack_14;
  undefined8 **ppuStack_10;
  undefined8 *puStack_c;
  undefined4 *puStack_8;
  
  bVar1 = -1 < *(char *)((int)param3 + 0xb);
  iVar7 = param3[1];
  if (bVar1) {
    iVar7 = (int)*(char *)((int)param3 + 0xb);
  }
  if (iVar7 == 4) {
    piVar5 = (int *)*param3;
    if (bVar1) {
      piVar5 = param3;
    }
    if (*piVar5 == 0x68737570) {
      uStack_3c = 5;
      uStack_40 = 0x143e3b;
      uStack_38 = 0x4010000000000000;
      uStack_68 = 0x500143e3b;
      pcVar4 = (char *)unnamed_function_7014(param4,&uStack_68);
      uStack_41 = 0;
      auStack_4c[0] = 0;
      puVar6 = (undefined4 *)(param2 + 0x2c);
      puVar11 = *(undefined8 **)(pcVar4 + 0x10);
      if (*pcVar4 != '\x03') {
        puVar11 = (undefined8 *)auStack_4c;
      }
      if (*(char *)((int)puVar11 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_30,*(undefined4 *)puVar11,*(undefined4 *)((int)puVar11 + 4));
      }
      else {
        iStack_28 = *(undefined4 *)(puVar11 + 1);
        uStack_30 = *puVar11;
      }
      uStack_50 = 3;
      uStack_54 = 0x13a8f3;
      uStack_70 = 0x30013a8f3;
      pcVar4 = (char *)unnamed_function_7014(param4,&uStack_70);
      uStack_58 = 6;
      uStack_5c = 0x12f9a9;
      uStack_78 = 0x60012f9a9;
      uStack_24 = (undefined4)(longlong)*(double *)(pcVar4 + 8);
      if (1 < (byte)(*pcVar4 - 1U)) {
        uStack_24 = 0;
      }
      pcVar4 = (char *)unnamed_function_7014(param4,&uStack_78);
      uStack_20 = (byte)(*pcVar4 - 1U) < 2 && (int)(longlong)*(double *)(pcVar4 + 8) != 0;
      puStack_14 = (undefined8 *)(*(int *)(param2 + 0x2c) + *(int *)(param2 + 0x30) * 0x20);
      puStack_c = &uStack_38;
      ppuStack_10 = &puStack_14;
      puStack_8 = puVar6;
      if (*(int *)(param2 + 0x30) == *(int *)(param2 + 0x34)) {
        iVar7 = *(int *)(param2 + 0x30);
        uVar8 = iVar7 + 1;
        if (0x7ffffff < uVar8) {
          unnamed_function_201();
          do {
            halt_trap();
          } while( true );
        }
        uVar12 = *(uint *)(param2 + 0x34) << 1;
        if (uVar12 <= uVar8) {
          uVar12 = uVar8;
        }
        uVar8 = 0x7ffffff;
        if (*(uint *)(param2 + 0x34) < 0x3ffffff) {
          uVar8 = uVar12;
        }
        if (uVar8 == 0) {
          iVar13 = 0;
        }
        else {
          if (0x7ffffff < uVar8) {
            unnamed_function_197();
            do {
              halt_trap();
            } while( true );
          }
          iVar13 = export::_Znwm(uVar8 << 5);
        }
        puVar9 = (undefined8 *)(iVar13 + iVar7 * 0x20);
        *puVar9 = uStack_38;
        *(int *)(puVar9 + 2) = iStack_28;
        puVar9[1] = uStack_30;
        uStack_30 = 0;
        iStack_28 = 0;
        *(undefined1 *)(puVar9 + 3) = uStack_20;
        *(undefined4 *)((int)puVar9 + 0x14) = uStack_24;
        iVar7 = *(int *)(param2 + 0x30);
        iVar13 = iVar7 * 0x20;
        puVar10 = puVar9 + iVar7 * -4;
        puVar11 = (undefined8 *)*puVar6;
        if (iVar7 != 0) {
          puVar2 = puVar11;
          puVar3 = puVar10;
          if ((iVar13 - 0x20U & 0x20) == 0) {
            *puVar10 = *puVar11;
            *(undefined4 *)(puVar10 + 2) = *(undefined4 *)(puVar11 + 2);
            puVar10[1] = puVar11[1];
            *(undefined4 *)(puVar11 + 2) = 0;
            puVar11[1] = 0;
            *(undefined1 *)(puVar10 + 3) = *(undefined1 *)(puVar11 + 3);
            *(undefined4 *)((int)puVar10 + 0x14) = *(undefined4 *)((int)puVar11 + 0x14);
            puVar2 = puVar11 + 4;
            puVar3 = puVar10 + 4;
          }
          if (iVar13 - 0x20U != 0) {
            do {
              *puVar3 = *puVar2;
              *(undefined4 *)(puVar3 + 2) = *(undefined4 *)(puVar2 + 2);
              puVar3[1] = puVar2[1];
              puVar2[1] = 0;
              *(undefined4 *)(puVar2 + 2) = 0;
              *(undefined4 *)((int)puVar3 + 0x14) = *(undefined4 *)((int)puVar2 + 0x14);
              *(undefined1 *)(puVar3 + 3) = *(undefined1 *)(puVar2 + 3);
              puVar3[4] = puVar2[4];
              *(undefined4 *)(puVar3 + 6) = *(undefined4 *)(puVar2 + 6);
              puVar3[5] = puVar2[5];
              puVar2[5] = 0;
              *(undefined4 *)(puVar2 + 6) = 0;
              *(undefined1 *)(puVar3 + 7) = *(undefined1 *)(puVar2 + 7);
              *(undefined4 *)((int)puVar3 + 0x34) = *(undefined4 *)((int)puVar2 + 0x34);
              puVar3 = puVar3 + 8;
              puVar2 = puVar2 + 8;
            } while (puVar2 != puVar11 + iVar7 * 4);
          }
          puVar11 = puVar11 + 2;
          iVar7 = iVar13;
          do {
            if (*(char *)((int)puVar11 + 3) < '\0') {
              unnamed_function_14769(*(undefined4 *)(puVar11 + -1));
            }
            puVar11 = puVar11 + 4;
            iVar7 = iVar7 + -0x20;
          } while (iVar7 != 0);
          puVar11 = (undefined8 *)*puVar6;
        }
        *puVar6 = puVar10;
        *(uint *)(param2 + 0x34) = uVar8;
        *(int *)(param2 + 0x30) = iVar13 + 0x20 >> 5;
        if (puVar11 != (undefined8 *)0x0) {
          unnamed_function_14769(puVar11);
        }
        *ppuStack_10 = puVar9 + 4;
      }
      else {
        *puStack_14 = uStack_38;
        *(int *)(puStack_14 + 2) = iStack_28;
        puStack_14[1] = uStack_30;
        iStack_28 = 0;
        uStack_30 = 0;
        *(undefined4 *)((int)puStack_14 + 0x14) = uStack_24;
        *(undefined1 *)(puStack_14 + 3) = uStack_20;
        puStack_14 = puStack_14 + 4;
      }
      *(int *)(param2 + 0x30) = (int)puStack_14 - *(int *)(param2 + 0x2c) >> 5;
      if (iStack_28 < 0) {
        unnamed_function_14769((undefined4)uStack_30);
      }
    }
  }
  else if (iVar7 == 5) {
    piVar5 = (int *)*param3;
    if (bVar1) {
      piVar5 = param3;
    }
    if (*piVar5 == 0x61656c63 && (char)piVar5[1] == 'r') {
      iVar13 = *(int *)(param2 + 0x2c);
      iVar7 = iVar13;
      if (*(int *)(param2 + 0x30) != 0) {
        iVar7 = *(int *)(param2 + 0x30) << 5;
        do {
          if (*(char *)(iVar7 + iVar13 + -0xd) < '\0') {
            unnamed_function_14769(*(undefined4 *)(iVar7 + iVar13 + -0x18));
          }
          iVar7 = iVar7 + -0x20;
        } while (iVar7 != 0);
        iVar7 = *(int *)(param2 + 0x2c);
      }
      *(int *)(param2 + 0x30) = iVar13 - iVar7 >> 5;
      unnamed_function_8738(param2);
    }
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 2;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)*(int *)(param2 + 0x30);
  return;
}



/* F8740   WASM index 8740  Address 0x80863c70 */

void unnamed_function_8740(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  undefined4 param2_00;
  int iVar1;
  undefined4 param1_00;
  
  iVar1 = ((undefined4 *)*param2)[2];
  if ((iVar1 != 0) && (*(int *)(iVar1 + 4) != -1)) {
    param1_00 = *(undefined4 *)*param2;
    param2_00 = unnamed_function_7012(param3,0);
    unnamed_function_8741(param1_00,param2_00);
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F8741   WASM index 8741  Address 0x80863cd8 */

void unnamed_function_8741(int param1,undefined4 param2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined1 (*pauVar4) [16];
  double dVar5;
  int *piVar6;
  int iVar7;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined1 auStack_50 [4];
  undefined1 auStack_4c [12];
  int *piStack_40;
  int *piStack_3c;
  undefined1 auStack_38 [8];
  undefined4 uStack_30;
  int *piStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  uint uStack_10;
  int iStack_c;
  undefined4 uStack_8;
  undefined8 *puStack_4;
  
  iVar1 = unnamed_function_7010(param2);
  if (iVar1 != 0) {
    uStack_14 = 4;
    uStack_18 = 0x130738;
    uStack_68 = 0x400130738;
    uVar2 = unnamed_function_7014(param2,&uStack_68);
    iVar1 = unnamed_function_7010(uVar2);
    if (iVar1 == 0) {
      uStack_10 = uStack_10 & 0xffffff00;
      uStack_8 = uStack_8 & 0xffffff;
    }
    else {
      uStack_1c = 4;
      uStack_20 = 0x130738;
      uStack_70 = 0x400130738;
      uVar2 = unnamed_function_7014(param2,&uStack_70);
      unnamed_function_5761(&uStack_10,uVar2);
    }
    uStack_24 = 4;
    uStack_28 = 0x142bfb;
    uStack_78 = 0x400142bfb;
    uVar2 = unnamed_function_7014(param2,&uStack_78);
    dVar5 = unnamed_function_5753(uVar2);
    if (dVar5 == 1.0) {
      iVar7 = (int)uStack_8._3_1_;
      iVar1 = iStack_c;
      if (-1 < iVar7) {
        iVar1 = iVar7;
      }
      if (iVar1 != 0) {
        if (*(int *)(param1 + 0x54) == 0) {
          puStack_4 = (undefined8 *)(*(int *)(param1 + 100) + *(int *)(param1 + 0x68) * 0xc);
          auStack_4c._4_4_ = param1 + 100;
          auStack_4c._0_4_ = &uStack_10;
          auStack_50 = (undefined1  [4])&puStack_4;
          if (*(int *)(param1 + 0x68) == *(int *)(param1 + 0x6c)) {
            unnamed_function_174(auStack_50);
          }
          else {
            if (iVar7 < 0) {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (puStack_4,uStack_10,iStack_c);
            }
            else {
              *(uint *)(puStack_4 + 1) = uStack_8;
              *puStack_4 = CONCAT44(iStack_c,uStack_10);
            }
            puStack_4 = (undefined8 *)((int)puStack_4 + 0xc);
          }
          *(int *)(param1 + 0x68) = ((int)puStack_4 - *(int *)(param1 + 100)) / 0xc;
          if (*(char *)(param1 + 0x60) == '\0') {
            *(undefined1 *)(param1 + 0x60) = 1;
            iVar1 = *(int *)(param1 + 0x74);
            piVar6 = *(int **)(param1 + 0x78);
            if (piVar6 == (int *)0x0) {
              uVar2 = unnamed_function_8949();
            }
            else {
              piVar6[2] = piVar6[2] + 1;
              uVar2 = unnamed_function_8949();
              piVar6[2] = piVar6[2] + 1;
            }
            auStack_4c._4_4_ = 0x25e6;
            auStack_4c._8_4_ = 0x1c73c0;
            piVar3 = (int *)export::_Znwm(0xc);
            piVar3[2] = (int)piVar6;
            piVar3[1] = iVar1;
            *piVar3 = param1;
            auStack_50 = (undefined1  [4])piVar3;
            unnamed_function_11902(uVar2,auStack_50,param1);
            if (*(uint *)(auStack_4c._8_4_ + 4) != 0) {
              (**(code **)((ulonglong)*(uint *)(auStack_4c._8_4_ + 4) * 4))(auStack_50);
            }
            if ((piVar6 != (int *)0x0) &&
               ((iVar1 = piVar6[2], iVar1 == 0 || (piVar6[2] = iVar1 + -1, iVar1 == 0)))) {
              (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
            }
          }
        }
        else {
          auStack_4c._4_4_ = 0x8a4;
          auStack_4c._8_4_ = 0x1743cc;
          unnamed_function_8956(param1 + 0x54,&uStack_10,auStack_50);
          if (*(uint *)(auStack_4c._8_4_ + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(auStack_4c._8_4_ + 4) * 4))(auStack_50);
          }
        }
      }
    }
    else if (dVar5 == 2.0 || dVar5 == 3.0) {
      uStack_54 = 4;
      uStack_58 = 0x130738;
      uStack_80 = 0x400130738;
      uVar2 = unnamed_function_7014(param2,&uStack_80);
      iVar1 = unnamed_function_7010(uVar2);
      if (iVar1 == 0) {
        auStack_4c._4_8_ = 0;
        auStack_50[0] = 3;
        piStack_3c = (int *)export::_Znwm(0x18);
        *(undefined1 *)((int)piStack_3c + 0x17) = 0;
        *piStack_3c = 0x174328;
        piStack_3c[1] = 0;
        piStack_3c[2] = 0;
        *(undefined1 *)(piStack_3c + 3) = 0;
        _auStack_38 = ZEXT816(0);
        piStack_40 = piStack_3c + 3;
      }
      else {
        uStack_5c = 4;
        uStack_60 = 0x130738;
        uStack_88 = 0x400130738;
        pauVar4 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_88);
        _auStack_50 = *pauVar4;
        piStack_40 = *(int **)pauVar4[1];
        piStack_3c = *(int **)(pauVar4[1] + 4);
        if (piStack_3c != (int *)0x0) {
          piStack_3c[1] = piStack_3c[1] + 1;
        }
        iVar1 = *(int *)(pauVar4[1] + 0xc);
        auStack_38 = *(undefined1 (*) [8])(pauVar4[1] + 8);
        if (iVar1 != 0) {
          *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
        }
        uStack_30 = *(undefined4 *)pauVar4[2];
        piStack_2c = *(int **)(pauVar4[2] + 4);
        if (piStack_2c != (int *)0x0) {
          *(int *)((int)piStack_2c + 4) = *(int *)((int)piStack_2c + 4) + 1;
        }
      }
      unnamed_function_8743(param1,auStack_50,(uint)(dVar5 == 3.0));
      piVar6 = piStack_2c;
      if ((piStack_2c != (int *)0x0) &&
         (iVar1 = piStack_2c[1], piStack_2c[1] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
        iVar1 = piVar6[2];
        if ((iVar1 == 0) || (piVar6[2] = iVar1 + -1, iVar1 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      uVar2 = auStack_38._4_4_;
      if (((int *)auStack_38._4_4_ != (int *)0x0) &&
         (iVar1 = *(int *)(auStack_38._4_4_ + 4), *(int *)(auStack_38._4_4_ + 4) = iVar1 + -1,
         iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_38._4_4_ + 8) * 4))(auStack_38._4_4_);
        iVar1 = *(int *)(uVar2 + 8);
        if ((iVar1 == 0) || (*(int *)(uVar2 + 8) = iVar1 + -1, iVar1 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
        }
      }
      piVar6 = piStack_3c;
      if ((piStack_3c != (int *)0x0) &&
         (iVar1 = piStack_3c[1], piStack_3c[1] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
        iVar1 = piVar6[2];
        if ((iVar1 == 0) || (piVar6[2] = iVar1 + -1, iVar1 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
    }
    if ((int)uStack_8 < 0) {
      unnamed_function_14769(uStack_10);
    }
  }
  return;
}



/* F8742   WASM index 8742  Address 0x808641fc */

void unnamed_function_8742(int *param1)

{
  int iVar1;
  int iVar2;
  int param1_00;
  int iVar3;
  undefined4 auStack_10 [2];
  undefined4 uStack_8;
  int iStack_4;
  
  iVar2 = ((int *)*param1)[2];
  if (((iVar2 != 0) && (*(int *)(iVar2 + 4) != -1)) &&
     (iVar2 = *(int *)*param1, *(char *)(iVar2 + 0x40) == '\x01')) {
    unnamed_function_8954(iVar2 + 0x54);
    param1_00 = *(int *)(iVar2 + 100);
    *(undefined8 *)(iVar2 + 100) = 0;
    iVar1 = 0;
    *(undefined4 *)(iVar2 + 0x6c) = 0;
    if (*(int *)(iVar2 + 0x68) == 0) {
      if (param1_00 == 0) {
        return;
      }
    }
    else {
      iVar3 = *(int *)(iVar2 + 0x68) * 0xc;
      do {
        iStack_4 = 0x1743cc;
        uStack_8 = 0x8a4;
        unnamed_function_8956(iVar2 + 0x54,iVar1 + param1_00,auStack_10);
        if (*(uint *)(iStack_4 + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(iStack_4 + 4) * 4))(auStack_10[0]);
        }
        iVar1 = iVar1 + 0xc;
      } while (iVar3 != iVar1);
      if (param1_00 == 0) {
        return;
      }
      do {
        if (*(char *)(iVar3 + param1_00 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar3 + param1_00 + -0xc));
        }
        iVar3 = iVar3 + -0xc;
      } while (iVar3 != 0);
    }
    unnamed_function_14769(param1_00);
  }
  return;
}



/* F8743   WASM index 8743  Address 0x80864305 */

void unnamed_function_8743(int param1,char *param2,int param3)

{
  bool bVar1;
  undefined1 auVar2 [16];
  undefined4 in_register_20000004;
  undefined8 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  short *psVar7;
  undefined8 *puVar8;
  undefined4 ******ppppppuVar9;
  undefined4 ******ppppppuVar10;
  longlong lVar11;
  double param1_00;
  int *piVar12;
  uint uVar13;
  undefined8 *puVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  int iVar20;
  undefined8 uStack_258;
  undefined8 uStack_250;
  undefined8 uStack_248;
  undefined8 uStack_240;
  undefined1 auStack_238 [16];
  undefined8 uStack_228;
  undefined8 uStack_220;
  double dStack_218;
  undefined8 uStack_210;
  undefined1 auStack_208 [16];
  undefined8 uStack_1f8;
  undefined1 auStack_1f0 [16];
  undefined8 uStack_1e0;
  undefined1 auStack_1d8 [16];
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined4 uStack_1b8;
  undefined4 auStack_1b0 [2];
  undefined1 auStack_1a8 [16];
  undefined1 auStack_198 [8];
  undefined8 uStack_190;
  undefined1 uStack_188;
  undefined8 uStack_180;
  int *piStack_178;
  int *piStack_174;
  undefined1 auStack_170 [12];
  int *piStack_164;
  undefined4 *puStack_160;
  undefined4 uStack_15c;
  undefined8 *puStack_158;
  longlong lStack_154;
  undefined4 uStack_14c;
  undefined1 uStack_148;
  char cStack_141;
  undefined1 auStack_140 [20];
  int *piStack_12c;
  int *piStack_124;
  int *piStack_11c;
  short sStack_118;
  char cStack_116;
  int *piStack_104;
  int *piStack_fc;
  int *piStack_f4;
  undefined1 uStack_f0;
  undefined7 uStack_ef;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined1 auStack_d8 [16];
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined1 uStack_c0;
  undefined7 uStack_bf;
  double dStack_b8;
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
  undefined4 uStack_48;
  undefined4 *****pppppuStack_44;
  uint uStack_40;
  char cStack_39;
  undefined4 *****pppppuStack_38;
  uint uStack_34;
  undefined4 uStack_30;
  undefined4 *****pppppuStack_2c;
  uint uStack_28;
  undefined4 uStack_24;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  if (*param2 == '\0') {
    return;
  }
  unnamed_function_5761(&pppppuStack_44,param2);
  unnamed_function_11591(auStack_1b0,&pppppuStack_44);
  unnamed_function_8945(&uStack_50,auStack_1b0);
  if (auStack_1a8[3] < '\0') {
    unnamed_function_14769(auStack_1b0[0]);
  }
  iVar4 = unnamed_function_12901(param1 + 0x28);
  if ((iVar4 != 0) && (piVar12 = *(int **)(param1 + 0x48), piVar12 != (int *)0x0)) {
    auVar2._8_8_ = 0;
    auVar2._0_8_ = uStack_190;
    _auStack_198 = auVar2 << 0x40;
    auStack_1a8 = ZEXT816(0);
    auStack_1b0[0] = CONCAT31(auStack_1b0[0]._1_3_,5);
    puVar5 = (undefined4 *)export::_Znwm(0x18);
    puVar5[5] = 0;
    *puVar5 = 0x174360;
    *(undefined1 (*) [16])(puVar5 + 1) = ZEXT816(0);
    uStack_54 = 5;
    uStack_58 = 0x143e3b;
    uStack_190._0_4_ = puVar5 + 3;
    uStack_190._4_4_ = puVar5;
    if (uStack_48 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_90,uStack_50,uStack_4c);
    }
    else {
      iStack_88 = uStack_48;
      uStack_90 = CONCAT44(uStack_4c,uStack_50);
    }
    uStack_78 = 0;
    uStack_80 = 3;
    puStack_6c = (undefined4 *)export::_Znwm(0x18);
    *puStack_6c = 0x174328;
    *(undefined8 *)(puStack_6c + 1) = 0;
    puStack_6c[5] = iStack_88;
    *(undefined8 *)(puStack_6c + 3) = uStack_90;
    auStack_1d8 = ZEXT816(0);
    puStack_70 = puStack_6c + 3;
    uStack_90 = 0;
    iStack_88 = 0;
    auStack_1f0._1_7_ = uStack_7f;
    auStack_1f0[0] = uStack_80;
    auStack_1f0._8_8_ = uStack_78;
    uStack_1c8 = CONCAT44(uStack_54,uStack_58);
    uStack_1e0 = CONCAT44(puStack_6c,puStack_70);
    auStack_68 = auStack_1d8;
    unnamed_function_7016(auStack_1b0,&uStack_1c8,auStack_1f0);
    if (iStack_88 < 0) {
      unnamed_function_14769((undefined4)uStack_90);
    }
    uStack_94 = 3;
    uStack_98 = 0x13a8f3;
    uVar17 = unnamed_function_8944(&uStack_50);
    uStack_c0 = 2;
    uStack_b0 = 0;
    auStack_a8 = ZEXT816(0);
    uStack_210 = 0;
    auStack_208 = ZEXT816(0);
    dStack_218 = (double)uVar17;
    uStack_1f8 = CONCAT44(uStack_94,uStack_98);
    uStack_220 = CONCAT71(uStack_bf,2);
    dStack_b8 = dStack_218;
    unnamed_function_7016(auStack_1b0,&uStack_1f8,&uStack_220);
    uStack_c4 = 6;
    uStack_c8 = 0x12f9a9;
    uStack_f0 = 2;
    uStack_248 = 0x3ff0000000000000;
    if (param3 == 0) {
      uStack_248 = 0;
    }
    uStack_e0 = 0;
    auStack_d8 = ZEXT816(0);
    uStack_240 = 0;
    auStack_238 = ZEXT816(0);
    uStack_228 = 0x60012f9a9;
    uStack_250 = CONCAT71(uStack_ef,2);
    uStack_e8 = uStack_248;
    unnamed_function_7016(auStack_1b0,&uStack_228,&uStack_250);
    uStack_8 = CONCAT13(4,(undefined3)uStack_8);
    uStack_10 = CONCAT35(uStack_10._5_3_,0x68737570);
    (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))
              (CONCAT44(in_register_20000004,&sStack_118),piVar12,&uStack_10,auStack_1b0);
    iVar4 = unnamed_function_5749(&sStack_118);
    if (iVar4 == 0) {
      param1_00 = unnamed_function_5753(&sStack_118);
    }
    else {
      lVar11 = unnamed_function_5751(&sStack_118);
      param1_00 = (double)lVar11;
    }
    uVar6 = unnamed_function_5280(param1_00);
    piVar12 = piStack_f4;
    in_register_20000004 = (undefined4)((ulonglong)param1_00 >> 0x20);
    *(undefined4 *)(param1 + 0x70) = uVar6;
    if ((piStack_f4 != (int *)0x0) &&
       (iVar4 = piStack_f4[1], piStack_f4[1] = iVar4 + -1, iVar4 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,piStack_f4);
      (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 8) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar4 = piVar12[2];
      if ((iVar4 == 0) || (piVar12[2] = iVar4 + -1, iVar4 == 0)) {
        uVar3 = CONCAT44(in_register_20000004,piVar12);
        (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar3);
        in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar12 = piStack_fc;
    if ((piStack_fc != (int *)0x0) &&
       (iVar4 = piStack_fc[1], piStack_fc[1] = iVar4 + -1, iVar4 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,piStack_fc);
      (**(code **)((ulonglong)*(uint *)(*piStack_fc + 8) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar4 = piVar12[2];
      if ((iVar4 == 0) || (piVar12[2] = iVar4 + -1, iVar4 == 0)) {
        uVar3 = CONCAT44(in_register_20000004,piVar12);
        (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar3);
        in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar12 = piStack_104;
    if ((piStack_104 != (int *)0x0) &&
       (iVar4 = piStack_104[1], piStack_104[1] = iVar4 + -1, iVar4 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,piStack_104);
      (**(code **)((ulonglong)*(uint *)(*piStack_104 + 8) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar4 = piVar12[2];
      if ((iVar4 == 0) || (piVar12[2] = iVar4 + -1, iVar4 == 0)) {
        uVar3 = CONCAT44(in_register_20000004,piVar12);
        (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar3);
        in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    if ((int)uStack_8 < 0) {
      unnamed_function_14769((undefined8 *)uStack_10);
    }
    piVar12 = uStack_190._4_4_;
    if ((uStack_190._4_4_ != (int *)0x0) &&
       (iVar4 = uStack_190._4_4_[1], uStack_190._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,uStack_190._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_190._4_4_ + 8) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar4 = piVar12[2];
      if ((iVar4 == 0) || (piVar12[2] = iVar4 + -1, iVar4 == 0)) {
        uVar3 = CONCAT44(in_register_20000004,piVar12);
        (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar3);
        in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    uVar6 = auStack_198._4_4_;
    if (((int *)auStack_198._4_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_198._4_4_ + 4), *(int *)(auStack_198._4_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,auStack_198._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_198._4_4_ + 8) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar4 = *(int *)(uVar6 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar6 + 8) = iVar4 + -1, iVar4 == 0)) {
        uVar3 = CONCAT44(in_register_20000004,uVar6);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar3);
        in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    uVar6 = auStack_1a8._12_4_;
    if (((int *)auStack_1a8._12_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_1a8._12_4_ + 4), *(int *)(auStack_1a8._12_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,auStack_1a8._12_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1a8._12_4_ + 8) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar4 = *(int *)(uVar6 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar6 + 8) = iVar4 + -1, iVar4 == 0)) {
        uVar3 = CONCAT44(in_register_20000004,uVar6);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar3);
        in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
  }
  uStack_148 = 0;
  uStack_14c = 0x74616863;
  cStack_141 = '\x04';
  puStack_158 = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puStack_158 + 0xd) = 0;
  *puStack_158 = CONCAT35(uRam0013fb62,uRam0013fb5d);
  *(ulonglong *)((int)puStack_158 + 5) = CONCAT53(uRam0013fb65,uRam0013fb62);
  lStack_154 = -0x7fffffeffffffff3;
  auStack_1a8 = ZEXT816(0x3ff0000000000000);
  auStack_1b0[0] = CONCAT31(auStack_1b0[0]._1_3_,2);
  _auStack_198 = ZEXT816(0);
  cStack_116 = cRam001c73d2;
  sStack_118 = sRam001c73d0;
  uVar17 = (uint)cStack_39;
  uVar18 = uStack_40;
  if (-1 < (int)uVar17) {
    uVar18 = uVar17;
  }
  if (2 < (int)uVar18) {
    ppppppuVar10 = (undefined4 ******)pppppuStack_44;
    if (-1 < (int)uVar17) {
      ppppppuVar10 = &pppppuStack_44;
    }
    ppppppuVar9 = ppppppuVar10;
    uVar19 = uVar18;
    while( true ) {
      psVar7 = (short *)unnamed_function_14742(ppppppuVar9,0x7b,uVar19 - 2);
      if (psVar7 == (short *)0x0) break;
      if (*psVar7 == sStack_118 && (char)psVar7[1] == cStack_116) {
        if ((psVar7 != (short *)((int)ppppppuVar10 + uVar18)) &&
           ((int)psVar7 - (int)ppppppuVar10 != -1)) {
          uStack_1b8 = 0;
          uStack_1c0 = 0;
          uVar19 = 0;
          goto code_r0x80864a52;
        }
        break;
      }
      ppppppuVar9 = (undefined4 ******)((int)psVar7 + 1);
      uVar19 = (int)((int)ppppppuVar10 + uVar18) - (int)ppppppuVar9;
      if ((int)uVar19 < 3) break;
    }
  }
  unnamed_function_8945(&uStack_1c0,&pppppuStack_44);
  goto code_r0x8086506a;
  while( true ) {
    iVar4 = (int)ppppppuVar10 + uVar19;
    uVar13 = uVar17;
    while( true ) {
      psVar7 = (short *)unnamed_function_14742(iVar4,0x7b,uVar13 - 2);
      if (psVar7 == (short *)0x0) goto code_r0x80864b0a;
      if (*psVar7 == sStack_118 && (char)psVar7[1] == cStack_116) break;
      iVar4 = (int)psVar7 + 1;
      uVar13 = (int)(uVar18 + (int)ppppppuVar10) - iVar4;
      if ((int)uVar13 < 3) goto code_r0x80864b0a;
    }
    if (((psVar7 == (short *)(uVar18 + (int)ppppppuVar10)) ||
        (uVar13 = (int)psVar7 - (int)ppppppuVar10, uVar13 == 0xffffffff)) || (uVar18 < uVar13))
    goto code_r0x80864b0a;
    iVar4 = unnamed_function_14742(uVar13 + (int)ppppppuVar10,0x7d,uVar18 - uVar13);
    if ((iVar4 == 0) || (iVar4 - (int)ppppppuVar10 == -1)) goto code_r0x80864b0a;
    if (uVar13 - uVar19 <= uVar17) {
      uVar17 = uVar13 - uVar19;
    }
    if (0x7fffffee < uVar17) goto code_r0x808655c6;
    if (uVar17 < 0xb) {
      uStack_24 = CONCAT13((char)uVar17,(undefined3)uStack_24);
      ppppppuVar9 = &pppppuStack_2c;
    }
    else {
      ppppppuVar9 = (undefined4 ******)export::_Znwm((uVar17 & 0x7ffffff0) + 0x10);
      uStack_24 = (uVar17 & 0x7ffffff0) + 0x80000010;
      pppppuStack_2c = ppppppuVar9;
      uStack_28 = uVar17;
    }
    if (uVar17 != 0) {
      memory_copy(0,0,uVar17,(int)ppppppuVar10 + uVar19,ppppppuVar9);
    }
    *(undefined1 *)(uVar17 + (int)ppppppuVar9) = 0;
    unnamed_function_8945(&uStack_20,&pppppuStack_2c);
    ppppppuVar9 = (undefined4 ******)pppppuStack_44;
    uVar18 = (uint)cStack_39;
    uVar17 = uStack_40;
    if (-1 < (int)uVar18) {
      uVar17 = uVar18;
    }
    if (uVar17 < uVar13) {
      unnamed_function_655();
      do {
        halt_trap();
      } while( true );
    }
    uVar19 = (iVar4 - (int)ppppppuVar10) + 1;
    uVar16 = uVar17 - uVar13;
    if (uVar19 - uVar13 <= uVar17 - uVar13) {
      uVar16 = uVar19 - uVar13;
    }
    if (0x7fffffee < uVar16) goto code_r0x808655c6;
    if (uVar16 < 0xb) {
      uStack_30 = CONCAT13((char)uVar16,(undefined3)uStack_30);
      ppppppuVar10 = &pppppuStack_38;
    }
    else {
      ppppppuVar10 = (undefined4 ******)export::_Znwm((uVar16 & 0x7ffffff0) + 0x10);
      uStack_30 = (uVar16 & 0x7ffffff0) + 0x80000010;
      pppppuStack_38 = ppppppuVar10;
      uStack_34 = uVar16;
    }
    if (uVar16 != 0) {
      if (-1 < (int)uVar18) {
        ppppppuVar9 = &pppppuStack_44;
      }
      memory_copy(0,0,uVar16,(int)ppppppuVar9 + uVar13,ppppppuVar10);
    }
    *(undefined1 *)(uVar16 + (int)ppppppuVar10) = 0;
    uVar17 = uStack_34;
    ppppppuVar10 = (undefined4 ******)pppppuStack_38;
    if (-1 < uStack_30._3_1_) {
      uVar17 = (int)uStack_30._3_1_;
      ppppppuVar10 = &pppppuStack_38;
    }
    iVar4 = (uStack_18 & 0x7fffffff) - 1;
    bVar1 = -1 < uStack_18._3_1_;
    if (bVar1) {
      iVar4 = 10;
    }
    iVar20 = uStack_20._4_4_;
    if (bVar1) {
      iVar20 = (int)uStack_18._3_1_;
    }
    if ((uint)(iVar4 - iVar20) < uVar17) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&uStack_20,iVar4,(uVar17 + iVar20) - iVar4,iVar20,iVar20,0,uVar17,ppppppuVar10);
    }
    else if (uVar17 != 0) {
      puVar8 = (undefined8 *)uStack_20;
      if (bVar1) {
        puVar8 = &uStack_20;
      }
      if (uVar17 != 0) {
        memory_copy(0,0,uVar17,ppppppuVar10,iVar20 + (int)puVar8);
      }
      iVar20 = uVar17 + iVar20;
      if ((int)uStack_18 < 0) {
        uStack_20 = CONCAT44(iVar20,(undefined8 *)uStack_20);
      }
      else {
        uStack_18 = CONCAT13((char)iVar20,(undefined3)uStack_18) & 0x7fffffff;
      }
      *(undefined1 *)(iVar20 + (int)puVar8) = 0;
    }
    uVar17 = uStack_18;
    uVar3 = uStack_20;
    uStack_8 = uStack_18;
    uStack_10 = uStack_20;
    uStack_20 = 0;
    uStack_18 = 0;
    uStack_8._3_1_ = (char)(uVar17 >> 0x18);
    uVar18 = (uint)uStack_8._3_1_;
    puVar8 = (undefined8 *)uVar3;
    if (-1 < (int)uVar18) {
      puVar8 = &uStack_10;
    }
    uStack_10._4_4_ = (uint)((ulonglong)uVar3 >> 0x20);
    uVar13 = uStack_10._4_4_;
    if (-1 < (int)uVar18) {
      uVar13 = uVar18;
    }
    iVar4 = (uStack_1b8 & 0x7fffffff) - 1;
    bVar1 = -1 < uStack_1b8._3_1_;
    if (bVar1) {
      iVar4 = 10;
    }
    iVar20 = uStack_1c0._4_4_;
    if (bVar1) {
      iVar20 = (int)uStack_1b8._3_1_;
    }
    uStack_10 = uVar3;
    uStack_8 = uVar17;
    if ((uint)(iVar4 - iVar20) < uVar13) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&uStack_1c0,iVar4,(uVar13 + iVar20) - iVar4,iVar20,iVar20,0,uVar13,puVar8);
    }
    else if (uVar13 != 0) {
      puVar14 = (undefined8 *)uStack_1c0;
      if (bVar1) {
        puVar14 = &uStack_1c0;
      }
      if (uVar13 != 0) {
        memory_copy(0,0,uVar13,puVar8,iVar20 + (int)puVar14);
      }
      iVar20 = uVar13 + iVar20;
      if ((int)uStack_1b8 < 0) {
        uStack_1c0 = CONCAT44(iVar20,(undefined8 *)uStack_1c0);
      }
      else {
        uStack_1b8 = CONCAT13((char)iVar20,(undefined3)uStack_1b8) & 0x7fffffff;
      }
      *(undefined1 *)(iVar20 + (int)puVar14) = 0;
    }
    if ((int)uStack_8 < 0) {
      unnamed_function_14769((undefined8 *)uStack_10);
    }
    if (uStack_30 < 0) {
      unnamed_function_14769(pppppuStack_38);
    }
    if ((int)uStack_18 < 0) {
      unnamed_function_14769((undefined8 *)uStack_20);
    }
    if (uStack_24 < 0) {
      unnamed_function_14769(pppppuStack_2c);
    }
    uVar17 = (uint)cStack_39;
    uVar18 = uStack_40;
    if (-1 < (int)uVar17) {
      uVar18 = uVar17;
    }
    if (uVar18 <= uVar19) break;
code_r0x80864a52:
    ppppppuVar10 = (undefined4 ******)pppppuStack_44;
    if (-1 < (int)uVar17) {
      ppppppuVar10 = &pppppuStack_44;
    }
    uVar17 = uVar18 - uVar19;
    if ((int)uVar17 < 3) {
code_r0x80864b0a:
      if (0x7fffffee < uVar17) {
code_r0x808655c6:
        unnamed_function_209();
        do {
          halt_trap();
        } while( true );
      }
      if (uVar17 < 0xb) {
        uStack_18 = CONCAT13((char)uVar17,(undefined3)uStack_18);
        puVar8 = &uStack_20;
      }
      else {
        puVar8 = (undefined8 *)export::_Znwm((uVar17 & 0x7ffffff0) + 0x10);
        uStack_18 = (uVar17 & 0x7ffffff0) + 0x80000010;
        uStack_20 = CONCAT44(uVar17,puVar8);
      }
      if (uVar17 != 0) {
        memory_copy(0,0,uVar17,(int)ppppppuVar10 + uVar19,puVar8);
      }
      *(undefined1 *)((int)puVar8 + uVar17) = 0;
      unnamed_function_8945(&uStack_10,&uStack_20);
      uVar17 = (uint)uStack_8._3_1_;
      puVar8 = (undefined8 *)uStack_10;
      if (-1 < (int)uVar17) {
        puVar8 = &uStack_10;
      }
      uVar18 = uStack_10._4_4_;
      if (-1 < (int)uVar17) {
        uVar18 = uVar17;
      }
      iVar4 = (uStack_1b8 & 0x7fffffff) - 1;
      iVar20 = (int)uStack_1b8._3_1_;
      if (-1 < iVar20) {
        iVar4 = 10;
      }
      iVar15 = uStack_1c0._4_4_;
      if (-1 < iVar20) {
        iVar15 = iVar20;
      }
      if ((uint)(iVar4 - iVar15) < uVar18) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                  (&uStack_1c0,iVar4,(uVar18 + iVar15) - iVar4,iVar15,iVar15,0,uVar18,puVar8);
      }
      else if (uVar18 != 0) {
        puVar14 = (undefined8 *)uStack_1c0;
        if (-1 < iVar20) {
          puVar14 = &uStack_1c0;
        }
        if (uVar18 != 0) {
          memory_copy(0,0,uVar18,puVar8,iVar15 + (int)puVar14);
        }
        iVar15 = uVar18 + iVar15;
        if ((int)uStack_1b8 < 0) {
          uStack_1c0 = CONCAT44(iVar15,(undefined8 *)uStack_1c0);
        }
        else {
          uStack_1b8 = CONCAT13((char)iVar15,(undefined3)uStack_1b8) & 0x7fffffff;
        }
        *(undefined1 *)(iVar15 + (int)puVar14) = 0;
      }
      if ((int)uStack_8 < 0) {
        unnamed_function_14769((undefined8 *)uStack_10);
      }
      if ((int)uStack_18 < 0) {
        unnamed_function_14769((undefined8 *)uStack_20);
      }
      break;
    }
  }
code_r0x8086506a:
  uStack_180 = 0;
  uStack_188 = 3;
  piStack_174 = (int *)export::_Znwm(0x18);
  *piStack_174 = 0x174328;
  piStack_174[1] = 0;
  piStack_174[2] = 0;
  piStack_174[5] = uStack_1b8;
  *(undefined8 *)(piStack_174 + 3) = uStack_1c0;
  uStack_15c = 2;
  _auStack_170 = ZEXT816(0);
  uStack_1c0 = 0;
  uStack_1b8 = 0;
  piStack_178 = piStack_174 + 3;
  puStack_160 = auStack_1b0;
  uStack_258 = CONCAT44(2,puStack_160);
  unnamed_function_5755(&sStack_118,&uStack_258);
  unnamed_function_8933(auStack_140,&uStack_14c,&puStack_158,&sStack_118);
  if ((piStack_11c != (int *)0x0) &&
     (iVar4 = piStack_11c[1], piStack_11c[1] = iVar4 + -1, iVar4 == 0)) {
    uVar3 = CONCAT44(in_register_20000004,piStack_11c);
    (**(code **)((ulonglong)*(uint *)(*piStack_11c + 8) * 4))(uVar3);
    in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar4 = piStack_11c[2];
    if ((iVar4 == 0) || (piStack_11c[2] = iVar4 + -1, iVar4 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,piStack_11c);
      (**(code **)((ulonglong)*(uint *)(*piStack_11c + 0x10) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  if ((piStack_124 != (int *)0x0) &&
     (iVar4 = piStack_124[1], piStack_124[1] = iVar4 + -1, iVar4 == 0)) {
    uVar3 = CONCAT44(in_register_20000004,piStack_124);
    (**(code **)((ulonglong)*(uint *)(*piStack_124 + 8) * 4))(uVar3);
    in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar4 = piStack_124[2];
    if ((iVar4 == 0) || (piStack_124[2] = iVar4 + -1, iVar4 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,piStack_124);
      (**(code **)((ulonglong)*(uint *)(*piStack_124 + 0x10) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  if ((piStack_12c != (int *)0x0) &&
     (iVar4 = piStack_12c[1], piStack_12c[1] = iVar4 + -1, iVar4 == 0)) {
    uVar3 = CONCAT44(in_register_20000004,piStack_12c);
    (**(code **)((ulonglong)*(uint *)(*piStack_12c + 8) * 4))(uVar3);
    in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar4 = piStack_12c[2];
    if ((iVar4 == 0) || (piStack_12c[2] = iVar4 + -1, iVar4 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,piStack_12c);
      (**(code **)((ulonglong)*(uint *)(*piStack_12c + 0x10) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  if ((piStack_f4 != (int *)0x0) && (iVar4 = piStack_f4[1], piStack_f4[1] = iVar4 + -1, iVar4 == 0))
  {
    uVar3 = CONCAT44(in_register_20000004,piStack_f4);
    (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 8) * 4))(uVar3);
    in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar4 = piStack_f4[2];
    if ((iVar4 == 0) || (piStack_f4[2] = iVar4 + -1, iVar4 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,piStack_f4);
      (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 0x10) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  if ((piStack_fc != (int *)0x0) && (iVar4 = piStack_fc[1], piStack_fc[1] = iVar4 + -1, iVar4 == 0))
  {
    uVar3 = CONCAT44(in_register_20000004,piStack_fc);
    (**(code **)((ulonglong)*(uint *)(*piStack_fc + 8) * 4))(uVar3);
    in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar4 = piStack_fc[2];
    if ((iVar4 == 0) || (piStack_fc[2] = iVar4 + -1, iVar4 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,piStack_fc);
      (**(code **)((ulonglong)*(uint *)(*piStack_fc + 0x10) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  if ((piStack_104 != (int *)0x0) &&
     (iVar4 = piStack_104[1], piStack_104[1] = iVar4 + -1, iVar4 == 0)) {
    uVar3 = CONCAT44(in_register_20000004,piStack_104);
    (**(code **)((ulonglong)*(uint *)(*piStack_104 + 8) * 4))(uVar3);
    in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar4 = piStack_104[2];
    if ((iVar4 == 0) || (piStack_104[2] = iVar4 + -1, iVar4 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,piStack_104);
      (**(code **)((ulonglong)*(uint *)(*piStack_104 + 0x10) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar12 = piStack_164;
  if ((piStack_164 != (int *)0x0) &&
     (iVar4 = piStack_164[1], piStack_164[1] = iVar4 + -1, iVar4 == 0)) {
    uVar3 = CONCAT44(in_register_20000004,piStack_164);
    (**(code **)((ulonglong)*(uint *)(*piStack_164 + 8) * 4))(uVar3);
    in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar4 = piVar12[2];
    if ((iVar4 == 0) || (piVar12[2] = iVar4 + -1, iVar4 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,piVar12);
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  uVar6 = auStack_170._4_4_;
  if (((int *)auStack_170._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_170._4_4_ + 4), *(int *)(auStack_170._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    uVar3 = CONCAT44(in_register_20000004,auStack_170._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_170._4_4_ + 8) * 4))(uVar3);
    in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar4 = *(int *)(uVar6 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar6 + 8) = iVar4 + -1, iVar4 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,uVar6);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar12 = piStack_174;
  if ((piStack_174 != (int *)0x0) &&
     (iVar4 = piStack_174[1], piStack_174[1] = iVar4 + -1, iVar4 == 0)) {
    uVar3 = CONCAT44(in_register_20000004,piStack_174);
    (**(code **)((ulonglong)*(uint *)(*piStack_174 + 8) * 4))(uVar3);
    in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar4 = piVar12[2];
    if ((iVar4 == 0) || (piVar12[2] = iVar4 + -1, iVar4 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,piVar12);
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar12 = uStack_190._4_4_;
  if ((uStack_190._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_190._4_4_[1], uStack_190._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    uVar3 = CONCAT44(in_register_20000004,uStack_190._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_190._4_4_ + 8) * 4))(uVar3);
    in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar4 = piVar12[2];
    if ((iVar4 == 0) || (piVar12[2] = iVar4 + -1, iVar4 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,piVar12);
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  uVar6 = auStack_198._4_4_;
  if (((int *)auStack_198._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_198._4_4_ + 4), *(int *)(auStack_198._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    uVar3 = CONCAT44(in_register_20000004,auStack_198._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_198._4_4_ + 8) * 4))(uVar3);
    in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar4 = *(int *)(uVar6 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar6 + 8) = iVar4 + -1, iVar4 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,uVar6);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  uVar6 = auStack_1a8._12_4_;
  if (((int *)auStack_1a8._12_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_1a8._12_4_ + 4), *(int *)(auStack_1a8._12_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1a8._12_4_ + 8) * 4))
              (CONCAT44(in_register_20000004,auStack_1a8._12_4_));
    iVar4 = *(int *)(uVar6 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar6 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
    }
  }
  if ((int)uStack_1b8 < 0) {
    unnamed_function_14769((undefined8 *)uStack_1c0);
  }
  if (lStack_154 < 0) {
    unnamed_function_14769(puStack_158);
  }
  if (cStack_141 < '\0') {
    unnamed_function_14769(uStack_14c);
  }
  if (uStack_48._3_1_ < '\0') {
    unnamed_function_14769(uStack_50);
  }
  if (cStack_39 < '\0') {
    unnamed_function_14769(pppppuStack_44);
  }
  return;
}



/* F8744   WASM index 8744  Address 0x808655d2 */

void unnamed_function_8744(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined8 *puStack_20;
  undefined4 uStack_1c;
  undefined1 uStack_18;
  undefined1 uStack_17;
  undefined1 uStack_16;
  char cStack_15;
  undefined8 **ppuStack_10;
  int aiStack_c [2];
  int iStack_4;
  
  iVar8 = 0;
  iVar4 = 0;
  iVar2 = *param2;
  if (iRam001f541c != 0) {
    iVar8 = *(int *)(iRam001f541c + 0x264);
    iVar4 = *(int *)(iRam001f541c + 0x268);
    if (iVar4 == 0) {
      iVar4 = 0;
    }
    else {
      *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
    }
  }
  *(int *)(iVar2 + 0x4c) = iVar8;
  piVar3 = *(int **)(iVar2 + 0x50);
  *(int *)(iVar2 + 0x50) = iVar4;
  if (piVar3 != (int *)0x0) {
    iVar8 = piVar3[1];
    piVar3[1] = iVar8 + -1;
    if (iVar8 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
      iVar8 = piVar3[2];
      if ((iVar8 == 0) || (piVar3[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    iVar8 = *(int *)(iVar2 + 0x4c);
  }
  if (iVar8 != 0) {
    iVar4 = *(int *)(iVar2 + 0x94);
    piVar3 = *(int **)(iVar2 + 0x98);
    if (piVar3 != (int *)0x0) {
      piVar3[2] = piVar3[2] + 2;
      iVar8 = *(int *)(iVar2 + 0x4c);
    }
    puStack_20 = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puStack_20 + 0xb) = 0;
    *puStack_20 = CONCAT17((undefined1)uRam0014164b,uRam00141644);
    *(undefined4 *)((int)puStack_20 + 7) = uRam0014164b;
    uStack_1c = 0xb;
    uStack_18 = 0x10;
    uStack_17 = 0;
    uStack_16 = 0;
    cStack_15 = -0x80;
    iStack_4 = iVar8 + 0x11c;
    ppuStack_10 = &puStack_20;
    unnamed_function_6992(aiStack_c,&iStack_4,&puStack_20,&ppuStack_10);
    iVar8 = aiStack_c[0];
    piVar1 = (int *)export::_Znwm(0xc);
    piVar1[2] = (int)piVar3;
    piVar1[1] = iVar4;
    *piVar1 = iVar2;
    *(undefined4 *)(iVar8 + 0x1c) = 0x25e7;
    uVar5 = *(undefined4 *)(iVar8 + 0x14);
    *(int **)(iVar8 + 0x14) = piVar1;
    iVar6 = *(int *)(iVar8 + 0x20);
    *(undefined4 *)(iVar8 + 0x20) = 0x1c74ac;
    uVar7 = *(uint *)(iVar6 + 4);
    if (uVar7 != 0) {
      (**(code **)((ulonglong)uVar7 * 4))(uVar5);
    }
    if (cStack_15 < '\0') {
      unnamed_function_14769(puStack_20);
    }
    if (piVar3 != (int *)0x0) {
      piVar3[2] = piVar3[2] + 1;
    }
    uStack_16 = 0;
    cStack_15 = '\n';
    puStack_20 = (undefined8 *)uRam001311c6;
    uStack_1c = (undefined4)((ulonglong)uRam001311c6 >> 0x20);
    uStack_18 = (undefined1)uRam001311ce;
    uStack_17 = (undefined1)((ushort)uRam001311ce >> 8);
    iStack_4 = *(int *)(iVar2 + 0x4c) + 0x11c;
    ppuStack_10 = &puStack_20;
    unnamed_function_6992(aiStack_c,&iStack_4,&puStack_20,&ppuStack_10);
    iVar8 = aiStack_c[0];
    piVar1 = (int *)export::_Znwm(0xc);
    piVar1[2] = (int)piVar3;
    piVar1[1] = iVar4;
    *piVar1 = iVar2;
    *(undefined4 *)(iVar8 + 0x1c) = 0x25e8;
    uVar5 = *(undefined4 *)(iVar8 + 0x14);
    *(int **)(iVar8 + 0x14) = piVar1;
    iVar6 = *(int *)(iVar8 + 0x20);
    *(undefined4 *)(iVar8 + 0x20) = 0x1c74bc;
    uVar7 = *(uint *)(iVar6 + 4);
    if (uVar7 != 0) {
      (**(code **)((ulonglong)uVar7 * 4))(uVar5);
    }
    if (cStack_15 < '\0') {
      unnamed_function_14769(puStack_20);
    }
    if (piVar3 != (int *)0x0) {
      piVar3[2] = piVar3[2] + 1;
    }
    uStack_18 = 0;
    puStack_20 = (undefined8 *)0x76506e6f;
    uStack_1c = 0x646e4570;
    cStack_15 = '\b';
    iStack_4 = *(int *)(iVar2 + 0x4c) + 0x11c;
    ppuStack_10 = &puStack_20;
    unnamed_function_6992(aiStack_c,&iStack_4,&puStack_20,&ppuStack_10);
    piVar1 = (int *)export::_Znwm(0xc);
    piVar1[2] = (int)piVar3;
    piVar1[1] = iVar4;
    *piVar1 = iVar2;
    *(undefined4 *)(aiStack_c[0] + 0x1c) = 0x25e9;
    uVar5 = *(undefined4 *)(aiStack_c[0] + 0x14);
    *(int **)(aiStack_c[0] + 0x14) = piVar1;
    iVar8 = *(int *)(aiStack_c[0] + 0x20);
    *(undefined4 *)(aiStack_c[0] + 0x20) = 0x1c74cc;
    uVar7 = *(uint *)(iVar8 + 4);
    if (uVar7 != 0) {
      (**(code **)((ulonglong)uVar7 * 4))(uVar5);
    }
    if (cStack_15 < '\0') {
      unnamed_function_14769(puStack_20);
    }
    if ((piVar3 != (int *)0x0) &&
       ((iVar8 = piVar3[2], iVar8 == 0 || (piVar3[2] = iVar8 + -1, iVar8 == 0)))) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT216(0);
  *param1 = ZEXT216(0);
  return;
}



/* F8745   WASM index 8745  Address 0x80865991 */

void unnamed_function_8745(undefined1 *param1,int *param2,undefined4 param3)

{
  uint uVar1;
  
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  uVar1 = 0x3ff00000;
  if (*(int *)(*param2 + 0x58) < 1) {
    uVar1 = 0;
  }
  *(ulonglong *)(param1 + 8) = (ulonglong)uVar1 << 0x20;
  return;
}



/* F8746   WASM index 8746  Address 0x808659de */

void unnamed_function_8746(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  undefined8 ***param2_00;
  undefined4 uVar1;
  double dVar2;
  int param1_00;
  int iVar3;
  undefined8 ***param1_01;
  undefined8 **ppuStack_c;
  int iStack_8;
  undefined4 uStack_4;
  
  param1_00 = *param2;
  uVar1 = unnamed_function_7012(param3,0);
  unnamed_function_5761(&ppuStack_c,uVar1);
  uVar1 = unnamed_function_7012(param3,1);
  dVar2 = unnamed_function_5753(uVar1);
  param1_01 = (undefined8 ***)(param1_00 + 0x88);
  if (&ppuStack_c != param1_01) {
    iVar3 = (int)uStack_4._3_1_;
    if (*(char *)(param1_00 + 0x93) < '\0') {
      param2_00 = (undefined8 ***)ppuStack_c;
      if (-1 < iVar3) {
        iStack_8 = iVar3;
        param2_00 = &ppuStack_c;
      }
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                (param1_01,param2_00,iStack_8);
    }
    else if (iVar3 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                (param1_01,ppuStack_c,iStack_8);
    }
    else {
      *(undefined4 *)(param1_00 + 0x90) = uStack_4;
      *(ulonglong *)param1_01 = CONCAT44(iStack_8,ppuStack_c);
    }
  }
  *(double *)(param1_00 + 0x78) = dVar2 + *(double *)(param1_00 + 0x80);
  unnamed_function_8755(param1_00);
  if (uStack_4._3_1_ < '\0') {
    unnamed_function_14769(ppuStack_c);
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F8747   WASM index 8747  Address 0x80865aef */

void unnamed_function_8747(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  int param1_00;
  
  param1_00 = *param2;
  *(undefined4 *)(param1_00 + 0x58) = 0;
  *(undefined2 *)(param1_00 + 0x54) = 0;
  if (*(char *)(param1_00 + 0x93) < '\0') {
    **(undefined1 **)(param1_00 + 0x88) = 0;
    *(undefined4 *)(param1_00 + 0x8c) = 0;
  }
  else {
    *(undefined1 *)(param1_00 + 0x93) = 0;
    *(undefined1 *)(param1_00 + 0x88) = 0;
  }
  if ((iRam001f541c != 0) && (*(int *)(iRam001f541c + 0x218) != 0)) {
    unnamed_function_13308(*(int *)(iRam001f541c + 0x218),0);
  }
  unnamed_function_8755(param1_00);
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT216(0);
  *param1 = ZEXT216(0);
  return;
}



/* F8748   WASM index 8748  Address 0x80865b97 */

void unnamed_function_8748(undefined1 *param1,int *param2)

{
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)*(byte *)(*param2 + 0x54);
  return;
}



/* F8749   WASM index 8749  Address 0x80865bce */

void unnamed_function_8749(undefined1 *param1,int *param2)

{
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 2;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)*(int *)(*param2 + 0x58);
  return;
}



/* F8750   WASM index 8750  Address 0x80865c05 */

void unnamed_function_8750(undefined1 *param1,int *param2)

{
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)*(byte *)(*param2 + 0x55);
  return;
}



/* F8751   WASM index 8751  Address 0x80865c3d */

undefined4 * unnamed_function_8751(undefined4 *param1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puStack_8;
  undefined4 *puStack_4;
  
  *param1 = 0x1c744c;
  piVar1 = (int *)param1[0x26];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (*(char *)((int)param1 + 0x93) < '\0') {
    unnamed_function_14769(param1[0x22]);
  }
  piVar1 = (int *)param1[0x14];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  unnamed_function_12899(param1 + 10);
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



/* F8752   WASM index 8752  Address 0x80865d87 */

void unnamed_function_8752(undefined4 param1)

{
  undefined4 param1_00;
  
  param1_00 = unnamed_function_8751(param1);
  unnamed_function_14769(param1_00);
  return;
}



/* F8753   WASM index 8753  Address 0x80865d92 */

void unnamed_function_8753(int param1,double param2)

{
  double dVar1;
  
  *(double *)(param1 + 0x80) = param2 + *(double *)(param1 + 0x80);
  if (*(char *)(param1 + 0x55) == '\x01') {
    dVar1 = *(double *)(param1 + 0x70) - param2;
    *(double *)(param1 + 0x70) = dVar1;
    while ((dVar1 <= 0.0 && (unnamed_function_8754(param1), *(char *)(param1 + 0x55) != '\0'))) {
      dVar1 = *(double *)(param1 + 0x70);
    }
  }
  unnamed_function_8755(param1);
  return;
}



/* F8754   WASM index 8754  Address 0x80865df6 */

void unnamed_function_8754(int param1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  undefined1 auVar6 [16];
  int iVar7;
  undefined4 auStack_1c [2];
  char cStack_11;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  if (1.0 <= *(double *)(param1 + 0x68)) {
    unnamed_function_5760(auStack_1c,*(double *)(param1 + 0x68));
    puVar2 = (undefined8 *)
             export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                       (auStack_1c,0,0x16dd31,0x10);
    iVar4 = *(int *)(puVar2 + 1);
    uVar5 = *puVar2;
    *puVar2 = 0;
    *(undefined4 *)(puVar2 + 1) = 0;
    puVar2 = (undefined8 *)(param1 + 0x88);
    uStack_8._3_1_ = (char)((uint)iVar4 >> 0x18);
    iVar3 = (int)uStack_8._3_1_;
    uStack_10._0_4_ = (undefined8 *)uVar5;
    uStack_10._4_4_ = (int)((ulonglong)uVar5 >> 0x20);
    iVar7 = uStack_10._4_4_;
    uStack_10 = uVar5;
    uStack_8 = iVar4;
    if (*(char *)(param1 + 0x93) < '\0') {
      puVar1 = (undefined8 *)uStack_10;
      if (-1 < iVar3) {
        iVar7 = iVar3;
        puVar1 = &uStack_10;
      }
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                (puVar2,puVar1,iVar7);
    }
    else if (iVar3 < 0) {
      puVar1 = (undefined8 *)uStack_10;
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                (puVar2,puVar1,iVar7);
    }
    else {
      *(int *)(param1 + 0x90) = iVar4;
      *puVar2 = uVar5;
    }
    *(double *)(param1 + 0x78) = *(double *)(param1 + 0x80) + 1.2;
    unnamed_function_8755(param1);
    if (uStack_8 < 0) {
      unnamed_function_14769((undefined8 *)uStack_10);
    }
    if (cStack_11 < '\0') {
      unnamed_function_14769(auStack_1c[0]);
    }
    auVar6._0_8_ = SUB168(*(undefined1 (*) [16])(param1 + 0x68),0) + -1.0;
    auVar6._8_8_ = SUB168(*(undefined1 (*) [16])(param1 + 0x68),8) + 1.0;
    *(undefined1 (*) [16])(param1 + 0x68) = auVar6;
  }
  else {
    *(undefined1 *)(param1 + 0x55) = 0;
    *(undefined4 *)(param1 + 0x58) = *(undefined4 *)(param1 + 0x5c);
    if ((iRam001f541c != 0) && (*(int *)(iRam001f541c + 0x218) != 0)) {
      unnamed_function_13308(*(int *)(iRam001f541c + 0x218),1);
    }
    uStack_8 = CONCAT13(6,(undefined3)uStack_8);
    uStack_10 = (ulonglong)uStack_10._7_1_ << 0x38;
    uStack_10._0_6_ = CONCAT24(uRam0016d9f0,uRam0016d9ec);
    if (*(char *)(param1 + 0x93) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                ((undefined8 *)(param1 + 0x88),&uStack_10,6);
    }
    else {
      *(int *)(param1 + 0x90) = uStack_8;
      *(undefined8 *)(param1 + 0x88) = uStack_10;
    }
    *(double *)(param1 + 0x78) = *(double *)(param1 + 0x80) + 2.0;
    unnamed_function_8755(param1);
    if (uStack_8 < 0) {
      unnamed_function_14769((undefined8 *)uStack_10);
    }
  }
  return;
}



/* F8755   WASM index 8755  Address 0x80866007 */

void unnamed_function_8755(int param1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined8 *param2;
  int iVar6;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  iVar1 = unnamed_function_12901(param1 + 0x28);
  if (iVar1 == 0) {
    return;
  }
  iVar1 = *(int *)(param1 + 0x48);
  if (iVar1 == 0) {
    return;
  }
  iVar3 = (int)*(char *)(param1 + 0x93);
  iVar2 = *(int *)(param1 + 0x8c);
  if (-1 < iVar3) {
    iVar2 = iVar3;
  }
  if ((iVar2 == 0) || (*(double *)(param1 + 0x78) < *(double *)(param1 + 0x80))) {
    uStack_8 = 0;
    uStack_10 = 0;
  }
  else if (iVar3 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_10,*(undefined4 *)(param1 + 0x88),*(int *)(param1 + 0x8c));
  }
  else {
    uStack_8 = *(int *)(param1 + 0x90);
    uStack_10 = *(undefined8 *)(param1 + 0x88);
  }
  iVar3 = (int)uStack_8._3_1_;
  iVar2 = uStack_10._4_4_;
  if (-1 < iVar3) {
    iVar2 = iVar3;
  }
  if (iVar2 == 0) {
    iVar1 = *(int *)(iVar1 + 0x2c);
    if ((iVar1 != 0) && (*(char *)(iVar1 + 0x90) != '\0')) {
      *(undefined1 *)(iVar1 + 0x90) = 0;
      uRam001f2fd8 = 0;
    }
    goto code_r0x808661b8;
  }
  iVar4 = *(int *)(iVar1 + 0x34);
  iVar6 = (int)*(char *)(iVar4 + 0x3b3);
  iVar5 = *(int *)(iVar4 + 0x3ac);
  if (-1 < iVar6) {
    iVar5 = iVar6;
  }
  if (iVar2 == iVar5) {
    iVar5 = *(int *)(iVar4 + 0x3a8);
    if (-1 < iVar6) {
      iVar5 = iVar4 + 0x3a8;
    }
    param2 = (undefined8 *)uStack_10;
    if (-1 < iVar3) {
      param2 = &uStack_10;
    }
    iVar2 = unnamed_function_14743(iVar5,param2,iVar2);
    if (iVar2 != 0) goto code_r0x80866122;
  }
  else {
code_r0x80866122:
    unnamed_function_10545(*(undefined4 *)(iVar1 + 0x30),&uStack_10);
    unnamed_function_10545(*(undefined4 *)(iVar1 + 0x34),&uStack_10);
  }
  iVar2 = *(int *)(iVar1 + 0x2c);
  if ((iVar2 != 0) && (*(char *)(iVar2 + 0x90) != '\x01')) {
    *(undefined1 *)(iVar2 + 0x90) = 1;
    uRam001f2fd8 = 0;
  }
  unnamed_function_8890
            (*(undefined4 *)(iVar1 + 0x2c),FLOOR(dRam001de1b0 * 0.5 + -250.0 + 0.5),
             FLOOR(dRam001de1b8 * 0.28 + -22.0 + 0.5));
code_r0x808661b8:
  if (uStack_8 < 0) {
    unnamed_function_14769((undefined8 *)uStack_10);
  }
  return;
}



/* F8756   WASM index 8756  Address 0x808661db */

void unnamed_function_8756(int param1)

{
  int iVar1;
  int *piVar2;
  undefined8 *puStack_10;
  undefined4 uStack_c;
  undefined1 uStack_8;
  undefined1 uStack_7;
  undefined1 uStack_6;
  char cStack_5;
  
  iVar1 = *(int *)(param1 + 0x4c);
  if (iVar1 != 0) {
    puStack_10 = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puStack_10 + 0xb) = 0;
    *puStack_10 = CONCAT17((undefined1)uRam0014164b,uRam00141644);
    *(undefined4 *)((int)puStack_10 + 7) = uRam0014164b;
    uStack_c = 0xb;
    uStack_8 = 0x10;
    uStack_7 = 0;
    uStack_6 = 0;
    cStack_5 = -0x80;
    unnamed_function_8733(iVar1 + 0x11c,&puStack_10);
    if (cStack_5 < '\0') {
      unnamed_function_14769(puStack_10);
    }
    uStack_6 = 0;
    cStack_5 = '\n';
    puStack_10 = (undefined8 *)uRam001311c6;
    uStack_c = (undefined4)((ulonglong)uRam001311c6 >> 0x20);
    uStack_8 = (undefined1)uRam001311ce;
    uStack_7 = (undefined1)((ushort)uRam001311ce >> 8);
    unnamed_function_8733(*(int *)(param1 + 0x4c) + 0x11c,&puStack_10);
    if (cStack_5 < '\0') {
      unnamed_function_14769(puStack_10);
    }
    uStack_8 = 0;
    puStack_10 = (undefined8 *)0x76506e6f;
    uStack_c = 0x646e4570;
    cStack_5 = '\b';
    unnamed_function_8733(*(int *)(param1 + 0x4c) + 0x11c,&puStack_10);
    if (cStack_5 < '\0') {
      unnamed_function_14769(puStack_10);
    }
    piVar2 = *(int **)(param1 + 0x50);
    *(undefined8 *)(param1 + 0x4c) = 0;
    if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar1 = piVar2[2];
      if ((iVar1 == 0) || (piVar2[2] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
  }
  piVar2 = *(int **)(param1 + 0x98);
  *(undefined8 *)(param1 + 0x94) = 0;
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar1 = piVar2[2];
    if ((iVar1 == 0) || (piVar2[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  unnamed_function_12900(param1 + 0x28);
  *(undefined4 *)(param1 + 0x48) = 0;
  return;
}



/* F8757   WASM index 8757  Address 0x808663b7 */

void unnamed_function_8757(int param1,undefined4 param2)

{
  undefined1 auVar1 [16];
  int *piVar2;
  undefined1 auVar3 [16];
  int iVar4;
  undefined4 uVar5;
  undefined1 auStack_68 [16];
  undefined8 uStack_58;
  undefined8 uStack_50;
  int *piStack_44;
  uint auStack_3c [2];
  char cStack_31;
  undefined1 auStack_30 [11];
  char cStack_25;
  undefined4 uStack_24;
  undefined1 auStack_20 [16];
  undefined8 *puStack_10;
  undefined4 uStack_c;
  undefined1 uStack_8;
  undefined1 uStack_7;
  undefined1 uStack_6;
  char cStack_5;
  
  auVar3 = _auStack_30;
  auVar1._11_5_ = 0;
  auVar1._0_11_ = stack0xffffffd5;
  _auStack_30 = auVar1 << 0x28;
  auStack_30._0_4_ = 0x6e707670;
  auVar1 = _auStack_30;
  uStack_24 = auVar3._12_4_;
  auStack_30 = auVar1._0_11_;
  cStack_25 = 4;
  auStack_68 = ZEXT816(0);
  uStack_50 = 0x4046000000000000;
  uStack_58 = 0x407f400000000000;
  iVar4 = unnamed_function_8881(*(undefined4 *)(param1 + 0x10),auStack_30,auStack_68);
  *(int *)(param1 + 0x2c) = iVar4;
  if (cStack_25 < '\0') {
    unnamed_function_14769(auStack_30._0_4_);
    iVar4 = *(int *)(param1 + 0x2c);
  }
  *(undefined1 *)(iVar4 + 0x90) = 0;
  puStack_10 = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puStack_10 + 0xb) = 0;
  *puStack_10 = CONCAT17((undefined1)uRam0012fb6b,uRam0012fb64);
  *(undefined4 *)((int)puStack_10 + 7) = uRam0012fb6b;
  uStack_c = 0xb;
  uStack_8 = 0x10;
  uStack_7 = 0;
  uStack_6 = 0;
  cStack_5 = -0x80;
  auStack_20._8_8_ = 0x4046000000000000;
  auStack_20._0_8_ = 0x407f400000000000;
  unique0x10000080 = 0x4000000000000000;
  auStack_30._0_8_ = 0x4000000000000000;
  auStack_3c[0] = auStack_3c[0] & 0xffffff00;
  cStack_31 = '\0';
  unnamed_function_8884(auStack_68,35.0,uRam001de168,0x16c5bd,0x137b99,0);
  uVar5 = unnamed_function_8883(iVar4,&puStack_10,auStack_30,auStack_3c,auStack_68);
  piVar2 = piStack_44;
  *(undefined4 *)(param1 + 0x30) = uVar5;
  if ((piStack_44 != (int *)0x0) && (iVar4 = piStack_44[1], piStack_44[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = uStack_50._4_4_;
  if ((uStack_50._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_50._4_4_[1], uStack_50._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_50._4_4_ + 8) * 4))(uStack_50._4_4_);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = uStack_58._4_4_;
  if ((uStack_58._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_58._4_4_[1], uStack_58._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_58._4_4_ + 8) * 4))(uStack_58._4_4_);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  if (cStack_31 < '\0') {
    unnamed_function_14769(auStack_3c[0]);
  }
  if (cStack_5 < '\0') {
    unnamed_function_14769(puStack_10);
  }
  uVar5 = *(undefined4 *)(param1 + 0x2c);
  cStack_5 = '\t';
  puStack_10 = (undefined8 *)uRam001306f6;
  uStack_c = (undefined4)((ulonglong)uRam001306f6 >> 0x20);
  uStack_8 = uRam001306fe;
  uStack_7 = 0;
  _auStack_30 = ZEXT816(0);
  auStack_20._8_8_ = 0x4046000000000000;
  auStack_20._0_8_ = 0x407f400000000000;
  auStack_3c[0] = auStack_3c[0] & 0xffffff00;
  cStack_31 = '\0';
  unnamed_function_8884(auStack_68,35.0,uRam001de168,0x16c59f,0x137b99,0);
  uVar5 = unnamed_function_8883(uVar5,&puStack_10,auStack_30,auStack_3c,auStack_68);
  *(undefined4 *)(param1 + 0x34) = uVar5;
  if ((piStack_44 != (int *)0x0) && (iVar4 = piStack_44[1], piStack_44[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
    iVar4 = piStack_44[2];
    if ((iVar4 == 0) || (piStack_44[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 0x10) * 4))(piStack_44);
    }
  }
  piVar2 = uStack_50._4_4_;
  if ((uStack_50._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_50._4_4_[1], uStack_50._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_50._4_4_ + 8) * 4))(uStack_50._4_4_);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = uStack_58._4_4_;
  if ((uStack_58._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_58._4_4_[1], uStack_58._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_58._4_4_ + 8) * 4))(uStack_58._4_4_);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  if (cStack_31 < '\0') {
    unnamed_function_14769(auStack_3c[0]);
  }
  if (cStack_5 < '\0') {
    unnamed_function_14769(puStack_10);
  }
  return;
}



/* F8758   WASM index 8758  Address 0x8086683d */

void unnamed_function_8758(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  undefined8 ***param1_00;
  undefined1 auVar1 [4];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined8 uVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 param1_01;
  int iVar8;
  undefined8 *puVar9;
  short *psVar10;
  int *piVar11;
  longlong lVar12;
  double dVar13;
  int iVar14;
  int iVar15;
  int *piVar16;
  uint *puVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  undefined8 ****ppppuVar21;
  undefined8 *puVar22;
  int iVar23;
  uint uVar24;
  longlong alStack_ff8 [3];
  undefined1 auStack_fe0 [16];
  undefined8 uStack_fd0;
  undefined8 uStack_fc8;
  longlong alStack_fc0 [3];
  undefined1 auStack_fa8 [16];
  undefined8 uStack_f98;
  undefined8 uStack_f90;
  undefined8 uStack_f88;
  undefined8 uStack_f80;
  undefined8 uStack_f78;
  int iStack_f70;
  undefined8 uStack_f6c;
  int *piStack_f64;
  uint *puStack_f60;
  undefined8 uStack_f5c;
  int *piStack_f54;
  uint *puStack_f50;
  undefined1 auStack_f48 [16];
  undefined4 uStack_f38;
  int *piStack_f34;
  undefined4 uStack_f30;
  int *piStack_f2c;
  undefined4 uStack_f28;
  int iStack_f24;
  undefined1 auStack_f20 [16];
  undefined4 uStack_f10;
  int iStack_f0c;
  undefined4 uStack_f08;
  int iStack_f04;
  undefined4 uStack_f00;
  int iStack_efc;
  undefined1 uStack_ef8;
  undefined8 ***pppuStack_ef0;
  int iStack_eec;
  undefined8 uStack_ee8;
  undefined4 uStack_ee0;
  int *piStack_edc;
  undefined1 auStack_ed8 [4];
  undefined8 uStack_ed4;
  int *piStack_ecc;
  uint *puStack_ec8;
  undefined1 uStack_ec0;
  undefined7 uStack_ebf;
  undefined4 uStack_eb8;
  int *piStack_eb4;
  undefined4 uStack_eb0;
  int *piStack_eac;
  undefined4 uStack_ea8;
  int *piStack_ea4;
  undefined4 uStack_ea0;
  int iStack_e9c;
  undefined1 uStack_e98;
  undefined7 uStack_e97;
  undefined8 uStack_e90;
  undefined4 uStack_e88;
  int iStack_e84;
  undefined1 auStack_e80 [16];
  undefined1 uStack_e70;
  undefined8 *puStack_e64;
  undefined4 uStack_e60;
  int iStack_e5c;
  undefined8 ***pppuStack_e58;
  undefined4 uStack_e54;
  undefined8 uStack_e50;
  undefined4 uStack_e48;
  undefined1 auStack_e38 [16];
  undefined4 uStack_e28;
  undefined4 uStack_e24;
  undefined4 uStack_e20;
  undefined4 uStack_e1c;
  uint uStack_e18;
  undefined2 uStack_e14;
  undefined1 uStack_e12;
  undefined1 auStack_e10 [16];
  undefined1 auStack_e00 [16];
  undefined1 auStack_df0 [16];
  undefined4 uStack_de0;
  undefined1 uStack_dd8;
  undefined1 uStack_dd0;
  undefined1 auStack_dc8 [16];
  undefined1 auStack_db8 [16];
  undefined1 uStack_da8;
  undefined1 uStack_da0;
  undefined1 auStack_d98 [16];
  undefined1 auStack_d88 [16];
  undefined1 uStack_d78;
  undefined1 uStack_d70;
  undefined1 auStack_d68 [16];
  undefined1 auStack_d58 [16];
  undefined1 uStack_d48;
  undefined1 uStack_d3c;
  undefined1 uStack_d38;
  undefined1 uStack_d2c;
  undefined1 uStack_d28;
  undefined1 uStack_d20;
  undefined1 auStack_d18 [16];
  undefined1 auStack_d08 [16];
  undefined1 uStack_cf8;
  undefined1 uStack_cf0;
  undefined1 auStack_ce8 [16];
  undefined1 auStack_cd8 [16];
  undefined1 uStack_cc8;
  undefined1 uStack_cc0;
  undefined1 auStack_cb8 [16];
  undefined1 auStack_ca8 [16];
  undefined1 uStack_c98;
  undefined1 uStack_c90;
  undefined1 auStack_c88 [16];
  undefined1 auStack_c78 [16];
  undefined1 uStack_c68;
  undefined1 uStack_a38;
  undefined1 uStack_a30;
  undefined1 uStack_a28;
  undefined1 auStack_a20 [16];
  undefined1 auStack_a10 [16];
  undefined1 uStack_a00;
  undefined1 uStack_9d8;
  undefined1 uStack_9d0;
  undefined1 uStack_9a8;
  undefined1 uStack_9a0;
  undefined1 uStack_998;
  undefined1 auStack_990 [16];
  undefined1 auStack_980 [16];
  undefined1 uStack_970;
  undefined1 uStack_968;
  undefined1 auStack_960 [16];
  undefined1 auStack_950 [16];
  undefined1 uStack_940;
  undefined1 uStack_938;
  undefined1 auStack_930 [16];
  undefined1 auStack_920 [16];
  undefined1 uStack_910;
  undefined1 uStack_908;
  undefined1 auStack_900 [16];
  undefined1 auStack_8f0 [16];
  undefined1 uStack_8e0;
  undefined1 uStack_8d8;
  undefined1 auStack_8d0 [16];
  undefined1 auStack_8c0 [16];
  undefined1 uStack_8b0;
  undefined1 uStack_8a8;
  undefined1 auStack_8a0 [16];
  undefined1 auStack_890 [16];
  undefined1 uStack_880;
  undefined1 uStack_878;
  undefined1 auStack_870 [16];
  undefined1 auStack_860 [16];
  undefined1 uStack_850;
  undefined1 uStack_780;
  undefined1 uStack_778;
  undefined1 uStack_770;
  undefined1 auStack_768 [16];
  undefined1 auStack_758 [16];
  undefined1 uStack_748;
  undefined1 uStack_73c;
  undefined1 uStack_738;
  undefined1 uStack_730;
  undefined1 auStack_728 [16];
  undefined1 auStack_718 [16];
  undefined1 uStack_708;
  undefined1 uStack_700;
  undefined1 auStack_6f8 [16];
  undefined1 auStack_6e8 [16];
  undefined1 uStack_6d8;
  undefined1 uStack_6d0;
  undefined1 auStack_6c8 [16];
  undefined1 auStack_6b8 [16];
  undefined1 uStack_6a8;
  undefined1 uStack_6a0;
  undefined1 auStack_698 [16];
  undefined1 auStack_688 [16];
  undefined1 uStack_678;
  undefined1 uStack_670;
  undefined1 auStack_668 [16];
  undefined1 auStack_658 [16];
  undefined1 uStack_648;
  undefined1 uStack_640;
  undefined1 auStack_638 [16];
  undefined1 auStack_628 [16];
  undefined1 uStack_618;
  undefined1 uStack_60c;
  undefined1 uStack_608;
  undefined1 uStack_5fc;
  undefined1 uStack_5f8;
  undefined1 uStack_5ec;
  undefined1 uStack_5e8;
  undefined1 uStack_5dc;
  undefined1 uStack_5d8;
  undefined1 uStack_5cc;
  undefined1 uStack_5c8;
  undefined1 uStack_5bc;
  undefined1 uStack_5b8;
  undefined1 uStack_5ac;
  undefined1 uStack_5a8;
  undefined1 uStack_59c;
  undefined1 uStack_598;
  undefined1 uStack_58c;
  undefined1 uStack_588;
  undefined1 uStack_57c;
  undefined1 uStack_578;
  undefined1 uStack_56c;
  undefined1 uStack_568;
  undefined1 uStack_560;
  undefined1 auStack_558 [16];
  undefined1 auStack_548 [16];
  undefined1 uStack_538;
  undefined1 uStack_530;
  undefined1 auStack_528 [16];
  undefined1 auStack_518 [16];
  undefined1 uStack_508;
  undefined1 uStack_4fc;
  undefined1 uStack_4f8;
  undefined1 uStack_4f0;
  undefined1 auStack_4e8 [16];
  undefined1 auStack_4d8 [16];
  undefined1 uStack_4c8;
  undefined1 uStack_4c0;
  undefined1 auStack_4b8 [16];
  undefined1 auStack_4a8 [16];
  undefined1 uStack_498;
  undefined1 uStack_490;
  undefined1 auStack_488 [16];
  undefined1 auStack_478 [16];
  undefined1 uStack_468;
  undefined1 uStack_460;
  undefined1 auStack_458 [16];
  undefined1 auStack_448 [16];
  undefined1 uStack_438;
  undefined1 uStack_430;
  undefined1 auStack_428 [16];
  undefined1 auStack_418 [16];
  undefined1 uStack_408;
  undefined1 uStack_400;
  undefined1 auStack_3f8 [16];
  undefined1 auStack_3e8 [16];
  undefined1 uStack_3d8;
  undefined1 uStack_3cc;
  undefined1 uStack_3c8;
  undefined1 uStack_3bc;
  undefined1 uStack_3b8;
  undefined1 uStack_3b0;
  undefined1 auStack_3a8 [16];
  undefined1 auStack_398 [16];
  undefined1 uStack_388;
  undefined1 uStack_380;
  undefined1 auStack_378 [16];
  undefined1 auStack_368 [16];
  undefined1 uStack_358;
  undefined1 uStack_350;
  undefined1 auStack_348 [16];
  undefined1 auStack_338 [16];
  undefined1 uStack_328;
  undefined1 uStack_320;
  undefined1 auStack_318 [16];
  undefined1 auStack_308 [16];
  undefined1 uStack_2f8;
  undefined1 uStack_2f0;
  undefined1 auStack_2e8 [16];
  undefined1 auStack_2d8 [16];
  undefined1 uStack_2c8;
  undefined1 uStack_2c0;
  undefined1 auStack_2b8 [16];
  undefined1 auStack_2a8 [16];
  undefined1 uStack_298;
  undefined1 uStack_290;
  undefined1 auStack_288 [16];
  undefined1 auStack_278 [16];
  undefined1 uStack_268;
  undefined1 uStack_260;
  undefined1 auStack_258 [16];
  undefined1 auStack_248 [16];
  undefined1 uStack_238;
  undefined1 uStack_22c;
  undefined1 uStack_228;
  undefined1 uStack_21c;
  undefined1 uStack_218;
  undefined1 uStack_20c;
  undefined1 uStack_208;
  undefined1 uStack_200;
  undefined1 auStack_1f8 [16];
  undefined1 auStack_1e8 [16];
  undefined1 uStack_1d8;
  undefined1 uStack_1d0;
  undefined1 auStack_1c8 [16];
  undefined1 auStack_1b8 [16];
  undefined1 uStack_1a8;
  undefined1 uStack_1a0;
  undefined1 auStack_198 [16];
  undefined1 auStack_188 [16];
  undefined1 uStack_178;
  undefined1 uStack_170;
  undefined1 auStack_168 [16];
  undefined1 auStack_158 [16];
  undefined1 uStack_148;
  undefined1 uStack_140;
  undefined1 auStack_138 [16];
  undefined1 auStack_128 [16];
  undefined1 uStack_118;
  undefined1 uStack_110;
  undefined1 auStack_108 [16];
  undefined1 auStack_f8 [16];
  undefined1 uStack_e8;
  undefined1 uStack_e0;
  undefined1 auStack_d8 [16];
  undefined1 auStack_c8 [16];
  undefined1 uStack_b8;
  undefined1 uStack_b0;
  undefined1 auStack_a8 [16];
  undefined1 auStack_98 [16];
  undefined1 uStack_88;
  undefined1 uStack_80;
  undefined1 auStack_78 [16];
  undefined1 auStack_68 [16];
  undefined1 uStack_58;
  undefined1 auStack_50 [16];
  undefined8 uStack_40;
  undefined4 *puStack_38;
  undefined4 *puStack_34;
  undefined1 uStack_30;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [16];
  undefined1 uStack_8;
  
  iVar14 = ((int *)*param2)[2];
  if ((iVar14 == 0) || (*(int *)(iVar14 + 4) == -1)) goto code_r0x80868ae3;
  iVar15 = *(int *)*param2;
  uVar5 = unnamed_function_7012(param3,0);
  iVar14 = unnamed_function_5749(uVar5);
  if (iVar14 == 0) {
    dVar13 = unnamed_function_5753(uVar5);
  }
  else {
    lVar12 = unnamed_function_5751(uVar5);
    dVar13 = (double)lVar12;
  }
  uVar6 = unnamed_function_5280(dVar13);
  uVar5 = (undefined4)((ulonglong)dVar13 >> 0x20);
  iVar14 = *(int *)(iVar15 + 0x4c);
  piVar16 = *(int **)(iVar15 + 0x50);
  if (piVar16 != (int *)0x0) {
    piVar16[1] = piVar16[1] + 1;
  }
  if (iVar14 != 0) {
    auStack_e10[3] = 6;
    puVar17 = (uint *)0x0;
    uStack_e12 = 0;
    uStack_e18 = uRam0013c59a;
    uStack_e14 = uRam0013c59e;
    uVar7 = unnamed_function_11892(&uStack_e18);
    if (auStack_e10[3] < '\0') {
      unnamed_function_14769(uStack_e18);
    }
    if (iRam001f541c != 0) {
      puVar17 = *(uint **)(iRam001f541c + 0x26c);
    }
    uStack_80 = 0;
    uStack_b0 = 0;
    uStack_e0 = 0;
    uStack_110 = 0;
    uStack_140 = 0;
    uStack_170 = 0;
    uStack_1a0 = 0;
    uStack_1d0 = 0;
    uStack_200 = 0;
    uStack_208 = 0;
    uStack_20c = 0;
    uStack_218 = 0;
    uStack_21c = 0;
    uStack_228 = 0;
    uStack_22c = 0;
    uStack_260 = 0;
    uStack_290 = 0;
    uStack_2c0 = 0;
    uStack_2f0 = 0;
    uStack_320 = 0;
    uStack_350 = 0;
    uStack_380 = 0;
    uStack_3b0 = 0;
    uStack_3b8 = 0;
    uStack_3bc = 0;
    uStack_3c8 = 0;
    uStack_3cc = 0;
    uStack_400 = 0;
    uStack_430 = 0;
    uStack_460 = 0;
    uStack_490 = 0;
    uStack_4c0 = 0;
    uStack_4f0 = 0;
    uStack_4f8 = 0;
    uStack_4fc = 0;
    uStack_530 = 0;
    uStack_560 = 0;
    uStack_568 = 0;
    uStack_56c = 0;
    uStack_578 = 0;
    uStack_57c = 0;
    uStack_588 = 0;
    uStack_58c = 0;
    uStack_598 = 0;
    uStack_59c = 0;
    uStack_5a8 = 0;
    uStack_5ac = 0;
    uStack_5b8 = 0;
    uStack_5bc = 0;
    uStack_5c8 = 0;
    uStack_5cc = 0;
    uStack_5d8 = 0;
    uStack_5dc = 0;
    uStack_5e8 = 0;
    uStack_5ec = 0;
    uStack_5f8 = 0;
    uStack_5fc = 0;
    uStack_608 = 0;
    uStack_60c = 0;
    uStack_640 = 0;
    uStack_670 = 0;
    uStack_6a0 = 0;
    uStack_6d0 = 0;
    uStack_700 = 0;
    uStack_730 = 0;
    uStack_738 = 0;
    uStack_73c = 0;
    uStack_770 = 0;
    uStack_778 = 0;
    uStack_780 = 0;
    uStack_878 = 0;
    uStack_8a8 = 0;
    uStack_8d8 = 0;
    uStack_908 = 0;
    uStack_938 = 0;
    uStack_968 = 0;
    uStack_998 = 0;
    uStack_9a0 = 0;
    uStack_9a8 = 0;
    uStack_9d0 = 0;
    uStack_9d8 = 0;
    uStack_a28 = 0;
    uStack_a30 = 0;
    uStack_a38 = 0;
    uStack_c90 = 0;
    uStack_cc0 = 0;
    uStack_cf0 = 0;
    uStack_d20 = 0;
    uStack_d28 = 0;
    uStack_d2c = 0;
    uStack_d38 = 0;
    uStack_d3c = 0;
    uStack_d70 = 0;
    uStack_da0 = 0;
    uStack_dd0 = 0;
    uStack_dd8 = 0;
    uStack_e18 = uStack_e18 & 0xffffff00;
    auStack_68 = ZEXT816(0);
    auStack_78 = ZEXT816(0);
    uStack_40 = 0;
    auStack_50 = ZEXT816(0);
    uStack_de0 = 0;
    auStack_e10 = ZEXT816(0);
    auStack_e00 = ZEXT816(0);
    auStack_df0 = ZEXT816(0);
    auStack_dc8 = ZEXT816(0);
    auStack_db8 = ZEXT816(0);
    uStack_da8 = 0;
    auStack_d98 = ZEXT816(0);
    auStack_d88 = ZEXT816(0);
    uStack_d78 = 0;
    auStack_d68 = ZEXT816(0);
    auStack_d58 = ZEXT816(0);
    uStack_d48 = 0;
    uStack_cf8 = 0;
    auStack_d18 = ZEXT816(0);
    auStack_d08 = ZEXT816(0);
    uStack_cc8 = 0;
    auStack_cd8 = ZEXT816(0);
    auStack_ce8 = ZEXT816(0);
    uStack_c98 = 0;
    auStack_cb8 = ZEXT816(0);
    auStack_ca8 = ZEXT816(0);
    uStack_c68 = 0;
    auStack_c88 = ZEXT816(0);
    auStack_c78 = ZEXT816(0);
    uStack_a00 = 0;
    auStack_a20 = ZEXT816(0);
    auStack_a10 = ZEXT816(0);
    uStack_970 = 0;
    auStack_990 = ZEXT816(0);
    auStack_980 = ZEXT816(0);
    auStack_950 = ZEXT816(0);
    auStack_960 = ZEXT816(0);
    uStack_940 = 0;
    uStack_910 = 0;
    auStack_920 = ZEXT816(0);
    auStack_930 = ZEXT816(0);
    uStack_8e0 = 0;
    auStack_8f0 = ZEXT816(0);
    auStack_900 = ZEXT816(0);
    uStack_8b0 = 0;
    auStack_8c0 = ZEXT816(0);
    auStack_8d0 = ZEXT816(0);
    uStack_880 = 0;
    auStack_890 = ZEXT816(0);
    auStack_8a0 = ZEXT816(0);
    uStack_850 = 0;
    auStack_860 = ZEXT816(0);
    auStack_870 = ZEXT816(0);
    uStack_748 = 0;
    auStack_758 = ZEXT816(0);
    auStack_768 = ZEXT816(0);
    uStack_708 = 0;
    auStack_718 = ZEXT816(0);
    auStack_728 = ZEXT816(0);
    uStack_6d8 = 0;
    auStack_6e8 = ZEXT816(0);
    auStack_6f8 = ZEXT816(0);
    uStack_6a8 = 0;
    auStack_6b8 = ZEXT816(0);
    auStack_6c8 = ZEXT816(0);
    uStack_678 = 0;
    auStack_688 = ZEXT816(0);
    auStack_698 = ZEXT816(0);
    uStack_648 = 0;
    auStack_658 = ZEXT816(0);
    auStack_668 = ZEXT816(0);
    uStack_618 = 0;
    auStack_628 = ZEXT816(0);
    auStack_638 = ZEXT816(0);
    uStack_538 = 0;
    auStack_548 = ZEXT816(0);
    auStack_558 = ZEXT816(0);
    uStack_508 = 0;
    auStack_518 = ZEXT816(0);
    auStack_528 = ZEXT816(0);
    uStack_4c8 = 0;
    auStack_4d8 = ZEXT816(0);
    auStack_4e8 = ZEXT816(0);
    uStack_498 = 0;
    auStack_4a8 = ZEXT816(0);
    auStack_4b8 = ZEXT816(0);
    uStack_468 = 0;
    auStack_478 = ZEXT816(0);
    auStack_488 = ZEXT816(0);
    uStack_438 = 0;
    auStack_448 = ZEXT816(0);
    auStack_458 = ZEXT816(0);
    uStack_408 = 0;
    auStack_418 = ZEXT816(0);
    auStack_428 = ZEXT816(0);
    uStack_3d8 = 0;
    auStack_3e8 = ZEXT816(0);
    auStack_3f8 = ZEXT816(0);
    uStack_388 = 0;
    auStack_398 = ZEXT816(0);
    auStack_3a8 = ZEXT816(0);
    uStack_358 = 0;
    auStack_368 = ZEXT816(0);
    auStack_378 = ZEXT816(0);
    uStack_328 = 0;
    auStack_338 = ZEXT816(0);
    auStack_348 = ZEXT816(0);
    uStack_2f8 = 0;
    auStack_308 = ZEXT816(0);
    auStack_318 = ZEXT816(0);
    uStack_2c8 = 0;
    auStack_2d8 = ZEXT816(0);
    auStack_2e8 = ZEXT816(0);
    uStack_298 = 0;
    auStack_2a8 = ZEXT816(0);
    auStack_2b8 = ZEXT816(0);
    uStack_268 = 0;
    auStack_278 = ZEXT816(0);
    auStack_288 = ZEXT816(0);
    uStack_238 = 0;
    auStack_248 = ZEXT816(0);
    auStack_258 = ZEXT816(0);
    uStack_1d8 = 0;
    auStack_1e8 = ZEXT816(0);
    auStack_1f8 = ZEXT816(0);
    uStack_1a8 = 0;
    auStack_1b8 = ZEXT816(0);
    auStack_1c8 = ZEXT816(0);
    uStack_178 = 0;
    auStack_188 = ZEXT816(0);
    auStack_198 = ZEXT816(0);
    uStack_148 = 0;
    auStack_158 = ZEXT816(0);
    auStack_168 = ZEXT816(0);
    uStack_118 = 0;
    auStack_128 = ZEXT816(0);
    auStack_138 = ZEXT816(0);
    uStack_e8 = 0;
    auStack_f8 = ZEXT816(0);
    auStack_108 = ZEXT816(0);
    uStack_b8 = 0;
    auStack_c8 = ZEXT816(0);
    auStack_d8 = ZEXT816(0);
    uStack_88 = 0;
    auStack_98 = ZEXT816(0);
    auStack_a8 = ZEXT816(0);
    uStack_58 = 5;
    puStack_34 = (undefined4 *)export::_Znwm(0x18);
    puStack_34[5] = 0;
    *puStack_34 = 0x174360;
    *(undefined1 (*) [16])(puStack_34 + 1) = ZEXT816(0);
    uStack_30 = 0;
    auStack_28 = ZEXT816(0);
    auStack_18 = ZEXT816(0);
    uStack_8 = 0;
    puStack_38 = puStack_34 + 3;
    uStack_ee0 = 0;
    piStack_edc = (int *)0x0;
    dVar13 = (double)(int)uVar6;
    pppuStack_ef0 = (undefined8 ***)CONCAT31(pppuStack_ef0._1_3_,2);
    _auStack_ed8 = ZEXT816(0);
    if (puVar17 == (uint *)0x0) {
      puVar17 = &uStack_e18;
    }
    uStack_ee8 = dVar13;
    iVar15 = unnamed_function_5384(puVar17,&pppuStack_ef0);
    if (iVar15 == 0) {
      uStack_e1c = 0xd;
      uStack_e20 = 0x147ffa;
      uStack_f80 = 0xd00147ffa;
      param1_01 = unnamed_function_7014(uVar7,&uStack_f80);
      iVar15 = unnamed_function_7010(param1_01);
      if (iVar15 != 0) goto code_r0x80867ddc;
      uStack_e24 = 4;
      uStack_e28 = 0x138531;
      uStack_f88 = 0x400138531;
      uVar7 = unnamed_function_7014(uVar7,&uStack_f88);
      iVar15 = unnamed_function_7010(uVar7);
      piVar11 = piStack_ecc;
      if ((piStack_ecc != (int *)0x0) &&
         (iVar8 = piStack_ecc[1], piStack_ecc[1] = iVar8 + -1, iVar8 == 0)) {
        uVar4 = CONCAT44(uVar5,piStack_ecc);
        (**(code **)((ulonglong)*(uint *)(*piStack_ecc + 8) * 4))(uVar4);
        uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
        iVar8 = piVar11[2];
        if ((iVar8 == 0) || (piVar11[2] = iVar8 + -1, iVar8 == 0)) {
          uVar4 = CONCAT44(uVar5,piVar11);
          (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar4);
          uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
        }
      }
      piVar11 = (int *)uStack_ed4;
      if (((int *)uStack_ed4 != (int *)0x0) &&
         (iVar8 = ((int *)uStack_ed4)[1], ((int *)uStack_ed4)[1] = iVar8 + -1, iVar8 == 0)) {
        uVar4 = CONCAT44(uVar5,(int *)uStack_ed4);
        (**(code **)((ulonglong)*(uint *)(*(int *)uStack_ed4 + 8) * 4))(uVar4);
        uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
        iVar8 = piVar11[2];
        if ((iVar8 == 0) || (piVar11[2] = iVar8 + -1, iVar8 == 0)) {
          uVar4 = CONCAT44(uVar5,piVar11);
          (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar4);
          uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
        }
      }
      piVar11 = piStack_edc;
      if ((piStack_edc != (int *)0x0) &&
         (iVar8 = piStack_edc[1], piStack_edc[1] = iVar8 + -1, iVar8 == 0)) {
        uVar4 = CONCAT44(uVar5,piStack_edc);
        (**(code **)((ulonglong)*(uint *)(*piStack_edc + 8) * 4))(uVar4);
        uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
        iVar8 = piVar11[2];
        if ((iVar8 == 0) || (piVar11[2] = iVar8 + -1, iVar8 == 0)) {
          uVar4 = CONCAT44(uVar5,piVar11);
          (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar4);
          uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
        }
      }
      if (iVar15 == 0) goto code_r0x80867eda;
      pppuStack_ef0 = (undefined8 ***)export::_Znwm(0x10);
      *(undefined1 *)((int)pppuStack_ef0 + 0xb) = 0;
      *(ulonglong *)pppuStack_ef0 = CONCAT17((undefined1)uRam00144e80,uRam00144e79);
      *(undefined4 *)((int)pppuStack_ef0 + 7) = uRam00144e80;
      iStack_eec = 0xb;
      uStack_ee8._0_4_ = 0x80000010;
      iVar15 = unnamed_function_12918(&pppuStack_ef0);
      if ((int)(uint)uStack_ee8 < 0) {
        unnamed_function_14769(pppuStack_ef0);
      }
      if (iVar15 == 0) {
        uStack_e60 = 0xd;
        puStack_e64 = (undefined8 *)0x1378bc;
        uStack_e54 = 2;
        uStack_ee0 = 0;
        piStack_edc = (int *)0x0;
        pppuStack_ef0 = (undefined8 ***)CONCAT31(pppuStack_ef0._1_3_,2);
        _auStack_ed8 = ZEXT816(0);
        puStack_ec8 = (uint *)CONCAT31(puStack_ec8._1_3_,1);
        uStack_ec0 = 0;
        uStack_ebf = 0;
        uStack_eb8 = 0;
        piStack_eb4 = (int *)0x0;
        uStack_eb0 = 0;
        piStack_eac = (int *)0x0;
        uStack_ea8 = 0;
        piStack_ea4 = (int *)0x0;
        pppuStack_e58 = (undefined8 ***)&pppuStack_ef0;
        uStack_f90 = CONCAT44(2,pppuStack_e58);
        uStack_ee8 = dVar13;
        unnamed_function_5755(&uStack_e50,&uStack_f90);
        uStack_f98 = CONCAT44(uStack_e60,puStack_e64);
        alStack_fc0[0] = uStack_e50;
        auStack_fa8 = auStack_e38;
        unnamed_function_5359(&uStack_f78,iVar14,&uStack_f98,alStack_fc0);
        piVar11 = piStack_f54;
        if ((piStack_f54 != (int *)0x0) &&
           (iVar14 = piStack_f54[1], piStack_f54[1] = iVar14 + -1, iVar14 == 0)) {
          uVar4 = CONCAT44(uVar5,piStack_f54);
          (**(code **)((ulonglong)*(uint *)(*piStack_f54 + 8) * 4))(uVar4);
          uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
          iVar14 = piVar11[2];
          if ((iVar14 == 0) || (piVar11[2] = iVar14 + -1, iVar14 == 0)) {
            uVar4 = CONCAT44(uVar5,piVar11);
            (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar4);
            uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
          }
        }
        piVar11 = (int *)uStack_f5c;
        if (((int *)uStack_f5c != (int *)0x0) &&
           (iVar14 = ((int *)uStack_f5c)[1], ((int *)uStack_f5c)[1] = iVar14 + -1, iVar14 == 0)) {
          uVar4 = CONCAT44(uVar5,(int *)uStack_f5c);
          (**(code **)((ulonglong)*(uint *)(*(int *)uStack_f5c + 8) * 4))(uVar4);
          uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
          iVar14 = piVar11[2];
          if ((iVar14 == 0) || (piVar11[2] = iVar14 + -1, iVar14 == 0)) {
            uVar4 = CONCAT44(uVar5,piVar11);
            (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar4);
            uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
          }
        }
        piVar11 = piStack_f64;
        if ((piStack_f64 != (int *)0x0) &&
           (iVar14 = piStack_f64[1], piStack_f64[1] = iVar14 + -1, iVar14 == 0)) {
          uVar4 = CONCAT44(uVar5,piStack_f64);
          (**(code **)((ulonglong)*(uint *)(*piStack_f64 + 8) * 4))(uVar4);
          uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
          iVar14 = piVar11[2];
          if ((iVar14 == 0) || (piVar11[2] = iVar14 + -1, iVar14 == 0)) {
            uVar4 = CONCAT44(uVar5,piVar11);
            (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar4);
            uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
          }
        }
        piVar11 = piStack_ea4;
        if ((piStack_ea4 != (int *)0x0) &&
           (iVar14 = piStack_ea4[1], piStack_ea4[1] = iVar14 + -1, iVar14 == 0)) {
          uVar4 = CONCAT44(uVar5,piStack_ea4);
          (**(code **)((ulonglong)*(uint *)(*piStack_ea4 + 8) * 4))(uVar4);
          uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
          iVar14 = piVar11[2];
          if ((iVar14 == 0) || (piVar11[2] = iVar14 + -1, iVar14 == 0)) {
            uVar4 = CONCAT44(uVar5,piVar11);
            (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar4);
            uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
          }
        }
        piVar11 = piStack_eac;
        if ((piStack_eac != (int *)0x0) &&
           (iVar14 = piStack_eac[1], piStack_eac[1] = iVar14 + -1, iVar14 == 0)) {
          uVar4 = CONCAT44(uVar5,piStack_eac);
          (**(code **)((ulonglong)*(uint *)(*piStack_eac + 8) * 4))(uVar4);
          uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
          iVar14 = piVar11[2];
          if ((iVar14 == 0) || (piVar11[2] = iVar14 + -1, iVar14 == 0)) {
            uVar4 = CONCAT44(uVar5,piVar11);
            (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar4);
            uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
          }
        }
        piVar11 = piStack_eb4;
        if ((piStack_eb4 != (int *)0x0) &&
           (iVar14 = piStack_eb4[1], piStack_eb4[1] = iVar14 + -1, iVar14 == 0)) {
          uVar4 = CONCAT44(uVar5,piStack_eb4);
          (**(code **)((ulonglong)*(uint *)(*piStack_eb4 + 8) * 4))(uVar4);
          uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
          iVar14 = piVar11[2];
          if ((iVar14 == 0) || (piVar11[2] = iVar14 + -1, iVar14 == 0)) {
            uVar4 = CONCAT44(uVar5,piVar11);
            (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar4);
            uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
          }
        }
        piVar11 = piStack_ecc;
        if ((piStack_ecc != (int *)0x0) &&
           (iVar14 = piStack_ecc[1], piStack_ecc[1] = iVar14 + -1, iVar14 == 0)) {
          uVar4 = CONCAT44(uVar5,piStack_ecc);
          (**(code **)((ulonglong)*(uint *)(*piStack_ecc + 8) * 4))(uVar4);
          uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
          iVar14 = piVar11[2];
          if ((iVar14 == 0) || (piVar11[2] = iVar14 + -1, iVar14 == 0)) {
            uVar4 = CONCAT44(uVar5,piVar11);
            (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar4);
            uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
          }
        }
        piVar11 = (int *)uStack_ed4;
        if (((int *)uStack_ed4 != (int *)0x0) &&
           (iVar14 = ((int *)uStack_ed4)[1], ((int *)uStack_ed4)[1] = iVar14 + -1, iVar14 == 0)) {
          uVar4 = CONCAT44(uVar5,(int *)uStack_ed4);
          (**(code **)((ulonglong)*(uint *)(*(int *)uStack_ed4 + 8) * 4))(uVar4);
          uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
          iVar14 = piVar11[2];
          if ((iVar14 == 0) || (piVar11[2] = iVar14 + -1, iVar14 == 0)) {
            uVar4 = CONCAT44(uVar5,piVar11);
            (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar4);
            uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
          }
        }
        piVar11 = piStack_edc;
        if ((piStack_edc != (int *)0x0) &&
           (iVar14 = piStack_edc[1], piStack_edc[1] = iVar14 + -1, iVar14 == 0)) {
          uVar4 = CONCAT44(uVar5,piStack_edc);
          (**(code **)((ulonglong)*(uint *)(*piStack_edc + 8) * 4))(uVar4);
          uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
          iVar14 = piVar11[2];
          if ((iVar14 == 0) || (piVar11[2] = iVar14 + -1, iVar14 == 0)) {
            uVar4 = CONCAT44(uVar5,piVar11);
            (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar4);
            uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
          }
        }
      }
      else {
        if (((uVar6 == 0) || (iRam001f541c == 0)) ||
           (iVar15 = *(int *)(iRam001f541c + 0x180), iVar15 == 0)) {
          uStack_e50 = (ulonglong)uStack_e50._1_7_ << 8;
          uStack_e48 = uStack_e48 & 0xffffff;
        }
        else {
          uVar18 = *(uint *)(iVar15 + 0x14);
          if ((uVar18 != 0) && (*(int *)(iVar15 + 0x1c) != 0)) {
            uVar19 = uVar18 - 1 & uVar6;
            uVar24 = popcnt(uVar18);
            if ((1 < uVar24) && (uVar19 = uVar6, uVar18 <= uVar6)) {
              uVar19 = uVar6 % uVar18;
            }
            piVar11 = *(int **)(*(int *)(iVar15 + 0x10) + uVar19 * 4);
            if ((piVar11 != (int *)0x0) && (piVar11 = (int *)*piVar11, piVar11 != (int *)0x0)) {
              do {
                uVar20 = piVar11[1];
                if (uVar6 == uVar20) {
                  if (piVar11[2] == uVar6) {
                    iVar15 = *(int *)(*(int *)(iVar15 + 4) + piVar11[3] * 8 + 4);
                    if (iVar15 != 0) {
                      if (*(int *)(iVar15 + 0xb8) == 1) {
                        if (*(char *)(iVar15 + 0x8f) < '\0') {
                          export::
                          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                                    (&uStack_e50,*(undefined4 *)(iVar15 + 0x84),
                                     *(undefined4 *)(iVar15 + 0x88));
                        }
                        else {
                          uStack_e48 = *(uint *)(iVar15 + 0x8c);
                          uStack_e50 = *(longlong *)(iVar15 + 0x84);
                        }
                      }
                      else {
                        iVar15 = iVar15 + 0x90;
                        iVar8 = unnamed_function_5749(iVar15);
                        if (iVar8 == 0) {
                          iVar8 = unnamed_function_7010(iVar15);
                          if (iVar8 == 0) {
                            unnamed_function_547(&pppuStack_ef0,0x174302);
                          }
                          else {
                            unnamed_function_5761(&pppuStack_ef0,iVar15);
                          }
                        }
                        else {
                          unnamed_function_5752(&pppuStack_ef0,iVar15);
                        }
                        param1_00 = pppuStack_ef0;
                        iVar8 = (int)uStack_ee8._3_1_;
                        iVar15 = iStack_eec;
                        if (-1 < iVar8) {
                          iVar15 = iVar8;
                        }
                        uVar18 = iVar15 + 7;
                        if (0x7fffffee < uVar18) {
                          unnamed_function_209();
                          do {
                            halt_trap();
                          } while( true );
                        }
                        if (uVar18 < 0xb) {
                          uStack_e48 = CONCAT13((char)uVar18,(undefined3)uStack_e48);
                          puVar22 = &uStack_e50;
                        }
                        else {
                          puVar22 = (undefined8 *)export::_Znwm((uVar18 & 0x7ffffff0) + 0x10);
                          uStack_e48 = (uVar18 & 0x7ffffff0) + 0x80000010;
                          uStack_e50 = CONCAT44(uVar18,puVar22);
                        }
                        *(uint *)((int)puVar22 + 3) = CONCAT31(uRam0016dbee,uRam0016dbea._3_1_);
                        *(undefined4 *)puVar22 = uRam0016dbea;
                        if (iVar15 != 0) {
                          ppppuVar21 = (undefined8 ****)param1_00;
                          if (-1 < iVar8) {
                            ppppuVar21 = &pppuStack_ef0;
                          }
                          memory_copy(0,0,iVar15,ppppuVar21,(int)puVar22 + 7);
                        }
                        *(undefined1 *)((int)puVar22 + 7 + iVar15) = 0;
                        if (iVar8 < 0) {
                          unnamed_function_14769(param1_00);
                        }
                      }
                      goto code_r0x80868555;
                    }
                    break;
                  }
                }
                else {
                  if (uVar24 < 2) {
                    uVar20 = uVar20 & uVar18 - 1;
                  }
                  else if (uVar18 <= uVar20) {
                    uVar20 = uVar20 % uVar18;
                  }
                  if (uVar20 != uVar19) break;
                }
                piVar11 = (int *)*piVar11;
              } while (piVar11 != (int *)0x0);
            }
          }
          uStack_e50 = (ulonglong)uStack_e50._1_7_ << 8;
          uStack_e48 = uStack_e48 & 0xffffff;
        }
code_r0x80868555:
        puVar9 = (undefined8 *)export::_Znwm(0x30);
        *(undefined1 *)(puVar9 + 5) = 0;
        *puVar9 = uRam00155507;
        *(undefined1 (*) [16])(puVar9 + 1) = auRam0015550f;
        *(undefined1 (*) [16])(puVar9 + 3) = auRam0015551f;
        uStack_e60 = 0x28;
        iStack_e5c = -0x7fffffd0;
        iVar15 = 0x28;
        puVar22 = puVar9;
        puStack_e64 = puVar9;
        do {
          psVar10 = (short *)unnamed_function_14742(puVar22,0x25,iVar15 + -1);
          if (psVar10 == (short *)0x0) break;
          if (*psVar10 == 0x7325) {
            if (psVar10 != (short *)(puVar9 + 5)) {
              iVar15 = (int)psVar10 - (int)puVar9;
              goto code_r0x808685ff;
            }
            break;
          }
          puVar22 = (undefined8 *)((int)psVar10 + 1);
          iVar15 = (int)(puVar9 + 5) - (int)puVar22;
        } while (1 < iVar15);
        iVar15 = -1;
code_r0x808685ff:
        iVar23 = (int)uStack_e48._3_1_;
        iVar8 = uStack_e50._4_4_;
        if (-1 < iVar23) {
          iVar8 = iVar23;
        }
        if (iVar8 == 0) {
          unnamed_function_547(&pppuStack_ef0,0x1377d5);
        }
        else if (-1 < iVar23) {
          uStack_ee8._0_4_ = uStack_e48;
          pppuStack_ef0 = (undefined8 ***)(undefined8 ****)uStack_e50;
          iStack_eec = uStack_e50._4_4_;
        }
        else {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&pppuStack_ef0,(undefined8 ****)uStack_e50,uStack_e50._4_4_);
        }
        iVar8 = iStack_eec;
        ppppuVar21 = (undefined8 ****)pppuStack_ef0;
        if (-1 < uStack_ee8._3_1_) {
          iVar8 = (int)uStack_ee8._3_1_;
          ppppuVar21 = &pppuStack_ef0;
        }
        export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE7replaceEmmPKcm
                  (&puStack_e64,iVar15,2,ppppuVar21,iVar8);
        if ((int)(uint)uStack_ee8 < 0) {
          unnamed_function_14769(pppuStack_ef0);
        }
        uStack_ee8._0_4_ = 0;
        pppuStack_ef0 = (undefined8 ***)0x0;
        iStack_eec = 0;
        uStack_ec0 = 0;
        puStack_ec8 = (uint *)0x1743cc;
        piStack_ecc = (int *)0x8a4;
        auStack_ed8 = (undefined1  [4])0x1743cc;
        piStack_edc = (int *)0x8a4;
        uStack_eb8 = 0;
        piStack_eb4 = (int *)0x0;
        uStack_eb0 = 0;
        piStack_eac = (int *)0x0;
        uStack_ea8 = 0;
        piStack_ea4 = (int *)0x0;
        uStack_ea0 = 0;
        iStack_e9c = 0;
        uStack_e98 = 0;
        uStack_e90 = 0;
        uStack_e88 = 0;
        iStack_e84 = 0;
        auStack_e80 = ZEXT816(0);
        uStack_e70 = 0;
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_externalEPKc
                  (&pppuStack_ef0,0x130e1d);
        if (piVar16 != (int *)0x0) {
          piVar16[1] = piVar16[1] + 1;
        }
        piVar11 = (int *)export::_Znwm(0xc);
        auVar1 = auStack_ed8;
        piVar11[2] = uVar6;
        piVar11[1] = (int)piVar16;
        *piVar11 = iVar14;
        piStack_edc = (int *)0x25ea;
        auStack_ed8 = (undefined1  [4])0x1c748c;
        if (*(uint *)((int)auVar1 + 4) != 0) {
          uVar4 = CONCAT44(uVar5,uStack_ee8._4_4_);
          uStack_ee8._4_4_ = piVar11;
          (**(code **)((ulonglong)*(uint *)((int)auVar1 + 4) * 4))(uVar4);
          uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
          piVar11 = uStack_ee8._4_4_;
        }
        uStack_ee8._4_4_ = piVar11;
        if (piVar16 != (int *)0x0) {
          piVar16[1] = piVar16[1] + 1;
        }
        piVar11 = (int *)export::_Znwm(0xc);
        puVar17 = puStack_ec8;
        auVar2 = _auStack_ed8;
        piVar11[2] = uVar6;
        piVar11[1] = (int)piVar16;
        *piVar11 = iVar14;
        piStack_ecc = (int *)0x25eb;
        auVar3 = _auStack_ed8;
        uStack_ed4._0_4_ = auVar2._4_4_;
        uVar7 = (int *)uStack_ed4;
        stack0xfffff130 = auVar3._8_8_;
        auStack_ed8 = auVar2._0_4_;
        uStack_ed4._0_4_ = piVar11;
        puStack_ec8 = (uint *)0x1c749c;
        if (*(uint *)((int)puVar17 + 4) != 0) {
          uVar4 = CONCAT44(uVar5,uVar7);
          (**(code **)((ulonglong)*(uint *)((int)puVar17 + 4) * 4))(uVar4);
          uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
        }
        if ((int)(uint)uStack_ee8 < 0) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_f78,pppuStack_ef0,iStack_eec);
        }
        else {
          iStack_f70 = (uint)uStack_ee8;
          uStack_f78 = CONCAT44(iStack_eec,pppuStack_ef0);
        }
        uStack_f6c = CONCAT44(uStack_ee0,uStack_ee8._4_4_);
        piStack_f64 = piStack_edc;
        puStack_f60 = (uint *)auStack_ed8;
        if (*(uint *)auStack_ed8 != 0) {
          uVar4 = CONCAT44(uVar5,uStack_ee8._4_4_);
          uVar7 = (**(code **)((ulonglong)*(uint *)auStack_ed8 * 4))(uVar4);
          uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
          uStack_f6c = CONCAT44(uStack_f6c._4_4_,uVar7);
        }
        uStack_f5c = uStack_ed4;
        piStack_f54 = piStack_ecc;
        puStack_f50 = puStack_ec8;
        if (*puStack_ec8 != 0) {
          uVar4 = CONCAT44(uVar5,auStack_ed8._4_4_);
          uVar7 = (**(code **)((ulonglong)*puStack_ec8 * 4))(uVar4);
          uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
          uStack_f5c = CONCAT44(uStack_f5c._4_4_,uVar7);
        }
        uStack_f38 = uStack_eb0;
        piStack_f34 = piStack_eac;
        auStack_f48._1_7_ = uStack_ebf;
        auStack_f48[0] = uStack_ec0;
        auStack_f48._8_4_ = uStack_eb8;
        auStack_f48._12_4_ = piStack_eb4;
        if (piStack_eac != (int *)0x0) {
          piStack_eac[1] = piStack_eac[1] + 1;
        }
        uStack_f30 = uStack_ea8;
        piStack_f2c = piStack_ea4;
        if (piStack_ea4 != (int *)0x0) {
          piStack_ea4[1] = piStack_ea4[1] + 1;
        }
        uStack_f28 = uStack_ea0;
        iStack_f24 = iStack_e9c;
        if (iStack_e9c != 0) {
          *(int *)(iStack_e9c + 4) = *(int *)(iStack_e9c + 4) + 1;
        }
        auStack_f20._1_7_ = uStack_e97;
        auStack_f20[0] = uStack_e98;
        auStack_f20._8_8_ = uStack_e90;
        uStack_f10 = uStack_e88;
        iStack_f0c = iStack_e84;
        if (iStack_e84 != 0) {
          *(int *)(iStack_e84 + 4) = *(int *)(iStack_e84 + 4) + 1;
        }
        uStack_f08 = auStack_e80._0_4_;
        iStack_f04 = auStack_e80._4_4_;
        if (auStack_e80._4_4_ != 0) {
          *(int *)(auStack_e80._4_4_ + 4) = *(int *)(auStack_e80._4_4_ + 4) + 1;
        }
        uStack_f00 = auStack_e80._8_4_;
        iStack_efc = auStack_e80._12_4_;
        if (auStack_e80._12_4_ != 0) {
          *(int *)(auStack_e80._12_4_ + 4) = *(int *)(auStack_e80._12_4_ + 4) + 1;
        }
        uStack_ef8 = uStack_e70;
        unnamed_function_9054(&puStack_e64,0xc,&uStack_f78);
        unnamed_function_8763(&uStack_f78);
        unnamed_function_8763(&pppuStack_ef0);
        if (iStack_e5c < 0) {
          unnamed_function_14769(puStack_e64);
        }
        if ((int)uStack_e48 < 0) {
          unnamed_function_14769((undefined8 ****)uStack_e50);
        }
      }
    }
    else {
code_r0x80867ddc:
      piVar11 = piStack_ecc;
      if ((piStack_ecc != (int *)0x0) &&
         (iVar15 = piStack_ecc[1], piStack_ecc[1] = iVar15 + -1, iVar15 == 0)) {
        uVar4 = CONCAT44(uVar5,piStack_ecc);
        (**(code **)((ulonglong)*(uint *)(*piStack_ecc + 8) * 4))(uVar4);
        uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
        iVar15 = piVar11[2];
        if ((iVar15 == 0) || (piVar11[2] = iVar15 + -1, iVar15 == 0)) {
          uVar4 = CONCAT44(uVar5,piVar11);
          (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar4);
          uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
        }
      }
      piVar11 = (int *)uStack_ed4;
      if (((int *)uStack_ed4 != (int *)0x0) &&
         (iVar15 = ((int *)uStack_ed4)[1], ((int *)uStack_ed4)[1] = iVar15 + -1, iVar15 == 0)) {
        uVar4 = CONCAT44(uVar5,(int *)uStack_ed4);
        (**(code **)((ulonglong)*(uint *)(*(int *)uStack_ed4 + 8) * 4))(uVar4);
        uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
        iVar15 = piVar11[2];
        if ((iVar15 == 0) || (piVar11[2] = iVar15 + -1, iVar15 == 0)) {
          uVar4 = CONCAT44(uVar5,piVar11);
          (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar4);
          uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
        }
      }
      piVar11 = piStack_edc;
      if ((piStack_edc != (int *)0x0) &&
         (iVar15 = piStack_edc[1], piStack_edc[1] = iVar15 + -1, iVar15 == 0)) {
        uVar4 = CONCAT44(uVar5,piStack_edc);
        (**(code **)((ulonglong)*(uint *)(*piStack_edc + 8) * 4))(uVar4);
        uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
        iVar15 = piVar11[2];
        if ((iVar15 == 0) || (piVar11[2] = iVar15 + -1, iVar15 == 0)) {
          uVar4 = CONCAT44(uVar5,piVar11);
          (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar4);
          uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
        }
      }
code_r0x80867eda:
      uStack_e60 = 0xd;
      puStack_e64 = (undefined8 *)0x1378bc;
      uStack_e54 = 2;
      uStack_ee0 = 0;
      piStack_edc = (int *)0x0;
      pppuStack_ef0 = (undefined8 ***)CONCAT31(pppuStack_ef0._1_3_,2);
      _auStack_ed8 = ZEXT816(0);
      puStack_ec8 = (uint *)CONCAT31(puStack_ec8._1_3_,1);
      uStack_ec0 = 0;
      uStack_ebf = 0;
      uStack_eb8 = 0;
      piStack_eb4 = (int *)0x0;
      uStack_eb0 = 0;
      piStack_eac = (int *)0x0;
      uStack_ea8 = 0;
      piStack_ea4 = (int *)0x0;
      pppuStack_e58 = (undefined8 ***)&pppuStack_ef0;
      uStack_fc8 = CONCAT44(2,pppuStack_e58);
      uStack_ee8 = dVar13;
      unnamed_function_5755(&uStack_e50,&uStack_fc8);
      uStack_fd0 = CONCAT44(uStack_e60,puStack_e64);
      alStack_ff8[0] = uStack_e50;
      auStack_fe0 = auStack_e38;
      unnamed_function_5359(&uStack_f78,iVar14,&uStack_fd0,alStack_ff8);
      piVar11 = piStack_f54;
      if ((piStack_f54 != (int *)0x0) &&
         (iVar14 = piStack_f54[1], piStack_f54[1] = iVar14 + -1, iVar14 == 0)) {
        uVar4 = CONCAT44(uVar5,piStack_f54);
        (**(code **)((ulonglong)*(uint *)(*piStack_f54 + 8) * 4))(uVar4);
        uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
        iVar14 = piVar11[2];
        if ((iVar14 == 0) || (piVar11[2] = iVar14 + -1, iVar14 == 0)) {
          uVar4 = CONCAT44(uVar5,piVar11);
          (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar4);
          uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
        }
      }
      piVar11 = (int *)uStack_f5c;
      if (((int *)uStack_f5c != (int *)0x0) &&
         (iVar14 = ((int *)uStack_f5c)[1], ((int *)uStack_f5c)[1] = iVar14 + -1, iVar14 == 0)) {
        uVar4 = CONCAT44(uVar5,(int *)uStack_f5c);
        (**(code **)((ulonglong)*(uint *)(*(int *)uStack_f5c + 8) * 4))(uVar4);
        uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
        iVar14 = piVar11[2];
        if ((iVar14 == 0) || (piVar11[2] = iVar14 + -1, iVar14 == 0)) {
          uVar4 = CONCAT44(uVar5,piVar11);
          (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar4);
          uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
        }
      }
      piVar11 = piStack_f64;
      if ((piStack_f64 != (int *)0x0) &&
         (iVar14 = piStack_f64[1], piStack_f64[1] = iVar14 + -1, iVar14 == 0)) {
        uVar4 = CONCAT44(uVar5,piStack_f64);
        (**(code **)((ulonglong)*(uint *)(*piStack_f64 + 8) * 4))(uVar4);
        uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
        iVar14 = piVar11[2];
        if ((iVar14 == 0) || (piVar11[2] = iVar14 + -1, iVar14 == 0)) {
          uVar4 = CONCAT44(uVar5,piVar11);
          (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar4);
          uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
        }
      }
      piVar11 = piStack_ea4;
      if ((piStack_ea4 != (int *)0x0) &&
         (iVar14 = piStack_ea4[1], piStack_ea4[1] = iVar14 + -1, iVar14 == 0)) {
        uVar4 = CONCAT44(uVar5,piStack_ea4);
        (**(code **)((ulonglong)*(uint *)(*piStack_ea4 + 8) * 4))(uVar4);
        uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
        iVar14 = piVar11[2];
        if ((iVar14 == 0) || (piVar11[2] = iVar14 + -1, iVar14 == 0)) {
          uVar4 = CONCAT44(uVar5,piVar11);
          (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar4);
          uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
        }
      }
      piVar11 = piStack_eac;
      if ((piStack_eac != (int *)0x0) &&
         (iVar14 = piStack_eac[1], piStack_eac[1] = iVar14 + -1, iVar14 == 0)) {
        uVar4 = CONCAT44(uVar5,piStack_eac);
        (**(code **)((ulonglong)*(uint *)(*piStack_eac + 8) * 4))(uVar4);
        uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
        iVar14 = piVar11[2];
        if ((iVar14 == 0) || (piVar11[2] = iVar14 + -1, iVar14 == 0)) {
          uVar4 = CONCAT44(uVar5,piVar11);
          (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar4);
          uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
        }
      }
      piVar11 = piStack_eb4;
      if ((piStack_eb4 != (int *)0x0) &&
         (iVar14 = piStack_eb4[1], piStack_eb4[1] = iVar14 + -1, iVar14 == 0)) {
        uVar4 = CONCAT44(uVar5,piStack_eb4);
        (**(code **)((ulonglong)*(uint *)(*piStack_eb4 + 8) * 4))(uVar4);
        uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
        iVar14 = piVar11[2];
        if ((iVar14 == 0) || (piVar11[2] = iVar14 + -1, iVar14 == 0)) {
          uVar4 = CONCAT44(uVar5,piVar11);
          (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar4);
          uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
        }
      }
      piVar11 = piStack_ecc;
      if ((piStack_ecc != (int *)0x0) &&
         (iVar14 = piStack_ecc[1], piStack_ecc[1] = iVar14 + -1, iVar14 == 0)) {
        uVar4 = CONCAT44(uVar5,piStack_ecc);
        (**(code **)((ulonglong)*(uint *)(*piStack_ecc + 8) * 4))(uVar4);
        uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
        iVar14 = piVar11[2];
        if ((iVar14 == 0) || (piVar11[2] = iVar14 + -1, iVar14 == 0)) {
          uVar4 = CONCAT44(uVar5,piVar11);
          (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar4);
          uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
        }
      }
      piVar11 = (int *)uStack_ed4;
      if (((int *)uStack_ed4 != (int *)0x0) &&
         (iVar14 = ((int *)uStack_ed4)[1], ((int *)uStack_ed4)[1] = iVar14 + -1, iVar14 == 0)) {
        uVar4 = CONCAT44(uVar5,(int *)uStack_ed4);
        (**(code **)((ulonglong)*(uint *)(*(int *)uStack_ed4 + 8) * 4))(uVar4);
        uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
        iVar14 = piVar11[2];
        if ((iVar14 == 0) || (piVar11[2] = iVar14 + -1, iVar14 == 0)) {
          uVar4 = CONCAT44(uVar5,piVar11);
          (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar4);
          uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
        }
      }
      piVar11 = piStack_edc;
      if ((piStack_edc != (int *)0x0) &&
         (iVar14 = piStack_edc[1], piStack_edc[1] = iVar14 + -1, iVar14 == 0)) {
        uVar4 = CONCAT44(uVar5,piStack_edc);
        (**(code **)((ulonglong)*(uint *)(*piStack_edc + 8) * 4))(uVar4);
        uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
        iVar14 = piVar11[2];
        if ((iVar14 == 0) || (piVar11[2] = iVar14 + -1, iVar14 == 0)) {
          uVar4 = CONCAT44(uVar5,piVar11);
          (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar4);
          uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
        }
      }
    }
    unnamed_function_5817(&uStack_e18);
  }
  if ((piVar16 != (int *)0x0) && (iVar14 = piVar16[1], piVar16[1] = iVar14 + -1, iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar16 + 8) * 4))(CONCAT44(uVar5,piVar16));
    iVar14 = piVar16[2];
    if ((iVar14 == 0) || (piVar16[2] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
    }
  }
code_r0x80868ae3:
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F8759   WASM index 8759  Address 0x80868b25 */

void unnamed_function_8759(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  undefined4 uVar1;
  longlong lVar2;
  double param1_00;
  int iVar3;
  int param1_01;
  
  iVar3 = ((int *)*param2)[2];
  if ((iVar3 != 0) && (*(int *)(iVar3 + 4) != -1)) {
    param1_01 = *(int *)*param2;
    uVar1 = unnamed_function_7012(param3,0);
    iVar3 = unnamed_function_5749(uVar1);
    if (iVar3 == 0) {
      param1_00 = unnamed_function_5753(uVar1);
    }
    else {
      lVar2 = unnamed_function_5751(uVar1);
      param1_00 = (double)lVar2;
    }
    uVar1 = unnamed_function_5280(param1_00);
    *(undefined4 *)(param1_01 + 0x58) = 0;
    *(undefined8 *)(param1_01 + 0x70) = 0;
    *(undefined8 *)(param1_01 + 0x68) = 0x4014000000000000;
    *(undefined4 *)(param1_01 + 0x5c) = uVar1;
    *(undefined2 *)(param1_01 + 0x54) = 0x101;
    *(double *)(param1_01 + 0x60) = *(double *)(param1_01 + 0x60) + 1.0;
    unnamed_function_8754(param1_01);
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT416(0);
  *param1 = ZEXT416(0);
  return;
}



/* F8760   WASM index 8760  Address 0x80868bef */

void unnamed_function_8760(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 ***pppuVar4;
  longlong lVar5;
  double param1_00;
  int iVar6;
  int param1_01;
  undefined8 *param1_02;
  undefined1 uVar7;
  undefined1 uVar8;
  undefined2 uVar9;
  uint param3_00;
  undefined4 **ppuStack_c;
  uint uStack_8;
  undefined4 uStack_4;
  
  iVar6 = ((int *)*param2)[2];
  if ((iVar6 != 0) && (*(int *)(iVar6 + 4) != -1)) {
    param1_01 = *(int *)*param2;
    uVar1 = unnamed_function_7012(param3,0);
    iVar6 = unnamed_function_5749(uVar1);
    if (iVar6 == 0) {
      param1_00 = unnamed_function_5753(uVar1);
    }
    else {
      lVar5 = unnamed_function_5751(uVar1);
      param1_00 = (double)lVar5;
    }
    iVar6 = unnamed_function_5280(param1_00);
    *(undefined4 *)(param1_01 + 0x58) = 0;
    *(undefined2 *)(param1_01 + 0x54) = 0;
    *(double *)(param1_01 + 0x60) = *(double *)(param1_01 + 0x60) + 1.0;
    if ((iRam001f541c != 0) && (*(int *)(iRam001f541c + 0x218) != 0)) {
      unnamed_function_13308(*(int *)(iRam001f541c + 0x218),0);
    }
    uVar1 = 0x16d6d0;
    if (*(int *)(param1_01 + 0x4c) == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = unnamed_function_5280(*(double *)(*(int *)(param1_01 + 0x4c) + 0x28));
    }
    if (iVar2 != iVar6) {
      uVar1 = 0x16d732;
    }
    if (iVar6 == 0) {
      uVar1 = 0x16d728;
    }
    uVar3 = unnamed_function_14745(uVar1);
    if (0x7fffffee < uVar3) {
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
    if (uVar3 < 0xb) {
      uStack_4 = CONCAT13((char)uVar3,(undefined3)uStack_4);
      pppuVar4 = &ppuStack_c;
    }
    else {
      pppuVar4 = (undefined4 ***)export::_Znwm((uVar3 & 0x7ffffff0) + 0x10);
      uStack_4 = (uVar3 & 0x7ffffff0) + 0x80000010;
      ppuStack_c = pppuVar4;
      uStack_8 = uVar3;
    }
    if (uVar3 != 0) {
      memory_copy(0,0,uVar3,uVar1,pppuVar4);
    }
    *(undefined1 *)((int)pppuVar4 + uVar3) = 0;
    param1_02 = (undefined8 *)(param1_01 + 0x88);
    uVar3 = (uint)uStack_4._3_1_;
    if (*(char *)(param1_01 + 0x93) < '\0') {
      uVar7 = SUB41(ppuStack_c,0);
      uVar8 = (undefined1)((uint)ppuStack_c >> 8);
      uVar9 = (undefined2)((uint)ppuStack_c >> 0x10);
      param3_00 = uStack_8;
      if (-1 < (int)uVar3) {
        uVar7 = SUB41(&ppuStack_c,0);
        uVar8 = (undefined1)((uint)&ppuStack_c >> 8);
        uVar9 = (undefined2)((uint)&ppuStack_c >> 0x10);
        param3_00 = uVar3;
      }
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                (param1_02,CONCAT22(uVar9,CONCAT11(uVar8,uVar7)),param3_00);
    }
    else if ((int)uVar3 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                (param1_02,ppuStack_c,uStack_8);
    }
    else {
      *(int *)(param1_01 + 0x90) = uStack_4;
      *param1_02 = CONCAT44(uStack_8,ppuStack_c);
    }
    *(double *)(param1_01 + 0x78) = *(double *)(param1_01 + 0x80) + 4.0;
    unnamed_function_8755(param1_01);
    if (uStack_4 < 0) {
      unnamed_function_14769(ppuStack_c);
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT216(0);
  *param1 = ZEXT216(0);
  return;
}



/* F8761   WASM index 8761  Address 0x80868e0f */

void unnamed_function_8761(int *param1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uStack_e8;
  undefined1 auStack_e0 [16];
  undefined1 auStack_d0 [16];
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined1 auStack_b0 [8];
  double dStack_a8;
  undefined8 uStack_a0;
  undefined1 auStack_98 [12];
  int *piStack_8c;
  undefined1 uStack_88;
  undefined8 uStack_80;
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
  
  uStack_2c = 0xd;
  uStack_30 = 0x1378bc;
  uStack_5c = 2;
  uVar2 = *(undefined4 *)*param1;
  auStack_b0[0] = 2;
  uStack_80 = 0x3ff0000000000000;
  uStack_88 = 1;
  uStack_a0 = 0;
  _auStack_98 = ZEXT816(0);
  uStack_78 = 0;
  _auStack_70 = ZEXT816(0);
  puStack_60 = auStack_b0;
  uStack_b8 = CONCAT44(2,puStack_60);
  dStack_a8 = (double)(int)((undefined4 *)*param1)[2];
  unnamed_function_5755(&uStack_58,&uStack_b8);
  uStack_c0 = CONCAT44(uStack_2c,uStack_30);
  uStack_e8 = uStack_58;
  auStack_e0 = auStack_50;
  auStack_d0 = auStack_40;
  unnamed_function_5359(auStack_28,uVar2,&uStack_c0,&uStack_e8);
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
  piVar1 = piStack_64;
  if ((piStack_64 != (int *)0x0) && (iVar3 = piStack_64[1], piStack_64[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uVar2 = auStack_70._4_4_;
  if (((int *)auStack_70._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_70._4_4_ + 4), *(int *)(auStack_70._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_70._4_4_ + 8) * 4))(auStack_70._4_4_);
    iVar3 = *(int *)(uVar2 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  piVar1 = uStack_78._4_4_;
  if ((uStack_78._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_78._4_4_[1], uStack_78._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_78._4_4_ + 8) * 4))(uStack_78._4_4_);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piStack_8c;
  if ((piStack_8c != (int *)0x0) && (iVar3 = piStack_8c[1], piStack_8c[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(piStack_8c);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uVar2 = auStack_98._4_4_;
  if (((int *)auStack_98._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_98._4_4_ + 4), *(int *)(auStack_98._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_98._4_4_ + 8) * 4))(auStack_98._4_4_);
    iVar3 = *(int *)(uVar2 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  piVar1 = uStack_a0._4_4_;
  if ((uStack_a0._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_a0._4_4_[1], uStack_a0._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_a0._4_4_ + 8) * 4))(uStack_a0._4_4_);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F8762   WASM index 8762  Address 0x80869226 */

void unnamed_function_8762(int *param1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uStack_e8;
  undefined1 auStack_e0 [16];
  undefined1 auStack_d0 [16];
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined1 auStack_b0 [8];
  double dStack_a8;
  undefined8 uStack_a0;
  undefined1 auStack_98 [12];
  int *piStack_8c;
  undefined1 uStack_88;
  undefined1 auStack_80 [16];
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
  
  uStack_2c = 0xd;
  uStack_30 = 0x1378bc;
  uStack_5c = 2;
  uVar2 = *(undefined4 *)*param1;
  auStack_b0[0] = 2;
  uStack_88 = 1;
  uStack_a0 = 0;
  _auStack_98 = ZEXT816(0);
  auStack_80 = ZEXT816(0);
  _auStack_70 = ZEXT816(0);
  puStack_60 = auStack_b0;
  uStack_b8 = CONCAT44(2,puStack_60);
  dStack_a8 = (double)(int)((undefined4 *)*param1)[2];
  unnamed_function_5755(&uStack_58,&uStack_b8);
  uStack_c0 = CONCAT44(uStack_2c,uStack_30);
  uStack_e8 = uStack_58;
  auStack_e0 = auStack_50;
  auStack_d0 = auStack_40;
  unnamed_function_5359(auStack_28,uVar2,&uStack_c0,&uStack_e8);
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
  piVar1 = piStack_64;
  if ((piStack_64 != (int *)0x0) && (iVar3 = piStack_64[1], piStack_64[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uVar2 = auStack_70._4_4_;
  if (((int *)auStack_70._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_70._4_4_ + 4), *(int *)(auStack_70._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_70._4_4_ + 8) * 4))(auStack_70._4_4_);
    iVar3 = *(int *)(uVar2 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  uVar2 = auStack_80._12_4_;
  if (((int *)auStack_80._12_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_80._12_4_ + 4), *(int *)(auStack_80._12_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_80._12_4_ + 8) * 4))(auStack_80._12_4_);
    iVar3 = *(int *)(uVar2 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  piVar1 = piStack_8c;
  if ((piStack_8c != (int *)0x0) && (iVar3 = piStack_8c[1], piStack_8c[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(piStack_8c);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uVar2 = auStack_98._4_4_;
  if (((int *)auStack_98._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_98._4_4_ + 4), *(int *)(auStack_98._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_98._4_4_ + 8) * 4))(auStack_98._4_4_);
    iVar3 = *(int *)(uVar2 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  piVar1 = uStack_a0._4_4_;
  if ((uStack_a0._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_a0._4_4_[1], uStack_a0._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_a0._4_4_ + 8) * 4))(uStack_a0._4_4_);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F8763   WASM index 8763  Address 0x8086963f */

void unnamed_function_8763(undefined4 *param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param1[0x1f];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x1d];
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
  piVar1 = (int *)param1[0x15];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x13];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x11];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (*(uint *)(param1[10] + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(param1[10] + 4) * 4))(param1[7]);
  }
  if (*(uint *)(param1[6] + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(param1[6] + 4) * 4))(param1[3]);
  }
  if (*(char *)((int)param1 + 0xb) < '\0') {
    unnamed_function_14769(*param1);
  }
  return;
}



/* F8764   WASM index 8764  Address 0x8086988a */

undefined4 * unnamed_function_8764(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)export::_Znwm(0x90);
  memory_fill(0,0x70,0,puVar1);
  *(undefined8 *)(puVar1 + 0x10) = 0;
  puVar1[0xc] = puVar1 + 0xd;
  *puVar1 = 0x1c7564;
  *(undefined1 (*) [16])(puVar1 + 0x12) = ZEXT816(0);
  puVar1[0x16] = puVar1 + 0x17;
  *(undefined1 (*) [16])(puVar1 + 0x1c) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar1 + 0x20) = ZEXT816(0);
  return puVar1;
}



/* F8765   WASM index 8765  Address 0x80869911 */

undefined4 * unnamed_function_8765(undefined4 *param1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puStack_4;
  
  *param1 = 0x1c7564;
  piVar1 = (int *)param1[0x23];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x21];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x1f];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  unnamed_function_8766(param1[0x17]);
  puStack_4 = param1 + 0xc;
  unnamed_function_8767(&puStack_4,param1[0xd]);
  *param1 = 0x1c130c;
  if (param1[7] != 0) {
    param1[8] = 0;
    unnamed_function_14769(param1[7]);
  }
  if (*(char *)((int)param1 + 0xf) < '\0') {
    unnamed_function_14769(param1[1]);
  }
  return param1;
}



/* F8766   WASM index 8766  Address 0x80869a95 */

void unnamed_function_8766(undefined4 *param1)

{
  undefined4 *puVar1;
  
  while (param1 != (undefined4 *)0x0) {
    unnamed_function_8766((undefined4 *)*param1);
    puVar1 = (undefined4 *)param1[1];
    if (*(char *)((int)param1 + 0x1b) < '\0') {
      unnamed_function_14769(param1[4]);
    }
    unnamed_function_14769(param1);
    param1 = puVar1;
  }
  return;
}



/* F8767   WASM index 8767  Address 0x80869ad1 */

void unnamed_function_8767(undefined4 param1,undefined4 *param2)

{
  undefined4 *puVar1;
  
  while (param2 != (undefined4 *)0x0) {
    unnamed_function_8767(param1,(undefined4 *)*param2);
    puVar1 = (undefined4 *)param2[1];
    unnamed_function_8774(param2 + 4);
    unnamed_function_14769(param2);
    param2 = puVar1;
  }
  return;
}



/* F8768   WASM index 8768  Address 0x80869afe */

void unnamed_function_8768(undefined4 param1)

{
  undefined4 param1_00;
  
  param1_00 = unnamed_function_8765(param1);
  unnamed_function_14769(param1_00);
  return;
}



/* F8769   WASM index 8769  Address 0x80869b0a */

void unnamed_function_8769(int param1,undefined4 param2)

{
  ulonglong uVar1;
  undefined4 uVar2;
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [16];
  undefined8 uStack_10;
  undefined2 uStack_8;
  undefined2 uStack_6;
  
  uStack_6 = 0xa00;
  uStack_10 = uRam001351cf;
  uStack_8 = uRam001351d7;
  auStack_20 = ZEXT216(0);
  auStack_30 = ZEXT216(0);
  uVar2 = unnamed_function_8881(*(undefined4 *)(param1 + 0x10),&uStack_10,auStack_30);
  *(undefined4 *)(param1 + 0x54) = uVar2;
  if (uStack_6 < 0) {
    unnamed_function_14769((undefined4)uStack_10);
  }
  uStack_6._1_1_ = '\x03';
  uVar1 = uStack_10 >> 0x18;
  uStack_10._0_3_ = CONCAT12(uRam00147fc9,uRam00147fc7);
  uStack_10 = CONCAT53((int5)uVar1,(undefined3)uStack_10) & 0xffffffff00ffffff;
  auStack_20 = ZEXT216(0);
  auStack_30 = ZEXT216(0);
  uVar2 = unnamed_function_8881(*(undefined4 *)(param1 + 0x10),&uStack_10,auStack_30);
  *(undefined4 *)(param1 + 0x2c) = uVar2;
  if (uStack_6._1_1_ < '\0') {
    unnamed_function_14769((undefined4)uStack_10);
  }
  if (iRam001c33b0 == 10) {
    *(ulonglong *)(param1 + 0x4c) = uRam001c33b8 << 0x20 | uRam001c33b8 >> 0x20;
  }
  if (iRam001c33c0 == 10) {
    *(ulonglong *)(param1 + 0x4c) = uRam001c33c8 << 0x20 | uRam001c33c8 >> 0x20;
  }
  if (iRam001c33d0 == 10) {
    *(ulonglong *)(param1 + 0x4c) = uRam001c33d8 << 0x20 | uRam001c33d8 >> 0x20;
  }
  return;
}



/* F8770   WASM index 8770  Address 0x80869c86 */

void unnamed_function_8770(int param1,char *param2,double param3)

{
  undefined1 (*pauVar1) [16];
  char cVar2;
  bool bVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  byte bVar6;
  int *piVar7;
  undefined8 *puVar8;
  undefined4 *puVar9;
  int *piVar10;
  double dVar11;
  double dVar12;
  undefined4 in_register_20000014;
  double in_i3q;
  int iVar13;
  double *pdVar14;
  undefined4 uVar15;
  uint uVar16;
  int param1_00;
  undefined4 uVar17;
  char *pcVar18;
  int iVar19;
  undefined8 *puVar20;
  undefined8 *puVar21;
  int *piVar22;
  int iVar23;
  int iVar24;
  undefined4 *puVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  undefined8 *puVar30;
  uint uVar31;
  undefined8 *puVar32;
  int iVar33;
  undefined4 *puVar34;
  int iVar35;
  int *piVar36;
  undefined8 uVar37;
  double dVar38;
  undefined1 auVar39 [16];
  uint uVar40;
  int iVar41;
  int iVar42;
  double dVar43;
  double dVar44;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  int *piStack_f0;
  int iStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  double dStack_e0;
  undefined1 auStack_d8 [11];
  char cStack_cd;
  undefined4 uStack_cc;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  double dStack_b0;
  double dStack_a8;
  undefined1 auStack_a0 [16];
  undefined4 uStack_90;
  undefined2 uStack_8c;
  char cStack_8a;
  double dStack_88;
  byte bStack_80;
  double dStack_78;
  undefined1 uStack_70;
  undefined8 uStack_68;
  undefined1 auStack_60 [16];
  undefined4 uStack_50;
  undefined4 uStack_4c;
  double dStack_48;
  char cStack_3d;
  undefined8 uStack_38;
  double dStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  int iStack_18;
  double dStack_10;
  int iStack_8;
  
  dVar43 = (double)CONCAT44(in_register_20000014,param2);
  param1_00 = 0;
  dVar11 = 0.1;
  if (param3 <= 0.1) {
    dVar11 = param3;
  }
  *(double *)(param1 + 0x40) = dVar11 + *(double *)(param1 + 0x40);
  cVar2 = *param2;
  dVar11 = dRam001de1a8;
  if (dRam001de1a8 <= 0.0) {
    dVar11 = 1.0;
  }
  iVar19 = *(int *)(param1 + 0x10);
  if ((iVar19 != 0) && (dVar11 = 1.0 / dVar11, dVar11 != *(double *)(iVar19 + 0xe0))) {
    *(double *)(iVar19 + 0xe0) = dVar11;
    *(double *)(iVar19 + 0xe8) = dVar11;
    *(undefined1 (*) [16])(iVar19 + 0xf0) = ZEXT816(0);
    uRam001f2fd8 = 0;
  }
  puVar20 = *(undefined8 **)(param1 + 0x58);
  puVar30 = (undefined8 *)(param1 + 0x5c);
  iVar19 = iRam001f541c;
  while (iRam001f541c = iVar19, puVar20 != puVar30) {
    *(undefined1 *)(puVar20 + 7) = 0;
    puVar8 = puVar20;
    puVar21 = *(undefined8 **)((int)puVar20 + 4);
    iVar19 = iRam001f541c;
    if (*(undefined8 **)((int)puVar20 + 4) == (undefined8 *)0x0) {
      do {
        puVar20 = *(undefined8 **)(puVar8 + 1);
        bVar3 = puVar8 != *(undefined8 **)puVar20;
        puVar8 = puVar20;
      } while (bVar3);
    }
    else {
      do {
        puVar20 = puVar21;
        puVar21 = *(undefined8 **)puVar20;
      } while (*(undefined8 **)puVar20 != (undefined8 *)0x0);
    }
  }
  iVar13 = unnamed_function_7279();
  if (((((*(char *)(*(int *)(iVar13 + 0xc) + 8) == '\0') &&
        (iVar23 = (**(code **)((ulonglong)*(uint *)(iVar13 + 8) * 4))(iVar13), iVar19 != 0)) &&
       (iVar23 != 0)) && ((*(char *)(iVar19 + 3) == '\0' && ((uRam001dd728 & 1) == 0)))) &&
     ((iVar24 = *(int *)(iVar19 + 0x210), iVar24 == 0 ||
      ((*(char *)(iVar24 + 4) != '\x01' || (*(char *)(iVar24 + 5) == '\0')))))) {
    iStack_18 = 0;
    uStack_20 = 0;
    iVar24 = *(int *)(iVar19 + 0x180);
    if ((iVar24 != 0) && (*(int *)(iVar24 + 8) != 0)) {
      iVar35 = *(int *)(iVar24 + 8) << 3;
      puVar25 = *(undefined4 **)(iVar24 + 4);
      do {
        uVar15 = (undefined4)((ulonglong)in_i3q >> 0x20);
        iVar24 = puVar25[1];
        iVar42 = *(int *)(iVar24 + 0x40);
        if ((iVar42 != 0) &&
           (((*(char *)(iVar24 + 0x164) != '\x01' || (*(char *)(iVar24 + 0x492) == '\x01')) &&
            (dVar11 = *(double *)(iVar42 + 0x40) - *(double *)(iVar19 + 0x2d0),
            dVar26 = *(double *)(iVar42 + 0x30) - *(double *)(iVar19 + 0x2c0),
            dVar38 = *(double *)(iVar42 + 0x38) - *(double *)(iVar19 + 0x2c8),
            dVar11 = dVar11 * dVar11 + dVar26 * dVar26 + dVar38 * dVar38, dVar11 <= 3600.0)))) {
          uVar16 = (uint)((ulonglong)dVar43 >> 0x20);
          export::_ZNSt3__29to_stringEi(&dStack_10,*puVar25);
          dVar43 = (double)((ulonglong)uVar16 << 0x20);
          in_i3q = (double)CONCAT44(uVar15,2);
          puVar20 = (undefined8 *)
                    export::
                    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                              (&dStack_10,0,0x147cd5,2);
          uVar17 = *(undefined4 *)(puVar20 + 1);
          uVar15 = uStack_cc;
          stack0xffffff30 = uVar17;
          uVar37 = *puVar20;
          auStack_d8._0_8_ = uVar37;
          *puVar20 = 0;
          *(undefined4 *)(puVar20 + 1) = 0;
          pauVar1 = (undefined1 (*) [16])(*(int *)(iVar24 + 0x40) + 0x30);
          uStack_c8 = *(undefined8 *)*pauVar1;
          auVar39 = *(undefined1 (*) [16])(*(int *)(iVar24 + 0x40) + 0x38);
          auVar5 = *pauVar1;
          uStack_c0 = auVar39._0_8_;
          uStack_b8 = auVar39._8_8_;
          dStack_b0 = 0.935;
          puVar20 = (undefined8 *)((int)(int *)uStack_20 + uStack_20._4_4_ * 0x38);
          dStack_48 = (double)CONCAT44(dStack_48._4_4_,puVar20);
          dStack_30 = (double)CONCAT44(dStack_30._4_4_,&uStack_20);
          uStack_38 = CONCAT44(auStack_d8,&dStack_48);
          dStack_a8 = dVar11;
          if (uStack_20._4_4_ == iStack_18) {
            unnamed_function_8771(&uStack_38);
          }
          else {
            *(undefined4 *)(puVar20 + 1) = uVar17;
            *puVar20 = uVar37;
            _auStack_d8 = ZEXT812(0);
            _auStack_d8 = CONCAT412(uVar15,_auStack_d8);
            puVar20[6] = dVar11;
            auVar39._8_8_ = 0x3fedeb851eb851ec;
            auVar39._0_8_ = uStack_b8;
            *(undefined1 (*) [16])(puVar20 + 4) = auVar39;
            *(undefined1 (*) [16])(puVar20 + 2) = auVar5;
            dStack_48 = (double)CONCAT44(dStack_48._4_4_,puVar20 + 7);
          }
          uStack_20 = CONCAT44((dStack_48._0_4_ - (int)(int *)uStack_20) / 0x38,(int *)uStack_20);
          if (cStack_cd < '\0') {
            unnamed_function_14769(auStack_d8._0_4_);
          }
          if (iStack_8 < 0) {
            unnamed_function_14769(dStack_10._0_4_);
          }
        }
        puVar25 = puVar25 + 2;
        iVar35 = iVar35 + -8;
      } while (iVar35 != 0);
    }
    iVar24 = *(int *)(iVar19 + 0x188);
    if (iVar24 != 0) {
      dVar11 = 3600.0;
      if (0.0 < *(double *)(iVar19 + 0x30)) {
        pdVar14 = (double *)(iVar19 + 0x30);
        if (3600.0 <= *(double *)(iVar19 + 0x30)) {
          pdVar14 = (double *)0x1c7580;
        }
        dVar11 = *pdVar14;
      }
      if (*(int *)(iVar24 + 8) != 0) {
        iVar35 = *(int *)(iVar24 + 8) << 3;
        puVar25 = *(undefined4 **)(iVar24 + 4);
        do {
          uVar15 = (undefined4)((ulonglong)in_i3q >> 0x20);
          iVar24 = puVar25[1];
          iVar42 = *(int *)(iVar24 + 0x4c);
          if (((((iVar42 != 0) && (*(char *)(iVar24 + 0xf0) == '\0')) &&
               ((*(char *)(iVar24 + 0x2b7) == '\0' &&
                ((*(char *)(iVar24 + 0x2ec) == '\0' && (*(char *)(iVar24 + 0x2ab) == '\0')))))) &&
              ((*(char *)(iVar24 + 0x2b5) != '\x01' || (*(char *)(iVar24 + 0x2a9) == '\x01')))) &&
             (dVar26 = *(double *)(iVar42 + 0x40) - *(double *)(iVar19 + 0x2d0),
             dVar38 = *(double *)(iVar42 + 0x30) - *(double *)(iVar19 + 0x2c0),
             dVar27 = *(double *)(iVar42 + 0x38) - *(double *)(iVar19 + 0x2c8),
             dVar26 = dVar26 * dVar26 + dVar38 * dVar38 + dVar27 * dVar27, dVar26 <= dVar11)) {
            uVar16 = (uint)((ulonglong)dVar43 >> 0x20);
            export::_ZNSt3__29to_stringEi(&dStack_10,*puVar25);
            dVar43 = (double)((ulonglong)uVar16 << 0x20);
            in_i3q = (double)CONCAT44(uVar15,3);
            puVar20 = (undefined8 *)
                      export::
                      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                                (&dStack_10,0,0x147c10,3);
            uVar17 = *(undefined4 *)(puVar20 + 1);
            uVar15 = uStack_cc;
            stack0xffffff30 = uVar17;
            uVar37 = *puVar20;
            auStack_d8._0_8_ = uVar37;
            *puVar20 = 0;
            *(undefined4 *)(puVar20 + 1) = 0;
            pauVar1 = (undefined1 (*) [16])(*(int *)(iVar24 + 0x4c) + 0x30);
            uStack_c8 = *(undefined8 *)*pauVar1;
            auVar39 = *(undefined1 (*) [16])(*(int *)(iVar24 + 0x4c) + 0x38);
            auVar5 = *pauVar1;
            uStack_c0 = auVar39._0_8_;
            uStack_b8 = auVar39._8_8_;
            dStack_b0 = *(double *)(iVar24 + 0xe0) * 0.55;
            if (*(double *)(iVar24 + 0xe0) <= 0.2) {
              dStack_b0 = 0.8800000000000001;
            }
            puVar20 = (undefined8 *)((int)(int *)uStack_20 + uStack_20._4_4_ * 0x38);
            dStack_48 = (double)CONCAT44(dStack_48._4_4_,puVar20);
            dStack_30 = (double)CONCAT44(dStack_30._4_4_,&uStack_20);
            uStack_38 = CONCAT44(auStack_d8,&dStack_48);
            dStack_a8 = dVar26;
            if (uStack_20._4_4_ == iStack_18) {
              unnamed_function_8771(&uStack_38);
            }
            else {
              *(undefined4 *)(puVar20 + 1) = uVar17;
              *puVar20 = uVar37;
              _auStack_d8 = ZEXT812(0);
              _auStack_d8 = CONCAT412(uVar15,_auStack_d8);
              puVar20[6] = dVar26;
              auVar4._8_8_ = dStack_b0;
              auVar4._0_8_ = uStack_b8;
              *(undefined1 (*) [16])(puVar20 + 4) = auVar4;
              *(undefined1 (*) [16])(puVar20 + 2) = auVar5;
              dStack_48 = (double)CONCAT44(dStack_48._4_4_,puVar20 + 7);
            }
            uStack_20 = CONCAT44((dStack_48._0_4_ - (int)(int *)uStack_20) / 0x38,(int *)uStack_20);
            if (cStack_cd < '\0') {
              unnamed_function_14769(auStack_d8._0_4_);
            }
            if (iStack_8 < 0) {
              unnamed_function_14769(dStack_10._0_4_);
            }
          }
          puVar25 = puVar25 + 2;
          iVar35 = iVar35 + -8;
        } while (iVar35 != 0);
      }
    }
    if (uStack_20._4_4_ != 0) {
      iVar19 = (int)(int *)uStack_20 + uStack_20._4_4_ * 0x38;
      iVar24 = clz(uStack_20._4_4_);
      dVar43 = (double)CONCAT44((int)((ulonglong)dVar43 >> 0x20),iVar19);
      in_i3q = (double)CONCAT44((int)((ulonglong)in_i3q >> 0x20),1);
      unnamed_function_8772((int *)uStack_20,iVar19,iVar24 << 1 ^ 0x3e,1);
      if (0x10 < uStack_20._4_4_) {
        iVar24 = uStack_20._4_4_ * 0x38;
        iVar19 = (int)(int *)uStack_20;
        do {
          iVar35 = iVar24 + iVar19;
          if (*(char *)(iVar35 + -0x2d) < '\0') {
            unnamed_function_14769(*(undefined4 *)(iVar35 + -0x38));
          }
          iVar24 = iVar24 + -0x38;
        } while (iVar24 != 0x380);
        uStack_20 = CONCAT44(((iVar19 - (int)(int *)uStack_20) + 0x380) / 0x38,(int *)uStack_20);
      }
    }
    dVar26 = dRam001de190;
    dVar11 = dRam001de188;
    piVar10 = (int *)uStack_20;
    if (uStack_20._4_4_ != 0) {
      piVar22 = (int *)uStack_20 + uStack_20._4_4_ * 0xe;
      do {
        uStack_28 = *(undefined8 *)(piVar10 + 8);
        uStack_38 = *(undefined8 *)(piVar10 + 4);
        dStack_30 = *(double *)(piVar10 + 6) + *(double *)(piVar10 + 10);
        dVar43 = (double)CONCAT44((int)((ulonglong)dVar43 >> 0x20),&uStack_38);
        iVar19 = unnamed_function_7281(iVar23,&uStack_38);
        uVar17 = (undefined4)((ulonglong)in_i3q >> 0x20);
        uVar15 = (undefined4)((ulonglong)dVar43 >> 0x20);
        if (iVar19 != 0) {
          puVar21 = *(undefined8 **)puVar30;
          puVar20 = puVar30;
          puVar8 = puVar30;
          if (puVar21 != (undefined8 *)0x0) {
            uVar31 = (uint)*(char *)((int)piVar10 + 0xb);
            uVar16 = piVar10[1];
            if (-1 < (int)uVar31) {
              uVar16 = uVar31;
            }
            piVar36 = (int *)*piVar10;
            if (-1 < (int)uVar31) {
              piVar36 = piVar10;
            }
            do {
              while( true ) {
                puVar32 = puVar21;
                uVar31 = (uint)*(char *)((int)puVar32 + 0x1b);
                puVar20 = *(undefined8 **)(puVar32 + 2);
                if (-1 < (int)uVar31) {
                  puVar20 = puVar32 + 2;
                }
                uVar40 = *(uint *)((int)puVar32 + 0x14);
                if (-1 < (int)uVar31) {
                  uVar40 = uVar31;
                }
                uVar31 = uVar40;
                if (uVar16 <= uVar40) {
                  uVar31 = uVar16;
                }
                dVar43 = (double)CONCAT44((int)((ulonglong)dVar43 >> 0x20),puVar20);
                iVar19 = unnamed_function_14743(piVar36,puVar20,uVar31);
                uVar17 = (undefined4)((ulonglong)in_i3q >> 0x20);
                uVar15 = (undefined4)((ulonglong)dVar43 >> 0x20);
                puVar20 = puVar32;
                if (iVar19 == 0) break;
                if (-1 < iVar19) goto code_r0x8086a437;
code_r0x8086a44a:
                puVar8 = puVar32;
                puVar21 = *(undefined8 **)puVar32;
                if (*(undefined8 **)puVar32 == (undefined8 *)0x0) goto code_r0x8086a459;
              }
              if (uVar16 == uVar40) goto code_r0x8086a513;
              if (uVar16 < uVar40) goto code_r0x8086a44a;
code_r0x8086a437:
              puVar21 = *(undefined8 **)((int)puVar32 + 4);
            } while (*(undefined8 **)((int)puVar32 + 4) != (undefined8 *)0x0);
            puVar8 = (undefined8 *)((int)puVar32 + 4);
          }
code_r0x8086a459:
          puVar32 = (undefined8 *)export::_Znwm(0x40);
          *(undefined4 *)puVar32 = 0;
          if (*(char *)((int)piVar10 + 0xb) < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (puVar32 + 2,*piVar10,piVar10[1]);
          }
          else {
            *(int *)(puVar32 + 3) = piVar10[2];
            puVar32[2] = *(undefined8 *)piVar10;
          }
          *(undefined1 (*) [16])(puVar32 + 6) = ZEXT816(0);
          *(undefined1 (*) [16])(puVar32 + 4) = ZEXT816(0);
          *puVar32 = 0;
          *(undefined8 **)puVar8 = puVar32;
          *(undefined8 **)(puVar32 + 1) = puVar20;
          if (**(int **)(param1 + 0x58) != 0) {
            *(int *)(param1 + 0x58) = **(int **)(param1 + 0x58);
          }
          unnamed_function_395(*(undefined4 *)(param1 + 0x5c),puVar32);
          *(int *)(param1 + 0x60) = *(int *)(param1 + 0x60) + 1;
code_r0x8086a513:
          if (*(char *)(*(int *)(iVar13 + 0x6c) + 8) == '\0') {
            dVar43 = (double)CONCAT44(uVar15,piVar10 + 4);
            in_i3q = (double)CONCAT44(uVar17,puVar32 + 5);
            iVar19 = (**(code **)((ulonglong)*(uint *)(iVar13 + 0x68) * 4))
                               (iVar13 + 0x60,dVar43,*(undefined8 *)(piVar10 + 10),in_i3q,param3);
            if (iVar19 != 0) {
              *(undefined1 *)(puVar32 + 7) = 1;
              iVar19 = *(int *)(puVar32 + 4);
              if ((iVar19 != 0) && (*(char *)(iVar19 + 0x90) != '\0')) {
                *(undefined1 *)(iVar19 + 0x90) = 0;
                uRam001f2fd8 = 0;
              }
              goto code_r0x8086a6f0;
            }
          }
          if (*(int *)(puVar32 + 4) == 0) {
            uVar15 = *(undefined4 *)(param1 + 0x54);
            iVar19 = *(int *)(param1 + 100) + 1;
            *(int *)(param1 + 100) = iVar19;
            export::_ZNSt3__29to_stringEi(&dStack_48,iVar19);
            pdVar14 = (double *)
                      export::
                      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                                (&dStack_48,0,0x168fc6,10);
            iStack_8 = *(int *)(pdVar14 + 1);
            dStack_10 = *pdVar14;
            *pdVar14 = 0.0;
            *(undefined4 *)(pdVar14 + 1) = 0;
            _auStack_d8 = ZEXT816(0);
            uStack_c0 = 0x403a000000000000;
            uStack_c8 = 0x403a000000000000;
            uVar15 = unnamed_function_8881(uVar15,&dStack_10,auStack_d8);
            *(undefined4 *)(puVar32 + 4) = uVar15;
            if (iStack_8 < 0) {
              unnamed_function_14769(dStack_10._0_4_);
            }
            if (cStack_3d < '\0') {
              unnamed_function_14769(dStack_48._0_4_);
            }
            *(undefined1 *)(*(int *)(puVar32 + 4) + 0x39a) = 1;
          }
          auVar5._8_8_ = 0;
          auVar5._0_8_ = stack0xffffff30;
          _auStack_d8 = auVar5 << 0x40;
          dStack_10 = 0.0;
          in_i3q = dVar26;
          unnamed_function_7282(iVar23,&uStack_38,dVar11,dVar26,auStack_d8,&dStack_10);
          iVar19 = *(int *)(puVar32 + 4);
          if ((iVar19 != 0) && (*(char *)(iVar19 + 0x90) != '\x01')) {
            *(undefined1 *)(iVar19 + 0x90) = 1;
            uRam001f2fd8 = 0;
          }
          dVar43 = FLOOR((double)auStack_d8._0_8_ + -13.0 + 0.5);
          unnamed_function_8890(*(undefined4 *)(puVar32 + 4),dVar43,FLOOR(dStack_10 + -13.0 + 0.5));
          *(undefined1 *)(puVar32 + 7) = 1;
        }
code_r0x8086a6f0:
        piVar10 = piVar10 + 0xe;
      } while (piVar10 != piVar22);
      piVar10 = (int *)uStack_20;
    }
    if (piVar10 != (int *)0x0) {
      piVar22 = piVar10;
      if (uStack_20._4_4_ != 0) {
        iVar19 = uStack_20._4_4_ * 0x38;
        do {
          if (*(char *)((int)piVar10 + iVar19 + -0x2d) < '\0') {
            unnamed_function_14769(*(undefined4 *)((int)piVar10 + iVar19 + -0x38));
          }
          iVar19 = iVar19 + -0x38;
        } while (iVar19 != 0);
        piVar22 = (int *)uStack_20;
      }
      uStack_20 = CONCAT44(((int)piVar10 - (int)piVar22) / 0x38,(int *)uStack_20);
      unnamed_function_14769(piVar22);
    }
  }
  puVar20 = *(undefined8 **)(param1 + 0x58);
  while (uVar15 = (undefined4)((ulonglong)dVar43 >> 0x20), puVar30 != puVar20) {
    if (*(char *)(puVar20 + 7) == '\x01') {
      puVar8 = puVar20;
      puVar21 = *(undefined8 **)((int)puVar20 + 4);
      if (*(undefined8 **)((int)puVar20 + 4) == (undefined8 *)0x0) {
        do {
          puVar20 = *(undefined8 **)(puVar8 + 1);
          bVar3 = puVar8 != *(undefined8 **)puVar20;
          puVar8 = puVar20;
        } while (bVar3);
      }
      else {
        do {
          puVar20 = puVar21;
          puVar21 = *(undefined8 **)puVar20;
        } while (*(undefined8 **)puVar20 != (undefined8 *)0x0);
      }
    }
    else {
      if (*(int *)(puVar20 + 4) != 0) {
        unnamed_function_10544(*(undefined4 *)(param1 + 0x54),*(int *)(puVar20 + 4));
      }
      puVar8 = puVar20;
      puVar21 = *(undefined8 **)((int)puVar20 + 4);
      if (*(undefined8 **)((int)puVar20 + 4) == (undefined8 *)0x0) {
        do {
          puVar32 = *(undefined8 **)(puVar8 + 1);
          bVar3 = puVar8 != *(undefined8 **)puVar32;
          puVar8 = puVar32;
        } while (bVar3);
      }
      else {
        do {
          puVar32 = puVar21;
          puVar21 = *(undefined8 **)puVar32;
        } while (*(undefined8 **)puVar32 != (undefined8 *)0x0);
      }
      if (puVar20 == *(undefined8 **)(param1 + 0x58)) {
        *(undefined8 **)(param1 + 0x58) = puVar32;
      }
      *(int *)(param1 + 0x60) = *(int *)(param1 + 0x60) + -1;
      dVar43 = (double)CONCAT44(uVar15,puVar20);
      unnamed_function_867(*(undefined4 *)(param1 + 0x5c),puVar20);
      if (*(char *)((int)puVar20 + 0x1b) < '\0') {
        unnamed_function_14769(*(undefined4 *)(puVar20 + 2));
      }
      unnamed_function_14769(puVar20);
      puVar20 = puVar32;
    }
  }
  if (*(int *)(param1 + 0x60) != 0) {
    uRam001f2fd8 = 0;
  }
  if (cVar2 != '\x05') {
    param2 = (char *)(param1 + 0x68);
  }
  if (*param2 == '\x05') {
    uStack_4c = 2;
    uStack_50 = 0x13a1d1;
    uStack_f8 = 0x20013a1d1;
    dVar43 = (double)CONCAT44(uVar15,&uStack_f8);
    uVar15 = unnamed_function_7014(param2,&uStack_f8);
    uVar16 = unnamed_function_7010(uVar15);
    iVar19 = *(int *)(param1 + 0x2c);
    if ((iVar19 != 0) && (*(byte *)(iVar19 + 0x90) != uVar16)) {
      *(char *)(iVar19 + 0x90) = (char)uVar16;
      uRam001f2fd8 = 0;
    }
    if (uVar16 == 0) {
      return;
    }
  }
  else {
    iVar19 = *(int *)(param1 + 0x2c);
    if ((iVar19 != 0) && (*(char *)(iVar19 + 0x90) != '\x01')) {
      *(undefined1 *)(iVar19 + 0x90) = 1;
      uRam001f2fd8 = 0;
    }
  }
  if (*(int *)(param1 + 0x38) != 0) {
    iVar19 = unnamed_function_7279();
    if (*(char *)(*(int *)(iVar19 + 0xc) + 8) == '\0') {
      param1_00 = (**(code **)((ulonglong)*(uint *)(iVar19 + 8) * 4))(iVar19);
    }
    dVar26 = dRam001de190;
    dVar11 = dRam001de188;
    if (*(int **)(param1 + 0x30) != (int *)(param1 + 0x34)) {
      piVar10 = *(int **)(param1 + 0x30);
      do {
        iVar13 = piVar10[0xd];
        if (iVar13 != 0) {
          iVar42 = iVar13 * 0x90;
          iVar23 = piVar10[0xc];
          iVar24 = 0;
          iVar35 = 0;
          do {
            iVar13 = iVar13 + -1;
            iVar41 = iVar13 * 0x90;
            iVar33 = iVar23 + iVar41;
            if (*(double *)(iVar33 + 0x70) < *(double *)(param1 + 0x40) - *(double *)(iVar33 + 0x58)
               ) {
              dVar43 = (double)CONCAT44((int)((ulonglong)dVar43 >> 0x20),
                                        *(undefined4 *)(iVar33 + 0x80));
              unnamed_function_10544(*(undefined4 *)(param1 + 0x2c),*(undefined4 *)(iVar33 + 0x80));
              iVar23 = piVar10[0xc];
              iVar33 = piVar10[0xd];
              if (iVar33 * 0x90 == iVar41 + 0x90) {
                puVar25 = (undefined4 *)(iVar23 + iVar41);
              }
              else {
                iVar33 = iVar33 * 0x90 + iVar24;
                iVar41 = iVar24 - iVar23;
                iVar23 = iVar23 + iVar35;
                do {
                  puVar20 = (undefined8 *)(iVar23 + iVar42);
                  if (*(char *)((int)puVar20 + -0x85) < '\0') {
                    unnamed_function_14769(*(undefined4 *)(puVar20 + -0x12));
                  }
                  *(undefined4 *)(puVar20 + -0x11) = *(undefined4 *)(puVar20 + 1);
                  puVar20[-0x12] = *puVar20;
                  *(undefined1 *)puVar20 = 0;
                  *(undefined1 *)((int)puVar20 + 0xb) = 0;
                  memory_copy(0,0,0x7c,puVar20 + 2,puVar20 + -0x10);
                  iVar41 = iVar41 + -0x90;
                  iVar23 = iVar23 + 0x90;
                  iVar33 = iVar33 + -0x90;
                } while (iVar42 != iVar33);
                iVar33 = piVar10[0xd];
                iVar23 = piVar10[0xc];
                puVar25 = (undefined4 *)((iVar42 - iVar41) + -0x90);
              }
              puVar34 = (undefined4 *)(iVar23 + iVar33 * 0x90);
              if (puVar25 != puVar34) {
                do {
                  puVar9 = puVar34 + -0x24;
                  if (*(char *)((int)puVar34 + -0x85) < '\0') {
                    unnamed_function_14769(*puVar9);
                  }
                  puVar34 = puVar9;
                } while (puVar9 != puVar25);
                iVar23 = piVar10[0xc];
              }
              piVar10[0xd] = ((int)puVar25 - iVar23) / 0x90;
            }
            iVar24 = iVar24 + 0x90;
            iVar35 = iVar35 + -0x90;
          } while (iVar13 != 0);
        }
        auStack_a0 = ZEXT816(0);
        uStack_90 = 0;
        uStack_68 = 0;
        auStack_60 = ZEXT816(0);
        uStack_b8 = 0;
        dStack_b0 = 0.0;
        uStack_c8 = 0;
        uStack_c0 = 0;
        _auStack_d8 = ZEXT816(0);
        dStack_a8 = 1.0;
        uStack_70 = 0;
        dStack_78 = 0.0;
        bStack_80 = 0;
        dStack_88 = 0.0;
        cStack_8a = '\0';
        uStack_8c = 1;
        if (param1_00 == 0) {
code_r0x8086b3bc:
          iVar23 = piVar10[0xd];
code_r0x8086b3c6:
          uVar15 = (undefined4)((ulonglong)dVar43 >> 0x20);
          iVar24 = piVar10[0xc];
          iVar13 = iVar24;
          if (iVar23 != 0) {
            iVar23 = iVar23 * 0x90;
            puVar25 = (undefined4 *)(iVar24 + 0x80);
            do {
              dVar43 = (double)CONCAT44((int)((ulonglong)dVar43 >> 0x20),*puVar25);
              unnamed_function_10544(*(undefined4 *)(param1 + 0x2c),*puVar25);
              uVar15 = (undefined4)((ulonglong)dVar43 >> 0x20);
              puVar25 = puVar25 + 0x24;
              iVar23 = iVar23 + -0x90;
            } while (iVar23 != 0);
            iVar24 = piVar10[0xc];
            iVar13 = iVar24;
            if (piVar10[0xd] != 0) {
              iVar13 = piVar10[0xd] * 0x90;
              do {
                if (*(char *)(iVar13 + iVar24 + -0x85) < '\0') {
                  unnamed_function_14769(*(undefined4 *)(iVar13 + iVar24 + -0x90));
                }
                uVar15 = (undefined4)((ulonglong)dVar43 >> 0x20);
                iVar13 = iVar13 + -0x90;
              } while (iVar13 != 0);
              iVar13 = piVar10[0xc];
            }
          }
          piVar10[0xd] = (iVar24 - iVar13) / 0x90;
          piVar22 = piVar10;
          piVar7 = (int *)piVar10[1];
          if ((int *)piVar10[1] == (int *)0x0) {
            do {
              piVar36 = (int *)piVar22[2];
              bVar3 = piVar22 != (int *)*piVar36;
              piVar22 = piVar36;
            } while (bVar3);
          }
          else {
            do {
              piVar36 = piVar7;
              piVar7 = (int *)*piVar36;
            } while ((int *)*piVar36 != (int *)0x0);
          }
          if (piVar10 == *(int **)(param1 + 0x30)) {
            *(int **)(param1 + 0x30) = piVar36;
          }
          *(int *)(param1 + 0x38) = *(int *)(param1 + 0x38) + -1;
          dVar43 = (double)CONCAT44(uVar15,piVar10);
          unnamed_function_867(*(undefined4 *)(param1 + 0x34),piVar10);
          unnamed_function_8774(piVar10 + 4);
          unnamed_function_14769(piVar10);
        }
        else {
          piVar22 = piVar10 + 8;
          bVar3 = -1 < *(char *)((int)piVar10 + 0x2b);
          iVar13 = piVar10[9];
          if (bVar3) {
            iVar13 = (int)*(char *)((int)piVar10 + 0x2b);
          }
          uVar15 = (undefined4)((ulonglong)dVar43 >> 0x20);
          uVar17 = (undefined4)((ulonglong)in_i3q >> 0x20);
          if (iVar13 == 3) {
            piVar36 = (int *)*piVar22;
            if (bVar3) {
              piVar36 = piVar22;
            }
            if ((short)*piVar36 == 0x706e && *(char *)((int)piVar36 + 2) == 'c') {
              dVar43 = (double)CONCAT44(uVar15,piVar10[0xb]);
              in_i3q = (double)CONCAT44(uVar17,auStack_d8);
              iVar13 = (**(code **)((ulonglong)*(uint *)(iVar19 + 0x18) * 4))
                                 (iVar19 + 0x10,dVar43,dVar26,in_i3q);
              if (iVar13 == 0) goto code_r0x8086b3bc;
              dVar27 = (double)auStack_a0._8_8_;
              if ((double)auStack_a0._8_8_ <= 0.2) {
                dVar27 = 1.6;
              }
            }
            else {
              if ((short)*piVar36 != 0x776f || *(char *)((int)piVar36 + 2) != 'n')
              goto code_r0x8086acf9;
              dVar43 = dVar26;
              iVar13 = (**(code **)((ulonglong)*(uint *)(iVar19 + 0x38) * 4))
                                 (iVar19 + 0x30,dVar26,auStack_d8);
              if (iVar13 == 0) goto code_r0x8086b3bc;
code_r0x8086ad29:
              dVar27 = 1.6;
            }
            dVar38 = dStack_88;
            if (cStack_8a == '\0') {
              dVar38 = dVar27;
            }
            iVar13 = 1;
            iVar24 = 1;
            iVar35 = (int)*(char *)((int)piVar10 + 0x2b);
            iVar23 = piVar10[9];
            if (-1 < iVar35) {
              iVar23 = iVar35;
            }
            if (iVar23 == 3) {
              piVar36 = (int *)*piVar22;
              if (-1 < iVar35) {
                piVar36 = piVar22;
              }
              if (((short)*piVar36 == 0x706e && *(char *)((int)piVar36 + 2) == 'c') &&
                 (iVar13 = iVar24, (bStack_80 & 1) == 0)) {
                dVar27 = dVar38 + -0.3;
                dVar12 = dVar38 * 0.6;
                dVar38 = dVar27;
                if (dVar27 <= dVar12) {
                  dVar38 = dVar12;
                }
              }
            }
          }
          else {
            if (iVar13 != 4) {
code_r0x8086acf9:
              dVar43 = (double)CONCAT44(uVar15,piVar10[0xb]);
              in_i3q = (double)CONCAT44(uVar17,auStack_d8);
              iVar13 = (**(code **)((ulonglong)*(uint *)(iVar19 + 0x28) * 4))
                                 (iVar19 + 0x20,dVar43,dVar26,in_i3q);
              if (iVar13 != 0) goto code_r0x8086ad29;
              goto code_r0x8086b3bc;
            }
            piVar36 = (int *)*piVar22;
            if (bVar3) {
              piVar36 = piVar22;
            }
            if (*piVar36 != 0x6f6e616e) goto code_r0x8086acf9;
            if (*(char *)(*(int *)(iVar19 + 0x4c) + 8) != '\0') goto code_r0x8086b3bc;
            dVar43 = (double)CONCAT44(uVar15,piVar10[0xb]);
            iVar13 = (**(code **)((ulonglong)*(uint *)(iVar19 + 0x48) * 4))
                               (iVar19 + 0x40,dVar43,auStack_d8);
            dVar38 = 0.0;
          }
          iVar23 = piVar10[0xd];
          if ((iVar13 == 0) || (iVar23 == 0)) goto code_r0x8086b3c6;
          uStack_28 = uStack_c8;
          uStack_38 = auStack_d8._0_8_;
          dStack_30 = dVar38 + stack0xffffff30;
          iVar23 = (int)*(char *)((int)piVar10 + 0x2b);
          iVar13 = piVar10[9];
          if (-1 < iVar23) {
            iVar13 = iVar23;
          }
          uVar15 = (undefined4)((ulonglong)dVar43 >> 0x20);
          if (iVar13 == 3) {
            piVar36 = (int *)*piVar22;
            if (-1 < iVar23) {
              piVar36 = piVar22;
            }
            iVar13 = *piVar36;
            cVar2 = *(char *)((int)piVar36 + 2);
            dVar43 = (double)CONCAT44(uVar15,&uStack_38);
            iVar23 = unnamed_function_7281(param1_00,&uStack_38);
            uVar17 = (undefined4)((ulonglong)in_i3q >> 0x20);
            uVar15 = (undefined4)((ulonglong)dVar43 >> 0x20);
            if (iVar23 == 0) goto code_r0x8086ae79;
            if ((short)iVar13 != 0x776f || cVar2 != 'n') goto code_r0x8086ae56;
code_r0x8086aeee:
            dStack_48 = 0.0;
            dStack_e0 = 0.0;
            in_i3q = dVar26;
            unnamed_function_7282(param1_00,&uStack_38,dVar11,dVar26,&dStack_48,&dStack_e0);
            dVar38 = dStack_78;
            bVar6 = bStack_80;
            uStack_e4 = 5;
            uStack_e8 = 0x1344ee;
            uStack_100 = 0x5001344ee;
            uVar17 = unnamed_function_7014(param2,&uStack_100);
            iVar13 = (int)*(char *)((int)piVar10 + 0x1b);
            iStack_ec = piVar10[5];
            if (-1 < iVar13) {
              iStack_ec = iVar13;
            }
            piStack_f0 = (int *)piVar10[4];
            if (-1 < iVar13) {
              piStack_f0 = piVar10 + 4;
            }
            uStack_108 = CONCAT44(iStack_ec,piStack_f0);
            dVar43 = (double)CONCAT44(uVar15,&uStack_108);
            pcVar18 = (char *)unnamed_function_7014(uVar17,&uStack_108);
            dVar27 = *(double *)(pcVar18 + 8);
            iVar13 = piVar10[0xd];
            if (iVar13 != 0) {
              dVar38 = dVar38 + 20.0;
              if (bVar6 == 0) {
                dVar38 = 0.0;
              }
              if (1 < (byte)(*pcVar18 - 1U)) {
                dVar27 = 0.0;
              }
              dVar38 = dStack_e0 - (dVar38 + dVar27);
              dVar27 = 60.0;
              if (cRam001f10e6 == '\0') {
                dVar27 = 0.0;
              }
              iVar23 = iVar13 * 0x90;
              dVar12 = 0.0;
              do {
                iVar23 = iVar23 + -0x90;
                puVar20 = (undefined8 *)(piVar10[0xc] + iVar23);
                dVar43 = *(double *)(param1 + 0x40) - (double)puVar20[0xb];
                if (dVar43 <= 0.0) {
                  dVar43 = 0.0;
                }
                dVar44 = dVar43 / 0.18;
                if (1.0 <= dVar44) {
                  dVar44 = 1.0;
                }
                dVar28 = 1.0 - (1.0 - dVar44) * (1.0 - dVar44);
                dVar44 = dVar28;
                if ((double)puVar20[0xe] - dVar43 < 0.4) {
                  dVar44 = ((double)puVar20[0xe] - dVar43) / 0.4;
                  if (1.0 <= dVar44) {
                    dVar44 = 1.0;
                  }
                  if (dVar44 <= 0.0) {
                    dVar44 = 0.0;
                  }
                  dVar44 = dVar28 * dVar44;
                }
                dVar29 = dVar28 * 0.6 + 0.4;
                iVar24 = *(int *)(puVar20 + 0xf);
                dVar43 = dVar43 + -0.18;
                if (dVar43 <= 0.0) {
                  dVar43 = 0.0;
                }
                if ((int)FLOOR(dVar43 * (double)puVar20[8]) <= iVar24) {
                  iVar24 = (int)FLOOR(dVar43 * (double)puVar20[8]);
                }
                if (iVar24 != *(int *)((int)puVar20 + 0x7c)) {
                  *(int *)((int)puVar20 + 0x7c) = iVar24;
                  iVar42 = (int)*(char *)((int)puVar20 + 0xb);
                  iVar35 = *(int *)((int)puVar20 + 4);
                  if (-1 < iVar42) {
                    iVar35 = iVar42;
                  }
                  puVar30 = *(undefined8 **)puVar20;
                  if (-1 < iVar42) {
                    puVar30 = puVar20;
                  }
                  uStack_20 = CONCAT44(iVar35,puVar30);
                  uStack_110 = uStack_20;
                  unnamed_function_7598(&dStack_10,&uStack_110);
                  uVar15 = *(undefined4 *)(puVar20 + 0x11);
                  if (iVar24 < *(int *)(puVar20 + 0xf)) {
                    in_i3q = (double)CONCAT44((int)((ulonglong)in_i3q >> 0x20),iVar24);
                    unnamed_function_8773(&uStack_20,&dStack_10,0,iVar24);
                  }
                  else if (*(char *)((int)puVar20 + 0xb) < '\0') {
                    export::
                    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                              (&uStack_20,*(undefined4 *)puVar20,*(int *)((int)puVar20 + 4));
                  }
                  else {
                    iStack_18 = *(int *)(puVar20 + 1);
                    uStack_20 = *puVar20;
                  }
                  unnamed_function_10545(uVar15,&uStack_20);
                  if (iStack_18 < 0) {
                    unnamed_function_14769((int *)uStack_20);
                  }
                  iVar24 = dStack_10._0_4_;
                  if (dStack_10._0_4_ != 0) {
                    dStack_10 = (double)((ulonglong)dStack_10 & 0xffffffff);
                    unnamed_function_14769(iVar24);
                  }
                }
                piVar22 = (int *)(puVar20 + 0x10);
                iVar24 = *piVar22;
                if ((iVar24 != 0) && (*(char *)(iVar24 + 0x90) != '\x01')) {
                  *(undefined1 *)(iVar24 + 0x90) = 1;
                  uRam001f2fd8 = 0;
                }
                dVar43 = FLOOR(dStack_48 + (double)puVar20[0xc] * -0.5 + 0.5);
                unnamed_function_8890
                          (*piVar22,dVar43,
                           FLOOR((((dVar38 + dVar27) - dVar12) - (double)puVar20[0xd]) + 0.5));
                iVar24 = *piVar22;
                if ((iVar24 != 0) && (*(double *)(iVar24 + 0x98) != dVar44)) {
                  *(double *)(iVar24 + 0x98) = dVar44;
                  uRam001f2fd8 = 0;
                }
                iVar24 = *piVar22;
                dVar44 = dVar29;
                if (1.0 <= dVar28) {
                  dVar44 = 1.0;
                }
                *(double *)(iVar24 + 0xe8) = dVar44;
                *(double *)(iVar24 + 0xe0) = dVar44;
                iVar24 = *(int *)((int)puVar20 + 0x84);
                if ((iVar24 != 0) && ((bool)*(char *)(iVar24 + 0x90) != (iVar13 == piVar10[0xd]))) {
                  *(bool *)(iVar24 + 0x90) = iVar13 == piVar10[0xd];
                  uRam001f2fd8 = 0;
                }
                dVar12 = dVar12 + (double)puVar20[0xd] * dVar29 + 2.0;
                iVar13 = iVar13 + -1;
              } while (iVar13 != 0);
            }
            piVar22 = (int *)piVar10[1];
            if ((int *)piVar10[1] == (int *)0x0) {
              do {
                piVar36 = (int *)piVar10[2];
                bVar3 = piVar10 != (int *)*piVar36;
                piVar10 = piVar36;
              } while (bVar3);
            }
            else {
              do {
                piVar36 = piVar22;
                piVar22 = (int *)*piVar36;
              } while ((int *)*piVar36 != (int *)0x0);
            }
          }
          else {
            dVar43 = (double)CONCAT44(uVar15,&uStack_38);
            iVar13 = unnamed_function_7281(param1_00,&uStack_38);
            uVar17 = (undefined4)((ulonglong)in_i3q >> 0x20);
            uVar15 = (undefined4)((ulonglong)dVar43 >> 0x20);
            if (iVar13 != 0) {
code_r0x8086ae56:
              dVar43 = (double)CONCAT44(uVar15,auStack_d8);
              in_i3q = (double)CONCAT44(uVar17,piVar10 + 0x10);
              iVar13 = (**(code **)((ulonglong)*(uint *)(iVar19 + 0x68) * 4))
                                 (iVar19 + 0x60,dVar43,0x3ff999999999999a,in_i3q,param3);
              uVar15 = (undefined4)((ulonglong)dVar43 >> 0x20);
              if (iVar13 == 0) goto code_r0x8086aeee;
            }
code_r0x8086ae79:
            if (piVar10[0xd] != 0) {
              iVar13 = piVar10[0xd] * 0x90;
              piVar22 = (int *)(piVar10[0xc] + 0x80);
              do {
                iVar23 = *piVar22;
                if ((iVar23 != 0) && (*(char *)(iVar23 + 0x90) != '\0')) {
                  *(undefined1 *)(iVar23 + 0x90) = 0;
                  uRam001f2fd8 = 0;
                }
                piVar22 = piVar22 + 0x24;
                iVar13 = iVar13 + -0x90;
              } while (iVar13 != 0);
            }
            piVar22 = (int *)piVar10[1];
            if ((int *)piVar10[1] == (int *)0x0) {
              do {
                piVar36 = (int *)piVar10[2];
                bVar3 = piVar10 != (int *)*piVar36;
                piVar10 = piVar36;
              } while (bVar3);
            }
            else {
              do {
                piVar36 = piVar22;
                piVar22 = (int *)*piVar36;
              } while ((int *)*piVar36 != (int *)0x0);
            }
          }
        }
        piVar10 = piVar36;
      } while (piVar36 != (int *)(param1 + 0x34));
    }
    uRam001f2fd8 = 0;
  }
  return;
}



/* F8771   WASM index 8771  Address 0x8086b4f5 */

void unnamed_function_8771(undefined4 *param1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  undefined8 *puVar6;
  int iVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  uint uVar10;
  
  piVar3 = (int *)param1[2];
  iVar4 = piVar3[1];
  uVar5 = iVar4 + 1;
  if (0x4924924 < uVar5) {
    unnamed_function_201();
    do {
      halt_trap();
    } while( true );
  }
  puVar6 = (undefined8 *)param1[1];
  uVar10 = piVar3[2] << 1;
  if (uVar10 <= uVar5) {
    uVar10 = uVar5;
  }
  uVar5 = 0x4924924;
  if ((uint)piVar3[2] < 0x2492492) {
    uVar5 = uVar10;
  }
  if (uVar5 == 0) {
    iVar7 = 0;
  }
  else {
    if (0x4924924 < uVar5) {
      unnamed_function_197();
      do {
        halt_trap();
      } while( true );
    }
    iVar7 = export::_Znwm(uVar5 * 0x38);
  }
  puVar8 = (undefined8 *)(iVar7 + iVar4 * 0x38);
  *(undefined4 *)(puVar8 + 1) = *(undefined4 *)(puVar6 + 1);
  *puVar8 = *puVar6;
  *puVar6 = 0;
  *(undefined4 *)(puVar6 + 1) = 0;
  puVar8[6] = puVar6[6];
  *(undefined1 (*) [16])(puVar8 + 4) = *(undefined1 (*) [16])(puVar6 + 4);
  *(undefined1 (*) [16])(puVar8 + 2) = *(undefined1 (*) [16])(puVar6 + 2);
  iVar4 = piVar3[1];
  puVar9 = puVar8 + iVar4 * -7;
  puVar6 = (undefined8 *)*piVar3;
  if (iVar4 != 0) {
    iVar7 = iVar4 * 0x38;
    puVar1 = puVar9;
    puVar2 = puVar6;
    if (((iVar7 - 0x38U) / 0x38 & 1) == 0) {
      *(undefined4 *)(puVar9 + 1) = *(undefined4 *)(puVar6 + 1);
      *puVar9 = *puVar6;
      *puVar6 = 0;
      *(undefined4 *)(puVar6 + 1) = 0;
      puVar9[6] = puVar6[6];
      *(undefined1 (*) [16])(puVar9 + 4) = *(undefined1 (*) [16])(puVar6 + 4);
      *(undefined1 (*) [16])(puVar9 + 2) = *(undefined1 (*) [16])(puVar6 + 2);
      puVar1 = puVar9 + 7;
      puVar2 = puVar6 + 7;
    }
    if (0x37 < iVar7 - 0x38U) {
      do {
        *(undefined4 *)(puVar1 + 1) = *(undefined4 *)(puVar2 + 1);
        *puVar1 = *puVar2;
        *(undefined4 *)(puVar2 + 1) = 0;
        *puVar2 = 0;
        puVar1[6] = puVar2[6];
        *(undefined1 (*) [16])(puVar1 + 4) = *(undefined1 (*) [16])(puVar2 + 4);
        *(undefined1 (*) [16])(puVar1 + 2) = *(undefined1 (*) [16])(puVar2 + 2);
        *(undefined4 *)(puVar1 + 8) = *(undefined4 *)(puVar2 + 8);
        puVar1[7] = puVar2[7];
        *(undefined4 *)(puVar2 + 8) = 0;
        puVar2[7] = 0;
        *(undefined1 (*) [16])(puVar1 + 0xb) = *(undefined1 (*) [16])(puVar2 + 0xb);
        puVar1[0xd] = puVar2[0xd];
        *(undefined1 (*) [16])(puVar1 + 9) = *(undefined1 (*) [16])(puVar2 + 9);
        puVar1 = puVar1 + 0xe;
        puVar2 = puVar2 + 0xe;
      } while (puVar2 != puVar6 + iVar4 * 7);
    }
    do {
      if (*(char *)((int)puVar6 + 0xb) < '\0') {
        unnamed_function_14769(*(undefined4 *)puVar6);
      }
      puVar6 = puVar6 + 7;
      iVar7 = iVar7 + -0x38;
    } while (iVar7 != 0);
    puVar6 = (undefined8 *)*piVar3;
  }
  *piVar3 = (int)puVar9;
  piVar3[2] = uVar5;
  piVar3[1] = (iVar4 * 0x38 + 0x38) / 0x38;
  if (puVar6 != (undefined8 *)0x0) {
    unnamed_function_14769(puVar6);
  }
  *(undefined8 **)*param1 = puVar8 + 7;
  return;
}



/* F8772   WASM index 8772  Address 0x8086b795 */

void unnamed_function_8772(double *param1,double *param2,int param3,uint param4)

{
  bool bVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  double *pdVar10;
  double *pdVar11;
  double *pdVar12;
  double *pdVar13;
  double *pdVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  uint uVar22;
  uint uVar23;
  undefined1 (*pauVar24) [16];
  undefined1 *puVar25;
  double *pdVar26;
  undefined4 uVar27;
  undefined4 uVar28;
  undefined4 uVar29;
  double *pdVar30;
  undefined8 *puVar31;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  int iVar35;
  double dVar36;
  double dVar37;
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  double dStack_28;
  double dStack_20;
  double dStack_18;
  double dStack_10;
  
code_r0x8086b7b6:
  pdVar12 = param1;
code_r0x8086b7e4:
  while( true ) {
    param1 = pdVar12;
    uVar17 = (int)param2 - (int)param1;
    uVar18 = (int)uVar17 / 0x38;
    if (uVar18 == 0) {
      return;
    }
    if (uVar18 == 1) {
      return;
    }
    if (uVar18 == 2) {
      if (param1[6] <= param2[-1]) {
        return;
      }
      uVar19 = *(undefined4 *)((int)param1 + 4);
      uVar20 = *(undefined4 *)param1;
      *param1 = 0.0;
      uVar21 = *(undefined4 *)(param1 + 1);
      *(undefined4 *)(param1 + 1) = 0;
      dVar36 = param1[6];
      dStack_18 = SUB168(*(undefined1 (*) [16])(param1 + 4),0);
      dStack_10 = SUB168(*(undefined1 (*) [16])(param1 + 4),8);
      dStack_28 = SUB168(*(undefined1 (*) [16])(param1 + 2),0);
      dStack_20 = SUB168(*(undefined1 (*) [16])(param1 + 2),8);
      pdVar12 = param2 + -7;
      *(undefined4 *)(param1 + 1) = *(undefined4 *)(param2 + -6);
      *param1 = *pdVar12;
      *(char *)((int)param2 + -0x2d) = '\0';
      *(undefined1 *)pdVar12 = 0;
      param1[6] = param2[-1];
      *(undefined1 (*) [16])(param1 + 4) = *(undefined1 (*) [16])(param2 + -3);
      *(undefined1 (*) [16])(param1 + 2) = *(undefined1 (*) [16])(param2 + -5);
      if (*(char *)((int)param2 + -0x2d) < '\0') {
        unnamed_function_14769(*(undefined4 *)pdVar12);
      }
      *(undefined4 *)pdVar12 = uVar20;
      *(undefined4 *)(param2 + -6) = uVar21;
      *(undefined4 *)((int)param2 + -0x34) = uVar19;
      *(double *)*(undefined1 (*) [16])(param2 + -5) = dStack_28;
      auVar38._8_8_ = dStack_18;
      auVar38._0_8_ = dStack_20;
      *(undefined1 (*) [16])(param2 + -4) = auVar38;
      auVar39._8_8_ = dVar36;
      auVar39._0_8_ = dStack_10;
      *(undefined1 (*) [16])(param2 + -2) = auVar39;
      return;
    }
    if (uVar18 == 3) {
      unnamed_function_8780(param1,param1 + 7,param2 + -7);
      return;
    }
    if (uVar18 == 4) {
      unnamed_function_8778(param1,param1 + 7,param1 + 0xe,param2 + -7);
      return;
    }
    if (uVar18 == 5) {
      unnamed_function_8779(param1,param1 + 7,param1 + 0xe,param1 + 0x15,param2 + -7);
      return;
    }
    if ((int)uVar17 < 0x540) {
      if ((param4 & 1) == 0) {
        if (param2 == param1) {
          return;
        }
        if (param1 + 7 == param2) {
          return;
        }
        pdVar10 = param1 + -1;
        pdVar12 = param1 + 7;
        do {
          pdVar26 = pdVar12;
          if (param1[0xd] < param1[6]) {
            uVar19 = *(undefined4 *)(param1 + 8);
            uVar20 = *(undefined4 *)((int)param1 + 0x3c);
            *(undefined4 *)(pdVar26 + 1) = 0;
            uVar21 = *(undefined4 *)pdVar26;
            *pdVar26 = 0.0;
            auVar38 = *(undefined1 (*) [16])(param1 + 0xb);
            auVar39 = *(undefined1 (*) [16])(param1 + 9);
            dVar36 = param1[0xd];
            pdVar12 = pdVar10;
            do {
              pdVar13 = pdVar12;
              if (*(char *)((int)pdVar13 + 0x4b) < '\0') {
                unnamed_function_14769(*(undefined4 *)(pdVar13 + 8));
              }
              *(undefined4 *)(pdVar13 + 9) = *(undefined4 *)(pdVar13 + 2);
              pdVar13[8] = pdVar13[1];
              *(undefined1 *)((int)pdVar13 + 0x13) = 0;
              *(undefined1 *)(pdVar13 + 1) = 0;
              pdVar13[10] = pdVar13[3];
              *(undefined1 (*) [16])(pdVar13 + 0xb) = *(undefined1 (*) [16])(pdVar13 + 4);
              *(undefined1 (*) [16])(pdVar13 + 0xd) = *(undefined1 (*) [16])(pdVar13 + 6);
              pdVar12 = pdVar13 + -7;
            } while (dVar36 < *pdVar13);
            if (*(char *)((int)pdVar13 + 0x13) < '\0') {
              unnamed_function_14769(*(undefined4 *)(pdVar13 + 1));
            }
            *(undefined4 *)(pdVar13 + 2) = uVar19;
            *(undefined4 *)((int)pdVar13 + 0xc) = uVar20;
            *(undefined4 *)(pdVar13 + 1) = uVar21;
            *(undefined1 (*) [16])(pdVar13 + 3) = auVar39;
            *(undefined1 (*) [16])(pdVar13 + 5) = auVar38;
            pdVar13[7] = dVar36;
          }
          pdVar10 = pdVar10 + 7;
          pdVar12 = pdVar26 + 7;
          param1 = pdVar26;
        } while (pdVar26 + 7 != param2);
        return;
      }
      if (param2 == param1) {
        return;
      }
      if (param1 + 7 == param2) {
        return;
      }
      iVar15 = 0;
      pdVar12 = param1;
      pdVar10 = param1 + 7;
      goto code_r0x8086b96b;
    }
    if (param3 == 0) {
      if (param2 == param1) {
        return;
      }
      uVar22 = uVar18 - 2 >> 1;
      uVar23 = uVar22;
      goto code_r0x8086bc9a;
    }
    pdVar12 = param1 + (uVar18 >> 1) * 7;
    if (uVar17 < 0x1c01) {
      unnamed_function_8780(pdVar12,param1,param2 + -7);
    }
    else {
      unnamed_function_8780(param1,pdVar12,param2 + -7);
      unnamed_function_8780(param1 + 7,pdVar12 + -7,param2 + -0xe);
      unnamed_function_8780(param1 + 0xe,pdVar12 + 7,param2 + -0x15);
      unnamed_function_8780(pdVar12 + -7,pdVar12,pdVar12 + 7);
      dVar36 = *param1;
      *param1 = 0.0;
      uVar19 = *(undefined4 *)(param1 + 1);
      *(undefined4 *)(param1 + 1) = 0;
      dVar37 = param1[6];
      dStack_18 = SUB168(*(undefined1 (*) [16])(param1 + 4),0);
      dStack_10 = SUB168(*(undefined1 (*) [16])(param1 + 4),8);
      dStack_28 = SUB168(*(undefined1 (*) [16])(param1 + 2),0);
      dStack_20 = SUB168(*(undefined1 (*) [16])(param1 + 2),8);
      *(undefined4 *)(param1 + 1) = *(undefined4 *)(pdVar12 + 1);
      *param1 = *pdVar12;
      *(undefined1 (*) [16])(param1 + 5) = *(undefined1 (*) [16])(pdVar12 + 5);
      param1[4] = pdVar12[4];
      *(undefined1 (*) [16])(param1 + 2) = *(undefined1 (*) [16])(pdVar12 + 2);
      *(undefined4 *)(pdVar12 + 1) = uVar19;
      *pdVar12 = dVar36;
      pdVar12[2] = dStack_28;
      pdVar12[5] = dStack_10;
      pdVar12[6] = dVar37;
      pdVar12[3] = dStack_20;
      pdVar12[4] = dStack_18;
    }
    param3 = param3 + -1;
    if ((param4 & 1) != 0) break;
    dVar36 = param1[6];
    if (param1[-1] < dVar36) goto code_r0x8086c64e;
    uVar19 = *(undefined4 *)((int)param1 + 4);
    uVar20 = *(undefined4 *)param1;
    *param1 = 0.0;
    uVar21 = *(undefined4 *)(param1 + 1);
    *(undefined4 *)(param1 + 1) = 0;
    auVar38 = *(undefined1 (*) [16])(param1 + 4);
    auVar39 = *(undefined1 (*) [16])(param1 + 2);
    pdVar10 = param1;
    if (param2[-1] <= dVar36) {
      pdVar10 = param1 + 0xd;
      do {
        pdVar12 = pdVar10 + -6;
        if (param2 <= pdVar12) break;
        dVar37 = *pdVar10;
        pdVar10 = pdVar10 + 7;
      } while (dVar37 <= dVar36);
    }
    else {
      do {
        pdVar12 = pdVar10 + 7;
        pdVar26 = pdVar10 + 0xd;
        pdVar10 = pdVar12;
      } while (*pdVar26 <= dVar36);
    }
    pdVar10 = param2;
    pdVar26 = param2;
    if (pdVar12 < param2) {
      do {
        pdVar13 = pdVar26 + -1;
        pdVar10 = pdVar26 + -7;
        pdVar26 = pdVar26 + -7;
      } while (dVar36 < *pdVar13);
    }
    if (pdVar12 < pdVar10) {
      do {
        uVar27 = *(undefined4 *)((int)pdVar12 + 4);
        uVar28 = *(undefined4 *)pdVar12;
        *pdVar12 = 0.0;
        uVar29 = *(undefined4 *)(pdVar12 + 1);
        *(undefined4 *)(pdVar12 + 1) = 0;
        dVar37 = pdVar12[6];
        dStack_18 = SUB168(*(undefined1 (*) [16])(pdVar12 + 4),0);
        dStack_10 = SUB168(*(undefined1 (*) [16])(pdVar12 + 4),8);
        dStack_28 = SUB168(*(undefined1 (*) [16])(pdVar12 + 2),0);
        dStack_20 = SUB168(*(undefined1 (*) [16])(pdVar12 + 2),8);
        *(undefined4 *)(pdVar12 + 1) = *(undefined4 *)(pdVar10 + 1);
        *pdVar12 = *pdVar10;
        *(undefined1 *)((int)pdVar10 + 0xb) = 0;
        *(undefined1 *)pdVar10 = 0;
        pdVar12[6] = pdVar10[6];
        *(undefined1 (*) [16])(pdVar12 + 4) = *(undefined1 (*) [16])(pdVar10 + 4);
        *(undefined1 (*) [16])(pdVar12 + 2) = *(undefined1 (*) [16])(pdVar10 + 2);
        if (*(char *)((int)pdVar10 + 0xb) < '\0') {
          unnamed_function_14769(*(undefined4 *)pdVar10);
        }
        *(undefined4 *)(pdVar10 + 1) = uVar29;
        *(undefined4 *)((int)pdVar10 + 4) = uVar27;
        *(undefined4 *)pdVar10 = uVar28;
        pdVar10[2] = dStack_28;
        auVar4._8_8_ = dStack_18;
        auVar4._0_8_ = dStack_20;
        *(undefined1 (*) [16])(pdVar10 + 3) = auVar4;
        auVar8._8_8_ = dVar37;
        auVar8._0_8_ = dStack_10;
        *(undefined1 (*) [16])(pdVar10 + 5) = auVar8;
        pdVar26 = pdVar12;
        do {
          pdVar12 = pdVar26 + 7;
          pdVar11 = pdVar26 + 0xd;
          pdVar26 = pdVar12;
          pdVar13 = pdVar10;
        } while (*pdVar11 <= dVar36);
        do {
          pdVar10 = pdVar13 + -7;
          pdVar26 = pdVar13 + -1;
          pdVar13 = pdVar10;
        } while (dVar36 < *pdVar26);
      } while (pdVar12 < pdVar10);
    }
    pdVar10 = pdVar12 + -7;
    if (pdVar10 != param1) {
      if (*(char *)((int)param1 + 0xb) < '\0') {
        unnamed_function_14769(*(undefined4 *)param1);
        *(undefined4 *)(param1 + 1) = 0;
        *param1 = 0.0;
      }
      *(undefined4 *)(param1 + 1) = *(undefined4 *)(pdVar12 + -6);
      *param1 = *pdVar10;
      *(undefined1 *)((int)pdVar12 + -0x2d) = 0;
      *(undefined1 *)pdVar10 = 0;
      param1[6] = pdVar12[-1];
      *(undefined1 (*) [16])(param1 + 4) = *(undefined1 (*) [16])(pdVar12 + -3);
      *(undefined1 (*) [16])(param1 + 2) = *(undefined1 (*) [16])(pdVar12 + -5);
    }
    if (*(char *)((int)pdVar12 + -0x2d) < '\0') {
      unnamed_function_14769(*(undefined4 *)pdVar10);
    }
    *(undefined4 *)pdVar10 = uVar20;
    *(undefined4 *)(pdVar12 + -6) = uVar21;
    *(undefined4 *)((int)pdVar12 + -0x34) = uVar19;
    *(undefined1 (*) [16])(pdVar12 + -5) = auVar39;
    *(undefined1 (*) [16])(pdVar12 + -3) = auVar38;
    pdVar12[-1] = dVar36;
    param4 = 0;
  }
  dVar36 = param1[6];
code_r0x8086c64e:
  uVar19 = *(undefined4 *)((int)param1 + 4);
  uVar20 = *(undefined4 *)param1;
  *param1 = 0.0;
  uVar21 = *(undefined4 *)(param1 + 1);
  *(undefined4 *)(param1 + 1) = 0;
  auVar38 = *(undefined1 (*) [16])(param1 + 4);
  auVar39 = *(undefined1 (*) [16])(param1 + 2);
  iVar15 = 0;
  do {
    iVar35 = iVar15 + 0x38;
    iVar16 = iVar15 + 0x68;
    iVar15 = iVar35;
  } while (*(double *)((int)param1 + iVar16) < dVar36);
  pdVar26 = (double *)(iVar35 + (int)param1);
  pdVar10 = param2;
  pdVar12 = param2;
  if (iVar35 == 0x38) {
    do {
      if (pdVar10 <= pdVar26) break;
      pdVar12 = pdVar10 + -1;
      pdVar10 = pdVar10 + -7;
    } while (dVar36 <= *pdVar12);
  }
  else {
    do {
      pdVar10 = pdVar12 + -7;
      pdVar13 = pdVar12 + -1;
      pdVar12 = pdVar10;
    } while (dVar36 <= *pdVar13);
  }
  pdVar12 = pdVar26;
  pdVar13 = pdVar10;
  if (pdVar26 < pdVar10) {
    do {
      uVar27 = *(undefined4 *)((int)pdVar12 + 4);
      uVar28 = *(undefined4 *)pdVar12;
      *pdVar12 = 0.0;
      uVar29 = *(undefined4 *)(pdVar12 + 1);
      *(undefined4 *)(pdVar12 + 1) = 0;
      dVar37 = pdVar12[6];
      dStack_18 = SUB168(*(undefined1 (*) [16])(pdVar12 + 4),0);
      dStack_10 = SUB168(*(undefined1 (*) [16])(pdVar12 + 4),8);
      dStack_28 = SUB168(*(undefined1 (*) [16])(pdVar12 + 2),0);
      dStack_20 = SUB168(*(undefined1 (*) [16])(pdVar12 + 2),8);
      *(undefined4 *)(pdVar12 + 1) = *(undefined4 *)(pdVar13 + 1);
      *pdVar12 = *pdVar13;
      *(undefined1 *)((int)pdVar13 + 0xb) = 0;
      *(undefined1 *)pdVar13 = 0;
      pdVar12[6] = pdVar13[6];
      *(undefined1 (*) [16])(pdVar12 + 4) = *(undefined1 (*) [16])(pdVar13 + 4);
      *(undefined1 (*) [16])(pdVar12 + 2) = *(undefined1 (*) [16])(pdVar13 + 2);
      if (*(char *)((int)pdVar13 + 0xb) < '\0') {
        unnamed_function_14769(*(undefined4 *)pdVar13);
      }
      *(undefined4 *)(pdVar13 + 1) = uVar29;
      *(undefined4 *)((int)pdVar13 + 4) = uVar27;
      *(undefined4 *)pdVar13 = uVar28;
      pdVar13[2] = dStack_28;
      auVar5._8_8_ = dStack_18;
      auVar5._0_8_ = dStack_20;
      *(undefined1 (*) [16])(pdVar13 + 3) = auVar5;
      auVar9._8_8_ = dVar37;
      auVar9._0_8_ = dStack_10;
      *(undefined1 (*) [16])(pdVar13 + 5) = auVar9;
      pdVar11 = pdVar12;
      do {
        pdVar12 = pdVar11 + 7;
        pdVar30 = pdVar11 + 0xd;
        pdVar11 = pdVar12;
        pdVar14 = pdVar13;
      } while (*pdVar30 < dVar36);
      do {
        pdVar13 = pdVar14 + -7;
        pdVar11 = pdVar14 + -1;
        pdVar14 = pdVar13;
      } while (dVar36 <= *pdVar11);
    } while (pdVar12 < pdVar13);
  }
  pdVar13 = pdVar12 + -7;
  if (pdVar13 != param1) {
    if (*(char *)((int)param1 + 0xb) < '\0') {
      unnamed_function_14769(*(undefined4 *)param1);
      *(undefined4 *)(param1 + 1) = 0;
      *param1 = 0.0;
    }
    *(undefined4 *)(param1 + 1) = *(undefined4 *)(pdVar12 + -6);
    *param1 = *pdVar13;
    *(undefined1 *)((int)pdVar12 + -0x2d) = 0;
    *(undefined1 *)pdVar13 = 0;
    param1[6] = pdVar12[-1];
    *(undefined1 (*) [16])(param1 + 4) = *(undefined1 (*) [16])(pdVar12 + -3);
    *(undefined1 (*) [16])(param1 + 2) = *(undefined1 (*) [16])(pdVar12 + -5);
  }
  if (*(char *)((int)pdVar12 + -0x2d) < '\0') {
    unnamed_function_14769(*(undefined4 *)pdVar13);
  }
  *(undefined4 *)pdVar13 = uVar20;
  *(undefined4 *)(pdVar12 + -6) = uVar21;
  *(undefined4 *)((int)pdVar12 + -0x34) = uVar19;
  *(undefined1 (*) [16])(pdVar12 + -5) = auVar39;
  *(undefined1 (*) [16])(pdVar12 + -3) = auVar38;
  pdVar12[-1] = dVar36;
  if (pdVar10 <= pdVar26) {
    iVar15 = unnamed_function_8781(param1,pdVar13);
    iVar16 = unnamed_function_8781(pdVar12,param2);
    if (iVar16 != 0) goto code_r0x8086c92f;
    if (iVar15 != 0) goto code_r0x8086b7e4;
  }
  unnamed_function_8772(param1,pdVar13,param3,param4 & 1);
  param4 = 0;
  goto code_r0x8086b7e4;
code_r0x8086b96b:
  if (pdVar12[0xd] < pdVar12[6]) {
    uVar19 = *(undefined4 *)(pdVar12 + 8);
    uVar20 = *(undefined4 *)((int)pdVar12 + 0x3c);
    *(undefined4 *)(pdVar10 + 1) = 0;
    uVar21 = *(undefined4 *)pdVar10;
    *pdVar10 = 0.0;
    auVar38 = *(undefined1 (*) [16])(pdVar12 + 0xb);
    auVar39 = *(undefined1 (*) [16])(pdVar12 + 9);
    dVar36 = pdVar12[0xd];
    iVar16 = iVar15;
    do {
      iVar35 = iVar16;
      puVar31 = (undefined8 *)(iVar35 + (int)param1);
      if (*(char *)((int)puVar31 + 0x43) < '\0') {
        unnamed_function_14769(*(undefined4 *)(puVar31 + 7));
      }
      *(undefined4 *)(puVar31 + 8) = *(undefined4 *)(puVar31 + 1);
      puVar31[7] = *puVar31;
      *(undefined1 *)puVar31 = 0;
      *(undefined1 *)((int)puVar31 + 0xb) = 0;
      puVar31[9] = *(undefined8 *)*(undefined1 (*) [16])(puVar31 + 2);
      *(undefined1 (*) [16])(puVar31 + 10) = *(undefined1 (*) [16])(puVar31 + 3);
      *(undefined1 (*) [16])(puVar31 + 0xc) = *(undefined1 (*) [16])(puVar31 + 5);
      pdVar12 = param1;
      if (iVar35 == 0) goto code_r0x8086ba74;
      iVar16 = iVar35 + -0x38;
    } while (dVar36 < (double)puVar31[-1]);
    pdVar12 = (double *)((int)param1 + iVar35);
code_r0x8086ba74:
    if (*(char *)((int)pdVar12 + 0xb) < '\0') {
      unnamed_function_14769(*(undefined4 *)pdVar12);
    }
    *(undefined4 *)(pdVar12 + 1) = uVar19;
    *(undefined4 *)((int)pdVar12 + 4) = uVar20;
    *(undefined4 *)pdVar12 = uVar21;
    *(undefined1 (*) [16])(puVar31 + 4) = auVar38;
    *(undefined1 (*) [16])(puVar31 + 2) = auVar39;
    pdVar12[6] = dVar36;
  }
  iVar15 = iVar15 + 0x38;
  pdVar26 = pdVar10 + 7;
  pdVar12 = pdVar10;
  pdVar10 = pdVar26;
  if (pdVar26 == param2) {
    return;
  }
  goto code_r0x8086b96b;
code_r0x8086bc9a:
  do {
    if (uVar23 <= uVar22) {
      uVar32 = uVar23 * 2 | 1;
      uVar33 = uVar23 * 2 + 2;
      if (uVar33 < uVar18) {
        dVar36 = param1[uVar33 * 7 + 6];
        if (param1[uVar33 * 7 + 6] <= param1[uVar32 * 7 + 6]) {
          uVar33 = uVar32;
          dVar36 = param1[uVar32 * 7 + 6];
        }
      }
      else {
        uVar33 = uVar32;
        dVar36 = param1[uVar32 * 7 + 6];
      }
      pdVar12 = param1 + uVar23 * 7;
      dVar37 = pdVar12[6];
      if (dVar37 <= dVar36) {
        uVar19 = *(undefined4 *)((int)pdVar12 + 4);
        uVar20 = *(undefined4 *)pdVar12;
        *pdVar12 = 0.0;
        uVar21 = *(undefined4 *)(pdVar12 + 1);
        *(undefined4 *)(pdVar12 + 1) = 0;
        auVar38 = *(undefined1 (*) [16])(pdVar12 + 4);
        auVar39 = *(undefined1 (*) [16])(pdVar12 + 2);
        uVar32 = uVar23;
        do {
          pdVar12 = param1 + uVar32 * 7;
          pdVar10 = param1 + uVar33 * 7;
          *(undefined4 *)(pdVar12 + 1) = *(undefined4 *)(pdVar10 + 1);
          *pdVar12 = *pdVar10;
          pdVar12[2] = pdVar10[2];
          *(undefined1 (*) [16])(pdVar12 + 3) = *(undefined1 (*) [16])(pdVar10 + 3);
          *(undefined1 (*) [16])(pdVar12 + 5) = *(undefined1 (*) [16])(pdVar10 + 5);
          *(undefined1 *)((int)pdVar10 + 0xb) = 0;
          *(undefined1 *)pdVar10 = 0;
          if ((int)uVar22 < (int)uVar33) break;
          uVar32 = uVar33 * 2 | 1;
          uVar34 = uVar33 * 2 + 2;
          if ((int)uVar34 < (int)uVar18) {
            dVar36 = param1[uVar34 * 7 + 6];
            if (param1[uVar34 * 7 + 6] <= param1[uVar32 * 7 + 6]) {
              uVar34 = uVar32;
              dVar36 = param1[uVar32 * 7 + 6];
            }
          }
          else {
            uVar34 = uVar32;
            dVar36 = param1[uVar32 * 7 + 6];
          }
          uVar32 = uVar33;
          uVar33 = uVar34;
        } while (dVar37 <= dVar36);
        *(undefined4 *)(pdVar10 + 1) = uVar21;
        *(undefined4 *)((int)pdVar10 + 4) = uVar19;
        *(undefined4 *)pdVar10 = uVar20;
        *(undefined1 (*) [16])(pdVar10 + 2) = auVar39;
        *(undefined1 (*) [16])(pdVar10 + 4) = auVar38;
        pdVar10[6] = dVar37;
      }
    }
    bVar1 = uVar23 != 0;
    uVar23 = uVar23 - 1;
  } while (bVar1);
  uVar17 = uVar17 / 0x38;
  do {
    uVar19 = *(undefined4 *)((int)param1 + 4);
    uVar20 = *(undefined4 *)param1;
    *param1 = 0.0;
    uVar21 = *(undefined4 *)(param1 + 1);
    *(undefined4 *)(param1 + 1) = 0;
    dVar36 = param1[6];
    dStack_18 = SUB168(*(undefined1 (*) [16])(param1 + 4),0);
    dStack_10 = SUB168(*(undefined1 (*) [16])(param1 + 4),8);
    dStack_28 = SUB168(*(undefined1 (*) [16])(param1 + 2),0);
    dStack_20 = SUB168(*(undefined1 (*) [16])(param1 + 2),8);
    uVar18 = 0;
    pdVar12 = param1;
    do {
      pdVar10 = pdVar12 + uVar18 * 7 + 7;
      uVar23 = uVar18 * 2 | 1;
      uVar22 = uVar18 * 2 + 2;
      if (((int)uVar22 < (int)uVar17) && (pdVar12[uVar18 * 7 + 0xd] < pdVar12[uVar18 * 7 + 0x14])) {
        pdVar10 = pdVar12 + uVar18 * 7 + 0xe;
        uVar23 = uVar22;
      }
      uVar18 = uVar23;
      if (*(char *)((int)pdVar12 + 0xb) < '\0') {
        unnamed_function_14769(*(undefined4 *)pdVar12);
        *(undefined4 *)(pdVar12 + 1) = 0;
        *pdVar12 = 0.0;
      }
      *(undefined4 *)(pdVar12 + 1) = *(undefined4 *)(pdVar10 + 1);
      *pdVar12 = *pdVar10;
      *(undefined1 *)((int)pdVar10 + 0xb) = 0;
      *(undefined1 *)pdVar10 = 0;
      pdVar12[6] = pdVar10[6];
      *(undefined1 (*) [16])(pdVar12 + 4) = *(undefined1 (*) [16])(pdVar10 + 4);
      *(undefined1 (*) [16])(pdVar12 + 2) = *(undefined1 (*) [16])(pdVar10 + 2);
      pdVar12 = pdVar10;
    } while ((int)uVar18 <= (int)(uVar17 - 2 >> 1));
    pauVar24 = (undefined1 (*) [16])(pdVar10 + 2);
    pdVar12 = param2 + -7;
    if (pdVar12 == pdVar10) {
      if (*(char *)((int)pdVar10 + 0xb) < '\0') {
        unnamed_function_14769(*(undefined4 *)pdVar10);
      }
      *(undefined4 *)(pdVar10 + 1) = uVar21;
      *(undefined4 *)((int)pdVar10 + 4) = uVar19;
      *(undefined4 *)pdVar10 = uVar20;
      *(double *)*pauVar24 = dStack_28;
      auVar2._8_8_ = dStack_18;
      auVar2._0_8_ = dStack_20;
      *(undefined1 (*) [16])(pdVar10 + 3) = auVar2;
      auVar6._8_8_ = dVar36;
      auVar6._0_8_ = dStack_10;
      *(undefined1 (*) [16])(pdVar10 + 5) = auVar6;
    }
    else {
      if (*(char *)((int)pdVar10 + 0xb) < '\0') {
        unnamed_function_14769(*(undefined4 *)pdVar10);
        *(undefined4 *)(pdVar10 + 1) = 0;
        *pdVar10 = 0.0;
      }
      *(undefined4 *)(pdVar10 + 1) = *(undefined4 *)(param2 + -6);
      *pdVar10 = *pdVar12;
      *(char *)((int)param2 + -0x2d) = '\0';
      *(undefined1 *)pdVar12 = 0;
      pdVar10[6] = param2[-1];
      *(undefined1 (*) [16])(pdVar10 + 4) = *(undefined1 (*) [16])(param2 + -3);
      *pauVar24 = *(undefined1 (*) [16])(param2 + -5);
      if (*(char *)((int)param2 + -0x2d) < '\0') {
        unnamed_function_14769(*(undefined4 *)pdVar12);
      }
      *(undefined4 *)pdVar12 = uVar20;
      *(undefined4 *)(param2 + -6) = uVar21;
      *(undefined4 *)((int)param2 + -0x34) = uVar19;
      *(double *)*(undefined1 (*) [16])(param2 + -5) = dStack_28;
      auVar3._8_8_ = dStack_18;
      auVar3._0_8_ = dStack_20;
      *(undefined1 (*) [16])(param2 + -4) = auVar3;
      auVar7._8_8_ = dVar36;
      auVar7._0_8_ = dStack_10;
      *(undefined1 (*) [16])(param2 + -2) = auVar7;
      puVar25 = (undefined1 *)((int)pdVar10 + (0x38 - (int)param1));
      if (0x38 < (int)puVar25) {
        dVar36 = pdVar10[6];
        uVar18 = (uint)puVar25 / 0x38 - 2 >> 1;
        if ((param1 + uVar18 * 7)[6] < dVar36) {
          uVar19 = *(undefined4 *)((int)pdVar10 + 4);
          uVar20 = *(undefined4 *)pdVar10;
          *pdVar10 = 0.0;
          uVar21 = *(undefined4 *)(pdVar10 + 1);
          *(undefined4 *)(pdVar10 + 1) = 0;
          auVar38 = *(undefined1 (*) [16])(pdVar10 + 4);
          auVar39 = *pauVar24;
          pdVar26 = param1 + uVar18 * 7;
          do {
            pdVar13 = pdVar26;
            if (*(char *)((int)pdVar10 + 0xb) < '\0') {
              unnamed_function_14769(*(undefined4 *)pdVar10);
              *(undefined4 *)(pdVar10 + 1) = 0;
              *pdVar10 = 0.0;
            }
            *(undefined4 *)(pdVar10 + 1) = *(undefined4 *)(pdVar13 + 1);
            *pdVar10 = *pdVar13;
            *(undefined1 *)((int)pdVar13 + 0xb) = 0;
            *(undefined1 *)pdVar13 = 0;
            pdVar10[6] = pdVar13[6];
            *(undefined1 (*) [16])(pdVar10 + 4) = *(undefined1 (*) [16])(pdVar13 + 4);
            *(undefined1 (*) [16])(pdVar10 + 2) = *(undefined1 (*) [16])(pdVar13 + 2);
            if (uVar18 == 0) break;
            uVar18 = uVar18 - 1 >> 1;
            pdVar10 = pdVar13;
            pdVar26 = param1 + uVar18 * 7;
          } while ((param1 + uVar18 * 7)[6] < dVar36);
          if (*(char *)((int)pdVar13 + 0xb) < '\0') {
            unnamed_function_14769(*(undefined4 *)pdVar13);
          }
          *(undefined4 *)(pdVar13 + 1) = uVar21;
          *(undefined4 *)((int)pdVar13 + 4) = uVar19;
          *(undefined4 *)pdVar13 = uVar20;
          pdVar13[6] = dVar36;
          *(undefined1 (*) [16])(pdVar13 + 2) = auVar39;
          *(undefined1 (*) [16])(pdVar13 + 4) = auVar38;
        }
      }
    }
    bVar1 = (int)uVar17 < 3;
    uVar17 = uVar17 - 1;
    param2 = pdVar12;
    if (bVar1) {
      return;
    }
  } while( true );
code_r0x8086c92f:
  param2 = pdVar13;
  if (iVar15 != 0) {
    return;
  }
  goto code_r0x8086b7b6;
}



/* F8773   WASM index 8773  Address 0x8086c963 */

void unnamed_function_8773(undefined8 *param1,int *param2,uint param3,uint param4)

{
  bool bVar1;
  undefined4 ****param8;
  int iVar2;
  uint param7;
  undefined8 *puVar3;
  int iVar4;
  int param2_00;
  undefined4 ***pppuStack_c;
  uint uStack_8;
  char cStack_1;
  
  *(undefined4 *)(param1 + 1) = 0;
  *param1 = 0;
  if (param3 < param4) {
    iVar2 = param3 << 2;
    do {
      if ((uint)param2[1] <= param3) {
        return;
      }
      unnamed_function_7599(&pppuStack_c,*(undefined4 *)(*param2 + iVar2));
      param7 = uStack_8;
      param8 = (undefined4 ****)pppuStack_c;
      if (-1 < cStack_1) {
        param7 = (int)cStack_1;
        param8 = &pppuStack_c;
      }
      param2_00 = (*(uint *)(param1 + 1) & 0x7fffffff) - 1;
      bVar1 = -1 < *(char *)((int)param1 + 0xb);
      if (bVar1) {
        param2_00 = 10;
      }
      iVar4 = *(int *)((int)param1 + 4);
      if (bVar1) {
        iVar4 = (int)*(char *)((int)param1 + 0xb);
      }
      if ((uint)(param2_00 - iVar4) < param7) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                  (param1,param2_00,(param7 + iVar4) - param2_00,iVar4,iVar4,0,param7,param8);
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
      if (cStack_1 < '\0') {
        unnamed_function_14769(pppuStack_c);
      }
      iVar2 = iVar2 + 4;
      param3 = param3 + 1;
    } while (param4 != param3);
  }
  return;
}



/* F8774   WASM index 8774  Address 0x8086caad */

void unnamed_function_8774(undefined4 *param1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param1[8];
  if (iVar1 != 0) {
    iVar2 = iVar1;
    if (param1[9] != 0) {
      iVar2 = param1[9] * 0x90;
      do {
        if (*(char *)(iVar2 + iVar1 + -0x85) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar2 + iVar1 + -0x90));
        }
        iVar2 = iVar2 + -0x90;
      } while (iVar2 != 0);
      iVar2 = param1[8];
    }
    param1[9] = (iVar1 - iVar2) / 0x90;
    unnamed_function_14769(iVar2);
  }
  if (*(char *)((int)param1 + 0x1b) < '\0') {
    unnamed_function_14769(param1[4]);
  }
  if (*(char *)((int)param1 + 0xb) < '\0') {
    unnamed_function_14769(*param1);
  }
  return;
}



/* F8775   WASM index 8775  Address 0x8086cb5a */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void unnamed_function_8775(undefined1 (*param1) [16],int param2,int *param3,undefined4 param4)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined1 auVar3 [12];
  undefined1 auVar4 [12];
  undefined4 uVar5;
  int *piVar6;
  ulonglong *puVar7;
  int *piVar8;
  ulonglong *puVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  char *pcVar12;
  undefined4 uVar13;
  int iVar14;
  int *piVar15;
  undefined1 *puVar16;
  int iVar17;
  undefined1 *puVar18;
  undefined8 *puVar19;
  undefined4 *******pppppppuVar20;
  double dVar21;
  double dVar22;
  uint uVar23;
  undefined8 *puVar24;
  undefined8 *puVar25;
  uint uVar26;
  uint uVar27;
  int *piVar28;
  undefined4 *puVar29;
  ulonglong *puVar30;
  ulonglong *puVar31;
  undefined4 *puVar32;
  int iVar33;
  int *piVar34;
  uint uVar35;
  int iVar36;
  ulonglong *puVar37;
  int iVar38;
  int iVar39;
  uint uVar40;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined8 uStack_178;
  undefined4 uStack_170;
  undefined4 uStack_168;
  undefined4 uStack_164;
  double dStack_160;
  undefined4 uStack_158;
  undefined4 uStack_154;
  double dStack_150;
  int *piStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  double dStack_138;
  undefined1 auStack_130 [16];
  undefined8 uStack_120;
  double dStack_118;
  double dStack_110;
  double dStack_108;
  uint uStack_100;
  undefined8 uStack_fc;
  undefined8 uStack_f4;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined8 uStack_c8;
  undefined4 uStack_c0;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined8 uStack_b0;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  uint auStack_9c [2];
  char cStack_91;
  undefined8 uStack_90;
  undefined8 uStack_88;
  double dStack_80;
  double dStack_78;
  undefined1 auStack_70 [8];
  undefined8 uStack_68;
  undefined1 auStack_60 [8];
  undefined8 uStack_58;
  int *piStack_4c;
  undefined4 *******pppppppuStack_44;
  uint uStack_40;
  undefined4 uStack_3c;
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int *piStack_24;
  undefined4 uStack_20;
  int *piStack_1c;
  undefined4 uStack_18;
  int *piStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  uVar11 = 0;
  iVar33 = (int)*(char *)((int)param3 + 0xb);
  bVar1 = -1 < iVar33;
  iVar14 = param3[1];
  if (bVar1) {
    iVar14 = iVar33;
  }
  if (iVar14 != 3) {
    if ((iVar14 != 4) && (iVar14 == 5)) {
      piVar15 = (int *)*param3;
      if (bVar1) {
        piVar15 = param3;
      }
      if (*piVar15 == 0x61656c63 && (char)piVar15[1] == 'r') {
        piVar15 = *(int **)(param2 + 0x30);
        while (piVar15 != (int *)(param2 + 0x34)) {
          iVar33 = piVar15[0xc];
          iVar14 = iVar33;
          if (piVar15[0xd] != 0) {
            iVar14 = piVar15[0xd] * 0x90;
            puVar29 = (undefined4 *)(iVar33 + 0x80);
            do {
              unnamed_function_10544(*(undefined4 *)(param2 + 0x2c),*puVar29);
              puVar29 = puVar29 + 0x24;
              iVar14 = iVar14 + -0x90;
            } while (iVar14 != 0);
            iVar33 = piVar15[0xc];
            iVar14 = iVar33;
            if (piVar15[0xd] != 0) {
              iVar14 = piVar15[0xd] * 0x90;
              do {
                if (*(char *)(iVar14 + iVar33 + -0x85) < '\0') {
                  unnamed_function_14769(*(undefined4 *)(iVar14 + iVar33 + -0x90));
                }
                iVar14 = iVar14 + -0x90;
              } while (iVar14 != 0);
              iVar14 = piVar15[0xc];
            }
          }
          piVar15[0xd] = (iVar33 - iVar14) / 0x90;
          piVar28 = (int *)piVar15[1];
          piVar8 = piVar15;
          if ((int *)piVar15[1] == (int *)0x0) {
            do {
              piVar15 = (int *)piVar8[2];
              bVar1 = piVar8 != (int *)*piVar15;
              piVar8 = piVar15;
            } while (bVar1);
          }
          else {
            do {
              piVar15 = piVar28;
              piVar28 = (int *)*piVar15;
            } while ((int *)*piVar15 != (int *)0x0);
          }
        }
        uStack_178._4_4_ = (uint)(uStack_178 >> 0x20);
        uStack_178 = CONCAT44(uStack_178._4_4_,param2 + 0x30);
        unnamed_function_8767(&uStack_178,*(undefined4 *)(param2 + 0x34));
        *(int **)(param2 + 0x30) = (int *)(param2 + 0x34);
        *(undefined8 *)(param2 + 0x34) = 0;
        *(undefined8 *)param1[1] = 0;
        *(undefined8 *)(*param1 + 8) = 0x3ff0000000000000;
        (*param1)[0] = 1;
        *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
        return;
      }
    }
code_r0x8086cecf:
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
    return;
  }
  piVar15 = (int *)*param3;
  if (bVar1) {
    piVar15 = param3;
  }
  if ((short)*piVar15 == 0x6168 && *(char *)((int)piVar15 + 2) == 's') {
    uStack_a4 = 0x12eab4;
    uStack_a0 = 3;
    uStack_1d0 = 0x30012eab4;
    pcVar12 = (char *)unnamed_function_7014(param4,&uStack_1d0);
    uStack_30 = (int *)((uint)uStack_30 & 0xffffff);
    uStack_38._0_1_ = 0;
    puVar37 = *(ulonglong **)(pcVar12 + 0x10);
    if (*pcVar12 != '\x03') {
      puVar37 = &uStack_38;
    }
    if (*(char *)((int)puVar37 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_178,(int)*puVar37,*(undefined4 *)((int)puVar37 + 4));
    }
    else {
      uStack_170 = (uint)puVar37[1];
      uStack_178 = *puVar37;
    }
    uVar23 = (uint)uStack_170._3_1_;
    piVar15 = *(int **)(param2 + 0x34);
    if (piVar15 != (int *)0x0) {
      uVar26 = uStack_178._4_4_;
      if (-1 < (int)uVar23) {
        uVar26 = uVar23;
      }
      puVar24 = (undefined8 *)uStack_178;
      if (-1 < (int)uVar23) {
        puVar24 = &uStack_178;
      }
      do {
        uVar40 = (uint)*(char *)((int)piVar15 + 0x1b);
        piVar28 = (int *)piVar15[4];
        if (-1 < (int)uVar40) {
          piVar28 = piVar15 + 4;
        }
        uVar27 = piVar15[5];
        if (-1 < (int)uVar40) {
          uVar27 = uVar40;
        }
        uVar40 = uVar27;
        if (uVar26 <= uVar27) {
          uVar40 = uVar26;
        }
        iVar14 = unnamed_function_14743(puVar24,piVar28,uVar40);
        if (iVar14 == 0) {
          if (uVar26 == uVar27) {
            uVar11 = 0x3ff0000000000000;
            break;
          }
          if (uVar27 <= uVar26) goto code_r0x8086ce4f;
        }
        else if (-1 < iVar14) {
code_r0x8086ce4f:
          piVar15 = piVar15 + 1;
        }
        piVar15 = (int *)*piVar15;
      } while (piVar15 != (int *)0x0);
    }
    *(undefined8 *)param1[1] = 0;
    *(undefined8 *)(*param1 + 8) = uVar11;
    (*param1)[0] = 1;
    *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
    if (-1 < (int)uVar23) {
      return;
    }
    unnamed_function_14769((undefined8 *)uStack_178);
    return;
  }
  piVar15 = (int *)*param3;
  if (-1 < iVar33) {
    piVar15 = param3;
  }
  if ((short)*piVar15 != 0x6461 || *(char *)((int)piVar15 + 2) != 'd') goto code_r0x8086cecf;
  uStack_b8 = 0x12eab4;
  uStack_b4 = 3;
  uStack_190 = 0x30012eab4;
  pcVar12 = (char *)unnamed_function_7014(param4,&uStack_190);
  uStack_170 = uStack_170 & 0xffffff;
  uStack_178 = uStack_178 & 0xffffffffffffff00;
  puVar24 = *(undefined8 **)(pcVar12 + 0x10);
  if (*pcVar12 != '\x03') {
    puVar24 = &uStack_178;
  }
  if (*(char *)((int)puVar24 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_b0,*(undefined4 *)puVar24,*(undefined4 *)((int)puVar24 + 4));
  }
  else {
    uStack_a8 = *(int *)(puVar24 + 1);
    uStack_b0 = *puVar24;
  }
  uStack_cc = 4;
  uStack_d0 = 0x130738;
  uStack_198 = 0x400130738;
  pcVar12 = (char *)unnamed_function_7014(param4,&uStack_198);
  uStack_170 = uStack_170 & 0xffffff;
  uStack_178 = uStack_178 & 0xffffffffffffff00;
  puVar37 = *(ulonglong **)(pcVar12 + 0x10);
  if (*pcVar12 != '\x03') {
    puVar37 = &uStack_178;
  }
  if (*(char *)((int)puVar37 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_c8,(int)*puVar37,*(undefined4 *)((int)puVar37 + 4));
  }
  else {
    uStack_c0 = (uint)puVar37[1];
    uStack_c8 = *puVar37;
  }
  iVar14 = uStack_b0._4_4_;
  if (-1 < uStack_a8._3_1_) {
    iVar14 = (int)uStack_a8._3_1_;
  }
  if (iVar14 != 0) {
    iVar14 = uStack_c8._4_4_;
    if (-1 < uStack_c0._3_1_) {
      iVar14 = (int)uStack_c0._3_1_;
    }
    if (iVar14 != 0) {
      uStack_d4 = 7;
      uStack_d8 = 0x145a66;
      uStack_1a0 = 0x700145a66;
      uVar13 = unnamed_function_7014(param4,&uStack_1a0);
      iVar14 = unnamed_function_7010(uVar13);
      if (iVar14 != 0) {
        piVar28 = (int *)(param2 + 0x30);
        piVar15 = (int *)unnamed_function_3529(piVar28,&uStack_b0);
        if (piVar15 != (int *)(param2 + 0x34)) {
          if (piVar15[0xd] != 0) {
            iVar14 = piVar15[0xd] * 0x90;
            puVar29 = (undefined4 *)(piVar15[0xc] + 0x80);
            do {
              unnamed_function_10544(*(undefined4 *)(param2 + 0x2c),*puVar29);
              puVar29 = puVar29 + 0x24;
              iVar14 = iVar14 + -0x90;
            } while (iVar14 != 0);
          }
          piVar8 = piVar15;
          piVar6 = (int *)piVar15[1];
          if ((int *)piVar15[1] == (int *)0x0) {
            do {
              piVar34 = (int *)piVar8[2];
              bVar1 = piVar8 != (int *)*piVar34;
              piVar8 = piVar34;
            } while (bVar1);
          }
          else {
            do {
              piVar34 = piVar6;
              piVar6 = (int *)*piVar34;
            } while ((int *)*piVar34 != (int *)0x0);
          }
          if (piVar15 == (int *)*piVar28) {
            *piVar28 = (int)piVar34;
          }
          *(int *)(param2 + 0x38) = *(int *)(param2 + 0x38) + -1;
          unnamed_function_867(*(undefined4 *)(param2 + 0x34),piVar15);
          unnamed_function_8774(piVar15 + 4);
          unnamed_function_14769(piVar15);
        }
      }
      uVar23 = (uint)uStack_a8._3_1_;
      puVar24 = *(undefined8 **)(param2 + 0x34);
      if (puVar24 == (undefined8 *)0x0) {
        puVar25 = (undefined8 *)(param2 + 0x34);
        puVar10 = puVar25;
      }
      else {
        uVar26 = uStack_b0._4_4_;
        if (-1 < (int)uVar23) {
          uVar26 = uVar23;
        }
        puVar19 = (undefined8 *)uStack_b0;
        if (-1 < (int)uVar23) {
          puVar19 = &uStack_b0;
        }
        do {
          while( true ) {
            puVar25 = puVar24;
            uVar40 = (uint)*(char *)((int)puVar25 + 0x1b);
            puVar24 = *(undefined8 **)(puVar25 + 2);
            if (-1 < (int)uVar40) {
              puVar24 = puVar25 + 2;
            }
            uVar27 = *(uint *)((int)puVar25 + 0x14);
            if (-1 < (int)uVar40) {
              uVar27 = uVar40;
            }
            uVar40 = uVar27;
            if (uVar26 <= uVar27) {
              uVar40 = uVar26;
            }
            iVar14 = unnamed_function_14743(puVar19,puVar24,uVar40);
            if (iVar14 != 0) break;
            if (uVar27 == uVar26) goto code_r0x8086d30b;
            if (uVar27 <= uVar26) goto code_r0x8086d218;
code_r0x8086d22b:
            puVar24 = *(undefined8 **)puVar25;
            puVar10 = puVar25;
            if (*(undefined8 **)puVar25 == (undefined8 *)0x0) goto code_r0x8086d23a;
          }
          if (iVar14 < 0) goto code_r0x8086d22b;
code_r0x8086d218:
          puVar24 = *(undefined8 **)((int)puVar25 + 4);
        } while (*(undefined8 **)((int)puVar25 + 4) != (undefined8 *)0x0);
        puVar10 = (undefined8 *)((int)puVar25 + 4);
      }
code_r0x8086d23a:
      puVar24 = (undefined8 *)export::_Znwm(0x50);
      *(undefined4 *)puVar24 = 0;
      if ((int)uVar23 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (puVar24 + 2,(undefined8 *)uStack_b0,uStack_b0._4_4_);
      }
      else {
        *(int *)(puVar24 + 3) = uStack_a8;
        puVar24[2] = uStack_b0;
      }
      *(undefined1 (*) [16])(puVar24 + 8) = ZEXT816(0);
      *(undefined1 (*) [16])(puVar24 + 6) = ZEXT816(0);
      *(undefined1 (*) [16])(puVar24 + 4) = ZEXT816(0);
      *puVar24 = 0;
      *(undefined8 **)puVar10 = puVar24;
      *(undefined8 **)(puVar24 + 1) = puVar25;
      if (**(int **)(param2 + 0x30) != 0) {
        *(int *)(param2 + 0x30) = **(int **)(param2 + 0x30);
      }
      unnamed_function_395(*(undefined4 *)(param2 + 0x34),puVar24);
      *(int *)(param2 + 0x38) = *(int *)(param2 + 0x38) + 1;
      puVar25 = puVar24;
code_r0x8086d30b:
      uStack_dc = 4;
      uStack_e0 = 0x1460d2;
      uStack_1a8 = 0x4001460d2;
      pcVar12 = (char *)unnamed_function_7014(param4,&uStack_1a8);
      uStack_30 = (int *)CONCAT13(2,(undefined3)uStack_30);
      uStack_38._0_1_ = 0x70;
      uStack_38._1_1_ = 99;
      puVar37 = *(ulonglong **)(pcVar12 + 0x10);
      if (*pcVar12 != '\x03') {
        puVar37 = &uStack_38;
      }
      uStack_38._2_1_ = 0;
      if (*(char *)((int)puVar37 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_178,(int)*puVar37,*(undefined4 *)((int)puVar37 + 4));
      }
      else {
        uStack_170 = (uint)puVar37[1];
        uStack_178 = *puVar37;
      }
      if (*(char *)((int)puVar25 + 0x2b) < '\0') {
        unnamed_function_14769(*(undefined4 *)(puVar25 + 4));
      }
      *(uint *)(puVar25 + 5) = uStack_170;
      puVar25[4] = uStack_178;
      uStack_e8 = 0x146670;
      uStack_e4 = 2;
      uStack_1b0 = 0x200146670;
      pcVar12 = (char *)unnamed_function_7014(param4,&uStack_1b0);
      uVar13 = (undefined4)(longlong)*(double *)(pcVar12 + 8);
      if (1 < (byte)(*pcVar12 - 1U)) {
        uVar13 = 0;
      }
      *(undefined4 *)((int)puVar25 + 0x2c) = uVar13;
      uStack_170 = 0;
      uStack_178 = 0;
      auStack_130 = ZEXT816(0);
      uStack_120 = 0;
      dStack_118 = 0.0;
      dStack_110 = 0.0;
      dStack_108 = 0.0;
      uStack_100 = 0;
      uStack_f4 = 0;
      uStack_fc = 0xffffffff;
      if ((int)uStack_c0 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                  (&uStack_178,(undefined8 *)uStack_c8,uStack_c8._4_4_);
      }
      else {
        uStack_170 = uStack_c0;
        uStack_178 = uStack_c8;
      }
      uStack_17c = 4;
      uStack_180 = 0x142bfb;
      uStack_1b8 = 0x400142bfb;
      pcVar12 = (char *)unnamed_function_7014(param4,&uStack_1b8);
      uStack_88._0_4_ = CONCAT13(4,(undefined3)uStack_88);
      uStack_90 = CONCAT44(uStack_90._4_4_,0x65657266);
      puVar24 = *(undefined8 **)(pcVar12 + 0x10);
      if (*pcVar12 != '\x03') {
        puVar24 = &uStack_90;
      }
      uStack_90 = CONCAT35(uStack_90._5_3_,0x65657266);
      if (*(char *)((int)puVar24 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (auStack_70,*(undefined4 *)puVar24,*(undefined4 *)((int)puVar24 + 4));
      }
      else {
        uStack_68._0_4_ = *(undefined4 *)(puVar24 + 1);
        auStack_70 = (undefined1  [8])*puVar24;
      }
      iVar33 = (int)uStack_68._3_1_;
      bVar1 = -1 < iVar33;
      iVar14 = auStack_70._4_4_;
      if (bVar1) {
        iVar14 = iVar33;
      }
      piStack_24 = auRam001c75b8._0_4_;
      uStack_20 = auRam001c75b8._4_4_;
      piStack_1c = auRam001c75b8._8_4_;
      uStack_18 = auRam001c75b8._12_4_;
      uStack_38._4_4_ = auRam001c75a8._0_4_;
      uStack_30 = auRam001c75a8._4_4_;
      uStack_2c = auRam001c75a8._8_4_;
      uStack_28 = auRam001c75a8._12_4_;
      if (iVar14 == 4) {
        piVar15 = (int *)auStack_70._0_4_;
        if (bVar1) {
          piVar15 = (int *)auStack_70;
        }
        if (*piVar15 != 0x756e656d) goto code_r0x8086d6bd;
        piStack_24 = auRam001c7598._0_4_;
        uStack_20 = auRam001c7598._4_4_;
        piStack_1c = auRam001c7598._8_4_;
        uStack_18 = auRam001c7598._12_4_;
        uStack_38._4_4_ = auRam001c7588._0_4_;
        uStack_30 = auRam001c7588._4_4_;
        uStack_2c = auRam001c7588._8_4_;
        uStack_28 = auRam001c7588._12_4_;
        dStack_138 = 120.0;
        uStack_168 = 0x13f0f9;
        uStack_140 = 0x13f589;
code_r0x8086d6f5:
        auStack_130._0_8_ = 0;
      }
      else {
        if (iVar14 != 5) {
          if (iVar14 == 6) {
            piVar15 = (int *)auStack_70._0_4_;
            if (bVar1) {
              piVar15 = (int *)auStack_70;
            }
            if (*piVar15 == 0x6b726162 && (short)piVar15[1] == 0x7265) {
              dStack_138 = 120.0;
              uStack_168 = 0x13f129;
              uStack_140 = 0x13f5b7;
              goto code_r0x8086d6f5;
            }
          }
code_r0x8086d6bd:
          dStack_138 = 60.0;
          uStack_168 = 0x13f111;
          uStack_140 = 0x13f5a0;
          goto code_r0x8086d6f5;
        }
        piVar15 = (int *)auStack_70._0_4_;
        if (bVar1) {
          piVar15 = (int *)auStack_70;
        }
        if (*piVar15 != 0x6c616d73 || (char)piVar15[1] != 'l') goto code_r0x8086d6bd;
        uVar11 = 0x3ff999999999999a;
        dStack_138 = 90.0;
        uStack_168 = 0x13f111;
        uStack_140 = 0x13f5a0;
        auStack_130._0_8_ = 0x403e000000000000;
      }
      uStack_164 = CONCAT13(uStack_38._3_1_,
                            CONCAT12(uStack_38._2_1_,CONCAT11(uStack_38._1_1_,(undefined1)uStack_38)
                                    ));
      auVar3._4_4_ = uStack_38._4_4_;
      auVar3._0_4_ = uStack_164;
      auVar3._8_4_ = uStack_30;
      dStack_160 = auVar3._4_8_;
      uStack_158 = uStack_2c;
      auVar4._4_4_ = piStack_24;
      auVar4._0_4_ = uStack_28;
      auVar4._8_4_ = uStack_20;
      uStack_154 = uStack_28;
      dStack_150 = auVar4._4_8_;
      piStack_148 = piStack_1c;
      uStack_144 = uStack_18;
      auStack_130._8_8_ = uVar11;
      if (iVar33 < 0) {
        unnamed_function_14769(auStack_70._0_4_);
      }
      uStack_184 = 3;
      uStack_188 = 0x13a8f3;
      uStack_120 = *(undefined8 *)(param2 + 0x40);
      uStack_1c0 = 0x30013a8f3;
      pcVar12 = (char *)unnamed_function_7014(param4,&uStack_1c0);
      uVar23 = uStack_c8._4_4_;
      if (-1 < uStack_c0._3_1_) {
        uVar23 = (int)uStack_c0._3_1_;
      }
      uStack_100 = (uint)(longlong)*(double *)(pcVar12 + 8);
      if (1 < (byte)(*pcVar12 - 1U)) {
        uStack_100 = uVar23;
      }
      if (cRam001f10b0 == '\0') {
        unnamed_function_8776();
        unnamed_function_14685(0x2618);
        cRam001f10b0 = '\x01';
      }
      unnamed_function_11195(&uStack_38,0x1f1010);
      dVar21 = unnamed_function_11210(&uStack_38,&uStack_c8);
      if ((int)uStack_30 < 0) {
        unnamed_function_14769
                  (CONCAT13(uStack_38._3_1_,
                            CONCAT12(uStack_38._2_1_,CONCAT11(uStack_38._1_1_,(undefined1)uStack_38)
                                    )));
      }
      dStack_118 = dVar21 + 20.0;
      if (300.0 <= dStack_118) {
        dStack_118 = 300.0;
      }
      dVar21 = (double)auStack_130._0_8_;
      if ((double)auStack_130._0_8_ <= 0.0) {
        dVar21 = 100.0;
      }
      if (dStack_118 <= dVar21) {
        dStack_118 = dVar21;
      }
      dVar21 = dStack_118 + -20.0;
      uVar23 = 0;
      iVar14 = 0;
      do {
        uVar40 = (uint)uStack_c0._3_1_;
        uVar26 = uStack_c8._4_4_;
        if (-1 < (int)uVar40) {
          uVar26 = uVar40;
        }
        if (uVar26 < uVar23) {
code_r0x8086e105:
          unnamed_function_655();
          do {
            halt_trap();
          } while( true );
        }
        uVar26 = uVar26 - uVar23;
        puVar24 = (undefined8 *)uStack_c8;
        if (-1 < (int)uVar40) {
          puVar24 = &uStack_c8;
        }
        iVar33 = unnamed_function_14742((int)puVar24 + uVar23,10,uVar26);
        iVar38 = iVar33 - (int)puVar24;
        if (iVar33 == 0) {
          iVar38 = -1;
        }
        uVar40 = uVar26;
        if (iVar38 - uVar23 <= uVar26) {
          uVar40 = iVar38 - uVar23;
        }
        if (iVar38 != -1) {
          uVar26 = uVar40;
        }
        if (0x7fffffee < uVar26) goto code_r0x8086f121;
        if (uVar26 < 0xb) {
          uStack_68._3_1_ = (char)uVar26;
          puVar16 = auStack_70;
        }
        else {
          puVar16 = (undefined1 *)export::_Znwm((uVar26 & 0x7ffffff0) + 0x10);
          uStack_68._0_4_ = (uVar26 & 0x7ffffff0) + 0x80000010;
          auStack_70._4_4_ = uVar26;
          auStack_70._0_4_ = puVar16;
        }
        if (uVar26 != 0) {
          memory_copy(0,0,uVar26,(int)puVar24 + uVar23,puVar16);
        }
        puVar16[uVar26] = 0;
        uVar40 = 0;
        uVar26 = 0;
        uVar23 = 0;
        iVar33 = 0;
        do {
          uVar35 = (uint)uStack_68._3_1_;
          uVar27 = auStack_70._4_4_;
          if (-1 < (int)uVar35) {
            uVar27 = uVar35;
          }
          if (uVar27 < uVar26) goto code_r0x8086e105;
          uVar27 = uVar27 - uVar26;
          puVar16 = (undefined1 *)auStack_70._0_4_;
          if (-1 < (int)uVar35) {
            puVar16 = auStack_70;
          }
          iVar17 = unnamed_function_14742(puVar16 + uVar26,0x20,uVar27);
          iVar39 = iVar17 - (int)puVar16;
          if (iVar17 == 0) {
            iVar39 = -1;
          }
          uVar35 = uVar27;
          if (iVar39 - uVar26 <= uVar27) {
            uVar35 = iVar39 - uVar26;
          }
          if (iVar39 != -1) {
            uVar27 = uVar35;
          }
          if (0x7fffffee < uVar27) goto code_r0x8086f121;
          if (uVar27 < 0xb) {
            uStack_30 = (int *)CONCAT13((char)uVar27,(undefined3)uStack_30);
            puVar18 = (undefined1 *)&uStack_38;
          }
          else {
            puVar18 = (undefined1 *)export::_Znwm((uVar27 & 0x7ffffff0) + 0x10);
            uStack_30 = (int *)((uVar27 & 0x7ffffff0) + 0x80000010);
            uStack_38._0_1_ = SUB41(puVar18,0);
            uStack_38._1_1_ = (undefined1)((uint)puVar18 >> 8);
            uStack_38._2_1_ = (undefined1)((uint)puVar18 >> 0x10);
            uStack_38._3_1_ = (undefined1)((uint)puVar18 >> 0x18);
            uStack_38._4_4_ = (undefined8 *)uVar27;
          }
          if (uVar27 != 0) {
            memory_copy(0,0,uVar27,puVar16 + uVar26,puVar18);
          }
          puVar18[uVar27] = 0;
          if (uVar23 == uVar40) {
            uVar26 = uVar23 + 1;
            if (0x15555555 < uVar26) {
              unnamed_function_201();
              do {
                halt_trap();
              } while( true );
            }
            uVar40 = uVar23 << 1;
            if (uVar23 << 1 <= uVar26) {
              uVar40 = uVar26;
            }
            uVar27 = 0x15555555;
            if (uVar23 < 0xaaaaaaa) {
              uVar27 = uVar40;
            }
            if (uVar27 == 0) {
              iVar17 = 0;
            }
            else {
              if (0x15555555 < uVar27) {
                unnamed_function_197();
                do {
                  halt_trap();
                } while( true );
              }
              iVar17 = export::_Znwm(uVar27 * 0xc);
            }
            iVar36 = uVar23 * 0xc;
            puVar24 = (undefined8 *)(iVar17 + iVar36);
            *(int **)(puVar24 + 1) = uStack_30;
            *puVar24 = CONCAT44(uStack_38._4_4_,
                                CONCAT13(uStack_38._3_1_,
                                         CONCAT12(uStack_38._2_1_,
                                                  CONCAT11(uStack_38._1_1_,(undefined1)uStack_38))))
            ;
            uStack_38._0_1_ = 0;
            uStack_38._1_1_ = 0;
            uStack_38._2_1_ = 0;
            uStack_38._3_1_ = 0;
            uStack_38._4_4_ = (undefined8 *)0x0;
            uStack_30 = (int *)0x0;
            iVar17 = (int)puVar24 + uVar23 * -0xc;
            if (iVar36 != 0) {
              memory_copy(0,0,iVar36,iVar33,iVar17);
            }
            if (iVar33 != 0) {
              unnamed_function_14769(iVar33);
            }
          }
          else {
            puVar24 = (undefined8 *)(iVar33 + uVar40 * 0xc);
            *(int **)(puVar24 + 1) = uStack_30;
            *puVar24 = CONCAT44(uStack_38._4_4_,
                                CONCAT13(uStack_38._3_1_,
                                         CONCAT12(uStack_38._2_1_,
                                                  CONCAT11(uStack_38._1_1_,(undefined1)uStack_38))))
            ;
            uStack_38._0_1_ = 0;
            uStack_38._1_1_ = 0;
            uStack_38._2_1_ = 0;
            uStack_38._3_1_ = 0;
            uStack_38._4_4_ = (undefined8 *)0x0;
            uStack_30 = (int *)0x0;
            uVar27 = uVar23;
            iVar17 = iVar33;
          }
          uVar40 = (((int)puVar24 + 0xc) - iVar17) / 0xc;
          if ((int)uStack_30 < 0) {
            unnamed_function_14769
                      (CONCAT13(uStack_38._3_1_,
                                CONCAT12(uStack_38._2_1_,
                                         CONCAT11(uStack_38._1_1_,(undefined1)uStack_38))));
          }
          uVar26 = iVar39 + 1;
          uVar23 = uVar27;
          iVar33 = iVar17;
        } while (uVar26 != 0);
        uStack_88 = (double)((ulonglong)uStack_88 & 0xffffffff00000000);
        uStack_90 = 0;
        if (iVar17 == (int)puVar24 + 0xc) {
          iVar14 = iVar14 + 1;
code_r0x8086e18f:
          unnamed_function_14769(iVar17);
        }
        else {
          uVar23 = 0;
          do {
            iVar39 = (int)uStack_88._3_1_;
            iVar33 = uStack_90._4_4_;
            if (-1 < iVar39) {
              iVar33 = iVar39;
            }
            if (iVar33 == 0) {
              puVar19 = (undefined8 *)(iVar17 + uVar23 * 0xc);
              if (*(char *)((int)puVar19 + 0xb) < '\0') {
                export::
                _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                          (&uStack_10,*(undefined4 *)puVar19,*(undefined4 *)((int)puVar19 + 4));
              }
              else {
                uStack_8 = *(uint *)(puVar19 + 1);
                uStack_10 = *puVar19;
              }
            }
            else {
              uVar26 = iVar33 + 1;
              if (0x7fffffee < uVar26) goto code_r0x8086f121;
              puVar19 = (undefined8 *)uStack_90;
              if (uVar26 < 0xb) {
                uStack_30 = (int *)CONCAT13((char)uVar26,(undefined3)uStack_30);
                puVar16 = (undefined1 *)&uStack_38;
              }
              else {
                puVar16 = (undefined1 *)export::_Znwm((uVar26 & 0x7ffffff0) + 0x10);
                uStack_30 = (int *)((uVar26 & 0x7ffffff0) + 0x80000010);
                uStack_38._0_1_ = SUB41(puVar16,0);
                uStack_38._1_1_ = (undefined1)((uint)puVar16 >> 8);
                uStack_38._2_1_ = (undefined1)((uint)puVar16 >> 0x10);
                uStack_38._3_1_ = (undefined1)((uint)puVar16 >> 0x18);
                uStack_38._4_4_ = (undefined8 *)uVar26;
              }
              if (iVar33 != 0) {
                if (-1 < iVar39) {
                  puVar19 = &uStack_90;
                }
                memory_copy(0,0,iVar33,puVar19,puVar16);
              }
              *(undefined2 *)(puVar16 + iVar33) = 0x20;
              piVar28 = (int *)(iVar17 + uVar23 * 0xc);
              uVar26 = (uint)*(char *)((int)piVar28 + 0xb);
              piVar15 = (int *)*piVar28;
              if (-1 < (int)uVar26) {
                piVar15 = piVar28;
              }
              uVar27 = piVar28[1];
              if (-1 < (int)uVar26) {
                uVar27 = uVar26;
              }
              iVar33 = ((uint)uStack_30 & 0x7fffffff) - 1;
              uVar35 = (uint)uStack_30._3_1_;
              uVar26 = (uint)uStack_38._4_4_;
              if (-1 < (int)uVar35) {
                iVar33 = 10;
                uVar26 = uVar35;
              }
              if (iVar33 - uVar26 < uVar27) {
                export::
                _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                          (&uStack_38,iVar33,(uVar27 + uVar26) - iVar33,uVar26,uVar26,0,uVar27,
                           piVar15);
              }
              else if (uVar27 != 0) {
                puVar16 = (undefined1 *)
                          CONCAT13(uStack_38._3_1_,
                                   CONCAT12(uStack_38._2_1_,
                                            CONCAT11(uStack_38._1_1_,(undefined1)uStack_38)));
                if (-1 < (int)uVar35) {
                  puVar16 = (undefined1 *)&uStack_38;
                }
                if (uVar27 != 0) {
                  memory_copy(0,0,uVar27,piVar15,puVar16 + uVar26);
                }
                uVar27 = uVar27 + uVar26;
                uVar26 = uVar27;
                if (-1 < (int)uStack_30) {
                  uStack_30 = (int *)(CONCAT13((char)uVar27,(undefined3)uStack_30) & 0x7fffffff);
                  uVar26 = (uint)uStack_38._4_4_;
                }
                uStack_38._4_4_ = (undefined8 *)uVar26;
                puVar16[uVar27] = 0;
              }
              uStack_8 = (uint)uStack_30;
              uStack_10 = CONCAT44(uStack_38._4_4_,
                                   CONCAT13(uStack_38._3_1_,
                                            CONCAT12(uStack_38._2_1_,
                                                     CONCAT11(uStack_38._1_1_,(undefined1)uStack_38)
                                                    )));
            }
            iVar33 = uStack_90._4_4_;
            if (-1 < uStack_88._3_1_) {
              iVar33 = (int)uStack_88._3_1_;
            }
            if (iVar33 == 0) {
code_r0x8086ddf1:
              iVar33 = (int)uStack_8._3_1_;
              if (uStack_88._3_1_ < '\0') {
                iVar39 = uStack_10._4_4_;
                puVar19 = (undefined8 *)uStack_10;
                if (-1 < iVar33) {
                  iVar39 = iVar33;
                  puVar19 = &uStack_10;
                }
                export::
                _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                          (&uStack_90,puVar19,iVar39);
              }
              else if (iVar33 < 0) {
                export::
                _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                          (&uStack_90,(undefined8 *)uStack_10,uStack_10._4_4_);
              }
              else {
                uStack_88 = (double)CONCAT44(uStack_88._4_4_,uStack_8);
                uStack_90 = uStack_10;
              }
            }
            else {
              if (cRam001f10b0 == '\0') {
                unnamed_function_8776();
                unnamed_function_14685(0x2618);
                cRam001f10b0 = '\x01';
              }
              unnamed_function_11195(&uStack_38,0x1f1010);
              dVar22 = unnamed_function_11210(&uStack_38,&uStack_10);
              if ((int)uStack_30 < 0) {
                unnamed_function_14769
                          (CONCAT13(uStack_38._3_1_,
                                    CONCAT12(uStack_38._2_1_,
                                             CONCAT11(uStack_38._1_1_,(undefined1)uStack_38))));
              }
              if (dVar22 <= dVar21) goto code_r0x8086ddf1;
              iVar14 = iVar14 + 1;
              puVar19 = (undefined8 *)(iVar17 + uVar23 * 0xc);
              if (puVar19 != &uStack_90) {
                iVar33 = (int)*(char *)((int)puVar19 + 0xb);
                if (uStack_88._3_1_ < '\0') {
                  puVar10 = *(undefined8 **)puVar19;
                  if (-1 < iVar33) {
                    puVar10 = puVar19;
                  }
                  iVar39 = *(int *)((int)puVar19 + 4);
                  if (-1 < iVar33) {
                    iVar39 = iVar33;
                  }
                  export::
                  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                            (&uStack_90,puVar10,iVar39);
                }
                else if (iVar33 < 0) {
                  export::
                  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                            (&uStack_90,*(undefined4 *)puVar19,*(undefined4 *)((int)puVar19 + 4));
                }
                else {
                  uStack_88 = (double)CONCAT44(uStack_88._4_4_,*(undefined4 *)(puVar19 + 1));
                  uStack_90 = *puVar19;
                }
              }
            }
            do {
              if (cRam001f10b0 == '\0') {
                unnamed_function_8776();
                unnamed_function_14685(0x2618);
                cRam001f10b0 = '\x01';
              }
              unnamed_function_11195(&uStack_38,0x1f1010);
              dVar22 = unnamed_function_11210(&uStack_38,&uStack_90);
              if ((int)uStack_30 < 0) {
                unnamed_function_14769
                          (CONCAT13(uStack_38._3_1_,
                                    CONCAT12(uStack_38._2_1_,
                                             CONCAT11(uStack_38._1_1_,(undefined1)uStack_38))));
              }
              if (dVar22 <= dVar21) break;
              uVar26 = (uint)uStack_88._3_1_;
              uStack_38._4_4_ = (undefined8 *)uStack_90._4_4_;
              if (-1 < (int)uVar26) {
                uStack_38._4_4_ = (undefined8 *)uVar26;
              }
              puVar19 = (undefined8 *)uStack_90;
              if (-1 < (int)uVar26) {
                puVar19 = &uStack_90;
              }
              uStack_38._0_1_ = SUB41(puVar19,0);
              uStack_38._1_1_ = (undefined1)((uint)puVar19 >> 8);
              uStack_38._2_1_ = (undefined1)((uint)puVar19 >> 0x10);
              uStack_38._3_1_ = (undefined1)((uint)puVar19 >> 0x18);
              uStack_1c8 = CONCAT44(uStack_38._4_4_,puVar19);
              unnamed_function_7598(&pppppppuStack_44,&uStack_1c8);
              uVar27 = uStack_40;
              uVar26 = uStack_40;
              if (1 < uStack_40) {
                do {
                  uVar26 = uVar26 - 1;
                  uVar35 = 1;
                  if (uVar26 < 2) break;
                  unnamed_function_8773(auStack_9c,&pppppppuStack_44,0,uVar26);
                  if (cRam001f10b0 == '\0') {
                    unnamed_function_8776();
                    unnamed_function_14685(0x2618);
                    cRam001f10b0 = '\x01';
                  }
                  unnamed_function_11195(&uStack_38,0x1f1010);
                  dVar22 = unnamed_function_11210(&uStack_38,auStack_9c);
                  if ((int)uStack_30 < 0) {
                    unnamed_function_14769
                              (CONCAT13(uStack_38._3_1_,
                                        CONCAT12(uStack_38._2_1_,
                                                 CONCAT11(uStack_38._1_1_,(undefined1)uStack_38))));
                  }
                  if (cStack_91 < '\0') {
                    unnamed_function_14769(auStack_9c[0]);
                  }
                  uVar35 = uVar26;
                } while (dVar21 < dVar22);
                unnamed_function_8773(&uStack_38,&pppppppuStack_44,uVar35,uStack_40);
                if (uStack_88._3_1_ < '\0') {
                  unnamed_function_14769((undefined8 *)uStack_90);
                }
                uStack_88 = (double)CONCAT44(uStack_88._4_4_,uStack_30);
                uStack_90 = CONCAT44(uStack_38._4_4_,
                                     CONCAT13(uStack_38._3_1_,
                                              CONCAT12(uStack_38._2_1_,
                                                       CONCAT11(uStack_38._1_1_,
                                                                (undefined1)uStack_38))));
                iVar14 = iVar14 + 1;
              }
              if (pppppppuStack_44 != (undefined4 *******)0x0) {
                uStack_40 = 0;
                unnamed_function_14769(pppppppuStack_44);
              }
            } while (1 < uVar27);
            if ((int)uStack_8 < 0) {
              unnamed_function_14769((undefined8 *)uStack_10);
            }
            uVar23 = uVar23 + 1;
          } while (uVar40 != uVar23);
          if (uStack_88._3_1_ < '\0') {
            unnamed_function_14769((undefined8 *)uStack_90);
          }
          iVar14 = iVar14 + 1;
          if (iVar17 != 0) {
            iVar33 = (int)puVar24 - iVar17;
            do {
              if (*(char *)(iVar33 + iVar17 + 0xb) < '\0') {
                unnamed_function_14769(*(undefined4 *)(iVar33 + iVar17));
              }
              iVar33 = iVar33 + -0xc;
            } while (iVar33 != -0xc);
            goto code_r0x8086e18f;
          }
        }
        uVar23 = iVar38 + 1;
        if (uStack_68._3_1_ < '\0') {
          unnamed_function_14769(auStack_70._0_4_);
        }
      } while (iVar38 != -1);
      dStack_110 = (double)iVar14 * 13.71 + 20.0;
      if (0.0 < (double)auStack_130._8_8_) {
        dStack_108 = (double)auStack_130._8_8_ + (double)uStack_100 / dStack_138 + 0.18;
      }
      else {
        dStack_108 = (double)uStack_100 / dStack_138 + 0.18 + 2.5;
        dVar21 = dStack_110 / 5.0;
        if (dVar21 <= 10.0) {
          dVar21 = 10.0;
        }
        if (dStack_108 <= dVar21) {
          dStack_108 = dVar21;
        }
      }
      iVar14 = *(int *)(param2 + 0x48) + 1;
      *(int *)(param2 + 0x48) = iVar14;
      export::_ZNSt3__29to_stringEi(&uStack_38,iVar14);
      puVar24 = (undefined8 *)
                export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                          (&uStack_38,0,0x16a49a,4);
      uStack_8 = *(uint *)(puVar24 + 1);
      uStack_10 = *puVar24;
      *puVar24 = 0;
      *(undefined4 *)(puVar24 + 1) = 0;
      if ((int)uStack_30 < 0) {
        unnamed_function_14769
                  (CONCAT13(uStack_38._3_1_,
                            CONCAT12(uStack_38._2_1_,CONCAT11(uStack_38._1_1_,(undefined1)uStack_38)
                                    )));
      }
      uStack_38._0_1_ = 0;
      uStack_38._1_1_ = 0;
      uStack_38._2_1_ = 0;
      uStack_38._3_1_ = 0;
      uStack_38._4_4_ = (undefined8 *)0x0;
      uStack_30 = (int *)0x0;
      uStack_2c = 0;
      uStack_28 = SUB84(dStack_118,0);
      piStack_24 = (int *)((ulonglong)dStack_118 >> 0x20);
      uStack_20 = SUB84(dStack_110,0);
      piStack_1c = (int *)((ulonglong)dStack_110 >> 0x20);
      iVar14 = unnamed_function_8881(*(undefined4 *)(param2 + 0x2c),&uStack_10,&uStack_38);
      uStack_fc = CONCAT44(iVar14,(undefined4)uStack_fc);
      *(undefined8 *)(iVar14 + 0xf8) = 0x3ff0000000000000;
      *(undefined8 *)(iVar14 + 0xf0) = 0x3fe0000000000000;
      unnamed_function_8886
                (&uStack_38,dStack_160,(double)CONCAT44(uStack_154,uStack_158),dStack_150,
                 (double)CONCAT44(uStack_144,piStack_148));
      iVar33 = (int)uStack_8._3_1_;
      iVar14 = uStack_10._4_4_;
      if (-1 < iVar33) {
        iVar14 = iVar33;
      }
      uVar23 = iVar14 + 4;
      if (0x7fffffee < uVar23) {
code_r0x8086f121:
        unnamed_function_209();
        do {
          halt_trap();
        } while( true );
      }
      uVar13 = uStack_fc._4_4_;
      puVar24 = (undefined8 *)uStack_10;
      if (uVar23 < 0xb) {
        uStack_88._0_4_ = CONCAT13((char)uVar23,(undefined3)uStack_88);
        puVar19 = &uStack_90;
      }
      else {
        puVar19 = (undefined8 *)export::_Znwm((uVar23 & 0x7ffffff0) + 0x10);
        uStack_88 = (double)CONCAT44(uStack_88._4_4_,(uVar23 & 0x7ffffff0) + 0x80000010);
        uStack_90 = CONCAT44(uVar23,puVar19);
      }
      uVar5 = uStack_168;
      if (iVar14 != 0) {
        if (-1 < iVar33) {
          puVar24 = &uStack_10;
        }
        memory_copy(0,0,iVar14,puVar24,puVar19);
      }
      *(undefined1 *)((undefined4 *)(iVar14 + (int)puVar19) + 1) = 0;
      *(undefined4 *)(iVar14 + (int)puVar19) = 0x7472612e;
      uStack_68 = 0x8000000000000000;
      auStack_70 = (undefined1  [8])0xc010000000000000;
      auStack_60 = (undefined1  [8])(dStack_118 + 4.0 + 4.0);
      uStack_58 = dStack_110 + 0.0 + 2.0;
      uVar23 = unnamed_function_14745(uStack_168);
      if (0x7fffffee < uVar23) goto code_r0x8086f121;
      if (uVar23 < 0xb) {
        uStack_3c = CONCAT13((char)uVar23,(undefined3)uStack_3c);
        pppppppuVar20 = &pppppppuStack_44;
      }
      else {
        pppppppuVar20 = (undefined4 *******)export::_Znwm((uVar23 & 0x7ffffff0) + 0x10);
        uStack_3c = (uVar23 & 0x7ffffff0) + 0x80000010;
        pppppppuStack_44 = pppppppuVar20;
        uStack_40 = uVar23;
      }
      if (uVar23 != 0) {
        memory_copy(0,0,uVar23,uVar5,pppppppuVar20);
      }
      *(undefined1 *)(uVar23 + (int)pppppppuVar20) = 0;
      unnamed_function_8887(uVar13,&uStack_90,auStack_70,&pppppppuStack_44,&uStack_38);
      if (uStack_3c < 0) {
        unnamed_function_14769(pppppppuStack_44);
      }
      if (uStack_88._3_1_ < '\0') {
        unnamed_function_14769((undefined8 *)uStack_90);
      }
      iVar33 = (int)uStack_8._3_1_;
      iVar14 = uStack_10._4_4_;
      if (-1 < iVar33) {
        iVar14 = iVar33;
      }
      uVar23 = iVar14 + 5;
      if (0x7fffffee < uVar23) goto code_r0x8086f121;
      uVar13 = uStack_fc._4_4_;
      puVar24 = (undefined8 *)uStack_10;
      if (uVar23 < 0xb) {
        uStack_88._0_4_ = CONCAT13((char)uVar23,(undefined3)uStack_88);
        puVar19 = &uStack_90;
      }
      else {
        puVar19 = (undefined8 *)export::_Znwm((uVar23 & 0x7ffffff0) + 0x10);
        uStack_88 = (double)CONCAT44(uStack_88._4_4_,(uVar23 & 0x7ffffff0) + 0x80000010);
        uStack_90 = CONCAT44(uVar23,puVar19);
      }
      if (iVar14 != 0) {
        if (-1 < iVar33) {
          puVar24 = &uStack_10;
        }
        memory_copy(0,0,iVar14,puVar24,puVar19);
      }
      puVar29 = (undefined4 *)(iVar14 + (int)puVar19);
      *(undefined1 *)((int)puVar29 + 5) = 0;
      *(undefined1 *)(puVar29 + 1) = uRam0013bdc9;
      *puVar29 = uRam0013bdc5;
      uStack_58 = 20.0;
      auStack_60 = (undefined1  [8])0x4014000000000000;
      uStack_68 = dStack_110;
      auStack_70 = (undefined1  [8])(dStack_118 * 0.5 + -4.0);
      iVar14 = unnamed_function_8881(uVar13,&uStack_90,auStack_70);
      uStack_f4 = CONCAT44(uStack_f4._4_4_,iVar14);
      if (uStack_88._3_1_ < '\0') {
        unnamed_function_14769((undefined8 *)uStack_90);
        iVar14 = (int)uStack_f4;
      }
      *(undefined1 *)(iVar14 + 0x100) = 1;
      iVar38 = (int)uStack_8._3_1_;
      iVar33 = uStack_10._4_4_;
      if (-1 < iVar38) {
        iVar33 = iVar38;
      }
      uVar23 = iVar33 + 9;
      if (0x7fffffee < uVar23) goto code_r0x8086f121;
      puVar24 = (undefined8 *)uStack_10;
      if (uVar23 < 0xb) {
        uStack_88._0_4_ = CONCAT13((char)uVar23,(undefined3)uStack_88);
        puVar19 = &uStack_90;
      }
      else {
        puVar19 = (undefined8 *)export::_Znwm((uVar23 & 0x7ffffff0) + 0x10);
        uStack_88 = (double)CONCAT44(uStack_88._4_4_,(uVar23 & 0x7ffffff0) + 0x80000010);
        uStack_90 = CONCAT44(uVar23,puVar19);
      }
      uVar13 = uStack_140;
      if (iVar33 != 0) {
        if (-1 < iVar38) {
          puVar24 = &uStack_10;
        }
        memory_copy(0,0,iVar33,puVar24,puVar19);
      }
      puVar19 = (undefined8 *)((int)puVar19 + iVar33);
      *(undefined1 *)((int)puVar19 + 9) = 0;
      *(undefined1 *)(puVar19 + 1) = uRam00131339;
      *puVar19 = uRam00131331;
      uStack_58 = 22.857142857142854;
      auStack_60 = (undefined1  [8])0x4020000000000000;
      uStack_68 = 0xbfee79e79e79e79e;
      auStack_70 = (undefined1  [8])0xbff0000000000000;
      uVar23 = unnamed_function_14745(uStack_140);
      if (0x7fffffee < uVar23) goto code_r0x8086f121;
      if (uVar23 < 0xb) {
        uStack_3c = CONCAT13((char)uVar23,(undefined3)uStack_3c);
        pppppppuVar20 = &pppppppuStack_44;
      }
      else {
        pppppppuVar20 = (undefined4 *******)export::_Znwm((uVar23 & 0x7ffffff0) + 0x10);
        uStack_3c = (uVar23 & 0x7ffffff0) + 0x80000010;
        pppppppuStack_44 = pppppppuVar20;
        uStack_40 = uVar23;
      }
      if (uVar23 != 0) {
        memory_copy(0,0,uVar23,uVar13,pppppppuVar20);
      }
      *(undefined1 *)(uVar23 + (int)pppppppuVar20) = 0;
      unnamed_function_8882(iVar14,&uStack_90,auStack_70,&pppppppuStack_44);
      if (uStack_3c < 0) {
        unnamed_function_14769(pppppppuStack_44);
      }
      if (uStack_88._3_1_ < '\0') {
        unnamed_function_14769((undefined8 *)uStack_90);
      }
      unnamed_function_8884(auStack_70,10.0,uRam001de168,0x16c5bd,0x137b8d,1);
      iVar33 = (int)uStack_8._3_1_;
      iVar14 = uStack_10._4_4_;
      if (-1 < iVar33) {
        iVar14 = iVar33;
      }
      uVar23 = iVar14 + 5;
      if (0x7fffffee < uVar23) goto code_r0x8086f121;
      uVar13 = uStack_fc._4_4_;
      puVar24 = (undefined8 *)uStack_10;
      if (uVar23 < 0xb) {
        uStack_3c = CONCAT13((char)uVar23,(undefined3)uStack_3c);
        pppppppuVar20 = &pppppppuStack_44;
      }
      else {
        pppppppuVar20 = (undefined4 *******)export::_Znwm((uVar23 & 0x7ffffff0) + 0x10);
        uStack_3c = (uVar23 & 0x7ffffff0) + 0x80000010;
        pppppppuStack_44 = pppppppuVar20;
        uStack_40 = uVar23;
      }
      if (iVar14 != 0) {
        if (-1 < iVar33) {
          puVar24 = &uStack_10;
        }
        memory_copy(0,0,iVar14,puVar24,pppppppuVar20);
      }
      puVar29 = (undefined4 *)(iVar14 + (int)pppppppuVar20);
      *(undefined1 *)((int)puVar29 + 5) = 0;
      *(undefined1 *)(puVar29 + 1) = uRam00130730;
      *puVar29 = uRam0013072c;
      dStack_78 = dStack_110;
      dStack_80 = dStack_118 + -20.0;
      uStack_90 = 0x4024000000000000;
      uStack_88 = (11.0 - (double)*(int *)(param2 + 0x4c)) + 10.0;
      auStack_9c[0] = auStack_9c[0] & 0xffffff00;
      cStack_91 = '\0';
      uVar13 = unnamed_function_8883(uVar13,&pppppppuStack_44,&uStack_90,auStack_9c,auStack_70);
      uStack_f4 = CONCAT44(uVar13,(int)uStack_f4);
      if (cStack_91 < '\0') {
        unnamed_function_14769(auStack_9c[0]);
      }
      if (uStack_3c < 0) {
        unnamed_function_14769(pppppppuStack_44);
      }
      *(double *)(uStack_f4._4_4_ + 0x1e0) = (double)*(int *)(param2 + 0x50);
      if ((piStack_4c != (int *)0x0) &&
         (iVar14 = piStack_4c[1], piStack_4c[1] = iVar14 + -1, iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
        iVar14 = piStack_4c[2];
        if ((iVar14 == 0) || (piStack_4c[2] = iVar14 + -1, iVar14 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_4c + 0x10) * 4))(piStack_4c);
        }
      }
      piVar15 = uStack_58._4_4_;
      if ((uStack_58._4_4_ != (int *)0x0) &&
         (iVar14 = uStack_58._4_4_[1], uStack_58._4_4_[1] = iVar14 + -1, iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_58._4_4_ + 8) * 4))(uStack_58._4_4_);
        iVar14 = piVar15[2];
        if ((iVar14 == 0) || (piVar15[2] = iVar14 + -1, iVar14 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
        }
      }
      uVar13 = auStack_60._4_4_;
      if (((int *)auStack_60._4_4_ != (int *)0x0) &&
         (iVar14 = *(int *)(auStack_60._4_4_ + 4), *(int *)(auStack_60._4_4_ + 4) = iVar14 + -1,
         iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_60._4_4_ + 8) * 4))(auStack_60._4_4_);
        iVar14 = *(int *)(uVar13 + 8);
        if ((iVar14 == 0) || (*(int *)(uVar13 + 8) = iVar14 + -1, iVar14 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar13 + 0x10) * 4))(uVar13);
        }
      }
      if ((piStack_14 != (int *)0x0) &&
         (iVar14 = piStack_14[1], piStack_14[1] = iVar14 + -1, iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
        iVar14 = piStack_14[2];
        if ((iVar14 == 0) || (piStack_14[2] = iVar14 + -1, iVar14 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
        }
      }
      piVar15 = piStack_1c;
      if ((piStack_1c != (int *)0x0) &&
         (iVar14 = piStack_1c[1], piStack_1c[1] = iVar14 + -1, iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
        iVar14 = piVar15[2];
        if ((iVar14 == 0) || (piVar15[2] = iVar14 + -1, iVar14 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
        }
      }
      piVar15 = piStack_24;
      if ((piStack_24 != (int *)0x0) &&
         (iVar14 = piStack_24[1], piStack_24[1] = iVar14 + -1, iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
        iVar14 = piVar15[2];
        if ((iVar14 == 0) || (piVar15[2] = iVar14 + -1, iVar14 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
        }
      }
      if ((int)uStack_8 < 0) {
        unnamed_function_14769((undefined8 *)uStack_10);
      }
      puVar37 = (ulonglong *)(*(int *)(puVar25 + 6) + *(int *)((int)puVar25 + 0x34) * 0x90);
      auStack_70._0_4_ = puVar37;
      piVar15 = (int *)(puVar25 + 6);
      uStack_38._4_4_ = &uStack_178;
      uStack_38._0_1_ = SUB41(auStack_70,0);
      uStack_38._1_1_ = (undefined1)((uint)auStack_70 >> 8);
      uStack_38._2_1_ = (undefined1)((uint)auStack_70 >> 0x10);
      uStack_38._3_1_ = (undefined1)((uint)auStack_70 >> 0x18);
      uStack_30 = piVar15;
      if (*(int *)((int)puVar25 + 0x34) == *(int *)(puVar25 + 7)) {
        iVar14 = *(int *)((int)puVar25 + 0x34);
        uVar23 = iVar14 + 1;
        if (0x1c71c71 < uVar23) {
          unnamed_function_201();
          do {
            halt_trap();
          } while( true );
        }
        uVar26 = *(uint *)(puVar25 + 7) << 1;
        if (uVar26 <= uVar23) {
          uVar26 = uVar23;
        }
        uVar23 = 0x1c71c71;
        if (*(uint *)(puVar25 + 7) < 0xe38e38) {
          uVar23 = uVar26;
        }
        if (uVar23 == 0) {
          iVar33 = 0;
        }
        else {
          if (0x1c71c71 < uVar23) {
            unnamed_function_197();
            do {
              halt_trap();
            } while( true );
          }
          iVar33 = export::_Znwm(uVar23 * 0x90);
        }
        puVar37 = (ulonglong *)(iVar33 + iVar14 * 0x90);
        if ((int)uStack_170 < 0) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (puVar37,(undefined8 *)uStack_178,uStack_178._4_4_);
          iVar14 = *(int *)((int)puVar25 + 0x34);
        }
        else {
          *(uint *)(puVar37 + 1) = uStack_170;
          *puVar37 = uStack_178;
        }
        memory_copy(0,0,0x7c,&uStack_168,puVar37 + 2);
        puVar30 = puVar37 + iVar14 * -0x12;
        puVar31 = (ulonglong *)*piVar15;
        if (iVar14 != 0) {
          iVar33 = iVar14 * 0x90;
          puVar7 = puVar30;
          puVar9 = puVar31;
          if (((iVar33 - 0x90U) / 0x90 & 1) == 0) {
            *(int *)(puVar30 + 1) = (int)puVar31[1];
            *puVar30 = *puVar31;
            *puVar31 = 0;
            *(undefined4 *)(puVar31 + 1) = 0;
            memory_copy(0,0,0x7c,puVar31 + 2,puVar30 + 2);
            puVar7 = puVar30 + 0x12;
            puVar9 = puVar31 + 0x12;
          }
          if (0x8f < iVar33 - 0x90U) {
            do {
              *(int *)(puVar7 + 1) = (int)puVar9[1];
              *puVar7 = *puVar9;
              *puVar9 = 0;
              *(undefined4 *)(puVar9 + 1) = 0;
              memory_copy(0,0,0x7c,puVar9 + 2,puVar7 + 2);
              *(int *)(puVar7 + 0x13) = (int)puVar9[0x13];
              puVar7[0x12] = puVar9[0x12];
              puVar9[0x12] = 0;
              *(undefined4 *)(puVar9 + 0x13) = 0;
              memory_copy(0,0,0x7c,puVar9 + 0x14,puVar7 + 0x14);
              puVar7 = puVar7 + 0x24;
              puVar9 = puVar9 + 0x24;
            } while (puVar9 != puVar31 + iVar14 * 0x12);
          }
          do {
            if (*(char *)((int)puVar31 + 0xb) < '\0') {
              unnamed_function_14769((int)*puVar31);
            }
            puVar31 = puVar31 + 0x12;
            iVar33 = iVar33 + -0x90;
          } while (iVar33 != 0);
          puVar31 = (ulonglong *)*piVar15;
        }
        *piVar15 = (int)puVar30;
        *(uint *)(puVar25 + 7) = uVar23;
        *(int *)((int)puVar25 + 0x34) = (iVar14 * 0x90 + 0x90) / 0x90;
        if (puVar31 != (ulonglong *)0x0) {
          unnamed_function_14769(puVar31);
        }
        *(ulonglong **)
         CONCAT13(uStack_38._3_1_,
                  CONCAT12(uStack_38._2_1_,CONCAT11(uStack_38._1_1_,(undefined1)uStack_38))) =
             puVar37 + 0x12;
      }
      else {
        if ((int)uStack_170 < 0) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (puVar37,(undefined8 *)uStack_178,uStack_178._4_4_);
          puVar31 = (ulonglong *)auStack_70._0_4_;
        }
        else {
          *(uint *)(puVar37 + 1) = uStack_170;
          *puVar37 = uStack_178;
          puVar31 = puVar37;
        }
        memory_copy(0,0,0x7c,&uStack_168,puVar37 + 2);
        auStack_70._0_4_ = puVar31 + 0x12;
      }
      puVar29 = *(undefined4 **)(puVar25 + 6);
      iVar14 = auStack_70._0_4_ - (int)puVar29;
      *(int *)((int)puVar25 + 0x34) = iVar14 / 0x90;
      while (0x1b0 < iVar14) {
        unnamed_function_10544(*(undefined4 *)(param2 + 0x2c),puVar29[0x20]);
        iVar14 = 1;
        puVar29 = *(undefined4 **)(puVar25 + 6);
        iVar33 = *(int *)((int)puVar25 + 0x34);
        puVar32 = puVar29;
        if (iVar33 != 1) {
          iVar14 = 0;
          do {
            puVar24 = (undefined8 *)((int)puVar29 + iVar14);
            if (*(char *)((int)puVar24 + 0xb) < '\0') {
              unnamed_function_14769(*(undefined4 *)puVar24);
            }
            *(undefined4 *)(puVar24 + 1) = *(undefined4 *)(puVar24 + 0x13);
            *puVar24 = puVar24[0x12];
            *(undefined1 *)(puVar24 + 0x12) = 0;
            *(undefined1 *)((int)puVar24 + 0x9b) = 0;
            memory_copy(0,0,0x7c,puVar24 + 0x14,puVar24 + 2);
            iVar14 = iVar14 + 0x90;
          } while (iVar33 * 0x90 + -0x90 != iVar14);
          puVar32 = (undefined4 *)((int)puVar29 + iVar14);
          iVar14 = *(int *)((int)puVar25 + 0x34);
          puVar29 = *(undefined4 **)(puVar25 + 6);
        }
        puVar2 = puVar29 + iVar14 * 0x24;
        if (puVar29 + iVar14 * 0x24 != puVar32) {
          do {
            puVar29 = puVar2 + -0x24;
            if (*(char *)((int)puVar2 + -0x85) < '\0') {
              unnamed_function_14769(*puVar29);
            }
            puVar2 = puVar29;
          } while (puVar29 != puVar32);
          puVar29 = (undefined4 *)*piVar15;
        }
        iVar14 = (int)puVar32 - (int)puVar29;
        *(int *)((int)puVar25 + 0x34) = iVar14 / 0x90;
      }
      uRam001f2fd8 = 0;
      *(undefined8 *)param1[1] = 0;
      *(undefined8 *)(*param1 + 8) = 0x3ff0000000000000;
      (*param1)[0] = 1;
      *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
      if ((int)uStack_170 < 0) {
        unnamed_function_14769((undefined8 *)uStack_178);
      }
      goto code_r0x8086f0df;
    }
  }
  (*param1)[0] = 1;
  *(undefined1 (*) [16])(*param1 + 8) = ZEXT816(0);
  *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
code_r0x8086f0df:
  if ((int)uStack_c0 < 0) {
    unnamed_function_14769((undefined8 *)uStack_c8);
  }
  if (uStack_a8 < 0) {
    unnamed_function_14769((undefined8 *)uStack_b0);
  }
  return;
}



/* F8776   WASM index 8776  Address 0x8086f128 */

void unnamed_function_8776(void)

{
  undefined4 uVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  undefined2 uVar8;
  undefined1 auStack_50 [8];
  undefined8 uStack_48;
  int *piStack_40;
  int *piStack_3c;
  undefined1 auStack_38 [12];
  int *piStack_2c;
  undefined4 uStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  undefined4 uStack_10;
  
  uVar1 = uRam001de168;
  uRam001f101c = 0;
  uRam001f103c = 0;
  uRam001f1030 = 0x402e000000000000;
  _uRam001f1024 = 0x19000000000;
  auRam001f1044 = ZEXT216(0);
  uRam001f1060 = 0;
  uRam001f1058 = 0x4066800000000000;
  auRam001f106c = ZEXT216(0);
  auRam001f107c = ZEXT216(0);
  uRam001f1010 = uRam0013c8c4;
  iRam001f1018 = CONCAT22(0xa00,uRam0013c8cc);
  uRam001f1038 = 0;
  uRam001f1054 = 0;
  uRam001f1068 = 0;
  uRam001f10a0 = 0;
  auRam001f1090 = ZEXT216(0);
  uRam001f10a8 = 0;
  uStack_48 = 0;
  auStack_50[0] = 3;
  piVar2 = (int *)export::_Znwm(0x18);
  *piVar2 = 0x174328;
  piVar2[1] = 0;
  piVar2[2] = 0;
  uVar3 = unnamed_function_14745(uVar1);
  if (0x7fffffee < uVar3) {
    unnamed_function_209();
    do {
      halt_trap();
    } while( true );
  }
  if (uVar3 < 0xb) {
    *(char *)((int)piVar2 + 0x17) = (char)uVar3;
    piVar4 = piVar2 + 3;
  }
  else {
    piVar4 = (int *)export::_Znwm((uVar3 & 0x7ffffff0) + 0x10);
    piVar2[5] = (uVar3 & 0x7ffffff0) + 0x80000010;
    piVar2[4] = uVar3;
    piVar2[3] = (int)piVar4;
  }
  if (uVar3 != 0) {
    memory_copy(0,0,uVar3,uVar1,piVar4);
  }
  *(undefined1 *)((int)piVar4 + uVar3) = 0;
  _auStack_38 = ZEXT216(0);
  piStack_40 = piVar2 + 3;
  piStack_3c = piVar2;
  unnamed_function_11275(&uStack_24,auStack_50,10.0);
  piVar2 = piStack_2c;
  if ((piStack_2c != (int *)0x0) && (iVar5 = piStack_2c[1], piStack_2c[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
    iVar5 = piVar2[2];
    if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar1 = auStack_38._4_4_;
  if (((int *)auStack_38._4_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_38._4_4_ + 4), *(int *)(auStack_38._4_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_38._4_4_ + 8) * 4))(auStack_38._4_4_);
    iVar5 = *(int *)(uVar1 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar1 + 8) = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  piVar2 = piStack_3c;
  if ((piStack_3c != (int *)0x0) && (iVar5 = piStack_3c[1], piStack_3c[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
    iVar5 = piVar2[2];
    if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  iVar5 = (int)uStack_1c._3_1_;
  if (iRam001f1018 < 0) {
    uVar6 = (undefined1)uStack_24;
    uVar7 = (undefined1)((uint)uStack_24 >> 8);
    uVar8 = (undefined2)((uint)uStack_24 >> 0x10);
    if (-1 < iVar5) {
      uVar6 = SUB41(&uStack_24,0);
      uVar7 = (undefined1)((uint)&uStack_24 >> 8);
      uVar8 = (undefined2)((uint)&uStack_24 >> 0x10);
      iStack_20 = iVar5;
    }
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
              (0x1f1010,CONCAT22(uVar8,CONCAT11(uVar7,uVar6)),iStack_20);
  }
  else if (iVar5 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
              (0x1f1010,uStack_24,iStack_20);
  }
  else {
    iRam001f1018 = uStack_1c;
    uRam001f1010 = CONCAT44(iStack_20,uStack_24);
  }
  iVar5 = (int)uStack_10._3_1_;
  if (uRam001f1024._3_1_ < '\0') {
    uVar6 = (undefined1)uStack_18;
    uVar7 = (undefined1)((uint)uStack_18 >> 8);
    uVar8 = (undefined2)((uint)uStack_18 >> 0x10);
    if (-1 < iVar5) {
      uVar6 = SUB41(&uStack_18,0);
      uVar7 = (undefined1)((uint)&uStack_18 >> 8);
      uVar8 = (undefined2)((uint)&uStack_18 >> 0x10);
      iStack_14 = iVar5;
    }
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
              (0x1f101c,CONCAT22(uVar8,CONCAT11(uVar7,uVar6)),iStack_14);
  }
  else {
    if (-1 < iVar5) {
      uRam001f1030 = 0x4024000000000000;
      _uRam001f1024 = CONCAT44(uRam001f1028,uStack_10);
      uRam001f101c = CONCAT44(iStack_14,uStack_18);
      goto code_r0x8086f566;
    }
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
              (0x1f101c,uStack_18,iStack_14);
  }
  uRam001f1030 = 0x4024000000000000;
  if (uStack_10._3_1_ < '\0') {
    unnamed_function_14769(uStack_18);
  }
code_r0x8086f566:
  if (uStack_1c._3_1_ < '\0') {
    unnamed_function_14769(uStack_24);
  }
  return;
}



/* F8777   WASM index 8777  Address 0x8086f58a */

void unnamed_function_8777(undefined4 param1)

{
  if (iRam001f1080 != 0) {
    uRam001f1084 = 0;
    unnamed_function_14769(iRam001f1080);
  }
  if (iRam001f104c != 0) {
    uRam001f1050 = 0;
    unnamed_function_14769(iRam001f104c);
  }
  if (iRam001f1024 < 0) {
    unnamed_function_14769(uRam001f101c);
  }
  if (iRam001f1018 < 0) {
    unnamed_function_14769(uRam001f1010);
  }
  return;
}



/* F8778   WASM index 8778  Address 0x8086f61c */

void unnamed_function_8778
               (undefined8 *param1,undefined8 *param2,undefined8 *param3,undefined8 *param4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  
  unnamed_function_8780(param1,param2,param3);
  if ((double)param4[6] < (double)param3[6]) {
    uVar1 = *(undefined4 *)(param3 + 1);
    *(undefined4 *)(param3 + 1) = 0;
    uVar2 = *(undefined4 *)((int)param3 + 4);
    uVar3 = *(undefined4 *)param3;
    *param3 = 0;
    *(undefined4 *)(param3 + 1) = *(undefined4 *)(param4 + 1);
    *param3 = *param4;
    auVar5 = *(undefined1 (*) [16])(param3 + 5);
    auVar6 = *(undefined1 (*) [16])(param3 + 3);
    uVar4 = param3[2];
    *(undefined1 *)((int)param4 + 0xb) = 0;
    *(undefined1 *)param4 = 0;
    param3[6] = param4[6];
    *(undefined1 (*) [16])(param3 + 4) = *(undefined1 (*) [16])(param4 + 4);
    *(undefined1 (*) [16])(param3 + 2) = *(undefined1 (*) [16])(param4 + 2);
    if (*(char *)((int)param4 + 0xb) < '\0') {
      unnamed_function_14769(*(undefined4 *)param4);
    }
    *(undefined4 *)(param4 + 1) = uVar1;
    *(undefined4 *)((int)param4 + 4) = uVar2;
    *(undefined4 *)param4 = uVar3;
    param4[2] = uVar4;
    *(undefined1 (*) [16])(param4 + 3) = auVar6;
    *(undefined1 (*) [16])(param4 + 5) = auVar5;
    if ((double)param3[6] < (double)param2[6]) {
      uVar1 = *(undefined4 *)(param2 + 1);
      *(undefined4 *)(param2 + 1) = 0;
      uVar2 = *(undefined4 *)((int)param2 + 4);
      uVar3 = *(undefined4 *)param2;
      *param2 = 0;
      *(undefined4 *)(param2 + 1) = *(undefined4 *)(param3 + 1);
      *param2 = *param3;
      auVar5 = *(undefined1 (*) [16])(param2 + 5);
      auVar6 = *(undefined1 (*) [16])(param2 + 3);
      uVar4 = param2[2];
      *(undefined1 *)((int)param3 + 0xb) = 0;
      *(undefined1 *)param3 = 0;
      param2[6] = param3[6];
      *(undefined1 (*) [16])(param2 + 4) = *(undefined1 (*) [16])(param3 + 4);
      *(undefined1 (*) [16])(param2 + 2) = *(undefined1 (*) [16])(param3 + 2);
      if (*(char *)((int)param3 + 0xb) < '\0') {
        unnamed_function_14769(*(undefined4 *)param3);
      }
      *(undefined4 *)(param3 + 1) = uVar1;
      *(undefined4 *)((int)param3 + 4) = uVar2;
      *(undefined4 *)param3 = uVar3;
      *(undefined8 *)*(undefined1 (*) [16])(param3 + 2) = uVar4;
      *(undefined1 (*) [16])(param3 + 3) = auVar6;
      *(undefined1 (*) [16])(param3 + 5) = auVar5;
      if ((double)param2[6] < (double)param1[6]) {
        uVar1 = *(undefined4 *)(param1 + 1);
        *(undefined4 *)(param1 + 1) = 0;
        uVar2 = *(undefined4 *)((int)param1 + 4);
        uVar3 = *(undefined4 *)param1;
        *param1 = 0;
        *(undefined4 *)(param1 + 1) = *(undefined4 *)(param2 + 1);
        *param1 = *param2;
        auVar5 = *(undefined1 (*) [16])(param1 + 5);
        auVar6 = *(undefined1 (*) [16])(param1 + 3);
        uVar4 = param1[2];
        *(undefined1 *)((int)param2 + 0xb) = 0;
        *(undefined1 *)param2 = 0;
        param1[6] = param2[6];
        *(undefined1 (*) [16])(param1 + 4) = *(undefined1 (*) [16])(param2 + 4);
        *(undefined1 (*) [16])(param1 + 2) = *(undefined1 (*) [16])(param2 + 2);
        if (*(char *)((int)param2 + 0xb) < '\0') {
          unnamed_function_14769(*(undefined4 *)param2);
        }
        *(undefined4 *)(param2 + 1) = uVar1;
        *(undefined4 *)((int)param2 + 4) = uVar2;
        *(undefined4 *)param2 = uVar3;
        *(undefined8 *)*(undefined1 (*) [16])(param2 + 2) = uVar4;
        *(undefined1 (*) [16])(param2 + 3) = auVar6;
        *(undefined1 (*) [16])(param2 + 5) = auVar5;
      }
    }
  }
  return;
}



/* F8779   WASM index 8779  Address 0x8086f939 */

void unnamed_function_8779
               (undefined8 *param1,undefined8 *param2,undefined8 *param3,undefined8 *param4,
               undefined8 *param5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  
  unnamed_function_8778(param1,param2,param3,param4);
  if ((double)param5[6] < (double)param4[6]) {
    uVar1 = *(undefined4 *)(param4 + 1);
    *(undefined4 *)(param4 + 1) = 0;
    uVar2 = *(undefined4 *)((int)param4 + 4);
    uVar3 = *(undefined4 *)param4;
    *param4 = 0;
    *(undefined4 *)(param4 + 1) = *(undefined4 *)(param5 + 1);
    *param4 = *param5;
    auVar5 = *(undefined1 (*) [16])(param4 + 5);
    auVar6 = *(undefined1 (*) [16])(param4 + 3);
    uVar4 = param4[2];
    *(undefined1 *)((int)param5 + 0xb) = 0;
    *(undefined1 *)param5 = 0;
    param4[6] = param5[6];
    *(undefined1 (*) [16])(param4 + 4) = *(undefined1 (*) [16])(param5 + 4);
    *(undefined1 (*) [16])(param4 + 2) = *(undefined1 (*) [16])(param5 + 2);
    if (*(char *)((int)param5 + 0xb) < '\0') {
      unnamed_function_14769(*(undefined4 *)param5);
    }
    *(undefined4 *)(param5 + 1) = uVar1;
    *(undefined4 *)((int)param5 + 4) = uVar2;
    *(undefined4 *)param5 = uVar3;
    param5[2] = uVar4;
    *(undefined1 (*) [16])(param5 + 3) = auVar6;
    *(undefined1 (*) [16])(param5 + 5) = auVar5;
    if ((double)param4[6] < (double)param3[6]) {
      uVar1 = *(undefined4 *)(param3 + 1);
      *(undefined4 *)(param3 + 1) = 0;
      uVar2 = *(undefined4 *)((int)param3 + 4);
      uVar3 = *(undefined4 *)param3;
      *param3 = 0;
      *(undefined4 *)(param3 + 1) = *(undefined4 *)(param4 + 1);
      *param3 = *param4;
      auVar5 = *(undefined1 (*) [16])(param3 + 5);
      auVar6 = *(undefined1 (*) [16])(param3 + 3);
      uVar4 = param3[2];
      *(undefined1 *)((int)param4 + 0xb) = 0;
      *(undefined1 *)param4 = 0;
      param3[6] = param4[6];
      *(undefined1 (*) [16])(param3 + 4) = *(undefined1 (*) [16])(param4 + 4);
      *(undefined1 (*) [16])(param3 + 2) = *(undefined1 (*) [16])(param4 + 2);
      if (*(char *)((int)param4 + 0xb) < '\0') {
        unnamed_function_14769(*(undefined4 *)param4);
      }
      *(undefined4 *)(param4 + 1) = uVar1;
      *(undefined4 *)((int)param4 + 4) = uVar2;
      *(undefined4 *)param4 = uVar3;
      *(undefined8 *)*(undefined1 (*) [16])(param4 + 2) = uVar4;
      *(undefined1 (*) [16])(param4 + 3) = auVar6;
      *(undefined1 (*) [16])(param4 + 5) = auVar5;
      if ((double)param3[6] < (double)param2[6]) {
        uVar1 = *(undefined4 *)(param2 + 1);
        *(undefined4 *)(param2 + 1) = 0;
        uVar2 = *(undefined4 *)((int)param2 + 4);
        uVar3 = *(undefined4 *)param2;
        *param2 = 0;
        *(undefined4 *)(param2 + 1) = *(undefined4 *)(param3 + 1);
        *param2 = *param3;
        auVar5 = *(undefined1 (*) [16])(param2 + 5);
        auVar6 = *(undefined1 (*) [16])(param2 + 3);
        uVar4 = param2[2];
        *(undefined1 *)((int)param3 + 0xb) = 0;
        *(undefined1 *)param3 = 0;
        param2[6] = param3[6];
        *(undefined1 (*) [16])(param2 + 4) = *(undefined1 (*) [16])(param3 + 4);
        *(undefined1 (*) [16])(param2 + 2) = *(undefined1 (*) [16])(param3 + 2);
        if (*(char *)((int)param3 + 0xb) < '\0') {
          unnamed_function_14769(*(undefined4 *)param3);
        }
        *(undefined4 *)(param3 + 1) = uVar1;
        *(undefined4 *)((int)param3 + 4) = uVar2;
        *(undefined4 *)param3 = uVar3;
        *(undefined8 *)*(undefined1 (*) [16])(param3 + 2) = uVar4;
        *(undefined1 (*) [16])(param3 + 3) = auVar6;
        *(undefined1 (*) [16])(param3 + 5) = auVar5;
        if ((double)param2[6] < (double)param1[6]) {
          uVar1 = *(undefined4 *)(param1 + 1);
          *(undefined4 *)(param1 + 1) = 0;
          uVar2 = *(undefined4 *)((int)param1 + 4);
          uVar3 = *(undefined4 *)param1;
          *param1 = 0;
          *(undefined4 *)(param1 + 1) = *(undefined4 *)(param2 + 1);
          *param1 = *param2;
          auVar5 = *(undefined1 (*) [16])(param1 + 5);
          auVar6 = *(undefined1 (*) [16])(param1 + 3);
          uVar4 = param1[2];
          *(undefined1 *)((int)param2 + 0xb) = 0;
          *(undefined1 *)param2 = 0;
          param1[6] = param2[6];
          *(undefined1 (*) [16])(param1 + 4) = *(undefined1 (*) [16])(param2 + 4);
          *(undefined1 (*) [16])(param1 + 2) = *(undefined1 (*) [16])(param2 + 2);
          if (*(char *)((int)param2 + 0xb) < '\0') {
            unnamed_function_14769(*(undefined4 *)param2);
          }
          *(undefined4 *)(param2 + 1) = uVar1;
          *(undefined4 *)((int)param2 + 4) = uVar2;
          *(undefined4 *)param2 = uVar3;
          *(undefined8 *)*(undefined1 (*) [16])(param2 + 2) = uVar4;
          *(undefined1 (*) [16])(param2 + 3) = auVar6;
          *(undefined1 (*) [16])(param2 + 5) = auVar5;
        }
      }
    }
  }
  return;
}



/* F8780   WASM index 8780  Address 0x8086fd55 */

void unnamed_function_8780(undefined8 *param1,undefined8 *param2,undefined8 *param3)

{
  undefined1 (*pauVar1) [16];
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  double dVar5;
  undefined8 uVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  
  dVar5 = (double)param2[6];
  if ((double)param1[6] <= dVar5) {
    if ((double)param3[6] < dVar5) {
      uVar2 = *(undefined4 *)(param2 + 1);
      *(undefined4 *)(param2 + 1) = 0;
      uVar3 = *(undefined4 *)((int)param2 + 4);
      uVar4 = *(undefined4 *)param2;
      *param2 = 0;
      *(undefined4 *)(param2 + 1) = *(undefined4 *)(param3 + 1);
      *param2 = *param3;
      auVar7 = *(undefined1 (*) [16])(param2 + 5);
      auVar8 = *(undefined1 (*) [16])(param2 + 3);
      uVar6 = param2[2];
      *(undefined1 *)((int)param3 + 0xb) = 0;
      *(undefined1 *)param3 = 0;
      param2[6] = param3[6];
      *(undefined1 (*) [16])(param2 + 4) = *(undefined1 (*) [16])(param3 + 4);
      *(undefined1 (*) [16])(param2 + 2) = *(undefined1 (*) [16])(param3 + 2);
      if (*(char *)((int)param3 + 0xb) < '\0') {
        unnamed_function_14769(*(undefined4 *)param3);
      }
      *(undefined4 *)(param3 + 1) = uVar2;
      *(undefined4 *)((int)param3 + 4) = uVar3;
      *(undefined4 *)param3 = uVar4;
      param3[2] = uVar6;
      *(undefined1 (*) [16])(param3 + 3) = auVar8;
      *(undefined1 (*) [16])(param3 + 5) = auVar7;
      if ((double)param2[6] < (double)param1[6]) {
        uVar2 = *(undefined4 *)(param1 + 1);
        *(undefined4 *)(param1 + 1) = 0;
        uVar3 = *(undefined4 *)((int)param1 + 4);
        uVar4 = *(undefined4 *)param1;
        *param1 = 0;
        *(undefined4 *)(param1 + 1) = *(undefined4 *)(param2 + 1);
        *param1 = *param2;
        auVar7 = *(undefined1 (*) [16])(param1 + 5);
        auVar8 = *(undefined1 (*) [16])(param1 + 3);
        uVar6 = param1[2];
        *(undefined1 *)((int)param2 + 0xb) = 0;
        *(undefined1 *)param2 = 0;
        param1[6] = param2[6];
        *(undefined1 (*) [16])(param1 + 4) = *(undefined1 (*) [16])(param2 + 4);
        *(undefined1 (*) [16])(param1 + 2) = *(undefined1 (*) [16])(param2 + 2);
        if (*(char *)((int)param2 + 0xb) < '\0') {
          unnamed_function_14769(*(undefined4 *)param2);
        }
        *(undefined4 *)(param2 + 1) = uVar2;
        *(undefined4 *)((int)param2 + 4) = uVar3;
        *(undefined4 *)param2 = uVar4;
        *(undefined8 *)*(undefined1 (*) [16])(param2 + 2) = uVar6;
        *(undefined1 (*) [16])(param2 + 3) = auVar8;
        *(undefined1 (*) [16])(param2 + 5) = auVar7;
      }
    }
  }
  else {
    pauVar1 = (undefined1 (*) [16])(param1 + 2);
    if ((double)param3[6] < dVar5) {
      uVar2 = *(undefined4 *)(param1 + 1);
      *(undefined4 *)(param1 + 1) = 0;
      uVar3 = *(undefined4 *)((int)param1 + 4);
      uVar4 = *(undefined4 *)param1;
      *param1 = 0;
      *(undefined4 *)(param1 + 1) = *(undefined4 *)(param3 + 1);
      *param1 = *param3;
      auVar7 = *(undefined1 (*) [16])(param1 + 5);
      auVar8 = *(undefined1 (*) [16])(param1 + 3);
      uVar6 = *(undefined8 *)*pauVar1;
      *(undefined1 *)((int)param3 + 0xb) = 0;
      *(undefined1 *)param3 = 0;
      param1[6] = param3[6];
      *(undefined1 (*) [16])(param1 + 4) = *(undefined1 (*) [16])(param3 + 4);
      *pauVar1 = *(undefined1 (*) [16])(param3 + 2);
      if (*(char *)((int)param3 + 0xb) < '\0') {
        unnamed_function_14769(*(undefined4 *)param3);
      }
      *(undefined4 *)(param3 + 1) = uVar2;
      *(undefined4 *)((int)param3 + 4) = uVar3;
      *(undefined4 *)param3 = uVar4;
      param3[2] = uVar6;
      *(undefined1 (*) [16])(param3 + 3) = auVar8;
      *(undefined1 (*) [16])(param3 + 5) = auVar7;
    }
    else {
      uVar2 = *(undefined4 *)(param1 + 1);
      *(undefined4 *)(param1 + 1) = 0;
      uVar3 = *(undefined4 *)((int)param1 + 4);
      uVar4 = *(undefined4 *)param1;
      *param1 = 0;
      *(undefined4 *)(param1 + 1) = *(undefined4 *)(param2 + 1);
      *param1 = *param2;
      auVar7 = *(undefined1 (*) [16])(param1 + 5);
      auVar8 = *(undefined1 (*) [16])(param1 + 3);
      uVar6 = *(undefined8 *)*pauVar1;
      *(undefined1 *)((int)param2 + 0xb) = 0;
      *(undefined1 *)param2 = 0;
      param1[6] = param2[6];
      *(undefined1 (*) [16])(param1 + 4) = *(undefined1 (*) [16])(param2 + 4);
      *pauVar1 = *(undefined1 (*) [16])(param2 + 2);
      if (*(char *)((int)param2 + 0xb) < '\0') {
        unnamed_function_14769(*(undefined4 *)param2);
      }
      *(undefined4 *)(param2 + 1) = uVar2;
      *(undefined4 *)((int)param2 + 4) = uVar3;
      *(undefined4 *)param2 = uVar4;
      pauVar1 = (undefined1 (*) [16])(param2 + 2);
      *(undefined8 *)*pauVar1 = uVar6;
      *(undefined1 (*) [16])(param2 + 3) = auVar8;
      *(undefined1 (*) [16])(param2 + 5) = auVar7;
      if ((double)param3[6] < (double)param2[6]) {
        *(undefined4 *)(param2 + 1) = 0;
        *param2 = 0;
        *(undefined4 *)(param2 + 1) = *(undefined4 *)(param3 + 1);
        *param2 = *param3;
        auVar7 = *(undefined1 (*) [16])(param2 + 5);
        auVar8 = *(undefined1 (*) [16])(param2 + 3);
        uVar6 = *(undefined8 *)*pauVar1;
        *(undefined1 *)((int)param3 + 0xb) = 0;
        *(undefined1 *)param3 = 0;
        param2[6] = param3[6];
        *(undefined1 (*) [16])(param2 + 4) = *(undefined1 (*) [16])(param3 + 4);
        *pauVar1 = *(undefined1 (*) [16])(param3 + 2);
        if (*(char *)((int)param3 + 0xb) < '\0') {
          unnamed_function_14769(*(undefined4 *)param3);
        }
        *(undefined4 *)(param3 + 1) = uVar2;
        *(undefined4 *)((int)param3 + 4) = uVar3;
        *(undefined4 *)param3 = uVar4;
        param3[2] = uVar6;
        *(undefined1 (*) [16])(param3 + 3) = auVar8;
        *(undefined1 (*) [16])(param3 + 5) = auVar7;
      }
    }
  }
  return;
}



/* F8781   WASM index 8781  Address 0x80870259 */

undefined4 unnamed_function_8781(undefined8 *param1,undefined8 *param2)

{
  undefined8 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  int iVar9;
  int iVar10;
  undefined8 uVar11;
  double dVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 (*pauVar15) [16];
  
  iVar10 = 0;
  iVar9 = 0;
  iVar3 = ((int)param2 - (int)param1) / 0x38;
  if ((iVar3 != 0) && (iVar3 != 1)) {
    if (iVar3 == 2) {
      if ((double)param2[-1] < (double)param1[6]) {
        uVar4 = *(undefined4 *)(param1 + 1);
        *(undefined4 *)(param1 + 1) = 0;
        uVar5 = *(undefined4 *)((int)param1 + 4);
        uVar6 = *(undefined4 *)param1;
        *param1 = 0;
        puVar7 = param2 + -7;
        *(undefined4 *)(param1 + 1) = *(undefined4 *)(param2 + -6);
        *param1 = *puVar7;
        auVar13 = *(undefined1 (*) [16])(param1 + 5);
        auVar14 = *(undefined1 (*) [16])(param1 + 3);
        uVar11 = param1[2];
        *(char *)((int)param2 + -0x2d) = '\0';
        *(undefined1 *)puVar7 = 0;
        param1[6] = param2[-1];
        *(undefined1 (*) [16])(param1 + 4) = *(undefined1 (*) [16])(param2 + -3);
        *(undefined1 (*) [16])(param1 + 2) = *(undefined1 (*) [16])(param2 + -5);
        if (*(char *)((int)param2 + -0x2d) < '\0') {
          unnamed_function_14769(*(undefined4 *)puVar7);
        }
        *(undefined4 *)puVar7 = uVar6;
        *(undefined4 *)(param2 + -6) = uVar4;
        *(undefined4 *)((int)param2 + -0x34) = uVar5;
        *(undefined8 *)*(undefined1 (*) [16])(param2 + -5) = uVar11;
        *(undefined1 (*) [16])(param2 + -4) = auVar14;
        *(undefined1 (*) [16])(param2 + -2) = auVar13;
      }
    }
    else if (iVar3 == 3) {
      unnamed_function_8780(param1,param1 + 7,param2 + -7);
    }
    else if (iVar3 == 4) {
      unnamed_function_8778(param1,param1 + 7,param1 + 0xe,param2 + -7);
    }
    else if (iVar3 == 5) {
      unnamed_function_8779(param1,param1 + 7,param1 + 0xe,param1 + 0x15,param2 + -7);
    }
    else {
      unnamed_function_8780(param1,param1 + 7,param1 + 0xe);
      puVar7 = param1 + 0xe;
      for (puVar1 = param1 + 0x15; puVar1 != param2; puVar1 = puVar1 + 7) {
        dVar12 = (double)puVar1[6];
        if (dVar12 < (double)puVar7[6]) {
          uVar4 = *(undefined4 *)((int)puVar1 + 4);
          uVar5 = *(undefined4 *)puVar1;
          *puVar1 = 0;
          uVar6 = *(undefined4 *)(puVar1 + 1);
          *(undefined4 *)(puVar1 + 1) = 0;
          auVar13 = *(undefined1 (*) [16])(puVar1 + 2);
          auVar14 = *(undefined1 (*) [16])(puVar1 + 4);
          iVar3 = iVar10;
          do {
            iVar2 = iVar3;
            puVar7 = (undefined8 *)((int)param1 + iVar2 + 0x70);
            puVar8 = (undefined8 *)((int)param1 + iVar2 + 0xa8);
            if (*(char *)((int)param1 + iVar2 + 0xb3) < '\0') {
              unnamed_function_14769(*(undefined4 *)puVar8);
            }
            *(undefined4 *)((int)param1 + iVar2 + 0xb0) =
                 *(undefined4 *)((int)param1 + iVar2 + 0x78);
            *puVar8 = *puVar7;
            *(undefined1 *)puVar7 = 0;
            *(undefined1 *)((int)param1 + iVar2 + 0x7b) = 0;
            pauVar15 = (undefined1 (*) [16])((int)param1 + iVar2 + 0x80);
            *(undefined8 *)((int)param1 + iVar2 + 0xb8) = *(undefined8 *)*pauVar15;
            *(undefined1 (*) [16])((int)param1 + iVar2 + 0xc0) =
                 *(undefined1 (*) [16])((int)param1 + iVar2 + 0x88);
            *(undefined1 (*) [16])((int)param1 + iVar2 + 0xd0) =
                 *(undefined1 (*) [16])((int)param1 + iVar2 + 0x98);
            puVar7 = param1;
            if (iVar2 == -0x70) goto code_r0x8087052b;
            iVar3 = iVar2 + -0x38;
          } while (dVar12 < *(double *)((int)param1 + iVar2 + 0x68));
          puVar7 = (undefined8 *)((int)param1 + iVar2 + 0x70);
code_r0x8087052b:
          if (*(char *)((int)puVar7 + 0xb) < '\0') {
            unnamed_function_14769(*(undefined4 *)puVar7);
          }
          *(undefined4 *)(puVar7 + 1) = uVar6;
          *(undefined4 *)((int)puVar7 + 4) = uVar4;
          *(undefined4 *)puVar7 = uVar5;
          *(undefined1 (*) [16])((int)param1 + iVar2 + 0x90) = auVar14;
          *pauVar15 = auVar13;
          puVar7[6] = dVar12;
          iVar9 = iVar9 + 1;
          if (iVar9 == 8) {
            return (uint)(puVar1 + 7 == param2);
          }
        }
        iVar10 = iVar10 + 0x38;
        puVar7 = puVar1;
      }
    }
  }
  return 1;
}



/* F8782   WASM index 8782  Address 0x808705b8 */

undefined4 * unnamed_function_8782(undefined4 param1)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined4 uVar7;
  undefined1 uVar8;
  undefined3 uVar9;
  int *piVar10;
  undefined4 *param3;
  undefined4 *puVar11;
  undefined1 (*pauVar12) [16];
  int iVar13;
  uint uVar14;
  int iVar15;
  undefined4 auStack_48 [2];
  undefined1 auStack_40 [16];
  undefined8 uStack_30;
  int *piStack_28;
  int *piStack_24;
  undefined4 uStack_20;
  undefined1 uStack_1c;
  undefined1 uStack_1b;
  undefined1 uStack_1a;
  undefined1 uStack_19;
  undefined1 uStack_18;
  undefined2 uStack_17;
  char cStack_15;
  undefined4 *puStack_10;
  int aiStack_c [2];
  undefined4 *puStack_4;
  
  param3 = (undefined4 *)export::_Znwm(0x60);
  uVar9 = uRam00135bd6;
  uVar8 = uRam00135bd2._3_1_;
  *(uint *)((int)param3 + 7) = CONCAT31(uRam00135bd6,uRam00135bd2._3_1_);
  uVar7 = uRam00135bd2;
  param3[1] = uRam00135bd2;
  *(undefined8 *)(param3 + 5) = 0;
  *(undefined1 *)((int)param3 + 0xf) = 7;
  *(undefined1 *)((int)param3 + 0xb) = 0;
  param3[4] = param3 + 5;
  param3[7] = param3 + 8;
  param3[0x11] = 0;
  *param3 = 0x1c75d0;
  *(undefined1 (*) [16])(param3 + 8) = ZEXT816(0);
  *(undefined1 (*) [16])(param3 + 0xc) = ZEXT816(0);
  *(undefined1 *)(param3 + 0x10) = 0;
  *(undefined1 (*) [16])(param3 + 0x14) = ZEXT816(0);
  param3[0x13] = param3 + 0x14;
  puVar11 = (undefined4 *)export::_Znwm(0x90);
  memory_fill(0,0x70,0,puVar11);
  *(undefined8 *)(puVar11 + 0x10) = 0;
  puVar11[0xc] = puVar11 + 0xd;
  *puVar11 = 0x1c7564;
  *(undefined1 (*) [16])(puVar11 + 0x12) = ZEXT816(0);
  puVar11[0x16] = puVar11 + 0x17;
  *(undefined1 (*) [16])(puVar11 + 0x1c) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar11 + 0x20) = ZEXT816(0);
  param3[0x12] = puVar11;
  cStack_15 = '\a';
  uStack_20 = (undefined8 *)CONCAT13(uVar8,(int3)uVar7);
  uStack_1c = (undefined1)uVar9;
  uStack_1b = (undefined1)((uint3)uVar9 >> 8);
  uStack_1a = (undefined1)((uint3)uVar9 >> 0x10);
  uStack_19 = 0;
  uStack_30 = 0;
  auStack_40 = ZEXT816(0);
  auStack_48[0] = CONCAT31(auStack_48[0]._1_3_,5);
  piStack_24 = (int *)export::_Znwm(0x18);
  piStack_24[5] = 0;
  *piStack_24 = 0x174360;
  *(undefined1 (*) [16])(piStack_24 + 1) = ZEXT816(0);
  piStack_28 = piStack_24 + 3;
  unnamed_function_12898(param3 + 10,&uStack_20,auStack_48,puVar11);
  piVar10 = piStack_24;
  if ((piStack_24 != (int *)0x0) &&
     (iVar15 = piStack_24[1], piStack_24[1] = iVar15 + -1, iVar15 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
    iVar15 = piVar10[2];
    if ((iVar15 == 0) || (piVar10[2] = iVar15 + -1, iVar15 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  piVar10 = uStack_30._4_4_;
  if ((uStack_30._4_4_ != (int *)0x0) &&
     (iVar15 = uStack_30._4_4_[1], uStack_30._4_4_[1] = iVar15 + -1, iVar15 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_30._4_4_ + 8) * 4))(uStack_30._4_4_);
    iVar15 = piVar10[2];
    if ((iVar15 == 0) || (piVar10[2] = iVar15 + -1, iVar15 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  uVar7 = auStack_40._12_4_;
  if (((int *)auStack_40._12_4_ != (int *)0x0) &&
     (iVar15 = *(int *)(auStack_40._12_4_ + 4), *(int *)(auStack_40._12_4_ + 4) = iVar15 + -1,
     iVar15 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_40._12_4_ + 8) * 4))(auStack_40._12_4_);
    iVar15 = *(int *)(uVar7 + 8);
    if ((iVar15 == 0) || (*(int *)(uVar7 + 8) = iVar15 + -1, iVar15 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
    }
  }
  if (cStack_15 < '\0') {
    unnamed_function_14769(uStack_20);
  }
  puVar11 = (undefined4 *)export::_Znwm(0x48);
  uStack_18 = 6;
  uStack_17 = 0;
  cStack_15 = 0;
  uStack_20 = (undefined8 *)puVar11;
  pauVar12 = (undefined1 (*) [16])export::_Znwm(0x20);
  *(undefined8 *)(puVar11 + 1) = 0x8000002000000017;
  *puVar11 = pauVar12;
  pauVar12[1][7] = 0;
  auVar2[0xf] = uRam0013f120;
  auVar2._0_15_ = auRam0013f111;
  *pauVar12 = auVar2;
  *(ulonglong *)(*pauVar12 + 0xf) = CONCAT71(uRam0013f121,uRam0013f120);
  pauVar12 = (undefined1 (*) [16])export::_Znwm(0x20);
  *(undefined8 *)(puVar11 + 4) = 0x8000002000000016;
  puVar11[3] = pauVar12;
  pauVar12[1][6] = 0;
  auVar5._14_2_ = uRam0013f5ae;
  auVar5._0_14_ = auRam0013f5a0;
  *pauVar12 = auVar5;
  *(ulonglong *)(*pauVar12 + 0xe) = CONCAT62(uRam0013f5b0,uRam0013f5ae);
  pauVar12 = (undefined1 (*) [16])export::_Znwm(0x20);
  *(undefined8 *)(puVar11 + 7) = 0x8000002000000017;
  puVar11[6] = pauVar12;
  pauVar12[1][7] = 0;
  auVar1[0xf] = uRam0013f108;
  auVar1._0_15_ = auRam0013f0f9;
  *pauVar12 = auVar1;
  *(ulonglong *)(*pauVar12 + 0xf) = CONCAT71(uRam0013f109,uRam0013f108);
  pauVar12 = (undefined1 (*) [16])export::_Znwm(0x20);
  *(undefined8 *)(puVar11 + 10) = 0x8000002000000016;
  puVar11[9] = pauVar12;
  pauVar12[1][6] = 0;
  auVar4._14_2_ = uRam0013f597;
  auVar4._0_14_ = auRam0013f589;
  *pauVar12 = auVar4;
  *(ulonglong *)(*pauVar12 + 0xe) = CONCAT62(uRam0013f599,uRam0013f597);
  pauVar12 = (undefined1 (*) [16])export::_Znwm(0x20);
  *(undefined8 *)(puVar11 + 0xd) = 0x8000002000000017;
  puVar11[0xc] = pauVar12;
  pauVar12[1][7] = 0;
  auVar3[0xf] = uRam0013f138;
  auVar3._0_15_ = auRam0013f129;
  *pauVar12 = auVar3;
  *(ulonglong *)(*pauVar12 + 0xf) = CONCAT71(uRam0013f139,uRam0013f138);
  pauVar12 = (undefined1 (*) [16])export::_Znwm(0x20);
  *(undefined8 *)(puVar11 + 0x10) = 0x8000002000000016;
  puVar11[0xf] = pauVar12;
  pauVar12[1][6] = 0;
  auVar6._14_2_ = uRam0013f5c5;
  auVar6._0_14_ = auRam0013f5b7;
  *pauVar12 = auVar6;
  *(ulonglong *)(*pauVar12 + 0xe) = CONCAT62(uRam0013f5c7,uRam0013f5c5);
  uStack_1c = 6;
  uStack_1b = 0;
  uStack_1a = 0;
  uStack_19 = 0;
  auStack_40._0_8_ = 0x1c75ec00000000;
  auStack_40._0_4_ = 0x2619;
  unnamed_function_11902(&uStack_20,auStack_48,param3);
  if (*(uint *)(auStack_40._4_4_ + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(auStack_40._4_4_ + 4) * 4))(auStack_48[0]);
  }
  puVar11 = (undefined4 *)uStack_20;
  if (uStack_20 != (undefined8 *)0x0) {
    iVar15 = CONCAT13(uStack_19,CONCAT12(uStack_1a,CONCAT11(uStack_1b,uStack_1c)));
    if (iVar15 != 0) {
      iVar15 = iVar15 * 0xc;
      do {
        if (*(char *)((int)puVar11 + iVar15 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)((int)puVar11 + iVar15 + -0xc));
        }
        iVar15 = iVar15 + -0xc;
      } while (iVar15 != 0);
    }
    iVar15 = ((int)puVar11 - (int)uStack_20) / 0xc;
    uStack_1c = (undefined1)iVar15;
    uStack_1b = (undefined1)((uint)iVar15 >> 8);
    uStack_1a = (undefined1)((uint)iVar15 >> 0x10);
    uStack_19 = (undefined1)((uint)iVar15 >> 0x18);
    unnamed_function_14769(uStack_20);
  }
  uStack_20 = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)uStack_20 + 0xd) = 0;
  *uStack_20 = CONCAT35(uRam00144714,uRam0014470f);
  *(ulonglong *)((int)uStack_20 + 5) = CONCAT53(uRam00144717,uRam00144714);
  uStack_1c = 0xd;
  uStack_1b = 0;
  uStack_1a = 0;
  uStack_19 = 0;
  uStack_18 = 0x10;
  uStack_17 = 0;
  cStack_15 = -0x80;
  puStack_10 = &uStack_20;
  puVar11 = param3 + 4;
  puStack_4 = puVar11;
  unnamed_function_8679(aiStack_c,&puStack_4,puStack_10,&puStack_10);
  iVar15 = aiStack_c[0];
  *(undefined4 *)(aiStack_c[0] + 0x24) = 0;
  iVar13 = *(int *)(aiStack_c[0] + 0x28);
  *(undefined4 *)(aiStack_c[0] + 0x28) = 0x1743cc;
  uVar14 = *(uint *)(iVar13 + 4);
  if (uVar14 != 0) {
    (**(code **)((ulonglong)uVar14 * 4))(*(undefined4 *)(aiStack_c[0] + 0x1c));
  }
  *(undefined4 *)(iVar15 + 0x28) = 0x1c75fc;
  *(undefined4 *)(iVar15 + 0x24) = 0x261a;
  *(undefined4 **)(iVar15 + 0x1c) = param3;
  if (cStack_15 < '\0') {
    unnamed_function_14769(uStack_20);
  }
  uStack_20 = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)uStack_20 + 0xc) = 0;
  *uStack_20 = uRam00144749;
  *(undefined4 *)(uStack_20 + 1) = uRam00144751;
  uStack_1c = 0xc;
  uStack_1b = 0;
  uStack_1a = 0;
  uStack_19 = 0;
  uStack_18 = 0x10;
  uStack_17 = 0;
  cStack_15 = -0x80;
  puStack_10 = &uStack_20;
  puStack_4 = puVar11;
  unnamed_function_8679(aiStack_c,&puStack_4,puStack_10,&puStack_10);
  iVar15 = aiStack_c[0];
  *(undefined4 *)(aiStack_c[0] + 0x24) = 0;
  iVar13 = *(int *)(aiStack_c[0] + 0x28);
  *(undefined4 *)(aiStack_c[0] + 0x28) = 0x1743cc;
  uVar14 = *(uint *)(iVar13 + 4);
  if (uVar14 != 0) {
    (**(code **)((ulonglong)uVar14 * 4))(*(undefined4 *)(aiStack_c[0] + 0x1c));
  }
  *(undefined4 *)(iVar15 + 0x28) = 0x1c760c;
  *(undefined4 *)(iVar15 + 0x24) = 0x261b;
  *(undefined4 **)(iVar15 + 0x1c) = param3;
  if (cStack_15 < '\0') {
    unnamed_function_14769(uStack_20);
  }
  uStack_20 = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)uStack_20 + 0xd) = 0;
  *uStack_20 = CONCAT35(uRam00144722,uRam0014471d);
  *(ulonglong *)((int)uStack_20 + 5) = CONCAT53(uRam00144725,uRam00144722);
  uStack_1c = 0xd;
  uStack_1b = 0;
  uStack_1a = 0;
  uStack_19 = 0;
  uStack_18 = 0x10;
  uStack_17 = 0;
  cStack_15 = -0x80;
  puStack_10 = &uStack_20;
  puStack_4 = puVar11;
  unnamed_function_8679(aiStack_c,&puStack_4,puStack_10,&puStack_10);
  iVar15 = aiStack_c[0];
  *(undefined4 *)(aiStack_c[0] + 0x24) = 0;
  iVar13 = *(int *)(aiStack_c[0] + 0x28);
  *(undefined4 *)(aiStack_c[0] + 0x28) = 0x1743cc;
  uVar14 = *(uint *)(iVar13 + 4);
  if (uVar14 != 0) {
    (**(code **)((ulonglong)uVar14 * 4))(*(undefined4 *)(aiStack_c[0] + 0x1c));
  }
  *(undefined4 *)(iVar15 + 0x28) = 0x1c761c;
  *(undefined4 *)(iVar15 + 0x24) = 0x261c;
  *(undefined4 **)(iVar15 + 0x1c) = param3;
  if (cStack_15 < '\0') {
    unnamed_function_14769(uStack_20);
  }
  cStack_15 = '\x05';
  uStack_20 = (undefined8 *)uRam00138286;
  uStack_1c = uRam0013828a;
  uStack_1b = 0;
  puStack_10 = &uStack_20;
  puStack_4 = puVar11;
  unnamed_function_8679(aiStack_c,&puStack_4,puStack_10,&puStack_10);
  iVar15 = aiStack_c[0];
  *(undefined4 *)(aiStack_c[0] + 0x24) = 0;
  iVar13 = *(int *)(aiStack_c[0] + 0x28);
  *(undefined4 *)(aiStack_c[0] + 0x28) = 0x1743cc;
  uVar14 = *(uint *)(iVar13 + 4);
  if (uVar14 != 0) {
    (**(code **)((ulonglong)uVar14 * 4))(*(undefined4 *)(aiStack_c[0] + 0x1c));
  }
  *(undefined4 *)(iVar15 + 0x28) = 0x1c762c;
  *(undefined4 *)(iVar15 + 0x24) = 0x261d;
  *(undefined4 **)(iVar15 + 0x1c) = param3;
  if (cStack_15 < '\0') {
    unnamed_function_14769(uStack_20);
  }
  uStack_18 = 0;
  uStack_20 = (undefined8 *)0x53736168;
  uStack_1c = 0x74;
  uStack_1b = 0x61;
  uStack_1a = 99;
  uStack_19 = 0x6b;
  cStack_15 = '\b';
  puStack_10 = &uStack_20;
  puStack_4 = puVar11;
  unnamed_function_8679(aiStack_c,&puStack_4,puStack_10,&puStack_10);
  *(undefined4 *)(aiStack_c[0] + 0x24) = 0;
  iVar15 = *(int *)(aiStack_c[0] + 0x28);
  *(undefined4 *)(aiStack_c[0] + 0x28) = 0x1743cc;
  uVar14 = *(uint *)(iVar15 + 4);
  if (uVar14 != 0) {
    (**(code **)((ulonglong)uVar14 * 4))(*(undefined4 *)(aiStack_c[0] + 0x1c));
  }
  *(undefined4 *)(aiStack_c[0] + 0x28) = 0x1c763c;
  *(undefined4 *)(aiStack_c[0] + 0x24) = 0x261e;
  *(undefined4 **)(aiStack_c[0] + 0x1c) = param3;
  if (cStack_15 < '\0') {
    unnamed_function_14769(uStack_20);
  }
  return param3;
}



/* F8783   WASM index 8783  Address 0x80870eb7 */

void unnamed_function_8783(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  int *piVar5;
  undefined4 in_register_20000004;
  undefined8 uVar6;
  undefined1 (*param1_00) [16];
  char *pcVar7;
  undefined4 param1_01;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  longlong lVar11;
  double dVar12;
  int iVar13;
  undefined4 ****param6;
  int iVar14;
  undefined8 uStack_c8;
  undefined1 auStack_c0 [4];
  undefined1 auStack_bc [12];
  undefined8 uStack_b0;
  undefined4 uStack_a8;
  undefined1 auStack_a0 [16];
  undefined4 uStack_90;
  int *piStack_8c;
  undefined4 uStack_88;
  int *piStack_84;
  undefined4 uStack_80;
  int *piStack_7c;
  undefined1 *puStack_78;
  undefined4 uStack_74;
  int aiStack_70 [5];
  int *piStack_5c;
  int *piStack_54;
  int *piStack_4c;
  undefined4 uStack_44;
  undefined8 uStack_40;
  undefined1 auStack_38 [20];
  int *piStack_24;
  int *piStack_1c;
  int *piStack_14;
  undefined4 ***pppuStack_c;
  undefined1 uStack_8;
  undefined2 uStack_7;
  undefined1 uStack_5;
  char cStack_1;
  
  iVar13 = *param2;
  param1_00 = (undefined1 (*) [16])unnamed_function_7012(param3,0);
  pcVar7 = (char *)unnamed_function_7012(param3,1);
  param1_01 = unnamed_function_7012(param3,2);
  uStack_a8 = 0;
  uStack_b0 = 0;
  if (*pcVar7 == '\0') goto code_r0x80871848;
  unnamed_function_5761(&uStack_b0,pcVar7);
  iVar14 = (int)uStack_a8._3_1_;
  iVar8 = uStack_b0._4_4_;
  if (-1 < iVar14) {
    iVar8 = iVar14;
  }
  if (iVar8 != 0) {
    if (iVar8 == 1) {
      pcVar7 = (char *)uStack_b0;
      if (-1 < iVar14) {
        pcVar7 = (char *)&uStack_b0;
      }
      if (*pcVar7 == ' ') goto code_r0x80871832;
    }
    _auStack_c0 = ZEXT816(0);
    iVar8 = unnamed_function_8792(param1_00,auStack_c0);
    if (iVar8 == 0) {
      if (iRam001f541c != 0) {
        if (((*(int *)(iRam001f541c + 0x264) == 0) || ((*param1_00)[0] != '\x02')) ||
           (*(double *)(*(int *)(iRam001f541c + 0x264) + 0x28) != *(double *)(*param1_00 + 8))) {
          cStack_1 = '\a';
          iVar8 = 0;
          uStack_5 = 0;
          pppuStack_c = ppppuRam001357a2;
          uStack_8 = (undefined1)uRam001357a6;
          uStack_7 = (undefined2)((uint3)uRam001357a6 >> 8);
          iVar9 = unnamed_function_12529(&pppuStack_c);
          if (iVar9 != 0) {
            uStack_44 = (undefined1 (*) [16])export::_Znwm(0x20);
            uStack_44[1][3] = 0;
            auVar1[0xf] = (undefined1)uRam001336e0;
            auVar1._0_15_ = auRam001336d1;
            *uStack_44 = auVar1;
            *(undefined4 *)(*uStack_44 + 0xf) = uRam001336e0;
            uStack_40 = -0x7fffffdfffffffed;
            auStack_a0 = *param1_00;
            uStack_90 = *(undefined4 *)param1_00[1];
            piStack_8c = *(int **)(param1_00[1] + 4);
            if (piStack_8c != (int *)0x0) {
              piStack_8c[1] = piStack_8c[1] + 1;
            }
            uStack_88 = *(undefined4 *)(param1_00[1] + 8);
            piStack_84 = *(int **)(param1_00[1] + 0xc);
            if (piStack_84 != (int *)0x0) {
              piStack_84[1] = piStack_84[1] + 1;
            }
            uStack_80 = *(undefined4 *)param1_00[2];
            piStack_7c = *(int **)(param1_00[2] + 4);
            if (piStack_7c != (int *)0x0) {
              piStack_7c[1] = piStack_7c[1] + 1;
            }
            uStack_74 = 1;
            puStack_78 = auStack_a0;
            uStack_c8 = CONCAT44(1,puStack_78);
            unnamed_function_5755(aiStack_70,&uStack_c8);
            unnamed_function_12527(auStack_38,&uStack_44,aiStack_70);
            iVar8 = unnamed_function_7010(auStack_38);
            piVar5 = piStack_14;
            if ((piStack_14 != (int *)0x0) &&
               (iVar9 = piStack_14[1], piStack_14[1] = iVar9 + -1, iVar9 == 0)) {
              uVar6 = CONCAT44(in_register_20000004,piStack_14);
              (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar6);
              in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
              iVar9 = piVar5[2];
              if ((iVar9 == 0) || (piVar5[2] = iVar9 + -1, iVar9 == 0)) {
                uVar6 = CONCAT44(in_register_20000004,piVar5);
                (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar6);
                in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
              }
            }
            piVar5 = piStack_1c;
            if ((piStack_1c != (int *)0x0) &&
               (iVar9 = piStack_1c[1], piStack_1c[1] = iVar9 + -1, iVar9 == 0)) {
              uVar6 = CONCAT44(in_register_20000004,piStack_1c);
              (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(uVar6);
              in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
              iVar9 = piVar5[2];
              if ((iVar9 == 0) || (piVar5[2] = iVar9 + -1, iVar9 == 0)) {
                uVar6 = CONCAT44(in_register_20000004,piVar5);
                (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar6);
                in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
              }
            }
            piVar5 = piStack_24;
            if ((piStack_24 != (int *)0x0) &&
               (iVar9 = piStack_24[1], piStack_24[1] = iVar9 + -1, iVar9 == 0)) {
              uVar6 = CONCAT44(in_register_20000004,piStack_24);
              (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(uVar6);
              in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
              iVar9 = piVar5[2];
              if ((iVar9 == 0) || (piVar5[2] = iVar9 + -1, iVar9 == 0)) {
                uVar6 = CONCAT44(in_register_20000004,piVar5);
                (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar6);
                in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
              }
            }
            piVar5 = piStack_4c;
            if ((piStack_4c != (int *)0x0) &&
               (iVar9 = piStack_4c[1], piStack_4c[1] = iVar9 + -1, iVar9 == 0)) {
              uVar6 = CONCAT44(in_register_20000004,piStack_4c);
              (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(uVar6);
              in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
              iVar9 = piVar5[2];
              if ((iVar9 == 0) || (piVar5[2] = iVar9 + -1, iVar9 == 0)) {
                uVar6 = CONCAT44(in_register_20000004,piVar5);
                (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar6);
                in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
              }
            }
            piVar5 = piStack_54;
            if ((piStack_54 != (int *)0x0) &&
               (iVar9 = piStack_54[1], piStack_54[1] = iVar9 + -1, iVar9 == 0)) {
              uVar6 = CONCAT44(in_register_20000004,piStack_54);
              (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(uVar6);
              in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
              iVar9 = piVar5[2];
              if ((iVar9 == 0) || (piVar5[2] = iVar9 + -1, iVar9 == 0)) {
                uVar6 = CONCAT44(in_register_20000004,piVar5);
                (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar6);
                in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
              }
            }
            piVar5 = piStack_5c;
            if ((piStack_5c != (int *)0x0) &&
               (iVar9 = piStack_5c[1], piStack_5c[1] = iVar9 + -1, iVar9 == 0)) {
              uVar6 = CONCAT44(in_register_20000004,piStack_5c);
              (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(uVar6);
              in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
              iVar9 = piVar5[2];
              if ((iVar9 == 0) || (piVar5[2] = iVar9 + -1, iVar9 == 0)) {
                uVar6 = CONCAT44(in_register_20000004,piVar5);
                (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar6);
                in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
              }
            }
            piVar5 = piStack_7c;
            if ((piStack_7c != (int *)0x0) &&
               (iVar9 = piStack_7c[1], piStack_7c[1] = iVar9 + -1, iVar9 == 0)) {
              uVar6 = CONCAT44(in_register_20000004,piStack_7c);
              (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(uVar6);
              in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
              iVar9 = piVar5[2];
              if ((iVar9 == 0) || (piVar5[2] = iVar9 + -1, iVar9 == 0)) {
                uVar6 = CONCAT44(in_register_20000004,piVar5);
                (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar6);
                in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
              }
            }
            piVar5 = piStack_84;
            if ((piStack_84 != (int *)0x0) &&
               (iVar9 = piStack_84[1], piStack_84[1] = iVar9 + -1, iVar9 == 0)) {
              uVar6 = CONCAT44(in_register_20000004,piStack_84);
              (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(uVar6);
              in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
              iVar9 = piVar5[2];
              if ((iVar9 == 0) || (piVar5[2] = iVar9 + -1, iVar9 == 0)) {
                uVar6 = CONCAT44(in_register_20000004,piVar5);
                (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar6);
                in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
              }
            }
            piVar5 = piStack_8c;
            if ((piStack_8c != (int *)0x0) &&
               (iVar9 = piStack_8c[1], piStack_8c[1] = iVar9 + -1, iVar9 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))
                        (CONCAT44(in_register_20000004,piStack_8c));
              iVar9 = piVar5[2];
              if ((iVar9 == 0) || (piVar5[2] = iVar9 + -1, iVar9 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
              }
            }
            if (uStack_40 < 0) {
              unnamed_function_14769(uStack_44);
            }
          }
          if (cStack_1 < '\0') {
            unnamed_function_14769(pppuStack_c);
          }
          if (iVar8 == 0) goto code_r0x80871819;
          iVar8 = unnamed_function_5749(param1_00);
          if (iVar8 == 0) {
            dVar12 = unnamed_function_5753(param1_00);
          }
          else {
            lVar11 = unnamed_function_5751(param1_00);
            dVar12 = (double)lVar11;
          }
          uVar10 = unnamed_function_5280(dVar12);
          in_register_20000004 = (undefined4)((ulonglong)dVar12 >> 0x20);
          if (auStack_bc[7] < '\0') {
            unnamed_function_14769(auStack_c0);
            auStack_bc._4_4_ = 0;
            auVar2._8_8_ = 0;
            auVar2._0_8_ = auStack_bc._4_8_;
            _auStack_c0 = auVar2 << 0x40;
          }
          auStack_bc[7] = 2;
          auVar4._13_3_ = 0;
          auVar4._0_13_ = stack0xffffff43;
          _auStack_c0 = auVar4 << 0x18;
          auStack_c0._0_2_ = 0x6370;
          auStack_bc._8_4_ = uVar10;
        }
        else {
          iVar8 = unnamed_function_5749(param1_00);
          if (iVar8 == 0) {
            dVar12 = unnamed_function_5753(param1_00);
          }
          else {
            lVar11 = unnamed_function_5751(param1_00);
            dVar12 = (double)lVar11;
          }
          uVar10 = unnamed_function_5280(dVar12);
          in_register_20000004 = (undefined4)((ulonglong)dVar12 >> 0x20);
          if (auStack_bc[7] < '\0') {
            unnamed_function_14769(auStack_c0);
            _auStack_c0 = ZEXT812(0) << 0x20;
          }
          auStack_bc[7] = 3;
          auVar3._12_4_ = 0;
          auVar3._0_12_ = auStack_bc;
          _auStack_c0 = auVar3 << 0x20;
          auStack_c0._0_3_ = 0x6e7700;
          auStack_c0[0] = 0x6f;
          auStack_bc._8_4_ = uVar10;
        }
        goto code_r0x808714e7;
      }
    }
    else {
code_r0x808714e7:
      unnamed_function_5761(auStack_a0,param1_00);
      aiStack_70[0] = iVar13 + 0x4c;
      unnamed_function_575(auStack_38,aiStack_70,auStack_a0,auStack_a0);
      iVar8 = unnamed_function_5754(param1_01);
      if (iVar8 == 0) {
        uStack_8 = 0;
        pppuStack_c = (undefined4 ****)0x65657266;
        cStack_1 = '\x04';
        param6 = &pppuStack_c;
      }
      else {
        unnamed_function_5761(&pppuStack_c,param1_01);
        param6 = (undefined4 ****)pppuStack_c;
        if (-1 < cStack_1) {
          param6 = &pppuStack_c;
        }
      }
      uStack_40 = CONCAT17(3,(undefined7)uStack_40);
      uStack_44 = (undefined1 (*) [16])(uint)CONCAT12(uRam001474f0,uRam001474ee);
      unnamed_function_8793(aiStack_70,auStack_a0,auStack_c0,auStack_bc._8_4_,&uStack_b0,param6,0);
      unnamed_function_12902(auStack_38,iVar13 + 0x28,&uStack_44,aiStack_70);
      if ((piStack_14 != (int *)0x0) &&
         (iVar13 = piStack_14[1], piStack_14[1] = iVar13 + -1, iVar13 == 0)) {
        uVar6 = CONCAT44(in_register_20000004,piStack_14);
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar6);
        in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
        iVar13 = piStack_14[2];
        if ((iVar13 == 0) || (piStack_14[2] = iVar13 + -1, iVar13 == 0)) {
          uVar6 = CONCAT44(in_register_20000004,piStack_14);
          (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(uVar6);
          in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
        }
      }
      if ((piStack_1c != (int *)0x0) &&
         (iVar13 = piStack_1c[1], piStack_1c[1] = iVar13 + -1, iVar13 == 0)) {
        uVar6 = CONCAT44(in_register_20000004,piStack_1c);
        (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(uVar6);
        in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
        iVar13 = piStack_1c[2];
        if ((iVar13 == 0) || (piStack_1c[2] = iVar13 + -1, iVar13 == 0)) {
          uVar6 = CONCAT44(in_register_20000004,piStack_1c);
          (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(uVar6);
          in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
        }
      }
      if ((piStack_24 != (int *)0x0) &&
         (iVar13 = piStack_24[1], piStack_24[1] = iVar13 + -1, iVar13 == 0)) {
        uVar6 = CONCAT44(in_register_20000004,piStack_24);
        (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(uVar6);
        in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
        iVar13 = piStack_24[2];
        if ((iVar13 == 0) || (piStack_24[2] = iVar13 + -1, iVar13 == 0)) {
          uVar6 = CONCAT44(in_register_20000004,piStack_24);
          (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(uVar6);
          in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
        }
      }
      if ((piStack_4c != (int *)0x0) &&
         (iVar13 = piStack_4c[1], piStack_4c[1] = iVar13 + -1, iVar13 == 0)) {
        uVar6 = CONCAT44(in_register_20000004,piStack_4c);
        (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(uVar6);
        in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
        iVar13 = piStack_4c[2];
        if ((iVar13 == 0) || (piStack_4c[2] = iVar13 + -1, iVar13 == 0)) {
          uVar6 = CONCAT44(in_register_20000004,piStack_4c);
          (**(code **)((ulonglong)*(uint *)(*piStack_4c + 0x10) * 4))(uVar6);
          in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
        }
      }
      if ((piStack_54 != (int *)0x0) &&
         (iVar13 = piStack_54[1], piStack_54[1] = iVar13 + -1, iVar13 == 0)) {
        uVar6 = CONCAT44(in_register_20000004,piStack_54);
        (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(uVar6);
        in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
        iVar13 = piStack_54[2];
        if ((iVar13 == 0) || (piStack_54[2] = iVar13 + -1, iVar13 == 0)) {
          uVar6 = CONCAT44(in_register_20000004,piStack_54);
          (**(code **)((ulonglong)*(uint *)(*piStack_54 + 0x10) * 4))(uVar6);
          in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
        }
      }
      if ((piStack_5c != (int *)0x0) &&
         (iVar13 = piStack_5c[1], piStack_5c[1] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))
                  (CONCAT44(in_register_20000004,piStack_5c));
        iVar13 = piStack_5c[2];
        if ((iVar13 == 0) || (piStack_5c[2] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_5c + 0x10) * 4))(piStack_5c);
        }
      }
      if (uStack_40 < 0) {
        unnamed_function_14769(uStack_44);
      }
      if (cStack_1 < '\0') {
        unnamed_function_14769(pppuStack_c);
      }
      if (auStack_a0[0xb] < '\0') {
        unnamed_function_14769(auStack_a0._0_4_);
      }
    }
code_r0x80871819:
    if (auStack_bc[7] < '\0') {
      unnamed_function_14769(auStack_c0);
    }
  }
code_r0x80871832:
  if (iVar14 < 0) {
    unnamed_function_14769((char *)uStack_b0);
  }
code_r0x80871848:
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F8784   WASM index 8784  Address 0x8087188a */

/* WARNING: Removing unreachable block (ram,0x80871ef1) */
/* WARNING: Heritage AFTER dead removal. Example location: s0xfffffff0 : 0x80871910 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void unnamed_function_8784(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 in_register_20000004;
  undefined8 uVar3;
  undefined4 uVar4;
  char *param2_00;
  undefined4 uVar5;
  undefined8 *puVar6;
  int iVar7;
  longlong lVar8;
  double param1_00;
  int iVar9;
  int iVar10;
  undefined4 ****param6;
  undefined2 uStack_b4;
  undefined1 uStack_b2;
  undefined1 uStack_b1;
  undefined1 uStack_a9;
  int aiStack_a8 [5];
  int *piStack_94;
  int *piStack_8c;
  int *piStack_84;
  undefined4 uStack_80;
  char cStack_75;
  undefined4 ***pppuStack_74;
  undefined2 uStack_70;
  undefined1 uStack_6e;
  char cStack_69;
  undefined8 uStack_68;
  int iStack_60;
  undefined4 auStack_58 [2];
  undefined8 uStack_50;
  int *piStack_48;
  int *piStack_44;
  undefined1 auStack_40 [12];
  int *piStack_34;
  undefined1 auStack_30 [16];
  undefined8 uStack_20;
  int iStack_18;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  iVar9 = *param2;
  uVar4 = unnamed_function_7012(param3,0);
  param2_00 = (char *)unnamed_function_7012(param3,1);
  uVar5 = unnamed_function_7012(param3,2);
  uStack_8 = 0;
  uStack_10 = 0;
  if (*param2_00 != '\0') {
    unnamed_function_5761(&uStack_10,param2_00);
    iVar7 = CONCAT22(uStack_8._3_1_ >> 7,(short)uStack_8._3_1_);
    if ((iVar7 != 0) && ((iVar7 != 1 || ((char)uStack_10 != ' ')))) {
      unnamed_function_5761(auStack_58,uVar4);
      puVar6 = (undefined8 *)
               export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                         (auStack_58,0,0x13ad0c,1);
      iStack_18 = *(int *)(puVar6 + 1);
      uStack_20 = *puVar6;
      *puVar6 = 0;
      *(undefined4 *)(puVar6 + 1) = 0;
      if (uStack_50._3_1_ < '\0') {
        unnamed_function_14769(auStack_58[0]);
      }
      auStack_30 = ZEXT216(0);
      if (iStack_18 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_68,(undefined4)uStack_20,uStack_20._4_4_);
      }
      else {
        iStack_60 = iStack_18;
        uStack_68 = uStack_20;
      }
      uStack_50 = 0;
      auStack_58[0] = CONCAT31(auStack_58[0]._1_3_,3);
      piStack_44 = (int *)export::_Znwm(0x18);
      *piStack_44 = 0x174328;
      piStack_44[1] = 0;
      piStack_44[2] = 0;
      *(undefined8 *)(piStack_44 + 3) = uStack_68;
      piStack_44[5] = iStack_60;
      _auStack_40 = ZEXT216(0);
      uStack_68 = 0;
      iStack_60 = 0;
      piStack_48 = piStack_44 + 3;
      iVar7 = unnamed_function_8792(auStack_58,auStack_30);
      piVar1 = piStack_34;
      if ((piStack_34 != (int *)0x0) &&
         (iVar10 = piStack_34[1], piStack_34[1] = iVar10 + -1, iVar10 == 0)) {
        uVar3 = CONCAT44(in_register_20000004,piStack_34);
        (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(uVar3);
        in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar10 = piVar1[2];
        if ((iVar10 == 0) || (piVar1[2] = iVar10 + -1, iVar10 == 0)) {
          uVar3 = CONCAT44(in_register_20000004,piVar1);
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
          in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
      uVar2 = auStack_40._4_4_;
      if (((int *)auStack_40._4_4_ != (int *)0x0) &&
         (iVar10 = *(int *)(auStack_40._4_4_ + 4), *(int *)(auStack_40._4_4_ + 4) = iVar10 + -1,
         iVar10 == 0)) {
        uVar3 = CONCAT44(in_register_20000004,auStack_40._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_40._4_4_ + 8) * 4))(uVar3);
        in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar10 = *(int *)(uVar2 + 8);
        if ((iVar10 == 0) || (*(int *)(uVar2 + 8) = iVar10 + -1, iVar10 == 0)) {
          uVar3 = CONCAT44(in_register_20000004,uVar2);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar3);
          in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
      piVar1 = piStack_44;
      if ((piStack_44 != (int *)0x0) &&
         (iVar10 = piStack_44[1], piStack_44[1] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))
                  (CONCAT44(in_register_20000004,piStack_44));
        iVar10 = piVar1[2];
        if ((iVar10 == 0) || (piVar1[2] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      if (iStack_60 < 0) {
        unnamed_function_14769((undefined4)uStack_68);
      }
      if (iVar7 != 0) {
        aiStack_a8[0] = iVar9 + 0x4c;
        unnamed_function_575(auStack_58,aiStack_a8,&uStack_20,&uStack_20);
        iVar7 = unnamed_function_5754(uVar5);
        if (iVar7 == 0) {
          cStack_69 = '\x06';
          uStack_6e = 0;
          pppuStack_74 = ppppuRam00137e0f;
          uStack_70 = uRam00137e13;
        }
        else {
          unnamed_function_5761(&pppuStack_74,uVar5);
        }
        cStack_75 = '\x03';
        uStack_80 = (uint)CONCAT12(uRam001474f0,uRam001474ee);
        uStack_a9 = 3;
        uStack_b4 = uRam00147c10;
        uStack_b2 = uRam00147c12;
        uStack_b1 = 0;
        iVar7 = unnamed_function_5749(uVar4);
        if (iVar7 == 0) {
          param1_00 = unnamed_function_5753(uVar4);
        }
        else {
          lVar8 = unnamed_function_5751(uVar4);
          param1_00 = (double)lVar8;
        }
        uVar4 = unnamed_function_5280(param1_00);
        param6 = (undefined4 ****)pppuStack_74;
        if (-1 < cStack_69) {
          param6 = &pppuStack_74;
        }
        uVar5 = (undefined4)((ulonglong)param1_00 >> 0x20);
        unnamed_function_8793(aiStack_a8,&uStack_20,&uStack_b4,uVar4,&uStack_10,param6,1);
        unnamed_function_12902(auStack_58,iVar9 + 0x28,&uStack_80,aiStack_a8);
        piVar1 = piStack_34;
        if ((piStack_34 != (int *)0x0) &&
           (iVar9 = piStack_34[1], piStack_34[1] = iVar9 + -1, iVar9 == 0)) {
          uVar3 = CONCAT44(uVar5,piStack_34);
          (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(uVar3);
          uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
          iVar9 = piVar1[2];
          if ((iVar9 == 0) || (piVar1[2] = iVar9 + -1, iVar9 == 0)) {
            uVar3 = CONCAT44(uVar5,piVar1);
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
            uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
          }
        }
        uVar4 = auStack_40._4_4_;
        if (((int *)auStack_40._4_4_ != (int *)0x0) &&
           (iVar9 = *(int *)(auStack_40._4_4_ + 4), *(int *)(auStack_40._4_4_ + 4) = iVar9 + -1,
           iVar9 == 0)) {
          uVar3 = CONCAT44(uVar5,auStack_40._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_40._4_4_ + 8) * 4))(uVar3);
          uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
          iVar9 = *(int *)(uVar4 + 8);
          if ((iVar9 == 0) || (*(int *)(uVar4 + 8) = iVar9 + -1, iVar9 == 0)) {
            uVar3 = CONCAT44(uVar5,uVar4);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar3);
            uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
          }
        }
        piVar1 = piStack_44;
        if ((piStack_44 != (int *)0x0) &&
           (iVar9 = piStack_44[1], piStack_44[1] = iVar9 + -1, iVar9 == 0)) {
          uVar3 = CONCAT44(uVar5,piStack_44);
          (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(uVar3);
          uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
          iVar9 = piVar1[2];
          if ((iVar9 == 0) || (piVar1[2] = iVar9 + -1, iVar9 == 0)) {
            uVar3 = CONCAT44(uVar5,piVar1);
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
            uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
          }
        }
        if ((piStack_84 != (int *)0x0) &&
           (iVar9 = piStack_84[1], piStack_84[1] = iVar9 + -1, iVar9 == 0)) {
          uVar3 = CONCAT44(uVar5,piStack_84);
          (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(uVar3);
          uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
          iVar9 = piStack_84[2];
          if ((iVar9 == 0) || (piStack_84[2] = iVar9 + -1, iVar9 == 0)) {
            uVar3 = CONCAT44(uVar5,piStack_84);
            (**(code **)((ulonglong)*(uint *)(*piStack_84 + 0x10) * 4))(uVar3);
            uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
          }
        }
        if ((piStack_8c != (int *)0x0) &&
           (iVar9 = piStack_8c[1], piStack_8c[1] = iVar9 + -1, iVar9 == 0)) {
          uVar3 = CONCAT44(uVar5,piStack_8c);
          (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(uVar3);
          uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
          iVar9 = piStack_8c[2];
          if ((iVar9 == 0) || (piStack_8c[2] = iVar9 + -1, iVar9 == 0)) {
            uVar3 = CONCAT44(uVar5,piStack_8c);
            (**(code **)((ulonglong)*(uint *)(*piStack_8c + 0x10) * 4))(uVar3);
            uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
          }
        }
        if ((piStack_94 != (int *)0x0) &&
           (iVar9 = piStack_94[1], piStack_94[1] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(CONCAT44(uVar5,piStack_94));
          iVar9 = piStack_94[2];
          if ((iVar9 == 0) || (piStack_94[2] = iVar9 + -1, iVar9 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_94 + 0x10) * 4))(piStack_94);
          }
        }
        if (cStack_75 < '\0') {
          unnamed_function_14769(uStack_80);
        }
        if (cStack_69 < '\0') {
          unnamed_function_14769(pppuStack_74);
        }
      }
      if (auStack_30[0xb] < '\0') {
        unnamed_function_14769(auStack_30._0_4_);
      }
      if (iStack_18 < 0) {
        unnamed_function_14769((undefined4)uStack_20);
      }
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT216(0);
  *param1 = ZEXT216(0);
  return;
}



/* F8785   WASM index 8785  Address 0x80871f44 */

/* WARNING: Removing unreachable block (ram,0x808723b2) */
/* WARNING: Heritage AFTER dead removal. Example location: s0xfffffff0 : 0x80871fca */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void unnamed_function_8785(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  undefined8 uVar1;
  undefined4 uVar2;
  char *param2_00;
  undefined4 param1_00;
  int iVar3;
  undefined4 param2_01;
  undefined8 *puVar4;
  longlong lVar5;
  double param1_01;
  int iVar6;
  undefined4 ****param6;
  undefined4 uStack_9c;
  undefined1 uStack_98;
  undefined1 uStack_91;
  int aiStack_90 [5];
  int *piStack_7c;
  int *piStack_74;
  int *piStack_6c;
  undefined4 uStack_64;
  char cStack_59;
  undefined4 uStack_58;
  undefined1 uStack_54;
  char cStack_4d;
  int *piStack_44;
  int *piStack_3c;
  int *piStack_34;
  undefined4 ***pppuStack_2c;
  undefined1 uStack_28;
  undefined1 uStack_27;
  char cStack_21;
  undefined8 uStack_20;
  int iStack_18;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  iVar6 = *param2;
  uVar2 = unnamed_function_7012(param3,0);
  param2_00 = (char *)unnamed_function_7012(param3,1);
  param1_00 = unnamed_function_7012(param3,2);
  uStack_8 = 0;
  uStack_10 = 0;
  if (*param2_00 != '\0') {
    unnamed_function_5761(&uStack_10,param2_00);
    iVar3 = CONCAT22(uStack_8._3_1_ >> 7,(short)uStack_8._3_1_);
    if ((iVar3 != 0) && ((iVar3 != 1 || ((char)uStack_10 != ' ')))) {
      iVar3 = unnamed_function_5749(uVar2);
      if (iVar3 == 0) {
        param1_01 = unnamed_function_5753(uVar2);
      }
      else {
        lVar5 = unnamed_function_5751(uVar2);
        param1_01 = (double)lVar5;
      }
      param2_01 = unnamed_function_5280(param1_01);
      uStack_54 = 0;
      uStack_58 = 0x6f6e616e;
      cStack_4d = '\x04';
      uVar2 = (undefined4)((ulonglong)param1_01 >> 0x20);
      iVar3 = unnamed_function_8794(&uStack_58,param2_01);
      if (iVar3 != 0) {
        export::_ZNSt3__29to_stringEi(&uStack_58,param2_01);
        puVar4 = (undefined8 *)
                 export::
                 _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                           (&uStack_58,0,0x12e198,1);
        iStack_18 = *(int *)(puVar4 + 1);
        uStack_20 = *puVar4;
        *puVar4 = 0;
        *(undefined4 *)(puVar4 + 1) = 0;
        if (cStack_4d < '\0') {
          unnamed_function_14769(uStack_58);
        }
        aiStack_90[0] = iVar6 + 0x4c;
        unnamed_function_575(&uStack_58,aiStack_90,&uStack_20,&uStack_20);
        iVar3 = unnamed_function_5754(param1_00);
        if (iVar3 == 0) {
          cStack_21 = '\x05';
          uStack_27 = 0;
          pppuStack_2c = ppppuRam0013bbee;
          uStack_28 = uRam0013bbf2;
          param6 = &pppuStack_2c;
        }
        else {
          unnamed_function_5761(&pppuStack_2c,param1_00);
          param6 = (undefined4 ****)pppuStack_2c;
          if (-1 < cStack_21) {
            param6 = &pppuStack_2c;
          }
        }
        cStack_59 = '\x03';
        uStack_64 = (uint)CONCAT12(uRam001474f0,uRam001474ee);
        uStack_98 = 0;
        uStack_9c = 0x6f6e616e;
        uStack_91 = 4;
        unnamed_function_8793(aiStack_90,&uStack_20,&uStack_9c,param2_01,&uStack_10,param6,1);
        unnamed_function_12902(&uStack_58,iVar6 + 0x28,&uStack_64,aiStack_90);
        if ((piStack_34 != (int *)0x0) &&
           (iVar6 = piStack_34[1], piStack_34[1] = iVar6 + -1, iVar6 == 0)) {
          uVar1 = CONCAT44(uVar2,piStack_34);
          (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(uVar1);
          uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
          iVar6 = piStack_34[2];
          if ((iVar6 == 0) || (piStack_34[2] = iVar6 + -1, iVar6 == 0)) {
            uVar1 = CONCAT44(uVar2,piStack_34);
            (**(code **)((ulonglong)*(uint *)(*piStack_34 + 0x10) * 4))(uVar1);
            uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
          }
        }
        if ((piStack_3c != (int *)0x0) &&
           (iVar6 = piStack_3c[1], piStack_3c[1] = iVar6 + -1, iVar6 == 0)) {
          uVar1 = CONCAT44(uVar2,piStack_3c);
          (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(uVar1);
          uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
          iVar6 = piStack_3c[2];
          if ((iVar6 == 0) || (piStack_3c[2] = iVar6 + -1, iVar6 == 0)) {
            uVar1 = CONCAT44(uVar2,piStack_3c);
            (**(code **)((ulonglong)*(uint *)(*piStack_3c + 0x10) * 4))(uVar1);
            uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
          }
        }
        if ((piStack_44 != (int *)0x0) &&
           (iVar6 = piStack_44[1], piStack_44[1] = iVar6 + -1, iVar6 == 0)) {
          uVar1 = CONCAT44(uVar2,piStack_44);
          (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(uVar1);
          uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
          iVar6 = piStack_44[2];
          if ((iVar6 == 0) || (piStack_44[2] = iVar6 + -1, iVar6 == 0)) {
            uVar1 = CONCAT44(uVar2,piStack_44);
            (**(code **)((ulonglong)*(uint *)(*piStack_44 + 0x10) * 4))(uVar1);
            uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
          }
        }
        if ((piStack_6c != (int *)0x0) &&
           (iVar6 = piStack_6c[1], piStack_6c[1] = iVar6 + -1, iVar6 == 0)) {
          uVar1 = CONCAT44(uVar2,piStack_6c);
          (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(uVar1);
          uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
          iVar6 = piStack_6c[2];
          if ((iVar6 == 0) || (piStack_6c[2] = iVar6 + -1, iVar6 == 0)) {
            uVar1 = CONCAT44(uVar2,piStack_6c);
            (**(code **)((ulonglong)*(uint *)(*piStack_6c + 0x10) * 4))(uVar1);
            uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
          }
        }
        if ((piStack_74 != (int *)0x0) &&
           (iVar6 = piStack_74[1], piStack_74[1] = iVar6 + -1, iVar6 == 0)) {
          uVar1 = CONCAT44(uVar2,piStack_74);
          (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(uVar1);
          uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
          iVar6 = piStack_74[2];
          if ((iVar6 == 0) || (piStack_74[2] = iVar6 + -1, iVar6 == 0)) {
            uVar1 = CONCAT44(uVar2,piStack_74);
            (**(code **)((ulonglong)*(uint *)(*piStack_74 + 0x10) * 4))(uVar1);
            uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
          }
        }
        if ((piStack_7c != (int *)0x0) &&
           (iVar6 = piStack_7c[1], piStack_7c[1] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(CONCAT44(uVar2,piStack_7c));
          iVar6 = piStack_7c[2];
          if ((iVar6 == 0) || (piStack_7c[2] = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_7c + 0x10) * 4))(piStack_7c);
          }
        }
        if (cStack_59 < '\0') {
          unnamed_function_14769(uStack_64);
        }
        if (cStack_21 < '\0') {
          unnamed_function_14769(pppuStack_2c);
        }
        if (iStack_18 < 0) {
          unnamed_function_14769((undefined4)uStack_20);
        }
      }
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT216(0);
  *param1 = ZEXT216(0);
  return;
}



/* F8786   WASM index 8786  Address 0x80872405 */

void unnamed_function_8786(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined1 auStack_60 [8];
  undefined1 auStack_58 [16];
  undefined8 uStack_48;
  int *piStack_40;
  int *piStack_3c;
  undefined4 uStack_34;
  undefined1 uStack_30;
  undefined1 uStack_2f;
  char cStack_29;
  int aiStack_28 [5];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  iVar3 = *param2;
  aiStack_28[0] = iVar3 + 0x4c;
  unnamed_function_525(aiStack_28,*(undefined4 *)(iVar3 + 0x50));
  *(int *)(iVar3 + 0x4c) = iVar3 + 0x50;
  *(undefined8 *)(iVar3 + 0x50) = 0;
  cStack_29 = '\x05';
  uStack_34 = uRam00138286;
  uStack_30 = uRam0013828a;
  uStack_2f = 0;
  uStack_48 = 0;
  auStack_58 = ZEXT816(0);
  auStack_60[0] = 5;
  piStack_3c = (int *)export::_Znwm(0x18);
  piStack_3c[5] = 0;
  *piStack_3c = 0x174360;
  *(undefined1 (*) [16])(piStack_3c + 1) = ZEXT816(0);
  piStack_40 = piStack_3c + 3;
  unnamed_function_12902(aiStack_28,iVar3 + 0x28,&uStack_34,auStack_60);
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
  piVar2 = piStack_3c;
  if ((piStack_3c != (int *)0x0) && (iVar3 = piStack_3c[1], piStack_3c[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = uStack_48._4_4_;
  if ((uStack_48._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_48._4_4_[1], uStack_48._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_48._4_4_ + 8) * 4))(uStack_48._4_4_);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar1 = auStack_58._12_4_;
  if (((int *)auStack_58._12_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_58._12_4_ + 4), *(int *)(auStack_58._12_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._12_4_ + 8) * 4))(auStack_58._12_4_);
    iVar3 = *(int *)(uVar1 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar1 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  if (cStack_29 < '\0') {
    unnamed_function_14769(uStack_34);
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F8787   WASM index 8787  Address 0x8087273e */

/* WARNING: Removing unreachable block (ram,0x80872c1d) */

void unnamed_function_8787(undefined1 *param1,int *param2,undefined4 param3)

{
  undefined4 param3_00;
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  double dVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  short sVar9;
  undefined2 uVar10;
  int *piVar11;
  uint uVar12;
  uint uVar13;
  undefined8 uStack_b0;
  undefined4 auStack_a8 [2];
  undefined1 uStack_a0;
  undefined8 uStack_98;
  int *piStack_90;
  int *piStack_8c;
  undefined1 auStack_88 [12];
  int *piStack_7c;
  undefined4 *puStack_78;
  undefined4 uStack_74;
  undefined1 auStack_70 [20];
  int *piStack_5c;
  int *piStack_54;
  int *piStack_4c;
  undefined4 uStack_44;
  undefined1 uStack_39;
  undefined8 uStack_38;
  int iStack_30;
  int *piStack_24;
  int *piStack_1c;
  int *piStack_14;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  dVar6 = 0.0;
  iVar4 = *param2;
  uVar1 = unnamed_function_7012(param3,0);
  unnamed_function_5761(&uStack_c,uVar1);
  param3_00 = uStack_8;
  uVar1 = uStack_c;
  piVar5 = *(int **)(iVar4 + 0x50);
  if (piVar5 != (int *)0x0) {
    sVar9 = (short)(uStack_4._3_1_ >> 7);
    uVar3 = CONCAT22(sVar9,(short)uStack_4._3_1_);
    do {
      iVar2 = piVar5[4];
      uVar7 = (undefined1)iVar2;
      uVar8 = (undefined1)((uint)iVar2 >> 8);
      uVar10 = (undefined2)((uint)iVar2 >> 0x10);
      piVar11 = piVar5 + 4;
      uVar13 = (uint)*(char *)((int)piVar5 + 0x1b);
      if (-1 < (int)uVar13) {
        uVar7 = SUB41(piVar11,0);
        uVar8 = (undefined1)((uint)piVar11 >> 8);
        uVar10 = (undefined2)((uint)piVar11 >> 0x10);
      }
      uVar12 = piVar5[5];
      if (-1 < (int)uVar13) {
        uVar12 = uVar13;
      }
      uVar13 = uVar12;
      if (uVar3 <= uVar12) {
        uVar13 = uVar3;
      }
      iVar2 = unnamed_function_14743(&uStack_c,CONCAT22(uVar10,CONCAT11(uVar8,uVar7)),uVar13);
      if (iVar2 == 0) {
        if (uVar3 == uVar12) {
          uStack_39 = 3;
          uStack_44 = (uint)CONCAT12(uRam001362ff,uRam001362fd);
          auStack_a8[0] = 0x12eab4;
          if (sVar9 < 0) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (&uStack_38,uVar1,param3_00);
          }
          else {
            iStack_30 = uStack_4;
            uStack_38 = CONCAT44(uStack_8,uStack_c);
          }
          uStack_98 = 0;
          uStack_a0 = 3;
          piStack_8c = (int *)export::_Znwm(0x18);
          *piStack_8c = 0x174328;
          piStack_8c[1] = 0;
          piStack_8c[2] = 0;
          piStack_8c[5] = iStack_30;
          *(undefined8 *)(piStack_8c + 3) = uStack_38;
          uStack_74 = 1;
          _auStack_88 = ZEXT216(0);
          piStack_90 = piStack_8c + 3;
          puStack_78 = auStack_a8;
          uStack_b0 = CONCAT44(1,puStack_78);
          unnamed_function_5756(auStack_70,&uStack_b0);
          unnamed_function_12902(&uStack_38,iVar4 + 0x28,&uStack_44,auStack_70);
          uVar3 = unnamed_function_5754(&uStack_38);
          if ((piStack_14 != (int *)0x0) &&
             (iVar4 = piStack_14[1], piStack_14[1] = iVar4 + -1, iVar4 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
            iVar4 = piStack_14[2];
            if ((iVar4 == 0) || (piStack_14[2] = iVar4 + -1, iVar4 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
            }
          }
          if ((piStack_1c != (int *)0x0) &&
             (iVar4 = piStack_1c[1], piStack_1c[1] = iVar4 + -1, iVar4 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
            iVar4 = piStack_1c[2];
            if ((iVar4 == 0) || (piStack_1c[2] = iVar4 + -1, iVar4 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(piStack_1c);
            }
          }
          if ((piStack_24 != (int *)0x0) &&
             (iVar4 = piStack_24[1], piStack_24[1] = iVar4 + -1, iVar4 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
            iVar4 = piStack_24[2];
            if ((iVar4 == 0) || (piStack_24[2] = iVar4 + -1, iVar4 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(piStack_24);
            }
          }
          if ((piStack_4c != (int *)0x0) &&
             (iVar4 = piStack_4c[1], piStack_4c[1] = iVar4 + -1, iVar4 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
            iVar4 = piStack_4c[2];
            if ((iVar4 == 0) || (piStack_4c[2] = iVar4 + -1, iVar4 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_4c + 0x10) * 4))(piStack_4c);
            }
          }
          if ((piStack_54 != (int *)0x0) &&
             (iVar4 = piStack_54[1], piStack_54[1] = iVar4 + -1, iVar4 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
            iVar4 = piStack_54[2];
            if ((iVar4 == 0) || (piStack_54[2] = iVar4 + -1, iVar4 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_54 + 0x10) * 4))(piStack_54);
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
          piVar5 = piStack_7c;
          if ((piStack_7c != (int *)0x0) &&
             (iVar4 = piStack_7c[1], piStack_7c[1] = iVar4 + -1, iVar4 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
            iVar4 = piVar5[2];
            if ((iVar4 == 0) || (piVar5[2] = iVar4 + -1, iVar4 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
            }
          }
          uVar1 = auStack_88._4_4_;
          if (((int *)auStack_88._4_4_ != (int *)0x0) &&
             (iVar4 = *(int *)(auStack_88._4_4_ + 4), *(int *)(auStack_88._4_4_ + 4) = iVar4 + -1,
             iVar4 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_88._4_4_ + 8) * 4))(auStack_88._4_4_);
            iVar4 = *(int *)(uVar1 + 8);
            if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
            }
          }
          piVar5 = piStack_8c;
          if ((piStack_8c != (int *)0x0) &&
             (iVar4 = piStack_8c[1], piStack_8c[1] = iVar4 + -1, iVar4 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(piStack_8c);
            iVar4 = piVar5[2];
            if ((iVar4 == 0) || (piVar5[2] = iVar4 + -1, iVar4 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
            }
          }
          dVar6 = (double)uVar3;
          break;
        }
        if (uVar12 <= uVar3) goto code_r0x808727f1;
      }
      else if (-1 < iVar2) {
code_r0x808727f1:
        piVar5 = piVar5 + 1;
      }
      piVar5 = (int *)*piVar5;
    } while (piVar5 != (int *)0x0);
  }
  if (uStack_4 < 0) {
    unnamed_function_14769(uStack_c);
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *(double *)(param1 + 8) = dVar6;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT216(0);
  return;
}



/* F8788   WASM index 8788  Address 0x80872c84 */

undefined4 * unnamed_function_8788(undefined4 *param1)

{
  undefined4 *puStack_c;
  undefined4 *puStack_8;
  undefined4 *puStack_4;
  
  *param1 = 0x1c75d0;
  puStack_c = param1 + 0x13;
  unnamed_function_525(&puStack_c,param1[0x14]);
  unnamed_function_12899(param1 + 10);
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



/* F8789   WASM index 8789  Address 0x80872d24 */

void unnamed_function_8789(undefined4 *param1)

{
  undefined4 *puStack_c;
  undefined4 *puStack_8;
  undefined4 *puStack_4;
  
  *param1 = 0x1c75d0;
  puStack_c = param1 + 0x13;
  unnamed_function_525(&puStack_c,param1[0x14]);
  unnamed_function_12899(param1 + 10);
  *param1 = 0x1c720c;
  puStack_8 = param1 + 7;
  unnamed_function_8687(&puStack_8,param1[8]);
  puStack_4 = param1 + 4;
  unnamed_function_8688(&puStack_4,param1[5]);
  if (*(char *)((int)param1 + 0xf) < '\0') {
    unnamed_function_14769(param1[1]);
  }
  unnamed_function_14769(param1);
  return;
}



/* F8790   WASM index 8790  Address 0x80872dc7 */

void unnamed_function_8790(int param1,double param2)

{
  char cVar1;
  bool bVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined4 uVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  undefined4 *puVar10;
  uint uVar11;
  undefined1 uVar12;
  int *piVar13;
  int *piVar14;
  double dVar15;
  int iVar16;
  undefined8 uStack_1f0;
  undefined1 auStack_1e8 [16];
  undefined1 auStack_1d8 [16];
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  double dStack_1b8;
  undefined8 uStack_1b0;
  undefined1 auStack_1a8 [16];
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined1 auStack_188 [16];
  undefined1 auStack_178 [16];
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined4 uStack_148;
  int *piStack_144;
  undefined4 uStack_140;
  int iStack_13c;
  int *piStack_138;
  int *piStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined1 uStack_128;
  undefined7 uStack_127;
  double dStack_120;
  undefined8 uStack_118;
  undefined1 auStack_110 [16];
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined4 uStack_e8;
  int *piStack_e4;
  undefined4 uStack_e0;
  int iStack_dc;
  undefined4 uStack_d8;
  int iStack_d4;
  int *piStack_d0;
  int iStack_cc;
  undefined8 *puStack_c8;
  undefined4 uStack_c4;
  int iStack_c0;
  undefined4 uStack_bc;
  int *piStack_b8;
  int *piStack_b4;
  undefined1 auStack_b0 [12];
  int *piStack_a4;
  undefined8 **ppuStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined3 uStack_94;
  undefined1 uStack_91;
  char cStack_8d;
  int *piStack_84;
  int *piStack_7c;
  int *piStack_74;
  undefined4 uStack_6c;
  undefined2 uStack_68;
  undefined1 uStack_66;
  char cStack_61;
  uint uStack_60;
  undefined4 uStack_5c;
  undefined2 uStack_58;
  undefined1 uStack_56;
  char cStack_55;
  undefined4 uStack_54;
  undefined4 uStack_50;
  int *piStack_4c;
  undefined1 auStack_48 [8];
  undefined8 uStack_40;
  undefined8 uStack_38;
  int iStack_30;
  undefined1 uStack_28;
  undefined7 uStack_27;
  undefined8 uStack_20;
  undefined4 uStack_18;
  int *piStack_14;
  undefined8 uStack_10;
  int *piStack_8;
  int *piStack_4;
  
  dVar15 = 0.1;
  if (param2 <= 0.1) {
    dVar15 = param2;
  }
  *(double *)(param1 + 0x58) = dVar15 + *(double *)(param1 + 0x58);
  uStack_10 = 0;
  uStack_20 = 0;
  uStack_18 = 0;
  piStack_14 = (int *)0x0;
  uStack_28 = 5;
  piStack_4 = (int *)export::_Znwm(0x18);
  piStack_4[5] = 0;
  *piStack_4 = 0x174360;
  *(undefined1 (*) [16])(piStack_4 + 1) = ZEXT816(0);
  piStack_8 = piStack_4 + 3;
  uStack_56 = 0;
  cStack_55 = '\n';
  uStack_60 = (uint)uRam00135283;
  uStack_5c = (undefined4)((ulonglong)uRam00135283 >> 0x20);
  uStack_58 = uRam0013528b;
  iVar8 = unnamed_function_12918(&uStack_60);
  if (cStack_55 < '\0') {
    unnamed_function_14769(uStack_60);
  }
  if (iVar8 != 0) {
    piVar13 = *(int **)(param1 + 0x4c);
    while (piVar13 != (int *)(param1 + 0x50)) {
      piVar7 = piVar13 + 4;
      bVar2 = -1 < *(char *)((int)piVar13 + 0x1b);
      piVar14 = (int *)piVar13[4];
      if (bVar2) {
        piVar14 = piVar7;
      }
      cVar1 = (char)*piVar14;
      if (cVar1 == 'n') {
        if (bVar2) {
          iStack_30 = piVar13[6];
          uStack_38 = *(undefined8 *)piVar7;
        }
        else {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_38,(int *)piVar13[4],piVar13[5]);
        }
        piVar9 = (int *)export::_Znwm(0x18);
        *piVar9 = 0x174328;
        piVar9[1] = 0;
        piVar9[2] = 0;
        *(undefined8 *)(piVar9 + 3) = uStack_38;
        piVar9[5] = iStack_30;
        uStack_38 = 0;
        iStack_30 = 0;
        piVar6 = piVar9 + 3;
        uVar12 = 3;
        dVar15 = 0.0;
code_r0x80872fac:
        uStack_58 = 0;
        uStack_56 = 0;
        cStack_55 = '\0';
        uStack_54 = 0;
        uStack_50 = 0;
        piStack_4c = (int *)0x0;
        _auStack_48 = ZEXT816(0);
        uStack_60 = uStack_60 & 0xffffff00;
        cStack_61 = '\x06';
        uStack_6c = uRam0012f718;
        uStack_68 = uRam0012f71c;
        uStack_66 = 0;
        iStack_c0 = SUB84(dVar15,0);
        uStack_bc = (undefined4)((ulonglong)dVar15 >> 0x20);
        puStack_c8 = (undefined8 *)CONCAT31(puStack_c8._1_3_,uVar12);
        if (piVar9 != (int *)0x0) {
          piVar9[1] = piVar9[1] + 1;
        }
        _auStack_b0 = ZEXT816(0);
        uStack_9c = 1;
        ppuStack_a0 = &puStack_c8;
        uStack_160 = CONCAT44(1,ppuStack_a0);
        piStack_b8 = piVar6;
        piStack_b4 = piVar9;
        unnamed_function_5755(&uStack_98,&uStack_160);
        unnamed_function_12914(iVar8,&uStack_6c,&uStack_98,&uStack_60);
        piVar14 = piStack_74;
        if ((piStack_74 != (int *)0x0) &&
           (iVar16 = piStack_74[1], piStack_74[1] = iVar16 + -1, iVar16 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
          iVar16 = piVar14[2];
          if ((iVar16 == 0) || (piVar14[2] = iVar16 + -1, iVar16 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
          }
        }
        piVar14 = piStack_7c;
        if ((piStack_7c != (int *)0x0) &&
           (iVar16 = piStack_7c[1], piStack_7c[1] = iVar16 + -1, iVar16 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
          iVar16 = piVar14[2];
          if ((iVar16 == 0) || (piVar14[2] = iVar16 + -1, iVar16 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
          }
        }
        piVar14 = piStack_84;
        if ((piStack_84 != (int *)0x0) &&
           (iVar16 = piStack_84[1], piStack_84[1] = iVar16 + -1, iVar16 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(piStack_84);
          iVar16 = piVar14[2];
          if ((iVar16 == 0) || (piVar14[2] = iVar16 + -1, iVar16 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
          }
        }
        piVar14 = piStack_a4;
        if ((piStack_a4 != (int *)0x0) &&
           (iVar16 = piStack_a4[1], piStack_a4[1] = iVar16 + -1, iVar16 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(piStack_a4);
          iVar16 = piVar14[2];
          if ((iVar16 == 0) || (piVar14[2] = iVar16 + -1, iVar16 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
          }
        }
        uVar5 = auStack_b0._4_4_;
        if (((int *)auStack_b0._4_4_ != (int *)0x0) &&
           (iVar16 = *(int *)(auStack_b0._4_4_ + 4), *(int *)(auStack_b0._4_4_ + 4) = iVar16 + -1,
           iVar16 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b0._4_4_ + 8) * 4))(auStack_b0._4_4_);
          iVar16 = *(int *)(uVar5 + 8);
          if ((iVar16 == 0) || (*(int *)(uVar5 + 8) = iVar16 + -1, iVar16 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar5);
          }
        }
        piVar14 = piStack_b4;
        if ((piStack_b4 != (int *)0x0) &&
           (iVar16 = piStack_b4[1], piStack_b4[1] = iVar16 + -1, iVar16 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 8) * 4))(piStack_b4);
          iVar16 = piVar14[2];
          if ((iVar16 == 0) || (piVar14[2] = iVar16 + -1, iVar16 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
          }
        }
        if (cStack_61 < '\0') {
          unnamed_function_14769(uStack_6c);
        }
        iVar16 = unnamed_function_5754(&uStack_60);
        if (iVar16 != 0) {
          uStack_190 = CONCAT44(uStack_5c,uStack_60);
          auVar3._8_2_ = uStack_58;
          auVar3._0_8_ = uStack_190;
          auVar3[10] = uStack_56;
          auVar3[0xb] = cStack_55;
          auVar3._12_4_ = uStack_54;
          uStack_f0 = auVar3._8_8_;
          uStack_e8 = uStack_50;
          piStack_e4 = piStack_4c;
          piStack_d0 = (int *)piVar13[4];
          iStack_cc = piVar13[5];
          if (-1 < *(char *)((int)piVar13 + 0x1b)) {
            piStack_d0 = piVar7;
            iStack_cc = (int)*(char *)((int)piVar13 + 0x1b);
          }
          if (piStack_4c != (int *)0x0) {
            piStack_4c[1] = piStack_4c[1] + 1;
          }
          uStack_e0 = auStack_48._0_4_;
          iStack_dc = auStack_48._4_4_;
          if (auStack_48._4_4_ != 0) {
            *(int *)(auStack_48._4_4_ + 4) = *(int *)(auStack_48._4_4_ + 4) + 1;
          }
          uStack_d8 = (undefined4)uStack_40;
          iStack_d4 = (int)uStack_40._4_4_;
          if (uStack_40._4_4_ != (int *)0x0) {
            *(int *)((int)uStack_40._4_4_ + 4) = *(int *)((int)uStack_40._4_4_ + 4) + 1;
          }
          uStack_168 = CONCAT44(iStack_cc,piStack_d0);
          auStack_188._8_4_ = uStack_50;
          auStack_188._0_8_ = uStack_f0;
          auStack_188._12_4_ = piStack_4c;
          auStack_178 = _auStack_48;
          uStack_f8 = uStack_190;
          unnamed_function_7016(&uStack_28,&uStack_168,&uStack_190);
        }
        piVar14 = uStack_40._4_4_;
        if ((uStack_40._4_4_ != (int *)0x0) &&
           (iVar16 = uStack_40._4_4_[1], uStack_40._4_4_[1] = iVar16 + -1, iVar16 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_40._4_4_ + 8) * 4))(uStack_40._4_4_);
          iVar16 = piVar14[2];
          if ((iVar16 == 0) || (piVar14[2] = iVar16 + -1, iVar16 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
          }
        }
        uVar5 = auStack_48._4_4_;
        if (((int *)auStack_48._4_4_ != (int *)0x0) &&
           (iVar16 = *(int *)(auStack_48._4_4_ + 4), *(int *)(auStack_48._4_4_ + 4) = iVar16 + -1,
           iVar16 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_48._4_4_ + 8) * 4))(auStack_48._4_4_);
          iVar16 = *(int *)(uVar5 + 8);
          if ((iVar16 == 0) || (*(int *)(uVar5 + 8) = iVar16 + -1, iVar16 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar5);
          }
        }
        piVar14 = piStack_4c;
        if ((piStack_4c != (int *)0x0) &&
           (iVar16 = piStack_4c[1], piStack_4c[1] = iVar16 + -1, iVar16 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
          iVar16 = piVar14[2];
          if ((iVar16 == 0) || (piVar14[2] = iVar16 + -1, iVar16 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
          }
        }
        if ((piVar9 != (int *)0x0) && (iVar16 = piVar9[1], piVar9[1] = iVar16 + -1, iVar16 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
          iVar16 = piVar9[2];
          if ((iVar16 == 0) || (piVar9[2] = iVar16 + -1, iVar16 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
          }
        }
      }
      else if (((((((cVar1 == 'o') || (cVar1 == 'p')) || (cVar1 == 'q')) ||
                 ((cVar1 == 'r' || (cVar1 == 's')))) ||
                ((cVar1 == 't' || ((cVar1 == 'u' || (cVar1 == 'v')))))) || (cVar1 == 'w')) ||
              (((cVar1 == 'x' || (cVar1 == 'y')) || (cVar1 != 'z')))) {
        uVar12 = 2;
        piVar6 = (int *)0x0;
        piVar9 = (int *)0x0;
        dVar15 = unnamed_function_14765(piVar14,0);
        goto code_r0x80872fac;
      }
      piVar14 = (int *)piVar13[1];
      piVar7 = piVar13;
      if ((int *)piVar13[1] == (int *)0x0) {
        do {
          piVar13 = (int *)piVar7[2];
          bVar2 = piVar7 != (int *)*piVar13;
          piVar7 = piVar13;
        } while (bVar2);
      }
      else {
        do {
          piVar13 = piVar14;
          piVar14 = (int *)*piVar13;
        } while ((int *)*piVar13 != (int *)0x0);
      }
    }
  }
  auVar4._8_8_ = 0;
  auVar4._0_8_ = uStack_40;
  _auStack_48 = auVar4 << 0x40;
  uStack_58 = 0;
  uStack_56 = 0;
  cStack_55 = 0;
  uStack_54 = 0;
  uStack_50 = 0;
  piStack_4c = (int *)0x0;
  uStack_60 = CONCAT31(uStack_60._1_3_,5);
  puVar10 = (undefined4 *)export::_Znwm(0x18);
  puVar10[5] = 0;
  *puVar10 = 0x174360;
  *(undefined1 (*) [16])(puVar10 + 1) = ZEXT816(0);
  uStack_fc = 2;
  uStack_100 = 0x13a1d1;
  uStack_40._0_4_ = puVar10 + 3;
  uStack_40._4_4_ = puVar10;
  cStack_8d = '\a';
  uStack_98 = uRam0012ef47;
  uStack_94 = uRam0012ef4b;
  uStack_91 = 0;
  puStack_c8 = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puStack_c8 + 0xb) = 0;
  *puStack_c8 = CONCAT17((undefined1)uRam00133cfb,uRam00133cf4);
  *(undefined4 *)((int)puStack_c8 + 7) = uRam00133cfb;
  uStack_c4 = 0xb;
  iStack_c0 = -0x7ffffff0;
  uVar11 = unnamed_function_11894(&uStack_98,&puStack_c8);
  uStack_128 = 1;
  uStack_118 = 0;
  auStack_110 = ZEXT816(0);
  uStack_1b0 = 0;
  auStack_1a8 = ZEXT816(0);
  dStack_1b8 = (double)uVar11;
  uStack_198 = CONCAT44(uStack_fc,uStack_100);
  uStack_1c0 = CONCAT71(uStack_127,1);
  dStack_120 = dStack_1b8;
  unnamed_function_7016(&uStack_60,&uStack_198,&uStack_1c0);
  if (iStack_c0 < 0) {
    unnamed_function_14769(puStack_c8);
  }
  if (cStack_8d < '\0') {
    unnamed_function_14769(uStack_98);
  }
  uStack_12c = 5;
  uStack_130 = 0x1344ee;
  uStack_1f0 = CONCAT71(uStack_27,uStack_28);
  uStack_150 = uStack_20;
  uStack_148 = uStack_18;
  piStack_144 = piStack_14;
  if (piStack_14 != (int *)0x0) {
    piStack_14[1] = piStack_14[1] + 1;
  }
  uStack_140 = (undefined4)uStack_10;
  iStack_13c = (int)uStack_10._4_4_;
  if (uStack_10._4_4_ != (int *)0x0) {
    *(int *)((int)uStack_10._4_4_ + 4) = *(int *)((int)uStack_10._4_4_ + 4) + 1;
  }
  piStack_138 = piStack_8;
  piStack_134 = piStack_4;
  if (piStack_4 != (int *)0x0) {
    piStack_4[1] = piStack_4[1] + 1;
  }
  uStack_1c8 = 0x5001344ee;
  auStack_1e8._8_4_ = uStack_18;
  auStack_1e8._0_8_ = uStack_20;
  auStack_1e8._12_4_ = piStack_14;
  auStack_1d8._8_4_ = piStack_8;
  auStack_1d8._0_8_ = uStack_10;
  auStack_1d8._12_4_ = piStack_4;
  uStack_158 = uStack_1f0;
  unnamed_function_7016(&uStack_60,&uStack_1c8,&uStack_1f0);
  iVar8 = unnamed_function_12901(param1 + 0x28);
  iVar16 = *(int *)(param1 + 0x48);
  if ((iVar8 == iVar16) && (iVar16 != 0)) {
    unnamed_function_241(iVar16 + 0x68,&uStack_60);
  }
  piVar13 = uStack_40._4_4_;
  if ((uStack_40._4_4_ != (int *)0x0) &&
     (iVar8 = uStack_40._4_4_[1], uStack_40._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_40._4_4_ + 8) * 4))(uStack_40._4_4_);
    iVar8 = piVar13[2];
    if ((iVar8 == 0) || (piVar13[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
    }
  }
  uVar5 = auStack_48._4_4_;
  if (((int *)auStack_48._4_4_ != (int *)0x0) &&
     (iVar8 = *(int *)(auStack_48._4_4_ + 4), *(int *)(auStack_48._4_4_ + 4) = iVar8 + -1,
     iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_48._4_4_ + 8) * 4))(auStack_48._4_4_);
    iVar8 = *(int *)(uVar5 + 8);
    if ((iVar8 == 0) || (*(int *)(uVar5 + 8) = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar5);
    }
  }
  piVar13 = piStack_4c;
  if ((piStack_4c != (int *)0x0) && (iVar8 = piStack_4c[1], piStack_4c[1] = iVar8 + -1, iVar8 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
    iVar8 = piVar13[2];
    if ((iVar8 == 0) || (piVar13[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
    }
  }
  piVar13 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar8 = piStack_4[1], piStack_4[1] = iVar8 + -1, iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar8 = piVar13[2];
    if ((iVar8 == 0) || (piVar13[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
    }
  }
  piVar13 = uStack_10._4_4_;
  if ((uStack_10._4_4_ != (int *)0x0) &&
     (iVar8 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
    iVar8 = piVar13[2];
    if ((iVar8 == 0) || (piVar13[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
    }
  }
  piVar13 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar8 = piStack_14[1], piStack_14[1] = iVar8 + -1, iVar8 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar8 = piVar13[2];
    if ((iVar8 == 0) || (piVar13[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
    }
  }
  return;
}



/* F8791   WASM index 8791  Address 0x80873a32 */

void unnamed_function_8791(int param1)

{
  unnamed_function_11904(param1);
  unnamed_function_12900(param1 + 0x28);
  *(undefined4 *)(param1 + 0x48) = 0;
  return;
}



/* F8792   WASM index 8792  Address 0x80873a4a */

undefined4 unnamed_function_8792(char *param1,undefined8 *param2)

{
  bool bVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 *param1_00;
  double dVar6;
  char *pcVar7;
  undefined8 *puVar8;
  int param2_00;
  int iVar9;
  undefined8 uStack_a8;
  undefined1 auStack_a0 [8];
  double dStack_98;
  undefined8 uStack_90;
  undefined1 auStack_88 [12];
  int *piStack_7c;
  undefined1 *puStack_78;
  undefined4 uStack_74;
  undefined8 uStack_70;
  undefined1 uStack_68;
  undefined1 uStack_67;
  char cStack_65;
  int *piStack_5c;
  int *piStack_54;
  int *piStack_4c;
  undefined8 *puStack_44;
  longlong lStack_40;
  undefined4 uStack_38;
  undefined1 uStack_34;
  char cStack_2d;
  int *piStack_24;
  int *piStack_1c;
  int *piStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  uVar3 = 0;
  if ((iRam001f541c != 0) && (*param1 == '\x03')) {
    puVar8 = *(undefined8 **)(param1 + 0x10);
    if (*(char *)((int)puVar8 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_10,*(undefined4 *)puVar8,*(undefined4 *)((int)puVar8 + 4));
    }
    else {
      uStack_8 = *(int *)(puVar8 + 1);
      uStack_10 = *puVar8;
    }
    bVar1 = -1 < uStack_8._3_1_;
    iVar4 = uStack_10._4_4_;
    if (bVar1) {
      iVar4 = (int)uStack_8._3_1_;
    }
    if (iVar4 != 0) {
      pcVar7 = (char *)uStack_10;
      if (bVar1) {
        pcVar7 = (char *)&uStack_10;
      }
      if (*pcVar7 == 'n') {
        uVar5 = 1;
        pcVar7 = (char *)uStack_10;
        if (bVar1) {
          pcVar7 = (char *)&uStack_10;
        }
        dVar6 = unnamed_function_14765(pcVar7 + 1,0);
        uStack_34 = 0;
        uStack_38 = 0x7363706e;
        cStack_2d = '\x04';
        iVar4 = unnamed_function_12529(&uStack_38);
        if (iVar4 != 0) {
          cStack_65 = '\t';
          uStack_67 = 0;
          uStack_70 = uRam0013615b;
          uStack_68 = uRam00136163;
          uVar5 = unnamed_function_12529(&uStack_70);
          if (cStack_65 < '\0') {
            unnamed_function_14769((undefined4)uStack_70);
          }
          uVar5 = uVar5 ^ 1;
        }
        if (cStack_2d < '\0') {
          unnamed_function_14769(uStack_38);
        }
        if (uVar5 == 0) {
          puStack_44 = (undefined8 *)export::_Znwm(0x10);
          *(undefined1 *)((int)puStack_44 + 0xd) = 0;
          *(ulonglong *)((int)puStack_44 + 5) = CONCAT53(uRam001336f9,uRam001336f6);
          *puStack_44 = CONCAT35(uRam001336f6,uRam001336f1);
          uStack_74 = 1;
          lStack_40 = -0x7fffffeffffffff3;
          puStack_78 = auStack_a0;
          uStack_a8 = CONCAT44(1,puStack_78);
          uStack_90 = 0;
          param2_00 = (int)dVar6;
          dStack_98 = (double)param2_00;
          auStack_a0[0] = 2;
          _auStack_88 = ZEXT816(0);
          unnamed_function_5755(&uStack_70,&uStack_a8);
          unnamed_function_12527(&uStack_38,&puStack_44,&uStack_70);
          iVar4 = unnamed_function_7010(&uStack_38);
          if ((piStack_14 != (int *)0x0) &&
             (iVar9 = piStack_14[1], piStack_14[1] = iVar9 + -1, iVar9 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
            iVar9 = piStack_14[2];
            if ((iVar9 == 0) || (piStack_14[2] = iVar9 + -1, iVar9 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
            }
          }
          if ((piStack_1c != (int *)0x0) &&
             (iVar9 = piStack_1c[1], piStack_1c[1] = iVar9 + -1, iVar9 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
            iVar9 = piStack_1c[2];
            if ((iVar9 == 0) || (piStack_1c[2] = iVar9 + -1, iVar9 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(piStack_1c);
            }
          }
          if ((piStack_24 != (int *)0x0) &&
             (iVar9 = piStack_24[1], piStack_24[1] = iVar9 + -1, iVar9 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
            iVar9 = piStack_24[2];
            if ((iVar9 == 0) || (piStack_24[2] = iVar9 + -1, iVar9 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(piStack_24);
            }
          }
          if ((piStack_4c != (int *)0x0) &&
             (iVar9 = piStack_4c[1], piStack_4c[1] = iVar9 + -1, iVar9 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
            iVar9 = piStack_4c[2];
            if ((iVar9 == 0) || (piStack_4c[2] = iVar9 + -1, iVar9 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_4c + 0x10) * 4))(piStack_4c);
            }
          }
          if ((piStack_54 != (int *)0x0) &&
             (iVar9 = piStack_54[1], piStack_54[1] = iVar9 + -1, iVar9 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
            iVar9 = piStack_54[2];
            if ((iVar9 == 0) || (piStack_54[2] = iVar9 + -1, iVar9 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_54 + 0x10) * 4))(piStack_54);
            }
          }
          if ((piStack_5c != (int *)0x0) &&
             (iVar9 = piStack_5c[1], piStack_5c[1] = iVar9 + -1, iVar9 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
            iVar9 = piStack_5c[2];
            if ((iVar9 == 0) || (piStack_5c[2] = iVar9 + -1, iVar9 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_5c + 0x10) * 4))(piStack_5c);
            }
          }
          piVar2 = piStack_7c;
          if ((piStack_7c != (int *)0x0) &&
             (iVar9 = piStack_7c[1], piStack_7c[1] = iVar9 + -1, iVar9 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
            iVar9 = piVar2[2];
            if ((iVar9 == 0) || (piVar2[2] = iVar9 + -1, iVar9 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
            }
          }
          uVar3 = auStack_88._4_4_;
          if (((int *)auStack_88._4_4_ != (int *)0x0) &&
             (iVar9 = *(int *)(auStack_88._4_4_ + 4), *(int *)(auStack_88._4_4_ + 4) = iVar9 + -1,
             iVar9 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_88._4_4_ + 8) * 4))(auStack_88._4_4_);
            iVar9 = *(int *)(uVar3 + 8);
            if ((iVar9 == 0) || (*(int *)(uVar3 + 8) = iVar9 + -1, iVar9 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
            }
          }
          piVar2 = uStack_90._4_4_;
          if ((uStack_90._4_4_ != (int *)0x0) &&
             (iVar9 = uStack_90._4_4_[1], uStack_90._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*uStack_90._4_4_ + 8) * 4))(uStack_90._4_4_);
            iVar9 = piVar2[2];
            if ((iVar9 == 0) || (piVar2[2] = iVar9 + -1, iVar9 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
            }
          }
          if (lStack_40 < 0) {
            unnamed_function_14769(puStack_44);
          }
          uVar3 = 0;
          if (iVar4 != 0) {
            param1_00 = (undefined4 *)unnamed_function_547(&uStack_38,0x147c10);
            iVar4 = unnamed_function_8794(param1_00,param2_00);
            if (*(char *)((int)param1_00 + 0xb) < '\0') {
              unnamed_function_14769(*param1_00);
            }
            if (iVar4 != 0) {
              puVar8 = (undefined8 *)unnamed_function_547(&uStack_38,0x147c10);
              *(int *)((int)puVar8 + 0xc) = param2_00;
              if (*(char *)((int)param2 + 0xb) < '\0') {
                unnamed_function_14769(*(undefined4 *)param2);
                *(undefined4 *)(param2 + 1) = 0;
                *param2 = 0;
              }
              *(undefined4 *)(param2 + 1) = *(undefined4 *)(puVar8 + 1);
              *param2 = *puVar8;
              *(undefined1 *)((int)puVar8 + 0xb) = 0;
              *(undefined1 *)puVar8 = 0;
              *(undefined4 *)((int)param2 + 0xc) = *(undefined4 *)((int)puVar8 + 0xc);
              if (*(char *)((int)puVar8 + 0xb) < '\0') {
                unnamed_function_14769(*(undefined4 *)puVar8);
              }
              uVar3 = 1;
            }
          }
        }
      }
    }
    if (uStack_8 < 0) {
      unnamed_function_14769((char *)uStack_10);
    }
  }
  return uVar3;
}



/* F8793   WASM index 8793  Address 0x80874048 */

void unnamed_function_8793
               (undefined1 *param1,undefined8 *param2,undefined8 *param3,int param4,uint *param5,
               undefined4 param6,int param7)

{
  undefined1 auVar1 [16];
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint *puVar5;
  uint uVar6;
  uint *puVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined8 uStack_2d0;
  undefined8 uStack_2c8;
  undefined8 uStack_2c0;
  undefined1 auStack_2b8 [16];
  undefined8 uStack_2a8;
  undefined1 auStack_2a0 [16];
  undefined8 uStack_290;
  undefined8 uStack_288;
  undefined8 uStack_280;
  undefined8 uStack_278;
  undefined8 uStack_270;
  double dStack_268;
  undefined8 uStack_260;
  undefined1 auStack_258 [16];
  undefined8 uStack_248;
  undefined1 auStack_240 [16];
  undefined8 uStack_230;
  undefined1 auStack_228 [16];
  undefined8 uStack_218;
  undefined8 uStack_210;
  double dStack_208;
  undefined8 uStack_200;
  undefined1 auStack_1f8 [16];
  undefined8 uStack_1e8;
  undefined1 auStack_1e0 [16];
  undefined8 uStack_1d0;
  undefined1 auStack_1c8 [16];
  undefined8 uStack_1b8;
  undefined1 auStack_1b0 [16];
  undefined8 uStack_1a0;
  undefined1 auStack_198 [16];
  undefined8 uStack_188;
  undefined1 uStack_180;
  undefined7 uStack_17f;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined1 auStack_168 [16];
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined1 uStack_150;
  undefined7 uStack_14f;
  undefined8 uStack_148;
  undefined4 *puStack_140;
  undefined4 *puStack_13c;
  undefined1 auStack_138 [16];
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined1 uStack_120;
  undefined7 uStack_11f;
  double dStack_118;
  undefined8 uStack_110;
  undefined1 auStack_108 [16];
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined8 uStack_f0;
  uint uStack_e8;
  undefined1 uStack_e0;
  undefined7 uStack_df;
  undefined8 uStack_d8;
  undefined4 *puStack_d0;
  undefined4 *puStack_cc;
  undefined1 auStack_c8 [16];
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined1 uStack_b0;
  undefined7 uStack_af;
  double dStack_a8;
  undefined8 uStack_a0;
  undefined1 auStack_98 [16];
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined8 uStack_80;
  int iStack_78;
  undefined1 uStack_70;
  undefined7 uStack_6f;
  undefined8 uStack_68;
  undefined4 *puStack_60;
  undefined4 *puStack_5c;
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
  
  auVar1 = (undefined1  [16])0x0;
  *(undefined8 *)(param1 + 0x18) = 0;
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *param1 = 5;
  puVar2 = (undefined4 *)export::_Znwm(0x18);
  puVar2[5] = 0;
  *puVar2 = 0x174360;
  *(undefined1 (*) [16])(puVar2 + 1) = ZEXT816(0);
  *(undefined4 **)(param1 + 0x24) = puVar2;
  *(undefined4 **)(param1 + 0x20) = puVar2 + 3;
  uStack_4 = 3;
  uStack_8 = 0x12eab4;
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
  auStack_198 = ZEXT816(0);
  puStack_20 = puStack_1c + 3;
  uStack_40 = 0;
  iStack_38 = 0;
  auStack_1b0._1_7_ = uStack_2f;
  auStack_1b0[0] = uStack_30;
  auStack_1b0._8_8_ = uStack_28;
  uStack_188 = CONCAT44(uStack_4,uStack_8);
  uStack_1a0 = CONCAT44(puStack_1c,puStack_20);
  auStack_18 = auStack_198;
  unnamed_function_7016(param1,&uStack_188,auStack_1b0);
  if (iStack_38 < 0) {
    unnamed_function_14769((undefined4)uStack_40);
  }
  uStack_44 = 4;
  uStack_48 = 0x1460d2;
  if (*(char *)((int)param3 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_80,*(undefined4 *)param3,*(undefined4 *)((int)param3 + 4));
  }
  else {
    iStack_78 = *(int *)(param3 + 1);
    uStack_80 = *param3;
  }
  uStack_68 = 0;
  uStack_70 = 3;
  puStack_5c = (undefined4 *)export::_Znwm(0x18);
  *puStack_5c = 0x174328;
  *(undefined8 *)(puStack_5c + 1) = 0;
  puStack_5c[5] = iStack_78;
  *(undefined8 *)(puStack_5c + 3) = uStack_80;
  auStack_1c8 = ZEXT816(0);
  puStack_60 = puStack_5c + 3;
  uStack_80 = 0;
  iStack_78 = 0;
  auStack_1e0._1_7_ = uStack_6f;
  auStack_1e0[0] = uStack_70;
  auStack_1e0._8_8_ = uStack_68;
  uStack_1b8 = CONCAT44(uStack_44,uStack_48);
  uStack_1d0 = CONCAT44(puStack_5c,puStack_60);
  auStack_58 = auStack_1c8;
  unnamed_function_7016(param1,&uStack_1b8,auStack_1e0);
  if (iStack_78 < 0) {
    unnamed_function_14769((undefined4)uStack_80);
  }
  uStack_84 = 2;
  uStack_88 = 0x146670;
  uStack_b0 = 2;
  uStack_a0 = 0;
  auStack_98 = ZEXT816(0);
  uStack_200 = 0;
  auStack_1f8 = ZEXT816(0);
  dStack_208 = (double)param4;
  uStack_1e8 = 0x200146670;
  uStack_210 = CONCAT71(uStack_af,2);
  dStack_a8 = dStack_208;
  unnamed_function_7016(param1,&uStack_1e8,&uStack_210);
  uStack_b4 = 4;
  uStack_b8 = 0x130738;
  if ((char)*(byte *)((int)param5 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_f0,*param5,param5[1]);
  }
  else {
    uStack_e8 = param5[2];
    uStack_f0 = *(undefined8 *)param5;
  }
  uStack_d8 = 0;
  uStack_e0 = 3;
  puStack_cc = (undefined4 *)export::_Znwm(0x18);
  *puStack_cc = 0x174328;
  *(undefined8 *)(puStack_cc + 1) = 0;
  puStack_cc[5] = uStack_e8;
  *(undefined8 *)(puStack_cc + 3) = uStack_f0;
  auStack_228 = ZEXT816(0);
  puStack_d0 = puStack_cc + 3;
  uStack_f0 = 0;
  uStack_e8 = 0;
  auStack_240._1_7_ = uStack_df;
  auStack_240[0] = uStack_e0;
  auStack_240._8_8_ = uStack_d8;
  uStack_218 = CONCAT44(uStack_b4,uStack_b8);
  uStack_230 = CONCAT44(puStack_cc,puStack_d0);
  auStack_c8 = auStack_228;
  unnamed_function_7016(param1,&uStack_218,auStack_240);
  if ((int)uStack_e8 < 0) {
    unnamed_function_14769((undefined4)uStack_f0);
  }
  uStack_f4 = 3;
  uStack_f8 = 0x13a8f3;
  uVar12 = (uint)(char)*(byte *)((int)param5 + 0xb);
  uVar3 = param5[1];
  if (-1 < (int)uVar12) {
    uVar3 = uVar12;
  }
  if (uVar3 == 0) {
    dStack_268 = 0.0;
    goto code_r0x80874627;
  }
  uVar6 = 0;
  puVar5 = (uint *)*param5;
  if (-1 < (int)uVar12) {
    puVar5 = param5;
  }
  puVar7 = puVar5;
  if (uVar3 < 4) {
code_r0x808745ea:
    do {
      uVar6 = uVar6 + (-0x41 < (char)(byte)*puVar7) + (uint)(0xef < (byte)*puVar7);
      puVar7 = (uint *)((int)puVar7 + 1);
    } while (puVar7 != (uint *)((int)puVar5 + uVar3));
  }
  else {
    uVar13 = uVar3 & 0xfffffffc;
    uVar12 = uVar13;
    do {
      auVar14._8_8_ = 0xbfbfbfbfbfbfbfbf;
      auVar14._0_8_ = 0xbfbfbfbfbfbfbfbf;
      auVar14 = i8x16_gt_s(auVar14,ZEXT416(*puVar7));
      auVar14 = i16x8_extend_low_i8x16_u(auVar14);
      auVar14 = i32x4_extend_low_i16x8_u(auVar14);
      auVar15._8_8_ = 0x100000001;
      auVar15._0_8_ = 0x100000001;
      auVar14 = auVar14 & auVar15;
      iVar9 = auVar1._4_4_;
      iVar10 = auVar1._8_4_;
      iVar11 = auVar1._12_4_;
      auVar16._8_8_ = 0xefefefefefefefef;
      auVar16._0_8_ = 0xefefefefefefefef;
      auVar15 = i8x16_gt_u(auVar16,ZEXT416(*puVar7));
      auVar15 = i16x8_extend_low_i8x16_u(auVar15);
      auVar15 = i32x4_extend_low_i16x8_u(auVar15);
      auVar17._8_8_ = 0x100000001;
      auVar17._0_8_ = 0x100000001;
      auVar15 = auVar15 & auVar17;
      auVar1._0_4_ = auVar1._0_4_ + auVar14._0_4_ + auVar15._0_4_;
      auVar1._4_4_ = iVar9 + auVar14._4_4_ + auVar15._4_4_;
      auVar1._8_4_ = iVar10 + auVar14._8_4_ + auVar15._8_4_;
      auVar1._12_4_ = iVar11 + auVar14._12_4_ + auVar15._12_4_;
      puVar7 = puVar7 + 1;
      uVar12 = uVar12 - 4;
    } while (uVar12 != 0);
    uVar6 = auVar1._0_4_ + auVar1._8_4_ +
            auVar1._4_4_ +
            (int)(CONCAT17((char)((uint)auVar1._12_4_ >> 0x18),
                           CONCAT16((char)((uint)auVar1._12_4_ >> 0x10),
                                    CONCAT15((char)((uint)auVar1._12_4_ >> 8),
                                             CONCAT14((char)auVar1._12_4_,auVar1._8_4_)))) >> 0x20);
    puVar7 = (uint *)((int)puVar5 + uVar13);
    if (uVar13 != uVar3) goto code_r0x808745ea;
  }
  dStack_268 = (double)uVar6;
code_r0x80874627:
  uStack_120 = 2;
  uStack_110 = 0;
  auStack_108 = ZEXT816(0);
  uStack_248 = 0x30013a8f3;
  uStack_260 = 0;
  auStack_258 = ZEXT816(0);
  uStack_270 = CONCAT71(uStack_11f,2);
  dStack_118 = dStack_268;
  unnamed_function_7016(param1,&uStack_248,&uStack_270);
  uStack_124 = 4;
  uStack_128 = 0x142bfb;
  uStack_148 = 0;
  uStack_150 = 3;
  puVar2 = (undefined4 *)export::_Znwm(0x18);
  *puVar2 = 0x174328;
  *(undefined8 *)(puVar2 + 1) = 0;
  uVar3 = unnamed_function_14745(param6);
  if (uVar3 < 0x7fffffef) {
    puVar8 = puVar2 + 3;
    if (uVar3 < 0xb) {
      *(char *)((int)puVar2 + 0x17) = (char)uVar3;
      puVar4 = puVar8;
    }
    else {
      puVar4 = (undefined4 *)export::_Znwm((uVar3 & 0x7ffffff0) + 0x10);
      puVar2[5] = (uVar3 & 0x7ffffff0) + 0x80000010;
      puVar2[4] = uVar3;
      puVar2[3] = puVar4;
    }
    if (uVar3 != 0) {
      memory_copy(0,0,uVar3,param6,puVar4);
    }
    *(undefined1 *)((int)puVar4 + uVar3) = 0;
    auStack_138 = ZEXT816(0);
    uStack_278 = CONCAT44(uStack_124,uStack_128);
    auStack_2a0._1_7_ = uStack_14f;
    auStack_2a0[0] = uStack_150;
    auStack_2a0._8_8_ = uStack_148;
    uStack_290 = CONCAT44(puVar2,puVar8);
    uStack_288 = 0;
    uStack_280 = 0;
    puStack_140 = puVar8;
    puStack_13c = puVar2;
    unnamed_function_7016(param1,&uStack_278,auStack_2a0);
    if (param7 != 0) {
      uStack_154 = 7;
      uStack_158 = 0x145a66;
      uStack_180 = 1;
      uStack_170 = 0;
      uStack_178 = 0x3ff0000000000000;
      auStack_168 = ZEXT816(0);
      uStack_2c8 = 0x3ff0000000000000;
      uStack_2c0 = 0;
      auStack_2b8 = ZEXT816(0);
      uStack_2a8 = 0x700145a66;
      uStack_2d0 = CONCAT71(uStack_17f,1);
      unnamed_function_7016(param1,&uStack_2a8,&uStack_2d0);
    }
    return;
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F8794   WASM index 8794  Address 0x8087487f */

undefined4 unnamed_function_8794(int *param1,undefined4 param2)

{
  char cVar1;
  bool bVar2;
  undefined4 in_register_20000014;
  undefined8 in_i2q;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  undefined1 auStack_88 [16];
  undefined1 auStack_78 [16];
  undefined1 auStack_68 [16];
  undefined8 uStack_58;
  undefined1 auStack_50 [16];
  undefined4 uStack_40;
  undefined2 uStack_3c;
  undefined1 uStack_3a;
  undefined8 uStack_38;
  undefined1 uStack_30;
  undefined8 uStack_28;
  undefined1 uStack_20;
  undefined8 uStack_18;
  undefined1 auStack_10 [16];
  
  uVar3 = (undefined4)((ulonglong)in_i2q >> 0x20);
  uVar5 = 0;
  iVar4 = unnamed_function_7279();
  auStack_68 = ZEXT216(0);
  auStack_78 = ZEXT216(0);
  auStack_88 = ZEXT216(0);
  uStack_58 = 0x3ff0000000000000;
  auStack_50 = ZEXT216(0);
  uStack_40 = 0;
  uStack_18 = 0;
  uStack_20 = 0;
  uStack_28 = 0;
  uStack_30 = 0;
  uStack_38 = 0;
  uStack_3a = 0;
  auStack_10 = ZEXT216(0);
  cVar1 = *(char *)((int)param1 + 0xb);
  iVar6 = param1[1];
  uStack_3c = 1;
  bVar2 = -1 < cVar1;
  if (bVar2) {
    iVar6 = CONCAT22(cVar1 >> 7,(short)cVar1);
  }
  if (iVar6 == 3) {
    piVar7 = (int *)*param1;
    if (bVar2) {
      piVar7 = param1;
    }
    if ((short)*piVar7 == 0x706e && *(char *)((int)piVar7 + 2) == 'c') {
      if (*(char *)(*(int *)(iVar4 + 0x1c) + 8) != '\0') {
        return 0;
      }
      uVar5 = (**(code **)((ulonglong)*(uint *)(iVar4 + 0x18) * 4))
                        (iVar4 + 0x10,CONCAT44(in_register_20000014,param2),0,auStack_88);
      return uVar5;
    }
    piVar7 = (int *)*param1;
    if (-1 < cVar1) {
      piVar7 = param1;
    }
    if ((short)*piVar7 == 0x776f && *(char *)((int)piVar7 + 2) == 'n') {
      if (*(char *)(*(int *)(iVar4 + 0x3c) + 8) != '\0') {
        return 0;
      }
      uVar5 = (**(code **)((ulonglong)*(uint *)(iVar4 + 0x38) * 4))
                        (iVar4 + 0x30,0,CONCAT44(uVar3,auStack_88));
      return uVar5;
    }
  }
  else if (iVar6 == 4) {
    piVar7 = (int *)*param1;
    if (bVar2) {
      piVar7 = param1;
    }
    if (*piVar7 == 0x6f6e616e) {
      if (*(char *)(*(int *)(iVar4 + 0x4c) + 8) != '\0') {
        return 0;
      }
      uVar5 = (**(code **)((ulonglong)*(uint *)(iVar4 + 0x48) * 4))
                        (iVar4 + 0x40,CONCAT44(in_register_20000014,param2),
                         CONCAT44(uVar3,auStack_88));
      return uVar5;
    }
  }
  if (*(char *)(*(int *)(iVar4 + 0x2c) + 8) == '\0') {
    uVar5 = (**(code **)((ulonglong)*(uint *)(iVar4 + 0x28) * 4))
                      (iVar4 + 0x20,CONCAT44(in_register_20000014,param2),0,auStack_88);
  }
  return uVar5;
}



/* F8795   WASM index 8795  Address 0x80874a93 */

undefined4 * unnamed_function_8795(undefined4 param1)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 uVar3;
  undefined3 uVar4;
  undefined4 *param3;
  undefined4 *puVar5;
  undefined1 (*pauVar6) [16];
  undefined1 (*param2) [16];
  undefined1 (*param2_00) [16];
  undefined1 (*param2_01) [16];
  undefined8 *puVar7;
  undefined4 uVar8;
  int *piVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  undefined4 uStack_5c;
  undefined3 uStack_58;
  undefined1 uStack_55;
  undefined4 uStack_54;
  int iStack_50;
  undefined8 *puStack_4c;
  undefined8 uStack_48;
  undefined4 *apuStack_40 [2];
  undefined1 auStack_38 [16];
  undefined8 uStack_28;
  int *piStack_20;
  int *piStack_1c;
  undefined8 **ppuStack_10;
  int aiStack_c [2];
  undefined4 *puStack_4;
  
  param3 = (undefined4 *)export::_Znwm(0x120);
  uVar4 = uRam00138472;
  uVar3 = uRam0013846e._3_1_;
  *(uint *)((int)param3 + 7) = CONCAT31(uRam00138472,uRam0013846e._3_1_);
  uVar8 = uRam0013846e;
  param3[1] = uRam0013846e;
  *(undefined8 *)(param3 + 5) = 0;
  *(undefined1 *)((int)param3 + 0xf) = 7;
  *(undefined1 *)((int)param3 + 0xb) = 0;
  param3[4] = param3 + 5;
  param3[7] = param3 + 8;
  param3[0x11] = 0;
  *param3 = 0x1c7664;
  *(undefined1 (*) [16])(param3 + 8) = ZEXT816(0);
  *(undefined1 (*) [16])(param3 + 0xc) = ZEXT816(0);
  *(undefined1 *)(param3 + 0x10) = 0;
  *(undefined1 *)(param3 + 0x14) = 0;
  *(undefined1 *)(param3 + 0x24) = 0;
  *(undefined8 *)(param3 + 0x26) = 0;
  *(undefined8 *)(param3 + 0x22) = 0;
  param3[0x20] = 0;
  *(undefined8 *)(param3 + 0x1e) = 0;
  *(undefined1 (*) [16])(param3 + 0x1a) = ZEXT816(0);
  *(undefined1 (*) [16])(param3 + 0x16) = ZEXT816(0);
  param3[0x25] = param3 + 0x26;
  *(undefined8 *)(param3 + 0x29) = 0;
  *(undefined1 (*) [16])(param3 + 0x2e) = ZEXT816(0);
  param3[0x28] = param3 + 0x29;
  *(undefined1 (*) [16])(param3 + 0x32) = ZEXT816(0);
  *(undefined1 *)(param3 + 0x2c) = 4;
  puVar5 = (undefined4 *)export::_Znwm(0x18);
  puVar5[5] = 0;
  *puVar5 = 0x1743b8;
  *(undefined1 (*) [16])(puVar5 + 1) = ZEXT816(0);
  *(undefined8 *)(param3 + 0x37) = 0;
  param3[0x33] = puVar5;
  *(undefined8 *)(param3 + 0x3c) = 0;
  *(undefined1 *)(param3 + 0x3a) = 0;
  param3[0x36] = param3 + 0x37;
  *(undefined1 (*) [16])(param3 + 0x3e) = ZEXT816(0);
  *(undefined1 (*) [16])(param3 + 0x42) = ZEXT816(0);
  param3[0x32] = puVar5 + 3;
  puVar5 = (undefined4 *)export::_Znwm(0x10);
  *(undefined1 *)(puVar5 + 3) = 1;
  *puVar5 = 0x1745a4;
  *(undefined8 *)(puVar5 + 1) = 0;
  param3[0x47] = puVar5;
  param3[0x46] = puVar5 + 3;
  pauVar6 = (undefined1 (*) [16])export::_Znwm(0x58);
  pauVar6[3] = ZEXT816(0);
  pauVar6[2] = ZEXT816(0);
  *pauVar6 = ZEXT816(0);
  pauVar6[1] = ZEXT816(0);
  *(undefined8 *)pauVar6[4] = 0;
  *(undefined1 (*) [16])(pauVar6[4] + 8) = ZEXT816(0);
  param3[0x12] = pauVar6;
  *(undefined8 *)(pauVar6[2] + 0xc) = 0;
  *(undefined4 *)*pauVar6 = 0x1c7688;
  *(undefined8 *)(pauVar6[3] + 4) = 0;
  uStack_54 = CONCAT13(7,(undefined3)uStack_54);
  uStack_5c = (undefined4 *)CONCAT13(uVar3,(int3)uVar8);
  uStack_58 = uVar4;
  uStack_55 = 0;
  uStack_28 = 0;
  auStack_38 = ZEXT816(0);
  apuStack_40[0] = (undefined4 *)CONCAT31(apuStack_40[0]._1_3_,5);
  piStack_1c = (int *)export::_Znwm(0x18);
  piStack_1c[5] = 0;
  *piStack_1c = 0x174360;
  *(undefined1 (*) [16])(piStack_1c + 1) = ZEXT816(0);
  piStack_20 = piStack_1c + 3;
  unnamed_function_12898(param3 + 10,&uStack_5c,apuStack_40,pauVar6);
  piVar9 = piStack_1c;
  if ((piStack_1c != (int *)0x0) &&
     (iVar12 = piStack_1c[1], piStack_1c[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
    iVar12 = piVar9[2];
    if ((iVar12 == 0) || (piVar9[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  piVar9 = uStack_28._4_4_;
  if ((uStack_28._4_4_ != (int *)0x0) &&
     (iVar12 = uStack_28._4_4_[1], uStack_28._4_4_[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_28._4_4_ + 8) * 4))(uStack_28._4_4_);
    iVar12 = piVar9[2];
    if ((iVar12 == 0) || (piVar9[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  uVar8 = auStack_38._12_4_;
  if (((int *)auStack_38._12_4_ != (int *)0x0) &&
     (iVar12 = *(int *)(auStack_38._12_4_ + 4), *(int *)(auStack_38._12_4_ + 4) = iVar12 + -1,
     iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_38._12_4_ + 8) * 4))(auStack_38._12_4_);
    iVar12 = *(int *)(uVar8 + 8);
    if ((iVar12 == 0) || (*(int *)(uVar8 + 8) = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar8);
    }
  }
  if (uStack_54 < 0) {
    unnamed_function_14769(uStack_5c);
  }
  uVar8 = param3[0x46];
  piVar9 = (int *)param3[0x47];
  if (piVar9 != (int *)0x0) {
    piVar9[2] = piVar9[2] + 1;
  }
  pauVar6 = (undefined1 (*) [16])export::_Znwm(0x20);
  pauVar6[1][0xe] = 0;
  *(ulonglong *)(pauVar6[1] + 6) = CONCAT62(uRam0013ec21,uRam0013ec1f);
  *(ulonglong *)pauVar6[1] = CONCAT26(uRam0013ec1f,uRam0013ec19);
  *pauVar6 = auRam0013ec09;
  param2 = (undefined1 (*) [16])export::_Znwm(0x30);
  param2[2][4] = 0;
  *(undefined4 *)param2[2] = uRam0013e54b;
  param2[1] = auRam0013e53b;
  *param2 = auRam0013e52b;
  param2_00 = (undefined1 (*) [16])export::_Znwm(0x20);
  param2_00[1][6] = 0;
  *(ulonglong *)(*param2_00 + 0xe) = CONCAT62(uRam0013f670,uRam0013f66e);
  auVar1._14_2_ = uRam0013f66e;
  auVar1._0_14_ = auRam0013f660;
  *param2_00 = auVar1;
  param2_01 = (undefined1 (*) [16])export::_Znwm(0x20);
  param2_01[1][6] = 0;
  *(ulonglong *)(*param2_01 + 0xe) = CONCAT62(uRam0013f84a,uRam0013f848);
  auVar2._14_2_ = uRam0013f848;
  auVar2._0_14_ = auRam0013f83a;
  *param2_01 = auVar2;
  puVar7 = (undefined8 *)export::_Znwm(0x30);
  uStack_48._4_4_ = 4;
  puStack_4c = puVar7;
  export::
  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
            (puVar7,pauVar6,0x1e);
  export::
  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
            ((int)puVar7 + 0xc,param2,0x24);
  export::
  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
            (puVar7 + 3,param2_00,0x16);
  export::
  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
            ((int)puVar7 + 0x24,param2_01,0x16);
  uStack_48 = CONCAT44(uStack_48._4_4_,4);
  if (piVar9 != (int *)0x0) {
    piVar9[2] = piVar9[2] + 1;
  }
  auStack_38._0_8_ = 0x1c76a400000000;
  auStack_38._0_4_ = 0x262c;
  apuStack_40[0] = (undefined4 *)export::_Znwm(0xc);
  apuStack_40[0][2] = piVar9;
  apuStack_40[0][1] = uVar8;
  *apuStack_40[0] = param3;
  unnamed_function_11902(&puStack_4c,apuStack_40,param3);
  if (*(uint *)(auStack_38._4_4_ + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(auStack_38._4_4_ + 4) * 4))(apuStack_40[0]);
  }
  puVar7 = puStack_4c;
  if (puStack_4c != (undefined8 *)0x0) {
    if ((int)uStack_48 != 0) {
      iVar12 = (int)uStack_48 * 0xc;
      do {
        if (*(char *)((int)puVar7 + iVar12 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)((int)puVar7 + iVar12 + -0xc));
        }
        iVar12 = iVar12 + -0xc;
      } while (iVar12 != 0);
    }
    uStack_48 = CONCAT44(uStack_48._4_4_,((int)puVar7 - (int)puStack_4c) / 0xc);
    unnamed_function_14769(puStack_4c);
  }
  unnamed_function_14769(param2_01);
  unnamed_function_14769(param2_00);
  unnamed_function_14769(param2);
  unnamed_function_14769(pauVar6);
  iStack_50 = 0x1c76b4;
  uStack_54 = 0x262d;
  uStack_5c = param3;
  uVar8 = unnamed_function_9293(&uStack_5c);
  param3[0x1e] = uVar8;
  if (*(uint *)(iStack_50 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_50 + 4) * 4))(uStack_5c);
  }
  uStack_48 = CONCAT17(6,(undefined7)uStack_48);
  puStack_4c = puRam0013da38;
  uStack_48 = CONCAT62((int6)(uStack_48 >> 0x10),uRam0013da3c) & 0xffffffffff00ffff;
  ppuStack_10 = &puStack_4c;
  puVar5 = param3 + 4;
  puStack_4 = puVar5;
  unnamed_function_8679(aiStack_c,&puStack_4,ppuStack_10,&ppuStack_10);
  iVar12 = aiStack_c[0];
  *(undefined4 *)(aiStack_c[0] + 0x24) = 0;
  iVar10 = *(int *)(aiStack_c[0] + 0x28);
  *(undefined4 *)(aiStack_c[0] + 0x28) = 0x1743cc;
  uVar11 = *(uint *)(iVar10 + 4);
  if (uVar11 != 0) {
    (**(code **)((ulonglong)uVar11 * 4))(*(undefined4 *)(aiStack_c[0] + 0x1c));
  }
  *(undefined4 *)(iVar12 + 0x28) = 0x1c76e4;
  *(undefined4 *)(iVar12 + 0x24) = 0x262e;
  *(undefined4 **)(iVar12 + 0x1c) = param3;
  if ((longlong)uStack_48 < 0) {
    unnamed_function_14769(puStack_4c);
  }
  puStack_4c = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puStack_4c + 0xd) = 0;
  *puStack_4c = CONCAT35(uRam0013407f,uRam0013407a);
  *(ulonglong *)((int)puStack_4c + 5) = CONCAT53(uRam00134082,uRam0013407f);
  uStack_48 = -0x7fffffeffffffff3;
  ppuStack_10 = &puStack_4c;
  puStack_4 = puVar5;
  unnamed_function_8679(aiStack_c,&puStack_4,ppuStack_10,&ppuStack_10);
  iVar12 = aiStack_c[0];
  *(undefined4 *)(aiStack_c[0] + 0x24) = 0;
  iVar10 = *(int *)(aiStack_c[0] + 0x28);
  *(undefined4 *)(aiStack_c[0] + 0x28) = 0x1743cc;
  uVar11 = *(uint *)(iVar10 + 4);
  if (uVar11 != 0) {
    (**(code **)((ulonglong)uVar11 * 4))(*(undefined4 *)(aiStack_c[0] + 0x1c));
  }
  *(undefined4 *)(iVar12 + 0x28) = 0x1c76f4;
  *(undefined4 *)(iVar12 + 0x24) = 0x262f;
  *(undefined4 **)(iVar12 + 0x1c) = param3;
  if ((longlong)uStack_48 < 0) {
    unnamed_function_14769(puStack_4c);
  }
  uStack_48 = CONCAT17(5,(undefined7)uStack_48);
  puStack_4c = puRam00138286;
  uStack_48._0_2_ = (ushort)bRam0013828a;
  ppuStack_10 = &puStack_4c;
  puStack_4 = puVar5;
  unnamed_function_8679(aiStack_c,&puStack_4,ppuStack_10,&ppuStack_10);
  *(undefined4 *)(aiStack_c[0] + 0x24) = 0;
  iVar12 = *(int *)(aiStack_c[0] + 0x28);
  *(undefined4 *)(aiStack_c[0] + 0x28) = 0x1743cc;
  uVar11 = *(uint *)(iVar12 + 4);
  if (uVar11 != 0) {
    (**(code **)((ulonglong)uVar11 * 4))(*(undefined4 *)(aiStack_c[0] + 0x1c));
  }
  *(undefined4 *)(aiStack_c[0] + 0x28) = 0x1c7704;
  *(undefined4 *)(aiStack_c[0] + 0x24) = 0x2630;
  *(undefined4 **)(aiStack_c[0] + 0x1c) = param3;
  if ((longlong)uStack_48 < 0) {
    unnamed_function_14769(puStack_4c);
  }
  if ((piVar9 != (int *)0x0) &&
     ((iVar12 = piVar9[2], iVar12 == 0 || (piVar9[2] = iVar12 + -1, iVar12 == 0)))) {
    (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
  }
  return param3;
}



/* F8796   WASM index 8796  Address 0x808753c0 */

void unnamed_function_8796(int *param1)

{
  int iVar1;
  
  iVar1 = ((int *)*param1)[2];
  if ((iVar1 != 0) && (*(int *)(iVar1 + 4) != -1)) {
    *(undefined1 *)(*(int *)*param1 + 0x90) = 1;
  }
  return;
}



/* F8797   WASM index 8797  Address 0x808753ed */

void unnamed_function_8797(int *param1,int param2,undefined8 *param3)

{
  int *piVar1;
  int iVar2;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined1 auStack_b0 [16];
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined1 auStack_88 [16];
  undefined1 uStack_78;
  undefined7 uStack_77;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined1 auStack_60 [16];
  undefined1 uStack_50;
  undefined7 uStack_4f;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined1 auStack_38 [16];
  undefined1 uStack_28;
  undefined7 uStack_27;
  undefined8 uStack_20;
  undefined4 uStack_18;
  int *piStack_14;
  int *piStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  int *piStack_4;
  
  iVar2 = *param1;
  if (param2 == 0) {
    piStack_10 = (int *)0x0;
    piStack_c = (int *)0x0;
    uStack_8 = 0;
    piStack_4 = (int *)0x0;
    uStack_20 = 0;
    uStack_18 = 0;
    piStack_14 = (int *)0x0;
    uStack_28 = 4;
    piStack_c = (int *)export::_Znwm(0x18);
    piStack_c[5] = 0;
    *piStack_c = 0x1743b8;
    *(undefined1 (*) [16])(piStack_c + 1) = ZEXT816(0);
    uStack_50 = 2;
    uStack_40 = 0;
    auStack_38 = ZEXT816(0);
    uStack_98 = *param3;
    uStack_90 = 0;
    auStack_88 = ZEXT816(0);
    piStack_10 = piStack_c + 3;
    uStack_a0 = CONCAT71(uStack_4f,2);
    uStack_48 = uStack_98;
    unnamed_function_7013(&uStack_28,&uStack_a0);
    uStack_78 = 2;
    uStack_68 = 0;
    auStack_60 = ZEXT816(0);
    uStack_c0 = param3[1];
    uStack_b8 = 0;
    auStack_b0 = ZEXT816(0);
    uStack_c8 = CONCAT71(uStack_77,2);
    uStack_70 = uStack_c0;
    unnamed_function_7013(&uStack_28,&uStack_c8);
    unnamed_function_241(iVar2 + 0x50,&uStack_28);
    piVar1 = piStack_4;
    if ((piStack_4 != (int *)0x0) && (iVar2 = piStack_4[1], piStack_4[1] = iVar2 + -1, iVar2 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_c;
    if ((piStack_c != (int *)0x0) && (iVar2 = piStack_c[1], piStack_c[1] = iVar2 + -1, iVar2 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_14;
    if ((piStack_14 != (int *)0x0) &&
       (iVar2 = piStack_14[1], piStack_14[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
  }
  else if (((param2 != 1) && (param2 != 2)) && (param2 == 3)) {
    uStack_8 = 0;
    piStack_4 = (int *)0x0;
    uStack_18 = 0;
    piStack_14 = (int *)0x0;
    piStack_10 = (int *)0x0;
    piStack_c = (int *)0x0;
    uStack_28 = 0;
    uStack_27 = 0;
    uStack_20 = 0;
    unnamed_function_240(iVar2 + 0x50,&uStack_28);
    piVar1 = piStack_4;
    if ((piStack_4 != (int *)0x0) && (iVar2 = piStack_4[1], piStack_4[1] = iVar2 + -1, iVar2 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_c;
    if ((piStack_c != (int *)0x0) && (iVar2 = piStack_c[1], piStack_c[1] = iVar2 + -1, iVar2 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_14;
    if ((piStack_14 != (int *)0x0) &&
       (iVar2 = piStack_14[1], piStack_14[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
  }
  return;
}



/* F8798   WASM index 8798  Address 0x808757d2 */

void unnamed_function_8798(undefined1 (*param1) [16],undefined4 *param2,undefined4 param3)

{
  undefined4 param1_00;
  int *piVar1;
  int iVar2;
  undefined8 uStack_8;
  
  param1_00 = *param2;
  if (iRam001f541c == 0) {
    uStack_8 = 0;
  }
  else {
    piVar1 = *(int **)(iRam001f541c + 0x268);
    uStack_8 = *(undefined8 *)(iRam001f541c + 0x264);
    if (piVar1 != (int *)0x0) {
      piVar1[1] = piVar1[1] + 1;
      unnamed_function_8805(param1_00,&uStack_8);
      iVar2 = piVar1[1];
      piVar1[1] = iVar2 + -1;
      if (iVar2 == 0) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
        iVar2 = piVar1[2];
        if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      goto code_r0x80875887;
    }
  }
  unnamed_function_8805(param1_00,&uStack_8);
code_r0x80875887:
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F8799   WASM index 8799  Address 0x808758c8 */

void unnamed_function_8799(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  int *piVar1;
  undefined4 uVar2;
  char *pcVar3;
  undefined1 (*pauVar4) [16];
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  undefined1 auVar8 [16];
  undefined1 uStack_28;
  undefined7 uStack_27;
  undefined8 uStack_20;
  undefined4 uStack_18;
  int *piStack_14;
  undefined1 auStack_10 [4];
  undefined1 auStack_c [12];
  
  iVar6 = *param2;
  pcVar3 = (char *)unnamed_function_7012(param3,0);
  if (*pcVar3 == '\x04') {
    pauVar4 = (undefined1 (*) [16])unnamed_function_7012(param3,0);
    auVar8 = *pauVar4;
    uStack_28 = auVar8[0];
    uStack_27 = auVar8._1_7_;
    uStack_20 = auVar8._8_8_;
    uStack_18 = *(undefined4 *)pauVar4[1];
    piStack_14 = *(int **)(pauVar4[1] + 4);
    if (piStack_14 != (int *)0x0) {
      piStack_14[1] = piStack_14[1] + 1;
    }
    iVar7 = *(int *)(pauVar4[1] + 0xc);
    _auStack_10 = *(undefined8 *)(pauVar4[1] + 8);
    if (iVar7 != 0) {
      *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
    }
    auStack_c._4_4_ = *(undefined4 *)pauVar4[2];
    auStack_c._8_4_ = *(undefined4 *)(pauVar4[2] + 4);
    if (auStack_c._8_4_ != 0) {
      *(int *)(auStack_c._8_4_ + 4) = *(int *)(auStack_c._8_4_ + 4) + 1;
    }
  }
  else {
    _auStack_10 = ZEXT816(0);
    uStack_20 = 0;
    uStack_18 = 0;
    piStack_14 = (int *)0x0;
    uStack_28 = 4;
    puVar5 = (undefined4 *)export::_Znwm(0x18);
    puVar5[5] = 0;
    *puVar5 = 0x1743b8;
    *(undefined1 (*) [16])(puVar5 + 1) = ZEXT816(0);
    auStack_c._0_4_ = puVar5;
    auStack_10 = (undefined1  [4])(puVar5 + 3);
  }
  unnamed_function_241(iVar6 + 0xb0,&uStack_28);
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
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}


