
/* F11400   WASM index 11400  Address 0x80c1b648 */

int * unnamed_function_11400(int *param1)

{
  uint uVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int *piStack_4;
  
  piVar2 = (int *)param1[0xe];
  param1[0xd] = 0;
  param1[0xe] = 0;
  if ((piVar2 != (int *)0x0) && (iVar4 = piVar2[1], piVar2[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  unnamed_function_11401(param1);
  unnamed_function_7061(*param1);
  unnamed_function_2329(*(undefined4 *)(*param1 + 0x14));
  piVar2 = (int *)param1[0xe];
  if ((piVar2 != (int *)0x0) && (iVar4 = piVar2[1], piVar2[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  param1[9] = 0;
  puVar3 = (undefined4 *)param1[6];
  puVar6 = (undefined4 *)param1[5];
  iVar4 = (int)puVar3 - (int)puVar6;
  while (uVar1 = iVar4 >> 2, 2 < uVar1) {
    unnamed_function_14769(*puVar6);
    puVar6 = (undefined4 *)(param1[5] + 4);
    param1[5] = (int)puVar6;
    puVar3 = (undefined4 *)param1[6];
    iVar4 = (int)puVar3 - (int)puVar6;
  }
  iVar4 = 0x40;
  if (uVar1 != 1) {
    if (uVar1 != 2) goto code_r0x80c1b797;
    iVar4 = 0x80;
  }
  param1[8] = iVar4;
code_r0x80c1b797:
  puVar5 = puVar3;
  if (puVar3 != puVar6) {
    do {
      unnamed_function_14769(*puVar6);
      puVar6 = puVar6 + 1;
    } while (puVar6 != puVar3);
    puVar3 = (undefined4 *)param1[6];
    puVar5 = (undefined4 *)param1[5];
  }
  param1[6] = (int)puVar3 - ((int)puVar3 - (int)puVar5 & 0xfffffffcU);
  if (param1[4] != 0) {
    unnamed_function_14769(param1[4]);
  }
  piStack_4 = param1 + 1;
  unnamed_function_11402(&piStack_4,param1[2]);
  iVar4 = *param1;
  *param1 = 0;
  if (iVar4 != 0) {
    unnamed_function_7064(iVar4);
  }
  return param1;
}



/* F11401   WASM index 11401  Address 0x80c1b82b */

void unnamed_function_11401(int *param1)

{
  bool bVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int param1_00;
  undefined4 *puVar7;
  int *piStack_4;
  
  param1[0xc] = 0;
  param1[9] = 0;
  param1[0xb] = param1[0xb] + 1;
  puVar7 = (undefined4 *)param1[5];
  iVar5 = param1[6] - (int)puVar7;
  while (uVar2 = iVar5 >> 2, 2 < uVar2) {
    unnamed_function_14769(*puVar7);
    puVar7 = (undefined4 *)(param1[5] + 4);
    param1[5] = (int)puVar7;
    iVar5 = param1[6] - (int)puVar7;
  }
  iVar5 = 0x40;
  if (uVar2 != 1) {
    if (uVar2 != 2) goto code_r0x80c1b8ba;
    iVar5 = 0x80;
  }
  param1[8] = iVar5;
code_r0x80c1b8ba:
  *(undefined4 *)(*param1 + 0x28) = 0;
  piVar6 = (int *)param1[1];
  while (piVar6 != param1 + 2) {
    iVar5 = piVar6[5];
    param1_00 = *(int *)(iVar5 + 0x34);
    if (param1_00 != 0) {
      unnamed_function_6550(param1_00);
    }
    iVar5 = *(int *)(iVar5 + 0x30);
    if (iVar5 != 0) {
      unnamed_function_7056(*param1,iVar5);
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
  piStack_4 = param1 + 1;
  unnamed_function_11402(&piStack_4,param1[2]);
  param1[1] = (int)(param1 + 2);
  param1[2] = 0;
  param1[3] = 0;
  return;
}



/* F11402   WASM index 11402  Address 0x80c1b96a */

void unnamed_function_11402(undefined4 param1,undefined4 *param2)

{
  int param1_00;
  undefined4 *puVar1;
  
  while (param2 != (undefined4 *)0x0) {
    unnamed_function_11402(param1,(undefined4 *)*param2);
    param1_00 = param2[5];
    param2[5] = 0;
    puVar1 = (undefined4 *)param2[1];
    if (param1_00 != 0) {
      unnamed_function_11404(param1_00);
    }
    unnamed_function_14769(param2);
    param2 = puVar1;
  }
  return;
}



/* F11403   WASM index 11403  Address 0x80c1b9a7 */

undefined4 unnamed_function_11403(int param1,int param2)

{
  int *piVar1;
  
  piVar1 = *(int **)(param1 + 8);
  if (piVar1 != (int *)0x0) {
    do {
      while (piVar1[4] <= param2) {
        if (param2 == piVar1[4]) {
          if ((int *)(param1 + 8) == piVar1) {
            return 0;
          }
          return piVar1[5];
        }
        piVar1 = (int *)piVar1[1];
        if (piVar1 == (int *)0x0) {
          return 0;
        }
      }
      piVar1 = (int *)*piVar1;
    } while (piVar1 != (int *)0x0);
  }
  return 0;
}



/* F11404   WASM index 11404  Address 0x80c1b9fb */

void unnamed_function_11404(int param1)

{
  int *piVar1;
  int iVar2;
  
  if (param1 != 0) {
    piVar1 = *(int **)(param1 + 0x38);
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
    unnamed_function_14769(param1);
  }
  return;
}



/* F11405   WASM index 11405  Address 0x80c1bb5f */

void unnamed_function_11405(int param1)

{
  int iVar1;
  undefined8 *puVar2;
  undefined4 param3;
  int iVar3;
  int param4;
  int *piVar4;
  uint uVar5;
  int *piStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  int iStack_c;
  char *pcStack_8;
  int *piStack_4;
  
  if ((*(char *)(param1 + 0x28) == '\0') && (*(int *)(param1 + 0x24) != 0)) {
    *(int *)(param1 + 0x24) = *(int *)(param1 + 0x24) + -1;
    uVar5 = *(uint *)(param1 + 0x20);
    *(uint *)(param1 + 0x20) = uVar5 + 1;
    param3 = *(undefined4 *)
              (*(int *)((int)*(undefined4 **)(param1 + 0x14) + (uVar5 >> 5 & 0x7fffffc)) +
              (uVar5 & 0x7f) * 4);
    if (0xff < uVar5 + 1) {
      unnamed_function_14769(**(undefined4 **)(param1 + 0x14));
      *(int *)(param1 + 0x14) = *(int *)(param1 + 0x14) + 4;
      *(int *)(param1 + 0x20) = *(int *)(param1 + 0x20) + -0x80;
    }
    *(undefined1 *)(param1 + 0x28) = 1;
    iVar3 = *(int *)(param1 + 0x34);
    param4 = *(int *)(param1 + 0x2c);
    piVar4 = *(int **)(param1 + 0x38);
    if (piVar4 == (int *)0x0) {
      unnamed_function_11406(&pcStack_8,param1,param3,param4);
    }
    else {
      piVar4[2] = piVar4[2] + 1;
      unnamed_function_11406(&pcStack_8,param1,param3,param4);
      piVar4[2] = piVar4[2] + 1;
    }
    iVar1 = 0x1ceac4;
    iStack_c = 0x1ceac4;
    uStack_10 = 0x2efe;
    piStack_18 = (int *)export::_Znwm(0x10);
    piStack_18[3] = param4;
    piStack_18[2] = (int)piVar4;
    piStack_18[1] = iVar3;
    *piStack_18 = param1;
    if (*pcStack_8 == '\x01') {
      if ((((piVar4 != (int *)0x0) && ((pcStack_8[1] & 1U) == 0)) && (piVar4[1] != -1)) &&
         (*(undefined1 *)(param1 + 0x28) = 0, param4 == *(int *)(param1 + 0x2c))) {
        unnamed_function_11405(param1);
      }
    }
    else {
      if (*(int *)(pcStack_8 + 0x14) == *(int *)(pcStack_8 + 0x18)) {
        puVar2 = (undefined8 *)unnamed_function_180(pcStack_8 + 0x10,&piStack_18);
      }
      else {
        puVar2 = (undefined8 *)(*(int *)(pcStack_8 + 0x10) + *(int *)(pcStack_8 + 0x14) * 0x10);
        *(undefined4 *)((int)puVar2 + 0xc) = 0x1ceac4;
        *puVar2 = CONCAT44(uStack_14,piStack_18);
        *(undefined4 *)(puVar2 + 1) = 0x2efe;
        iStack_c = 0x1743cc;
        uStack_10 = 0;
        puVar2 = puVar2 + 2;
      }
      *(int *)(pcStack_8 + 0x14) = (int)puVar2 - *(int *)(pcStack_8 + 0x10) >> 4;
      iVar1 = iStack_c;
    }
    if (*(uint *)(iVar1 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar1 + 4) * 4))(piStack_18);
    }
    if ((piStack_4 != (int *)0x0) && (iVar3 = piStack_4[1], piStack_4[1] = iVar3 + -1, iVar3 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar3 = piStack_4[2];
      if ((iVar3 == 0) || (piStack_4[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
      }
    }
    if ((piVar4 != (int *)0x0) &&
       ((iVar3 = piVar4[2], iVar3 == 0 || (piVar4[2] = iVar3 + -1, iVar3 == 0)))) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  return;
}



/* F11406   WASM index 11406  Address 0x80c1bdeb */

void unnamed_function_11406(int *param1,undefined4 *param2,undefined4 *param3,int param4)

{
  char *pcVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  undefined1 (*pauVar8) [16];
  undefined8 *puVar9;
  int *piVar10;
  double dVar11;
  int *piVar12;
  int iVar13;
  int iVar14;
  undefined8 uVar15;
  undefined1 auVar16 [16];
  undefined8 uStack_3f0;
  double dStack_3e8;
  undefined8 uStack_3e0;
  undefined1 auStack_3d8 [16];
  undefined8 uStack_3c8;
  undefined8 uStack_3c0;
  undefined8 uStack_3b8;
  undefined8 uStack_3b0;
  undefined1 auStack_3a8 [16];
  undefined8 uStack_398;
  undefined8 uStack_390;
  undefined1 auStack_388 [16];
  undefined1 auStack_378 [16];
  undefined8 uStack_368;
  undefined8 uStack_360;
  undefined1 auStack_358 [16];
  undefined1 auStack_348 [16];
  undefined8 uStack_338;
  undefined8 uStack_330;
  undefined8 uStack_328;
  undefined8 uStack_320;
  undefined1 auStack_318 [16];
  undefined1 auStack_308 [16];
  undefined8 uStack_2f8;
  undefined8 uStack_2f0;
  undefined8 uStack_2e8;
  undefined8 uStack_2e0;
  undefined1 auStack_2d8 [16];
  undefined1 auStack_2c8 [16];
  undefined8 uStack_2b8;
  undefined8 uStack_2b0;
  undefined8 uStack_2a8;
  undefined8 uStack_2a0;
  undefined1 auStack_298 [16];
  undefined1 auStack_288 [16];
  undefined8 uStack_278;
  undefined8 uStack_270;
  undefined8 uStack_268;
  undefined8 uStack_260;
  int *piStack_258;
  undefined4 uStack_254;
  undefined4 uStack_250;
  int iStack_24c;
  int *piStack_248;
  undefined4 uStack_244;
  undefined4 uStack_240;
  int iStack_23c;
  char *pcStack_238;
  int *piStack_234;
  undefined8 uStack_230;
  undefined1 auStack_228 [16];
  undefined1 auStack_218 [12];
  int *piStack_20c;
  undefined1 uStack_208;
  undefined7 uStack_207;
  double dStack_200;
  undefined8 uStack_1f8;
  undefined1 auStack_1f0 [16];
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined1 uStack_1d8;
  undefined7 uStack_1d7;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined1 auStack_1c0 [16];
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined1 uStack_1a8;
  undefined7 uStack_1a7;
  undefined1 auStack_1a0 [16];
  undefined1 auStack_190 [16];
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
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined4 uStack_120;
  int iStack_11c;
  undefined4 uStack_118;
  int iStack_114;
  undefined4 uStack_110;
  int iStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined1 uStack_e8;
  undefined7 uStack_e7;
  undefined8 uStack_e0;
  undefined4 uStack_d8;
  int iStack_d4;
  undefined1 auStack_d0 [16];
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined4 uStack_a8;
  int iStack_a4;
  undefined4 uStack_a0;
  int iStack_9c;
  undefined4 uStack_98;
  int iStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined8 uStack_88;
  undefined1 auStack_80 [16];
  undefined8 uStack_70;
  int *piStack_68;
  int *piStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [8];
  undefined4 uStack_40;
  int *piStack_3c;
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  puVar2 = (undefined4 *)export::_Znwm(0x34);
  *puVar2 = 0x17439c;
  *(undefined1 (*) [16])(puVar2 + 1) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar2 + 5) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar2 + 9) = ZEXT816(0);
  param1[1] = (int)puVar2;
  *param1 = (int)(puVar2 + 3);
  uStack_2c = 10;
  uStack_30 = 0x142ec5;
  uStack_260 = 0xa00142ec5;
  uVar3 = unnamed_function_7014(param3 + 2,&uStack_260);
  unnamed_function_5011(auStack_28,uVar3);
  iVar4 = unnamed_function_5754(auStack_28);
  if (iVar4 == 0) {
    uStack_38 = 0;
    _auStack_48 = ZEXT816(0);
    auStack_58 = ZEXT816(0);
  }
  else {
    uStack_5c = 4;
    uStack_60 = 0x13d5b4;
    uStack_268 = 0x40013d5b4;
    uVar3 = unnamed_function_7014(auStack_28,&uStack_268);
    unnamed_function_5014(auStack_58,uVar3);
  }
  iVar4 = unnamed_function_5754(auStack_58);
  if (iVar4 == 0) {
    *(undefined2 *)(param3 + 0xf) = 0x100;
    unnamed_function_192(param1);
  }
  else {
    iVar4 = unnamed_function_7055(*param2,*param3);
    uVar3 = *(undefined4 *)(iVar4 + 0xc);
    unnamed_function_2326(&uStack_230,uVar3);
    piVar5 = (int *)export::_Znwm(0x98);
    uStack_270 = uStack_230;
    *piVar5 = 0x1cce68;
    piVar5[1] = 0;
    piVar5[2] = 0;
    uStack_88 = uStack_230;
    uStack_230 = 0;
    iVar4 = unnamed_function_6548(piVar5 + 4,&uStack_270);
    piVar12 = uStack_230._4_4_;
    if ((uStack_230._4_4_ != (int *)0x0) &&
       (iVar7 = uStack_230._4_4_[1], uStack_230._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_230._4_4_ + 8) * 4))(uStack_230._4_4_);
      iVar7 = piVar12[2];
      if ((iVar7 == 0) || (piVar12[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
      }
    }
    uStack_70 = 0;
    auStack_80 = ZEXT816(0);
    uStack_88 = CONCAT71(uStack_88._1_7_,5);
    piStack_64 = (int *)export::_Znwm(0x18);
    piStack_64[5] = 0;
    *piStack_64 = 0x174360;
    *(undefined1 (*) [16])(piStack_64 + 1) = ZEXT816(0);
    uStack_8c = 4;
    uStack_90 = 0x13d5b4;
    piStack_68 = piStack_64 + 3;
    uStack_b8 = auStack_58._0_8_;
    uStack_b0 = auStack_58._8_8_;
    uStack_a8 = auStack_48._0_4_;
    iStack_a4 = auStack_48._4_4_;
    if (auStack_48._4_4_ != 0) {
      *(int *)(auStack_48._4_4_ + 4) = *(int *)(auStack_48._4_4_ + 4) + 1;
    }
    uStack_a0 = uStack_40;
    iStack_9c = (int)piStack_3c;
    if (piStack_3c != (int *)0x0) {
      *(int *)((int)piStack_3c + 4) = *(int *)((int)piStack_3c + 4) + 1;
    }
    uStack_98 = (undefined4)uStack_38;
    iStack_94 = (int)uStack_38._4_4_;
    if (uStack_38._4_4_ != (int *)0x0) {
      *(int *)((int)uStack_38._4_4_ + 4) = *(int *)((int)uStack_38._4_4_ + 4) + 1;
    }
    uStack_278 = 0x40013d5b4;
    uStack_2a0 = uStack_b8;
    auStack_298._8_4_ = auStack_48._0_4_;
    auStack_298._0_8_ = uStack_b0;
    auStack_298._12_4_ = auStack_48._4_4_;
    auStack_288._8_4_ = (undefined4)uStack_38;
    auStack_288._0_8_ = auStack_48._8_8_;
    auStack_288._12_4_ = uStack_38._4_4_;
    unnamed_function_7016(&uStack_88,&uStack_278,&uStack_2a0);
    uStack_ec = 5;
    uStack_f0 = 0x144a02;
    uStack_bc = 5;
    uStack_c0 = 0x144a02;
    uStack_2a8 = 0x500144a02;
    uVar6 = unnamed_function_7014(auStack_28,&uStack_2a8);
    dVar11 = unnamed_function_5753(uVar6);
    if (0.0 < dVar11) {
      uStack_f4 = 5;
      uStack_f8 = 0x144a02;
      uStack_2b0 = 0x500144a02;
      pauVar8 = (undefined1 (*) [16])unnamed_function_7014(auStack_28,&uStack_2b0);
      auVar16 = *pauVar8;
      uStack_e8 = auVar16[0];
      uStack_e7 = auVar16._1_7_;
      uStack_e0 = auVar16._8_8_;
      uStack_d8 = *(undefined4 *)pauVar8[1];
      iStack_d4 = *(int *)(pauVar8[1] + 4);
      if (iStack_d4 != 0) {
        *(int *)(iStack_d4 + 4) = *(int *)(iStack_d4 + 4) + 1;
      }
      iVar7 = *(int *)(pauVar8[1] + 0xc);
      auStack_d0._0_8_ = *(undefined8 *)(pauVar8[1] + 8);
      if (iVar7 != 0) {
        *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
      }
      auStack_d0._8_4_ = *(undefined4 *)pauVar8[2];
      auStack_d0._12_4_ = *(undefined4 *)(pauVar8[2] + 4);
      if (auStack_d0._12_4_ != 0) {
        *(int *)(auStack_d0._12_4_ + 4) = *(int *)(auStack_d0._12_4_ + 4) + 1;
      }
    }
    else {
      uStack_d8 = 0;
      iStack_d4 = 0;
      uStack_e0 = 0x3ff0000000000000;
      uStack_e8 = 2;
      auStack_d0 = ZEXT816(0);
    }
    uStack_2b8 = CONCAT44(uStack_bc,uStack_c0);
    uStack_2e0 = CONCAT71(uStack_e7,uStack_e8);
    auStack_2d8._8_4_ = uStack_d8;
    auStack_2d8._0_8_ = uStack_e0;
    auStack_2d8._12_4_ = iStack_d4;
    auStack_2c8 = auStack_d0;
    unnamed_function_7016(&uStack_88,&uStack_2b8,&uStack_2e0);
    uStack_fc = 7;
    uStack_100 = 0x13d0e1;
    uStack_2e8 = 0x70013d0e1;
    iVar7 = unnamed_function_7015(auStack_28,&uStack_2e8);
    if (iVar7 != 0) {
      uStack_134 = 7;
      uStack_138 = 0x13d0e1;
      uStack_104 = 7;
      uStack_108 = 0x13d0e1;
      uStack_2f0 = 0x70013d0e1;
      pauVar8 = (undefined1 (*) [16])unnamed_function_7014(auStack_28,&uStack_2f0);
      uStack_130 = SUB168(*pauVar8,0);
      uStack_128 = SUB168(*pauVar8,8);
      uStack_120 = *(undefined4 *)pauVar8[1];
      iStack_11c = *(int *)(pauVar8[1] + 4);
      if (iStack_11c != 0) {
        *(int *)(iStack_11c + 4) = *(int *)(iStack_11c + 4) + 1;
      }
      uStack_118 = *(undefined4 *)(pauVar8[1] + 8);
      iStack_114 = *(int *)(pauVar8[1] + 0xc);
      uVar15 = *(undefined8 *)(pauVar8[1] + 8);
      if (iStack_114 != 0) {
        *(int *)(iStack_114 + 4) = *(int *)(iStack_114 + 4) + 1;
      }
      uStack_110 = *(undefined4 *)pauVar8[2];
      iStack_10c = *(int *)(pauVar8[2] + 4);
      if (iStack_10c != 0) {
        *(int *)(iStack_10c + 4) = *(int *)(iStack_10c + 4) + 1;
      }
      uStack_2f8 = CONCAT44(uStack_104,uStack_108);
      uStack_320 = uStack_130;
      auStack_318._8_4_ = uStack_120;
      auStack_318._0_8_ = uStack_128;
      auStack_318._12_4_ = iStack_11c;
      auStack_308._8_4_ = uStack_110;
      auStack_308._0_8_ = uVar15;
      auStack_308._12_4_ = iStack_10c;
      unnamed_function_7016(&uStack_88,&uStack_2f8,&uStack_320);
    }
    uStack_13c = 6;
    uStack_140 = 0x13d0d1;
    uStack_328 = 0x60013d0d1;
    iVar7 = unnamed_function_7015(auStack_28,&uStack_328);
    if (iVar7 != 0) {
      uStack_174 = 6;
      uStack_178 = 0x13d0d1;
      uStack_144 = 6;
      uStack_148 = 0x13d0d1;
      uStack_330 = 0x60013d0d1;
      pauVar8 = (undefined1 (*) [16])unnamed_function_7014(auStack_28,&uStack_330);
      uStack_170 = SUB168(*pauVar8,0);
      uStack_168 = SUB168(*pauVar8,8);
      uStack_160 = *(undefined4 *)pauVar8[1];
      iStack_15c = *(int *)(pauVar8[1] + 4);
      if (iStack_15c != 0) {
        *(int *)(iStack_15c + 4) = *(int *)(iStack_15c + 4) + 1;
      }
      uStack_158 = *(undefined4 *)(pauVar8[1] + 8);
      iStack_154 = *(int *)(pauVar8[1] + 0xc);
      uVar15 = *(undefined8 *)(pauVar8[1] + 8);
      if (iStack_154 != 0) {
        *(int *)(iStack_154 + 4) = *(int *)(iStack_154 + 4) + 1;
      }
      uStack_150 = *(undefined4 *)pauVar8[2];
      iStack_14c = *(int *)(pauVar8[2] + 4);
      if (iStack_14c != 0) {
        *(int *)(iStack_14c + 4) = *(int *)(iStack_14c + 4) + 1;
      }
      uStack_338 = CONCAT44(uStack_144,uStack_148);
      uStack_360 = uStack_170;
      auStack_358._8_4_ = uStack_160;
      auStack_358._0_8_ = uStack_168;
      auStack_358._12_4_ = iStack_15c;
      auStack_348._8_4_ = uStack_150;
      auStack_348._0_8_ = uVar15;
      auStack_348._12_4_ = iStack_14c;
      unnamed_function_7016(&uStack_88,&uStack_338,&uStack_360);
    }
    uStack_17c = 9;
    uStack_180 = 0x144669;
    uStack_1a8 = 1;
    auStack_1a0 = ZEXT816(0);
    auStack_190 = ZEXT816(0);
    auStack_388 = ZEXT816(0);
    auStack_378 = ZEXT816(0);
    uStack_368 = 0x900144669;
    uStack_390 = CONCAT71(uStack_1a7,1);
    unnamed_function_7016(&uStack_88,&uStack_368,&uStack_390);
    uStack_1ac = 6;
    uStack_1b0 = 0x13d05c;
    uStack_1d8 = 1;
    uStack_1d0 = 0x3ff0000000000000;
    uStack_1c8 = 0;
    auStack_1c0 = ZEXT816(0);
    uStack_3b8 = 0x3ff0000000000000;
    uStack_3b0 = 0;
    auStack_3a8 = ZEXT816(0);
    uStack_398 = 0x60013d05c;
    uStack_3c0 = CONCAT71(uStack_1d7,1);
    unnamed_function_7016(&uStack_88,&uStack_398,&uStack_3c0);
    uStack_1dc = 8;
    uStack_1e0 = 0x140d92;
    uStack_230 = CONCAT71(uStack_230._1_7_,2);
    auStack_228 = ZEXT816(0);
    _auStack_218 = ZEXT816(0);
    dStack_3e8 = unnamed_function_5015(auStack_28,&uStack_230);
    uStack_208 = 2;
    uStack_1f8 = 0;
    auStack_1f0 = ZEXT816(0);
    uStack_3e0 = 0;
    auStack_3d8 = ZEXT816(0);
    uStack_3c8 = CONCAT44(uStack_1dc,uStack_1e0);
    uStack_3f0 = CONCAT71(uStack_207,2);
    dStack_200 = dStack_3e8;
    unnamed_function_7016(&uStack_88,&uStack_3c8,&uStack_3f0);
    piVar12 = piStack_20c;
    if ((piStack_20c != (int *)0x0) &&
       (iVar7 = piStack_20c[1], piStack_20c[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_20c + 8) * 4))(piStack_20c);
      iVar7 = piVar12[2];
      if ((iVar7 == 0) || (piVar12[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
      }
    }
    uVar6 = auStack_218._4_4_;
    if (((int *)auStack_218._4_4_ != (int *)0x0) &&
       (iVar7 = *(int *)(auStack_218._4_4_ + 4), *(int *)(auStack_218._4_4_ + 4) = iVar7 + -1,
       iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_218._4_4_ + 8) * 4))(auStack_218._4_4_);
      iVar7 = *(int *)(uVar6 + 8);
      if ((iVar7 == 0) || (*(int *)(uVar6 + 8) = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
      }
    }
    uVar6 = auStack_228._12_4_;
    if (((int *)auStack_228._12_4_ != (int *)0x0) &&
       (iVar7 = *(int *)(auStack_228._12_4_ + 4), *(int *)(auStack_228._12_4_ + 4) = iVar7 + -1,
       iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_228._12_4_ + 8) * 4))(auStack_228._12_4_);
      iVar7 = *(int *)(uVar6 + 8);
      if ((iVar7 == 0) || (*(int *)(uVar6 + 8) = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
      }
    }
    iVar7 = param2[0xd];
    piVar12 = (int *)param2[0xe];
    if (piVar12 == (int *)0x0) {
      auStack_228._0_8_ = 0x1743cc00000000;
      auStack_228._0_4_ = 0x12a;
      unnamed_function_6557(&pcStack_238,iVar4,&uStack_88,&uStack_230);
    }
    else {
      piVar12[2] = piVar12[2] + 1;
      auStack_228._0_8_ = 0x1743cc00000000;
      auStack_228._0_4_ = 0x12a;
      unnamed_function_6557(&pcStack_238,iVar4,&uStack_88,&uStack_230);
      piVar12[2] = piVar12[2] + 1;
    }
    piVar5[1] = piVar5[1] + 1;
    iVar13 = *param1;
    iVar14 = param1[1];
    if (iVar14 != 0) {
      *(int *)(iVar14 + 4) = *(int *)(iVar14 + 4) + 1;
    }
    iStack_23c = 0x1ceae4;
    uStack_240 = 0x2eff;
    piStack_248 = (int *)export::_Znwm(0x28);
    pcVar1 = pcStack_238;
    uVar15 = CONCAT44(uVar3,param4);
    *(undefined8 *)(piStack_248 + 3) = uVar15;
    piStack_248[9] = iVar14;
    piStack_248[8] = iVar13;
    piStack_248[7] = (int)param3;
    piStack_248[6] = (int)piVar5;
    piStack_248[5] = iVar4;
    piStack_248[2] = (int)piVar12;
    piStack_248[1] = iVar7;
    *piStack_248 = (int)param2;
    if (*pcStack_238 == '\x01') {
      if (pcStack_238[1] == '\0') {
        unnamed_function_11408(&piStack_248,pcStack_238 + 2);
      }
    }
    else {
      if (*(int *)(pcStack_238 + 0x14) == *(int *)(pcStack_238 + 0x18)) {
        puVar9 = (undefined8 *)unnamed_function_180(pcStack_238 + 0x10,&piStack_248);
      }
      else {
        puVar9 = (undefined8 *)(*(int *)(pcStack_238 + 0x10) + *(int *)(pcStack_238 + 0x14) * 0x10);
        *puVar9 = CONCAT44(uStack_244,piStack_248);
        *(undefined4 *)(puVar9 + 1) = uStack_240;
        *(int *)((int)puVar9 + 0xc) = iStack_23c;
        if (*(int *)(iStack_23c + 4) != 0) {
          uStack_240 = 0;
          iStack_23c = 0x1743cc;
        }
        puVar9 = puVar9 + 2;
      }
      *(int *)(pcVar1 + 0x14) = (int)puVar9 - *(int *)(pcVar1 + 0x10) >> 4;
    }
    if (piVar12 != (int *)0x0) {
      piVar12[2] = piVar12[2] + 1;
    }
    piVar5[1] = piVar5[1] + 1;
    if (iVar14 != 0) {
      *(int *)(iVar14 + 4) = *(int *)(iVar14 + 4) + 1;
    }
    iStack_24c = 0x1ceaf4;
    uStack_250 = 0x2f00;
    piVar10 = (int *)export::_Znwm(0x28);
    *(undefined8 *)(piVar10 + 3) = uVar15;
    piVar10[9] = iVar14;
    piVar10[8] = iVar13;
    piVar10[7] = (int)param3;
    piVar10[6] = (int)piVar5;
    piVar10[5] = iVar4;
    piVar10[2] = (int)piVar12;
    piVar10[1] = iVar7;
    *piVar10 = (int)param2;
    piStack_258 = piVar10;
    if (*pcStack_238 == '\x01') {
      if (pcStack_238[1] == '\x01') {
        if (((piVar12 != (int *)0x0) && (piVar12[1] != -1)) && (param4 == param2[0xb])) {
          unnamed_function_6550(iVar4);
          unnamed_function_7056(*param2,piVar10[4]);
        }
        unnamed_function_192(piVar10 + 8);
      }
    }
    else {
      if (*(int *)(pcStack_238 + 0x20) == *(int *)(pcStack_238 + 0x24)) {
        puVar9 = (undefined8 *)unnamed_function_180(pcStack_238 + 0x1c,&piStack_258);
      }
      else {
        puVar9 = (undefined8 *)(*(int *)(pcStack_238 + 0x1c) + *(int *)(pcStack_238 + 0x20) * 0x10);
        *puVar9 = CONCAT44(uStack_254,piVar10);
        *(undefined4 *)(puVar9 + 1) = uStack_250;
        *(int *)((int)puVar9 + 0xc) = iStack_24c;
        if (*(int *)(iStack_24c + 4) != 0) {
          uStack_250 = 0;
          iStack_24c = 0x1743cc;
        }
        puVar9 = puVar9 + 2;
      }
      *(int *)(pcStack_238 + 0x20) = (int)puVar9 - *(int *)(pcStack_238 + 0x1c) >> 4;
    }
    if (*(uint *)(iStack_24c + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_24c + 4) * 4))(piStack_258);
    }
    if (*(uint *)(iStack_23c + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_23c + 4) * 4))(piStack_248);
    }
    if ((piStack_234 != (int *)0x0) &&
       (iVar4 = piStack_234[1], piStack_234[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_234 + 8) * 4))(piStack_234);
      iVar4 = piStack_234[2];
      if ((iVar4 == 0) || (piStack_234[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_234 + 0x10) * 4))(piStack_234);
      }
    }
    if (*(uint *)(auStack_228._4_4_ + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(auStack_228._4_4_ + 4) * 4))((undefined4)uStack_230);
    }
    if ((piVar12 != (int *)0x0) &&
       ((iVar4 = piVar12[2], iVar4 == 0 || (piVar12[2] = iVar4 + -1, iVar4 == 0)))) {
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
    }
    piVar12 = piStack_64;
    if ((piStack_64 != (int *)0x0) &&
       (iVar4 = piStack_64[1], piStack_64[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
      iVar4 = piVar12[2];
      if ((iVar4 == 0) || (piVar12[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
      }
    }
    piVar12 = uStack_70._4_4_;
    if ((uStack_70._4_4_ != (int *)0x0) &&
       (iVar4 = uStack_70._4_4_[1], uStack_70._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_70._4_4_ + 8) * 4))(uStack_70._4_4_);
      iVar4 = piVar12[2];
      if ((iVar4 == 0) || (piVar12[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
      }
    }
    uVar3 = auStack_80._12_4_;
    if (((int *)auStack_80._12_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_80._12_4_ + 4), *(int *)(auStack_80._12_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_80._12_4_ + 8) * 4))(auStack_80._12_4_);
      iVar4 = *(int *)(uVar3 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar3 + 8) = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
      }
    }
    iVar4 = piVar5[1];
    piVar5[1] = iVar4 + -1;
    if (iVar4 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
      iVar4 = piVar5[2];
      if ((iVar4 == 0) || (piVar5[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
  }
  piVar12 = uStack_38._4_4_;
  if ((uStack_38._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_38._4_4_[1], uStack_38._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_38._4_4_ + 8) * 4))(uStack_38._4_4_);
    iVar4 = piVar12[2];
    if ((iVar4 == 0) || (piVar12[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
    }
  }
  piVar12 = piStack_3c;
  if ((piStack_3c != (int *)0x0) && (iVar4 = piStack_3c[1], piStack_3c[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
    iVar4 = piVar12[2];
    if ((iVar4 == 0) || (piVar12[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
    }
  }
  uVar3 = auStack_48._4_4_;
  if (((int *)auStack_48._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_48._4_4_ + 4), *(int *)(auStack_48._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_48._4_4_ + 8) * 4))(auStack_48._4_4_);
    iVar4 = *(int *)(uVar3 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar3 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
    }
  }
  if ((piStack_4 != (int *)0x0) && (iVar4 = piStack_4[1], piStack_4[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar4 = piStack_4[2];
    if ((iVar4 == 0) || (piStack_4[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  if ((piStack_c != (int *)0x0) && (iVar4 = piStack_c[1], piStack_c[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar4 = piStack_c[2];
    if ((iVar4 == 0) || (piStack_c[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(piStack_c);
    }
  }
  if ((piStack_14 != (int *)0x0) && (iVar4 = piStack_14[1], piStack_14[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar4 = piStack_14[2];
    if ((iVar4 == 0) || (piStack_14[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
    }
  }
  return;
}



/* F11407   WASM index 11407  Address 0x80c1cfdb */

void unnamed_function_11407(int *param1,undefined4 param2)

{
  int *piVar1;
  int param1_00;
  
  piVar1 = (int *)*param1;
  if ((piVar1[2] != 0) && (*(int *)(piVar1[2] + 4) != -1)) {
    param1_00 = *piVar1;
    *(undefined1 *)(param1_00 + 0x28) = 0;
    if (piVar1[3] == *(int *)(param1_00 + 0x2c)) {
      unnamed_function_11405(param1_00);
    }
  }
  return;
}



/* F11408   WASM index 11408  Address 0x80c1d019 */

void unnamed_function_11408(undefined4 *param1,char *param2)

{
  bool bVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  int *piVar8;
  undefined8 *puVar9;
  ulonglong uVar10;
  char *pcVar11;
  int *piVar12;
  int *piVar13;
  int iVar14;
  undefined4 in_register_20000014;
  undefined8 uVar15;
  int iVar16;
  int *piVar17;
  undefined4 uVar18;
  ulonglong *puVar19;
  int *piVar20;
  int iVar21;
  int *piVar22;
  int iVar23;
  int *piVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  undefined1 uVar28;
  undefined1 uVar29;
  undefined2 uVar30;
  undefined4 *puStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  int iStack_7c;
  undefined4 *puStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  int iStack_6c;
  char *pcStack_68;
  int *piStack_64;
  ulonglong *puStack_58;
  int iStack_54;
  undefined8 uStack_50;
  undefined2 uStack_48;
  undefined8 uStack_40;
  undefined1 uStack_38;
  undefined1 auStack_30 [16];
  int *piStack_1c;
  int *piStack_18;
  char cStack_11;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  uVar30 = uRam00166bd8;
  piVar22 = piRam00166bd4;
  piVar20 = (int *)*param1;
  if ((piVar20[2] == 0) || (*(int *)(piVar20[2] + 4) == -1)) {
    unnamed_function_6550(piVar20[5]);
    unnamed_function_192(piVar20 + 8);
  }
  else {
    piVar8 = (int *)*piVar20;
    if (piVar20[3] == piVar8[0xb]) {
      iVar21 = piVar20[7];
      if (*param2 == '\0') {
        unnamed_function_6550(piVar20[5]);
        unnamed_function_7056(*piVar8,piVar20[4]);
        *(undefined2 *)(iVar21 + 0x3c) = 0x100;
        unnamed_function_192(piVar20 + 8);
      }
      else {
        cStack_11 = '\x06';
        piStack_1c = piRam00166bd4;
        piStack_18 = (int *)(CONCAT22((short)((uint)piStack_18 >> 0x10),uRam00166bd8) & 0xff00ffff);
        uVar15 = CONCAT44(in_register_20000014,&piStack_1c);
        iVar16 = (**(code **)((ulonglong)*(uint *)(*(int *)piVar20[5] + 8) * 4))
                           ((int *)piVar20[5],uVar15);
        uVar18 = (undefined4)((ulonglong)uVar15 >> 0x20);
        if (iVar16 == 0) {
          piVar22 = *(int **)(piVar20[5] + 0x1c);
          if (piVar22 == (int *)0x0) {
            uStack_10 = uStack_10 & 0xffffffffffffff00;
            uStack_8 = uStack_8 & 0xffffff;
          }
          else {
            uVar15 = CONCAT44(uVar18,piVar22);
            (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x2c) * 4))(&puStack_58,uVar15);
            if (iStack_54 == 0) {
              uStack_10 = uStack_10 & 0xffffffffffffff00;
              uStack_8 = uStack_8 & 0xffffff;
            }
            else if (*(char *)((int)puStack_58 + 0xb) < '\0') {
              uVar15 = CONCAT44((int)((ulonglong)uVar15 >> 0x20),(int)*puStack_58);
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (&uStack_10,(int)*puStack_58,*(undefined4 *)((int)puStack_58 + 4));
            }
            else {
              uStack_8 = (uint)puStack_58[1];
              uStack_10 = *puStack_58;
            }
            puVar19 = puStack_58;
            uVar18 = (undefined4)((ulonglong)uVar15 >> 0x20);
            if (puStack_58 != (ulonglong *)0x0) {
              if (iStack_54 != 0) {
                iVar16 = iStack_54 * 0xc;
                do {
                  if (*(char *)((int)puVar19 + iVar16 + -1) < '\0') {
                    unnamed_function_14769(*(undefined4 *)((int)puVar19 + iVar16 + -0xc));
                  }
                  uVar18 = (undefined4)((ulonglong)uVar15 >> 0x20);
                  iVar16 = iVar16 + -0xc;
                } while (iVar16 != 0);
              }
              iStack_54 = ((int)puVar19 - (int)puStack_58) / 0xc;
              unnamed_function_14769(puStack_58);
            }
          }
        }
        else {
          uStack_8 = CONCAT13(6,(undefined3)uStack_8);
          uVar10 = uStack_10 >> 0x30;
          uStack_10._0_6_ = CONCAT24(uVar30,piVar22);
          uStack_10 = CONCAT26((short)uVar10,(undefined6)uStack_10) & 0xff00ffffffffffff;
        }
        if (cStack_11 < '\0') {
          unnamed_function_14769(piStack_1c);
        }
        piVar22 = (int *)piVar20[5];
        if (CONCAT22(uStack_8._3_1_ >> 7,(short)uStack_8._3_1_) != 0) {
          auStack_30 = ZEXT216(0);
          uStack_38 = 0;
          uStack_40 = 0;
          uStack_48 = 0;
          uStack_50 = 0;
          puStack_58 = (ulonglong *)((uint)puStack_58 & 0xffffff00);
          (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))
                    (piVar22,CONCAT44(uVar18,&uStack_10),&puStack_58);
          piVar22 = (int *)piVar20[5];
        }
        *(int *)(iVar21 + 0x30) = piVar20[4];
        iVar16 = piVar20[6];
        if (iVar16 != 0) {
          *(int *)(iVar16 + 4) = *(int *)(iVar16 + 4) + 1;
        }
        *(int **)(iVar21 + 0x34) = piVar22;
        piVar22 = *(int **)(iVar21 + 0x38);
        *(int *)(iVar21 + 0x38) = iVar16;
        if ((piVar22 != (int *)0x0) && (iVar16 = piVar22[1], piVar22[1] = iVar16 + -1, iVar16 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar22 + 8) * 4))(piVar22);
          iVar16 = piVar22[2];
          if ((iVar16 == 0) || (piVar22[2] = iVar16 + -1, iVar16 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(piVar22);
          }
        }
        iVar23 = piVar20[5];
        iVar16 = unnamed_function_7054(*piVar8,*(undefined4 *)(iVar21 + 0x30));
        if (iVar16 != 0) {
          auVar2._8_8_ = 0xfff0000000000000;
          auVar2._0_8_ = 0xfff0000000000000;
          *(undefined1 (*) [16])(iVar16 + 0x98) = auVar2;
          auVar3._8_8_ = 0xfff0000000000000;
          auVar3._0_8_ = 0x7ff0000000000000;
          *(undefined1 (*) [16])(iVar16 + 0x88) = auVar3;
          auVar4._8_8_ = 0x7ff0000000000000;
          auVar4._0_8_ = 0x7ff0000000000000;
          *(undefined1 (*) [16])(iVar16 + 0x78) = auVar4;
          auVar5._8_8_ = 0xfff0000000000000;
          auVar5._0_8_ = 0xfff0000000000000;
          *(undefined1 (*) [16])(iVar16 + 0x68) = auVar5;
          auVar6._8_8_ = 0xfff0000000000000;
          auVar6._0_8_ = 0x7ff0000000000000;
          *(undefined1 (*) [16])(iVar16 + 0x58) = auVar6;
          auVar7._8_8_ = 0x7ff0000000000000;
          auVar7._0_8_ = 0x7ff0000000000000;
          *(undefined1 (*) [16])(iVar16 + 0x48) = auVar7;
          *(undefined1 *)(iVar16 + 0xa8) = 0;
          *(undefined1 *)(iVar16 + 0x10) = 0;
          unnamed_function_7057(iVar16);
          unnamed_function_6589(iVar23,0.15);
          unnamed_function_7057(iVar16);
          unnamed_function_6589(iVar23,0.15);
          unnamed_function_7057(iVar16);
          unnamed_function_6589(iVar23,0.15);
          unnamed_function_7057(iVar16);
          unnamed_function_6589(iVar23,0.15);
          unnamed_function_7057(iVar16);
          unnamed_function_6589(iVar23,0.15);
          unnamed_function_7057(iVar16);
          unnamed_function_7058(iVar16);
        }
        *(bool *)(iVar21 + 0x3e) = iVar16 != 0;
        piVar8[0xc] = 0;
        piVar17 = (int *)export::_Znwm(0x34);
        *piVar17 = 0x17439c;
        *(undefined1 (*) [16])(piVar17 + 1) = ZEXT216(0);
        *(undefined1 (*) [16])(piVar17 + 5) = ZEXT216(0);
        *(undefined1 (*) [16])(piVar17 + 9) = ZEXT216(0);
        piVar22 = piVar17 + 3;
        piStack_1c = piVar22;
        piStack_18 = piVar17;
        iVar21 = unnamed_function_7054(*piVar8,*(undefined4 *)(iVar21 + 0x30));
        if (iVar21 == 0) {
          unnamed_function_192(&piStack_1c);
        }
        else {
          iVar16 = *piVar8;
          piVar24 = *(int **)(iVar16 + 0x1c);
          while (piVar24 != (int *)(iVar16 + 0x20)) {
            if (iVar21 != piVar24[5]) {
              *(undefined1 *)(*(int *)(piVar24[5] + 4) + 0x1f0) = 0;
            }
            piVar12 = (int *)piVar24[1];
            piVar13 = piVar24;
            if ((int *)piVar24[1] == (int *)0x0) {
              do {
                piVar24 = (int *)piVar13[2];
                bVar1 = piVar13 != (int *)*piVar24;
                piVar13 = piVar24;
              } while (bVar1);
            }
            else {
              do {
                piVar24 = piVar12;
                piVar12 = (int *)*piVar24;
              } while ((int *)*piVar24 != (int *)0x0);
            }
          }
          *(undefined4 *)(iVar16 + 0x28) = 0;
          iVar21 = *(int *)(iVar21 + 4);
          *(undefined1 *)(iVar21 + 0x1f0) = 1;
          unnamed_function_6811(iVar21,1);
          unnamed_function_1986
                    (&pcStack_68,*(undefined4 *)(*piVar8 + 4),*(undefined4 *)(*piVar8 + 0xc));
          piVar17[1] = piVar17[1] + 1;
          iStack_6c = 0x1ceb04;
          uStack_70 = 0x2f02;
          puStack_78 = (undefined4 *)export::_Znwm(8);
          pcVar11 = pcStack_68;
          puStack_78[1] = piVar17;
          *puStack_78 = piVar22;
          if (*pcStack_68 == '\x01') {
            if (pcStack_68[1] == '\0') {
              unnamed_function_192(puStack_78);
            }
          }
          else {
            if (*(int *)(pcStack_68 + 0x14) == *(int *)(pcStack_68 + 0x18)) {
              uVar18 = unnamed_function_180(pcStack_68 + 0x10,&puStack_78);
              uVar28 = (undefined1)uVar18;
              uVar29 = (undefined1)((uint)uVar18 >> 8);
              uVar30 = (undefined2)((uint)uVar18 >> 0x10);
            }
            else {
              puVar9 = (undefined8 *)
                       (*(int *)(pcStack_68 + 0x10) + *(int *)(pcStack_68 + 0x14) * 0x10);
              *(undefined4 *)((int)puVar9 + 0xc) = 0x1ceb04;
              *puVar9 = CONCAT44(uStack_74,puStack_78);
              *(undefined4 *)(puVar9 + 1) = 0x2f02;
              iStack_6c = 0x1743cc;
              uStack_70 = 0;
              puVar9 = puVar9 + 2;
              uVar28 = SUB41(puVar9,0);
              uVar29 = (undefined1)((uint)puVar9 >> 8);
              uVar30 = (undefined2)((uint)puVar9 >> 0x10);
            }
            *(int *)(pcVar11 + 0x14) =
                 CONCAT22(uVar30,CONCAT11(uVar29,uVar28)) - *(int *)(pcVar11 + 0x10) >> 4;
          }
          piVar17[1] = piVar17[1] + 1;
          iVar21 = 0x1ceb14;
          iStack_7c = 0x1ceb14;
          uStack_80 = 0x2f03;
          puStack_88 = (undefined4 *)export::_Znwm(8);
          puStack_88[1] = piVar17;
          *puStack_88 = piVar22;
          if (*pcStack_68 == '\x01') {
            if (pcStack_68[1] == '\x01') {
              unnamed_function_192(puStack_88);
            }
          }
          else {
            if (*(int *)(pcStack_68 + 0x20) == *(int *)(pcStack_68 + 0x24)) {
              uVar18 = unnamed_function_180(pcStack_68 + 0x1c,&puStack_88);
              uVar28 = (undefined1)uVar18;
              uVar29 = (undefined1)((uint)uVar18 >> 8);
              uVar30 = (undefined2)((uint)uVar18 >> 0x10);
            }
            else {
              puVar9 = (undefined8 *)
                       (*(int *)(pcStack_68 + 0x1c) + *(int *)(pcStack_68 + 0x20) * 0x10);
              *(undefined4 *)((int)puVar9 + 0xc) = 0x1ceb14;
              *puVar9 = CONCAT44(uStack_84,puStack_88);
              *(undefined4 *)(puVar9 + 1) = 0x2f03;
              iStack_7c = 0x1743cc;
              uStack_80 = 0;
              puVar9 = puVar9 + 2;
              uVar28 = SUB41(puVar9,0);
              uVar29 = (undefined1)((uint)puVar9 >> 8);
              uVar30 = (undefined2)((uint)puVar9 >> 0x10);
            }
            *(int *)(pcStack_68 + 0x20) =
                 CONCAT22(uVar30,CONCAT11(uVar29,uVar28)) - *(int *)(pcStack_68 + 0x1c) >> 4;
            iVar21 = iStack_7c;
          }
          if (*(uint *)(iVar21 + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(iVar21 + 4) * 4))(puStack_88);
          }
          if (*(uint *)(iStack_6c + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(iStack_6c + 4) * 4))(puStack_78);
          }
          if ((piStack_64 != (int *)0x0) &&
             (iVar21 = piStack_64[1], piStack_64[1] = iVar21 + -1, iVar21 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
            iVar21 = piStack_64[2];
            if ((iVar21 == 0) || (piStack_64[2] = iVar21 + -1, iVar21 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_64 + 0x10) * 4))(piStack_64);
            }
          }
        }
        iVar21 = piVar20[1];
        iVar16 = piVar20[2];
        if (iVar16 != 0) {
          *(int *)(iVar16 + 8) = *(int *)(iVar16 + 8) + 1;
        }
        iVar23 = piVar20[8];
        iVar25 = piVar20[7];
        iVar26 = piVar20[3];
        iVar27 = piVar20[9];
        if (iVar27 != 0) {
          *(int *)(iVar27 + 4) = *(int *)(iVar27 + 4) + 1;
        }
        iVar14 = 0x1cead4;
        uStack_50 = 0x1cead400002f01;
        puVar19 = (ulonglong *)export::_Znwm(0x1c);
        piVar22 = piStack_1c;
        *(int *)(puVar19 + 2) = iVar25;
        *(int *)((int)puVar19 + 0xc) = iVar26;
        *(int *)(puVar19 + 3) = iVar27;
        *(int *)((int)puVar19 + 0x14) = iVar23;
        *(int *)(puVar19 + 1) = iVar16;
        *(int *)((int)puVar19 + 4) = iVar21;
        *(int **)puVar19 = piVar8;
        puStack_58 = puVar19;
        if ((char)*piStack_1c == '\x01') {
          if (*(char *)((int)piStack_1c + 1) == '\0') {
            if (((iVar16 != 0) && (*(int *)(iVar16 + 4) != -1)) && (iVar26 == piVar8[0xb])) {
              iVar21 = unnamed_function_7054(*piVar8,*(undefined4 *)(iVar25 + 0x30));
              if (iVar21 != 0) {
                *(undefined1 *)(*(int *)(iVar21 + 4) + 0x1f0) = 0;
              }
              *(undefined2 *)((int)puVar19[2] + 0x3c) = 0x100;
            }
            unnamed_function_192((int *)((int)puVar19 + 0x14));
          }
        }
        else {
          if (piStack_1c[5] == piStack_1c[6]) {
            uVar18 = unnamed_function_180(piStack_1c + 4,&puStack_58);
            uVar28 = (undefined1)uVar18;
            uVar29 = (undefined1)((uint)uVar18 >> 8);
            uVar30 = (undefined2)((uint)uVar18 >> 0x10);
          }
          else {
            puVar9 = (undefined8 *)(piStack_1c[4] + piStack_1c[5] * 0x10);
            *(undefined4 *)((int)puVar9 + 0xc) = 0x1cead4;
            *puVar9 = CONCAT44(iStack_54,puVar19);
            *(undefined4 *)(puVar9 + 1) = 0x2f01;
            uStack_50 = 0x1743cc00000000;
            puVar9 = puVar9 + 2;
            uVar28 = SUB41(puVar9,0);
            uVar29 = (undefined1)((uint)puVar9 >> 8);
            uVar30 = (undefined2)((uint)puVar9 >> 0x10);
          }
          piVar22[5] = CONCAT22(uVar30,CONCAT11(uVar29,uVar28)) - piVar22[4] >> 4;
          iVar14 = uStack_50._4_4_;
        }
        if (*(uint *)(iVar14 + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(iVar14 + 4) * 4))(puStack_58);
        }
        piVar22 = piStack_18;
        if ((piStack_18 != (int *)0x0) &&
           (iVar21 = piStack_18[1], piStack_18[1] = iVar21 + -1, iVar21 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_18 + 8) * 4))(piStack_18);
          iVar21 = piVar22[2];
          if ((iVar21 == 0) || (piVar22[2] = iVar21 + -1, iVar21 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(piVar22);
          }
        }
        if ((int)uStack_8 < 0) {
          unnamed_function_14769((undefined4)uStack_10);
        }
      }
    }
    else {
      unnamed_function_6550(piVar20[5]);
      unnamed_function_7056(*piVar8,piVar20[4]);
      unnamed_function_192(piVar20 + 8);
    }
  }
  return;
}



/* F11409   WASM index 11409  Address 0x80c1da12 */

void unnamed_function_11409(int *param1,undefined4 param2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = (undefined4 *)*param1;
  if (((puVar1[2] != 0) && (*(int *)(puVar1[2] + 4) != -1)) &&
     (puVar2 = (undefined4 *)*puVar1, puVar1[3] == puVar2[0xb])) {
    unnamed_function_6550(puVar1[5]);
    unnamed_function_7056(*puVar2,puVar1[4]);
  }
  unnamed_function_192(puVar1 + 8);
  return;
}



/* F11410   WASM index 11410  Address 0x80c1da60 */

void unnamed_function_11410(int *param1,undefined4 param2)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)*param1;
  if (((puVar2[2] != 0) && (*(int *)(puVar2[2] + 4) != -1)) &&
     (puVar2[3] == ((undefined4 *)*puVar2)[0xb])) {
    iVar1 = unnamed_function_7054(*(undefined4 *)*puVar2,*(undefined4 *)(puVar2[4] + 0x30));
    if (iVar1 != 0) {
      *(undefined1 *)(*(int *)(iVar1 + 4) + 0x1f0) = 0;
    }
    *(undefined2 *)(puVar2[4] + 0x3c) = 0x100;
  }
  unnamed_function_192(puVar2 + 5);
  return;
}



/* F11411   WASM index 11411  Address 0x80c1dac4 */

undefined8 * unnamed_function_11411(undefined8 *param1)

{
  undefined8 *puVar1;
  int iVar2;
  
  puVar1 = (undefined8 *)export::_Znwm(0x1c);
  *puVar1 = *param1;
  iVar2 = *(int *)(param1 + 1);
  *(int *)(puVar1 + 1) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + 1;
  }
  *(undefined8 *)((int)puVar1 + 0xc) = *(undefined8 *)((int)param1 + 0xc);
  *(undefined4 *)((int)puVar1 + 0x14) = *(undefined4 *)((int)param1 + 0x14);
  iVar2 = *(int *)(param1 + 3);
  *(int *)(puVar1 + 3) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  return puVar1;
}



/* F11412   WASM index 11412  Address 0x80c1db2b */

void unnamed_function_11412(int param1)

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
    piVar1 = *(int **)(param1 + 8);
    if ((piVar1 != (int *)0x0) &&
       ((iVar2 = piVar1[2], iVar2 == 0 || (piVar1[2] = iVar2 + -1, iVar2 == 0)))) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
    unnamed_function_14769(param1);
  }
  return;
}



/* F11413   WASM index 11413  Address 0x80c1dbc2 */

undefined8 * unnamed_function_11413(undefined8 *param1)

{
  undefined8 *puVar1;
  int iVar2;
  
  puVar1 = (undefined8 *)export::_Znwm(0x28);
  *puVar1 = *param1;
  iVar2 = *(int *)(param1 + 1);
  *(int *)(puVar1 + 1) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + 1;
  }
  *(undefined8 *)((int)puVar1 + 0xc) = *(undefined8 *)((int)param1 + 0xc);
  *(undefined4 *)((int)puVar1 + 0x14) = *(undefined4 *)((int)param1 + 0x14);
  iVar2 = *(int *)(param1 + 3);
  *(int *)(puVar1 + 3) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined8 *)((int)puVar1 + 0x1c) = *(undefined8 *)((int)param1 + 0x1c);
  iVar2 = *(int *)((int)param1 + 0x24);
  *(int *)((int)puVar1 + 0x24) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  return puVar1;
}



/* F11414   WASM index 11414  Address 0x80c1dc51 */

void unnamed_function_11414(int param1)

{
  int *piVar1;
  int iVar2;
  
  if (param1 != 0) {
    piVar1 = *(int **)(param1 + 0x24);
    if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = *(int **)(param1 + 0x18);
    if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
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



/* F11415   WASM index 11415  Address 0x80c1dd3d */

/* WARNING: Type propagation algorithm not settling */

void unnamed_function_11415
               (undefined4 param1,double param2,undefined4 param3,undefined4 param4,
               undefined4 param5,int param6,double param7)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined8 uStack_190;
  double dStack_188;
  undefined8 uStack_180;
  undefined1 auStack_178 [16];
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined1 auStack_148 [16];
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined1 uStack_128;
  undefined7 uStack_127;
  double dStack_120;
  undefined8 uStack_118;
  undefined1 auStack_110 [16];
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined1 uStack_f8;
  undefined7 uStack_f7;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined1 auStack_e0 [16];
  undefined4 uStack_d0;
  int aiStack_cc [3];
  undefined1 uStack_c0;
  double dStack_b8;
  undefined8 uStack_b0;
  undefined1 auStack_a8 [16];
  undefined4 uStack_98;
  undefined1 uStack_90;
  undefined8 uStack_88;
  undefined4 *puStack_80;
  undefined4 *puStack_7c;
  undefined1 auStack_78 [16];
  undefined4 uStack_68;
  undefined1 uStack_60;
  undefined8 uStack_58;
  undefined4 *puStack_50;
  undefined4 *puStack_4c;
  undefined1 auStack_48 [16];
  undefined4 uStack_38;
  undefined1 uStack_30;
  undefined8 uStack_28;
  undefined4 *puStack_20;
  undefined4 *puStack_1c;
  undefined1 auStack_18 [16];
  int *piStack_8;
  undefined4 uStack_4;
  
  uStack_b0 = 0;
  uStack_c0 = 2;
  aiStack_cc[1] = 0x140d53;
  auStack_a8 = ZEXT816(0);
  uStack_88 = 0;
  uStack_90 = 3;
  uStack_98 = 0x131a8f;
  dStack_b8 = param2;
  puVar1 = (undefined4 *)export::_Znwm(0x18);
  *puVar1 = 0x174328;
  *(undefined8 *)(puVar1 + 1) = 0;
  uVar2 = unnamed_function_14745(param3);
  if (uVar2 < 0x7fffffef) {
    if (uVar2 < 0xb) {
      *(char *)((int)puVar1 + 0x17) = (char)uVar2;
      puVar3 = puVar1 + 3;
    }
    else {
      puVar3 = (undefined4 *)export::_Znwm((uVar2 & 0x7ffffff0) + 0x10);
      puVar1[5] = (uVar2 & 0x7ffffff0) + 0x80000010;
      puVar1[4] = uVar2;
      puVar1[3] = puVar3;
    }
    if (uVar2 != 0) {
      memory_copy(0,0,uVar2,param3,puVar3);
    }
    *(undefined1 *)((int)puVar3 + uVar2) = 0;
    auStack_78 = ZEXT816(0);
    uStack_58 = 0;
    uStack_60 = 3;
    uStack_68 = 0x137288;
    puStack_80 = puVar1 + 3;
    puStack_7c = puVar1;
    puVar1 = (undefined4 *)export::_Znwm(0x18);
    *puVar1 = 0x174328;
    *(undefined8 *)(puVar1 + 1) = 0;
    uVar2 = unnamed_function_14745(param4);
    if (uVar2 < 0x7fffffef) {
      if (uVar2 < 0xb) {
        *(char *)((int)puVar1 + 0x17) = (char)uVar2;
        puVar3 = puVar1 + 3;
      }
      else {
        puVar3 = (undefined4 *)export::_Znwm((uVar2 & 0x7ffffff0) + 0x10);
        puVar1[5] = (uVar2 & 0x7ffffff0) + 0x80000010;
        puVar1[4] = uVar2;
        puVar1[3] = puVar3;
      }
      if (uVar2 != 0) {
        memory_copy(0,0,uVar2,param4,puVar3);
      }
      *(undefined1 *)((int)puVar3 + uVar2) = 0;
      auStack_48 = ZEXT816(0);
      uStack_28 = 0;
      uStack_30 = 3;
      uStack_38 = 0x137620;
      puStack_50 = puVar1 + 3;
      puStack_4c = puVar1;
      puVar1 = (undefined4 *)export::_Znwm(0x18);
      *puVar1 = 0x174328;
      *(undefined8 *)(puVar1 + 1) = 0;
      uVar2 = unnamed_function_14745(param5);
      if (uVar2 < 0x7fffffef) {
        if (uVar2 < 0xb) {
          *(char *)((int)puVar1 + 0x17) = (char)uVar2;
          puVar3 = puVar1 + 3;
        }
        else {
          puVar3 = (undefined4 *)export::_Znwm((uVar2 & 0x7ffffff0) + 0x10);
          puVar1[5] = (uVar2 & 0x7ffffff0) + 0x80000010;
          puVar1[4] = uVar2;
          puVar1[3] = puVar3;
        }
        if (uVar2 != 0) {
          memory_copy(0,0,uVar2,param5,puVar3);
        }
        *(undefined1 *)((int)puVar3 + uVar2) = 0;
        uStack_4 = 4;
        auStack_18 = ZEXT816(0);
        piStack_8 = aiStack_cc + 1;
        uStack_130 = CONCAT44(4,piStack_8);
        puStack_20 = puVar1 + 3;
        puStack_1c = puVar1;
        unnamed_function_5756(param1,&uStack_130);
        iVar5 = 0xc0;
        do {
          piVar4 = *(int **)((int)aiStack_cc + iVar5);
          if ((piVar4 != (int *)0x0) && (iVar6 = piVar4[1], piVar4[1] = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
            iVar6 = piVar4[2];
            if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
            }
          }
          piVar4 = *(int **)(auStack_e0 + iVar5 + 0xc);
          if ((piVar4 != (int *)0x0) && (iVar6 = piVar4[1], piVar4[1] = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
            iVar6 = piVar4[2];
            if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
            }
          }
          piVar4 = *(int **)(auStack_e0 + iVar5 + 4);
          if ((piVar4 != (int *)0x0) && (iVar6 = piVar4[1], piVar4[1] = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
            iVar6 = piVar4[2];
            if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
            }
          }
          iVar5 = iVar5 + -0x30;
        } while (iVar5 != 0);
        if (param6 != 0) {
          aiStack_cc[0] = 4;
          uStack_d0 = 0x1464ae;
          uStack_f8 = 1;
          uStack_e8 = 0;
          uStack_f0 = 0x3ff0000000000000;
          auStack_e0 = ZEXT816(0);
          uStack_158 = 0x3ff0000000000000;
          uStack_150 = 0;
          auStack_148 = ZEXT816(0);
          uStack_138 = 0x4001464ae;
          uStack_160 = CONCAT71(uStack_f7,1);
          unnamed_function_7016(param1,&uStack_138,&uStack_160);
        }
        if (param7 != 0.0) {
          uStack_fc = 0xd;
          uStack_100 = 0x13fdeb;
          uStack_128 = 2;
          uStack_118 = 0;
          auStack_110 = ZEXT816(0);
          uStack_180 = 0;
          auStack_178 = ZEXT816(0);
          uStack_168 = 0xd0013fdeb;
          uStack_190 = CONCAT71(uStack_127,2);
          dStack_188 = param7;
          dStack_120 = param7;
          unnamed_function_7016(param1,&uStack_168,&uStack_190);
        }
        return;
      }
    }
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F11416   WASM index 11416  Address 0x80c1e295 */

void unnamed_function_11416(int *param1,int param2,undefined1 (*param3) [16])

{
  int iVar1;
  
  iVar1 = ((int *)*param1)[2];
  if (((iVar1 != 0) && (param2 == 0)) && (*(int *)(iVar1 + 4) != -1)) {
    iVar1 = *(int *)*param1;
    *(undefined1 *)(iVar1 + 0xf0) = 1;
    *(undefined1 (*) [16])(iVar1 + 0xf8) = *param3;
  }
  return;
}



/* F11417   WASM index 11417  Address 0x80c1e2d5 */

void unnamed_function_11417(int param1)

{
  undefined4 param1_00;
  int iVar1;
  int *piVar2;
  int param1_01;
  int iVar3;
  undefined4 uStack_c;
  char cStack_1;
  
  unnamed_function_11401(*(undefined4 *)(param1 + 0x74));
  if (*(int *)(param1 + 0x68) != 0) {
    iVar3 = *(int *)(param1 + 0x68) << 2;
    piVar2 = *(int **)(param1 + 100);
    do {
      unnamed_function_12912(param1 + 200,*piVar2 + 0x60);
      piVar2 = piVar2 + 1;
      iVar3 = iVar3 + -4;
    } while (iVar3 != 0);
  }
  cStack_1 = '\x03';
  uStack_c = (uint)CONCAT12(uRam00132902,uRam00132900);
  unnamed_function_12912(param1 + 200,&uStack_c);
  if (cStack_1 < '\0') {
    unnamed_function_14769(uStack_c);
  }
  iVar1 = *(int *)(param1 + 100);
  iVar3 = iVar1;
  if (*(int *)(param1 + 0x68) != 0) {
    iVar3 = *(int *)(param1 + 0x68) << 2;
    do {
      piVar2 = (int *)(iVar3 + iVar1 + -4);
      param1_01 = *piVar2;
      *piVar2 = 0;
      if (param1_01 != 0) {
        param1_00 = unnamed_function_11418(param1_01);
        unnamed_function_14769(param1_00);
      }
      iVar3 = iVar3 + -4;
    } while (iVar3 != 0);
    iVar3 = *(int *)(param1 + 100);
  }
  *(undefined4 *)(param1 + 0x158) = 0;
  *(int *)(param1 + 0x68) = iVar1 - iVar3 >> 2;
  iVar1 = *(int *)(param1 + 0xbc);
  iVar3 = iVar1;
  if (*(int *)(param1 + 0xc0) != 0) {
    iVar3 = *(int *)(param1 + 0xc0) * 0xc;
    do {
      unnamed_function_8614(iVar1,0);
      unnamed_function_11208(iVar1);
      iVar1 = iVar1 + 0xc;
      iVar3 = iVar3 + -0xc;
    } while (iVar3 != 0);
    iVar1 = *(int *)(param1 + 0xbc);
    iVar3 = iVar1;
    if (*(int *)(param1 + 0xc0) != 0) {
      iVar3 = *(int *)(param1 + 0xc0) * 0xc;
      do {
        if (*(char *)(iVar1 + iVar3 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar1 + iVar3 + -0xc));
        }
        iVar3 = iVar3 + -0xc;
      } while (iVar3 != 0);
      iVar3 = *(int *)(param1 + 0xbc);
    }
  }
  *(undefined1 *)(param1 + 0x70) = 0;
  *(int *)(param1 + 0xc0) = (iVar1 - iVar3) / 0xc;
  return;
}



/* F11418   WASM index 11418  Address 0x80c1e494 */

int unnamed_function_11418(int param1)

{
  int *piVar1;
  int iVar2;
  
  if (*(char *)(param1 + 0x1a3) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x198));
  }
  if (*(char *)(param1 + 0x11b) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x110));
  }
  piVar1 = *(int **)(param1 + 0x10c);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = *(int **)(param1 + 0x104);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = *(int **)(param1 + 0xfc);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (*(char *)(param1 + 0x9b) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x90));
  }
  if (*(char *)(param1 + 0x8f) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x84));
  }
  if (*(char *)(param1 + 0x83) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x78));
  }
  if (*(char *)(param1 + 0x77) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x6c));
  }
  if (*(char *)(param1 + 0x6b) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x60));
  }
  if (*(char *)(param1 + 0x5f) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x54));
  }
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
  return param1;
}



/* F11419   WASM index 11419  Address 0x80c1e872 */

void unnamed_function_11419(int param1,double param2,double param3)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  double dVar6;
  double dVar7;
  int *piVar8;
  double dVar9;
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
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [12];
  int *piStack_1c;
  undefined8 uStack_18;
  undefined4 uStack_c;
  char cStack_1;
  
  uVar2 = (uint)uStack_c >> 0x10;
  uStack_c = CONCAT22((ushort)uVar2 & 0xff00,0x7673);
  cStack_1 = '\x02';
  if ((*(char *)(param1 + 0xd4) == '\x01') && (*(int *)(param1 + 0xe0) != 0)) {
    iVar3 = unnamed_function_11230(param1 + 200);
    iVar4 = *(int *)(param1 + 0xe0);
    if ((iVar3 != iVar4) || (iVar4 == 0)) goto code_r0x80c1e962;
    iVar4 = unnamed_function_11230(iVar4);
    if (iVar4 == 0) {
code_r0x80c1e927:
      uStack_18 = 0;
      _auStack_28 = ZEXT216(0);
      auStack_38 = ZEXT216(0);
    }
    else {
      if (CONCAT22(cStack_1 >> 7,(short)cStack_1) == 0) {
        piVar8 = (int *)(iVar4 + 0xc);
      }
      else {
        iVar4 = unnamed_function_169(iVar4 + 0x14,&uStack_c);
        if (iVar4 == 0) goto code_r0x80c1e927;
        piVar8 = (int *)(iVar4 + 0x14);
      }
      if (*piVar8 == 0) goto code_r0x80c1e927;
      unnamed_function_11250(auStack_38,*piVar8);
    }
  }
  else {
code_r0x80c1e962:
    uStack_18 = 0;
    _auStack_28 = ZEXT216(0);
    auStack_38 = ZEXT216(0);
  }
  if (cStack_1 < '\0') {
    unnamed_function_14769(uStack_c);
  }
  iVar4 = unnamed_function_5754(auStack_38);
  dVar9 = dRam001de1a8;
  if (iVar4 == 0) {
    *(undefined1 *)(param1 + 0x90) = 0;
  }
  else {
    uVar5 = unnamed_function_7012(auStack_38,0);
    dVar6 = unnamed_function_5753(uVar5);
    uVar5 = unnamed_function_7012(auStack_38,1);
    dVar7 = unnamed_function_5753(uVar5);
    dVar6 = (param2 - dVar6) / dVar9;
    if ((0.0 <= dVar6) && (dVar9 = (param3 - dVar7) / dVar9, 0.0 <= dVar9)) {
      uStack_3c = 4;
      uStack_40 = 0x12ff55;
      uStack_60 = 0x40012ff55;
      uVar5 = unnamed_function_7014(param1,&uStack_60);
      uStack_44 = 1;
      uStack_48 = 0x130162;
      uStack_68 = 0x100130162;
      uVar5 = unnamed_function_7014(uVar5,&uStack_68);
      dVar7 = unnamed_function_5753(uVar5);
      if (dVar6 < dVar7) {
        uStack_4c = 4;
        uStack_50 = 0x12ff55;
        uStack_70 = 0x40012ff55;
        uVar5 = unnamed_function_7014(param1,&uStack_70);
        uStack_54 = 1;
        uStack_58 = 0x13daef;
        uStack_78 = 0x10013daef;
        uVar5 = unnamed_function_7014(uVar5,&uStack_78);
        dVar7 = unnamed_function_5753(uVar5);
        bVar1 = dVar9 < dVar7;
        *(bool *)(param1 + 0x78) = bVar1;
        *(bool *)(param1 + 0x90) = bVar1;
        if (bVar1) {
          *(double *)(param1 + 0x80) = dVar6;
          dVar6 = unnamed_function_11420(param1);
          *(double *)(param1 + 0x88) = dVar9 + dVar6;
        }
        goto code_r0x80c1eb06;
      }
    }
    *(undefined1 *)(param1 + 0x78) = 0;
    *(undefined1 *)(param1 + 0x90) = 0;
  }
code_r0x80c1eb06:
  piVar8 = uStack_18._4_4_;
  if ((uStack_18._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_18._4_4_[1], uStack_18._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_18._4_4_ + 8) * 4))(uStack_18._4_4_);
    iVar4 = piVar8[2];
    if ((iVar4 == 0) || (piVar8[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
    }
  }
  piVar8 = piStack_1c;
  if ((piStack_1c != (int *)0x0) && (iVar4 = piStack_1c[1], piStack_1c[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
    iVar4 = piVar8[2];
    if ((iVar4 == 0) || (piVar8[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
    }
  }
  uVar5 = auStack_28._4_4_;
  if (((int *)auStack_28._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_28._4_4_ + 4), *(int *)(auStack_28._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_28._4_4_ + 8) * 4))(auStack_28._4_4_);
    iVar4 = *(int *)(uVar5 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar5 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar5);
    }
  }
  return;
}



/* F11420   WASM index 11420  Address 0x80c1ec0e */

double unnamed_function_11420(int param1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  double dVar4;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  char cStack_29;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  dVar4 = 0.0;
  uVar1 = (uint)uStack_34 >> 0x10;
  uStack_34 = CONCAT22((ushort)uVar1 & 0xff00,0x7673);
  cStack_29 = '\x02';
  unnamed_function_12911(auStack_28,param1 + 200,&uStack_34);
  if (cStack_29 < '\0') {
    unnamed_function_14769(uStack_34);
  }
  iVar2 = unnamed_function_5754(auStack_28);
  if (iVar2 != 0) {
    uStack_38 = 7;
    uStack_3c = 0x14febb;
    uStack_50 = 0x70014febb;
    uVar3 = unnamed_function_7014(auStack_28,&uStack_50);
    iVar2 = unnamed_function_5754(uVar3);
    if (iVar2 != 0) {
      uStack_40 = 7;
      uStack_44 = 0x14febb;
      uStack_58 = 0x70014febb;
      uVar3 = unnamed_function_7014(auStack_28,&uStack_58);
      dVar4 = unnamed_function_5753(uVar3);
    }
  }
  if ((piStack_4 != (int *)0x0) && (iVar2 = piStack_4[1], piStack_4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar2 = piStack_4[2];
    if ((iVar2 == 0) || (piStack_4[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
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
  return dVar4;
}



/* F11421   WASM index 11421  Address 0x80c1edd1 */

void unnamed_function_11421(int *param1,int param2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int param1_00;
  int iVar3;
  int *piVar4;
  int param2_00;
  double param2_01;
  double param3;
  undefined4 uStack_c;
  undefined1 uStack_8;
  char cStack_1;
  
  param1_00 = *param1;
  if ((*(char *)(param2 + 0x18) == '\0') && ((*(byte *)(param1_00 + 0x71) & 1) == 0)) {
    param2_01 = *(double *)(param2 + 0x20);
    param3 = *(double *)(param2 + 0x28);
    unnamed_function_11419(param1_00,param2_01,param3);
    uVar2 = (undefined4)((ulonglong)param3 >> 0x20);
    uVar1 = (undefined4)((ulonglong)param2_01 >> 0x20);
    if ((*(char *)(param1_00 + 0x78) == '\x01') && (*(int *)(param1_00 + 0x68) != 0)) {
      iVar3 = *(int *)(param1_00 + 0x68) << 2;
      piVar4 = *(int **)(param1_00 + 100);
      do {
        param2_00 = *piVar4;
        if ((((*(double *)(param2_00 + 0xa0) <= *(double *)(param1_00 + 0x80)) &&
             (*(double *)(param1_00 + 0x80) <
              *(double *)(param2_00 + 0xa0) + *(double *)(param2_00 + 0xb0))) &&
            (*(double *)(param2_00 + 0xa8) <= *(double *)(param1_00 + 0x88))) &&
           (*(double *)(param1_00 + 0x88) <
            *(double *)(param2_00 + 0xa8) + *(double *)(param2_00 + 0xb8))) {
          if (*(char *)(param2 + 0x38) == '\x01') {
            *(undefined1 *)(param1_00 + 0x10c) = 1;
            unnamed_function_241(param1_00 + 0x110,param2_00);
            *(undefined1 (*) [16])(param1_00 + 0x138) = *(undefined1 (*) [16])(param2 + 0x20);
            return;
          }
          if (*(int *)(param2_00 + 0xcc) == 1) {
            return;
          }
          unnamed_function_11889();
          uStack_8 = 0;
          uStack_c = 0x77656976;
          cStack_1 = '\x04';
          (**(code **)((ulonglong)*(uint *)(param1_00 + 0x5c) * 4))
                    (param1_00 + 0x54,CONCAT44(uVar1,&uStack_c),CONCAT44(uVar2,param2_00));
          if (-1 < cStack_1) {
            return;
          }
          unnamed_function_14769(uStack_c);
          return;
        }
        piVar4 = piVar4 + 1;
        iVar3 = iVar3 + -4;
      } while (iVar3 != 0);
    }
  }
  return;
}



/* F11422   WASM index 11422  Address 0x80c1ef1f */

void unnamed_function_11422(int *param1,int param2)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  double dVar6;
  longlong lVar7;
  int param1_00;
  int iVar8;
  int *piVar9;
  int param1_01;
  int iVar10;
  double param2_00;
  double param3;
  undefined4 uStack_c;
  undefined1 uStack_8;
  char cStack_1;
  
  param1_00 = *param1;
  cVar1 = *(char *)(param1_00 + 0x10c);
  *(undefined1 *)(param1_00 + 0x10c) = 0;
  if ((((cVar1 == '\x01') && ((*(byte *)(param1_00 + 0x71) & 1) == 0)) &&
      (param2_00 = *(double *)(param2 + 0x20),
      ABS(param2_00 - *(double *)(param1_00 + 0x138)) <= 8.0)) &&
     (param3 = *(double *)(param2 + 0x28), ABS(param3 - *(double *)(param1_00 + 0x140)) <= 8.0)) {
    unnamed_function_11419(param1_00,param2_00,param3);
    if (*(int *)(param1_00 + 0x68) != 0) {
      iVar8 = *(int *)(param1_00 + 0x68) << 2;
      piVar9 = *(int **)(param1_00 + 100);
      param1_01 = param1_00 + 0x110;
      do {
        iVar10 = *piVar9;
        iVar5 = unnamed_function_5749(iVar10);
        if (iVar5 == 0) {
          dVar6 = unnamed_function_5753(iVar10);
        }
        else {
          lVar7 = unnamed_function_5751(iVar10);
          dVar6 = (double)lVar7;
        }
        iVar5 = unnamed_function_5280(dVar6);
        iVar10 = unnamed_function_5749(param1_01);
        if (iVar10 == 0) {
          dVar6 = unnamed_function_5753(param1_01);
        }
        else {
          lVar7 = unnamed_function_5751(param1_01);
          dVar6 = (double)lVar7;
        }
        iVar10 = unnamed_function_5280(dVar6);
        uVar4 = (undefined4)((ulonglong)param3 >> 0x20);
        uVar3 = (undefined4)((ulonglong)param2_00 >> 0x20);
        uVar2 = (undefined4)((ulonglong)dVar6 >> 0x20);
        if (iVar10 == iVar5) {
          iVar8 = *piVar9;
          if (*(int *)(iVar8 + 0xcc) == 1) {
            return;
          }
          unnamed_function_11889();
          uStack_8 = 0;
          uStack_c = 0x77656976;
          cStack_1 = '\x04';
          (**(code **)((ulonglong)*(uint *)(param1_00 + 0x5c) * 4))
                    (CONCAT44(uVar2,param1_00 + 0x54),CONCAT44(uVar3,&uStack_c),
                     CONCAT44(uVar4,iVar8));
          if (-1 < cStack_1) {
            return;
          }
          unnamed_function_14769(uStack_c);
          return;
        }
        piVar9 = piVar9 + 1;
        iVar8 = iVar8 + -4;
      } while (iVar8 != 0);
    }
  }
  return;
}



/* F11423   WASM index 11423  Address 0x80c1f072 */

void unnamed_function_11423
               (int *param1,undefined4 param2,undefined8 *param3,double param4,double *param5,
               undefined1 *param6)

{
  bool bVar1;
  undefined8 uVar2;
  char cVar3;
  uint *puVar4;
  uint *puVar5;
  uint uVar6;
  undefined1 auVar7 [16];
  undefined8 *puVar8;
  int iVar9;
  double dVar10;
  uint *puVar11;
  uint uVar12;
  uint uVar13;
  uint *puVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  *param6 = 0;
  *param5 = 9.0;
  uStack_4 = param2;
  dVar10 = unnamed_function_11424(&uStack_4,9.0,param3);
  if (param4 < dVar10) {
    *param5 = 8.5;
    dVar10 = unnamed_function_11424(&uStack_4,8.5,param3);
    if (param4 < dVar10) {
      *param5 = 7.5;
      dVar10 = unnamed_function_11424(&uStack_4,7.5,param3);
      if (param4 < dVar10) {
        *param5 = 7.0;
        dVar10 = unnamed_function_11424(&uStack_4,7.0,param3);
        if (param4 < dVar10) {
          *param5 = 6.5;
          dVar10 = unnamed_function_11424(&uStack_4,6.5,param3);
          if (param4 < dVar10) {
            *param5 = 6.0;
            dVar10 = unnamed_function_11424(&uStack_4,6.0,param3);
            if (param4 < dVar10) {
              if (*(char *)((int)param3 + 0xb) < '\0') {
                export::
                _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                          (&uStack_10,*(undefined4 *)param3,*(undefined4 *)((int)param3 + 4));
              }
              else {
                uStack_8 = *(int *)(param3 + 1);
                uStack_10 = *param3;
              }
              uVar16 = (uint)uStack_8._3_1_;
              uVar15 = uStack_10._4_4_;
              if (-1 < (int)uVar16) {
                uVar15 = uVar16;
              }
              puVar5 = (uint *)uStack_10;
              uVar6 = uStack_10._4_4_;
              if (uVar15 == 0) {
                uVar15 = CONCAT13(uStack_8._3_1_ >> 7,
                                  CONCAT12(uStack_8._3_1_ >> 7,(short)uStack_8._3_1_));
                cVar3 = uStack_8._3_1_;
              }
              else {
                puVar4 = (uint *)uStack_10;
                if (-1 < (int)uVar16) {
                  puVar4 = (uint *)&uStack_10;
                }
                puVar11 = (uint *)((int)puVar4 + uVar15);
                do {
                  uVar13 = 0;
                  uVar12 = (int)puVar11 - (int)puVar4;
                  puVar14 = puVar4;
                  if (uVar12 < 4) {
code_r0x80c1f2f1:
                    do {
                      uVar13 = uVar13 + (-0x41 < (char)*puVar14);
                      puVar14 = (uint *)((int)puVar14 + 1);
                    } while (puVar14 != puVar11);
                  }
                  else {
                    uVar17 = uVar12 & 0xfffffffc;
                    uVar13 = uVar17;
                    auVar7 = ZEXT816(0);
                    do {
                      auVar19._8_8_ = 0xbfbfbfbfbfbfbfbf;
                      auVar19._0_8_ = 0xbfbfbfbfbfbfbfbf;
                      auVar18 = i8x16_gt_s(auVar19,ZEXT416(*puVar14));
                      auVar18 = i16x8_extend_low_i8x16_u(auVar18);
                      auVar19 = i32x4_extend_low_i16x8_u(auVar18);
                      auVar20._8_8_ = 0x100000001;
                      auVar20._0_8_ = 0x100000001;
                      auVar19 = auVar19 & auVar20;
                      auVar18._0_4_ = auVar7._0_4_ + auVar19._0_4_;
                      auVar18._4_4_ = auVar7._4_4_ + auVar19._4_4_;
                      auVar18._8_4_ = auVar7._8_4_ + auVar19._8_4_;
                      auVar18._12_4_ = auVar7._12_4_ + auVar19._12_4_;
                      puVar14 = puVar14 + 1;
                      uVar13 = uVar13 - 4;
                      auVar7 = auVar18;
                    } while (uVar13 != 0);
                    uVar13 = auVar18._0_4_ + auVar18._8_4_ +
                             auVar18._4_4_ +
                             (int)(CONCAT17((char)((uint)auVar18._12_4_ >> 0x18),
                                            CONCAT16((char)((uint)auVar18._12_4_ >> 0x10),
                                                     CONCAT15((char)((uint)auVar18._12_4_ >> 8),
                                                              CONCAT14((char)auVar18._12_4_,
                                                                       auVar18._8_4_)))) >> 0x20);
                    puVar14 = (uint *)((int)puVar4 + uVar17);
                    if (uVar17 != uVar12) goto code_r0x80c1f2f1;
                  }
                  if (uVar13 < 2) break;
                  uVar16 = uVar15 + 2;
                  if (0x7fffffee < uVar16) goto code_r0x80c1f607;
                  dVar10 = *param5;
                  if (uVar16 < 0xb) {
                    uStack_18 = CONCAT13((char)uVar16,(undefined3)uStack_18);
                    puVar8 = &uStack_20;
                  }
                  else {
                    puVar8 = (undefined8 *)export::_Znwm((uVar16 & 0x7ffffff0) + 0x10);
                    uStack_18 = (uVar16 & 0x7ffffff0) + 0x80000010;
                    uStack_20 = CONCAT44(uVar16,puVar8);
                  }
                  if (uVar15 != 0) {
                    memory_copy(0,0,uVar15,puVar4,puVar8);
                  }
                  *(undefined2 *)((int)puVar8 + uVar15) = 0x2e2e;
                  *(undefined1 *)((undefined2 *)((int)puVar8 + uVar15) + 1) = 0;
                  dVar10 = unnamed_function_11424(&uStack_4,dVar10,&uStack_20);
                  if (uStack_18 < 0) {
                    unnamed_function_14769((undefined4)uStack_20);
                  }
                  cVar3 = uStack_8._3_1_;
                  uVar16 = (uint)uStack_8._3_1_;
                  puVar5 = (uint *)uStack_10;
                  uVar6 = uStack_10._4_4_;
                  if (dVar10 <= param4) break;
                  bVar1 = (int)uVar16 < 0;
                  uVar15 = uStack_10._4_4_;
                  if (!bVar1) {
                    uVar15 = uVar16;
                  }
                  if (uVar15 == 0) {
                    if (bVar1) {
                      export::
                      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                                (&uStack_20,(uint *)uStack_10,uStack_10._4_4_);
                      cVar3 = uStack_8._3_1_;
                      goto code_r0x80c1f4e8;
                    }
                    uStack_18 = uStack_8;
                    uStack_20 = uStack_10;
                  }
                  else {
                    uVar16 = uVar15 - 1;
                    if (uVar16 != 0) {
                      puVar4 = (uint *)uStack_10;
                      if (!bVar1) {
                        puVar4 = (uint *)&uStack_10;
                      }
                      do {
                        if (-0x41 < *(char *)(uVar16 + (int)puVar4)) break;
                        uVar16 = uVar16 - 1;
                      } while (uVar16 != 0);
                    }
                    if (uVar16 <= uVar15) {
                      uVar15 = uVar16;
                    }
                    if (0x7fffffee < uVar15) goto code_r0x80c1f607;
                    if (uVar15 < 0xb) {
                      uStack_18 = CONCAT13((char)uVar15,(undefined3)uStack_18);
                      puVar8 = &uStack_20;
                    }
                    else {
                      puVar8 = (undefined8 *)export::_Znwm((uVar15 & 0x7ffffff0) + 0x10);
                      uStack_18 = (uVar15 & 0x7ffffff0) + 0x80000010;
                      uStack_20 = CONCAT44(uVar15,puVar8);
                    }
                    if (uVar15 != 0) {
                      if (!bVar1) {
                        puVar5 = (uint *)&uStack_10;
                      }
                      memory_copy(0,0,uVar15,puVar5,puVar8);
                    }
                    *(undefined1 *)((int)puVar8 + uVar15) = 0;
code_r0x80c1f4e8:
                    if (cVar3 < '\0') {
                      unnamed_function_14769((uint *)uStack_10);
                    }
                  }
                  uStack_8 = uStack_18;
                  iVar9 = uStack_8;
                  uStack_10 = uStack_20;
                  uVar2 = uStack_10;
                  puVar5 = (uint *)uStack_20;
                  uStack_8._3_1_ = (char)((uint)uStack_18 >> 0x18);
                  uVar16 = (uint)uStack_8._3_1_;
                  puVar4 = puVar5;
                  if (-1 < (int)uVar16) {
                    puVar4 = (uint *)&uStack_10;
                  }
                  uStack_10._4_4_ = (uint)((ulonglong)uStack_20 >> 0x20);
                  uVar15 = uStack_10._4_4_;
                  if (-1 < (int)uVar16) {
                    uVar15 = uVar16;
                  }
                  puVar11 = (uint *)((int)puVar4 + uVar15);
                  uVar6 = uStack_10._4_4_;
                  uStack_10 = uVar2;
                  uStack_8 = iVar9;
                } while (uVar15 != 0);
                uVar15 = uVar16 & 0xff;
                cVar3 = (char)uVar16;
              }
              *param6 = 1;
              if (-1 < cVar3) {
                uVar6 = uVar15;
              }
              uVar15 = uVar6 + 2;
              if (uVar15 < 0x7fffffef) {
                if (uVar15 < 0xb) {
                  *(char *)((int)param1 + 0xb) = (char)uVar15;
                }
                else {
                  iVar9 = export::_Znwm((uVar15 & 0x7ffffff0) + 0x10);
                  param1[2] = (uVar15 & 0x7ffffff0) + 0x80000010;
                  param1[1] = uVar15;
                  *param1 = iVar9;
                  param1 = (int *)iVar9;
                }
                if (uVar6 != 0) {
                  puVar4 = puVar5;
                  if (-1 < cVar3) {
                    puVar4 = (uint *)&uStack_10;
                  }
                  memory_copy(0,0,uVar6,puVar4,param1);
                }
                *(undefined1 *)((undefined2 *)((int)param1 + uVar6) + 1) = 0;
                *(undefined2 *)((int)param1 + uVar6) = 0x2e2e;
                if (-1 < cVar3) {
                  return;
                }
                unnamed_function_14769(puVar5);
                return;
              }
code_r0x80c1f607:
              unnamed_function_209();
              do {
                halt_trap();
              } while( true );
            }
          }
        }
      }
    }
  }
  if (*(char *)((int)param3 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (param1,*(undefined4 *)param3,*(undefined4 *)((int)param3 + 4));
  }
  else {
    param1[2] = *(int *)(param3 + 1);
    *(undefined8 *)param1 = *param3;
  }
  return;
}



/* F11424   WASM index 11424  Address 0x80c1f60e */

double unnamed_function_11424(int *param1,double param2,undefined8 *param3)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar4;
  undefined8 uVar3;
  undefined4 uVar5;
  undefined8 *puVar6;
  int iVar7;
  int iVar8;
  double dVar9;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 auStack_70 [2];
  undefined1 uStack_68;
  char cStack_65;
  undefined8 uStack_60;
  int *piStack_58;
  int *piStack_54;
  undefined1 auStack_50 [12];
  int *piStack_44;
  undefined4 *puStack_40;
  undefined4 uStack_3c;
  undefined8 uStack_38;
  int iStack_30;
  int *piStack_24;
  int *piStack_1c;
  int *piStack_14;
  undefined8 uStack_10;
  int iStack_8;
  
  iVar7 = *param1;
  dVar9 = param2 * 10.0;
  uVar5 = unnamed_function_14705(dVar9);
  uVar4 = (undefined4)((ulonglong)dVar9 >> 0x20);
  export::_ZNSt3__29to_stringEi(auStack_70,uVar5);
  puVar6 = (undefined8 *)
           export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                     (auStack_70,0,0x13b833,1);
  iStack_8 = *(int *)(puVar6 + 1);
  uStack_10 = *puVar6;
  *puVar6 = 0;
  *(undefined4 *)(puVar6 + 1) = 0;
  if (cStack_65 < '\0') {
    unnamed_function_14769(auStack_70[0]);
  }
  auStack_70[0] = 0x130738;
  if (*(char *)((int)param3 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_38,*(undefined4 *)param3,*(undefined4 *)((int)param3 + 4));
  }
  else {
    iStack_30 = *(int *)(param3 + 1);
    uStack_38 = *param3;
  }
  uStack_60 = 0;
  uStack_68 = 3;
  piStack_54 = (int *)export::_Znwm(0x18);
  *piStack_54 = 0x174328;
  piStack_54[1] = 0;
  piStack_54[2] = 0;
  piStack_54[5] = iStack_30;
  *(undefined8 *)(piStack_54 + 3) = uStack_38;
  uStack_3c = 1;
  _auStack_50 = ZEXT816(0);
  piStack_58 = piStack_54 + 3;
  puStack_40 = auStack_70;
  uStack_80 = CONCAT44(1,puStack_40);
  unnamed_function_5756(&uStack_38,&uStack_80);
  unnamed_function_12909(iVar7 + 200,&uStack_10,&uStack_38);
  if ((piStack_14 != (int *)0x0) && (iVar8 = piStack_14[1], piStack_14[1] = iVar8 + -1, iVar8 == 0))
  {
    uVar3 = CONCAT44(uVar4,piStack_14);
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar8 = piStack_14[2];
    if ((iVar8 == 0) || (piStack_14[2] = iVar8 + -1, iVar8 == 0)) {
      uVar3 = CONCAT44(uVar4,piStack_14);
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  if ((piStack_1c != (int *)0x0) && (iVar8 = piStack_1c[1], piStack_1c[1] = iVar8 + -1, iVar8 == 0))
  {
    uVar3 = CONCAT44(uVar4,piStack_1c);
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar8 = piStack_1c[2];
    if ((iVar8 == 0) || (piStack_1c[2] = iVar8 + -1, iVar8 == 0)) {
      uVar3 = CONCAT44(uVar4,piStack_1c);
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  if ((piStack_24 != (int *)0x0) && (iVar8 = piStack_24[1], piStack_24[1] = iVar8 + -1, iVar8 == 0))
  {
    uVar3 = CONCAT44(uVar4,piStack_24);
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar8 = piStack_24[2];
    if ((iVar8 == 0) || (piStack_24[2] = iVar8 + -1, iVar8 == 0)) {
      uVar3 = CONCAT44(uVar4,piStack_24);
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar1 = piStack_44;
  if ((piStack_44 != (int *)0x0) && (iVar8 = piStack_44[1], piStack_44[1] = iVar8 + -1, iVar8 == 0))
  {
    uVar3 = CONCAT44(uVar4,piStack_44);
    (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar8 = piVar1[2];
    if ((iVar8 == 0) || (piVar1[2] = iVar8 + -1, iVar8 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  uVar2 = auStack_50._4_4_;
  if (((int *)auStack_50._4_4_ != (int *)0x0) &&
     (iVar8 = *(int *)(auStack_50._4_4_ + 4), *(int *)(auStack_50._4_4_ + 4) = iVar8 + -1,
     iVar8 == 0)) {
    uVar3 = CONCAT44(uVar4,auStack_50._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_50._4_4_ + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar8 = *(int *)(uVar2 + 8);
    if ((iVar8 == 0) || (*(int *)(uVar2 + 8) = iVar8 + -1, iVar8 == 0)) {
      uVar3 = CONCAT44(uVar4,uVar2);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar1 = piStack_54;
  if ((piStack_54 != (int *)0x0) && (iVar8 = piStack_54[1], piStack_54[1] = iVar8 + -1, iVar8 == 0))
  {
    uVar3 = CONCAT44(uVar4,piStack_54);
    (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar8 = piVar1[2];
    if ((iVar8 == 0) || (piVar1[2] = iVar8 + -1, iVar8 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  if (iStack_8 < 0) {
    unnamed_function_14769((undefined4)uStack_10);
  }
  export::_ZNSt3__29to_stringEi(auStack_70,uVar5);
  puVar6 = (undefined8 *)
           export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                     (auStack_70,0,0x13b833,1);
  iStack_30 = *(int *)(puVar6 + 1);
  uStack_38 = *puVar6;
  *puVar6 = 0;
  *(undefined4 *)(puVar6 + 1) = 0;
  if (cStack_65 < '\0') {
    unnamed_function_14769(auStack_70[0]);
  }
  unnamed_function_12910(auStack_70,iVar7 + 200,&uStack_38);
  if (iStack_30 < 0) {
    unnamed_function_14769((undefined4)uStack_38);
  }
  dVar9 = 0.0;
  iVar7 = unnamed_function_5754(auStack_70);
  if (iVar7 != 0) {
    uStack_74 = 1;
    uStack_78 = 0x130162;
    uStack_88 = 0x100130162;
    uVar5 = unnamed_function_7014(auStack_70,&uStack_88);
    dVar9 = unnamed_function_5753(uVar5);
  }
  uVar5 = auStack_50._4_4_;
  if (((int *)auStack_50._4_4_ != (int *)0x0) &&
     (iVar7 = *(int *)(auStack_50._4_4_ + 4), *(int *)(auStack_50._4_4_ + 4) = iVar7 + -1,
     iVar7 == 0)) {
    uVar3 = CONCAT44(uVar4,auStack_50._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_50._4_4_ + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar7 = *(int *)(uVar5 + 8);
    if ((iVar7 == 0) || (*(int *)(uVar5 + 8) = iVar7 + -1, iVar7 == 0)) {
      uVar3 = CONCAT44(uVar4,uVar5);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar1 = piStack_54;
  if ((piStack_54 != (int *)0x0) && (iVar7 = piStack_54[1], piStack_54[1] = iVar7 + -1, iVar7 == 0))
  {
    uVar3 = CONCAT44(uVar4,piStack_54);
    (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar7 = piVar1[2];
    if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar1 = uStack_60._4_4_;
  if ((uStack_60._4_4_ != (int *)0x0) &&
     (iVar7 = uStack_60._4_4_[1], uStack_60._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_60._4_4_ + 8) * 4))(CONCAT44(uVar4,uStack_60._4_4_));
    iVar7 = piVar1[2];
    if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return dVar9;
}



/* F11425   WASM index 11425  Address 0x80c1fb4c */

void unnamed_function_11425(int param1)

{
  undefined1 auVar1 [16];
  ulonglong *param2;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 ****ppppuVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  ulonglong *param1_00;
  uint uVar9;
  int iVar10;
  undefined4 *puVar11;
  int iVar12;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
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
  ulonglong uStack_70;
  uint uStack_68;
  int *piStack_5c;
  int *piStack_54;
  int *piStack_4c;
  undefined4 ***pppuStack_44;
  uint uStack_40;
  undefined4 uStack_3c;
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  undefined4 uStack_10;
  undefined8 *puStack_c;
  undefined4 uStack_8;
  uint uStack_4;
  
  puStack_c = (undefined8 *)export::_Znwm(0x30);
  *(undefined1 *)((int)puStack_c + 0x2b) = 0;
  *(undefined4 *)((int)puStack_c + 0x27) = uRam0013f8b0;
  auVar1[0xf] = (undefined1)uRam0013f8b0;
  auVar1._0_15_ = auRam0013f8a1;
  *(undefined1 (*) [16])(puStack_c + 3) = auVar1;
  *(undefined1 (*) [16])(puStack_c + 1) = auRam0013f891;
  *puStack_c = uRam0013f889;
  uStack_1c = 3;
  uStack_20 = 0x131357;
  uStack_8 = 0x2b;
  uStack_4 = 0x80000030;
  uStack_b0 = 0x300131357;
  uVar3 = unnamed_function_7014(param1,&uStack_b0);
  uStack_24 = 4;
  uStack_28 = 0x13f95a;
  uStack_b8 = 0x40013f95a;
  uVar3 = unnamed_function_7014(uVar3,&uStack_b8);
  unnamed_function_5761(&uStack_18,uVar3);
  if (*(int *)(param1 + 0x68) != 0) {
    iVar6 = *(int *)(param1 + 0x68) << 2;
    piVar7 = *(int **)(param1 + 100);
    do {
      iVar8 = *piVar7;
      iVar4 = *(int *)(iVar8 + 0x7c);
      if (-1 < *(char *)(iVar8 + 0x83)) {
        iVar4 = (int)*(char *)(iVar8 + 0x83);
      }
      if ((iVar4 == 0) || (iVar4 = unnamed_function_11901(iVar8 + 0x78), iVar4 != 0)) {
        iVar4 = unnamed_function_11901(&puStack_c);
        if (iVar4 == 0) {
          if ((int)uStack_4 < 0) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (&uStack_38,puStack_c,uStack_8);
          }
          else {
            uStack_30 = uStack_4;
            uStack_38 = CONCAT44(uStack_8,puStack_c);
          }
        }
        else {
          iVar4 = iStack_14;
          if (-1 < uStack_10._3_1_) {
            iVar4 = (int)uStack_10._3_1_;
          }
          if ((iVar4 == 0) || (iVar4 = unnamed_function_11901(&uStack_18), iVar4 != 0)) {
            uStack_38 = uStack_38 & 0xffffffffffffff00;
            uStack_30 = uStack_30 & 0xffffff;
          }
          else if ((int)uStack_10 < 0) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (&uStack_38,uStack_18,iStack_14);
          }
          else {
            uStack_30 = uStack_10;
            uStack_38 = CONCAT44(iStack_14,uStack_18);
          }
        }
      }
      else {
        iVar4 = *piVar7;
        if (*(char *)(iVar4 + 0x83) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_38,*(undefined4 *)(iVar4 + 0x78),*(undefined4 *)(iVar4 + 0x7c));
        }
        else {
          uStack_30 = *(uint *)(iVar4 + 0x80);
          uStack_38 = *(ulonglong *)(iVar4 + 0x78);
        }
      }
      iVar4 = *piVar7;
      param1_00 = (ulonglong *)(iVar4 + 0x84);
      if (param1_00 != &uStack_38) {
        iVar8 = (int)uStack_30._3_1_;
        if (*(char *)(iVar4 + 0x8f) < '\0') {
          iVar4 = uStack_38._4_4_;
          param2 = (ulonglong *)uStack_38;
          if (-1 < iVar8) {
            iVar4 = iVar8;
            param2 = &uStack_38;
          }
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                    (param1_00,param2,iVar4);
        }
        else if (iVar8 < 0) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                    (param1_00,(ulonglong *)uStack_38,uStack_38._4_4_);
        }
        else {
          *(uint *)(iVar4 + 0x8c) = uStack_30;
          *param1_00 = uStack_38;
        }
      }
      iVar4 = *piVar7;
      if ((*(char *)(iVar4 + 0x11c) == '\x01') && (*(int *)(iVar4 + 0xcc) != 1)) {
        iVar12 = (int)*(char *)(iVar4 + 0x6b);
        iVar8 = *(int *)(iVar4 + 100);
        if (-1 < iVar12) {
          iVar8 = iVar12;
        }
        uVar9 = iVar8 + 5;
        if (0x7fffffee < uVar9) {
          unnamed_function_209();
          do {
            halt_trap();
          } while( true );
        }
        iVar10 = *(int *)(iVar4 + 0x60);
        if (uVar9 < 0xb) {
          uStack_3c = CONCAT13((char)uVar9,(undefined3)uStack_3c);
          ppppuVar5 = &pppuStack_44;
        }
        else {
          ppppuVar5 = (undefined4 ****)export::_Znwm((uVar9 & 0x7ffffff0) + 0x10);
          uStack_3c = (uVar9 & 0x7ffffff0) + 0x80000010;
          pppuStack_44 = ppppuVar5;
          uStack_40 = uVar9;
        }
        if (iVar8 != 0) {
          if (-1 < iVar12) {
            iVar10 = iVar4 + 0x60;
          }
          memory_copy(0,0,iVar8,iVar10,ppppuVar5);
        }
        puVar11 = (undefined4 *)((int)ppppuVar5 + iVar8);
        *(undefined1 *)((int)puVar11 + 5) = 0;
        *(undefined1 *)(puVar11 + 1) = uRam0013f8ce;
        *puVar11 = uRam0013f8ca;
        auStack_a8[0] = 0x131357;
        if ((int)uStack_30 < 0) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_70,(ulonglong *)uStack_38,uStack_38._4_4_);
        }
        else {
          uStack_68 = uStack_30;
          uStack_70 = uStack_38;
        }
        uStack_98 = 0;
        uStack_a0 = 3;
        piStack_8c = (int *)export::_Znwm(0x18);
        *piStack_8c = 0x174328;
        piStack_8c[1] = 0;
        piStack_8c[2] = 0;
        _auStack_88 = ZEXT816(0);
        piStack_8c[5] = uStack_68;
        *(ulonglong *)(piStack_8c + 3) = uStack_70;
        uStack_74 = 1;
        piStack_90 = piStack_8c + 3;
        puStack_78 = auStack_a8;
        uStack_c0 = CONCAT44(1,puStack_78);
        unnamed_function_5756(&uStack_70,&uStack_c0);
        unnamed_function_12909(param1 + 200,&pppuStack_44,&uStack_70);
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
        piVar2 = piStack_5c;
        if ((piStack_5c != (int *)0x0) &&
           (iVar4 = piStack_5c[1], piStack_5c[1] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
          iVar4 = piVar2[2];
          if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
          }
        }
        piVar2 = piStack_7c;
        if ((piStack_7c != (int *)0x0) &&
           (iVar4 = piStack_7c[1], piStack_7c[1] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
          iVar4 = piVar2[2];
          if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
          }
        }
        uVar3 = auStack_88._4_4_;
        if (((int *)auStack_88._4_4_ != (int *)0x0) &&
           (iVar4 = *(int *)(auStack_88._4_4_ + 4), *(int *)(auStack_88._4_4_ + 4) = iVar4 + -1,
           iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_88._4_4_ + 8) * 4))(auStack_88._4_4_);
          iVar4 = *(int *)(uVar3 + 8);
          if ((iVar4 == 0) || (*(int *)(uVar3 + 8) = iVar4 + -1, iVar4 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
          }
        }
        piVar2 = piStack_8c;
        if ((piStack_8c != (int *)0x0) &&
           (iVar4 = piStack_8c[1], piStack_8c[1] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(piStack_8c);
          iVar4 = piVar2[2];
          if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
          }
        }
        if (uStack_3c < 0) {
          unnamed_function_14769(pppuStack_44);
        }
      }
      if ((int)uStack_30 < 0) {
        unnamed_function_14769((ulonglong *)uStack_38);
      }
      piVar7 = piVar7 + 1;
      iVar6 = iVar6 + -4;
    } while (iVar6 != 0);
  }
  if ((int)uStack_10 < 0) {
    unnamed_function_14769(uStack_18);
  }
  if ((int)uStack_4 < 0) {
    unnamed_function_14769(puStack_c);
  }
  return;
}



/* F11426   WASM index 11426  Address 0x80c20231 */

void unnamed_function_11426(int *param1)

{
  int iVar1;
  
  iVar1 = ((undefined4 *)*param1)[2];
  if ((iVar1 != 0) && (*(int *)(iVar1 + 4) != -1)) {
    unnamed_function_11425(*(undefined4 *)*param1);
  }
  return;
}



/* F11427   WASM index 11427  Address 0x80c2025b */

void unnamed_function_11427(int param1,int param2)

{
  byte bVar1;
  bool bVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined4 ****ppppuVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  int iVar9;
  ulonglong *puVar10;
  int *piVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  undefined4 *puVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  undefined8 uVar20;
  double dVar21;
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
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  undefined4 *puStack_1dc;
  undefined4 uStack_1d8;
  undefined4 *puStack_1d4;
  undefined4 uStack_1d0;
  undefined4 *puStack_1cc;
  undefined4 uStack_1c8;
  undefined4 *puStack_1c4;
  undefined4 uStack_1c0;
  undefined4 ***pppuStack_1bc;
  uint uStack_1b8;
  char cStack_1b1;
  undefined8 uStack_1b0;
  undefined4 uStack_1a8;
  undefined4 *puStack_1a0;
  undefined4 uStack_19c;
  undefined4 *puStack_198;
  undefined4 uStack_194;
  undefined4 *puStack_190;
  undefined4 uStack_18c;
  undefined4 *puStack_188;
  undefined4 uStack_184;
  undefined4 *puStack_180;
  undefined4 uStack_17c;
  undefined4 *puStack_178;
  undefined4 uStack_174;
  undefined4 *puStack_170;
  undefined4 uStack_16c;
  undefined1 auStack_168 [20];
  int *piStack_154;
  int *piStack_14c;
  int *piStack_144;
  undefined8 uStack_140;
  undefined4 uStack_138;
  int iStack_134;
  undefined4 auStack_130 [2];
  undefined1 auStack_128 [8];
  undefined8 uStack_120;
  undefined4 uStack_118;
  int *piStack_114;
  undefined4 uStack_110;
  int *piStack_10c;
  undefined4 uStack_108;
  int *piStack_104;
  ulonglong uStack_100;
  int *piStack_f8;
  int *piStack_f4;
  undefined4 uStack_f0;
  int *piStack_ec;
  undefined4 uStack_e8;
  int *piStack_e4;
  undefined4 uStack_e0;
  int *piStack_dc;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined1 auStack_c8 [16];
  undefined4 uStack_b8;
  int *piStack_b4;
  undefined8 uStack_b0;
  undefined1 auStack_a8 [16];
  undefined8 uStack_98;
  undefined4 *puStack_90;
  undefined4 uStack_8c;
  undefined1 auStack_88 [16];
  undefined4 uStack_78;
  int *piStack_74;
  undefined4 uStack_70;
  int *piStack_6c;
  undefined4 uStack_68;
  int *piStack_64;
  undefined4 *puStack_60;
  undefined4 uStack_5c;
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [8];
  undefined4 uStack_40;
  int *piStack_3c;
  undefined8 uStack_38;
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [8];
  undefined4 uStack_10;
  int *piStack_c;
  undefined8 uStack_8;
  
  bVar1 = *(byte *)(param2 + 0x150);
  iVar9 = *(int *)(param2 + 0xcc);
  if (iVar9 == 1) {
    auVar3._8_8_ = 0;
    auVar3._0_8_ = uStack_120;
    _auStack_128 = auVar3 << 0x40;
    auStack_130[0] = CONCAT31(auStack_130[0]._1_3_,3);
    puVar16 = (undefined4 *)export::_Znwm(0x18);
    *puVar16 = 0x174328;
    *(undefined8 *)(puVar16 + 1) = 0;
    puVar8 = (undefined8 *)export::_Znwm(0x10);
    *(undefined8 *)(puVar16 + 4) = 0x800000100000000f;
    puVar16[3] = puVar8;
    *(undefined1 *)((int)puVar8 + 0xf) = 0;
    *puVar8 = CONCAT17(uRam0016c083,uRam0016c07c);
    *(ulonglong *)((int)puVar8 + 7) = CONCAT71(uRam0016c084,uRam0016c083);
    uStack_120._0_4_ = puVar16 + 3;
    uStack_120._4_4_ = puVar16;
    uStack_118 = 0;
    piStack_114 = (int *)0x0;
    uStack_110 = 0;
    piStack_10c = (int *)0x0;
    uStack_100 = 0;
    uStack_108 = CONCAT31(uStack_108._1_3_,3);
    piVar11 = (int *)export::_Znwm(0x18);
    *piVar11 = 0x174328;
    piVar11[1] = 0;
    piVar11[2] = 0;
    puVar8 = (undefined8 *)export::_Znwm(0x10);
    piVar11[4] = 0xc;
    piVar11[5] = -0x7ffffff0;
    piVar11[3] = (int)puVar8;
    *(undefined1 *)((int)puVar8 + 0xc) = 0;
    *(undefined4 *)(puVar8 + 1) = uRam0016c5c5;
    *puVar8 = uRam0016c5bd;
    uStack_2c = 2;
    piStack_f8 = piVar11 + 3;
    uStack_f0 = 0;
    piStack_ec = (int *)0x0;
    uStack_e8 = 0;
    piStack_e4 = (int *)0x0;
    puStack_30 = auStack_130;
    uStack_1e8 = CONCAT44(2,puStack_30);
    piStack_f4 = piVar11;
    unnamed_function_5755(auStack_28,&uStack_1e8);
    piVar11 = piStack_e4;
    if ((piStack_e4 != (int *)0x0) &&
       (iVar12 = piStack_e4[1], piStack_e4[1] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_e4 + 8) * 4))(piStack_e4);
      iVar12 = piVar11[2];
      if ((iVar12 == 0) || (piVar11[2] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
      }
    }
    piVar11 = piStack_ec;
    if ((piStack_ec != (int *)0x0) &&
       (iVar12 = piStack_ec[1], piStack_ec[1] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_ec + 8) * 4))(piStack_ec);
      iVar12 = piVar11[2];
      if ((iVar12 == 0) || (piVar11[2] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
      }
    }
    piVar11 = piStack_f4;
    if ((piStack_f4 != (int *)0x0) &&
       (iVar12 = piStack_f4[1], piStack_f4[1] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 8) * 4))(piStack_f4);
      iVar12 = piVar11[2];
      if ((iVar12 == 0) || (piVar11[2] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
      }
    }
    piVar11 = piStack_10c;
    if ((piStack_10c != (int *)0x0) &&
       (iVar12 = piStack_10c[1], piStack_10c[1] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_10c + 8) * 4))(piStack_10c);
      iVar12 = piVar11[2];
      if ((iVar12 == 0) || (piVar11[2] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
      }
    }
    piVar11 = piStack_114;
    if ((piStack_114 != (int *)0x0) &&
       (iVar12 = piStack_114[1], piStack_114[1] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_114 + 8) * 4))(piStack_114);
      iVar12 = piVar11[2];
      if ((iVar12 == 0) || (piVar11[2] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
      }
    }
    piVar11 = uStack_120._4_4_;
    if ((uStack_120._4_4_ != (int *)0x0) &&
       (iVar12 = uStack_120._4_4_[1], uStack_120._4_4_[1] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_120._4_4_ + 8) * 4))(uStack_120._4_4_);
      iVar12 = piVar11[2];
      if ((iVar12 == 0) || (piVar11[2] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
      }
    }
    auVar4._8_8_ = 0;
    auVar4._0_8_ = uStack_120;
    _auStack_128 = auVar4 << 0x40;
    auStack_130[0] = CONCAT31(auStack_130[0]._1_3_,3);
    puVar16 = (undefined4 *)export::_Znwm(0x18);
    *puVar16 = 0x174328;
    *(undefined8 *)(puVar16 + 1) = 0;
    puVar8 = (undefined8 *)export::_Znwm(0x10);
    *(undefined8 *)(puVar16 + 4) = 0x800000100000000f;
    puVar16[3] = puVar8;
    *(undefined1 *)((int)puVar8 + 0xf) = 0;
    uVar20 = CONCAT17(uRam0016c3e3,uRam0016c3dc);
    *puVar8 = uVar20;
    uVar7 = CONCAT71(uRam0016c3e4,uRam0016c3e3);
    *(undefined8 *)((int)puVar8 + 7) = uVar7;
    uStack_120._0_4_ = puVar16 + 3;
    uStack_120._4_4_ = puVar16;
    uStack_118 = 0;
    piStack_114 = (int *)0x0;
    uStack_110 = 0;
    piStack_10c = (int *)0x0;
    uStack_100 = 0;
    uStack_108 = CONCAT31(uStack_108._1_3_,3);
    piVar11 = (int *)export::_Znwm(0x18);
    *piVar11 = 0x174328;
    piVar11[1] = 0;
    piVar11[2] = 0;
    puVar8 = (undefined8 *)export::_Znwm(0x10);
    piVar11[4] = 0xf;
    piVar11[5] = -0x7ffffff0;
    piVar11[3] = (int)puVar8;
    *(undefined1 *)((int)puVar8 + 0xf) = 0;
    *(undefined8 *)((int)puVar8 + 7) = uVar7;
    *puVar8 = uVar20;
    uStack_5c = 2;
    piStack_f8 = piVar11 + 3;
    uStack_f0 = 0;
    piStack_ec = (int *)0x0;
    uStack_e8 = 0;
    piStack_e4 = (int *)0x0;
    puStack_60 = auStack_130;
    uStack_1f0 = CONCAT44(2,puStack_60);
    piStack_f4 = piVar11;
    unnamed_function_5755(auStack_58,&uStack_1f0);
    piVar11 = piStack_e4;
    if ((piStack_e4 != (int *)0x0) &&
       (iVar12 = piStack_e4[1], piStack_e4[1] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_e4 + 8) * 4))(piStack_e4);
      iVar12 = piVar11[2];
      if ((iVar12 == 0) || (piVar11[2] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
      }
    }
    piVar11 = piStack_ec;
    if ((piStack_ec != (int *)0x0) &&
       (iVar12 = piStack_ec[1], piStack_ec[1] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_ec + 8) * 4))(piStack_ec);
      iVar12 = piVar11[2];
      if ((iVar12 == 0) || (piVar11[2] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
      }
    }
    piVar11 = piStack_f4;
    if ((piStack_f4 != (int *)0x0) &&
       (iVar12 = piStack_f4[1], piStack_f4[1] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 8) * 4))(piStack_f4);
      iVar12 = piVar11[2];
      if ((iVar12 == 0) || (piVar11[2] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
      }
    }
    piVar11 = piStack_10c;
    if ((piStack_10c != (int *)0x0) &&
       (iVar12 = piStack_10c[1], piStack_10c[1] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_10c + 8) * 4))(piStack_10c);
      iVar12 = piVar11[2];
      if ((iVar12 == 0) || (piVar11[2] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
      }
    }
    piVar11 = piStack_114;
    if ((piStack_114 != (int *)0x0) &&
       (iVar12 = piStack_114[1], piStack_114[1] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_114 + 8) * 4))(piStack_114);
      iVar12 = piVar11[2];
      if ((iVar12 == 0) || (piVar11[2] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
      }
    }
    piVar11 = uStack_120._4_4_;
    if ((uStack_120._4_4_ != (int *)0x0) &&
       (iVar12 = uStack_120._4_4_[1], uStack_120._4_4_[1] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_120._4_4_ + 8) * 4))(uStack_120._4_4_);
      iVar12 = piVar11[2];
      if ((iVar12 == 0) || (piVar11[2] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
      }
    }
    puVar10 = (ulonglong *)0x1cebb0;
  }
  else {
    uStack_8 = 0;
    _auStack_18 = ZEXT816(0);
    auStack_28 = ZEXT816(0);
    uStack_38 = 0;
    _auStack_48 = ZEXT816(0);
    auStack_58 = ZEXT816(0);
    puVar10 = (ulonglong *)0x1ceb90;
  }
  uStack_120 = 0;
  auStack_128 = (undefined1  [8])*puVar10;
  auStack_130[0] = CONCAT31(auStack_130[0]._1_3_,2);
  uStack_118 = 0;
  piStack_114 = (int *)0x0;
  uStack_110 = 0;
  piStack_10c = (int *)0x0;
  piStack_f8 = (int *)0x0;
  piStack_f4 = (int *)0x0;
  uStack_100 = puVar10[1];
  uStack_108 = CONCAT31(uStack_108._1_3_,2);
  uStack_f0 = 0;
  piStack_ec = (int *)0x0;
  uStack_e8 = 0;
  piStack_e4 = (int *)0x0;
  uStack_d0 = 0;
  uStack_d8 = puVar10[2];
  uStack_e0 = CONCAT31(uStack_e0._1_3_,2);
  auStack_c8 = ZEXT816(0);
  uStack_b0 = puVar10[3];
  uStack_b8 = CONCAT31(uStack_b8._1_3_,2);
  auStack_a8 = ZEXT816(0);
  uStack_98 = 0;
  uStack_8c = 4;
  puStack_90 = auStack_130;
  uStack_1f8 = CONCAT44(4,puStack_90);
  unnamed_function_5755(auStack_88,&uStack_1f8);
  iVar12 = 0xa0;
  do {
    piVar11 = *(int **)((int)&iStack_134 + iVar12);
    if ((piVar11 != (int *)0x0) && (iVar19 = piVar11[1], piVar11[1] = iVar19 + -1, iVar19 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(piVar11);
      iVar19 = piVar11[2];
      if ((iVar19 == 0) || (piVar11[2] = iVar19 + -1, iVar19 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
      }
    }
    piVar11 = *(int **)((int)&uStack_140 + iVar12 + 4);
    if ((piVar11 != (int *)0x0) && (iVar19 = piVar11[1], piVar11[1] = iVar19 + -1, iVar19 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(piVar11);
      iVar19 = piVar11[2];
      if ((iVar19 == 0) || (piVar11[2] = iVar19 + -1, iVar19 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
      }
    }
    piVar11 = *(int **)((int)&piStack_144 + iVar12);
    if ((piVar11 != (int *)0x0) && (iVar19 = piVar11[1], piVar11[1] = iVar19 + -1, iVar19 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(piVar11);
      iVar19 = piVar11[2];
      if ((iVar19 == 0) || (piVar11[2] = iVar19 + -1, iVar19 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
      }
    }
    iVar12 = iVar12 + -0x28;
  } while (iVar12 != 0);
  iVar19 = (int)*(char *)(param2 + 0x6b);
  iVar12 = *(int *)(param2 + 100);
  if (-1 < iVar19) {
    iVar12 = iVar19;
  }
  uVar13 = iVar12 + 5;
  if (uVar13 < 0x7fffffef) {
    iVar14 = *(int *)(param2 + 0x60);
    if (uVar13 < 0xb) {
      uStack_138 = CONCAT13((char)uVar13,(undefined3)uStack_138);
      puVar8 = &uStack_140;
    }
    else {
      puVar8 = (undefined8 *)export::_Znwm((uVar13 & 0x7ffffff0) + 0x10);
      uStack_138 = (uVar13 & 0x7ffffff0) + 0x80000010;
      uStack_140 = CONCAT44(uVar13,puVar8);
    }
    iVar15 = param2 + 0x60;
    if (iVar12 != 0) {
      if (-1 < iVar19) {
        iVar14 = iVar15;
      }
      memory_copy(0,0,iVar12,iVar14,puVar8);
    }
    puVar16 = (undefined4 *)((int)puVar8 + iVar12);
    *(undefined1 *)((int)puVar16 + 5) = 0;
    *(undefined1 *)(puVar16 + 1) = uRam00145b46;
    *puVar16 = uRam00145b42;
    puStack_170 = auStack_130;
    uStack_16c = 1;
    uStack_200 = CONCAT44(1,puStack_170);
    uStack_118 = 0;
    piStack_114 = (int *)0x0;
    uVar20 = 0x3ff0000000000000;
    if (iVar9 != 1) {
      uVar20 = 0;
    }
    uStack_120 = uVar20;
    auStack_128[0] = 2;
    auStack_130[0] = 0x12eef6;
    uStack_110 = 0;
    piStack_10c = (int *)0x0;
    uStack_108 = 0;
    piStack_104 = (int *)0x0;
    unnamed_function_5756(auStack_168,&uStack_200);
    iVar12 = param1 + 200;
    unnamed_function_12909(iVar12,&uStack_140,auStack_168);
    piVar11 = piStack_144;
    if ((piStack_144 != (int *)0x0) &&
       (iVar19 = piStack_144[1], piStack_144[1] = iVar19 + -1, iVar19 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_144 + 8) * 4))(piStack_144);
      iVar19 = piVar11[2];
      if ((iVar19 == 0) || (piVar11[2] = iVar19 + -1, iVar19 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
      }
    }
    piVar11 = piStack_14c;
    if ((piStack_14c != (int *)0x0) &&
       (iVar19 = piStack_14c[1], piStack_14c[1] = iVar19 + -1, iVar19 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14c + 8) * 4))(piStack_14c);
      iVar19 = piVar11[2];
      if ((iVar19 == 0) || (piVar11[2] = iVar19 + -1, iVar19 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
      }
    }
    piVar11 = piStack_154;
    if ((piStack_154 != (int *)0x0) &&
       (iVar19 = piStack_154[1], piStack_154[1] = iVar19 + -1, iVar19 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_154 + 8) * 4))(piStack_154);
      iVar19 = piVar11[2];
      if ((iVar19 == 0) || (piVar11[2] = iVar19 + -1, iVar19 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
      }
    }
    piVar11 = piStack_104;
    if ((piStack_104 != (int *)0x0) &&
       (iVar19 = piStack_104[1], piStack_104[1] = iVar19 + -1, iVar19 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_104 + 8) * 4))(piStack_104);
      iVar19 = piVar11[2];
      if ((iVar19 == 0) || (piVar11[2] = iVar19 + -1, iVar19 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
      }
    }
    piVar11 = piStack_10c;
    if ((piStack_10c != (int *)0x0) &&
       (iVar19 = piStack_10c[1], piStack_10c[1] = iVar19 + -1, iVar19 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_10c + 8) * 4))(piStack_10c);
      iVar19 = piVar11[2];
      if ((iVar19 == 0) || (piVar11[2] = iVar19 + -1, iVar19 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
      }
    }
    piVar11 = piStack_114;
    if ((piStack_114 != (int *)0x0) &&
       (iVar19 = piStack_114[1], piStack_114[1] = iVar19 + -1, iVar19 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_114 + 8) * 4))(piStack_114);
      iVar19 = piVar11[2];
      if ((iVar19 == 0) || (piVar11[2] = iVar19 + -1, iVar19 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
      }
    }
    if ((int)uStack_138 < 0) {
      unnamed_function_14769((undefined4)uStack_140);
    }
    iVar14 = (int)*(char *)(param2 + 0x6b);
    iVar19 = *(int *)(param2 + 100);
    if (-1 < iVar14) {
      iVar19 = iVar14;
    }
    uVar13 = iVar19 + 6;
    if (uVar13 < 0x7fffffef) {
      iVar17 = *(int *)(param2 + 0x60);
      if (uVar13 < 0xb) {
        uStack_138 = CONCAT13((char)uVar13,(undefined3)uStack_138);
        puVar8 = &uStack_140;
      }
      else {
        puVar8 = (undefined8 *)export::_Znwm((uVar13 & 0x7ffffff0) + 0x10);
        uStack_138 = (uVar13 & 0x7ffffff0) + 0x80000010;
        uStack_140 = CONCAT44(uVar13,puVar8);
      }
      if (iVar19 != 0) {
        if (-1 < iVar14) {
          iVar17 = iVar15;
        }
        memory_copy(0,0,iVar19,iVar17,puVar8);
      }
      puVar16 = (undefined4 *)((int)puVar8 + iVar19);
      *(undefined1 *)((int)puVar16 + 6) = 0;
      *(undefined2 *)(puVar16 + 1) = uRam00137f4c;
      *puVar16 = uRam00137f48;
      uStack_174 = 1;
      puStack_178 = auStack_130;
      uStack_208 = CONCAT44(1,puStack_178);
      uStack_118 = 0;
      piStack_114 = (int *)0x0;
      dVar21 = (double)((bVar1 ^ 0xff) & 1);
      uStack_120 = (ulonglong)dVar21;
      auStack_128[0] = 1;
      auStack_130[0] = 0x14467c;
      uStack_110 = 0;
      piStack_10c = (int *)0x0;
      uStack_108 = 0;
      piStack_104 = (int *)0x0;
      unnamed_function_5756(auStack_168,&uStack_208);
      unnamed_function_12909(iVar12,&uStack_140,auStack_168);
      piVar11 = piStack_144;
      if ((piStack_144 != (int *)0x0) &&
         (iVar19 = piStack_144[1], piStack_144[1] = iVar19 + -1, iVar19 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_144 + 8) * 4))(piStack_144);
        iVar19 = piVar11[2];
        if ((iVar19 == 0) || (piVar11[2] = iVar19 + -1, iVar19 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
        }
      }
      piVar11 = piStack_14c;
      if ((piStack_14c != (int *)0x0) &&
         (iVar19 = piStack_14c[1], piStack_14c[1] = iVar19 + -1, iVar19 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14c + 8) * 4))(piStack_14c);
        iVar19 = piVar11[2];
        if ((iVar19 == 0) || (piVar11[2] = iVar19 + -1, iVar19 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
        }
      }
      piVar11 = piStack_154;
      if ((piStack_154 != (int *)0x0) &&
         (iVar19 = piStack_154[1], piStack_154[1] = iVar19 + -1, iVar19 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_154 + 8) * 4))(piStack_154);
        iVar19 = piVar11[2];
        if ((iVar19 == 0) || (piVar11[2] = iVar19 + -1, iVar19 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
        }
      }
      piVar11 = piStack_104;
      if ((piStack_104 != (int *)0x0) &&
         (iVar19 = piStack_104[1], piStack_104[1] = iVar19 + -1, iVar19 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_104 + 8) * 4))(piStack_104);
        iVar19 = piVar11[2];
        if ((iVar19 == 0) || (piVar11[2] = iVar19 + -1, iVar19 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
        }
      }
      piVar11 = piStack_10c;
      if ((piStack_10c != (int *)0x0) &&
         (iVar19 = piStack_10c[1], piStack_10c[1] = iVar19 + -1, iVar19 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_10c + 8) * 4))(piStack_10c);
        iVar19 = piVar11[2];
        if ((iVar19 == 0) || (piVar11[2] = iVar19 + -1, iVar19 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
        }
      }
      piVar11 = piStack_114;
      if ((piStack_114 != (int *)0x0) &&
         (iVar19 = piStack_114[1], piStack_114[1] = iVar19 + -1, iVar19 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_114 + 8) * 4))(piStack_114);
        iVar19 = piVar11[2];
        if ((iVar19 == 0) || (piVar11[2] = iVar19 + -1, iVar19 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
        }
      }
      if ((int)uStack_138 < 0) {
        unnamed_function_14769((undefined4)uStack_140);
      }
      iVar14 = (int)*(char *)(param2 + 0x6b);
      iVar19 = *(int *)(param2 + 100);
      if (-1 < iVar14) {
        iVar19 = iVar14;
      }
      uVar13 = iVar19 + 5;
      if (uVar13 < 0x7fffffef) {
        iVar17 = *(int *)(param2 + 0x60);
        if (uVar13 < 0xb) {
          uStack_138 = CONCAT13((char)uVar13,(undefined3)uStack_138);
          puVar8 = &uStack_140;
        }
        else {
          puVar8 = (undefined8 *)export::_Znwm((uVar13 & 0x7ffffff0) + 0x10);
          uStack_138 = (uVar13 & 0x7ffffff0) + 0x80000010;
          uStack_140 = CONCAT44(uVar13,puVar8);
        }
        if (iVar19 != 0) {
          if (-1 < iVar14) {
            iVar17 = iVar15;
          }
          memory_copy(0,0,iVar19,iVar17,puVar8);
        }
        puVar16 = (undefined4 *)((int)puVar8 + iVar19);
        *(undefined1 *)((int)puVar16 + 5) = 0;
        *(undefined1 *)(puVar16 + 1) = uRam00137a27;
        *puVar16 = uRam00137a23;
        uStack_17c = 1;
        puStack_180 = auStack_130;
        uStack_210 = CONCAT44(1,puStack_180);
        uStack_118 = 0;
        piStack_114 = (int *)0x0;
        auStack_128[0] = 1;
        auStack_130[0] = 0x14467c;
        uStack_110 = 0;
        piStack_10c = (int *)0x0;
        uStack_108 = 0;
        piStack_104 = (int *)0x0;
        unnamed_function_5756(auStack_168,&uStack_210);
        unnamed_function_12909(iVar12,&uStack_140,auStack_168);
        piVar11 = piStack_144;
        if ((piStack_144 != (int *)0x0) &&
           (iVar19 = piStack_144[1], piStack_144[1] = iVar19 + -1, iVar19 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_144 + 8) * 4))(piStack_144);
          iVar19 = piVar11[2];
          if ((iVar19 == 0) || (piVar11[2] = iVar19 + -1, iVar19 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
          }
        }
        piVar11 = piStack_14c;
        if ((piStack_14c != (int *)0x0) &&
           (iVar19 = piStack_14c[1], piStack_14c[1] = iVar19 + -1, iVar19 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_14c + 8) * 4))(piStack_14c);
          iVar19 = piVar11[2];
          if ((iVar19 == 0) || (piVar11[2] = iVar19 + -1, iVar19 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
          }
        }
        piVar11 = piStack_154;
        if ((piStack_154 != (int *)0x0) &&
           (iVar19 = piStack_154[1], piStack_154[1] = iVar19 + -1, iVar19 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_154 + 8) * 4))(piStack_154);
          iVar19 = piVar11[2];
          if ((iVar19 == 0) || (piVar11[2] = iVar19 + -1, iVar19 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
          }
        }
        piVar11 = piStack_104;
        if ((piStack_104 != (int *)0x0) &&
           (iVar19 = piStack_104[1], piStack_104[1] = iVar19 + -1, iVar19 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_104 + 8) * 4))(piStack_104);
          iVar19 = piVar11[2];
          if ((iVar19 == 0) || (piVar11[2] = iVar19 + -1, iVar19 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
          }
        }
        piVar11 = piStack_10c;
        if ((piStack_10c != (int *)0x0) &&
           (iVar19 = piStack_10c[1], piStack_10c[1] = iVar19 + -1, iVar19 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_10c + 8) * 4))(piStack_10c);
          iVar19 = piVar11[2];
          if ((iVar19 == 0) || (piVar11[2] = iVar19 + -1, iVar19 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
          }
        }
        piVar11 = piStack_114;
        if ((piStack_114 != (int *)0x0) &&
           (iVar19 = piStack_114[1], piStack_114[1] = iVar19 + -1, iVar19 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_114 + 8) * 4))(piStack_114);
          iVar19 = piVar11[2];
          if ((iVar19 == 0) || (piVar11[2] = iVar19 + -1, iVar19 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
          }
        }
        if ((int)uStack_138 < 0) {
          unnamed_function_14769((undefined4)uStack_140);
        }
        iVar14 = (int)*(char *)(param2 + 0x6b);
        iVar19 = *(int *)(param2 + 100);
        if (-1 < iVar14) {
          iVar19 = iVar14;
        }
        uVar13 = iVar19 + 4;
        if (uVar13 < 0x7fffffef) {
          iVar17 = *(int *)(param2 + 0x60);
          if (uVar13 < 0xb) {
            uStack_138 = CONCAT13((char)uVar13,(undefined3)uStack_138);
            puVar8 = &uStack_140;
          }
          else {
            puVar8 = (undefined8 *)export::_Znwm((uVar13 & 0x7ffffff0) + 0x10);
            uStack_138 = (uVar13 & 0x7ffffff0) + 0x80000010;
            uStack_140 = CONCAT44(uVar13,puVar8);
          }
          if (iVar19 != 0) {
            if (-1 < iVar14) {
              iVar17 = iVar15;
            }
            memory_copy(0,0,iVar19,iVar17,puVar8);
          }
          *(undefined1 *)((undefined4 *)((int)puVar8 + iVar19) + 1) = 0;
          *(undefined4 *)((int)puVar8 + iVar19) = 0x6369702e;
          uVar7 = 0;
          if ((bVar1 & 1) == 0) {
            iVar19 = *(int *)(param2 + 0x94);
            if (-1 < *(char *)(param2 + 0x9b)) {
              iVar19 = (int)*(char *)(param2 + 0x9b);
            }
            uVar7 = 0x3ff0000000000000;
            if (iVar19 == 0) {
              uVar7 = 0;
            }
          }
          uStack_118 = 0;
          piStack_114 = (int *)0x0;
          uStack_120 = uVar7;
          auStack_128[0] = 1;
          auStack_130[0] = 0x14467c;
          uStack_110 = 0;
          piStack_10c = (int *)0x0;
          uStack_108 = 0;
          piStack_104 = (int *)0x0;
          uStack_100 = CONCAT44(uStack_100._4_4_,0x13393e);
          piStack_f8 = auStack_88._0_4_;
          piStack_f4 = auStack_88._4_4_;
          uStack_f0 = auStack_88._8_4_;
          piStack_ec = auStack_88._12_4_;
          uStack_e8 = uStack_78;
          piStack_e4 = piStack_74;
          if (piStack_74 != (int *)0x0) {
            piStack_74[1] = piStack_74[1] + 1;
          }
          uStack_e0 = uStack_70;
          piStack_dc = piStack_6c;
          if (piStack_6c != (int *)0x0) {
            piStack_6c[1] = piStack_6c[1] + 1;
          }
          uStack_d8 = CONCAT44(piStack_64,uStack_68);
          if (piStack_64 != (int *)0x0) {
            piStack_64[1] = piStack_64[1] + 1;
          }
          uStack_184 = 2;
          puStack_188 = auStack_130;
          uStack_218 = CONCAT44(2,puStack_188);
          unnamed_function_5756(auStack_168,&uStack_218);
          unnamed_function_12909(iVar12,&uStack_140,auStack_168);
          piVar11 = piStack_144;
          if ((piStack_144 != (int *)0x0) &&
             (iVar19 = piStack_144[1], piStack_144[1] = iVar19 + -1, iVar19 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_144 + 8) * 4))(piStack_144);
            iVar19 = piVar11[2];
            if ((iVar19 == 0) || (piVar11[2] = iVar19 + -1, iVar19 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
            }
          }
          piVar11 = piStack_14c;
          if ((piStack_14c != (int *)0x0) &&
             (iVar19 = piStack_14c[1], piStack_14c[1] = iVar19 + -1, iVar19 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_14c + 8) * 4))(piStack_14c);
            iVar19 = piVar11[2];
            if ((iVar19 == 0) || (piVar11[2] = iVar19 + -1, iVar19 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
            }
          }
          piVar11 = piStack_154;
          if ((piStack_154 != (int *)0x0) &&
             (iVar19 = piStack_154[1], piStack_154[1] = iVar19 + -1, iVar19 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_154 + 8) * 4))(piStack_154);
            iVar19 = piVar11[2];
            if ((iVar19 == 0) || (piVar11[2] = iVar19 + -1, iVar19 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
            }
          }
          piVar11 = uStack_d8._4_4_;
          if ((uStack_d8._4_4_ != (int *)0x0) &&
             (iVar19 = uStack_d8._4_4_[1], uStack_d8._4_4_[1] = iVar19 + -1, iVar19 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*uStack_d8._4_4_ + 8) * 4))(uStack_d8._4_4_);
            iVar19 = piVar11[2];
            if ((iVar19 == 0) || (piVar11[2] = iVar19 + -1, iVar19 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
            }
          }
          piVar11 = piStack_dc;
          if ((piStack_dc != (int *)0x0) &&
             (iVar19 = piStack_dc[1], piStack_dc[1] = iVar19 + -1, iVar19 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_dc + 8) * 4))(piStack_dc);
            iVar19 = piVar11[2];
            if ((iVar19 == 0) || (piVar11[2] = iVar19 + -1, iVar19 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
            }
          }
          piVar11 = piStack_e4;
          if ((piStack_e4 != (int *)0x0) &&
             (iVar19 = piStack_e4[1], piStack_e4[1] = iVar19 + -1, iVar19 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_e4 + 8) * 4))(piStack_e4);
            iVar19 = piVar11[2];
            if ((iVar19 == 0) || (piVar11[2] = iVar19 + -1, iVar19 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
            }
          }
          piVar11 = piStack_104;
          if ((piStack_104 != (int *)0x0) &&
             (iVar19 = piStack_104[1], piStack_104[1] = iVar19 + -1, iVar19 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_104 + 8) * 4))(piStack_104);
            iVar19 = piVar11[2];
            if ((iVar19 == 0) || (piVar11[2] = iVar19 + -1, iVar19 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
            }
          }
          piVar11 = piStack_10c;
          if ((piStack_10c != (int *)0x0) &&
             (iVar19 = piStack_10c[1], piStack_10c[1] = iVar19 + -1, iVar19 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_10c + 8) * 4))(piStack_10c);
            iVar19 = piVar11[2];
            if ((iVar19 == 0) || (piVar11[2] = iVar19 + -1, iVar19 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
            }
          }
          piVar11 = piStack_114;
          if ((piStack_114 != (int *)0x0) &&
             (iVar19 = piStack_114[1], piStack_114[1] = iVar19 + -1, iVar19 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_114 + 8) * 4))(piStack_114);
            iVar19 = piVar11[2];
            if ((iVar19 == 0) || (piVar11[2] = iVar19 + -1, iVar19 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
            }
          }
          if ((int)uStack_138 < 0) {
            unnamed_function_14769((undefined4)uStack_140);
          }
          iVar14 = (int)*(char *)(param2 + 0x6b);
          iVar19 = *(int *)(param2 + 100);
          if (-1 < iVar14) {
            iVar19 = iVar14;
          }
          uVar13 = iVar19 + 7;
          if (uVar13 < 0x7fffffef) {
            iVar17 = *(int *)(param2 + 0x60);
            if (uVar13 < 0xb) {
              uStack_138 = CONCAT13((char)uVar13,(undefined3)uStack_138);
              puVar8 = &uStack_140;
            }
            else {
              puVar8 = (undefined8 *)export::_Znwm((uVar13 & 0x7ffffff0) + 0x10);
              uStack_138 = (uVar13 & 0x7ffffff0) + 0x80000010;
              uStack_140 = CONCAT44(uVar13,puVar8);
            }
            if (iVar19 != 0) {
              if (-1 < iVar14) {
                iVar17 = iVar15;
              }
              memory_copy(0,0,iVar19,iVar17,puVar8);
            }
            puVar16 = (undefined4 *)((int)puVar8 + iVar19);
            *(undefined1 *)((int)puVar16 + 7) = 0;
            *(uint *)((int)puVar16 + 3) = CONCAT31(uRam0013feb2,uRam0013feae._3_1_);
            *puVar16 = uRam0013feae;
            auStack_130[0] = 0x1415a1;
            _auStack_128 = auStack_28;
            uStack_118 = auStack_18._0_4_;
            piStack_114 = (int *)auStack_18._4_4_;
            if ((int *)auStack_18._4_4_ != (int *)0x0) {
              *(int *)(auStack_18._4_4_ + 4) = *(int *)(auStack_18._4_4_ + 4) + 1;
            }
            uStack_110 = uStack_10;
            piStack_10c = piStack_c;
            if (piStack_c != (int *)0x0) {
              piStack_c[1] = piStack_c[1] + 1;
            }
            uStack_108 = (undefined4)uStack_8;
            piStack_104 = uStack_8._4_4_;
            if (uStack_8._4_4_ != (int *)0x0) {
              uStack_8._4_4_[1] = uStack_8._4_4_[1] + 1;
            }
            uStack_18c = 1;
            puStack_190 = auStack_130;
            uStack_220 = CONCAT44(1,puStack_190);
            unnamed_function_5756(auStack_168,&uStack_220);
            unnamed_function_12909(iVar12,&uStack_140,auStack_168);
            piVar11 = piStack_144;
            if ((piStack_144 != (int *)0x0) &&
               (iVar19 = piStack_144[1], piStack_144[1] = iVar19 + -1, iVar19 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_144 + 8) * 4))(piStack_144);
              iVar19 = piVar11[2];
              if ((iVar19 == 0) || (piVar11[2] = iVar19 + -1, iVar19 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
              }
            }
            piVar11 = piStack_14c;
            if ((piStack_14c != (int *)0x0) &&
               (iVar19 = piStack_14c[1], piStack_14c[1] = iVar19 + -1, iVar19 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_14c + 8) * 4))(piStack_14c);
              iVar19 = piVar11[2];
              if ((iVar19 == 0) || (piVar11[2] = iVar19 + -1, iVar19 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
              }
            }
            piVar11 = piStack_154;
            if ((piStack_154 != (int *)0x0) &&
               (iVar19 = piStack_154[1], piStack_154[1] = iVar19 + -1, iVar19 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_154 + 8) * 4))(piStack_154);
              iVar19 = piVar11[2];
              if ((iVar19 == 0) || (piVar11[2] = iVar19 + -1, iVar19 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
              }
            }
            piVar11 = piStack_104;
            if ((piStack_104 != (int *)0x0) &&
               (iVar19 = piStack_104[1], piStack_104[1] = iVar19 + -1, iVar19 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_104 + 8) * 4))(piStack_104);
              iVar19 = piVar11[2];
              if ((iVar19 == 0) || (piVar11[2] = iVar19 + -1, iVar19 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
              }
            }
            piVar11 = piStack_10c;
            if ((piStack_10c != (int *)0x0) &&
               (iVar19 = piStack_10c[1], piStack_10c[1] = iVar19 + -1, iVar19 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_10c + 8) * 4))(piStack_10c);
              iVar19 = piVar11[2];
              if ((iVar19 == 0) || (piVar11[2] = iVar19 + -1, iVar19 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
              }
            }
            piVar11 = piStack_114;
            if ((piStack_114 != (int *)0x0) &&
               (iVar19 = piStack_114[1], piStack_114[1] = iVar19 + -1, iVar19 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_114 + 8) * 4))(piStack_114);
              iVar19 = piVar11[2];
              if ((iVar19 == 0) || (piVar11[2] = iVar19 + -1, iVar19 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
              }
            }
            if ((int)uStack_138 < 0) {
              unnamed_function_14769((undefined4)uStack_140);
            }
            iVar14 = (int)*(char *)(param2 + 0x6b);
            iVar19 = *(int *)(param2 + 100);
            if (-1 < iVar14) {
              iVar19 = iVar14;
            }
            uVar13 = iVar19 + 8;
            if (uVar13 < 0x7fffffef) {
              iVar17 = *(int *)(param2 + 0x60);
              if (uVar13 < 0xb) {
                uStack_138 = CONCAT13((char)uVar13,(undefined3)uStack_138);
                puVar8 = &uStack_140;
              }
              else {
                puVar8 = (undefined8 *)export::_Znwm((uVar13 & 0x7ffffff0) + 0x10);
                uStack_138 = (uVar13 & 0x7ffffff0) + 0x80000010;
                uStack_140 = CONCAT44(uVar13,puVar8);
              }
              if (iVar19 != 0) {
                if (-1 < iVar14) {
                  iVar17 = iVar15;
                }
                memory_copy(0,0,iVar19,iVar17,puVar8);
              }
              *(undefined1 *)((undefined8 *)((int)puVar8 + iVar19) + 1) = 0;
              *(undefined8 *)((int)puVar8 + iVar19) = 0x656e694c6369702e;
              uStack_194 = 1;
              puStack_198 = auStack_130;
              uStack_228 = CONCAT44(1,puStack_198);
              uStack_118 = 0;
              piStack_114 = (int *)0x0;
              uStack_120 = uVar20;
              auStack_128[0] = 1;
              auStack_130[0] = 0x14467c;
              uStack_110 = 0;
              piStack_10c = (int *)0x0;
              uStack_108 = 0;
              piStack_104 = (int *)0x0;
              unnamed_function_5756(auStack_168,&uStack_228);
              unnamed_function_12909(iVar12,&uStack_140,auStack_168);
              piVar11 = piStack_144;
              if ((piStack_144 != (int *)0x0) &&
                 (iVar19 = piStack_144[1], piStack_144[1] = iVar19 + -1, iVar19 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piStack_144 + 8) * 4))(piStack_144);
                iVar19 = piVar11[2];
                if ((iVar19 == 0) || (piVar11[2] = iVar19 + -1, iVar19 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
                }
              }
              piVar11 = piStack_14c;
              if ((piStack_14c != (int *)0x0) &&
                 (iVar19 = piStack_14c[1], piStack_14c[1] = iVar19 + -1, iVar19 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piStack_14c + 8) * 4))(piStack_14c);
                iVar19 = piVar11[2];
                if ((iVar19 == 0) || (piVar11[2] = iVar19 + -1, iVar19 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
                }
              }
              piVar11 = piStack_154;
              if ((piStack_154 != (int *)0x0) &&
                 (iVar19 = piStack_154[1], piStack_154[1] = iVar19 + -1, iVar19 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piStack_154 + 8) * 4))(piStack_154);
                iVar19 = piVar11[2];
                if ((iVar19 == 0) || (piVar11[2] = iVar19 + -1, iVar19 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
                }
              }
              piVar11 = piStack_104;
              if ((piStack_104 != (int *)0x0) &&
                 (iVar19 = piStack_104[1], piStack_104[1] = iVar19 + -1, iVar19 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piStack_104 + 8) * 4))(piStack_104);
                iVar19 = piVar11[2];
                if ((iVar19 == 0) || (piVar11[2] = iVar19 + -1, iVar19 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
                }
              }
              piVar11 = piStack_10c;
              if ((piStack_10c != (int *)0x0) &&
                 (iVar19 = piStack_10c[1], piStack_10c[1] = iVar19 + -1, iVar19 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piStack_10c + 8) * 4))(piStack_10c);
                iVar19 = piVar11[2];
                if ((iVar19 == 0) || (piVar11[2] = iVar19 + -1, iVar19 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
                }
              }
              piVar11 = piStack_114;
              if ((piStack_114 != (int *)0x0) &&
                 (iVar19 = piStack_114[1], piStack_114[1] = iVar19 + -1, iVar19 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piStack_114 + 8) * 4))(piStack_114);
                iVar19 = piVar11[2];
                if ((iVar19 == 0) || (piVar11[2] = iVar19 + -1, iVar19 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
                }
              }
              if ((int)uStack_138 < 0) {
                unnamed_function_14769((undefined4)uStack_140);
              }
              iVar14 = (int)*(char *)(param2 + 0x6b);
              iVar19 = *(int *)(param2 + 100);
              if (-1 < iVar14) {
                iVar19 = iVar14;
              }
              uVar13 = iVar19 + 8;
              if (uVar13 < 0x7fffffef) {
                iVar17 = *(int *)(param2 + 0x60);
                if (uVar13 < 0xb) {
                  uStack_138 = CONCAT13((char)uVar13,(undefined3)uStack_138);
                  puVar8 = &uStack_140;
                }
                else {
                  puVar8 = (undefined8 *)export::_Znwm((uVar13 & 0x7ffffff0) + 0x10);
                  uStack_138 = (uVar13 & 0x7ffffff0) + 0x80000010;
                  uStack_140 = CONCAT44(uVar13,puVar8);
                }
                if (iVar19 != 0) {
                  if (-1 < iVar14) {
                    iVar17 = iVar15;
                  }
                  memory_copy(0,0,iVar19,iVar17,puVar8);
                }
                *(undefined1 *)((undefined8 *)((int)puVar8 + iVar19) + 1) = 0;
                *(undefined8 *)((int)puVar8 + iVar19) = 0x656e694c626f6d2e;
                uVar20 = 0;
                if ((iVar9 == 1) && ((bVar1 & 1) == 0)) {
                  uVar20 = 0;
                  iVar19 = *(int *)(param2 + 0x94);
                  if (-1 < *(char *)(param2 + 0x9b)) {
                    iVar19 = (int)*(char *)(param2 + 0x9b);
                  }
                  if (iVar19 == 0) {
                    uVar20 = 0x3ff0000000000000;
                  }
                }
                uStack_19c = 1;
                uStack_118 = 0;
                piStack_114 = (int *)0x0;
                uStack_120 = uVar20;
                auStack_128[0] = 1;
                auStack_130[0] = 0x14467c;
                uStack_110 = 0;
                piStack_10c = (int *)0x0;
                uStack_108 = 0;
                piStack_104 = (int *)0x0;
                puStack_1a0 = auStack_130;
                uStack_230 = CONCAT44(1,puStack_1a0);
                unnamed_function_5756(auStack_168,&uStack_230);
                unnamed_function_12909(iVar12,&uStack_140,auStack_168);
                piVar11 = piStack_144;
                if ((piStack_144 != (int *)0x0) &&
                   (iVar19 = piStack_144[1], piStack_144[1] = iVar19 + -1, iVar19 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piStack_144 + 8) * 4))(piStack_144);
                  iVar19 = piVar11[2];
                  if ((iVar19 == 0) || (piVar11[2] = iVar19 + -1, iVar19 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
                  }
                }
                piVar11 = piStack_14c;
                if ((piStack_14c != (int *)0x0) &&
                   (iVar19 = piStack_14c[1], piStack_14c[1] = iVar19 + -1, iVar19 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piStack_14c + 8) * 4))(piStack_14c);
                  iVar19 = piVar11[2];
                  if ((iVar19 == 0) || (piVar11[2] = iVar19 + -1, iVar19 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
                  }
                }
                piVar11 = piStack_154;
                if ((piStack_154 != (int *)0x0) &&
                   (iVar19 = piStack_154[1], piStack_154[1] = iVar19 + -1, iVar19 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piStack_154 + 8) * 4))(piStack_154);
                  iVar19 = piVar11[2];
                  if ((iVar19 == 0) || (piVar11[2] = iVar19 + -1, iVar19 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
                  }
                }
                piVar11 = piStack_104;
                if ((piStack_104 != (int *)0x0) &&
                   (iVar19 = piStack_104[1], piStack_104[1] = iVar19 + -1, iVar19 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piStack_104 + 8) * 4))(piStack_104);
                  iVar19 = piVar11[2];
                  if ((iVar19 == 0) || (piVar11[2] = iVar19 + -1, iVar19 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
                  }
                }
                piVar11 = piStack_10c;
                if ((piStack_10c != (int *)0x0) &&
                   (iVar19 = piStack_10c[1], piStack_10c[1] = iVar19 + -1, iVar19 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piStack_10c + 8) * 4))(piStack_10c);
                  iVar19 = piVar11[2];
                  if ((iVar19 == 0) || (piVar11[2] = iVar19 + -1, iVar19 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
                  }
                }
                piVar11 = piStack_114;
                if ((piStack_114 != (int *)0x0) &&
                   (iVar19 = piStack_114[1], piStack_114[1] = iVar19 + -1, iVar19 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piStack_114 + 8) * 4))(piStack_114);
                  iVar19 = piVar11[2];
                  if ((iVar19 == 0) || (piVar11[2] = iVar19 + -1, iVar19 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
                  }
                }
                if ((int)uStack_138 < 0) {
                  unnamed_function_14769((undefined4)uStack_140);
                }
                iVar19 = 0;
                do {
                  iVar17 = (int)*(char *)(param2 + 0x6b);
                  iVar14 = *(int *)(param2 + 100);
                  if (-1 < iVar17) {
                    iVar14 = iVar17;
                  }
                  uVar13 = iVar14 + 4;
                  if (0x7fffffee < uVar13) goto code_r0x80c23c8b;
                  iVar18 = *(int *)(param2 + 0x60);
                  if (uVar13 < 0xb) {
                    uStack_1a8 = CONCAT13((char)uVar13,(undefined3)uStack_1a8);
                    puVar8 = &uStack_1b0;
                  }
                  else {
                    puVar8 = (undefined8 *)export::_Znwm((uVar13 & 0x7ffffff0) + 0x10);
                    uStack_1a8 = (uVar13 & 0x7ffffff0) + 0x80000010;
                    uStack_1b0 = CONCAT44(uVar13,puVar8);
                  }
                  if (iVar14 != 0) {
                    if (-1 < iVar17) {
                      iVar18 = iVar15;
                    }
                    memory_copy(0,0,iVar14,iVar18,puVar8);
                  }
                  *(undefined1 *)((undefined4 *)((int)puVar8 + iVar14) + 1) = 0;
                  *(undefined4 *)((int)puVar8 + iVar14) = 0x6c6f702e;
                  export::_ZNSt3__29to_stringEi(&pppuStack_1bc,iVar19);
                  uVar13 = uStack_1b8;
                  ppppuVar5 = (undefined4 ****)pppuStack_1bc;
                  if (-1 < cStack_1b1) {
                    uVar13 = (int)cStack_1b1;
                    ppppuVar5 = &pppuStack_1bc;
                  }
                  iVar14 = (uStack_1a8 & 0x7fffffff) - 1;
                  bVar2 = -1 < uStack_1a8._3_1_;
                  if (bVar2) {
                    iVar14 = 10;
                  }
                  iVar17 = uStack_1b0._4_4_;
                  if (bVar2) {
                    iVar17 = (int)uStack_1a8._3_1_;
                  }
                  if ((uint)(iVar14 - iVar17) < uVar13) {
                    export::
                    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                              (&uStack_1b0,iVar14,(uVar13 + iVar17) - iVar14,iVar17,iVar17,0,uVar13,
                               ppppuVar5);
                  }
                  else if (uVar13 != 0) {
                    puVar8 = (undefined8 *)uStack_1b0;
                    if (bVar2) {
                      puVar8 = &uStack_1b0;
                    }
                    if (uVar13 != 0) {
                      memory_copy(0,0,uVar13,ppppuVar5,iVar17 + (int)puVar8);
                    }
                    iVar17 = uVar13 + iVar17;
                    if ((int)uStack_1a8 < 0) {
                      uStack_1b0 = CONCAT44(iVar17,(undefined8 *)uStack_1b0);
                    }
                    else {
                      uStack_1a8 = CONCAT13((char)iVar17,(undefined3)uStack_1a8) & 0x7fffffff;
                    }
                    *(undefined1 *)(iVar17 + (int)puVar8) = 0;
                  }
                  uStack_138 = uStack_1a8;
                  uStack_140 = uStack_1b0;
                  uStack_1b0 = 0;
                  uStack_1a8 = 0;
                  _auStack_128 = auStack_58;
                  auStack_130[0] = 0x1415a1;
                  uStack_118 = auStack_48._0_4_;
                  piStack_114 = (int *)auStack_48._4_4_;
                  if ((int *)auStack_48._4_4_ != (int *)0x0) {
                    *(int *)(auStack_48._4_4_ + 4) = *(int *)(auStack_48._4_4_ + 4) + 1;
                  }
                  uStack_110 = uStack_40;
                  piStack_10c = piStack_3c;
                  if (piStack_3c != (int *)0x0) {
                    piStack_3c[1] = piStack_3c[1] + 1;
                  }
                  uStack_108 = (undefined4)uStack_38;
                  piStack_104 = uStack_38._4_4_;
                  if (uStack_38._4_4_ != (int *)0x0) {
                    uStack_38._4_4_[1] = uStack_38._4_4_[1] + 1;
                  }
                  uStack_1c0 = 1;
                  puStack_1c4 = auStack_130;
                  uStack_238 = CONCAT44(1,puStack_1c4);
                  unnamed_function_5756(auStack_168,&uStack_238);
                  unnamed_function_12909(iVar12,&uStack_140,auStack_168);
                  piVar11 = piStack_144;
                  if ((piStack_144 != (int *)0x0) &&
                     (iVar14 = piStack_144[1], piStack_144[1] = iVar14 + -1, iVar14 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piStack_144 + 8) * 4))(piStack_144);
                    iVar14 = piVar11[2];
                    if ((iVar14 == 0) || (piVar11[2] = iVar14 + -1, iVar14 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
                    }
                  }
                  piVar11 = piStack_14c;
                  if ((piStack_14c != (int *)0x0) &&
                     (iVar14 = piStack_14c[1], piStack_14c[1] = iVar14 + -1, iVar14 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piStack_14c + 8) * 4))(piStack_14c);
                    iVar14 = piVar11[2];
                    if ((iVar14 == 0) || (piVar11[2] = iVar14 + -1, iVar14 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
                    }
                  }
                  piVar11 = piStack_154;
                  if ((piStack_154 != (int *)0x0) &&
                     (iVar14 = piStack_154[1], piStack_154[1] = iVar14 + -1, iVar14 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piStack_154 + 8) * 4))(piStack_154);
                    iVar14 = piVar11[2];
                    if ((iVar14 == 0) || (piVar11[2] = iVar14 + -1, iVar14 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
                    }
                  }
                  piVar11 = piStack_104;
                  if ((piStack_104 != (int *)0x0) &&
                     (iVar14 = piStack_104[1], piStack_104[1] = iVar14 + -1, iVar14 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piStack_104 + 8) * 4))(piStack_104);
                    iVar14 = piVar11[2];
                    if ((iVar14 == 0) || (piVar11[2] = iVar14 + -1, iVar14 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
                    }
                  }
                  piVar11 = piStack_10c;
                  if ((piStack_10c != (int *)0x0) &&
                     (iVar14 = piStack_10c[1], piStack_10c[1] = iVar14 + -1, iVar14 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piStack_10c + 8) * 4))(piStack_10c);
                    iVar14 = piVar11[2];
                    if ((iVar14 == 0) || (piVar11[2] = iVar14 + -1, iVar14 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
                    }
                  }
                  piVar11 = piStack_114;
                  if ((piStack_114 != (int *)0x0) &&
                     (iVar14 = piStack_114[1], piStack_114[1] = iVar14 + -1, iVar14 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piStack_114 + 8) * 4))(piStack_114);
                    iVar14 = piVar11[2];
                    if ((iVar14 == 0) || (piVar11[2] = iVar14 + -1, iVar14 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
                    }
                  }
                  if ((int)uStack_138 < 0) {
                    unnamed_function_14769((undefined4)uStack_140);
                  }
                  if (cStack_1b1 < '\0') {
                    unnamed_function_14769(pppuStack_1bc);
                  }
                  if ((int)uStack_1a8 < 0) {
                    unnamed_function_14769((undefined8 *)uStack_1b0);
                  }
                  iVar17 = (int)*(char *)(param2 + 0x6b);
                  iVar14 = *(int *)(param2 + 100);
                  if (-1 < iVar17) {
                    iVar14 = iVar17;
                  }
                  uVar13 = iVar14 + 4;
                  if (0x7fffffee < uVar13) goto code_r0x80c23c8b;
                  iVar18 = *(int *)(param2 + 0x60);
                  if (uVar13 < 0xb) {
                    uStack_1a8 = CONCAT13((char)uVar13,(undefined3)uStack_1a8);
                    puVar8 = &uStack_1b0;
                  }
                  else {
                    puVar8 = (undefined8 *)export::_Znwm((uVar13 & 0x7ffffff0) + 0x10);
                    uStack_1a8 = (uVar13 & 0x7ffffff0) + 0x80000010;
                    uStack_1b0 = CONCAT44(uVar13,puVar8);
                  }
                  if (iVar14 != 0) {
                    if (-1 < iVar17) {
                      iVar18 = iVar15;
                    }
                    memory_copy(0,0,iVar14,iVar18,puVar8);
                  }
                  *(undefined1 *)((undefined4 *)((int)puVar8 + iVar14) + 1) = 0;
                  *(undefined4 *)((int)puVar8 + iVar14) = 0x6c6f6d2e;
                  export::_ZNSt3__29to_stringEi(&pppuStack_1bc,iVar19);
                  uVar13 = uStack_1b8;
                  ppppuVar5 = (undefined4 ****)pppuStack_1bc;
                  if (-1 < cStack_1b1) {
                    uVar13 = (int)cStack_1b1;
                    ppppuVar5 = &pppuStack_1bc;
                  }
                  iVar14 = (uStack_1a8 & 0x7fffffff) - 1;
                  bVar2 = -1 < uStack_1a8._3_1_;
                  if (bVar2) {
                    iVar14 = 10;
                  }
                  iVar17 = uStack_1b0._4_4_;
                  if (bVar2) {
                    iVar17 = (int)uStack_1a8._3_1_;
                  }
                  if ((uint)(iVar14 - iVar17) < uVar13) {
                    export::
                    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                              (&uStack_1b0,iVar14,(uVar13 + iVar17) - iVar14,iVar17,iVar17,0,uVar13,
                               ppppuVar5);
                  }
                  else if (uVar13 != 0) {
                    puVar8 = (undefined8 *)uStack_1b0;
                    if (bVar2) {
                      puVar8 = &uStack_1b0;
                    }
                    if (uVar13 != 0) {
                      memory_copy(0,0,uVar13,ppppuVar5,iVar17 + (int)puVar8);
                    }
                    iVar17 = uVar13 + iVar17;
                    if ((int)uStack_1a8 < 0) {
                      uStack_1b0 = CONCAT44(iVar17,(undefined8 *)uStack_1b0);
                    }
                    else {
                      uStack_1a8 = CONCAT13((char)iVar17,(undefined3)uStack_1a8) & 0x7fffffff;
                    }
                    *(undefined1 *)(iVar17 + (int)puVar8) = 0;
                  }
                  uStack_138 = uStack_1a8;
                  uStack_140 = uStack_1b0;
                  uStack_1b0 = 0;
                  uStack_1a8 = 0;
                  _auStack_128 = auStack_58;
                  auStack_130[0] = 0x1415a1;
                  uStack_118 = auStack_48._0_4_;
                  piStack_114 = (int *)auStack_48._4_4_;
                  if ((int *)auStack_48._4_4_ != (int *)0x0) {
                    *(int *)(auStack_48._4_4_ + 4) = *(int *)(auStack_48._4_4_ + 4) + 1;
                  }
                  uStack_110 = uStack_40;
                  piStack_10c = piStack_3c;
                  if (piStack_3c != (int *)0x0) {
                    piStack_3c[1] = piStack_3c[1] + 1;
                  }
                  uStack_108 = (undefined4)uStack_38;
                  piStack_104 = uStack_38._4_4_;
                  if (uStack_38._4_4_ != (int *)0x0) {
                    uStack_38._4_4_[1] = uStack_38._4_4_[1] + 1;
                  }
                  uStack_1c8 = 1;
                  puStack_1cc = auStack_130;
                  uStack_240 = CONCAT44(1,puStack_1cc);
                  unnamed_function_5756(auStack_168,&uStack_240);
                  unnamed_function_12909(iVar12,&uStack_140,auStack_168);
                  piVar11 = piStack_144;
                  if ((piStack_144 != (int *)0x0) &&
                     (iVar14 = piStack_144[1], piStack_144[1] = iVar14 + -1, iVar14 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piStack_144 + 8) * 4))(piStack_144);
                    iVar14 = piVar11[2];
                    if ((iVar14 == 0) || (piVar11[2] = iVar14 + -1, iVar14 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
                    }
                  }
                  piVar11 = piStack_14c;
                  if ((piStack_14c != (int *)0x0) &&
                     (iVar14 = piStack_14c[1], piStack_14c[1] = iVar14 + -1, iVar14 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piStack_14c + 8) * 4))(piStack_14c);
                    iVar14 = piVar11[2];
                    if ((iVar14 == 0) || (piVar11[2] = iVar14 + -1, iVar14 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
                    }
                  }
                  piVar11 = piStack_154;
                  if ((piStack_154 != (int *)0x0) &&
                     (iVar14 = piStack_154[1], piStack_154[1] = iVar14 + -1, iVar14 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piStack_154 + 8) * 4))(piStack_154);
                    iVar14 = piVar11[2];
                    if ((iVar14 == 0) || (piVar11[2] = iVar14 + -1, iVar14 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
                    }
                  }
                  piVar11 = piStack_104;
                  if ((piStack_104 != (int *)0x0) &&
                     (iVar14 = piStack_104[1], piStack_104[1] = iVar14 + -1, iVar14 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piStack_104 + 8) * 4))(piStack_104);
                    iVar14 = piVar11[2];
                    if ((iVar14 == 0) || (piVar11[2] = iVar14 + -1, iVar14 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
                    }
                  }
                  piVar11 = piStack_10c;
                  if ((piStack_10c != (int *)0x0) &&
                     (iVar14 = piStack_10c[1], piStack_10c[1] = iVar14 + -1, iVar14 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piStack_10c + 8) * 4))(piStack_10c);
                    iVar14 = piVar11[2];
                    if ((iVar14 == 0) || (piVar11[2] = iVar14 + -1, iVar14 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
                    }
                  }
                  piVar11 = piStack_114;
                  if ((piStack_114 != (int *)0x0) &&
                     (iVar14 = piStack_114[1], piStack_114[1] = iVar14 + -1, iVar14 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piStack_114 + 8) * 4))(piStack_114);
                    iVar14 = piVar11[2];
                    if ((iVar14 == 0) || (piVar11[2] = iVar14 + -1, iVar14 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
                    }
                  }
                  if ((int)uStack_138 < 0) {
                    unnamed_function_14769((undefined4)uStack_140);
                  }
                  if (cStack_1b1 < '\0') {
                    unnamed_function_14769(pppuStack_1bc);
                  }
                  if ((int)uStack_1a8 < 0) {
                    unnamed_function_14769((undefined8 *)uStack_1b0);
                  }
                  iVar19 = iVar19 + 1;
                } while (iVar19 != 0xc);
                iVar14 = (int)*(char *)(param2 + 0x6b);
                iVar19 = *(int *)(param2 + 100);
                if (-1 < iVar14) {
                  iVar19 = iVar14;
                }
                uVar13 = iVar19 + 4;
                if (uVar13 < 0x7fffffef) {
                  iVar17 = *(int *)(param2 + 0x60);
                  if (uVar13 < 0xb) {
                    uStack_138 = CONCAT13((char)uVar13,(undefined3)uStack_138);
                    puVar8 = &uStack_140;
                  }
                  else {
                    puVar8 = (undefined8 *)export::_Znwm((uVar13 & 0x7ffffff0) + 0x10);
                    uStack_138 = (uVar13 & 0x7ffffff0) + 0x80000010;
                    uStack_140 = CONCAT44(uVar13,puVar8);
                  }
                  if (iVar19 != 0) {
                    if (-1 < iVar14) {
                      iVar17 = iVar15;
                    }
                    memory_copy(0,0,iVar19,iVar17,puVar8);
                  }
                  *(undefined1 *)((undefined4 *)((int)puVar8 + iVar19) + 1) = 0;
                  *(undefined4 *)((int)puVar8 + iVar19) = 0x626f6d2e;
                  uVar20 = 0;
                  if ((bVar1 & 1) == 0) {
                    uVar20 = 0;
                    iVar19 = *(int *)(param2 + 0x94);
                    if (-1 < *(char *)(param2 + 0x9b)) {
                      iVar19 = (int)*(char *)(param2 + 0x9b);
                    }
                    if (iVar19 == 0) {
                      uVar20 = 0x3ff0000000000000;
                    }
                  }
                  uStack_118 = 0;
                  piStack_114 = (int *)0x0;
                  uStack_120 = uVar20;
                  auStack_128[0] = 1;
                  auStack_130[0] = 0x14467c;
                  uStack_110 = 0;
                  piStack_10c = (int *)0x0;
                  uStack_108 = 0;
                  piStack_104 = (int *)0x0;
                  uStack_100 = CONCAT44(uStack_100._4_4_,0x1415a1);
                  piStack_f8 = auStack_28._0_4_;
                  piStack_f4 = auStack_28._4_4_;
                  uStack_f0 = auStack_28._8_4_;
                  piStack_ec = auStack_28._12_4_;
                  uStack_e8 = auStack_18._0_4_;
                  piStack_e4 = (int *)auStack_18._4_4_;
                  if ((int *)auStack_18._4_4_ != (int *)0x0) {
                    *(int *)(auStack_18._4_4_ + 4) = *(int *)(auStack_18._4_4_ + 4) + 1;
                  }
                  uStack_e0 = uStack_10;
                  piStack_dc = piStack_c;
                  if (piStack_c != (int *)0x0) {
                    piStack_c[1] = piStack_c[1] + 1;
                  }
                  uStack_d8 = uStack_8;
                  if (uStack_8._4_4_ != (int *)0x0) {
                    *(int *)((int)uStack_8._4_4_ + 4) = *(int *)((int)uStack_8._4_4_ + 4) + 1;
                  }
                  uStack_d0 = CONCAT44(uStack_d0._4_4_,0x13393e);
                  auStack_c8 = auStack_88;
                  uStack_b8 = uStack_78;
                  piStack_b4 = piStack_74;
                  if (piStack_74 != (int *)0x0) {
                    piStack_74[1] = piStack_74[1] + 1;
                  }
                  uStack_b0 = CONCAT44(piStack_6c,uStack_70);
                  if (piStack_6c != (int *)0x0) {
                    piStack_6c[1] = piStack_6c[1] + 1;
                  }
                  auStack_a8._4_4_ = piStack_64;
                  auStack_a8._0_4_ = uStack_68;
                  if (piStack_64 != (int *)0x0) {
                    piStack_64[1] = piStack_64[1] + 1;
                  }
                  uStack_1d0 = 3;
                  puStack_1d4 = auStack_130;
                  uStack_248 = CONCAT44(3,puStack_1d4);
                  unnamed_function_5756(auStack_168,&uStack_248);
                  unnamed_function_12909(iVar12,&uStack_140,auStack_168);
                  piVar11 = piStack_144;
                  if ((piStack_144 != (int *)0x0) &&
                     (iVar19 = piStack_144[1], piStack_144[1] = iVar19 + -1, iVar19 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piStack_144 + 8) * 4))(piStack_144);
                    iVar19 = piVar11[2];
                    if ((iVar19 == 0) || (piVar11[2] = iVar19 + -1, iVar19 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
                    }
                  }
                  piVar11 = piStack_14c;
                  if ((piStack_14c != (int *)0x0) &&
                     (iVar19 = piStack_14c[1], piStack_14c[1] = iVar19 + -1, iVar19 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piStack_14c + 8) * 4))(piStack_14c);
                    iVar19 = piVar11[2];
                    if ((iVar19 == 0) || (piVar11[2] = iVar19 + -1, iVar19 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
                    }
                  }
                  piVar11 = piStack_154;
                  if ((piStack_154 != (int *)0x0) &&
                     (iVar19 = piStack_154[1], piStack_154[1] = iVar19 + -1, iVar19 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piStack_154 + 8) * 4))(piStack_154);
                    iVar19 = piVar11[2];
                    if ((iVar19 == 0) || (piVar11[2] = iVar19 + -1, iVar19 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
                    }
                  }
                  uVar6 = auStack_a8._4_4_;
                  if (((int *)auStack_a8._4_4_ != (int *)0x0) &&
                     (iVar19 = *(int *)(auStack_a8._4_4_ + 4),
                     *(int *)(auStack_a8._4_4_ + 4) = iVar19 + -1, iVar19 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a8._4_4_ + 8) * 4))
                              (auStack_a8._4_4_);
                    iVar19 = *(int *)(uVar6 + 8);
                    if ((iVar19 == 0) || (*(int *)(uVar6 + 8) = iVar19 + -1, iVar19 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
                    }
                  }
                  piVar11 = uStack_b0._4_4_;
                  if ((uStack_b0._4_4_ != (int *)0x0) &&
                     (iVar19 = uStack_b0._4_4_[1], uStack_b0._4_4_[1] = iVar19 + -1, iVar19 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*uStack_b0._4_4_ + 8) * 4))(uStack_b0._4_4_);
                    iVar19 = piVar11[2];
                    if ((iVar19 == 0) || (piVar11[2] = iVar19 + -1, iVar19 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
                    }
                  }
                  piVar11 = piStack_b4;
                  if ((piStack_b4 != (int *)0x0) &&
                     (iVar19 = piStack_b4[1], piStack_b4[1] = iVar19 + -1, iVar19 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 8) * 4))(piStack_b4);
                    iVar19 = piVar11[2];
                    if ((iVar19 == 0) || (piVar11[2] = iVar19 + -1, iVar19 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
                    }
                  }
                  piVar11 = uStack_d8._4_4_;
                  if ((uStack_d8._4_4_ != (int *)0x0) &&
                     (iVar19 = uStack_d8._4_4_[1], uStack_d8._4_4_[1] = iVar19 + -1, iVar19 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*uStack_d8._4_4_ + 8) * 4))(uStack_d8._4_4_);
                    iVar19 = piVar11[2];
                    if ((iVar19 == 0) || (piVar11[2] = iVar19 + -1, iVar19 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
                    }
                  }
                  piVar11 = piStack_dc;
                  if ((piStack_dc != (int *)0x0) &&
                     (iVar19 = piStack_dc[1], piStack_dc[1] = iVar19 + -1, iVar19 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piStack_dc + 8) * 4))(piStack_dc);
                    iVar19 = piVar11[2];
                    if ((iVar19 == 0) || (piVar11[2] = iVar19 + -1, iVar19 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
                    }
                  }
                  piVar11 = piStack_e4;
                  if ((piStack_e4 != (int *)0x0) &&
                     (iVar19 = piStack_e4[1], piStack_e4[1] = iVar19 + -1, iVar19 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piStack_e4 + 8) * 4))(piStack_e4);
                    iVar19 = piVar11[2];
                    if ((iVar19 == 0) || (piVar11[2] = iVar19 + -1, iVar19 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
                    }
                  }
                  piVar11 = piStack_104;
                  if ((piStack_104 != (int *)0x0) &&
                     (iVar19 = piStack_104[1], piStack_104[1] = iVar19 + -1, iVar19 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piStack_104 + 8) * 4))(piStack_104);
                    iVar19 = piVar11[2];
                    if ((iVar19 == 0) || (piVar11[2] = iVar19 + -1, iVar19 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
                    }
                  }
                  piVar11 = piStack_10c;
                  if ((piStack_10c != (int *)0x0) &&
                     (iVar19 = piStack_10c[1], piStack_10c[1] = iVar19 + -1, iVar19 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piStack_10c + 8) * 4))(piStack_10c);
                    iVar19 = piVar11[2];
                    if ((iVar19 == 0) || (piVar11[2] = iVar19 + -1, iVar19 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
                    }
                  }
                  piVar11 = piStack_114;
                  if ((piStack_114 != (int *)0x0) &&
                     (iVar19 = piStack_114[1], piStack_114[1] = iVar19 + -1, iVar19 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piStack_114 + 8) * 4))(piStack_114);
                    iVar19 = piVar11[2];
                    if ((iVar19 == 0) || (piVar11[2] = iVar19 + -1, iVar19 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
                    }
                  }
                  if ((int)uStack_138 < 0) {
                    unnamed_function_14769((undefined4)uStack_140);
                  }
                  iVar14 = (int)*(char *)(param2 + 0x6b);
                  iVar19 = *(int *)(param2 + 100);
                  if (-1 < iVar14) {
                    iVar19 = iVar14;
                  }
                  uVar13 = iVar19 + 5;
                  if (uVar13 < 0x7fffffef) {
                    iVar17 = *(int *)(param2 + 0x60);
                    if (uVar13 < 0xb) {
                      uStack_138 = CONCAT13((char)uVar13,(undefined3)uStack_138);
                      puVar8 = &uStack_140;
                    }
                    else {
                      puVar8 = (undefined8 *)export::_Znwm((uVar13 & 0x7ffffff0) + 0x10);
                      uStack_138 = (uVar13 & 0x7ffffff0) + 0x80000010;
                      uStack_140 = CONCAT44(uVar13,puVar8);
                    }
                    if (iVar19 != 0) {
                      if (-1 < iVar14) {
                        iVar17 = iVar15;
                      }
                      memory_copy(0,0,iVar19,iVar17,puVar8);
                    }
                    puVar16 = (undefined4 *)((int)puVar8 + iVar19);
                    *(undefined1 *)((int)puVar16 + 5) = 0;
                    *(undefined1 *)(puVar16 + 1) = uRam0013ce26;
                    *puVar16 = uRam0013ce22;
                    uStack_1d8 = 1;
                    puStack_1dc = auStack_130;
                    uStack_250 = CONCAT44(1,puStack_1dc);
                    uStack_118 = 0;
                    piStack_114 = (int *)0x0;
                    uStack_120 = (ulonglong)(double)(iVar9 != 1 & bVar1);
                    auStack_128[0] = 1;
                    auStack_130[0] = 0x14467c;
                    uStack_110 = 0;
                    piStack_10c = (int *)0x0;
                    uStack_108 = 0;
                    piStack_104 = (int *)0x0;
                    unnamed_function_5756(auStack_168,&uStack_250);
                    unnamed_function_12909(iVar12,&uStack_140,auStack_168);
                    if ((piStack_144 != (int *)0x0) &&
                       (iVar9 = piStack_144[1], piStack_144[1] = iVar9 + -1, iVar9 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piStack_144 + 8) * 4))(piStack_144);
                      iVar9 = piStack_144[2];
                      if ((iVar9 == 0) || (piStack_144[2] = iVar9 + -1, iVar9 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*piStack_144 + 0x10) * 4))(piStack_144);
                      }
                    }
                    if ((piStack_14c != (int *)0x0) &&
                       (iVar9 = piStack_14c[1], piStack_14c[1] = iVar9 + -1, iVar9 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piStack_14c + 8) * 4))(piStack_14c);
                      iVar9 = piStack_14c[2];
                      if ((iVar9 == 0) || (piStack_14c[2] = iVar9 + -1, iVar9 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*piStack_14c + 0x10) * 4))(piStack_14c);
                      }
                    }
                    if ((piStack_154 != (int *)0x0) &&
                       (iVar9 = piStack_154[1], piStack_154[1] = iVar9 + -1, iVar9 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piStack_154 + 8) * 4))(piStack_154);
                      iVar9 = piStack_154[2];
                      if ((iVar9 == 0) || (piStack_154[2] = iVar9 + -1, iVar9 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*piStack_154 + 0x10) * 4))(piStack_154);
                      }
                    }
                    piVar11 = piStack_104;
                    if ((piStack_104 != (int *)0x0) &&
                       (iVar9 = piStack_104[1], piStack_104[1] = iVar9 + -1, iVar9 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piStack_104 + 8) * 4))(piStack_104);
                      iVar9 = piVar11[2];
                      if ((iVar9 == 0) || (piVar11[2] = iVar9 + -1, iVar9 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
                      }
                    }
                    piVar11 = piStack_10c;
                    if ((piStack_10c != (int *)0x0) &&
                       (iVar9 = piStack_10c[1], piStack_10c[1] = iVar9 + -1, iVar9 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piStack_10c + 8) * 4))(piStack_10c);
                      iVar9 = piVar11[2];
                      if ((iVar9 == 0) || (piVar11[2] = iVar9 + -1, iVar9 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
                      }
                    }
                    piVar11 = piStack_114;
                    if ((piStack_114 != (int *)0x0) &&
                       (iVar9 = piStack_114[1], piStack_114[1] = iVar9 + -1, iVar9 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piStack_114 + 8) * 4))(piStack_114);
                      iVar9 = piVar11[2];
                      if ((iVar9 == 0) || (piVar11[2] = iVar9 + -1, iVar9 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
                      }
                    }
                    if ((int)uStack_138 < 0) {
                      unnamed_function_14769((undefined4)uStack_140);
                    }
                    if ((piStack_64 != (int *)0x0) &&
                       (iVar9 = piStack_64[1], piStack_64[1] = iVar9 + -1, iVar9 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
                      iVar9 = piStack_64[2];
                      if ((iVar9 == 0) || (piStack_64[2] = iVar9 + -1, iVar9 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*piStack_64 + 0x10) * 4))(piStack_64);
                      }
                    }
                    if ((piStack_6c != (int *)0x0) &&
                       (iVar9 = piStack_6c[1], piStack_6c[1] = iVar9 + -1, iVar9 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
                      iVar9 = piStack_6c[2];
                      if ((iVar9 == 0) || (piStack_6c[2] = iVar9 + -1, iVar9 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*piStack_6c + 0x10) * 4))(piStack_6c);
                      }
                    }
                    if ((piStack_74 != (int *)0x0) &&
                       (iVar9 = piStack_74[1], piStack_74[1] = iVar9 + -1, iVar9 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
                      iVar9 = piStack_74[2];
                      if ((iVar9 == 0) || (piStack_74[2] = iVar9 + -1, iVar9 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*piStack_74 + 0x10) * 4))(piStack_74);
                      }
                    }
                    piVar11 = uStack_38._4_4_;
                    if ((uStack_38._4_4_ != (int *)0x0) &&
                       (iVar9 = uStack_38._4_4_[1], uStack_38._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*uStack_38._4_4_ + 8) * 4))(uStack_38._4_4_)
                      ;
                      iVar9 = piVar11[2];
                      if ((iVar9 == 0) || (piVar11[2] = iVar9 + -1, iVar9 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
                      }
                    }
                    piVar11 = piStack_3c;
                    if ((piStack_3c != (int *)0x0) &&
                       (iVar9 = piStack_3c[1], piStack_3c[1] = iVar9 + -1, iVar9 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
                      iVar9 = piVar11[2];
                      if ((iVar9 == 0) || (piVar11[2] = iVar9 + -1, iVar9 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
                      }
                    }
                    uVar6 = auStack_48._4_4_;
                    if (((int *)auStack_48._4_4_ != (int *)0x0) &&
                       (iVar9 = *(int *)(auStack_48._4_4_ + 4),
                       *(int *)(auStack_48._4_4_ + 4) = iVar9 + -1, iVar9 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_48._4_4_ + 8) * 4))
                                (auStack_48._4_4_);
                      iVar9 = *(int *)(uVar6 + 8);
                      if ((iVar9 == 0) || (*(int *)(uVar6 + 8) = iVar9 + -1, iVar9 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
                      }
                    }
                    piVar11 = uStack_8._4_4_;
                    if ((uStack_8._4_4_ != (int *)0x0) &&
                       (iVar9 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uStack_8._4_4_);
                      iVar9 = piVar11[2];
                      if ((iVar9 == 0) || (piVar11[2] = iVar9 + -1, iVar9 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
                      }
                    }
                    piVar11 = piStack_c;
                    if ((piStack_c != (int *)0x0) &&
                       (iVar9 = piStack_c[1], piStack_c[1] = iVar9 + -1, iVar9 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
                      iVar9 = piVar11[2];
                      if ((iVar9 == 0) || (piVar11[2] = iVar9 + -1, iVar9 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
                      }
                    }
                    uVar6 = auStack_18._4_4_;
                    if (((int *)auStack_18._4_4_ != (int *)0x0) &&
                       (iVar9 = *(int *)(auStack_18._4_4_ + 4),
                       *(int *)(auStack_18._4_4_ + 4) = iVar9 + -1, iVar9 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))
                                (auStack_18._4_4_);
                      iVar9 = *(int *)(uVar6 + 8);
                      if ((iVar9 == 0) || (*(int *)(uVar6 + 8) = iVar9 + -1, iVar9 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
                      }
                    }
                    return;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
code_r0x80c23c8b:
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F11428   WASM index 11428  Address 0x80c23c92 */

void unnamed_function_11428
               (undefined4 param1,double param2,double param3,double param4,double param5,
               undefined8 *param6)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int aiStack_11c [3];
  undefined8 uStack_110;
  undefined4 auStack_108 [2];
  undefined1 uStack_100;
  double dStack_f8;
  undefined8 uStack_f0;
  undefined1 auStack_e8 [16];
  undefined4 uStack_d8;
  undefined1 uStack_d0;
  double dStack_c8;
  undefined8 uStack_c0;
  undefined1 auStack_b8 [16];
  undefined4 uStack_a8;
  undefined1 uStack_a0;
  double dStack_98;
  undefined8 uStack_90;
  undefined1 auStack_88 [16];
  undefined4 uStack_78;
  undefined1 uStack_70;
  double dStack_68;
  undefined1 auStack_60 [16];
  undefined8 uStack_50;
  undefined4 uStack_48;
  undefined1 uStack_40;
  undefined8 uStack_38;
  undefined4 *puStack_30;
  undefined4 *puStack_2c;
  undefined1 auStack_28 [16];
  undefined4 *puStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  uStack_f0 = 0;
  uStack_100 = 2;
  auStack_108[0] = 0x12f853;
  auStack_e8 = ZEXT816(0);
  uStack_c0 = 0;
  uStack_d0 = 2;
  uStack_d8 = 0x12f06b;
  auStack_b8 = ZEXT816(0);
  uStack_90 = 0;
  uStack_a0 = 2;
  uStack_a8 = 0x136f2c;
  auStack_88 = ZEXT816(0);
  uStack_70 = 2;
  uStack_78 = 0x1476e8;
  auStack_60 = ZEXT816(0);
  uStack_50 = 0;
  uStack_48 = 0x137288;
  dStack_f8 = param2;
  dStack_c8 = param3;
  dStack_98 = param4;
  dStack_68 = param5;
  if (*(char *)((int)param6 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_10,*(undefined4 *)param6,*(undefined4 *)((int)param6 + 4));
  }
  else {
    uStack_8 = *(undefined4 *)(param6 + 1);
    uStack_10 = *param6;
  }
  uStack_38 = 0;
  uStack_40 = 3;
  puStack_2c = (undefined4 *)export::_Znwm(0x18);
  *puStack_2c = 0x174328;
  *(undefined8 *)(puStack_2c + 1) = 0;
  puStack_2c[5] = uStack_8;
  *(undefined8 *)(puStack_2c + 3) = uStack_10;
  uStack_14 = 5;
  auStack_28 = ZEXT816(0);
  puStack_30 = puStack_2c + 3;
  puStack_18 = auStack_108;
  uStack_110 = CONCAT44(5,puStack_18);
  unnamed_function_5756(param1,&uStack_110);
  iVar1 = 0xf0;
  do {
    piVar2 = *(int **)((int)auStack_108 + iVar1 + -4);
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = *(int **)((int)aiStack_11c + iVar1 + 8);
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = *(int **)((int)aiStack_11c + iVar1);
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



/* F11429   WASM index 11429  Address 0x80c23f7f */

void unnamed_function_11429(undefined4 param1,double param2,int *param3)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int iVar8;
  undefined8 uStack_f8;
  undefined1 auStack_f0 [16];
  undefined1 auStack_e0 [16];
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined4 auStack_c0 [2];
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined4 uStack_a8;
  int *piStack_a4;
  undefined4 uStack_a0;
  int *piStack_9c;
  undefined4 uStack_98;
  int *piStack_94;
  undefined8 uStack_90;
  undefined4 uStack_88;
  int *piStack_84;
  undefined4 uStack_80;
  int *piStack_7c;
  undefined4 uStack_78;
  int *piStack_74;
  undefined4 uStack_70;
  int *piStack_6c;
  undefined4 uStack_68;
  int *piStack_64;
  undefined4 *puStack_60;
  undefined4 uStack_5c;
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
  
  piVar1 = (int *)0x0;
  _auStack_10 = ZEXT816(0);
  uStack_20 = 0;
  uStack_18 = 0;
  piStack_14 = (int *)0x0;
  uStack_28 = 4;
  puVar2 = (undefined4 *)export::_Znwm(0x18);
  puVar2[5] = 0;
  *puVar2 = 0x1743b8;
  *(undefined1 (*) [16])(puVar2 + 1) = ZEXT816(0);
  auStack_c._0_4_ = puVar2;
  auStack_10 = (undefined1  [4])(puVar2 + 3);
  uVar7 = 0;
  if (param3[1] != 0) {
    puVar2 = (undefined4 *)*param3;
    puVar6 = puVar2 + param3[1] * 4;
    do {
      uStack_b8 = 0;
      auStack_c0[0] = CONCAT31(auStack_c0[0]._1_3_,3);
      uVar7 = *puVar2;
      puVar3 = (undefined4 *)export::_Znwm(0x18);
      *puVar3 = 0x174328;
      *(undefined8 *)(puVar3 + 1) = 0;
      uVar4 = unnamed_function_14745(uVar7);
      if (0x7fffffee < uVar4) {
        unnamed_function_209();
        do {
          halt_trap();
        } while( true );
      }
      if (uVar4 < 0xb) {
        *(char *)((int)puVar3 + 0x17) = (char)uVar4;
        puVar5 = puVar3 + 3;
      }
      else {
        puVar5 = (undefined4 *)export::_Znwm((uVar4 & 0x7ffffff0) + 0x10);
        puVar3[5] = (uVar4 & 0x7ffffff0) + 0x80000010;
        puVar3[4] = uVar4;
        puVar3[3] = puVar5;
      }
      if (uVar4 != 0) {
        memory_copy(0,0,uVar4,uVar7,puVar5);
      }
      *(undefined1 *)((int)puVar5 + uVar4) = 0;
      uStack_a8 = 0;
      piStack_a4 = (int *)0x0;
      uStack_a0 = 0;
      piStack_9c = (int *)0x0;
      uStack_90 = *(undefined8 *)(puVar2 + 2);
      uStack_80 = 0;
      piStack_7c = (int *)0x0;
      uStack_78 = 0;
      piStack_74 = (int *)0x0;
      uStack_88 = 0;
      piStack_84 = (int *)0x0;
      uStack_54 = 2;
      uStack_b0 = (double)CONCAT44(puVar3,puVar3 + 3);
      uStack_98 = CONCAT31(uStack_98._1_3_,2);
      puStack_58 = auStack_c0;
      uStack_c8 = CONCAT44(2,puStack_58);
      unnamed_function_5755(auStack_50,&uStack_c8);
      uStack_d0 = uStack_30;
      auStack_e0 = auStack_40;
      auStack_f0 = auStack_50;
      unnamed_function_7013(&uStack_28,auStack_f0);
      piVar1 = piStack_74;
      if ((piStack_74 != (int *)0x0) &&
         (iVar8 = piStack_74[1], piStack_74[1] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
        iVar8 = piVar1[2];
        if ((iVar8 == 0) || (piVar1[2] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      piVar1 = piStack_7c;
      if ((piStack_7c != (int *)0x0) &&
         (iVar8 = piStack_7c[1], piStack_7c[1] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
        iVar8 = piVar1[2];
        if ((iVar8 == 0) || (piVar1[2] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      piVar1 = piStack_84;
      if ((piStack_84 != (int *)0x0) &&
         (iVar8 = piStack_84[1], piStack_84[1] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(piStack_84);
        iVar8 = piVar1[2];
        if ((iVar8 == 0) || (piVar1[2] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      piVar1 = piStack_9c;
      if ((piStack_9c != (int *)0x0) &&
         (iVar8 = piStack_9c[1], piStack_9c[1] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(piStack_9c);
        iVar8 = piVar1[2];
        if ((iVar8 == 0) || (piVar1[2] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      piVar1 = piStack_a4;
      if ((piStack_a4 != (int *)0x0) &&
         (iVar8 = piStack_a4[1], piStack_a4[1] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(piStack_a4);
        iVar8 = piVar1[2];
        if ((iVar8 == 0) || (piVar1[2] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      piVar1 = uStack_b0._4_4_;
      if ((uStack_b0._4_4_ != (int *)0x0) &&
         (iVar8 = uStack_b0._4_4_[1], uStack_b0._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_b0._4_4_ + 8) * 4))(uStack_b0._4_4_);
        iVar8 = piVar1[2];
        if ((iVar8 == 0) || (piVar1[2] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      puVar2 = puVar2 + 4;
      piVar1 = piStack_14;
      uVar7 = uStack_18;
    } while (puVar6 != puVar2);
  }
  uStack_a8 = 0;
  piStack_a4 = (int *)0x0;
  uStack_b8 = CONCAT71(uStack_b8._1_7_,2);
  auStack_c0[0] = 0x144479;
  uStack_a0 = 0;
  piStack_9c = (int *)0x0;
  uStack_98 = 0;
  piStack_94 = (int *)0x0;
  uStack_90 = CONCAT44(uStack_90._4_4_,0x134a0a);
  uStack_88 = (undefined4)CONCAT71(uStack_27,uStack_28);
  piStack_84 = (int *)((uint7)uStack_27 >> 0x18);
  uStack_80 = (undefined4)uStack_20;
  piStack_7c = (int *)((ulonglong)uStack_20 >> 0x20);
  if (piVar1 != (int *)0x0) {
    piVar1[1] = piVar1[1] + 1;
  }
  uStack_70 = auStack_10;
  piStack_6c = (int *)auStack_c._0_4_;
  if ((int *)auStack_c._0_4_ != (int *)0x0) {
    *(int *)(auStack_c._0_4_ + 4) = *(int *)(auStack_c._0_4_ + 4) + 1;
  }
  uStack_68 = auStack_c._4_4_;
  piStack_64 = (int *)auStack_c._8_4_;
  if ((int *)auStack_c._8_4_ != (int *)0x0) {
    *(int *)(auStack_c._8_4_ + 4) = *(int *)(auStack_c._8_4_ + 4) + 1;
  }
  uStack_5c = 2;
  puStack_60 = auStack_c0;
  uStack_f8 = CONCAT44(2,puStack_60);
  uStack_b0 = param2;
  uStack_78 = uVar7;
  piStack_74 = piVar1;
  unnamed_function_5756(param1,&uStack_f8);
  piVar1 = piStack_64;
  if ((piStack_64 != (int *)0x0) && (iVar8 = piStack_64[1], piStack_64[1] = iVar8 + -1, iVar8 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
    iVar8 = piVar1[2];
    if ((iVar8 == 0) || (piVar1[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piStack_6c;
  if ((piStack_6c != (int *)0x0) && (iVar8 = piStack_6c[1], piStack_6c[1] = iVar8 + -1, iVar8 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
    iVar8 = piVar1[2];
    if ((iVar8 == 0) || (piVar1[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piStack_74;
  if ((piStack_74 != (int *)0x0) && (iVar8 = piStack_74[1], piStack_74[1] = iVar8 + -1, iVar8 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
    iVar8 = piVar1[2];
    if ((iVar8 == 0) || (piVar1[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piStack_94;
  if ((piStack_94 != (int *)0x0) && (iVar8 = piStack_94[1], piStack_94[1] = iVar8 + -1, iVar8 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(piStack_94);
    iVar8 = piVar1[2];
    if ((iVar8 == 0) || (piVar1[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piStack_9c;
  if ((piStack_9c != (int *)0x0) && (iVar8 = piStack_9c[1], piStack_9c[1] = iVar8 + -1, iVar8 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(piStack_9c);
    iVar8 = piVar1[2];
    if ((iVar8 == 0) || (piVar1[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piStack_a4;
  if ((piStack_a4 != (int *)0x0) && (iVar8 = piStack_a4[1], piStack_a4[1] = iVar8 + -1, iVar8 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(piStack_a4);
    iVar8 = piVar1[2];
    if ((iVar8 == 0) || (piVar1[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uVar7 = auStack_c._8_4_;
  if (((int *)auStack_c._8_4_ != (int *)0x0) &&
     (iVar8 = *(int *)(auStack_c._8_4_ + 4), *(int *)(auStack_c._8_4_ + 4) = iVar8 + -1, iVar8 == 0)
     ) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c._8_4_ + 8) * 4))(auStack_c._8_4_);
    iVar8 = *(int *)(uVar7 + 8);
    if ((iVar8 == 0) || (*(int *)(uVar7 + 8) = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
    }
  }
  uVar7 = auStack_c._0_4_;
  if (((int *)auStack_c._0_4_ != (int *)0x0) &&
     (iVar8 = *(int *)(auStack_c._0_4_ + 4), *(int *)(auStack_c._0_4_ + 4) = iVar8 + -1, iVar8 == 0)
     ) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c._0_4_ + 8) * 4))(auStack_c._0_4_);
    iVar8 = *(int *)(uVar7 + 8);
    if ((iVar8 == 0) || (*(int *)(uVar7 + 8) = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
    }
  }
  piVar1 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar8 = piStack_14[1], piStack_14[1] = iVar8 + -1, iVar8 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar8 = piVar1[2];
    if ((iVar8 == 0) || (piVar1[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F11430   WASM index 11430  Address 0x80c247bd */

void unnamed_function_11430(undefined4 *param1,int *param2,undefined4 param3)

{
  undefined4 ****ppppuVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  undefined1 auStack_d0 [16];
  undefined1 auStack_c0 [16];
  undefined8 uStack_b0;
  undefined1 auStack_a8 [16];
  undefined1 auStack_98 [12];
  int *piStack_8c;
  undefined8 uStack_88;
  undefined1 auStack_80 [20];
  int *piStack_6c;
  int *piStack_64;
  int *piStack_5c;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined4 ***pppuStack_34;
  uint uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [16];
  undefined8 uStack_8;
  
  iVar4 = (int)*(char *)((int)param2 + 0xb);
  iVar9 = param2[1];
  if (-1 < iVar4) {
    iVar9 = iVar4;
  }
  piVar5 = (int *)param1[1];
  iVar10 = (int)*(char *)((int)piVar5 + 0xb);
  iVar6 = piVar5[1];
  if (-1 < iVar10) {
    iVar6 = iVar10;
  }
  uVar2 = iVar9 + iVar6;
  if (uVar2 < 0x7fffffef) {
    uVar3 = *param1;
    piVar7 = (int *)*param2;
    piVar8 = (int *)*piVar5;
    if (uVar2 < 0xb) {
      uStack_2c = CONCAT13((char)uVar2,(undefined3)uStack_2c);
      ppppuVar1 = &pppuStack_34;
    }
    else {
      ppppuVar1 = (undefined4 ****)export::_Znwm((uVar2 & 0x7ffffff0) + 0x10);
      uStack_2c = (uVar2 & 0x7ffffff0) + 0x80000010;
      pppuStack_34 = ppppuVar1;
      uStack_30 = uVar2;
    }
    if (iVar6 != 0) {
      if (-1 < iVar10) {
        piVar8 = piVar5;
      }
      memory_copy(0,0,iVar6,piVar8,ppppuVar1);
    }
    if (iVar9 != 0) {
      if (-1 < iVar4) {
        piVar7 = param2;
      }
      memory_copy(0,0,iVar9,piVar7,(int)ppppuVar1 + iVar6);
    }
    *(undefined1 *)((int)ppppuVar1 + iVar6 + iVar9) = 0;
    uStack_58 = 0x4020000000000000;
    uStack_50 = *(undefined8 *)param1[2];
    uStack_40 = 0x4024000000000000;
    uStack_48 = 0x4059000000000000;
    unnamed_function_11415(auStack_80,8.0,0x16b562,0x16bce0,0x133325,0,0.0);
    uStack_88 = 0;
    _auStack_98 = ZEXT816(0);
    auStack_a8 = ZEXT816(0);
    unnamed_function_11737(auStack_28,&pppuStack_34,&uStack_58,param3,auStack_80,auStack_a8);
    uStack_b0 = uStack_8;
    auStack_c0 = auStack_18;
    auStack_d0 = auStack_28;
    unnamed_function_7013(uVar3,auStack_d0);
    piVar5 = uStack_88._4_4_;
    if ((uStack_88._4_4_ != (int *)0x0) &&
       (iVar9 = uStack_88._4_4_[1], uStack_88._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_88._4_4_ + 8) * 4))(uStack_88._4_4_);
      iVar9 = piVar5[2];
      if ((iVar9 == 0) || (piVar5[2] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = piStack_8c;
    if ((piStack_8c != (int *)0x0) &&
       (iVar9 = piStack_8c[1], piStack_8c[1] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(piStack_8c);
      iVar9 = piVar5[2];
      if ((iVar9 == 0) || (piVar5[2] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    uVar3 = auStack_98._4_4_;
    if (((int *)auStack_98._4_4_ != (int *)0x0) &&
       (iVar9 = *(int *)(auStack_98._4_4_ + 4), *(int *)(auStack_98._4_4_ + 4) = iVar9 + -1,
       iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_98._4_4_ + 8) * 4))(auStack_98._4_4_);
      iVar9 = *(int *)(uVar3 + 8);
      if ((iVar9 == 0) || (*(int *)(uVar3 + 8) = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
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
    if ((piStack_64 != (int *)0x0) &&
       (iVar9 = piStack_64[1], piStack_64[1] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
      iVar9 = piStack_64[2];
      if ((iVar9 == 0) || (piStack_64[2] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_64 + 0x10) * 4))(piStack_64);
      }
    }
    if ((piStack_6c != (int *)0x0) &&
       (iVar9 = piStack_6c[1], piStack_6c[1] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
      iVar9 = piStack_6c[2];
      if ((iVar9 == 0) || (piStack_6c[2] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_6c + 0x10) * 4))(piStack_6c);
      }
    }
    if (uStack_2c < 0) {
      unnamed_function_14769(pppuStack_34);
    }
    *(double *)param1[2] = *(double *)param1[2] + 11.0;
    return;
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F11431   WASM index 11431  Address 0x80c24bdb */

void unnamed_function_11431
               (undefined4 *param1,int *param2,undefined4 param3,undefined4 param4,int param5)

{
  undefined8 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  undefined1 auStack_1c0 [16];
  undefined1 auStack_1b0 [16];
  undefined8 uStack_1a0;
  undefined1 auStack_198 [16];
  undefined1 auStack_188 [16];
  undefined8 uStack_178;
  undefined1 auStack_170 [16];
  undefined1 auStack_160 [16];
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined1 auStack_140 [16];
  undefined1 auStack_130 [16];
  undefined8 uStack_120;
  undefined1 auStack_118 [16];
  undefined1 auStack_108 [16];
  undefined8 uStack_f8;
  undefined1 auStack_f0 [16];
  undefined1 auStack_e0 [8];
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined4 auStack_c8 [2];
  undefined1 uStack_c0;
  undefined8 uStack_b8;
  int *piStack_b0;
  int *piStack_ac;
  undefined1 auStack_a8 [12];
  int *piStack_9c;
  undefined4 *puStack_98;
  undefined4 uStack_94;
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [12];
  int *piStack_74;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [16];
  undefined8 uStack_8;
  
  iVar4 = (int)*(char *)((int)param2 + 0xb);
  iVar8 = param2[1];
  if (-1 < iVar4) {
    iVar8 = iVar4;
  }
  piVar5 = (int *)param1[1];
  iVar10 = (int)*(char *)((int)piVar5 + 0xb);
  iVar9 = piVar5[1];
  if (-1 < iVar10) {
    iVar9 = iVar10;
  }
  uVar2 = iVar8 + iVar9;
  if (uVar2 < 0x7fffffef) {
    uVar3 = *param1;
    piVar6 = (int *)*param2;
    piVar7 = (int *)*piVar5;
    if (uVar2 < 0xb) {
      uStack_40 = CONCAT13((char)uVar2,(undefined3)uStack_40);
      puVar1 = &uStack_48;
    }
    else {
      puVar1 = (undefined8 *)export::_Znwm((uVar2 & 0x7ffffff0) + 0x10);
      uStack_40 = (uVar2 & 0x7ffffff0) + 0x80000010;
      uStack_48 = CONCAT44(uVar2,puVar1);
    }
    if (iVar9 != 0) {
      if (-1 < iVar10) {
        piVar7 = piVar5;
      }
      memory_copy(0,0,iVar9,piVar7,puVar1);
    }
    if (iVar8 != 0) {
      if (-1 < iVar4) {
        piVar6 = param2;
      }
      memory_copy(0,0,iVar8,piVar6,(int)puVar1 + iVar9);
    }
    *(undefined1 *)((int)puVar1 + iVar9 + iVar8) = 0;
    iVar8 = (uStack_40 & 0x7fffffff) - 1;
    iVar4 = (int)uStack_40._3_1_;
    if (-1 < iVar4) {
      iVar8 = 10;
    }
    iVar9 = uStack_48._4_4_;
    if (-1 < iVar4) {
      iVar9 = iVar4;
    }
    if ((uint)(iVar8 - iVar9) < 2) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&uStack_48,iVar8,(iVar9 - iVar8) + 2,iVar9,iVar9,0,2,0x14044b);
    }
    else {
      puVar1 = (undefined8 *)uStack_48;
      if (-1 < iVar4) {
        puVar1 = &uStack_48;
      }
      *(undefined2 *)((int)puVar1 + iVar9) = 0x6742;
      iVar9 = iVar9 + 2;
      if ((int)uStack_40 < 0) {
        uStack_48 = CONCAT44(iVar9,(undefined8 *)uStack_48);
      }
      else {
        uStack_40 = CONCAT13((char)iVar9,(undefined3)uStack_40) & 0x7fffffff;
      }
      *(undefined1 *)(iVar9 + (int)puVar1) = 0;
    }
    uStack_30 = uStack_40;
    uStack_38 = uStack_48;
    uStack_48 = 0;
    uStack_40 = 0;
    uStack_68 = 0x4018000000000000;
    uStack_60 = *(undefined8 *)param1[2];
    uStack_50 = 0x4024000000000000;
    uStack_58 = 0x4059c00000000000;
    uVar2 = *(uint *)param1[3];
    *(uint *)param1[3] = uVar2 + 1;
    uStack_b8 = 0;
    uStack_c0 = 3;
    auStack_c8[0] = 0x13ba9a;
    piVar5 = (int *)export::_Znwm(0x18);
    *piVar5 = 0x174328;
    piVar5[1] = 0;
    piVar5[2] = 0;
    iVar8 = export::_Znwm(0x20);
    piVar5[5] = -0x7fffffe0;
    iVar4 = 0x15;
    uVar2 = uVar2 & 1;
    if (uVar2 == 0) {
      iVar4 = 0x19;
    }
    piVar5[4] = iVar4;
    piVar5[3] = iVar8;
    if (iVar4 != 0) {
      uVar11 = 0x16bf9a;
      if (uVar2 == 0) {
        uVar11 = 0x16b9d8;
      }
      memory_copy(0,0,iVar4,uVar11,iVar8);
    }
    *(undefined1 *)(iVar8 + iVar4) = 0;
    uStack_94 = 1;
    piStack_b0 = piVar5 + 3;
    _auStack_a8 = ZEXT816(0);
    puStack_98 = auStack_c8;
    uStack_148 = CONCAT44(1,puStack_98);
    piStack_ac = piVar5;
    unnamed_function_5756(auStack_90,&uStack_148);
    uStack_d0 = 0;
    _auStack_e0 = ZEXT816(0);
    auStack_f0 = ZEXT816(0);
    unnamed_function_11742(auStack_28,&uStack_38,&uStack_68,auStack_90,auStack_f0);
    uStack_150 = uStack_8;
    auStack_160 = auStack_18;
    auStack_170 = auStack_28;
    unnamed_function_7013(uVar3,auStack_170);
    piVar5 = uStack_d0._4_4_;
    if ((uStack_d0._4_4_ != (int *)0x0) &&
       (iVar8 = uStack_d0._4_4_[1], uStack_d0._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_d0._4_4_ + 8) * 4))(uStack_d0._4_4_);
      iVar8 = piVar5[2];
      if ((iVar8 == 0) || (piVar5[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = uStack_d8._4_4_;
    if ((uStack_d8._4_4_ != (int *)0x0) &&
       (iVar8 = uStack_d8._4_4_[1], uStack_d8._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_d8._4_4_ + 8) * 4))(uStack_d8._4_4_);
      iVar8 = piVar5[2];
      if ((iVar8 == 0) || (piVar5[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    uVar3 = auStack_e0._4_4_;
    if (((int *)auStack_e0._4_4_ != (int *)0x0) &&
       (iVar8 = *(int *)(auStack_e0._4_4_ + 4), *(int *)(auStack_e0._4_4_ + 4) = iVar8 + -1,
       iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_e0._4_4_ + 8) * 4))(auStack_e0._4_4_);
      iVar8 = *(int *)(uVar3 + 8);
      if ((iVar8 == 0) || (*(int *)(uVar3 + 8) = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
      }
    }
    piVar5 = uStack_70._4_4_;
    if ((uStack_70._4_4_ != (int *)0x0) &&
       (iVar8 = uStack_70._4_4_[1], uStack_70._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_70._4_4_ + 8) * 4))(uStack_70._4_4_);
      iVar8 = piVar5[2];
      if ((iVar8 == 0) || (piVar5[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = piStack_74;
    if ((piStack_74 != (int *)0x0) &&
       (iVar8 = piStack_74[1], piStack_74[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
      iVar8 = piVar5[2];
      if ((iVar8 == 0) || (piVar5[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    uVar3 = auStack_80._4_4_;
    if (((int *)auStack_80._4_4_ != (int *)0x0) &&
       (iVar8 = *(int *)(auStack_80._4_4_ + 4), *(int *)(auStack_80._4_4_ + 4) = iVar8 + -1,
       iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_80._4_4_ + 8) * 4))(auStack_80._4_4_);
      iVar8 = *(int *)(uVar3 + 8);
      if ((iVar8 == 0) || (*(int *)(uVar3 + 8) = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
      }
    }
    piVar5 = piStack_9c;
    if ((piStack_9c != (int *)0x0) &&
       (iVar8 = piStack_9c[1], piStack_9c[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(piStack_9c);
      iVar8 = piVar5[2];
      if ((iVar8 == 0) || (piVar5[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    uVar3 = auStack_a8._4_4_;
    if (((int *)auStack_a8._4_4_ != (int *)0x0) &&
       (iVar8 = *(int *)(auStack_a8._4_4_ + 4), *(int *)(auStack_a8._4_4_ + 4) = iVar8 + -1,
       iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a8._4_4_ + 8) * 4))(auStack_a8._4_4_);
      iVar8 = *(int *)(uVar3 + 8);
      if ((iVar8 == 0) || (*(int *)(uVar3 + 8) = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
      }
    }
    piVar5 = piStack_ac;
    if ((piStack_ac != (int *)0x0) &&
       (iVar8 = piStack_ac[1], piStack_ac[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(piStack_ac);
      iVar8 = piVar5[2];
      if ((iVar8 == 0) || (piVar5[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    if ((int)uStack_30 < 0) {
      unnamed_function_14769((undefined8 *)uStack_38);
    }
    if ((int)uStack_40 < 0) {
      unnamed_function_14769((undefined8 *)uStack_48);
    }
    iVar4 = (int)*(char *)((int)param2 + 0xb);
    iVar8 = param2[1];
    if (-1 < iVar4) {
      iVar8 = iVar4;
    }
    piVar5 = (int *)param1[1];
    iVar10 = (int)*(char *)((int)piVar5 + 0xb);
    iVar9 = piVar5[1];
    if (-1 < iVar10) {
      iVar9 = iVar10;
    }
    uVar2 = iVar8 + iVar9;
    if (uVar2 < 0x7fffffef) {
      uVar3 = *param1;
      piVar6 = (int *)*param2;
      piVar7 = (int *)*piVar5;
      if (uVar2 < 0xb) {
        uStack_30 = CONCAT13((char)uVar2,(undefined3)uStack_30);
        puVar1 = &uStack_38;
      }
      else {
        puVar1 = (undefined8 *)export::_Znwm((uVar2 & 0x7ffffff0) + 0x10);
        uStack_30 = (uVar2 & 0x7ffffff0) + 0x80000010;
        uStack_38 = CONCAT44(uVar2,puVar1);
      }
      if (iVar9 != 0) {
        if (-1 < iVar10) {
          piVar7 = piVar5;
        }
        memory_copy(0,0,iVar9,piVar7,puVar1);
      }
      if (iVar8 != 0) {
        if (-1 < iVar4) {
          piVar6 = param2;
        }
        memory_copy(0,0,iVar8,piVar6,(int)puVar1 + iVar9);
      }
      *(undefined1 *)((int)puVar1 + iVar9 + iVar8) = 0;
      iVar8 = (uStack_30 & 0x7fffffff) - 1;
      iVar4 = (int)uStack_30._3_1_;
      if (-1 < iVar4) {
        iVar8 = 10;
      }
      iVar9 = uStack_38._4_4_;
      if (-1 < iVar4) {
        iVar9 = iVar4;
      }
      if (iVar8 == iVar9) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                  (&uStack_38,iVar8,1,iVar8,iVar8,0,1,0x152cde);
      }
      else {
        puVar1 = (undefined8 *)uStack_38;
        if (-1 < iVar4) {
          puVar1 = &uStack_38;
        }
        *(undefined1 *)((int)puVar1 + iVar9) = 0x4c;
        iVar9 = iVar9 + 1;
        if ((int)uStack_30 < 0) {
          uStack_38 = CONCAT44(iVar9,(undefined8 *)uStack_38);
        }
        else {
          uStack_30 = CONCAT13((char)iVar9,(undefined3)uStack_30) & 0x7fffffff;
        }
        *(undefined1 *)(iVar9 + (int)puVar1) = 0;
      }
      uStack_60 = CONCAT44(uStack_60._4_4_,uStack_30);
      uStack_68 = uStack_38;
      uStack_38 = 0;
      uStack_30 = 0;
      uStack_d8 = 0x4024000000000000;
      auStack_e0 = (undefined1  [8])0x4050000000000000;
      auStack_f0._8_8_ = *(undefined8 *)param1[2];
      auStack_f0._0_8_ = 0x4022000000000000;
      unnamed_function_11415(auStack_c8,8.0,0x16b551,0x16bca7,0x133325,1,0.0);
      uStack_70 = 0;
      _auStack_80 = ZEXT816(0);
      auStack_90 = ZEXT816(0);
      unnamed_function_11737(auStack_118,&uStack_68,auStack_f0,param3,auStack_c8,auStack_90);
      uStack_178 = uStack_f8;
      auStack_188 = auStack_108;
      auStack_198 = auStack_118;
      unnamed_function_7013(uVar3,auStack_198);
      piVar5 = uStack_70._4_4_;
      if ((uStack_70._4_4_ != (int *)0x0) &&
         (iVar8 = uStack_70._4_4_[1], uStack_70._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_70._4_4_ + 8) * 4))(uStack_70._4_4_);
        iVar8 = piVar5[2];
        if ((iVar8 == 0) || (piVar5[2] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
      piVar5 = piStack_74;
      if ((piStack_74 != (int *)0x0) &&
         (iVar8 = piStack_74[1], piStack_74[1] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
        iVar8 = piVar5[2];
        if ((iVar8 == 0) || (piVar5[2] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
      uVar3 = auStack_80._4_4_;
      if (((int *)auStack_80._4_4_ != (int *)0x0) &&
         (iVar8 = *(int *)(auStack_80._4_4_ + 4), *(int *)(auStack_80._4_4_ + 4) = iVar8 + -1,
         iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_80._4_4_ + 8) * 4))(auStack_80._4_4_);
        iVar8 = *(int *)(uVar3 + 8);
        if ((iVar8 == 0) || (*(int *)(uVar3 + 8) = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
        }
      }
      uVar3 = auStack_a8._4_4_;
      if (((int *)auStack_a8._4_4_ != (int *)0x0) &&
         (iVar8 = *(int *)(auStack_a8._4_4_ + 4), *(int *)(auStack_a8._4_4_ + 4) = iVar8 + -1,
         iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a8._4_4_ + 8) * 4))(auStack_a8._4_4_);
        iVar8 = *(int *)(uVar3 + 8);
        if ((iVar8 == 0) || (*(int *)(uVar3 + 8) = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
        }
      }
      piVar5 = piStack_ac;
      if ((piStack_ac != (int *)0x0) &&
         (iVar8 = piStack_ac[1], piStack_ac[1] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(piStack_ac);
        iVar8 = piVar5[2];
        if ((iVar8 == 0) || (piVar5[2] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
      piVar5 = uStack_b8._4_4_;
      if ((uStack_b8._4_4_ != (int *)0x0) &&
         (iVar8 = uStack_b8._4_4_[1], uStack_b8._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_b8._4_4_ + 8) * 4))(uStack_b8._4_4_);
        iVar8 = piVar5[2];
        if ((iVar8 == 0) || (piVar5[2] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
      if (uStack_60._3_1_ < '\0') {
        unnamed_function_14769((undefined4)uStack_68);
      }
      if ((int)uStack_30 < 0) {
        unnamed_function_14769((undefined8 *)uStack_38);
      }
      iVar4 = (int)*(char *)((int)param2 + 0xb);
      iVar8 = param2[1];
      if (-1 < iVar4) {
        iVar8 = iVar4;
      }
      piVar5 = (int *)param1[1];
      iVar10 = (int)*(char *)((int)piVar5 + 0xb);
      iVar9 = piVar5[1];
      if (-1 < iVar10) {
        iVar9 = iVar10;
      }
      uVar2 = iVar8 + iVar9;
      if (uVar2 < 0x7fffffef) {
        uVar3 = *param1;
        piVar6 = (int *)*param2;
        piVar7 = (int *)*piVar5;
        if (uVar2 < 0xb) {
          uStack_30 = CONCAT13((char)uVar2,(undefined3)uStack_30);
          puVar1 = &uStack_38;
        }
        else {
          puVar1 = (undefined8 *)export::_Znwm((uVar2 & 0x7ffffff0) + 0x10);
          uStack_30 = (uVar2 & 0x7ffffff0) + 0x80000010;
          uStack_38 = CONCAT44(uVar2,puVar1);
        }
        if (iVar9 != 0) {
          if (-1 < iVar10) {
            piVar7 = piVar5;
          }
          memory_copy(0,0,iVar9,piVar7,puVar1);
        }
        if (iVar8 != 0) {
          if (-1 < iVar4) {
            piVar6 = param2;
          }
          memory_copy(0,0,iVar8,piVar6,(int)puVar1 + iVar9);
        }
        *(undefined1 *)((int)puVar1 + iVar9 + iVar8) = 0;
        iVar8 = (uStack_30 & 0x7fffffff) - 1;
        iVar4 = (int)uStack_30._3_1_;
        if (-1 < iVar4) {
          iVar8 = 10;
        }
        iVar9 = uStack_38._4_4_;
        if (-1 < iVar4) {
          iVar9 = iVar4;
        }
        if (iVar8 == iVar9) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                    (&uStack_38,iVar8,1,iVar8,iVar8,0,1,0x1514be);
        }
        else {
          puVar1 = (undefined8 *)uStack_38;
          if (-1 < iVar4) {
            puVar1 = &uStack_38;
          }
          *(undefined1 *)((int)puVar1 + iVar9) = 0x52;
          iVar9 = iVar9 + 1;
          if ((int)uStack_30 < 0) {
            uStack_38 = CONCAT44(iVar9,(undefined8 *)uStack_38);
          }
          else {
            uStack_30 = CONCAT13((char)iVar9,(undefined3)uStack_30) & 0x7fffffff;
          }
          *(undefined1 *)(iVar9 + (int)puVar1) = 0;
        }
        uStack_60 = CONCAT44(uStack_60._4_4_,uStack_30);
        uStack_68 = uStack_38;
        uStack_38 = 0;
        uStack_30 = 0;
        uStack_d8 = 0x4024000000000000;
        auStack_e0 = (undefined1  [8])0x4047000000000000;
        auStack_f0._8_8_ = *(undefined8 *)param1[2];
        auStack_f0._0_8_ = 0x404e000000000000;
        uVar11 = 0x16c3c9;
        if (param5 == 0) {
          uVar11 = 0x16bce0;
        }
        unnamed_function_11415(auStack_c8,8.0,0x16b551,uVar11,0x132e93,1,0.0);
        uStack_70 = 0;
        _auStack_80 = ZEXT816(0);
        auStack_90 = ZEXT816(0);
        unnamed_function_11737(auStack_140,&uStack_68,auStack_f0,param4,auStack_c8,auStack_90);
        uStack_1a0 = uStack_120;
        auStack_1b0 = auStack_130;
        auStack_1c0 = auStack_140;
        unnamed_function_7013(uVar3,auStack_1c0);
        piVar5 = uStack_70._4_4_;
        if ((uStack_70._4_4_ != (int *)0x0) &&
           (iVar8 = uStack_70._4_4_[1], uStack_70._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_70._4_4_ + 8) * 4))(uStack_70._4_4_);
          iVar8 = piVar5[2];
          if ((iVar8 == 0) || (piVar5[2] = iVar8 + -1, iVar8 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
          }
        }
        piVar5 = piStack_74;
        if ((piStack_74 != (int *)0x0) &&
           (iVar8 = piStack_74[1], piStack_74[1] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
          iVar8 = piVar5[2];
          if ((iVar8 == 0) || (piVar5[2] = iVar8 + -1, iVar8 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
          }
        }
        uVar3 = auStack_80._4_4_;
        if (((int *)auStack_80._4_4_ != (int *)0x0) &&
           (iVar8 = *(int *)(auStack_80._4_4_ + 4), *(int *)(auStack_80._4_4_ + 4) = iVar8 + -1,
           iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_80._4_4_ + 8) * 4))(auStack_80._4_4_);
          iVar8 = *(int *)(uVar3 + 8);
          if ((iVar8 == 0) || (*(int *)(uVar3 + 8) = iVar8 + -1, iVar8 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
          }
        }
        uVar3 = auStack_a8._4_4_;
        if (((int *)auStack_a8._4_4_ != (int *)0x0) &&
           (iVar8 = *(int *)(auStack_a8._4_4_ + 4), *(int *)(auStack_a8._4_4_ + 4) = iVar8 + -1,
           iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a8._4_4_ + 8) * 4))(auStack_a8._4_4_);
          iVar8 = *(int *)(uVar3 + 8);
          if ((iVar8 == 0) || (*(int *)(uVar3 + 8) = iVar8 + -1, iVar8 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
          }
        }
        piVar5 = piStack_ac;
        if ((piStack_ac != (int *)0x0) &&
           (iVar8 = piStack_ac[1], piStack_ac[1] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(piStack_ac);
          iVar8 = piVar5[2];
          if ((iVar8 == 0) || (piVar5[2] = iVar8 + -1, iVar8 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
          }
        }
        piVar5 = uStack_b8._4_4_;
        if ((uStack_b8._4_4_ != (int *)0x0) &&
           (iVar8 = uStack_b8._4_4_[1], uStack_b8._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_b8._4_4_ + 8) * 4))(uStack_b8._4_4_);
          iVar8 = piVar5[2];
          if ((iVar8 == 0) || (piVar5[2] = iVar8 + -1, iVar8 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
          }
        }
        if (uStack_60._3_1_ < '\0') {
          unnamed_function_14769((undefined4)uStack_68);
        }
        if ((int)uStack_30 < 0) {
          unnamed_function_14769((undefined8 *)uStack_38);
        }
        *(double *)param1[2] = *(double *)param1[2] + 11.0;
        return;
      }
    }
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F11432   WASM index 11432  Address 0x80c25c7d */

double unnamed_function_11432(double param1,undefined4 param2)

{
  undefined4 ***param1_00;
  int iVar1;
  uint uVar2;
  undefined4 ****ppppuVar3;
  double dVar4;
  undefined4 auStack_60 [2];
  double dStack_58;
  undefined4 ***pppuStack_4c;
  uint uStack_48;
  undefined4 uStack_44;
  undefined1 auStack_40 [64];
  
  auStack_60[0] = param2;
  dStack_58 = param1;
  unnamed_function_14718(auStack_40,0x40,0x140d22,auStack_60);
  uVar2 = unnamed_function_14745(auStack_40);
  if (uVar2 < 0x7fffffef) {
    if (uVar2 < 0xb) {
      uStack_44 = CONCAT13((char)uVar2,(undefined3)uStack_44);
      ppppuVar3 = &pppuStack_4c;
    }
    else {
      ppppuVar3 = (undefined4 ****)export::_Znwm((uVar2 & 0x7ffffff0) + 0x10);
      uStack_44 = (uVar2 & 0x7ffffff0) + 0x80000010;
      pppuStack_4c = ppppuVar3;
      uStack_48 = uVar2;
    }
    if (uVar2 != 0) {
      memory_copy(0,0,uVar2,auStack_40,ppppuVar3);
    }
    *(undefined1 *)(uVar2 + (int)ppppuVar3) = 0;
    iVar1 = uStack_44;
    param1_00 = pppuStack_4c;
    ppppuVar3 = (undefined4 ****)pppuStack_4c;
    if (-1 < uStack_44) {
      ppppuVar3 = &pppuStack_4c;
    }
    dVar4 = unnamed_function_14765(ppppuVar3,0);
    if (iVar1 < 0) {
      unnamed_function_14769(param1_00);
    }
    return dVar4;
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F11433   WASM index 11433  Address 0x80c25d63 */

void unnamed_function_11433(int param1,int param2,double param3,int param4)

{
  bool bVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined4 uVar4;
  char cVar5;
  undefined4 in_register_20000004;
  undefined8 uVar6;
  undefined8 *puVar7;
  double dVar8;
  undefined1 *puVar9;
  int iVar10;
  int iVar11;
  undefined4 *******pppppppuVar12;
  int *piVar13;
  int *param1_00;
  uint uVar14;
  undefined4 *puVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  uint uVar20;
  int param3_00;
  int iVar21;
  int iVar22;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined8 *puStack_1cc;
  undefined4 uStack_1c8;
  undefined8 *puStack_1c4;
  undefined4 uStack_1c0;
  undefined4 ******ppppppuStack_1bc;
  uint uStack_1b8;
  char cStack_1b1;
  undefined4 ******ppppppuStack_1b0;
  uint uStack_1ac;
  char cStack_1a5;
  undefined4 ******ppppppuStack_1a4;
  uint uStack_1a0;
  char cStack_199;
  undefined8 uStack_198;
  undefined4 uStack_190;
  int iStack_18c;
  undefined8 uStack_188;
  undefined4 uStack_180;
  int iStack_17c;
  undefined8 uStack_178;
  undefined1 auStack_170 [8];
  double dStack_168;
  undefined4 uStack_160;
  int *piStack_15c;
  undefined4 uStack_158;
  int *piStack_154;
  undefined4 uStack_150;
  int *piStack_14c;
  undefined1 auStack_148 [16];
  undefined1 auStack_138 [16];
  undefined1 uStack_128;
  double dStack_120;
  undefined8 uStack_118;
  undefined1 auStack_110 [16];
  undefined1 uStack_100;
  double dStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 *puStack_d8;
  undefined4 uStack_d4;
  undefined4 ******ppppppuStack_d0;
  int iStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined1 auStack_c0 [12];
  int *piStack_b4;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined1 auStack_a0 [12];
  int *piStack_94;
  undefined1 auStack_90 [12];
  int *piStack_84;
  undefined8 uStack_80;
  undefined4 uStack_78;
  undefined1 uStack_70;
  undefined1 auStack_68 [16];
  undefined1 auStack_58 [12];
  int *piStack_4c;
  undefined8 *puStack_48;
  undefined4 uStack_44;
  undefined8 uStack_40;
  undefined4 uStack_38;
  int *piStack_2c;
  int *piStack_24;
  int *piStack_1c;
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined8 *puStack_8;
  undefined4 uStack_4;
  
  dVar8 = 0.0;
  dVar16 = *(double *)(param2 + 0x140);
  if (1.0 <= dVar16) {
    dVar16 = 1.0;
  }
  if (dVar16 <= 0.0) {
    dVar16 = 0.0;
  }
  dVar17 = dVar16 * dVar16 * (3.0 - (dVar16 + dVar16)) * 180.0;
  dVar16 = 0.0;
  dVar18 = *(double *)(param2 + 0x158);
  if (0.0 < dVar18) {
    dVar16 = dVar18 * 60.0;
    dVar19 = unnamed_function_14710(dVar16);
    in_register_20000004 = (undefined4)((ulonglong)dVar16 >> 0x20);
    dVar16 = (dVar18 / 0.35) * dVar19 * 3.0;
  }
  if (0.0 <= *(double *)(param2 + 0x168)) {
    dVar18 = *(double *)(param2 + 0x168) / 0.6;
    if (1.0 <= dVar18) {
      dVar18 = 1.0;
    }
    dVar18 = dVar18 * 3.14159265;
    dVar8 = unnamed_function_14710(dVar18);
    in_register_20000004 = (undefined4)((ulonglong)dVar18 >> 0x20);
    dVar8 = dVar8 * 0.14;
  }
  uVar14 = 2;
  if (param4 == 0) {
    uVar14 = 1;
  }
  dVar18 = dVar17 + -180.0;
  if (dVar17 <= 90.0) {
    dVar18 = dVar17;
  }
  uVar20 = uVar14;
  if (ABS(dVar18) <= 0.01 && dVar8 <= 0.0) {
    uVar20 = 0;
  }
  if (0.02 < param3) {
    uVar20 = uVar14;
  }
  if (uVar20 != *(uint *)(param2 + 400)) {
    *(uint *)(param2 + 400) = uVar20;
    uStack_4 = 1;
    puStack_8 = &uStack_178;
    uStack_1d8 = CONCAT44(1,puStack_8);
    uStack_160 = 0;
    piStack_15c = (int *)0x0;
    dStack_168 = (double)uVar20;
    auStack_170[0] = 2;
    uStack_178 = CONCAT44(uStack_178._4_4_,0x12e198);
    uStack_158 = 0;
    piStack_154 = (int *)0x0;
    uStack_150 = 0;
    piStack_14c = (int *)0x0;
    unnamed_function_5756(&uStack_a8,&uStack_1d8);
    unnamed_function_12909(param1 + 200,param2 + 0x60,&uStack_a8);
    piVar13 = piStack_84;
    if ((piStack_84 != (int *)0x0) &&
       (iVar10 = piStack_84[1], piStack_84[1] = iVar10 + -1, iVar10 == 0)) {
      uVar6 = CONCAT44(in_register_20000004,piStack_84);
      (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(uVar6);
      in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
      iVar10 = piVar13[2];
      if ((iVar10 == 0) || (piVar13[2] = iVar10 + -1, iVar10 == 0)) {
        uVar6 = CONCAT44(in_register_20000004,piVar13);
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(uVar6);
        in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
      }
    }
    uVar4 = auStack_90._4_4_;
    if (((int *)auStack_90._4_4_ != (int *)0x0) &&
       (iVar10 = *(int *)(auStack_90._4_4_ + 4), *(int *)(auStack_90._4_4_ + 4) = iVar10 + -1,
       iVar10 == 0)) {
      uVar6 = CONCAT44(in_register_20000004,auStack_90._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_90._4_4_ + 8) * 4))(uVar6);
      in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
      iVar10 = *(int *)(uVar4 + 8);
      if ((iVar10 == 0) || (*(int *)(uVar4 + 8) = iVar10 + -1, iVar10 == 0)) {
        uVar6 = CONCAT44(in_register_20000004,uVar4);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar6);
        in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
      }
    }
    piVar13 = piStack_94;
    if ((piStack_94 != (int *)0x0) &&
       (iVar10 = piStack_94[1], piStack_94[1] = iVar10 + -1, iVar10 == 0)) {
      uVar6 = CONCAT44(in_register_20000004,piStack_94);
      (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(uVar6);
      in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
      iVar10 = piVar13[2];
      if ((iVar10 == 0) || (piVar13[2] = iVar10 + -1, iVar10 == 0)) {
        uVar6 = CONCAT44(in_register_20000004,piVar13);
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(uVar6);
        in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
      }
    }
    piVar13 = piStack_14c;
    if ((piStack_14c != (int *)0x0) &&
       (iVar10 = piStack_14c[1], piStack_14c[1] = iVar10 + -1, iVar10 == 0)) {
      uVar6 = CONCAT44(in_register_20000004,piStack_14c);
      (**(code **)((ulonglong)*(uint *)(*piStack_14c + 8) * 4))(uVar6);
      in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
      iVar10 = piVar13[2];
      if ((iVar10 == 0) || (piVar13[2] = iVar10 + -1, iVar10 == 0)) {
        uVar6 = CONCAT44(in_register_20000004,piVar13);
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(uVar6);
        in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
      }
    }
    piVar13 = piStack_154;
    if ((piStack_154 != (int *)0x0) &&
       (iVar10 = piStack_154[1], piStack_154[1] = iVar10 + -1, iVar10 == 0)) {
      uVar6 = CONCAT44(in_register_20000004,piStack_154);
      (**(code **)((ulonglong)*(uint *)(*piStack_154 + 8) * 4))(uVar6);
      in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
      iVar10 = piVar13[2];
      if ((iVar10 == 0) || (piVar13[2] = iVar10 + -1, iVar10 == 0)) {
        uVar6 = CONCAT44(in_register_20000004,piVar13);
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(uVar6);
        in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
      }
    }
    piVar13 = piStack_15c;
    if ((piStack_15c != (int *)0x0) &&
       (iVar10 = piStack_15c[1], piStack_15c[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_15c + 8) * 4))
                (CONCAT44(in_register_20000004,piStack_15c));
      iVar10 = piVar13[2];
      if ((iVar10 == 0) || (piVar13[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
      }
    }
  }
  if ((ABS(dVar18) <= 0.01 && dVar8 <= 0.0) && dVar16 == 0.0) {
    iVar11 = (int)*(char *)(param2 + 0x1a3);
    iVar10 = *(int *)(param2 + 0x19c);
    if (iVar11 >= 0) {
      iVar10 = iVar11;
    }
    if (iVar10 == 0) {
      return;
    }
    if (iVar11 < 0) {
      *(undefined4 *)(param2 + 0x19c) = 0;
      puVar9 = *(undefined1 **)(param2 + 0x198);
    }
    else {
      *(undefined1 *)(param2 + 0x1a3) = 0;
      puVar9 = (undefined1 *)(param2 + 0x198);
    }
    *puVar9 = 0;
    iVar11 = (int)*(char *)(param2 + 0x6b);
    iVar10 = *(int *)(param2 + 100);
    if (-1 < iVar11) {
      iVar10 = iVar11;
    }
    uVar14 = iVar10 + 5;
    if (uVar14 < 0x7fffffef) {
      iVar21 = *(int *)(param2 + 0x60);
      if (uVar14 < 0xb) {
        uStack_10 = CONCAT13((char)uVar14,(undefined3)uStack_10);
        puVar7 = &uStack_18;
      }
      else {
        puVar7 = (undefined8 *)export::_Znwm((uVar14 & 0x7ffffff0) + 0x10);
        uStack_10 = (uVar14 & 0x7ffffff0) + 0x80000010;
        uStack_18 = CONCAT44(uVar14,puVar7);
      }
      if (iVar10 != 0) {
        if (-1 < iVar11) {
          iVar21 = param2 + 0x60;
        }
        memory_copy(0,0,iVar10,iVar21,puVar7);
      }
      puVar15 = (undefined4 *)((int)puVar7 + iVar10);
      *(undefined1 *)((int)puVar15 + 5) = 0;
      *(undefined1 *)(puVar15 + 1) = uRam00145b46;
      *puVar15 = uRam00145b42;
      uStack_178 = CONCAT71(uStack_178._1_7_,2);
      _auStack_170 = ZEXT816(0);
      uStack_160 = 0;
      piStack_15c = (int *)0x0;
      uStack_158 = 0;
      piStack_154 = (int *)0x0;
      uStack_150 = CONCAT31(uStack_150._1_3_,2);
      auStack_148 = ZEXT816(0);
      auStack_138 = ZEXT816(0);
      uStack_118 = 0;
      dStack_120 = 1.0;
      uStack_128 = 2;
      auStack_110 = ZEXT816(0);
      uStack_100 = 2;
      dStack_f8 = 0.0;
      uStack_f0 = 0;
      uStack_e8 = 0;
      uStack_e0 = 0;
      uStack_d4 = 4;
      puStack_d8 = &uStack_178;
      uStack_1e0 = CONCAT44(4,puStack_d8);
      unnamed_function_5755(&ppppppuStack_d0,&uStack_1e0);
      uStack_80 = uStack_b0;
      uStack_44 = 2;
      uStack_a8 = CONCAT44(uStack_a8._4_4_,0x132795);
      uStack_70 = 2;
      uStack_78 = 0x12f07f;
      auStack_68 = ZEXT816(0);
      _auStack_58 = ZEXT816(0);
      _auStack_90 = _auStack_c0;
      uStack_b0 = 0;
      puStack_48 = &uStack_a8;
      uStack_1e8 = CONCAT44(2,puStack_48);
      _auStack_c0 = ZEXT816(0);
      unnamed_function_5756(&uStack_40,&uStack_1e8);
      unnamed_function_12909(param1 + 200,&uStack_18,&uStack_40);
      if ((piStack_1c != (int *)0x0) &&
         (iVar10 = piStack_1c[1], piStack_1c[1] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
        iVar10 = piStack_1c[2];
        if ((iVar10 == 0) || (piStack_1c[2] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(piStack_1c);
        }
      }
      if ((piStack_24 != (int *)0x0) &&
         (iVar10 = piStack_24[1], piStack_24[1] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
        iVar10 = piStack_24[2];
        if ((iVar10 == 0) || (piStack_24[2] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(piStack_24);
        }
      }
      if ((piStack_2c != (int *)0x0) &&
         (iVar10 = piStack_2c[1], piStack_2c[1] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
        iVar10 = piStack_2c[2];
        if ((iVar10 == 0) || (piStack_2c[2] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_2c + 0x10) * 4))(piStack_2c);
        }
      }
      piVar13 = piStack_4c;
      if ((piStack_4c != (int *)0x0) &&
         (iVar10 = piStack_4c[1], piStack_4c[1] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
        iVar10 = piVar13[2];
        if ((iVar10 == 0) || (piVar13[2] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
        }
      }
      uVar4 = auStack_58._4_4_;
      if (((int *)auStack_58._4_4_ != (int *)0x0) &&
         (iVar10 = *(int *)(auStack_58._4_4_ + 4), *(int *)(auStack_58._4_4_ + 4) = iVar10 + -1,
         iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._4_4_ + 8) * 4))(auStack_58._4_4_);
        iVar10 = *(int *)(uVar4 + 8);
        if ((iVar10 == 0) || (*(int *)(uVar4 + 8) = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
        }
      }
      uVar4 = auStack_68._12_4_;
      if (((int *)auStack_68._12_4_ != (int *)0x0) &&
         (iVar10 = *(int *)(auStack_68._12_4_ + 4), *(int *)(auStack_68._12_4_ + 4) = iVar10 + -1,
         iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_68._12_4_ + 8) * 4))(auStack_68._12_4_);
        iVar10 = *(int *)(uVar4 + 8);
        if ((iVar10 == 0) || (*(int *)(uVar4 + 8) = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
        }
      }
      piVar13 = uStack_80._4_4_;
      if ((uStack_80._4_4_ != (int *)0x0) &&
         (iVar10 = uStack_80._4_4_[1], uStack_80._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_80._4_4_ + 8) * 4))(uStack_80._4_4_);
        iVar10 = piVar13[2];
        if ((iVar10 == 0) || (piVar13[2] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
        }
      }
      piVar13 = piStack_84;
      if ((piStack_84 != (int *)0x0) &&
         (iVar10 = piStack_84[1], piStack_84[1] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(piStack_84);
        iVar10 = piVar13[2];
        if ((iVar10 == 0) || (piVar13[2] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
        }
      }
      uVar4 = auStack_90._4_4_;
      if (((int *)auStack_90._4_4_ != (int *)0x0) &&
         (iVar10 = *(int *)(auStack_90._4_4_ + 4), *(int *)(auStack_90._4_4_ + 4) = iVar10 + -1,
         iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_90._4_4_ + 8) * 4))(auStack_90._4_4_);
        iVar10 = *(int *)(uVar4 + 8);
        if ((iVar10 == 0) || (*(int *)(uVar4 + 8) = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
        }
      }
      piVar13 = uStack_b0._4_4_;
      if ((uStack_b0._4_4_ != (int *)0x0) &&
         (iVar10 = uStack_b0._4_4_[1], uStack_b0._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_b0._4_4_ + 8) * 4))(uStack_b0._4_4_);
        iVar10 = piVar13[2];
        if ((iVar10 == 0) || (piVar13[2] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
        }
      }
      piVar13 = piStack_b4;
      if ((piStack_b4 != (int *)0x0) &&
         (iVar10 = piStack_b4[1], piStack_b4[1] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 8) * 4))(piStack_b4);
        iVar10 = piVar13[2];
        if ((iVar10 == 0) || (piVar13[2] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
        }
      }
      uVar4 = auStack_c0._4_4_;
      if (((int *)auStack_c0._4_4_ != (int *)0x0) &&
         (iVar10 = *(int *)(auStack_c0._4_4_ + 4), *(int *)(auStack_c0._4_4_ + 4) = iVar10 + -1,
         iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c0._4_4_ + 8) * 4))(auStack_c0._4_4_);
        iVar10 = *(int *)(uVar4 + 8);
        if ((iVar10 == 0) || (*(int *)(uVar4 + 8) = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
        }
      }
      iVar10 = 0xa0;
      do {
        piVar13 = *(int **)((int)&iStack_17c + iVar10);
        if ((piVar13 != (int *)0x0) && (iVar11 = piVar13[1], piVar13[1] = iVar11 + -1, iVar11 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar13 + 8) * 4))(piVar13);
          iVar11 = piVar13[2];
          if ((iVar11 == 0) || (piVar13[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
          }
        }
        piVar13 = *(int **)((int)&uStack_188 + iVar10 + 4);
        if ((piVar13 != (int *)0x0) && (iVar11 = piVar13[1], piVar13[1] = iVar11 + -1, iVar11 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar13 + 8) * 4))(piVar13);
          iVar11 = piVar13[2];
          if ((iVar11 == 0) || (piVar13[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
          }
        }
        piVar13 = *(int **)((int)&iStack_18c + iVar10);
        if ((piVar13 != (int *)0x0) && (iVar11 = piVar13[1], piVar13[1] = iVar11 + -1, iVar11 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar13 + 8) * 4))(piVar13);
          iVar11 = piVar13[2];
          if ((iVar11 == 0) || (piVar13[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
          }
        }
        iVar10 = iVar10 + -0x28;
      } while (iVar10 != 0);
      if (-1 < uStack_10) {
        return;
      }
      unnamed_function_14769((undefined8 *)uStack_18);
      return;
    }
  }
  else {
    dVar17 = unnamed_function_11432(0.0,3);
    dVar18 = unnamed_function_11432(dVar18,3);
    dVar8 = unnamed_function_11432(dVar8 + 1.0,4);
    dVar19 = *(double *)(param2 + 0xb0);
    unnamed_function_5760(&uStack_198,dVar17);
    iVar10 = (uStack_190 & 0x7fffffff) - 1;
    bVar1 = -1 < uStack_190._3_1_;
    if (bVar1) {
      iVar10 = 10;
    }
    iVar11 = uStack_198._4_4_;
    if (bVar1) {
      iVar11 = (int)uStack_190._3_1_;
    }
    if (iVar10 == iVar11) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&uStack_198,iVar10,1,iVar10,iVar10,0,1,0x16b4b0);
    }
    else {
      puVar7 = (undefined8 *)uStack_198;
      if (bVar1) {
        puVar7 = &uStack_198;
      }
      *(undefined1 *)((int)puVar7 + iVar11) = 0x2c;
      iVar11 = iVar11 + 1;
      if ((int)uStack_190 < 0) {
        uStack_198 = CONCAT44(iVar11,(undefined8 *)uStack_198);
      }
      else {
        uStack_190 = CONCAT13((char)iVar11,(undefined3)uStack_190) & 0x7fffffff;
      }
      *(undefined1 *)(iVar11 + (int)puVar7) = 0;
    }
    uStack_180 = uStack_190;
    uStack_188 = uStack_198;
    uStack_198 = 0;
    uStack_190 = 0;
    unnamed_function_5760(&ppppppuStack_1a4,dVar18);
    pppppppuVar12 = (undefined4 *******)ppppppuStack_1a4;
    if (-1 < cStack_199) {
      uStack_1a0 = (int)cStack_199;
      pppppppuVar12 = &ppppppuStack_1a4;
    }
    iVar10 = (uStack_180 & 0x7fffffff) - 1;
    iVar11 = (int)uStack_180._3_1_;
    if (-1 < iVar11) {
      iVar10 = 10;
    }
    iVar21 = uStack_188._4_4_;
    if (-1 < iVar11) {
      iVar21 = iVar11;
    }
    if ((uint)(iVar10 - iVar21) < uStack_1a0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&uStack_188,iVar10,(uStack_1a0 + iVar21) - iVar10,iVar21,iVar21,0,uStack_1a0,
                 pppppppuVar12);
    }
    else if (uStack_1a0 != 0) {
      puVar7 = (undefined8 *)uStack_188;
      if (-1 < iVar11) {
        puVar7 = &uStack_188;
      }
      if (uStack_1a0 != 0) {
        memory_copy(0,0,uStack_1a0,pppppppuVar12,iVar21 + (int)puVar7);
      }
      iVar21 = uStack_1a0 + iVar21;
      if ((int)uStack_180 < 0) {
        uStack_188 = CONCAT44(iVar21,(undefined8 *)uStack_188);
      }
      else {
        uStack_180 = CONCAT13((char)iVar21,(undefined3)uStack_180) & 0x7fffffff;
      }
      *(undefined1 *)(iVar21 + (int)puVar7) = 0;
    }
    uVar14 = uStack_180;
    uStack_c8 = uStack_180;
    ppppppuStack_d0 = (undefined4 ******)uStack_188;
    iStack_cc = (int)((ulonglong)uStack_188 >> 0x20);
    uStack_188 = 0;
    uStack_180 = 0;
    iVar10 = (uVar14 & 0x7fffffff) - 1;
    uStack_c8._3_1_ = (char)(uVar14 >> 0x18);
    iVar21 = (int)uStack_c8._3_1_;
    iVar11 = iStack_cc;
    if (-1 < iVar21) {
      iVar10 = 10;
      iVar11 = iVar21;
    }
    uStack_c8 = uVar14;
    if (iVar10 == iVar11) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&ppppppuStack_d0,iVar10,1,iVar10,iVar10,0,1,0x16b4b0);
    }
    else {
      pppppppuVar12 = (undefined4 *******)ppppppuStack_d0;
      if (-1 < iVar21) {
        pppppppuVar12 = &ppppppuStack_d0;
      }
      *(undefined1 *)((int)pppppppuVar12 + iVar11) = 0x2c;
      iVar11 = iVar11 + 1;
      iVar10 = iVar11;
      if (-1 < (int)uStack_c8) {
        uStack_c8 = CONCAT13((char)iVar11,(undefined3)uStack_c8) & 0x7fffffff;
        iVar10 = iStack_cc;
      }
      iStack_cc = iVar10;
      *(undefined1 *)(iVar11 + (int)pppppppuVar12) = 0;
    }
    uStack_38 = uStack_c8;
    uStack_40 = CONCAT44(iStack_cc,ppppppuStack_d0);
    ppppppuStack_d0 = (undefined4 ******)0x0;
    iStack_cc = 0;
    uStack_c8 = 0;
    unnamed_function_5760(&ppppppuStack_1b0,dVar8);
    pppppppuVar12 = (undefined4 *******)ppppppuStack_1b0;
    if (-1 < cStack_1a5) {
      uStack_1ac = (int)cStack_1a5;
      pppppppuVar12 = &ppppppuStack_1b0;
    }
    iVar10 = (uStack_38 & 0x7fffffff) - 1;
    iVar11 = (int)uStack_38._3_1_;
    if (-1 < iVar11) {
      iVar10 = 10;
    }
    iVar21 = uStack_40._4_4_;
    if (-1 < iVar11) {
      iVar21 = iVar11;
    }
    if ((uint)(iVar10 - iVar21) < uStack_1ac) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&uStack_40,iVar10,(uStack_1ac + iVar21) - iVar10,iVar21,iVar21,0,uStack_1ac,
                 pppppppuVar12);
    }
    else if (uStack_1ac != 0) {
      puVar7 = (undefined8 *)uStack_40;
      if (-1 < iVar11) {
        puVar7 = &uStack_40;
      }
      if (uStack_1ac != 0) {
        memory_copy(0,0,uStack_1ac,pppppppuVar12,iVar21 + (int)puVar7);
      }
      iVar21 = uStack_1ac + iVar21;
      if ((int)uStack_38 < 0) {
        uStack_40 = CONCAT44(iVar21,(undefined8 *)uStack_40);
      }
      else {
        uStack_38 = CONCAT13((char)iVar21,(undefined3)uStack_38) & 0x7fffffff;
      }
      *(undefined1 *)(iVar21 + (int)puVar7) = 0;
    }
    uVar14 = uStack_38;
    uVar6 = uStack_40;
    auStack_a0._0_4_ = uStack_38;
    auVar2 = _auStack_a0;
    uStack_a8 = uStack_40;
    uStack_40 = 0;
    uStack_38 = 0;
    iVar10 = (uVar14 & 0x7fffffff) - 1;
    auStack_a0[3] = (char)(uVar14 >> 0x18);
    bVar1 = -1 < auStack_a0[3];
    if (bVar1) {
      iVar10 = 10;
    }
    uStack_a8._4_4_ = (int)((ulonglong)uVar6 >> 0x20);
    iVar11 = uStack_a8._4_4_;
    if (bVar1) {
      iVar11 = (int)auStack_a0[3];
    }
    uStack_a8 = uVar6;
    _auStack_a0 = auVar2;
    if (iVar10 == iVar11) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&uStack_a8,iVar10,1,iVar10,iVar10,0,1,0x16b4b0);
    }
    else {
      uStack_a8._0_4_ = (undefined8 *)uVar6;
      puVar7 = (undefined8 *)uStack_a8;
      if (bVar1) {
        puVar7 = &uStack_a8;
      }
      *(undefined1 *)((int)puVar7 + iVar11) = 0x2c;
      iVar11 = iVar11 + 1;
      if (auStack_a0[3] < '\0') {
        uStack_a8 = CONCAT44(iVar11,(undefined8 *)uStack_a8);
      }
      else {
        auStack_a0._0_4_ = CONCAT13((char)iVar11,auStack_a0._0_3_) & 0x7fffffff;
      }
      *(undefined1 *)(iVar11 + (int)puVar7) = 0;
    }
    auStack_170._0_4_ = auStack_a0._0_4_;
    uStack_178 = uStack_a8;
    uStack_a8 = 0;
    auVar2._12_4_ = 0;
    auVar2._0_12_ = stack0xffffff64;
    _auStack_a0 = auVar2 << 0x20;
    unnamed_function_5760(&ppppppuStack_1bc,dVar16);
    pppppppuVar12 = (undefined4 *******)ppppppuStack_1bc;
    if (-1 < cStack_1b1) {
      uStack_1b8 = (int)cStack_1b1;
      pppppppuVar12 = &ppppppuStack_1bc;
    }
    iVar10 = (auStack_170._0_4_ & 0x7fffffff) - 1;
    iVar11 = (int)auStack_170[3];
    if (-1 < iVar11) {
      iVar10 = 10;
    }
    iVar21 = uStack_178._4_4_;
    if (-1 < iVar11) {
      iVar21 = iVar11;
    }
    if ((uint)(iVar10 - iVar21) < uStack_1b8) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&uStack_178,iVar10,(uStack_1b8 + iVar21) - iVar10,iVar21,iVar21,0,uStack_1b8,
                 pppppppuVar12);
    }
    else if (uStack_1b8 != 0) {
      puVar7 = (undefined8 *)uStack_178;
      if (-1 < iVar11) {
        puVar7 = &uStack_178;
      }
      if (uStack_1b8 != 0) {
        memory_copy(0,0,uStack_1b8,pppppppuVar12,iVar21 + (int)puVar7);
      }
      iVar21 = uStack_1b8 + iVar21;
      if (auStack_170[3] < '\0') {
        uStack_178 = CONCAT44(iVar21,(undefined8 *)uStack_178);
      }
      else {
        auStack_170._0_4_ = CONCAT13((char)iVar21,auStack_170._0_3_) & 0x7fffffff;
      }
      *(undefined1 *)(iVar21 + (int)puVar7) = 0;
    }
    uStack_10 = auStack_170._0_4_;
    uStack_18 = uStack_178;
    uStack_178 = 0;
    auVar3._12_4_ = 0;
    auVar3._0_12_ = stack0xfffffe94;
    _auStack_170 = auVar3 << 0x20;
    if (cStack_1b1 < '\0') {
      unnamed_function_14769(ppppppuStack_1bc);
      if (auStack_170[3] < '\0') {
        unnamed_function_14769((undefined8 *)uStack_178);
      }
    }
    if (auStack_a0[3] < '\0') {
      unnamed_function_14769((undefined8 *)uStack_a8);
    }
    if (cStack_1a5 < '\0') {
      unnamed_function_14769(ppppppuStack_1b0);
    }
    if ((int)uStack_38 < 0) {
      unnamed_function_14769((undefined8 *)uStack_40);
    }
    if ((int)uStack_c8 < 0) {
      unnamed_function_14769(ppppppuStack_d0);
    }
    if (cStack_199 < '\0') {
      unnamed_function_14769(ppppppuStack_1a4);
    }
    if ((int)uStack_180 < 0) {
      unnamed_function_14769((undefined8 *)uStack_188);
    }
    if ((int)uStack_190 < 0) {
      unnamed_function_14769((undefined8 *)uStack_198);
    }
    piVar13 = (int *)(param2 + 0x198);
    iVar11 = (int)*(char *)(param2 + 0x1a3);
    iVar10 = *(int *)(param2 + 0x19c);
    if (-1 < iVar11) {
      iVar10 = iVar11;
    }
    iVar21 = uStack_18._4_4_;
    cVar5 = uStack_10._3_1_;
    iVar22 = (int)uStack_10._3_1_;
    param3_00 = uStack_18._4_4_;
    if (-1 < iVar22) {
      param3_00 = iVar22;
    }
    if (iVar10 == param3_00) {
      param1_00 = (int *)*piVar13;
      if (-1 < iVar11) {
        param1_00 = piVar13;
      }
      puVar7 = (undefined8 *)uStack_18;
      if (-1 < iVar22) {
        puVar7 = &uStack_18;
      }
      iVar10 = unnamed_function_14743(param1_00,puVar7,iVar10);
      if (iVar10 == 0) goto code_r0x80c278d3;
    }
    if (iVar11 < 0) {
      puVar7 = (undefined8 *)uStack_18;
      if (-1 < iVar22) {
        puVar7 = &uStack_18;
      }
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                (piVar13,puVar7,param3_00);
    }
    else if (iVar22 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                (piVar13,(undefined8 *)uStack_18,iVar21);
    }
    else {
      *(int *)(param2 + 0x1a0) = uStack_10;
      *(undefined8 *)piVar13 = uStack_18;
    }
    iVar11 = (int)*(char *)(param2 + 0x6b);
    iVar10 = *(int *)(param2 + 100);
    if (-1 < iVar11) {
      iVar10 = iVar11;
    }
    uVar14 = iVar10 + 5;
    if (uVar14 < 0x7fffffef) {
      iVar21 = *(int *)(param2 + 0x60);
      if (uVar14 < 0xb) {
        uStack_180 = CONCAT13((char)uVar14,(undefined3)uStack_180);
        puVar7 = &uStack_188;
      }
      else {
        puVar7 = (undefined8 *)export::_Znwm((uVar14 & 0x7ffffff0) + 0x10);
        uStack_180 = (uVar14 & 0x7ffffff0) + 0x80000010;
        uStack_188 = CONCAT44(uVar14,puVar7);
      }
      if (iVar10 != 0) {
        if (-1 < iVar11) {
          iVar21 = param2 + 0x60;
        }
        memory_copy(0,0,iVar10,iVar21,puVar7);
      }
      puVar15 = (undefined4 *)((int)puVar7 + iVar10);
      *(undefined1 *)((int)puVar15 + 5) = 0;
      *(undefined1 *)(puVar15 + 1) = uRam00145b46;
      *puVar15 = uRam00145b42;
      dStack_168 = 0.0;
      auStack_170 = (undefined1  [8])dVar17;
      uStack_178 = CONCAT71(uStack_178._1_7_,2);
      uStack_160 = 0;
      piStack_15c = (int *)0x0;
      uStack_158 = 0;
      piStack_154 = (int *)0x0;
      auStack_148._8_8_ = 0;
      auStack_148._0_8_ = dVar18;
      uStack_150 = CONCAT31(uStack_150._1_3_,2);
      auStack_138 = ZEXT816(0);
      uStack_118 = 0;
      uStack_128 = 2;
      auStack_110 = ZEXT816(0);
      dStack_f8 = dVar19 * 3.0;
      uStack_100 = 2;
      uStack_f0 = 0;
      uStack_e8 = 0;
      uStack_e0 = 0;
      uStack_1c8 = 4;
      puStack_1cc = &uStack_178;
      uStack_1f0 = CONCAT44(4,puStack_1cc);
      dStack_120 = dVar8;
      unnamed_function_5755(&ppppppuStack_d0,&uStack_1f0);
      uStack_80 = uStack_b0;
      uStack_a8 = CONCAT44(uStack_a8._4_4_,0x132795);
      auStack_a0._4_4_ = iStack_cc;
      auStack_a0._0_4_ = ppppppuStack_d0;
      auStack_a0._8_4_ = uStack_c8;
      piStack_94 = (int *)uStack_c4;
      _auStack_90 = _auStack_c0;
      uStack_b0 = 0;
      _auStack_c0 = ZEXT816(0);
      auStack_68._0_8_ = unnamed_function_11432(dVar16,2);
      uStack_1c0 = 2;
      auStack_68._8_8_ = 0;
      uStack_70 = 2;
      uStack_78 = 0x12f07f;
      _auStack_58 = ZEXT816(0);
      puStack_1c4 = &uStack_a8;
      uStack_1f8 = CONCAT44(2,puStack_1c4);
      unnamed_function_5756(&uStack_40,&uStack_1f8);
      unnamed_function_12909(param1 + 200,&uStack_188,&uStack_40);
      if ((piStack_1c != (int *)0x0) &&
         (iVar10 = piStack_1c[1], piStack_1c[1] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
        iVar10 = piStack_1c[2];
        if ((iVar10 == 0) || (piStack_1c[2] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(piStack_1c);
        }
      }
      if ((piStack_24 != (int *)0x0) &&
         (iVar10 = piStack_24[1], piStack_24[1] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
        iVar10 = piStack_24[2];
        if ((iVar10 == 0) || (piStack_24[2] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(piStack_24);
        }
      }
      if ((piStack_2c != (int *)0x0) &&
         (iVar10 = piStack_2c[1], piStack_2c[1] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
        iVar10 = piStack_2c[2];
        if ((iVar10 == 0) || (piStack_2c[2] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_2c + 0x10) * 4))(piStack_2c);
        }
      }
      piVar13 = piStack_4c;
      if ((piStack_4c != (int *)0x0) &&
         (iVar10 = piStack_4c[1], piStack_4c[1] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
        iVar10 = piVar13[2];
        if ((iVar10 == 0) || (piVar13[2] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
        }
      }
      uVar4 = auStack_58._4_4_;
      if (((int *)auStack_58._4_4_ != (int *)0x0) &&
         (iVar10 = *(int *)(auStack_58._4_4_ + 4), *(int *)(auStack_58._4_4_ + 4) = iVar10 + -1,
         iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._4_4_ + 8) * 4))(auStack_58._4_4_);
        iVar10 = *(int *)(uVar4 + 8);
        if ((iVar10 == 0) || (*(int *)(uVar4 + 8) = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
        }
      }
      uVar4 = auStack_68._12_4_;
      if (((int *)auStack_68._12_4_ != (int *)0x0) &&
         (iVar10 = *(int *)(auStack_68._12_4_ + 4), *(int *)(auStack_68._12_4_ + 4) = iVar10 + -1,
         iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_68._12_4_ + 8) * 4))(auStack_68._12_4_);
        iVar10 = *(int *)(uVar4 + 8);
        if ((iVar10 == 0) || (*(int *)(uVar4 + 8) = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
        }
      }
      piVar13 = uStack_80._4_4_;
      if ((uStack_80._4_4_ != (int *)0x0) &&
         (iVar10 = uStack_80._4_4_[1], uStack_80._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_80._4_4_ + 8) * 4))(uStack_80._4_4_);
        iVar10 = piVar13[2];
        if ((iVar10 == 0) || (piVar13[2] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
        }
      }
      piVar13 = piStack_84;
      if ((piStack_84 != (int *)0x0) &&
         (iVar10 = piStack_84[1], piStack_84[1] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(piStack_84);
        iVar10 = piVar13[2];
        if ((iVar10 == 0) || (piVar13[2] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
        }
      }
      uVar4 = auStack_90._4_4_;
      if (((int *)auStack_90._4_4_ != (int *)0x0) &&
         (iVar10 = *(int *)(auStack_90._4_4_ + 4), *(int *)(auStack_90._4_4_ + 4) = iVar10 + -1,
         iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_90._4_4_ + 8) * 4))(auStack_90._4_4_);
        iVar10 = *(int *)(uVar4 + 8);
        if ((iVar10 == 0) || (*(int *)(uVar4 + 8) = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
        }
      }
      piVar13 = uStack_b0._4_4_;
      if ((uStack_b0._4_4_ != (int *)0x0) &&
         (iVar10 = uStack_b0._4_4_[1], uStack_b0._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_b0._4_4_ + 8) * 4))(uStack_b0._4_4_);
        iVar10 = piVar13[2];
        if ((iVar10 == 0) || (piVar13[2] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
        }
      }
      piVar13 = piStack_b4;
      if ((piStack_b4 != (int *)0x0) &&
         (iVar10 = piStack_b4[1], piStack_b4[1] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 8) * 4))(piStack_b4);
        iVar10 = piVar13[2];
        if ((iVar10 == 0) || (piVar13[2] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
        }
      }
      uVar4 = auStack_c0._4_4_;
      if (((int *)auStack_c0._4_4_ != (int *)0x0) &&
         (iVar10 = *(int *)(auStack_c0._4_4_ + 4), *(int *)(auStack_c0._4_4_ + 4) = iVar10 + -1,
         iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c0._4_4_ + 8) * 4))(auStack_c0._4_4_);
        iVar10 = *(int *)(uVar4 + 8);
        if ((iVar10 == 0) || (*(int *)(uVar4 + 8) = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
        }
      }
      iVar10 = 0xa0;
      do {
        piVar13 = *(int **)((int)&iStack_17c + iVar10);
        if ((piVar13 != (int *)0x0) && (iVar11 = piVar13[1], piVar13[1] = iVar11 + -1, iVar11 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar13 + 8) * 4))(piVar13);
          iVar11 = piVar13[2];
          if ((iVar11 == 0) || (piVar13[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
          }
        }
        piVar13 = *(int **)((int)&uStack_188 + iVar10 + 4);
        if ((piVar13 != (int *)0x0) && (iVar11 = piVar13[1], piVar13[1] = iVar11 + -1, iVar11 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar13 + 8) * 4))(piVar13);
          iVar11 = piVar13[2];
          if ((iVar11 == 0) || (piVar13[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
          }
        }
        piVar13 = *(int **)((int)&iStack_18c + iVar10);
        if ((piVar13 != (int *)0x0) && (iVar11 = piVar13[1], piVar13[1] = iVar11 + -1, iVar11 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar13 + 8) * 4))(piVar13);
          iVar11 = piVar13[2];
          if ((iVar11 == 0) || (piVar13[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
          }
        }
        iVar10 = iVar10 + -0x28;
      } while (iVar10 != 0);
      if ((int)uStack_180 < 0) {
        unnamed_function_14769((undefined8 *)uStack_188);
      }
      cVar5 = uStack_10._3_1_;
code_r0x80c278d3:
      if (cVar5 < '\0') {
        unnamed_function_14769((undefined8 *)uStack_18);
      }
      return;
    }
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F11435   WASM index 11435  Address 0x80c3daa3 */

void unnamed_function_11435(int *param1,int param2)

{
  undefined4 *param1_00;
  int *piVar1;
  int iVar2;
  undefined4 *puStack_4;
  
  param1_00 = (undefined4 *)*param1;
  *param1 = param2;
  if (param1_00 != (undefined4 *)0x0) {
    piVar1 = (int *)param1_00[0x31];
    if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    if (param1_00[0x24] != 0) {
      param1_00[0x25] = 0;
      unnamed_function_14769(param1_00[0x24]);
    }
    if (param1_00[0x21] != 0) {
      param1_00[0x22] = 0;
      unnamed_function_14769(param1_00[0x21]);
    }
    if (param1_00[0x1e] != 0) {
      param1_00[0x1f] = 0;
      unnamed_function_14769(param1_00[0x1e]);
    }
    if (param1_00[0x1b] != 0) {
      param1_00[0x1c] = 0;
      unnamed_function_14769(param1_00[0x1b]);
    }
    puStack_4 = param1_00 + 0x18;
    unnamed_function_11493(&puStack_4);
    if (*(char *)((int)param1_00 + 0x2f) < '\0') {
      unnamed_function_14769(param1_00[9]);
    }
    if (*(uint *)(param1_00[7] + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(param1_00[7] + 4) * 4))(param1_00[4]);
    }
    if (*(uint *)(param1_00[3] + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(param1_00[3] + 4) * 4))(*param1_00);
    }
    unnamed_function_14769(param1_00);
  }
  return;
}



/* F11436   WASM index 11436  Address 0x80c3dbf8 */

void unnamed_function_11436(undefined4 param1,int param2)

{
  char cVar1;
  undefined1 auVar2 [16];
  undefined4 uVar3;
  undefined8 uVar4;
  undefined1 auVar5 [16];
  undefined4 ****ppppuVar6;
  undefined4 *puVar7;
  uint uVar8;
  int iVar9;
  int param2_00;
  int *piVar10;
  int iVar11;
  double dVar12;
  int iVar13;
  undefined1 auStack_378 [16];
  undefined1 auStack_368 [16];
  undefined8 uStack_358;
  undefined8 uStack_350;
  undefined8 uStack_348;
  undefined8 uStack_340;
  undefined1 auStack_338 [16];
  undefined1 auStack_328 [16];
  undefined8 uStack_318;
  undefined8 uStack_310;
  undefined8 uStack_308;
  undefined8 uStack_300;
  undefined8 uStack_2f8;
  undefined1 auStack_2f0 [16];
  undefined8 uStack_2e0;
  undefined8 uStack_2d8;
  undefined1 auStack_2d0 [8];
  undefined1 uStack_2c8;
  undefined7 uStack_2c7;
  int *piStack_2c0;
  int *piStack_2bc;
  undefined4 uStack_2b8;
  int *piStack_2b4;
  undefined4 uStack_2b0;
  int *piStack_2ac;
  undefined4 uStack_2a8;
  int *piStack_2a4;
  undefined8 uStack_2a0;
  int *piStack_298;
  int *piStack_294;
  undefined1 auStack_290 [12];
  int *piStack_284;
  undefined1 auStack_280 [4];
  int *piStack_27c;
  undefined8 uStack_278;
  int *piStack_274;
  int *piStack_270;
  int *piStack_26c;
  undefined1 auStack_268 [12];
  int *piStack_25c;
  undefined1 *puStack_258;
  undefined4 uStack_254;
  undefined4 ***pppuStack_250;
  uint uStack_24c;
  undefined4 uStack_248;
  undefined4 uStack_244;
  undefined4 uStack_240;
  int *piStack_23c;
  undefined4 uStack_238;
  int *piStack_234;
  undefined4 uStack_230;
  int *piStack_22c;
  undefined1 auStack_228 [16];
  undefined1 auStack_218 [12];
  int *piStack_20c;
  undefined1 auStack_208 [12];
  int *piStack_1fc;
  undefined1 *puStack_1f8;
  undefined4 uStack_1f4;
  undefined1 auStack_1f0 [16];
  undefined1 auStack_1e0 [4];
  int *apiStack_1dc [3];
  undefined8 uStack_1d0;
  undefined4 auStack_1c8 [2];
  undefined1 auStack_1c0 [12];
  int *piStack_1b4;
  int *piStack_1b0;
  int *piStack_1ac;
  undefined4 uStack_1a8;
  int *piStack_1a4;
  undefined4 uStack_1a0;
  int *piStack_19c;
  undefined4 uStack_198;
  undefined1 auStack_190 [16];
  undefined4 uStack_180;
  int *piStack_17c;
  undefined4 uStack_178;
  int *piStack_174;
  undefined4 uStack_170;
  int *piStack_16c;
  undefined4 uStack_168;
  undefined1 uStack_160;
  double dStack_158;
  undefined8 uStack_150;
  undefined1 auStack_148 [16];
  undefined4 uStack_138;
  undefined1 uStack_130;
  double dStack_128;
  undefined1 auStack_120 [16];
  undefined8 uStack_110;
  undefined4 *puStack_108;
  undefined4 uStack_104;
  undefined1 auStack_100 [16];
  undefined4 uStack_f0;
  int *piStack_ec;
  undefined4 uStack_e8;
  int *piStack_e4;
  undefined4 uStack_e0;
  int *piStack_dc;
  undefined1 auStack_d8 [16];
  undefined1 auStack_c8 [16];
  undefined1 *puStack_b8;
  undefined4 uStack_b4;
  undefined4 ***pppuStack_b0;
  uint uStack_ac;
  undefined4 uStack_a8;
  int *piStack_9c;
  int *piStack_94;
  int *piStack_8c;
  undefined4 *puStack_88;
  undefined4 uStack_84;
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [16];
  undefined8 uStack_60;
  undefined1 uStack_58;
  undefined7 uStack_57;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [8];
  undefined8 uStack_38;
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [16];
  undefined4 uStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  int *piStack_4;
  
  dVar12 = 0.0;
  iVar13 = (int)*(char *)(param2 + 0x2f);
  iVar11 = *(int *)(param2 + 0x28);
  if (-1 < iVar13) {
    iVar11 = iVar13;
  }
  uVar8 = iVar11 + 2;
  if (uVar8 < 0x7fffffef) {
    iVar9 = *(int *)(param2 + 0x24);
    if (uVar8 < 0xb) {
      uStack_a8 = CONCAT13((char)uVar8,(undefined3)uStack_a8);
      ppppuVar6 = &pppuStack_b0;
    }
    else {
      ppppuVar6 = (undefined4 ****)export::_Znwm((uVar8 & 0x7ffffff0) + 0x10);
      uStack_a8 = (uVar8 & 0x7ffffff0) + 0x80000010;
      pppuStack_b0 = ppppuVar6;
      uStack_ac = uVar8;
    }
    param2_00 = param2 + 0x24;
    if (iVar11 != 0) {
      if (-1 < iVar13) {
        iVar9 = param2_00;
      }
      memory_copy(0,0,iVar11,iVar9,ppppuVar6);
    }
    *(undefined1 *)((undefined2 *)((int)ppppuVar6 + iVar11) + 1) = 0;
    *(undefined2 *)((int)ppppuVar6 + iVar11) = 0x632e;
    auStack_50 = ZEXT816(0);
    _auStack_40 = ZEXT816(0);
    uStack_58 = 4;
    _auStack_218 = ZEXT816(0);
    auStack_228 = ZEXT816(0);
    puVar7 = (undefined4 *)export::_Znwm(0x18);
    puVar7[5] = 0;
    *puVar7 = 0x1743b8;
    *(undefined1 (*) [16])(puVar7 + 1) = ZEXT816(0);
    auStack_40._4_4_ = puVar7;
    auStack_40._0_4_ = puVar7 + 3;
    uStack_2f8 = CONCAT71(uStack_57,uStack_58);
    auStack_2f0 = auStack_50;
    uStack_2d8 = uStack_38;
    uStack_2b0 = 0;
    piStack_2ac = (int *)0x0;
    piStack_2c0 = (int *)0x0;
    piStack_2bc = (int *)0x0;
    uStack_2b8 = 0;
    piStack_2b4 = (int *)0x0;
    _auStack_2d0 = ZEXT816(0);
    uStack_2e0 = auStack_40;
    unnamed_function_11735(auStack_1c8,&pppuStack_b0,auStack_228,&uStack_2f8,auStack_2d0);
    uStack_2c = 1;
    uStack_300 = CONCAT44(1,auStack_1c8);
    puStack_30 = auStack_1c8;
    unnamed_function_5755(auStack_28,&uStack_300);
    piVar10 = piStack_1a4;
    if ((piStack_1a4 != (int *)0x0) &&
       (iVar11 = piStack_1a4[1], piStack_1a4[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1a4 + 8) * 4))(piStack_1a4);
      iVar11 = piVar10[2];
      if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    piVar10 = piStack_1ac;
    if ((piStack_1ac != (int *)0x0) &&
       (iVar11 = piStack_1ac[1], piStack_1ac[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1ac + 8) * 4))(piStack_1ac);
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
    piVar10 = piStack_2ac;
    if ((piStack_2ac != (int *)0x0) &&
       (iVar11 = piStack_2ac[1], piStack_2ac[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_2ac + 8) * 4))(piStack_2ac);
      iVar11 = piVar10[2];
      if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    piVar10 = piStack_2b4;
    if ((piStack_2b4 != (int *)0x0) &&
       (iVar11 = piStack_2b4[1], piStack_2b4[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_2b4 + 8) * 4))(piStack_2b4);
      iVar11 = piVar10[2];
      if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    piVar10 = piStack_2bc;
    if ((piStack_2bc != (int *)0x0) &&
       (iVar11 = piStack_2bc[1], piStack_2bc[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_2bc + 8) * 4))(piStack_2bc);
      iVar11 = piVar10[2];
      if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    if (uStack_a8 < 0) {
      unnamed_function_14769(pppuStack_b0);
    }
    if (*(char *)(param2 + 0x30) == '\x01') {
      iVar13 = (int)*(char *)(param2 + 0x2f);
      iVar11 = *(int *)(param2 + 0x28);
      if (-1 < iVar13) {
        iVar11 = iVar13;
      }
      uVar8 = iVar11 + 6;
      if (0x7fffffee < uVar8) goto code_r0x80c3f7c2;
      iVar9 = *(int *)(param2 + 0x24);
      if (uVar8 < 0xb) {
        uStack_248 = CONCAT13((char)uVar8,(undefined3)uStack_248);
        ppppuVar6 = &pppuStack_250;
      }
      else {
        ppppuVar6 = (undefined4 ****)export::_Znwm((uVar8 & 0x7ffffff0) + 0x10);
        uStack_248 = (uVar8 & 0x7ffffff0) + 0x80000010;
        pppuStack_250 = ppppuVar6;
        uStack_24c = uVar8;
      }
      if (iVar11 != 0) {
        if (-1 < iVar13) {
          iVar9 = param2_00;
        }
        memory_copy(0,0,iVar11,iVar9,ppppuVar6);
      }
      puVar7 = (undefined4 *)((int)ppppuVar6 + iVar11);
      *(undefined1 *)((int)puVar7 + 6) = 0;
      *(undefined2 *)(puVar7 + 1) = uRam00148033;
      *puVar7 = uRam0014802f;
      _auStack_1e0 = ZEXT816(0);
      auStack_1f0 = ZEXT816(0);
      stack0xfffffe48 = 0;
      auStack_1c0[0] = 3;
      auStack_1c8[0] = 0x13ba9a;
      piStack_1ac = (int *)export::_Znwm(0x18);
      *(undefined1 *)((int)piStack_1ac + 0x17) = 7;
      *piStack_1ac = 0x174328;
      piStack_1ac[1] = 0;
      piStack_1ac[2] = 0;
      *(undefined1 *)((int)piStack_1ac + 0x13) = 0;
      *(uint *)((int)piStack_1ac + 0xf) = CONCAT31(uRam001663fb,iRam001663f7._3_1_);
      piStack_1ac[3] = iRam001663f7;
      uStack_84 = 2;
      uStack_1a8 = 0;
      piStack_1a4 = (int *)0x0;
      uStack_1a0 = 0;
      piStack_19c = (int *)0x0;
      uStack_180 = 0;
      piStack_17c = (int *)0x0;
      auStack_190._8_8_ = 0x4008000000000000;
      auStack_190[0] = 2;
      uStack_198 = 0x134125;
      uStack_178 = 0;
      piStack_174 = (int *)0x0;
      uStack_170 = 0;
      piStack_16c = (int *)0x0;
      piStack_1b0 = piStack_1ac + 3;
      puStack_88 = auStack_1c8;
      uStack_308 = CONCAT44(2,puStack_88);
      unnamed_function_5756(auStack_228,&uStack_308);
      uStack_b4 = 2;
      uStack_2c8 = 1;
      auStack_2d0._0_4_ = 0x14467c;
      piStack_2c0 = (int *)0x0;
      piStack_2bc = (int *)0x0;
      uStack_2b8 = 0;
      piStack_2b4 = (int *)0x0;
      uStack_2b0 = 0;
      piStack_2ac = (int *)0x0;
      uStack_2a8 = 0;
      piStack_2a4 = (int *)0x0;
      _auStack_290 = ZEXT816(0x3ff0000000000000);
      piStack_298 = (int *)CONCAT31(piStack_298._1_3_,1);
      uStack_2a0 = CONCAT44(uStack_2a0._4_4_,0x1400d4);
      _auStack_280 = ZEXT816(0);
      puStack_b8 = auStack_2d0;
      uStack_310 = CONCAT44(2,puStack_b8);
      unnamed_function_5756(&pppuStack_b0,&uStack_310);
      unnamed_function_11742(auStack_80,&pppuStack_250,auStack_1f0,auStack_228,&pppuStack_b0);
      uStack_318 = uStack_60;
      auStack_328 = auStack_70;
      auStack_338 = auStack_80;
      unnamed_function_7013(auStack_28,auStack_338);
      piVar10 = piStack_8c;
      if ((piStack_8c != (int *)0x0) &&
         (iVar11 = piStack_8c[1], piStack_8c[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(piStack_8c);
        iVar11 = piVar10[2];
        if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
        }
      }
      piVar10 = piStack_94;
      if ((piStack_94 != (int *)0x0) &&
         (iVar11 = piStack_94[1], piStack_94[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(piStack_94);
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
      piVar10 = piStack_274;
      if ((piStack_274 != (int *)0x0) &&
         (iVar11 = piStack_274[1], piStack_274[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_274 + 8) * 4))(piStack_274);
        iVar11 = piVar10[2];
        if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
        }
      }
      piVar10 = piStack_27c;
      if ((piStack_27c != (int *)0x0) &&
         (iVar11 = piStack_27c[1], piStack_27c[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_27c + 8) * 4))(piStack_27c);
        iVar11 = piVar10[2];
        if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
        }
      }
      piVar10 = piStack_284;
      if ((piStack_284 != (int *)0x0) &&
         (iVar11 = piStack_284[1], piStack_284[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_284 + 8) * 4))(piStack_284);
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
      piVar10 = piStack_2ac;
      if ((piStack_2ac != (int *)0x0) &&
         (iVar11 = piStack_2ac[1], piStack_2ac[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_2ac + 8) * 4))(piStack_2ac);
        iVar11 = piVar10[2];
        if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
        }
      }
      piVar10 = piStack_2b4;
      if ((piStack_2b4 != (int *)0x0) &&
         (iVar11 = piStack_2b4[1], piStack_2b4[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_2b4 + 8) * 4))(piStack_2b4);
        iVar11 = piVar10[2];
        if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
        }
      }
      if (((int *)auStack_208._4_4_ != (int *)0x0) &&
         (iVar11 = *(int *)(auStack_208._4_4_ + 4), *(int *)(auStack_208._4_4_ + 4) = iVar11 + -1,
         iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_208._4_4_ + 8) * 4))(auStack_208._4_4_);
        iVar11 = *(int *)(auStack_208._4_4_ + 8);
        if ((iVar11 == 0) || (*(int *)(auStack_208._4_4_ + 8) = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_208._4_4_ + 0x10) * 4))
                    (auStack_208._4_4_);
        }
      }
      piVar10 = piStack_20c;
      if ((piStack_20c != (int *)0x0) &&
         (iVar11 = piStack_20c[1], piStack_20c[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_20c + 8) * 4))(piStack_20c);
        iVar11 = piVar10[2];
        if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
        }
      }
      uVar3 = auStack_218._4_4_;
      if (((int *)auStack_218._4_4_ != (int *)0x0) &&
         (iVar11 = *(int *)(auStack_218._4_4_ + 4), *(int *)(auStack_218._4_4_ + 4) = iVar11 + -1,
         iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_218._4_4_ + 8) * 4))(auStack_218._4_4_);
        iVar11 = *(int *)(uVar3 + 8);
        if ((iVar11 == 0) || (*(int *)(uVar3 + 8) = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
        }
      }
      piVar10 = piStack_16c;
      if ((piStack_16c != (int *)0x0) &&
         (iVar11 = piStack_16c[1], piStack_16c[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_16c + 8) * 4))(piStack_16c);
        iVar11 = piVar10[2];
        if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
        }
      }
      piVar10 = piStack_174;
      if ((piStack_174 != (int *)0x0) &&
         (iVar11 = piStack_174[1], piStack_174[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_174 + 8) * 4))(piStack_174);
        iVar11 = piVar10[2];
        if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
        }
      }
      piVar10 = piStack_17c;
      if ((piStack_17c != (int *)0x0) &&
         (iVar11 = piStack_17c[1], piStack_17c[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_17c + 8) * 4))(piStack_17c);
        iVar11 = piVar10[2];
        if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
        }
      }
      piVar10 = piStack_19c;
      if ((piStack_19c != (int *)0x0) &&
         (iVar11 = piStack_19c[1], piStack_19c[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_19c + 8) * 4))(piStack_19c);
        iVar11 = piVar10[2];
        if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
        }
      }
      piVar10 = piStack_1a4;
      if ((piStack_1a4 != (int *)0x0) &&
         (iVar11 = piStack_1a4[1], piStack_1a4[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_1a4 + 8) * 4))(piStack_1a4);
        iVar11 = piVar10[2];
        if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
        }
      }
      piVar10 = piStack_1ac;
      if ((piStack_1ac != (int *)0x0) &&
         (iVar11 = piStack_1ac[1], piStack_1ac[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_1ac + 8) * 4))(piStack_1ac);
        iVar11 = piVar10[2];
        if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
        }
      }
      if (uStack_248 < 0) {
        unnamed_function_14769(pppuStack_250);
      }
    }
    auStack_c8 = ZEXT816(0);
    auStack_d8 = ZEXT816(0);
    auStack_100 = auStack_28;
    uStack_f0 = uStack_18;
    piStack_ec = piStack_14;
    if (piStack_14 != (int *)0x0) {
      piStack_14[1] = piStack_14[1] + 1;
    }
    uStack_e8 = uStack_10;
    piStack_e4 = piStack_c;
    if (piStack_c != (int *)0x0) {
      piStack_c[1] = piStack_c[1] + 1;
    }
    uStack_e0 = uStack_8;
    piStack_dc = piStack_4;
    if (piStack_4 != (int *)0x0) {
      piStack_4[1] = piStack_4[1] + 1;
    }
    uStack_1f4 = 1;
    puStack_1f8 = auStack_228;
    uStack_340 = CONCAT44(1,puStack_1f8);
    _auStack_218 = ZEXT816(0x3ff0000000000000);
    auStack_228[8] = 1;
    auStack_228._0_4_ = 0x138c4c;
    _auStack_208 = ZEXT816(0);
    unnamed_function_5756(auStack_1f0,&uStack_340);
    uVar4 = uStack_1d0;
    auStack_1c8[0] = 0x143d1f;
    _auStack_1c0 = auStack_1f0;
    piStack_1b0 = auStack_1e0;
    piStack_1ac = auStack_1e0._4_4_;
    uStack_1a8 = auStack_1e0._8_4_;
    piStack_1a4 = auStack_1e0._12_4_;
    uStack_1d0 = 0;
    uStack_1a0 = (undefined4)uVar4;
    piStack_19c = (int *)((ulonglong)uVar4 >> 0x20);
    cVar1 = *(char *)(param2 + 0x30);
    _auStack_1e0 = ZEXT816(0);
    if (cVar1 == '\x01') {
      _uStack_2c8 = 0;
      auStack_2d0[0] = 3;
      piStack_2bc = (int *)export::_Znwm(0x18);
      *(undefined1 *)((int)piStack_2bc + 0x17) = 5;
      *piStack_2bc = 0x174328;
      piStack_2bc[1] = 0;
      piStack_2bc[2] = 0;
      *(undefined1 *)((int)piStack_2bc + 0x11) = 0;
      piStack_2bc[3] = iRam0013c190;
      *(undefined1 *)(piStack_2bc + 4) = uRam0013c194;
      uStack_2b8 = 0;
      piStack_2b4 = (int *)0x0;
      uStack_2b0 = 0;
      piStack_2ac = (int *)0x0;
      uStack_2a0 = 0;
      uStack_2a8 = CONCAT31(uStack_2a8._1_3_,3);
      piStack_2c0 = piStack_2bc + 3;
      piStack_294 = (int *)export::_Znwm(0x18);
      *(undefined1 *)((int)piStack_294 + 0x17) = 5;
      *piStack_294 = 0x174328;
      piStack_294[1] = 0;
      piStack_294[2] = 0;
      *(undefined1 *)((int)piStack_294 + 0x11) = 0;
      piStack_294[3] = iRam00137bfc;
      *(undefined1 *)(piStack_294 + 4) = uRam00137c00;
      _auStack_290 = ZEXT816(0);
      uStack_278 = 0;
      auStack_280[0] = 3;
      piStack_298 = piStack_294 + 3;
      piStack_26c = (int *)export::_Znwm(0x18);
      *(undefined1 *)((int)piStack_26c + 0x17) = 5;
      *piStack_26c = 0x174328;
      piStack_26c[1] = 0;
      piStack_26c[2] = 0;
      *(undefined1 *)((int)piStack_26c + 0x11) = 0;
      *(undefined1 *)(piStack_26c + 4) = uRam001412ed;
      piStack_26c[3] = iRam001412e9;
      uStack_254 = 3;
      _auStack_268 = ZEXT816(0);
      piStack_270 = piStack_26c + 3;
      puStack_258 = auStack_2d0;
      uStack_348 = CONCAT44(3,puStack_258);
      unnamed_function_5755(&pppuStack_250,&uStack_348);
      dVar12 = (double)*(byte *)(param2 + 0x30);
      auVar5._4_4_ = piStack_23c;
      auVar5._0_4_ = uStack_240;
      auVar5._8_4_ = uStack_238;
      auVar5._12_4_ = piStack_234;
      piStack_16c = piStack_22c;
      uStack_170 = uStack_230;
    }
    else {
      uStack_238 = 0;
      piStack_234 = (int *)0x0;
      uStack_230 = 0;
      piStack_22c = (int *)0x0;
      uStack_248 = 0;
      uStack_244 = 0;
      uStack_240 = 0;
      piStack_23c = (int *)0x0;
      pppuStack_250 = (undefined4 ***)CONCAT31(pppuStack_250._1_3_,4);
      puVar7 = (undefined4 *)export::_Znwm(0x18);
      puVar7[5] = 0;
      *puVar7 = 0x1743b8;
      *(undefined1 (*) [16])(puVar7 + 1) = ZEXT816(0);
      auVar2._4_4_ = puVar7;
      auVar2._0_4_ = puVar7 + 3;
      auVar2._8_8_ = 0;
      auVar5 = auVar2 << 0x40;
      piStack_16c = (int *)0;
      uStack_170 = 0;
    }
    uStack_198 = 0x130236;
    auStack_190._4_4_ = uStack_24c;
    auStack_190._0_4_ = pppuStack_250;
    auStack_190._8_4_ = uStack_248;
    auStack_190._12_4_ = uStack_244;
    uStack_180 = auVar5._0_4_;
    piStack_17c = auVar5._4_4_;
    uStack_178 = auVar5._8_4_;
    piStack_174 = auVar5._12_4_;
    uStack_240 = 0;
    piStack_23c = (int *)0x0;
    uStack_238 = 0;
    piStack_234 = (int *)0x0;
    uStack_230 = 0;
    piStack_22c = (int *)0x0;
    uStack_150 = 0;
    uStack_160 = 1;
    uStack_168 = 0x1400d4;
    auStack_148 = ZEXT816(0);
    uStack_130 = 1;
    uStack_138 = 0x132900;
    uStack_110 = 0;
    auStack_120 = ZEXT816(0);
    uStack_104 = 4;
    puStack_108 = auStack_1c8;
    uStack_350 = CONCAT44(4,puStack_108);
    dStack_158 = dVar12;
    dStack_128 = dVar12;
    unnamed_function_5756(&pppuStack_b0,&uStack_350);
    uStack_358 = CONCAT44(piStack_dc,uStack_e0);
    auStack_368._4_4_ = piStack_ec;
    auStack_368._0_4_ = uStack_f0;
    auStack_368._8_4_ = uStack_e8;
    auStack_368._12_4_ = piStack_e4;
    auStack_378 = auStack_100;
    unnamed_function_11735(param1,param2_00,auStack_d8,auStack_378,&pppuStack_b0);
    if ((piStack_8c != (int *)0x0) &&
       (iVar11 = piStack_8c[1], piStack_8c[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(piStack_8c);
      iVar11 = piStack_8c[2];
      if ((iVar11 == 0) || (piStack_8c[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_8c + 0x10) * 4))(piStack_8c);
      }
    }
    if ((piStack_94 != (int *)0x0) &&
       (iVar11 = piStack_94[1], piStack_94[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(piStack_94);
      iVar11 = piStack_94[2];
      if ((iVar11 == 0) || (piStack_94[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_94 + 0x10) * 4))(piStack_94);
      }
    }
    if ((piStack_9c != (int *)0x0) &&
       (iVar11 = piStack_9c[1], piStack_9c[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(piStack_9c);
      iVar11 = piStack_9c[2];
      if ((iVar11 == 0) || (piStack_9c[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_9c + 0x10) * 4))(piStack_9c);
      }
    }
    iVar11 = 0xc0;
    do {
      piVar10 = *(int **)((int)auStack_1c8 + iVar11 + -4);
      if ((piVar10 != (int *)0x0) && (iVar13 = piVar10[1], piVar10[1] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
        iVar13 = piVar10[2];
        if ((iVar13 == 0) || (piVar10[2] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
        }
      }
      piVar10 = *(int **)(auStack_1e0 + iVar11 + 0xc);
      if ((piVar10 != (int *)0x0) && (iVar13 = piVar10[1], piVar10[1] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
        iVar13 = piVar10[2];
        if ((iVar13 == 0) || (piVar10[2] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
        }
      }
      piVar10 = *(int **)(auStack_1e0 + iVar11 + 4);
      if ((piVar10 != (int *)0x0) && (iVar13 = piVar10[1], piVar10[1] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
        iVar13 = piVar10[2];
        if ((iVar13 == 0) || (piVar10[2] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
        }
      }
      piVar10 = piStack_22c;
      iVar11 = iVar11 + -0x30;
    } while (iVar11 != 0);
    if ((piStack_22c != (int *)0x0) &&
       (iVar11 = piStack_22c[1], piStack_22c[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_22c + 8) * 4))(piStack_22c);
      iVar11 = piVar10[2];
      if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    piVar10 = piStack_234;
    if ((piStack_234 != (int *)0x0) &&
       (iVar11 = piStack_234[1], piStack_234[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_234 + 8) * 4))(piStack_234);
      iVar11 = piVar10[2];
      if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    piVar10 = piStack_23c;
    if ((piStack_23c != (int *)0x0) &&
       (iVar11 = piStack_23c[1], piStack_23c[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_23c + 8) * 4))(piStack_23c);
      iVar11 = piVar10[2];
      if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    if (cVar1 != '\0') {
      piVar10 = piStack_25c;
      if ((piStack_25c != (int *)0x0) &&
         (iVar11 = piStack_25c[1], piStack_25c[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_25c + 8) * 4))(piStack_25c);
        iVar11 = piVar10[2];
        if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
        }
      }
      uVar3 = auStack_268._4_4_;
      if (((int *)auStack_268._4_4_ != (int *)0x0) &&
         (iVar11 = *(int *)(auStack_268._4_4_ + 4), *(int *)(auStack_268._4_4_ + 4) = iVar11 + -1,
         iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_268._4_4_ + 8) * 4))(auStack_268._4_4_);
        iVar11 = *(int *)(uVar3 + 8);
        if ((iVar11 == 0) || (*(int *)(uVar3 + 8) = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
        }
      }
      piVar10 = piStack_26c;
      if ((piStack_26c != (int *)0x0) &&
         (iVar11 = piStack_26c[1], piStack_26c[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_26c + 8) * 4))(piStack_26c);
        iVar11 = piVar10[2];
        if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
        }
      }
      piVar10 = piStack_284;
      if ((piStack_284 != (int *)0x0) &&
         (iVar11 = piStack_284[1], piStack_284[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_284 + 8) * 4))(piStack_284);
        iVar11 = piVar10[2];
        if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
        }
      }
      uVar3 = auStack_290._4_4_;
      if (((int *)auStack_290._4_4_ != (int *)0x0) &&
         (iVar11 = *(int *)(auStack_290._4_4_ + 4), *(int *)(auStack_290._4_4_ + 4) = iVar11 + -1,
         iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_290._4_4_ + 8) * 4))(auStack_290._4_4_);
        iVar11 = *(int *)(uVar3 + 8);
        if ((iVar11 == 0) || (*(int *)(uVar3 + 8) = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
        }
      }
      piVar10 = piStack_294;
      if ((piStack_294 != (int *)0x0) &&
         (iVar11 = piStack_294[1], piStack_294[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_294 + 8) * 4))(piStack_294);
        iVar11 = piVar10[2];
        if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
        }
      }
      piVar10 = piStack_2ac;
      if ((piStack_2ac != (int *)0x0) &&
         (iVar11 = piStack_2ac[1], piStack_2ac[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_2ac + 8) * 4))(piStack_2ac);
        iVar11 = piVar10[2];
        if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
        }
      }
      piVar10 = piStack_2b4;
      if ((piStack_2b4 != (int *)0x0) &&
         (iVar11 = piStack_2b4[1], piStack_2b4[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_2b4 + 8) * 4))(piStack_2b4);
        iVar11 = piVar10[2];
        if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
        }
      }
      piVar10 = piStack_2bc;
      if ((piStack_2bc != (int *)0x0) &&
         (iVar11 = piStack_2bc[1], piStack_2bc[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_2bc + 8) * 4))(piStack_2bc);
        iVar11 = piVar10[2];
        if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
        }
      }
    }
    piVar10 = uStack_1d0._4_4_;
    if ((uStack_1d0._4_4_ != (int *)0x0) &&
       (iVar11 = uStack_1d0._4_4_[1], uStack_1d0._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_1d0._4_4_ + 8) * 4))(uStack_1d0._4_4_);
      iVar11 = piVar10[2];
      if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    piVar10 = apiStack_1dc[2];
    if ((apiStack_1dc[2] != (int *)0x0) &&
       (iVar11 = apiStack_1dc[2][1], apiStack_1dc[2][1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*apiStack_1dc[2] + 8) * 4))(apiStack_1dc[2]);
      iVar11 = piVar10[2];
      if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    piVar10 = apiStack_1dc[0];
    if ((apiStack_1dc[0] != (int *)0x0) &&
       (iVar11 = apiStack_1dc[0][1], apiStack_1dc[0][1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*apiStack_1dc[0] + 8) * 4))(apiStack_1dc[0]);
      iVar11 = piVar10[2];
      if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    piVar10 = piStack_1fc;
    if ((piStack_1fc != (int *)0x0) &&
       (iVar11 = piStack_1fc[1], piStack_1fc[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1fc + 8) * 4))(piStack_1fc);
      iVar11 = piVar10[2];
      if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    uVar3 = auStack_208._4_4_;
    if (((int *)auStack_208._4_4_ != (int *)0x0) &&
       (iVar11 = *(int *)(auStack_208._4_4_ + 4), *(int *)(auStack_208._4_4_ + 4) = iVar11 + -1,
       iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_208._4_4_ + 8) * 4))(auStack_208._4_4_);
      iVar11 = *(int *)(uVar3 + 8);
      if ((iVar11 == 0) || (*(int *)(uVar3 + 8) = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
      }
    }
    piVar10 = piStack_20c;
    if ((piStack_20c != (int *)0x0) &&
       (iVar11 = piStack_20c[1], piStack_20c[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_20c + 8) * 4))(piStack_20c);
      iVar11 = piVar10[2];
      if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    if ((piStack_4 != (int *)0x0) &&
       (iVar11 = piStack_4[1], piStack_4[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar11 = piStack_4[2];
      if ((iVar11 == 0) || (piStack_4[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
      }
    }
    if ((piStack_c != (int *)0x0) &&
       (iVar11 = piStack_c[1], piStack_c[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
      iVar11 = piStack_c[2];
      if ((iVar11 == 0) || (piStack_c[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(piStack_c);
      }
    }
    if ((piStack_14 != (int *)0x0) &&
       (iVar11 = piStack_14[1], piStack_14[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar11 = piStack_14[2];
      if ((iVar11 == 0) || (piStack_14[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
      }
    }
    return;
  }
code_r0x80c3f7c2:
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F11437   WASM index 11437  Address 0x80c3f7c8 */

void unnamed_function_11437(int *param1,int param2)

{
  unnamed_function_11491(*param1,*(double *)(param2 + 0x30) + *(double *)(*param1 + 0x48));
  return;
}



/* F11438   WASM index 11438  Address 0x80c3f7e0 */

void unnamed_function_11438(int *param1,int param2)

{
  int iVar1;
  
  if (*(char *)(param2 + 0x38) == '\x01') {
    iVar1 = *param1;
    *(undefined1 *)(iVar1 + 0xb8) = 1;
    *(undefined8 *)(iVar1 + 0xa8) = *(undefined8 *)(param2 + 0x28);
    *(undefined1 *)(iVar1 + 0xa0) = 1;
    *(undefined8 *)(iVar1 + 0xb0) = *(undefined8 *)(iVar1 + 0x48);
  }
  return;
}



/* F11439   WASM index 11439  Address 0x80c3f819 */

void unnamed_function_11439(int *param1,int param2)

{
  int param1_00;
  
  param1_00 = *param1;
  if ((*(char *)(param1_00 + 0xa0) == '\x01') && (*(char *)(param1_00 + 0xb8) == '\x01')) {
    unnamed_function_11491
              (param1_00,
               *(double *)(param1_00 + 0xb0) -
               (*(double *)(param2 + 0x28) - *(double *)(param1_00 + 0xa8)) / dRam001de1a8);
  }
  return;
}



/* F11440   WASM index 11440  Address 0x80c3f85b */

void unnamed_function_11440(int *param1,undefined4 param2)

{
  int iVar1;
  
  iVar1 = *param1;
  *(undefined1 *)(iVar1 + 0xa0) = 0;
  *(undefined1 (*) [16])(iVar1 + 0xa8) = ZEXT816(0);
  *(undefined1 *)(iVar1 + 0xb8) = 0;
  return;
}



/* F11441   WASM index 11441  Address 0x80c3f88c */

void unnamed_function_11441(int *param1,int param2)

{
  int iVar1;
  
  iVar1 = *param1;
  *(undefined1 *)(iVar1 + 0xb8) = 0;
  *(undefined8 *)(iVar1 + 0xa8) = *(undefined8 *)(param2 + 0x28);
  *(undefined1 *)(iVar1 + 0xa0) = 1;
  *(undefined8 *)(iVar1 + 0xb0) = *(undefined8 *)(iVar1 + 0x48);
  return;
}



/* F11442   WASM index 11442  Address 0x80c3f8bb */

void unnamed_function_11442(int *param1,int param2)

{
  int param1_00;
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  
  param1_00 = *param1;
  if ((*(char *)(param1_00 + 0xa0) == '\x01') && (*(char *)(param1_00 + 0xb8) == '\0')) {
    dVar1 = *(double *)(param1_00 + 0x50);
    dVar3 = *(double *)(param1_00 + 0x40);
    dVar2 = dVar1 - dVar3;
    if (dVar1 <= 1.0) {
      dVar1 = 1.0;
    }
    dVar1 = FLOOR((dVar3 * dVar3) / dVar1 + 0.5);
    dVar4 = 18.0;
    if (dVar3 <= 18.0) {
      dVar4 = dVar3;
    }
    if (dVar1 <= dVar4) {
      dVar1 = dVar4;
    }
    dVar3 = dVar3 - dVar1;
    if (dVar3 <= 1.0) {
      dVar3 = 1.0;
    }
    unnamed_function_11491
              (param1_00,
               *(double *)(param1_00 + 0xb0) +
               (dVar2 * ((*(double *)(param2 + 0x28) - *(double *)(param1_00 + 0xa8)) / dRam001de1a8
                        )) / dVar3);
  }
  return;
}



/* F11443   WASM index 11443  Address 0x80c3f973 */

void unnamed_function_11443(int *param1,undefined4 param2)

{
  int iVar1;
  
  iVar1 = *(int *)(*param1 + 0x40);
  if ((iVar1 != 0) && (*(char *)(*(int *)(iVar1 + 0x1c) + 0x62) != '\0')) {
    unnamed_function_9907(*(undefined4 *)(*param1 + 0x40),1);
  }
  return;
}



/* F11444   WASM index 11444  Address 0x80c3f99e */

void unnamed_function_11444(int *param1,int param2)

{
  undefined4 uVar1;
  int param1_00;
  int *piVar2;
  int iVar3;
  
  param1_00 = *param1;
  *param1 = param2;
  if (param1_00 != 0) {
    piVar2 = *(int **)(param1_00 + 0x78);
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = *(int **)(param1_00 + 0x6c);
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = *(int **)(param1_00 + 100);
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = *(int **)(param1_00 + 0x5c);
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    iVar3 = *(int *)(param1_00 + 0x40);
    *(undefined4 *)(param1_00 + 0x40) = 0;
    if (iVar3 != 0) {
      uVar1 = unnamed_function_9909(iVar3);
      unnamed_function_14769(uVar1);
    }
    unnamed_function_12905(param1_00 + 0x20);
    uVar1 = unnamed_function_12899(param1_00);
    unnamed_function_14769(uVar1);
  }
  return;
}



/* F11445   WASM index 11445  Address 0x80c3fb37 */

void unnamed_function_11445(int *param1,undefined4 *param2)

{
  uint param2_00;
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  undefined8 *puVar7;
  int iVar8;
  undefined8 uStack_e8;
  double dStack_e0;
  undefined8 uStack_d8;
  undefined1 auStack_d0 [16];
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  int *apiStack_ac [2];
  undefined4 uStack_a4;
  int iStack_a0;
  undefined1 auStack_9c [11];
  undefined1 uStack_91;
  undefined8 uStack_90;
  int iStack_88;
  undefined8 uStack_84;
  int iStack_7c;
  undefined1 uStack_78;
  undefined7 uStack_77;
  double dStack_70;
  undefined8 uStack_68;
  undefined1 auStack_60 [16];
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined1 auStack_40 [20];
  int *piStack_2c;
  int *piStack_24;
  int *piStack_1c;
  undefined8 *puStack_14;
  undefined8 **ppuStack_10;
  undefined8 *puStack_c;
  undefined8 *puStack_8;
  
  iVar5 = *(int *)(*param1 + 0x128);
  unnamed_function_8335(auStack_40,*param2,param2[1],param2[2] + 1 & 0xffff | param2[3] << 0x10);
  iVar1 = unnamed_function_5754(auStack_40);
  if (iVar1 != 0) {
    uStack_44 = 4;
    uStack_48 = 0x13937c;
    uStack_b8 = 0x40013937c;
    uVar2 = unnamed_function_7014(auStack_40,&uStack_b8);
    iVar1 = unnamed_function_5754(uVar2);
    if (iVar1 != 0) {
      if (param2[4] != 0) {
        uStack_4c = 3;
        uStack_50 = 0x140f7f;
        uStack_78 = 2;
        uStack_68 = 0;
        auStack_60 = ZEXT816(0);
        uStack_d8 = 0;
        auStack_d0 = ZEXT816(0);
        dStack_e0 = (double)(int)param2[4];
        uStack_c0 = 0x300140f7f;
        uStack_e8 = CONCAT71(uStack_77,2);
        dStack_70 = dStack_e0;
        unnamed_function_7016(auStack_40,&uStack_c0,&uStack_e8);
      }
      if (*(int *)(iVar5 + 0x40) == 0) {
        unnamed_function_241(iVar5 + 0x48,auStack_40);
        if (*(char *)(iVar5 + 0x70) == '\0') {
          *(undefined1 *)(iVar5 + 0x70) = 1;
          iStack_7c = 0;
          uStack_84 = 0;
          uVar2 = unnamed_function_10384();
          iVar1 = unnamed_function_7011(uVar2);
          if (iVar1 != 0) {
            param2_00 = 0;
            do {
              pcVar3 = (char *)unnamed_function_7012(uVar2,param2_00);
              uStack_91 = 0;
              auStack_9c[0] = 0;
              puVar7 = *(undefined8 **)(pcVar3 + 0x10);
              if (*pcVar3 != '\x03') {
                puVar7 = (undefined8 *)auStack_9c;
              }
              if (*(char *)((int)puVar7 + 0xb) < '\0') {
                export::
                _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                          (&uStack_90,*(undefined4 *)puVar7,*(undefined4 *)((int)puVar7 + 4));
              }
              else {
                iStack_88 = *(int *)(puVar7 + 1);
                uStack_90 = *puVar7;
              }
              puStack_14 = (undefined8 *)((int)uStack_84 + uStack_84._4_4_ * 0xc);
              puStack_8 = &uStack_84;
              puStack_c = &uStack_90;
              ppuStack_10 = &puStack_14;
              if (uStack_84._4_4_ == iStack_7c) {
                unnamed_function_378(&ppuStack_10);
                puVar7 = puStack_14;
              }
              else {
                *(int *)(puStack_14 + 1) = iStack_88;
                *puStack_14 = uStack_90;
                uStack_90 = 0;
                iStack_88 = 0;
                puVar7 = (undefined8 *)((int)puStack_14 + 0xc);
              }
              uStack_84 = CONCAT44(((int)puVar7 - (int)uStack_84) / 0xc,(int)uStack_84);
              if (iStack_88 < 0) {
                unnamed_function_14769((undefined4)uStack_90);
              }
              uVar4 = unnamed_function_7011(uVar2);
              param2_00 = param2_00 + 1;
            } while (param2_00 < uVar4);
          }
          iVar1 = *(int *)(iVar5 + 0x74);
          piVar6 = *(int **)(iVar5 + 0x78);
          if (piVar6 != (int *)0x0) {
            piVar6[2] = piVar6[2] + 2;
          }
          iStack_a0 = 0x1cedd4;
          uStack_a4 = 0x2f5d;
          apiStack_ac[0] = (int *)export::_Znwm(0xc);
          apiStack_ac[0][2] = (int)piVar6;
          apiStack_ac[0][1] = iVar1;
          *apiStack_ac[0] = iVar5;
          unnamed_function_11902(&uStack_84,apiStack_ac,iVar5);
          if (*(uint *)(iStack_a0 + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(iStack_a0 + 4) * 4))(apiStack_ac[0]);
          }
          if ((piVar6 != (int *)0x0) &&
             ((iVar1 = piVar6[2], iVar1 == 0 || (piVar6[2] = iVar1 + -1, iVar1 == 0)))) {
            (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
          }
          iVar1 = (int)uStack_84;
          if ((int)uStack_84 != 0) {
            iVar5 = (int)uStack_84;
            if (uStack_84._4_4_ != 0) {
              iVar5 = uStack_84._4_4_ * 0xc;
              do {
                iVar8 = iVar5 + iVar1;
                if (*(char *)(iVar8 + -1) < '\0') {
                  unnamed_function_14769(*(undefined4 *)(iVar8 + -0xc));
                }
                iVar5 = iVar5 + -0xc;
              } while (iVar5 != 0);
              iVar5 = (int)uStack_84;
            }
            uStack_84 = CONCAT44((iVar1 - iVar5) / 0xc,(int)uStack_84);
            unnamed_function_14769(iVar5);
          }
        }
      }
      else {
        unnamed_function_11520(iVar5,auStack_40);
      }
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
  if ((piStack_24 != (int *)0x0) && (iVar1 = piStack_24[1], piStack_24[1] = iVar1 + -1, iVar1 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
    iVar1 = piStack_24[2];
    if ((iVar1 == 0) || (piStack_24[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(piStack_24);
    }
  }
  if ((piStack_2c != (int *)0x0) && (iVar1 = piStack_2c[1], piStack_2c[1] = iVar1 + -1, iVar1 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
    iVar1 = piStack_2c[2];
    if ((iVar1 == 0) || (piStack_2c[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_2c + 0x10) * 4))(piStack_2c);
    }
  }
  return;
}



/* F11446   WASM index 11446  Address 0x80c3ffe3 */

void unnamed_function_11446(int *param1,int *param2,int param3)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  bool bVar4;
  undefined8 *puVar5;
  undefined1 (*pauVar6) [16];
  int *piVar7;
  int iVar8;
  int param3_00;
  uint uVar9;
  int *piVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int *piVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  undefined8 uStack_108;
  undefined8 uStack_100;
  int *apiStack_f8 [2];
  undefined4 uStack_f0;
  int iStack_ec;
  undefined1 (*pauStack_e8) [16];
  uint uStack_e4;
  undefined1 uStack_e0;
  undefined2 uStack_df;
  char cStack_dd;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined1 auStack_c8 [12];
  int *piStack_bc;
  undefined4 uStack_b8;
  undefined1 uStack_b0;
  undefined8 uStack_a8;
  int *piStack_a0;
  int *piStack_9c;
  undefined1 auStack_98 [12];
  int *piStack_8c;
  undefined4 uStack_88;
  undefined1 uStack_80;
  double dStack_78;
  undefined8 uStack_70;
  undefined1 auStack_68 [12];
  int *piStack_5c;
  undefined1 (**ppauStack_58) [16];
  undefined4 uStack_54;
  undefined1 (*pauStack_50) [16];
  uint uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  int iStack_40;
  int *piStack_3c;
  undefined1 auStack_38 [8];
  int iStack_30;
  int *piStack_2c;
  undefined1 (**ppauStack_24) [16];
  undefined4 uStack_20;
  undefined8 *puStack_1c;
  longlong lStack_18;
  undefined1 auStack_10 [16];
  
  iVar12 = iRam001f541c;
  iVar16 = 0;
  bVar4 = false;
  piVar7 = (int *)*param1;
  if (iRam001f541c == 0) {
    return;
  }
  if (((piVar7[0x4f] == 0) || (iVar16 = (int)*(double *)(piVar7[0x4f] + 0x28), iVar16 < 1)) ||
     (param3 != iVar16)) {
    iVar8 = piVar7[0x51];
    if (iVar8 != 0) {
      iVar13 = (int)*(char *)((int)param2 + 0xb);
      param3_00 = param2[1];
      if (-1 < iVar13) {
        param3_00 = iVar13;
      }
      iVar17 = (int)*(char *)(iVar8 + 0x3b);
      iVar14 = *(int *)(iVar8 + 0x34);
      if (-1 < iVar17) {
        iVar14 = iVar17;
      }
      if (param3_00 == iVar14) {
        piVar10 = (int *)*param2;
        if (-1 < iVar13) {
          piVar10 = param2;
        }
        iVar13 = *(int *)(iVar8 + 0x30);
        if (-1 < iVar17) {
          iVar13 = iVar8 + 0x30;
        }
        iVar8 = unnamed_function_14743(piVar10,iVar13,param3_00);
        if (iVar8 == 0) {
          param3 = iVar16;
        }
        bVar4 = iVar8 == 0;
      }
    }
    if (param3 < 1) {
      iVar12 = *(int *)(iVar12 + 0x180);
      if ((iVar12 != 0) && (*(int *)(iVar12 + 8) != 0)) {
        iVar16 = *(int *)(iVar12 + 8) << 3;
        piVar10 = (int *)(*(int *)(iVar12 + 4) + 4);
        do {
          iVar12 = *piVar10;
          if (iVar12 != 0) {
            if (*(int *)(iVar12 + 0xb8) == 1) {
              if (*(char *)(iVar12 + 0x8f) < '\0') {
                export::
                _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                          (&pauStack_50,*(undefined4 *)(iVar12 + 0x84),
                           *(undefined4 *)(iVar12 + 0x88));
              }
              else {
                uStack_48 = *(int *)(iVar12 + 0x8c);
                pauStack_50 = (undefined1 (*) [16])*(undefined8 *)(iVar12 + 0x84);
                uStack_4c = (uint)((ulonglong)*(undefined8 *)(iVar12 + 0x84) >> 0x20);
              }
            }
            else {
              iVar8 = unnamed_function_5754(iVar12 + 0x90);
              if (iVar8 == 0) {
                uStack_e0 = 0;
                uStack_df = 0;
                cStack_dd = '\0';
                pauStack_e8 = (undefined1 (*) [16])0x0;
                uStack_e4 = 0;
              }
              else {
                unnamed_function_5761(&pauStack_e8,iVar12 + 0x90);
              }
              puVar5 = (undefined8 *)
                       export::
                       _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                                 (&pauStack_e8,0,0x16dbea,7);
              uStack_48 = *(uint *)(puVar5 + 1);
              pauStack_50 = (undefined1 (*) [16])*puVar5;
              uStack_4c = (uint)((ulonglong)*puVar5 >> 0x20);
              *puVar5 = 0;
              *(undefined4 *)(puVar5 + 1) = 0;
              if (cStack_dd < '\0') {
                unnamed_function_14769(pauStack_e8);
              }
            }
            bVar1 = false;
            uVar11 = (uint)uStack_48._3_1_;
            uVar9 = uStack_4c;
            if (-1 < (int)uVar11) {
              uVar9 = uVar11;
            }
            uVar18 = (uint)*(char *)((int)param2 + 0xb);
            uVar19 = param2[1];
            if (-1 < (int)uVar18) {
              uVar19 = uVar18;
            }
            if (uVar9 == uVar19) {
              pauVar6 = pauStack_50;
              if (-1 < (int)uVar11) {
                pauVar6 = (undefined1 (*) [16])&pauStack_50;
              }
              piVar15 = (int *)*param2;
              if (-1 < (int)uVar18) {
                piVar15 = param2;
              }
              iVar12 = unnamed_function_14743(pauVar6,piVar15,uVar9);
              bVar1 = iVar12 == 0;
            }
            if ((int)uVar11 < 0) {
              unnamed_function_14769(pauStack_50);
            }
            if (bVar1) {
              param3 = *(int *)(*piVar10 + 4);
              break;
            }
          }
          piVar10 = piVar10 + 2;
          iVar16 = iVar16 + -8;
        } while (iVar16 != 0);
        if (0 < param3) goto code_r0x80c4045f;
      }
      iVar16 = (int)*(char *)((int)param2 + 0xb);
      iVar12 = param2[1];
      if (-1 < iVar16) {
        iVar12 = iVar16;
      }
      uVar9 = iVar12 + 0xf;
      if (0x7fffffee < uVar9) {
        unnamed_function_209();
        do {
          halt_trap();
        } while( true );
      }
      piVar10 = (int *)*param2;
      if (uVar9 < 0xb) {
        uStack_48 = CONCAT13((char)uVar9,(undefined3)uStack_48);
        pauVar6 = (undefined1 (*) [16])&pauStack_50;
      }
      else {
        pauVar6 = (undefined1 (*) [16])export::_Znwm((uVar9 & 0x7ffffff0) + 0x10);
        uStack_48 = (uVar9 & 0x7ffffff0) + 0x80000010;
        pauStack_50 = pauVar6;
        uStack_4c = uVar9;
      }
      *(ulonglong *)((int)*pauVar6 + 7) = CONCAT71(uRam0016df26,uRam0016df25);
      *(ulonglong *)*pauVar6 = CONCAT17(uRam0016df25,uRam0016df1e);
      iVar8 = (int)*pauVar6 + 0xf;
      if (iVar12 != 0) {
        if (-1 < iVar16) {
          piVar10 = param2;
        }
        memory_copy(0,0,iVar12,piVar10,iVar8);
      }
      *(undefined1 *)(iVar8 + iVar12) = 0;
      uVar9 = (uStack_48 & 0x7fffffff) - 1;
      uVar19 = (uint)uStack_48._3_1_;
      uVar11 = uStack_4c;
      if (-1 < (int)uVar19) {
        uVar9 = 10;
        uVar11 = uVar19;
      }
      if (uVar9 == uVar11) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                  (&pauStack_50,uVar9,1,uVar9,uVar9,0,1,0x16a94b);
      }
      else {
        pauVar6 = pauStack_50;
        if (-1 < (int)uVar19) {
          pauVar6 = (undefined1 (*) [16])&pauStack_50;
        }
        *(undefined1 *)((int)*pauVar6 + uVar11) = 0x2e;
        uVar11 = uVar11 + 1;
        uVar9 = uVar11;
        if (-1 < (int)uStack_48) {
          uStack_48 = CONCAT13((char)uVar11,(undefined3)uStack_48) & 0x7fffffff;
          uVar9 = uStack_4c;
        }
        uStack_4c = uVar9;
        *(undefined1 *)((int)*pauVar6 + uVar11) = 0;
      }
      uStack_e0 = (undefined1)uStack_48;
      uStack_df = (undefined2)(uStack_48 >> 8);
      cStack_dd = (char)(uStack_48 >> 0x18);
      pauStack_e8 = pauStack_50;
      uStack_e4 = uStack_4c;
      pauStack_50 = (undefined1 (*) [16])0x0;
      uStack_4c = 0;
      uStack_48 = 0;
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x1c) * 4))(piVar7,1,&pauStack_e8);
      if (cStack_dd < '\0') {
        unnamed_function_14769(pauStack_e8);
      }
      if ((int)uStack_48 < 0) {
        unnamed_function_14769(pauStack_50);
      }
      pauStack_e8 = (undefined1 (*) [16])export::_Znwm(0x20);
      pauStack_e8[1][0] = 0;
      *pauStack_e8 = auRam00166db4;
      uStack_e4 = 0x10;
      uStack_e0 = 0x20;
      uStack_df = 0;
      cStack_dd = -0x80;
      unnamed_function_9296(&pauStack_e8);
      if (-1 < cStack_dd) {
        return;
      }
      unnamed_function_14769(pauStack_e8);
      return;
    }
  }
  else {
    bVar4 = true;
  }
code_r0x80c4045f:
  if ((char)piVar7[0x84] == '\x01') {
    puStack_1c = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puStack_1c + 0xb) = 0;
    *(undefined4 *)((int)puStack_1c + 7) = uRam0014516b;
    *puStack_1c = CONCAT17((undefined1)uRam0014516b,uRam00145164);
    uStack_20 = 1;
    lStack_18 = -0x7fffffeffffffff5;
    ppauStack_24 = &pauStack_50;
    uStack_100 = CONCAT44(1,ppauStack_24);
    pauStack_50 = (undefined1 (*) [16])CONCAT31(pauStack_50._1_3_,1);
    uStack_48 = 0;
    uStack_44 = 0;
    iStack_40 = 0;
    piStack_3c = (int *)0x0;
    _auStack_38 = ZEXT816(0);
    unnamed_function_5755(&pauStack_e8,&uStack_100);
    unnamed_function_12525(&puStack_1c,&pauStack_e8);
    if (((int *)auStack_c8._4_4_ != (int *)0x0) &&
       (iVar12 = *(int *)(auStack_c8._4_4_ + 4), *(int *)(auStack_c8._4_4_ + 4) = iVar12 + -1,
       iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c8._4_4_ + 8) * 4))(auStack_c8._4_4_);
      iVar12 = *(int *)(auStack_c8._4_4_ + 8);
      if ((iVar12 == 0) || (*(int *)(auStack_c8._4_4_ + 8) = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c8._4_4_ + 0x10) * 4))(auStack_c8._4_4_);
      }
    }
    if ((uStack_d0._4_4_ != (int *)0x0) &&
       (iVar12 = uStack_d0._4_4_[1], uStack_d0._4_4_[1] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_d0._4_4_ + 8) * 4))(uStack_d0._4_4_);
      iVar12 = uStack_d0._4_4_[2];
      if ((iVar12 == 0) || (uStack_d0._4_4_[2] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_d0._4_4_ + 0x10) * 4))(uStack_d0._4_4_);
      }
    }
    if ((uStack_d8._4_4_ != (int *)0x0) &&
       (iVar12 = uStack_d8._4_4_[1], uStack_d8._4_4_[1] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_d8._4_4_ + 8) * 4))(uStack_d8._4_4_);
      iVar12 = uStack_d8._4_4_[2];
      if ((iVar12 == 0) || (uStack_d8._4_4_[2] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_d8._4_4_ + 0x10) * 4))(uStack_d8._4_4_);
      }
    }
    piVar10 = piStack_2c;
    if ((piStack_2c != (int *)0x0) &&
       (iVar12 = piStack_2c[1], piStack_2c[1] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
      iVar12 = piVar10[2];
      if ((iVar12 == 0) || (piVar10[2] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    uVar2 = auStack_38._4_4_;
    if (((int *)auStack_38._4_4_ != (int *)0x0) &&
       (iVar12 = *(int *)(auStack_38._4_4_ + 4), *(int *)(auStack_38._4_4_ + 4) = iVar12 + -1,
       iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_38._4_4_ + 8) * 4))(auStack_38._4_4_);
      iVar12 = *(int *)(uVar2 + 8);
      if ((iVar12 == 0) || (*(int *)(uVar2 + 8) = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
    piVar10 = piStack_3c;
    if ((piStack_3c != (int *)0x0) &&
       (iVar12 = piStack_3c[1], piStack_3c[1] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
      iVar12 = piVar10[2];
      if ((iVar12 == 0) || (piVar10[2] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    if (lStack_18 < 0) {
      unnamed_function_14769(puStack_1c);
    }
  }
  iVar12 = piVar7[0xa8];
  piVar7 = (int *)piVar7[0xa9];
  if (piVar7 != (int *)0x0) {
    piVar7[2] = piVar7[2] + 1;
  }
  uStack_d0 = 0;
  uStack_d8 = (double)param3;
  uStack_e0 = 2;
  pauStack_e8 = (undefined1 (*) [16])0x146670;
  _auStack_c8 = ZEXT816(0);
  uStack_b8 = 0x1439bf;
  if (*(char *)((int)param2 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&pauStack_50,*param2,param2[1]);
  }
  else {
    uStack_48 = param2[2];
    pauStack_50 = (undefined1 (*) [16])*(undefined8 *)param2;
    uStack_4c = (uint)((ulonglong)*(undefined8 *)param2 >> 0x20);
  }
  uStack_a8 = 0;
  uStack_b0 = 3;
  piStack_9c = (int *)export::_Znwm(0x18);
  *piStack_9c = 0x174328;
  piStack_9c[1] = 0;
  piStack_9c[2] = 0;
  piStack_9c[5] = uStack_48;
  *(ulonglong *)(piStack_9c + 3) = CONCAT44(uStack_4c,pauStack_50);
  _auStack_98 = ZEXT816(0);
  piStack_a0 = piStack_9c + 3;
  uStack_70 = 0;
  dStack_78 = (double)bVar4;
  uStack_80 = 1;
  uStack_88 = 0x1404a7;
  _auStack_68 = ZEXT816(0);
  uStack_54 = 3;
  ppauStack_58 = &pauStack_e8;
  uStack_108 = CONCAT44(3,ppauStack_58);
  unnamed_function_5756(&pauStack_50,&uStack_108);
  piVar10 = piStack_5c;
  if ((piStack_5c != (int *)0x0) &&
     (iVar16 = piStack_5c[1], piStack_5c[1] = iVar16 + -1, iVar16 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
    iVar16 = piVar10[2];
    if ((iVar16 == 0) || (piVar10[2] = iVar16 + -1, iVar16 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  uVar2 = auStack_68._4_4_;
  if (((int *)auStack_68._4_4_ != (int *)0x0) &&
     (iVar16 = *(int *)(auStack_68._4_4_ + 4), *(int *)(auStack_68._4_4_ + 4) = iVar16 + -1,
     iVar16 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_68._4_4_ + 8) * 4))(auStack_68._4_4_);
    iVar16 = *(int *)(uVar2 + 8);
    if ((iVar16 == 0) || (*(int *)(uVar2 + 8) = iVar16 + -1, iVar16 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  piVar10 = uStack_70._4_4_;
  if ((uStack_70._4_4_ != (int *)0x0) &&
     (iVar16 = uStack_70._4_4_[1], uStack_70._4_4_[1] = iVar16 + -1, iVar16 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_70._4_4_ + 8) * 4))(uStack_70._4_4_);
    iVar16 = piVar10[2];
    if ((iVar16 == 0) || (piVar10[2] = iVar16 + -1, iVar16 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  piVar10 = piStack_8c;
  if ((piStack_8c != (int *)0x0) &&
     (iVar16 = piStack_8c[1], piStack_8c[1] = iVar16 + -1, iVar16 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(piStack_8c);
    iVar16 = piVar10[2];
    if ((iVar16 == 0) || (piVar10[2] = iVar16 + -1, iVar16 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  uVar2 = auStack_98._4_4_;
  if (((int *)auStack_98._4_4_ != (int *)0x0) &&
     (iVar16 = *(int *)(auStack_98._4_4_ + 4), *(int *)(auStack_98._4_4_ + 4) = iVar16 + -1,
     iVar16 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_98._4_4_ + 8) * 4))(auStack_98._4_4_);
    iVar16 = *(int *)(uVar2 + 8);
    if ((iVar16 == 0) || (*(int *)(uVar2 + 8) = iVar16 + -1, iVar16 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  piVar10 = piStack_9c;
  if ((piStack_9c != (int *)0x0) &&
     (iVar16 = piStack_9c[1], piStack_9c[1] = iVar16 + -1, iVar16 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(piStack_9c);
    iVar16 = piVar10[2];
    if ((iVar16 == 0) || (piVar10[2] = iVar16 + -1, iVar16 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  piVar10 = piStack_bc;
  if ((piStack_bc != (int *)0x0) &&
     (iVar16 = piStack_bc[1], piStack_bc[1] = iVar16 + -1, iVar16 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(piStack_bc);
    iVar16 = piVar10[2];
    if ((iVar16 == 0) || (piVar10[2] = iVar16 + -1, iVar16 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  uVar2 = auStack_c8._4_4_;
  if (((int *)auStack_c8._4_4_ != (int *)0x0) &&
     (iVar16 = *(int *)(auStack_c8._4_4_ + 4), *(int *)(auStack_c8._4_4_ + 4) = iVar16 + -1,
     iVar16 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c8._4_4_ + 8) * 4))(auStack_c8._4_4_);
    iVar16 = *(int *)(uVar2 + 8);
    if ((iVar16 == 0) || (*(int *)(uVar2 + 8) = iVar16 + -1, iVar16 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  piVar10 = uStack_d0._4_4_;
  if ((uStack_d0._4_4_ != (int *)0x0) &&
     (iVar16 = uStack_d0._4_4_[1], uStack_d0._4_4_[1] = iVar16 + -1, iVar16 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_d0._4_4_ + 8) * 4))(uStack_d0._4_4_);
    iVar16 = piVar10[2];
    if ((iVar16 == 0) || (piVar10[2] = iVar16 + -1, iVar16 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  piVar10 = piStack_3c;
  iVar16 = iStack_40;
  if (piVar7 != (int *)0x0) {
    piVar7[2] = piVar7[2] + 1;
  }
  auStack_10._4_4_ = uStack_4c;
  auStack_10._0_4_ = pauStack_50;
  auStack_10._8_4_ = uStack_48;
  auStack_10._12_4_ = uStack_44;
  if (piStack_3c != (int *)0x0) {
    piStack_3c[1] = piStack_3c[1] + 1;
  }
  uVar2 = auStack_38._0_4_;
  uVar3 = auStack_38._4_4_;
  if ((int *)auStack_38._4_4_ != (int *)0x0) {
    *(int *)(auStack_38._4_4_ + 4) = *(int *)(auStack_38._4_4_ + 4) + 1;
  }
  iVar8 = iStack_30;
  piVar15 = piStack_2c;
  if (piStack_2c != (int *)0x0) {
    piStack_2c[1] = piStack_2c[1] + 1;
  }
  iStack_ec = 0x1cee04;
  uStack_f0 = 0x2f5e;
  apiStack_f8[0] = (int *)export::_Znwm(0x30);
  apiStack_f8[0][1] = (int)piVar7;
  *apiStack_f8[0] = iVar12;
  apiStack_f8[0][7] = (int)piVar10;
  apiStack_f8[0][6] = iVar16;
  *(undefined1 (*) [16])(apiStack_f8[0] + 2) = auStack_10;
  if (piVar10 != (int *)0x0) {
    piVar10[1] = piVar10[1] + 1;
  }
  apiStack_f8[0][9] = uVar3;
  apiStack_f8[0][8] = uVar2;
  if ((int *)uVar3 != (int *)0x0) {
    *(int *)(uVar3 + 4) = *(int *)(uVar3 + 4) + 1;
  }
  apiStack_f8[0][0xb] = (int)piVar15;
  apiStack_f8[0][10] = iVar8;
  if ((piVar15 != (int *)0x0) && (piVar15[1] == -1)) {
    (**(code **)((ulonglong)*(uint *)(*piVar15 + 8) * 4))(piVar15);
    iVar12 = piVar15[2];
    if ((iVar12 == 0) || (piVar15[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
    }
  }
  if (((int *)uVar3 != (int *)0x0) &&
     (iVar12 = *(int *)(uVar3 + 4), *(int *)(uVar3 + 4) = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 8) * 4))(uVar3);
    iVar12 = *(int *)(uVar3 + 8);
    if ((iVar12 == 0) || (*(int *)(uVar3 + 8) = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
    }
  }
  if ((piVar10 != (int *)0x0) && (iVar12 = piVar10[1], piVar10[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
    iVar12 = piVar10[2];
    if ((iVar12 == 0) || (piVar10[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  unnamed_function_10567(apiStack_f8);
  if (*(uint *)(iStack_ec + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_ec + 4) * 4))(apiStack_f8[0]);
  }
  piVar10 = piStack_2c;
  if ((piStack_2c != (int *)0x0) &&
     (iVar12 = piStack_2c[1], piStack_2c[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
    iVar12 = piVar10[2];
    if ((iVar12 == 0) || (piVar10[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  uVar2 = auStack_38._4_4_;
  if (((int *)auStack_38._4_4_ != (int *)0x0) &&
     (iVar12 = *(int *)(auStack_38._4_4_ + 4), *(int *)(auStack_38._4_4_ + 4) = iVar12 + -1,
     iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_38._4_4_ + 8) * 4))(auStack_38._4_4_);
    iVar12 = *(int *)(uVar2 + 8);
    if ((iVar12 == 0) || (*(int *)(uVar2 + 8) = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  piVar10 = piStack_3c;
  if ((piStack_3c != (int *)0x0) &&
     (iVar12 = piStack_3c[1], piStack_3c[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
    iVar12 = piVar10[2];
    if ((iVar12 == 0) || (piVar10[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  if ((piVar7 != (int *)0x0) &&
     ((iVar12 = piVar7[2], iVar12 == 0 || (piVar7[2] = iVar12 + -1, iVar12 == 0)))) {
    (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
  }
  return;
}



/* F11447   WASM index 11447  Address 0x80c40ef4 */

void unnamed_function_11447(int *param1,undefined4 param2)

{
  int param1_00;
  int param2_00;
  
  param1_00 = *param1;
  param2_00 = *(int *)(param1_00 + 0x130) + param1[1] * 0x14;
  *(undefined1 *)(param2_00 + 0x11) = 1;
  unnamed_function_11488(param1_00,param2_00);
  return;
}



/* F11448   WASM index 11448  Address 0x80c40f19 */

void unnamed_function_11448(int *param1,undefined4 param2)

{
  int param1_00;
  int param2_00;
  
  param1_00 = *param1;
  param2_00 = *(int *)(param1_00 + 0x130) + param1[1] * 0x14;
  *(undefined1 *)(param2_00 + 0x11) = 0;
  unnamed_function_11488(param1_00,param2_00);
  return;
}



/* F11449   WASM index 11449  Address 0x80c40f3e */

void unnamed_function_11449(undefined4 *param1,int param2)

{
  if (*(char *)(param2 + 0x18) == '\0') {
    unnamed_function_11461(*param1,param1[1],0);
  }
  return;
}



/* F11450   WASM index 11450  Address 0x80c40f59 */

void unnamed_function_11450(undefined4 *param1,undefined4 param2)

{
  unnamed_function_11523(*param1);
  return;
}



/* F11451   WASM index 11451  Address 0x80c40f65 */

void unnamed_function_11451(int *param1,int param2)

{
  int *piVar1;
  undefined4 uVar2;
  int param1_00;
  int iVar3;
  undefined8 uStack_70;
  undefined1 auStack_68 [8];
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined1 auStack_50 [12];
  int *piStack_44;
  undefined1 *puStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [20];
  int *piStack_24;
  int *piStack_1c;
  int *piStack_14;
  undefined8 *puStack_c;
  longlong lStack_8;
  
  if (*(char *)(param2 + 0x18) == '\0') {
    param1_00 = *param1;
    if (*(char *)(param1_00 + 0x210) == '\0') {
      puStack_c = (undefined8 *)export::_Znwm(0x10);
      *(undefined1 *)((int)puStack_c + 0xb) = 0;
      *(undefined4 *)((int)puStack_c + 7) = uRam0014516b;
      *puStack_c = CONCAT17((undefined1)uRam0014516b,uRam00145164);
      uStack_3c = 1;
      lStack_8 = -0x7fffffeffffffff5;
      puStack_40 = auStack_68;
      uStack_70 = CONCAT44(1,puStack_40);
      uStack_58 = 0;
      uStack_60 = 0x3ff0000000000000;
      auStack_68[0] = 1;
      _auStack_50 = ZEXT816(0);
      unnamed_function_5755(auStack_38,&uStack_70);
      unnamed_function_12525(&puStack_c,auStack_38);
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
      piVar1 = piStack_44;
      if ((piStack_44 != (int *)0x0) &&
         (iVar3 = piStack_44[1], piStack_44[1] = iVar3 + -1, iVar3 == 0)) {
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
      if (lStack_8 < 0) {
        unnamed_function_14769(puStack_c);
      }
    }
    unnamed_function_11530(param1_00);
  }
  return;
}



/* F11452   WASM index 11452  Address 0x80c41255 */

void unnamed_function_11452(int *param1,undefined4 param2)

{
  int param1_00;
  
  param1_00 = *param1;
  *(undefined1 *)(param1_00 + 0x270) = 1;
  unnamed_function_11533(param1_00,(uint)*(byte *)(param1_00 + 0x278));
  return;
}



/* F11453   WASM index 11453  Address 0x80c41270 */

void unnamed_function_11453(int *param1,undefined4 param2)

{
  int param1_00;
  
  param1_00 = *param1;
  *(undefined1 *)(param1_00 + 0x270) = 0;
  unnamed_function_11533(param1_00,(uint)*(byte *)(param1_00 + 0x278));
  return;
}



/* F11454   WASM index 11454  Address 0x80c4128b */

void unnamed_function_11454(int *param1,int param2)

{
  int param1_00;
  
  if (*(char *)(param2 + 0x18) == '\0') {
    param1_00 = *param1;
    *(undefined1 (*) [16])(param1_00 + 0x280) = *(undefined1 (*) [16])(param2 + 0x20);
    *(undefined1 *)(param1_00 + 0x278) = 1;
    *(undefined1 (*) [16])(param1_00 + 0x290) = *(undefined1 (*) [16])(param1_00 + 600);
    unnamed_function_11533(param1_00,1);
  }
  return;
}



/* F11455   WASM index 11455  Address 0x80c412c7 */

void unnamed_function_11455(int *param1,int param2)

{
  int param1_00;
  double dVar1;
  double dVar2;
  double dVar3;
  
  param1_00 = *param1;
  if (*(char *)(param1_00 + 0x278) == '\x01') {
    dVar3 = *(double *)(param1_00 + 0x290) +
            (*(double *)(param2 + 0x20) - *(double *)(param1_00 + 0x280)) / dRam001de1a8;
    dVar2 = 160.0;
    if (dVar3 <= 160.0) {
      dVar2 = dVar3;
    }
    dVar1 = 0.0;
    if (0.0 <= dVar3) {
      dVar1 = dVar2;
    }
    *(double *)(param1_00 + 600) = dVar1;
    dVar3 = *(double *)(param1_00 + 0x298) -
            (*(double *)(param2 + 0x28) - *(double *)(param1_00 + 0x288)) / dRam001de1a8;
    dVar2 = 240.0;
    if (dVar3 <= 240.0) {
      dVar2 = dVar3;
    }
    dVar1 = 0.0;
    if (0.0 <= dVar3) {
      dVar1 = dVar2;
    }
    *(double *)(param1_00 + 0x260) = dVar1;
    unnamed_function_11462(param1_00);
  }
  return;
}



/* F11456   WASM index 11456  Address 0x80c41383 */

void unnamed_function_11456(int *param1,undefined4 param2)

{
  int param1_00;
  undefined4 auStack_18 [2];
  char cStack_d;
  undefined8 *puStack_c;
  longlong lStack_8;
  
  param1_00 = *param1;
  if (*(char *)(param1_00 + 0x278) == '\x01') {
    *(undefined1 *)(param1_00 + 0x278) = 0;
    *(undefined1 (*) [16])(param1_00 + 0x280) = ZEXT816(0);
    *(undefined1 (*) [16])(param1_00 + 0x290) = ZEXT816(0);
    unnamed_function_11533(param1_00,0);
    puStack_c = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puStack_c + 0xc) = 0;
    *puStack_c = uRam00130154;
    *(undefined4 *)(puStack_c + 1) = uRam0013015c;
    lStack_8 = -0x7fffffeffffffff4;
    unnamed_function_5760(auStack_18,*(double *)(param1_00 + 600));
    unnamed_function_12539(&puStack_c,auStack_18);
    if (cStack_d < '\0') {
      unnamed_function_14769(auStack_18[0]);
    }
    if (lStack_8 < 0) {
      unnamed_function_14769(puStack_c);
    }
    puStack_c = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puStack_c + 0xc) = 0;
    *puStack_c = uRam0013dad8;
    *(undefined4 *)(puStack_c + 1) = uRam0013dae0;
    lStack_8 = -0x7fffffeffffffff4;
    unnamed_function_5760(auStack_18,*(double *)(param1_00 + 0x260));
    unnamed_function_12539(&puStack_c,auStack_18);
    if (cStack_d < '\0') {
      unnamed_function_14769(auStack_18[0]);
    }
    if (lStack_8 < 0) {
      unnamed_function_14769(puStack_c);
    }
  }
  return;
}



/* F11457   WASM index 11457  Address 0x80c414fd */

void unnamed_function_11457(undefined4 *param1,undefined4 param2)

{
  undefined4 uStack_c;
  undefined1 uStack_8;
  undefined1 uStack_7;
  undefined1 uStack_1;
  
  uStack_1 = 5;
  uStack_7 = 0;
  uStack_c = uRam00137c1d;
  uStack_8 = uRam00137c21;
  unnamed_function_11534(*param1,&uStack_c);
  return;
}



/* F11458   WASM index 11458  Address 0x80c41545 */

void unnamed_function_11458(undefined4 *param1,undefined4 param2)

{
  undefined4 uStack_c;
  undefined2 uStack_8;
  undefined1 uStack_6;
  undefined1 uStack_1;
  
  uStack_1 = 6;
  uStack_6 = 0;
  uStack_c = uRam00143011;
  uStack_8 = uRam00143015;
  unnamed_function_11534(*param1,&uStack_c);
  return;
}



/* F11459   WASM index 11459  Address 0x80c4158e */

void unnamed_function_11459(int *param1,int param2)

{
  int param1_00;
  int *piVar1;
  uint uVar2;
  int iVar3;
  
  param1_00 = *param1;
  *param1 = param2;
  if (param1_00 != 0) {
    piVar1 = *(int **)(param1_00 + 0xe0);
    if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    if (*(char *)(param1_00 + 0xd7) < '\0') {
      unnamed_function_14769(*(undefined4 *)(param1_00 + 0xcc));
    }
    unnamed_function_12905(param1_00 + 0xac);
    unnamed_function_12899(param1_00 + 0x8c);
    uVar2 = *(uint *)(*(int *)(param1_00 + 0x88) + 4);
    if (uVar2 != 0) {
      (**(code **)((ulonglong)uVar2 * 4))(*(undefined4 *)(param1_00 + 0x7c));
    }
    uVar2 = *(uint *)(*(int *)(param1_00 + 0x78) + 4);
    if (uVar2 != 0) {
      (**(code **)((ulonglong)uVar2 * 4))(*(undefined4 *)(param1_00 + 0x6c));
    }
    piVar1 = *(int **)(param1_00 + 0x4c);
    if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = *(int **)(param1_00 + 0x44);
    if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    if (*(int *)(param1_00 + 0xc) != 0) {
      *(undefined4 *)(param1_00 + 0x10) = 0;
      unnamed_function_14769(*(int *)(param1_00 + 0xc));
    }
    unnamed_function_14769(param1_00);
  }
  return;
}



/* F11460   WASM index 11460  Address 0x80c41727 */

void unnamed_function_11460(int *param1,int param2,undefined4 *param3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int param1_00;
  double dVar6;
  double dVar7;
  double dVar8;
  int iVar9;
  uint uVar10;
  undefined4 *puVar11;
  uint uVar12;
  int iVar13;
  int iStack_20;
  undefined4 *puStack_1c;
  int iStack_18;
  uint uStack_14;
  undefined4 uStack_10;
  undefined8 uStack_c;
  undefined4 *puStack_4;
  
  param1_00 = *param1;
  iVar4 = unnamed_function_11489(param1_00);
  if (iVar4 == param2) {
    iVar4 = *(int *)(param1_00 + 0x124);
    dVar6 = *(double *)(iVar4 + 0x50);
    dVar7 = *(double *)(iVar4 + 0x48);
    dVar8 = *(double *)(iVar4 + 0x40);
    if (*(int *)(iVar4 + 100) == *(int *)(iVar4 + 0x68)) {
      iVar9 = *(int *)(iVar4 + 100);
      uVar10 = iVar9 + 1;
      if (0x6666666 < uVar10) {
        unnamed_function_201();
        do {
          halt_trap();
        } while( true );
      }
      uVar12 = *(uint *)(iVar4 + 0x68) << 1;
      if (uVar12 <= uVar10) {
        uVar12 = uVar10;
      }
      uVar10 = 0x6666666;
      if (*(uint *)(iVar4 + 0x68) < 0x3333333) {
        uVar10 = uVar12;
      }
      if (0x6666666 < uVar10) {
        unnamed_function_197();
        do {
          halt_trap();
        } while( true );
      }
      iStack_20 = export::_Znwm(uVar10 * 0x28);
      puVar11 = (undefined4 *)(iStack_20 + iVar9 * 0x28);
      *puVar11 = *param3;
      puStack_1c = puVar11;
      uStack_14 = uVar10;
      if (*(char *)((int)param3 + 0xf) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (puVar11 + 1,param3[1],param3[2]);
      }
      else {
        puVar11[3] = param3[3];
        *(undefined8 *)(puVar11 + 1) = *(undefined8 *)(param3 + 1);
      }
      if (*(char *)((int)param3 + 0x1b) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (puVar11 + 4,param3[4],param3[5]);
      }
      else {
        puVar11[6] = param3[6];
        *(undefined8 *)(puVar11 + 4) = *(undefined8 *)(param3 + 4);
      }
      puVar11[9] = param3[9];
      *(undefined8 *)(puVar11 + 7) = *(undefined8 *)(param3 + 7);
      iStack_18 = 1;
      unnamed_function_11572(&iStack_20,iVar4 + 0x60,iVar4 + 100,iVar4 + 0x68);
      iVar9 = iStack_18;
      puVar1 = puStack_1c;
      if (iStack_18 != 0) {
        iVar13 = iStack_18 * 0x28;
        iVar3 = 0;
        puVar2 = puStack_1c;
        do {
          if (*(char *)((int)puVar2 + iVar13 + -0xd) < '\0') {
            unnamed_function_14769(puVar2[iVar9 * 10 + -6]);
          }
          if (*(char *)((int)puVar2 + iVar13 + -0x19) < '\0') {
            unnamed_function_14769(puVar2[iVar9 * 10 + -9]);
          }
          puVar2 = puVar2 + -10;
          iVar3 = iVar3 + 0x28;
        } while (iVar13 != iVar3);
      }
      iStack_18 = ((int)puVar1 - (int)puStack_1c) / 0x28;
      if (iStack_20 != 0) {
        unnamed_function_14769(iStack_20);
      }
    }
    else {
      puVar11 = (undefined4 *)(*(int *)(iVar4 + 0x60) + *(int *)(iVar4 + 100) * 0x28);
      *puVar11 = *param3;
      if (*(char *)((int)param3 + 0xf) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (puVar11 + 1,param3[1],param3[2]);
      }
      else {
        puVar11[3] = param3[3];
        *(undefined8 *)(puVar11 + 1) = *(undefined8 *)(param3 + 1);
      }
      if (*(char *)((int)param3 + 0x1b) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (puVar11 + 4,param3[4],param3[5]);
      }
      else {
        puVar11[6] = param3[6];
        *(undefined8 *)(puVar11 + 4) = *(undefined8 *)(param3 + 4);
      }
      puVar11[9] = param3[9];
      *(undefined8 *)(puVar11 + 7) = *(undefined8 *)(param3 + 7);
    }
    iVar9 = ((int)puVar11 + (0x28 - *(int *)(iVar4 + 0x60))) / 0x28;
    *(int *)(iVar4 + 100) = iVar9;
    unnamed_function_11551(iVar4,iVar9 + -1);
    if (dVar6 + -4.0 <= dVar7 + dVar8) {
      unnamed_function_11491
                (*(int *)(param1_00 + 0x124),*(double *)(*(int *)(param1_00 + 0x124) + 0x50));
    }
    piVar5 = (int *)unnamed_function_11489(param1_00);
    uVar10 = piVar5[1];
    uStack_c = 0;
    uStack_10 = 0;
    uVar12 = (uVar10 - (int)FLOOR(*(double *)(param1_00 + 0x260) / 14.0)) - 5;
    if (uVar10 < uVar12) {
      uVar12 = 0;
    }
    unnamed_function_11492
              (&uStack_10,*piVar5 + uVar12 * 0x28,*piVar5 + uVar10 * 0x28,
               (int)(uVar10 * 0x28 + uVar12 * -0x28) / 0x28);
    unnamed_function_11490(*(undefined4 *)(param1_00 + 0x120),&uStack_10);
    puStack_4 = &uStack_10;
    unnamed_function_11493(&puStack_4);
  }
  return;
}



/* F11461   WASM index 11461  Address 0x80c41acf */

void unnamed_function_11461(int param1,int param2,int param3)

{
  undefined4 *puVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 param1_00;
  int iVar7;
  uint uVar8;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined1 auStack_100 [16];
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 *puStack_d0;
  undefined4 uStack_cc;
  undefined1 uStack_c8;
  undefined1 uStack_c7;
  undefined1 uStack_c6;
  char cStack_c5;
  undefined8 uStack_c0;
  int *piStack_b8;
  int *piStack_b4;
  undefined1 auStack_b0 [12];
  int *piStack_a4;
  undefined8 **ppuStack_a0;
  undefined4 uStack_9c;
  undefined8 **appuStack_98 [5];
  int *piStack_84;
  int *piStack_7c;
  int *piStack_74;
  undefined4 uStack_6c;
  undefined2 uStack_68;
  undefined1 uStack_66;
  char cStack_61;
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
  
  if (param3 == 0) {
    if (param2 == *(int *)(param1 + 0x220)) {
      return;
    }
    puStack_d0 = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puStack_d0 + 0xb) = 0;
    *puStack_d0 = CONCAT17((undefined1)uRam00166da1,uRam00166d9a);
    *(undefined4 *)((int)puStack_d0 + 7) = uRam00166da1;
    uStack_cc = 0xb;
    uStack_c8 = 0x10;
    uStack_c7 = 0;
    uStack_c6 = 0;
    cStack_c5 = -0x80;
    unnamed_function_9296(&puStack_d0);
    if (cStack_c5 < '\0') {
      unnamed_function_14769(puStack_d0);
    }
    if (param2 == 2) {
      if (*(int *)(param1 + 0x13c) != 0) {
        uStack_4 = 0xe;
        uStack_8 = 0x1419cc;
        uStack_d8 = 0xe001419cc;
        iVar7 = unnamed_function_5358(*(int *)(param1 + 0x13c),&uStack_d8);
        if (iVar7 != 0) {
          uStack_34 = 0xe;
          uStack_38 = 0x1419cc;
          auStack_58 = ZEXT816(0);
          _auStack_48 = ZEXT816(0);
          uStack_60 = 4;
          uVar6 = *(undefined4 *)(param1 + 0x13c);
          puVar1 = (undefined4 *)export::_Znwm(0x18);
          puVar1[5] = 0;
          *puVar1 = 0x1743b8;
          *(undefined1 (*) [16])(puVar1 + 1) = ZEXT816(0);
          auStack_48._4_4_ = puVar1;
          auStack_48._0_4_ = puVar1 + 3;
          uStack_e0 = CONCAT44(uStack_34,uStack_38);
          uStack_108 = CONCAT71(uStack_5f,uStack_60);
          auStack_100 = auStack_58;
          uStack_e8 = uStack_40;
          uStack_f0 = auStack_48;
          unnamed_function_5359(auStack_30,uVar6,&uStack_e0,&uStack_108);
          if ((piStack_c != (int *)0x0) &&
             (iVar7 = piStack_c[1], piStack_c[1] = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
            iVar7 = piStack_c[2];
            if ((iVar7 == 0) || (piStack_c[2] = iVar7 + -1, iVar7 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(piStack_c);
            }
          }
          if ((piStack_14 != (int *)0x0) &&
             (iVar7 = piStack_14[1], piStack_14[1] = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
            iVar7 = piStack_14[2];
            if ((iVar7 == 0) || (piStack_14[2] = iVar7 + -1, iVar7 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
            }
          }
          if ((piStack_1c != (int *)0x0) &&
             (iVar7 = piStack_1c[1], piStack_1c[1] = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
            iVar7 = piStack_1c[2];
            if ((iVar7 == 0) || (piStack_1c[2] = iVar7 + -1, iVar7 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(piStack_1c);
            }
          }
        }
      }
      cStack_c5 = '\t';
      uStack_c7 = 0;
      puStack_d0 = (undefined8 *)uRam0013870e;
      uStack_cc = (undefined4)((ulonglong)uRam0013870e >> 0x20);
      uStack_c8 = uRam00138716;
      unnamed_function_11891(&puStack_d0);
      if (cStack_c5 < '\0') {
        unnamed_function_14769(puStack_d0);
      }
    }
  }
  *(int *)(param1 + 0x220) = param2;
  unnamed_function_11487(*(undefined4 *)(param1 + 300),(uint)(param2 == 2));
  if (*(int *)(param1 + 0x134) != 0) {
    iVar5 = *(int *)(param1 + 0x134) * 0x14;
    iVar7 = *(int *)(param1 + 0x130);
    do {
      *(bool *)(iVar7 + 0x10) = *(int *)(iVar7 + 0xc) == param2;
      unnamed_function_11488(param1,iVar7);
      iVar7 = iVar7 + 0x14;
      iVar5 = iVar5 + -0x14;
    } while (iVar5 != 0);
  }
  cStack_61 = '\x06';
  uStack_66 = 0;
  uStack_6c = uRam00137c23;
  uStack_68 = uRam00137c27;
  uStack_c0 = 0;
  uStack_c8 = 3;
  puStack_d0 = (undefined8 *)0x130738;
  piVar2 = (int *)export::_Znwm(0x18);
  *piVar2 = 0x174328;
  piVar2[1] = 0;
  piVar2[2] = 0;
  uVar6 = *(undefined4 *)(param2 * 4 + 0x1cecc0);
  uVar3 = unnamed_function_14745(uVar6);
  if (uVar3 < 0x7fffffef) {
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
      memory_copy(0,0,uVar3,uVar6,piVar4);
    }
    *(undefined1 *)((int)piVar4 + uVar3) = 0;
    uStack_9c = 1;
    _auStack_b0 = ZEXT816(0);
    ppuStack_a0 = &puStack_d0;
    uStack_110 = CONCAT44(1,ppuStack_a0);
    piStack_b8 = piVar2 + 3;
    piStack_b4 = piVar2;
    unnamed_function_5756(appuStack_98,&uStack_110);
    unnamed_function_12909(param1 + 0x30,&uStack_6c,appuStack_98);
    if ((piStack_74 != (int *)0x0) &&
       (iVar7 = piStack_74[1], piStack_74[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
      iVar7 = piStack_74[2];
      if ((iVar7 == 0) || (piStack_74[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_74 + 0x10) * 4))(piStack_74);
      }
    }
    if ((piStack_7c != (int *)0x0) &&
       (iVar7 = piStack_7c[1], piStack_7c[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
      iVar7 = piStack_7c[2];
      if ((iVar7 == 0) || (piStack_7c[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_7c + 0x10) * 4))(piStack_7c);
      }
    }
    if ((piStack_84 != (int *)0x0) &&
       (iVar7 = piStack_84[1], piStack_84[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(piStack_84);
      iVar7 = piStack_84[2];
      if ((iVar7 == 0) || (piStack_84[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_84 + 0x10) * 4))(piStack_84);
      }
    }
    piVar2 = piStack_a4;
    if ((piStack_a4 != (int *)0x0) &&
       (iVar7 = piStack_a4[1], piStack_a4[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(piStack_a4);
      iVar7 = piVar2[2];
      if ((iVar7 == 0) || (piVar2[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    uVar6 = auStack_b0._4_4_;
    if (((int *)auStack_b0._4_4_ != (int *)0x0) &&
       (iVar7 = *(int *)(auStack_b0._4_4_ + 4), *(int *)(auStack_b0._4_4_ + 4) = iVar7 + -1,
       iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b0._4_4_ + 8) * 4))(auStack_b0._4_4_);
      iVar7 = *(int *)(uVar6 + 8);
      if ((iVar7 == 0) || (*(int *)(uVar6 + 8) = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
      }
    }
    piVar2 = piStack_b4;
    if ((piStack_b4 != (int *)0x0) &&
       (iVar7 = piStack_b4[1], piStack_b4[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 8) * 4))(piStack_b4);
      iVar7 = piVar2[2];
      if ((iVar7 == 0) || (piVar2[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    if (cStack_61 < '\0') {
      unnamed_function_14769(uStack_6c);
    }
    param1_00 = *(undefined4 *)(param1 + 0x124);
    uVar6 = unnamed_function_11489(param1);
    unnamed_function_11490(param1_00,uVar6);
    unnamed_function_11491(*(int *)(param1 + 0x124),*(double *)(*(int *)(param1 + 0x124) + 0x50));
    piVar2 = (int *)unnamed_function_11489(param1);
    uVar3 = piVar2[1];
    uStack_cc = 0;
    uStack_c8 = 0;
    uStack_c7 = 0;
    uStack_c6 = 0;
    cStack_c5 = 0;
    puStack_d0 = (undefined8 *)0x0;
    appuStack_98[0] = &puStack_d0;
    uVar8 = (uVar3 - (int)FLOOR(*(double *)(param1 + 0x260) / 14.0)) - 5;
    if (uVar3 < uVar8) {
      uVar8 = 0;
    }
    unnamed_function_11492
              (appuStack_98[0],*piVar2 + uVar8 * 0x28,*piVar2 + uVar3 * 0x28,
               (int)(uVar3 * 0x28 + uVar8 * -0x28) / 0x28);
    unnamed_function_11490(*(undefined4 *)(param1 + 0x120),appuStack_98[0]);
    unnamed_function_11493(appuStack_98);
    return;
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F11462   WASM index 11462  Address 0x80c4222d */

void unnamed_function_11462(int param1)

{
  char cVar1;
  char cVar2;
  char cVar3;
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
  ulonglong uVar16;
  undefined8 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  char *pcVar20;
  int iVar21;
  undefined1 (*param1_00) [16];
  undefined8 *puVar22;
  undefined4 ****ppppuVar23;
  int *piVar24;
  int param1_01;
  int iVar25;
  uint uVar26;
  undefined4 *puVar27;
  int iVar28;
  int iVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  double dVar33;
  uint uVar34;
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
  undefined4 *puStack_164;
  undefined4 uStack_160;
  undefined4 *puStack_15c;
  undefined4 uStack_158;
  undefined4 ***pppuStack_154;
  uint uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined1 uStack_140;
  undefined2 uStack_13f;
  char cStack_13d;
  undefined4 uStack_13c;
  undefined8 uStack_138;
  undefined4 uStack_130;
  int *piStack_12c;
  undefined4 uStack_128;
  int *piStack_124;
  undefined4 uStack_120;
  int *piStack_11c;
  undefined4 uStack_118;
  undefined1 auStack_110 [16];
  undefined1 auStack_100 [12];
  int *piStack_f4;
  undefined8 uStack_f0;
  undefined4 *puStack_e8;
  undefined4 uStack_e4;
  undefined4 *puStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 *puStack_b0;
  undefined4 uStack_ac;
  undefined4 *puStack_a8;
  undefined4 uStack_a4;
  undefined4 *puStack_a0;
  undefined4 uStack_9c;
  undefined4 *puStack_98;
  undefined4 uStack_94;
  undefined4 *puStack_90;
  undefined4 uStack_8c;
  undefined4 *puStack_88;
  undefined4 uStack_84;
  undefined4 *puStack_80;
  undefined4 uStack_7c;
  undefined4 *puStack_78;
  undefined4 uStack_74;
  undefined4 *puStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  int iStack_60;
  undefined4 uStack_5c;
  undefined1 auStack_58 [12];
  int *piStack_4c;
  undefined8 uStack_48;
  undefined4 *puStack_40;
  undefined4 uStack_3c;
  undefined4 *apuStack_38 [5];
  int *piStack_24;
  int *piStack_1c;
  int *piStack_14;
  undefined8 uStack_10;
  uint3 uStack_8;
  char cStack_5;
  
  *(undefined1 (*) [16])(param1 + 0x150) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 0x1f0) = ZEXT816(0);
  *(undefined8 *)(param1 + 0x1e8) = 0x4039000000000000;
  *(undefined8 *)(param1 + 0x1e0) = 0x404e000000000000;
  *(undefined8 *)(param1 + 0x1c8) = 0x4039000000000000;
  *(undefined8 *)(param1 + 0x1b0) = 0x4014000000000000;
  *(undefined8 *)(param1 + 0x198) = 0x4034000000000000;
  *(undefined8 *)(param1 + 400) = 0x4014000000000000;
  *(undefined8 *)(param1 + 0x178) = 0x4028000000000000;
  *(undefined8 *)(param1 + 0x170) = 0;
  dVar30 = *(double *)(param1 + 0x260);
  *(double *)(param1 + 0x1d8) = dVar30 + 122.0;
  dVar31 = *(double *)(param1 + 600);
  *(double *)(param1 + 0x1d0) = dVar31 + 235.0;
  *(double *)(param1 + 0x1c0) = dVar31 + 240.0;
  *(double *)(param1 + 0x1b8) = dVar30 + 122.0;
  *(double *)(param1 + 0x1a8) = dVar30 + 100.0;
  *(double *)(param1 + 0x1a0) = dVar31 + 288.0;
  *(double *)(param1 + 0x188) = dVar30 + 138.0;
  dVar32 = dVar31 + 300.0;
  *(double *)(param1 + 0x180) = dVar32;
  dVar33 = dVar30 + 150.0;
  *(double *)(param1 + 0x168) = dVar33;
  *(double *)(param1 + 0x160) = dVar32;
  *(double *)(param1 + 0x208) = dVar30 + 120.0;
  *(double *)(param1 + 0x200) = dVar31 + 280.0;
  uStack_10._4_4_ = (uint)(uStack_10 >> 0x20) & 0xffffff00;
  uStack_10 = CONCAT44(uStack_10._4_4_,0x746f6f72);
  _uStack_8 = CONCAT13(4,uStack_8);
  unnamed_function_11486(&uStack_68,0.0,dRam001de1b8 - dVar33,dVar32,dVar33);
  uVar17 = uStack_48;
  uStack_3c = 1;
  uStack_148 = 0x13393e;
  auVar4._4_4_ = uStack_64;
  auVar4._0_4_ = uStack_68;
  auVar4._8_4_ = iStack_60;
  auVar4._12_4_ = uStack_5c;
  uStack_140 = (undefined1)uStack_68;
  uStack_13f = (undefined2)((uint)uStack_68 >> 8);
  cStack_13d = (char)((uint)uStack_68 >> 0x18);
  uStack_138 = auVar4._8_8_;
  uStack_130 = auStack_58._0_4_;
  piStack_12c = auStack_58._4_4_;
  uStack_128 = auStack_58._8_4_;
  piStack_124 = auStack_58._12_4_;
  uStack_48 = 0;
  uStack_120 = (undefined4)uVar17;
  piStack_11c = (int *)((ulonglong)uVar17 >> 0x20);
  puStack_40 = &uStack_148;
  uStack_170 = CONCAT44(1,puStack_40);
  _auStack_58 = ZEXT816(0);
  unnamed_function_5756(apuStack_38,&uStack_170);
  param1_01 = param1 + 0x30;
  unnamed_function_12909(param1_01,&uStack_10,apuStack_38);
  piVar24 = piStack_14;
  if ((piStack_14 != (int *)0x0) &&
     (iVar21 = piStack_14[1], piStack_14[1] = iVar21 + -1, iVar21 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar21 = piVar24[2];
    if ((iVar21 == 0) || (piVar24[2] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
    }
  }
  piVar24 = piStack_1c;
  if ((piStack_1c != (int *)0x0) &&
     (iVar21 = piStack_1c[1], piStack_1c[1] = iVar21 + -1, iVar21 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
    iVar21 = piVar24[2];
    if ((iVar21 == 0) || (piVar24[2] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
    }
  }
  piVar24 = piStack_24;
  if ((piStack_24 != (int *)0x0) &&
     (iVar21 = piStack_24[1], piStack_24[1] = iVar21 + -1, iVar21 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
    iVar21 = piVar24[2];
    if ((iVar21 == 0) || (piVar24[2] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
    }
  }
  piVar24 = piStack_11c;
  if ((piStack_11c != (int *)0x0) &&
     (iVar21 = piStack_11c[1], piStack_11c[1] = iVar21 + -1, iVar21 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_11c + 8) * 4))(piStack_11c);
    iVar21 = piVar24[2];
    if ((iVar21 == 0) || (piVar24[2] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
    }
  }
  piVar24 = piStack_124;
  if ((piStack_124 != (int *)0x0) &&
     (iVar21 = piStack_124[1], piStack_124[1] = iVar21 + -1, iVar21 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_124 + 8) * 4))(piStack_124);
    iVar21 = piVar24[2];
    if ((iVar21 == 0) || (piVar24[2] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
    }
  }
  piVar24 = piStack_12c;
  if ((piStack_12c != (int *)0x0) &&
     (iVar21 = piStack_12c[1], piStack_12c[1] = iVar21 + -1, iVar21 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_12c + 8) * 4))(piStack_12c);
    iVar21 = piVar24[2];
    if ((iVar21 == 0) || (piVar24[2] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
    }
  }
  piVar24 = uStack_48._4_4_;
  if ((uStack_48._4_4_ != (int *)0x0) &&
     (iVar21 = uStack_48._4_4_[1], uStack_48._4_4_[1] = iVar21 + -1, iVar21 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_48._4_4_ + 8) * 4))(uStack_48._4_4_);
    iVar21 = piVar24[2];
    if ((iVar21 == 0) || (piVar24[2] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
    }
  }
  piVar24 = piStack_4c;
  if ((piStack_4c != (int *)0x0) &&
     (iVar21 = piStack_4c[1], piStack_4c[1] = iVar21 + -1, iVar21 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
    iVar21 = piVar24[2];
    if ((iVar21 == 0) || (piVar24[2] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
    }
  }
  uVar18 = auStack_58._4_4_;
  if (((int *)auStack_58._4_4_ != (int *)0x0) &&
     (iVar21 = *(int *)(auStack_58._4_4_ + 4), *(int *)(auStack_58._4_4_ + 4) = iVar21 + -1,
     iVar21 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._4_4_ + 8) * 4))(auStack_58._4_4_);
    iVar21 = *(int *)(uVar18 + 8);
    if ((iVar21 == 0) || (*(int *)(uVar18 + 8) = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar18 + 0x10) * 4))(uVar18);
    }
  }
  if (_uStack_8 < 0) {
    unnamed_function_14769((undefined8 *)uStack_10);
  }
  _uStack_8 = CONCAT13(6,uStack_8);
  uVar16 = uStack_10 >> 0x30;
  uStack_10._0_6_ = CONCAT24(uRam0014698d,uRam00146989);
  uStack_10 = CONCAT26((short)uVar16,(undefined6)uStack_10) & 0xff00ffffffffffff;
  unnamed_function_11486
            (&uStack_68,0.0,dVar33 - *(double *)(param1 + 0x208),*(double *)(param1 + 0x200),
             *(double *)(param1 + 0x208));
  uVar17 = uStack_48;
  uStack_6c = 1;
  uStack_148 = 0x13393e;
  auVar5._4_4_ = uStack_64;
  auVar5._0_4_ = uStack_68;
  auVar5._8_4_ = iStack_60;
  auVar5._12_4_ = uStack_5c;
  uStack_140 = (undefined1)uStack_68;
  uStack_13f = (undefined2)((uint)uStack_68 >> 8);
  cStack_13d = (char)((uint)uStack_68 >> 0x18);
  uStack_138 = auVar5._8_8_;
  uStack_130 = auStack_58._0_4_;
  piStack_12c = auStack_58._4_4_;
  uStack_128 = auStack_58._8_4_;
  piStack_124 = auStack_58._12_4_;
  uStack_48 = 0;
  uStack_120 = (undefined4)uVar17;
  piStack_11c = (int *)((ulonglong)uVar17 >> 0x20);
  puStack_70 = &uStack_148;
  uStack_178 = CONCAT44(1,puStack_70);
  _auStack_58 = ZEXT816(0);
  unnamed_function_5756(apuStack_38,&uStack_178);
  unnamed_function_12909(param1_01,&uStack_10,apuStack_38);
  piVar24 = piStack_14;
  if ((piStack_14 != (int *)0x0) &&
     (iVar21 = piStack_14[1], piStack_14[1] = iVar21 + -1, iVar21 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar21 = piVar24[2];
    if ((iVar21 == 0) || (piVar24[2] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
    }
  }
  piVar24 = piStack_1c;
  if ((piStack_1c != (int *)0x0) &&
     (iVar21 = piStack_1c[1], piStack_1c[1] = iVar21 + -1, iVar21 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
    iVar21 = piVar24[2];
    if ((iVar21 == 0) || (piVar24[2] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
    }
  }
  piVar24 = piStack_24;
  if ((piStack_24 != (int *)0x0) &&
     (iVar21 = piStack_24[1], piStack_24[1] = iVar21 + -1, iVar21 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
    iVar21 = piVar24[2];
    if ((iVar21 == 0) || (piVar24[2] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
    }
  }
  piVar24 = piStack_11c;
  if ((piStack_11c != (int *)0x0) &&
     (iVar21 = piStack_11c[1], piStack_11c[1] = iVar21 + -1, iVar21 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_11c + 8) * 4))(piStack_11c);
    iVar21 = piVar24[2];
    if ((iVar21 == 0) || (piVar24[2] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
    }
  }
  piVar24 = piStack_124;
  if ((piStack_124 != (int *)0x0) &&
     (iVar21 = piStack_124[1], piStack_124[1] = iVar21 + -1, iVar21 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_124 + 8) * 4))(piStack_124);
    iVar21 = piVar24[2];
    if ((iVar21 == 0) || (piVar24[2] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
    }
  }
  piVar24 = piStack_12c;
  if ((piStack_12c != (int *)0x0) &&
     (iVar21 = piStack_12c[1], piStack_12c[1] = iVar21 + -1, iVar21 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_12c + 8) * 4))(piStack_12c);
    iVar21 = piVar24[2];
    if ((iVar21 == 0) || (piVar24[2] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
    }
  }
  piVar24 = uStack_48._4_4_;
  if ((uStack_48._4_4_ != (int *)0x0) &&
     (iVar21 = uStack_48._4_4_[1], uStack_48._4_4_[1] = iVar21 + -1, iVar21 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_48._4_4_ + 8) * 4))(uStack_48._4_4_);
    iVar21 = piVar24[2];
    if ((iVar21 == 0) || (piVar24[2] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
    }
  }
  piVar24 = piStack_4c;
  if ((piStack_4c != (int *)0x0) &&
     (iVar21 = piStack_4c[1], piStack_4c[1] = iVar21 + -1, iVar21 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
    iVar21 = piVar24[2];
    if ((iVar21 == 0) || (piVar24[2] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
    }
  }
  uVar18 = auStack_58._4_4_;
  if (((int *)auStack_58._4_4_ != (int *)0x0) &&
     (iVar21 = *(int *)(auStack_58._4_4_ + 4), *(int *)(auStack_58._4_4_ + 4) = iVar21 + -1,
     iVar21 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._4_4_ + 8) * 4))(auStack_58._4_4_);
    iVar21 = *(int *)(uVar18 + 8);
    if ((iVar21 == 0) || (*(int *)(uVar18 + 8) = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar18 + 0x10) * 4))(uVar18);
    }
  }
  if (_uStack_8 < 0) {
    unnamed_function_14769((undefined8 *)uStack_10);
  }
  uStack_8 = (uint3)_uStack_8 & 0xffff00;
  uStack_10 = 0x67426465736f6c63;
  _uStack_8 = CONCAT13(8,uStack_8);
  unnamed_function_11486(&uStack_68,0.0,0.0,*(double *)(param1 + 0x200),*(double *)(param1 + 0x208))
  ;
  uVar17 = uStack_48;
  uStack_74 = 1;
  uStack_148 = 0x13393e;
  auVar6._4_4_ = uStack_64;
  auVar6._0_4_ = uStack_68;
  auVar6._8_4_ = iStack_60;
  auVar6._12_4_ = uStack_5c;
  uStack_140 = (undefined1)uStack_68;
  uStack_13f = (undefined2)((uint)uStack_68 >> 8);
  cStack_13d = (char)((uint)uStack_68 >> 0x18);
  uStack_138 = auVar6._8_8_;
  uStack_130 = auStack_58._0_4_;
  piStack_12c = auStack_58._4_4_;
  uStack_128 = auStack_58._8_4_;
  piStack_124 = auStack_58._12_4_;
  uStack_48 = 0;
  uStack_120 = (undefined4)uVar17;
  piStack_11c = (int *)((ulonglong)uVar17 >> 0x20);
  puStack_78 = &uStack_148;
  uStack_180 = CONCAT44(1,puStack_78);
  _auStack_58 = ZEXT816(0);
  unnamed_function_5756(apuStack_38,&uStack_180);
  unnamed_function_12909(param1_01,&uStack_10,apuStack_38);
  piVar24 = piStack_14;
  if ((piStack_14 != (int *)0x0) &&
     (iVar21 = piStack_14[1], piStack_14[1] = iVar21 + -1, iVar21 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar21 = piVar24[2];
    if ((iVar21 == 0) || (piVar24[2] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
    }
  }
  piVar24 = piStack_1c;
  if ((piStack_1c != (int *)0x0) &&
     (iVar21 = piStack_1c[1], piStack_1c[1] = iVar21 + -1, iVar21 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
    iVar21 = piVar24[2];
    if ((iVar21 == 0) || (piVar24[2] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
    }
  }
  piVar24 = piStack_24;
  if ((piStack_24 != (int *)0x0) &&
     (iVar21 = piStack_24[1], piStack_24[1] = iVar21 + -1, iVar21 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
    iVar21 = piVar24[2];
    if ((iVar21 == 0) || (piVar24[2] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
    }
  }
  piVar24 = piStack_11c;
  if ((piStack_11c != (int *)0x0) &&
     (iVar21 = piStack_11c[1], piStack_11c[1] = iVar21 + -1, iVar21 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_11c + 8) * 4))(piStack_11c);
    iVar21 = piVar24[2];
    if ((iVar21 == 0) || (piVar24[2] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
    }
  }
  piVar24 = piStack_124;
  if ((piStack_124 != (int *)0x0) &&
     (iVar21 = piStack_124[1], piStack_124[1] = iVar21 + -1, iVar21 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_124 + 8) * 4))(piStack_124);
    iVar21 = piVar24[2];
    if ((iVar21 == 0) || (piVar24[2] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
    }
  }
  piVar24 = piStack_12c;
  if ((piStack_12c != (int *)0x0) &&
     (iVar21 = piStack_12c[1], piStack_12c[1] = iVar21 + -1, iVar21 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_12c + 8) * 4))(piStack_12c);
    iVar21 = piVar24[2];
    if ((iVar21 == 0) || (piVar24[2] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
    }
  }
  piVar24 = uStack_48._4_4_;
  if ((uStack_48._4_4_ != (int *)0x0) &&
     (iVar21 = uStack_48._4_4_[1], uStack_48._4_4_[1] = iVar21 + -1, iVar21 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_48._4_4_ + 8) * 4))(uStack_48._4_4_);
    iVar21 = piVar24[2];
    if ((iVar21 == 0) || (piVar24[2] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
    }
  }
  piVar24 = piStack_4c;
  if ((piStack_4c != (int *)0x0) &&
     (iVar21 = piStack_4c[1], piStack_4c[1] = iVar21 + -1, iVar21 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
    iVar21 = piVar24[2];
    if ((iVar21 == 0) || (piVar24[2] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
    }
  }
  uVar18 = auStack_58._4_4_;
  if (((int *)auStack_58._4_4_ != (int *)0x0) &&
     (iVar21 = *(int *)(auStack_58._4_4_ + 4), *(int *)(auStack_58._4_4_ + 4) = iVar21 + -1,
     iVar21 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._4_4_ + 8) * 4))(auStack_58._4_4_);
    iVar21 = *(int *)(uVar18 + 8);
    if ((iVar21 == 0) || (*(int *)(uVar18 + 8) = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar18 + 0x10) * 4))(uVar18);
    }
  }
  if (_uStack_8 < 0) {
    unnamed_function_14769((undefined8 *)uStack_10);
  }
  _uStack_8 = CONCAT13(5,uStack_8);
  uVar16 = uStack_10 >> 0x28;
  uStack_10._0_5_ = CONCAT14(uRam001346c0,uRam001346bc);
  uStack_10 = CONCAT35((int3)uVar16,(undefined5)uStack_10) & 0xffff00ffffffffff;
  unnamed_function_11486(&uStack_68,5.0,*(double *)(param1 + 0x208) + -20.0,260.0,17.0);
  uVar17 = uStack_48;
  uStack_7c = 1;
  uStack_148 = 0x13393e;
  auVar7._4_4_ = uStack_64;
  auVar7._0_4_ = uStack_68;
  auVar7._8_4_ = iStack_60;
  auVar7._12_4_ = uStack_5c;
  uStack_140 = (undefined1)uStack_68;
  uStack_13f = (undefined2)((uint)uStack_68 >> 8);
  cStack_13d = (char)((uint)uStack_68 >> 0x18);
  uStack_138 = auVar7._8_8_;
  uStack_130 = auStack_58._0_4_;
  piStack_12c = auStack_58._4_4_;
  uStack_128 = auStack_58._8_4_;
  piStack_124 = auStack_58._12_4_;
  uStack_48 = 0;
  uStack_120 = (undefined4)uVar17;
  piStack_11c = (int *)((ulonglong)uVar17 >> 0x20);
  puStack_80 = &uStack_148;
  uStack_188 = CONCAT44(1,puStack_80);
  _auStack_58 = ZEXT816(0);
  unnamed_function_5756(apuStack_38,&uStack_188);
  unnamed_function_12909(param1_01,&uStack_10,apuStack_38);
  piVar24 = piStack_14;
  if ((piStack_14 != (int *)0x0) &&
     (iVar21 = piStack_14[1], piStack_14[1] = iVar21 + -1, iVar21 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar21 = piVar24[2];
    if ((iVar21 == 0) || (piVar24[2] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
    }
  }
  piVar24 = piStack_1c;
  if ((piStack_1c != (int *)0x0) &&
     (iVar21 = piStack_1c[1], piStack_1c[1] = iVar21 + -1, iVar21 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
    iVar21 = piVar24[2];
    if ((iVar21 == 0) || (piVar24[2] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
    }
  }
  piVar24 = piStack_24;
  if ((piStack_24 != (int *)0x0) &&
     (iVar21 = piStack_24[1], piStack_24[1] = iVar21 + -1, iVar21 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
    iVar21 = piVar24[2];
    if ((iVar21 == 0) || (piVar24[2] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
    }
  }
  piVar24 = piStack_11c;
  if ((piStack_11c != (int *)0x0) &&
     (iVar21 = piStack_11c[1], piStack_11c[1] = iVar21 + -1, iVar21 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_11c + 8) * 4))(piStack_11c);
    iVar21 = piVar24[2];
    if ((iVar21 == 0) || (piVar24[2] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
    }
  }
  piVar24 = piStack_124;
  if ((piStack_124 != (int *)0x0) &&
     (iVar21 = piStack_124[1], piStack_124[1] = iVar21 + -1, iVar21 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_124 + 8) * 4))(piStack_124);
    iVar21 = piVar24[2];
    if ((iVar21 == 0) || (piVar24[2] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
    }
  }
  piVar24 = piStack_12c;
  if ((piStack_12c != (int *)0x0) &&
     (iVar21 = piStack_12c[1], piStack_12c[1] = iVar21 + -1, iVar21 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_12c + 8) * 4))(piStack_12c);
    iVar21 = piVar24[2];
    if ((iVar21 == 0) || (piVar24[2] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
    }
  }
  piVar24 = uStack_48._4_4_;
  if ((uStack_48._4_4_ != (int *)0x0) &&
     (iVar21 = uStack_48._4_4_[1], uStack_48._4_4_[1] = iVar21 + -1, iVar21 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_48._4_4_ + 8) * 4))(uStack_48._4_4_);
    iVar21 = piVar24[2];
    if ((iVar21 == 0) || (piVar24[2] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
    }
  }
  piVar24 = piStack_4c;
  if ((piStack_4c != (int *)0x0) &&
     (iVar21 = piStack_4c[1], piStack_4c[1] = iVar21 + -1, iVar21 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
    iVar21 = piVar24[2];
    if ((iVar21 == 0) || (piVar24[2] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
    }
  }
  uVar18 = auStack_58._4_4_;
  if (((int *)auStack_58._4_4_ != (int *)0x0) &&
     (iVar21 = *(int *)(auStack_58._4_4_ + 4), *(int *)(auStack_58._4_4_ + 4) = iVar21 + -1,
     iVar21 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._4_4_ + 8) * 4))(auStack_58._4_4_);
    iVar21 = *(int *)(uVar18 + 8);
    if ((iVar21 == 0) || (*(int *)(uVar18 + 8) = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar18 + 0x10) * 4))(uVar18);
    }
  }
  if (_uStack_8 < 0) {
    unnamed_function_14769((undefined8 *)uStack_10);
  }
  unnamed_function_11494
            (*(undefined4 *)(param1 + 0x120),5.0,20.0,*(double *)(param1 + 0x200) + -10.0,
             *(double *)(param1 + 0x208) + -50.0);
  _uStack_8 = CONCAT13(5,uStack_8);
  uVar16 = uStack_10 >> 0x28;
  uStack_10._0_5_ = CONCAT14(uRam0014031a,uRam00140316);
  uStack_10 = CONCAT35((int3)uVar16,(undefined5)uStack_10) & 0xffff00ffffffffff;
  unnamed_function_7144(&uStack_68,param1 + 0x170);
  uVar17 = uStack_48;
  uStack_84 = 1;
  uStack_148 = 0x13393e;
  auVar8._4_4_ = uStack_64;
  auVar8._0_4_ = uStack_68;
  auVar8._8_4_ = iStack_60;
  auVar8._12_4_ = uStack_5c;
  uStack_140 = (undefined1)uStack_68;
  uStack_13f = (undefined2)((uint)uStack_68 >> 8);
  cStack_13d = (char)((uint)uStack_68 >> 0x18);
  uStack_138 = auVar8._8_8_;
  uStack_130 = auStack_58._0_4_;
  piStack_12c = auStack_58._4_4_;
  uStack_128 = auStack_58._8_4_;
  piStack_124 = auStack_58._12_4_;
  uStack_48 = 0;
  uStack_120 = (undefined4)uVar17;
  piStack_11c = (int *)((ulonglong)uVar17 >> 0x20);
  puStack_88 = &uStack_148;
  uStack_190 = CONCAT44(1,puStack_88);
  _auStack_58 = ZEXT816(0);
  unnamed_function_5756(apuStack_38,&uStack_190);
  unnamed_function_12909(param1_01,&uStack_10,apuStack_38);
  piVar24 = piStack_14;
  if ((piStack_14 != (int *)0x0) &&
     (iVar21 = piStack_14[1], piStack_14[1] = iVar21 + -1, iVar21 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar21 = piVar24[2];
    if ((iVar21 == 0) || (piVar24[2] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
    }
  }
  piVar24 = piStack_1c;
  if ((piStack_1c != (int *)0x0) &&
     (iVar21 = piStack_1c[1], piStack_1c[1] = iVar21 + -1, iVar21 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
    iVar21 = piVar24[2];
    if ((iVar21 == 0) || (piVar24[2] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
    }
  }
  piVar24 = piStack_24;
  if ((piStack_24 != (int *)0x0) &&
     (iVar21 = piStack_24[1], piStack_24[1] = iVar21 + -1, iVar21 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
    iVar21 = piVar24[2];
    if ((iVar21 == 0) || (piVar24[2] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
    }
  }
  piVar24 = piStack_11c;
  if ((piStack_11c != (int *)0x0) &&
     (iVar21 = piStack_11c[1], piStack_11c[1] = iVar21 + -1, iVar21 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_11c + 8) * 4))(piStack_11c);
    iVar21 = piVar24[2];
    if ((iVar21 == 0) || (piVar24[2] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
    }
  }
  piVar24 = piStack_124;
  if ((piStack_124 != (int *)0x0) &&
     (iVar21 = piStack_124[1], piStack_124[1] = iVar21 + -1, iVar21 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_124 + 8) * 4))(piStack_124);
    iVar21 = piVar24[2];
    if ((iVar21 == 0) || (piVar24[2] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
    }
  }
  piVar24 = piStack_12c;
  if ((piStack_12c != (int *)0x0) &&
     (iVar21 = piStack_12c[1], piStack_12c[1] = iVar21 + -1, iVar21 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_12c + 8) * 4))(piStack_12c);
    iVar21 = piVar24[2];
    if ((iVar21 == 0) || (piVar24[2] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
    }
  }
  piVar24 = uStack_48._4_4_;
  if ((uStack_48._4_4_ != (int *)0x0) &&
     (iVar21 = uStack_48._4_4_[1], uStack_48._4_4_[1] = iVar21 + -1, iVar21 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_48._4_4_ + 8) * 4))(uStack_48._4_4_);
    iVar21 = piVar24[2];
    if ((iVar21 == 0) || (piVar24[2] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
    }
  }
  piVar24 = piStack_4c;
  if ((piStack_4c != (int *)0x0) &&
     (iVar21 = piStack_4c[1], piStack_4c[1] = iVar21 + -1, iVar21 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
    iVar21 = piVar24[2];
    if ((iVar21 == 0) || (piVar24[2] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
    }
  }
  uVar18 = auStack_58._4_4_;
  if (((int *)auStack_58._4_4_ != (int *)0x0) &&
     (iVar21 = *(int *)(auStack_58._4_4_ + 4), *(int *)(auStack_58._4_4_ + 4) = iVar21 + -1,
     iVar21 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._4_4_ + 8) * 4))(auStack_58._4_4_);
    iVar21 = *(int *)(uVar18 + 8);
    if ((iVar21 == 0) || (*(int *)(uVar18 + 8) = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar18 + 0x10) * 4))(uVar18);
    }
  }
  if (_uStack_8 < 0) {
    unnamed_function_14769((undefined8 *)uStack_10);
  }
  _uStack_8 = CONCAT13(6,uStack_8);
  uVar16 = uStack_10 >> 0x30;
  uStack_10._0_6_ = CONCAT24(uRam0014032d,uRam00140329);
  uStack_10 = CONCAT26((short)uVar16,(undefined6)uStack_10) & 0xff00ffffffffffff;
  unnamed_function_7144(&uStack_68,param1 + 400);
  uVar17 = uStack_48;
  uStack_8c = 1;
  uStack_148 = 0x13393e;
  auVar9._4_4_ = uStack_64;
  auVar9._0_4_ = uStack_68;
  auVar9._8_4_ = iStack_60;
  auVar9._12_4_ = uStack_5c;
  uStack_140 = (undefined1)uStack_68;
  uStack_13f = (undefined2)((uint)uStack_68 >> 8);
  cStack_13d = (char)((uint)uStack_68 >> 0x18);
  uStack_138 = auVar9._8_8_;
  uStack_130 = auStack_58._0_4_;
  piStack_12c = auStack_58._4_4_;
  uStack_128 = auStack_58._8_4_;
  piStack_124 = auStack_58._12_4_;
  uStack_48 = 0;
  uStack_120 = (undefined4)uVar17;
  piStack_11c = (int *)((ulonglong)uVar17 >> 0x20);
  puStack_90 = &uStack_148;
  uStack_198 = CONCAT44(1,puStack_90);
  _auStack_58 = ZEXT816(0);
  unnamed_function_5756(apuStack_38,&uStack_198);
  unnamed_function_12909(param1_01,&uStack_10,apuStack_38);
  piVar24 = piStack_14;
  if ((piStack_14 != (int *)0x0) &&
     (iVar21 = piStack_14[1], piStack_14[1] = iVar21 + -1, iVar21 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar21 = piVar24[2];
    if ((iVar21 == 0) || (piVar24[2] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
    }
  }
  piVar24 = piStack_1c;
  if ((piStack_1c != (int *)0x0) &&
     (iVar21 = piStack_1c[1], piStack_1c[1] = iVar21 + -1, iVar21 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
    iVar21 = piVar24[2];
    if ((iVar21 == 0) || (piVar24[2] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
    }
  }
  piVar24 = piStack_24;
  if ((piStack_24 != (int *)0x0) &&
     (iVar21 = piStack_24[1], piStack_24[1] = iVar21 + -1, iVar21 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
    iVar21 = piVar24[2];
    if ((iVar21 == 0) || (piVar24[2] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
    }
  }
  piVar24 = piStack_11c;
  if ((piStack_11c != (int *)0x0) &&
     (iVar21 = piStack_11c[1], piStack_11c[1] = iVar21 + -1, iVar21 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_11c + 8) * 4))(piStack_11c);
    iVar21 = piVar24[2];
    if ((iVar21 == 0) || (piVar24[2] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
    }
  }
  piVar24 = piStack_124;
  if ((piStack_124 != (int *)0x0) &&
     (iVar21 = piStack_124[1], piStack_124[1] = iVar21 + -1, iVar21 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_124 + 8) * 4))(piStack_124);
    iVar21 = piVar24[2];
    if ((iVar21 == 0) || (piVar24[2] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
    }
  }
  piVar24 = piStack_12c;
  if ((piStack_12c != (int *)0x0) &&
     (iVar21 = piStack_12c[1], piStack_12c[1] = iVar21 + -1, iVar21 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_12c + 8) * 4))(piStack_12c);
    iVar21 = piVar24[2];
    if ((iVar21 == 0) || (piVar24[2] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
    }
  }
  piVar24 = uStack_48._4_4_;
  if ((uStack_48._4_4_ != (int *)0x0) &&
     (iVar21 = uStack_48._4_4_[1], uStack_48._4_4_[1] = iVar21 + -1, iVar21 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_48._4_4_ + 8) * 4))(uStack_48._4_4_);
    iVar21 = piVar24[2];
    if ((iVar21 == 0) || (piVar24[2] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
    }
  }
  piVar24 = piStack_4c;
  if ((piStack_4c != (int *)0x0) &&
     (iVar21 = piStack_4c[1], piStack_4c[1] = iVar21 + -1, iVar21 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
    iVar21 = piVar24[2];
    if ((iVar21 == 0) || (piVar24[2] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
    }
  }
  uVar18 = auStack_58._4_4_;
  if (((int *)auStack_58._4_4_ != (int *)0x0) &&
     (iVar21 = *(int *)(auStack_58._4_4_ + 4), *(int *)(auStack_58._4_4_ + 4) = iVar21 + -1,
     iVar21 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._4_4_ + 8) * 4))(auStack_58._4_4_);
    iVar21 = *(int *)(uVar18 + 8);
    if ((iVar21 == 0) || (*(int *)(uVar18 + 8) = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar18 + 0x10) * 4))(uVar18);
    }
  }
  if (_uStack_8 < 0) {
    unnamed_function_14769((undefined8 *)uStack_10);
  }
  unnamed_function_11494
            (*(undefined4 *)(param1 + 0x124),*(double *)(param1 + 400) + 5.0,
             *(double *)(param1 + 0x198) + 5.0,*(double *)(param1 + 0x1a0) + -10.0,
             *(double *)(param1 + 0x1a8) + -10.0);
  _uStack_8 = CONCAT13(7,uStack_8);
  uStack_10 = (ulonglong)CONCAT43(CONCAT31(uRam0014043a,uRam00140436._3_1_),(int3)uRam00140436);
  unnamed_function_7144(&uStack_68,param1 + 0x1b0);
  uVar17 = uStack_48;
  uStack_94 = 1;
  uStack_148 = 0x13393e;
  auVar10._4_4_ = uStack_64;
  auVar10._0_4_ = uStack_68;
  auVar10._8_4_ = iStack_60;
  auVar10._12_4_ = uStack_5c;
  uStack_140 = (undefined1)uStack_68;
  uStack_13f = (undefined2)((uint)uStack_68 >> 8);
  cStack_13d = (char)((uint)uStack_68 >> 0x18);
  uStack_138 = auVar10._8_8_;
  uStack_130 = auStack_58._0_4_;
  piStack_12c = auStack_58._4_4_;
  uStack_128 = auStack_58._8_4_;
  piStack_124 = auStack_58._12_4_;
  uStack_48 = 0;
  uStack_120 = (undefined4)uVar17;
  piStack_11c = (int *)((ulonglong)uVar17 >> 0x20);
  puStack_98 = &uStack_148;
  uStack_1a0 = CONCAT44(1,puStack_98);
  _auStack_58 = ZEXT816(0);
  unnamed_function_5756(apuStack_38,&uStack_1a0);
  unnamed_function_12909(param1_01,&uStack_10,apuStack_38);
  piVar24 = piStack_14;
  if ((piStack_14 != (int *)0x0) &&
     (iVar21 = piStack_14[1], piStack_14[1] = iVar21 + -1, iVar21 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar21 = piVar24[2];
    if ((iVar21 == 0) || (piVar24[2] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
    }
  }
  piVar24 = piStack_1c;
  if ((piStack_1c != (int *)0x0) &&
     (iVar21 = piStack_1c[1], piStack_1c[1] = iVar21 + -1, iVar21 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
    iVar21 = piVar24[2];
    if ((iVar21 == 0) || (piVar24[2] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
    }
  }
  piVar24 = piStack_24;
  if ((piStack_24 != (int *)0x0) &&
     (iVar21 = piStack_24[1], piStack_24[1] = iVar21 + -1, iVar21 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
    iVar21 = piVar24[2];
    if ((iVar21 == 0) || (piVar24[2] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
    }
  }
  piVar24 = piStack_11c;
  if ((piStack_11c != (int *)0x0) &&
     (iVar21 = piStack_11c[1], piStack_11c[1] = iVar21 + -1, iVar21 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_11c + 8) * 4))(piStack_11c);
    iVar21 = piVar24[2];
    if ((iVar21 == 0) || (piVar24[2] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
    }
  }
  piVar24 = piStack_124;
  if ((piStack_124 != (int *)0x0) &&
     (iVar21 = piStack_124[1], piStack_124[1] = iVar21 + -1, iVar21 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_124 + 8) * 4))(piStack_124);
    iVar21 = piVar24[2];
    if ((iVar21 == 0) || (piVar24[2] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
    }
  }
  piVar24 = piStack_12c;
  if ((piStack_12c != (int *)0x0) &&
     (iVar21 = piStack_12c[1], piStack_12c[1] = iVar21 + -1, iVar21 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_12c + 8) * 4))(piStack_12c);
    iVar21 = piVar24[2];
    if ((iVar21 == 0) || (piVar24[2] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
    }
  }
  piVar24 = uStack_48._4_4_;
  if ((uStack_48._4_4_ != (int *)0x0) &&
     (iVar21 = uStack_48._4_4_[1], uStack_48._4_4_[1] = iVar21 + -1, iVar21 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_48._4_4_ + 8) * 4))(uStack_48._4_4_);
    iVar21 = piVar24[2];
    if ((iVar21 == 0) || (piVar24[2] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
    }
  }
  piVar24 = piStack_4c;
  if ((piStack_4c != (int *)0x0) &&
     (iVar21 = piStack_4c[1], piStack_4c[1] = iVar21 + -1, iVar21 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
    iVar21 = piVar24[2];
    if ((iVar21 == 0) || (piVar24[2] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
    }
  }
  uVar18 = auStack_58._4_4_;
  if (((int *)auStack_58._4_4_ != (int *)0x0) &&
     (iVar21 = *(int *)(auStack_58._4_4_ + 4), *(int *)(auStack_58._4_4_ + 4) = iVar21 + -1,
     iVar21 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._4_4_ + 8) * 4))(auStack_58._4_4_);
    iVar21 = *(int *)(uVar18 + 8);
    if ((iVar21 == 0) || (*(int *)(uVar18 + 8) = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar18 + 0x10) * 4))(uVar18);
    }
  }
  if (_uStack_8 < 0) {
    unnamed_function_14769((undefined8 *)uStack_10);
  }
  _uStack_8 = CONCAT13(5,uStack_8);
  uVar16 = uStack_10 >> 0x28;
  uStack_10._0_5_ = CONCAT14(uRam00130900,uRam001308fc);
  uStack_10 = CONCAT35((int3)uVar16,(undefined5)uStack_10) & 0xffff00ffffffffff;
  unnamed_function_11486
            (&uStack_68,*(double *)(param1 + 0x1b0) + 5.0,*(double *)(param1 + 0x1b8) + 4.0,
             *(double *)(param1 + 0x1c0) + -10.0,*(double *)(param1 + 0x1c8) + -8.0);
  uVar17 = uStack_48;
  uStack_9c = 1;
  uStack_148 = 0x13393e;
  auVar11._4_4_ = uStack_64;
  auVar11._0_4_ = uStack_68;
  auVar11._8_4_ = iStack_60;
  auVar11._12_4_ = uStack_5c;
  uStack_140 = (undefined1)uStack_68;
  uStack_13f = (undefined2)((uint)uStack_68 >> 8);
  cStack_13d = (char)((uint)uStack_68 >> 0x18);
  uStack_138 = auVar11._8_8_;
  uStack_130 = auStack_58._0_4_;
  piStack_12c = auStack_58._4_4_;
  uStack_128 = auStack_58._8_4_;
  piStack_124 = auStack_58._12_4_;
  uStack_48 = 0;
  uStack_120 = (undefined4)uVar17;
  piStack_11c = (int *)((ulonglong)uVar17 >> 0x20);
  puStack_a0 = &uStack_148;
  uStack_1a8 = CONCAT44(1,puStack_a0);
  _auStack_58 = ZEXT816(0);
  unnamed_function_5756(apuStack_38,&uStack_1a8);
  unnamed_function_12909(param1_01,&uStack_10,apuStack_38);
  piVar24 = piStack_14;
  if ((piStack_14 != (int *)0x0) &&
     (iVar21 = piStack_14[1], piStack_14[1] = iVar21 + -1, iVar21 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar21 = piVar24[2];
    if ((iVar21 == 0) || (piVar24[2] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
    }
  }
  piVar24 = piStack_1c;
  if ((piStack_1c != (int *)0x0) &&
     (iVar21 = piStack_1c[1], piStack_1c[1] = iVar21 + -1, iVar21 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
    iVar21 = piVar24[2];
    if ((iVar21 == 0) || (piVar24[2] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
    }
  }
  piVar24 = piStack_24;
  if ((piStack_24 != (int *)0x0) &&
     (iVar21 = piStack_24[1], piStack_24[1] = iVar21 + -1, iVar21 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
    iVar21 = piVar24[2];
    if ((iVar21 == 0) || (piVar24[2] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
    }
  }
  piVar24 = piStack_11c;
  if ((piStack_11c != (int *)0x0) &&
     (iVar21 = piStack_11c[1], piStack_11c[1] = iVar21 + -1, iVar21 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_11c + 8) * 4))(piStack_11c);
    iVar21 = piVar24[2];
    if ((iVar21 == 0) || (piVar24[2] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
    }
  }
  piVar24 = piStack_124;
  if ((piStack_124 != (int *)0x0) &&
     (iVar21 = piStack_124[1], piStack_124[1] = iVar21 + -1, iVar21 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_124 + 8) * 4))(piStack_124);
    iVar21 = piVar24[2];
    if ((iVar21 == 0) || (piVar24[2] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
    }
  }
  piVar24 = piStack_12c;
  if ((piStack_12c != (int *)0x0) &&
     (iVar21 = piStack_12c[1], piStack_12c[1] = iVar21 + -1, iVar21 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_12c + 8) * 4))(piStack_12c);
    iVar21 = piVar24[2];
    if ((iVar21 == 0) || (piVar24[2] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
    }
  }
  piVar24 = uStack_48._4_4_;
  if ((uStack_48._4_4_ != (int *)0x0) &&
     (iVar21 = uStack_48._4_4_[1], uStack_48._4_4_[1] = iVar21 + -1, iVar21 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_48._4_4_ + 8) * 4))(uStack_48._4_4_);
    iVar21 = piVar24[2];
    if ((iVar21 == 0) || (piVar24[2] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
    }
  }
  piVar24 = piStack_4c;
  if ((piStack_4c != (int *)0x0) &&
     (iVar21 = piStack_4c[1], piStack_4c[1] = iVar21 + -1, iVar21 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
    iVar21 = piVar24[2];
    if ((iVar21 == 0) || (piVar24[2] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
    }
  }
  uVar18 = auStack_58._4_4_;
  if (((int *)auStack_58._4_4_ != (int *)0x0) &&
     (iVar21 = *(int *)(auStack_58._4_4_ + 4), *(int *)(auStack_58._4_4_ + 4) = iVar21 + -1,
     iVar21 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._4_4_ + 8) * 4))(auStack_58._4_4_);
    iVar21 = *(int *)(uVar18 + 8);
    if ((iVar21 == 0) || (*(int *)(uVar18 + 8) = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar18 + 0x10) * 4))(uVar18);
    }
  }
  if (_uStack_8 < 0) {
    unnamed_function_14769((undefined8 *)uStack_10);
  }
  uStack_10._4_4_ = (uint)(uStack_10 >> 0x20) & 0xffffff00;
  uStack_10 = CONCAT44(uStack_10._4_4_,0x646e6573);
  _uStack_8 = CONCAT13(4,uStack_8);
  unnamed_function_7144(&uStack_68,param1 + 0x1d0);
  uVar17 = uStack_48;
  uStack_a4 = 1;
  uStack_148 = 0x13393e;
  auVar12._4_4_ = uStack_64;
  auVar12._0_4_ = uStack_68;
  auVar12._8_4_ = iStack_60;
  auVar12._12_4_ = uStack_5c;
  uStack_140 = (undefined1)uStack_68;
  uStack_13f = (undefined2)((uint)uStack_68 >> 8);
  cStack_13d = (char)((uint)uStack_68 >> 0x18);
  uStack_138 = auVar12._8_8_;
  uStack_130 = auStack_58._0_4_;
  piStack_12c = auStack_58._4_4_;
  uStack_128 = auStack_58._8_4_;
  piStack_124 = auStack_58._12_4_;
  uStack_48 = 0;
  uStack_120 = (undefined4)uVar17;
  piStack_11c = (int *)((ulonglong)uVar17 >> 0x20);
  puStack_a8 = &uStack_148;
  uStack_1b0 = CONCAT44(1,puStack_a8);
  _auStack_58 = ZEXT816(0);
  unnamed_function_5756(apuStack_38,&uStack_1b0);
  unnamed_function_12909(param1_01,&uStack_10,apuStack_38);
  piVar24 = piStack_14;
  if ((piStack_14 != (int *)0x0) &&
     (iVar21 = piStack_14[1], piStack_14[1] = iVar21 + -1, iVar21 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar21 = piVar24[2];
    if ((iVar21 == 0) || (piVar24[2] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
    }
  }
  piVar24 = piStack_1c;
  if ((piStack_1c != (int *)0x0) &&
     (iVar21 = piStack_1c[1], piStack_1c[1] = iVar21 + -1, iVar21 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
    iVar21 = piVar24[2];
    if ((iVar21 == 0) || (piVar24[2] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
    }
  }
  piVar24 = piStack_24;
  if ((piStack_24 != (int *)0x0) &&
     (iVar21 = piStack_24[1], piStack_24[1] = iVar21 + -1, iVar21 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
    iVar21 = piVar24[2];
    if ((iVar21 == 0) || (piVar24[2] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
    }
  }
  piVar24 = piStack_11c;
  if ((piStack_11c != (int *)0x0) &&
     (iVar21 = piStack_11c[1], piStack_11c[1] = iVar21 + -1, iVar21 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_11c + 8) * 4))(piStack_11c);
    iVar21 = piVar24[2];
    if ((iVar21 == 0) || (piVar24[2] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
    }
  }
  piVar24 = piStack_124;
  if ((piStack_124 != (int *)0x0) &&
     (iVar21 = piStack_124[1], piStack_124[1] = iVar21 + -1, iVar21 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_124 + 8) * 4))(piStack_124);
    iVar21 = piVar24[2];
    if ((iVar21 == 0) || (piVar24[2] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
    }
  }
  piVar24 = piStack_12c;
  if ((piStack_12c != (int *)0x0) &&
     (iVar21 = piStack_12c[1], piStack_12c[1] = iVar21 + -1, iVar21 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_12c + 8) * 4))(piStack_12c);
    iVar21 = piVar24[2];
    if ((iVar21 == 0) || (piVar24[2] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
    }
  }
  piVar24 = uStack_48._4_4_;
  if ((uStack_48._4_4_ != (int *)0x0) &&
     (iVar21 = uStack_48._4_4_[1], uStack_48._4_4_[1] = iVar21 + -1, iVar21 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_48._4_4_ + 8) * 4))(uStack_48._4_4_);
    iVar21 = piVar24[2];
    if ((iVar21 == 0) || (piVar24[2] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
    }
  }
  piVar24 = piStack_4c;
  if ((piStack_4c != (int *)0x0) &&
     (iVar21 = piStack_4c[1], piStack_4c[1] = iVar21 + -1, iVar21 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
    iVar21 = piVar24[2];
    if ((iVar21 == 0) || (piVar24[2] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
    }
  }
  uVar18 = auStack_58._4_4_;
  if (((int *)auStack_58._4_4_ != (int *)0x0) &&
     (iVar21 = *(int *)(auStack_58._4_4_ + 4), *(int *)(auStack_58._4_4_ + 4) = iVar21 + -1,
     iVar21 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._4_4_ + 8) * 4))(auStack_58._4_4_);
    iVar21 = *(int *)(uVar18 + 8);
    if ((iVar21 == 0) || (*(int *)(uVar18 + 8) = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar18 + 0x10) * 4))(uVar18);
    }
  }
  if (_uStack_8 < 0) {
    unnamed_function_14769((undefined8 *)uStack_10);
  }
  uStack_10._4_4_ = (uint)(uStack_10 >> 0x20) & 0xffffff00;
  uStack_10 = CONCAT44(uStack_10._4_4_,0x70697267);
  _uStack_8 = CONCAT13(4,uStack_8);
  unnamed_function_11486(&uStack_68,dVar32 + -18.0,0.0,18.0,18.0);
  uVar17 = uStack_48;
  uStack_ac = 1;
  uStack_148 = 0x13393e;
  auVar13._4_4_ = uStack_64;
  auVar13._0_4_ = uStack_68;
  auVar13._8_4_ = iStack_60;
  auVar13._12_4_ = uStack_5c;
  uStack_140 = (undefined1)uStack_68;
  uStack_13f = (undefined2)((uint)uStack_68 >> 8);
  cStack_13d = (char)((uint)uStack_68 >> 0x18);
  uStack_13c = uStack_64;
  uStack_138 = auVar13._8_8_;
  uStack_130 = auStack_58._0_4_;
  piStack_12c = auStack_58._4_4_;
  uStack_128 = auStack_58._8_4_;
  piStack_124 = auStack_58._12_4_;
  uStack_48 = 0;
  uStack_120 = (undefined4)uVar17;
  piStack_11c = (int *)((ulonglong)uVar17 >> 0x20);
  puStack_b0 = &uStack_148;
  uStack_1b8 = CONCAT44(1,puStack_b0);
  _auStack_58 = ZEXT816(0);
  unnamed_function_5756(apuStack_38,&uStack_1b8);
  unnamed_function_12909(param1_01,&uStack_10,apuStack_38);
  piVar24 = piStack_14;
  if ((piStack_14 != (int *)0x0) &&
     (iVar21 = piStack_14[1], piStack_14[1] = iVar21 + -1, iVar21 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar21 = piVar24[2];
    if ((iVar21 == 0) || (piVar24[2] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
    }
  }
  piVar24 = piStack_1c;
  if ((piStack_1c != (int *)0x0) &&
     (iVar21 = piStack_1c[1], piStack_1c[1] = iVar21 + -1, iVar21 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
    iVar21 = piVar24[2];
    if ((iVar21 == 0) || (piVar24[2] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
    }
  }
  piVar24 = piStack_24;
  if ((piStack_24 != (int *)0x0) &&
     (iVar21 = piStack_24[1], piStack_24[1] = iVar21 + -1, iVar21 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
    iVar21 = piVar24[2];
    if ((iVar21 == 0) || (piVar24[2] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
    }
  }
  piVar24 = piStack_11c;
  if ((piStack_11c != (int *)0x0) &&
     (iVar21 = piStack_11c[1], piStack_11c[1] = iVar21 + -1, iVar21 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_11c + 8) * 4))(piStack_11c);
    iVar21 = piVar24[2];
    if ((iVar21 == 0) || (piVar24[2] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
    }
  }
  piVar24 = piStack_124;
  if ((piStack_124 != (int *)0x0) &&
     (iVar21 = piStack_124[1], piStack_124[1] = iVar21 + -1, iVar21 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_124 + 8) * 4))(piStack_124);
    iVar21 = piVar24[2];
    if ((iVar21 == 0) || (piVar24[2] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
    }
  }
  piVar24 = piStack_12c;
  if ((piStack_12c != (int *)0x0) &&
     (iVar21 = piStack_12c[1], piStack_12c[1] = iVar21 + -1, iVar21 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_12c + 8) * 4))(piStack_12c);
    iVar21 = piVar24[2];
    if ((iVar21 == 0) || (piVar24[2] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
    }
  }
  piVar24 = uStack_48._4_4_;
  if ((uStack_48._4_4_ != (int *)0x0) &&
     (iVar21 = uStack_48._4_4_[1], uStack_48._4_4_[1] = iVar21 + -1, iVar21 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_48._4_4_ + 8) * 4))(uStack_48._4_4_);
    iVar21 = piVar24[2];
    if ((iVar21 == 0) || (piVar24[2] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
    }
  }
  piVar24 = piStack_4c;
  if ((piStack_4c != (int *)0x0) &&
     (iVar21 = piStack_4c[1], piStack_4c[1] = iVar21 + -1, iVar21 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
    iVar21 = piVar24[2];
    if ((iVar21 == 0) || (piVar24[2] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
    }
  }
  uVar18 = auStack_58._4_4_;
  if (((int *)auStack_58._4_4_ != (int *)0x0) &&
     (iVar21 = *(int *)(auStack_58._4_4_ + 4), *(int *)(auStack_58._4_4_ + 4) = iVar21 + -1,
     iVar21 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._4_4_ + 8) * 4))(auStack_58._4_4_);
    iVar21 = *(int *)(uVar18 + 8);
    if ((iVar21 == 0) || (*(int *)(uVar18 + 8) = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar18 + 0x10) * 4))(uVar18);
    }
  }
  if (_uStack_8 < 0) {
    unnamed_function_14769((undefined8 *)uStack_10);
  }
  uVar18 = unnamed_function_8029();
  uStack_b4 = 8;
  uStack_b8 = 0x12f9ce;
  uStack_1c0 = 0x80012f9ce;
  uVar19 = unnamed_function_7014(uVar18,&uStack_1c0);
  uStack_bc = 4;
  uStack_c0 = 0x133248;
  uStack_1c8 = 0x400133248;
  pcVar20 = (char *)unnamed_function_7014(uVar19,&uStack_1c8);
  uStack_c4 = 8;
  uStack_c8 = 0x12f9ce;
  dVar31 = *(double *)(pcVar20 + 8);
  cVar1 = *pcVar20;
  uStack_1d0 = 0x80012f9ce;
  uVar19 = unnamed_function_7014(uVar18,&uStack_1d0);
  uStack_cc = 5;
  uStack_d0 = 0x132c89;
  uStack_1d8 = 0x500132c89;
  pcVar20 = (char *)unnamed_function_7014(uVar19,&uStack_1d8);
  uStack_d4 = 6;
  uStack_d8 = 0x132d10;
  dVar30 = *(double *)(pcVar20 + 8);
  cVar2 = *pcVar20;
  uStack_1e0 = 0x600132d10;
  pcVar20 = (char *)unnamed_function_7014(uVar18,&uStack_1e0);
  cVar3 = *pcVar20;
  dVar32 = *(double *)(pcVar20 + 8);
  if (*(int *)(param1 + 0x134) != 0) {
    iVar21 = *(int *)(param1 + 0x134) * 0x14;
    puVar27 = (undefined4 *)(*(int *)(param1 + 0x130) + 0xc);
    do {
      export::_ZNSt3__29to_stringEi(&uStack_10,*puVar27);
      puVar22 = (undefined8 *)
                export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                          (&uStack_10,0,0x1480cd,3);
      iStack_60 = *(int *)(puVar22 + 1);
      uStack_68 = (undefined4)*puVar22;
      uStack_64 = (undefined4)((ulonglong)*puVar22 >> 0x20);
      *puVar22 = 0;
      *(undefined4 *)(puVar22 + 1) = 0;
      uStack_128 = 0;
      piStack_124 = (int *)0x0;
      uStack_120 = 0;
      piStack_11c = (int *)0x0;
      uStack_138 = 0;
      uStack_130 = 0;
      piStack_12c = (int *)0x0;
      uStack_dc = 1;
      uStack_140 = 1;
      uStack_148 = 0x14467c;
      puStack_e0 = &uStack_148;
      uStack_1e8 = CONCAT44(1,puStack_e0);
      unnamed_function_5756(apuStack_38,&uStack_1e8);
      unnamed_function_12909(param1_01,&uStack_68,apuStack_38);
      piVar24 = piStack_14;
      if ((piStack_14 != (int *)0x0) &&
         (iVar29 = piStack_14[1], piStack_14[1] = iVar29 + -1, iVar29 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
        iVar29 = piVar24[2];
        if ((iVar29 == 0) || (piVar24[2] = iVar29 + -1, iVar29 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
        }
      }
      piVar24 = piStack_1c;
      if ((piStack_1c != (int *)0x0) &&
         (iVar29 = piStack_1c[1], piStack_1c[1] = iVar29 + -1, iVar29 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
        iVar29 = piVar24[2];
        if ((iVar29 == 0) || (piVar24[2] = iVar29 + -1, iVar29 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
        }
      }
      piVar24 = piStack_24;
      if ((piStack_24 != (int *)0x0) &&
         (iVar29 = piStack_24[1], piStack_24[1] = iVar29 + -1, iVar29 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
        iVar29 = piVar24[2];
        if ((iVar29 == 0) || (piVar24[2] = iVar29 + -1, iVar29 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
        }
      }
      piVar24 = piStack_11c;
      if ((piStack_11c != (int *)0x0) &&
         (iVar29 = piStack_11c[1], piStack_11c[1] = iVar29 + -1, iVar29 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_11c + 8) * 4))(piStack_11c);
        iVar29 = piVar24[2];
        if ((iVar29 == 0) || (piVar24[2] = iVar29 + -1, iVar29 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
        }
      }
      piVar24 = piStack_124;
      if ((piStack_124 != (int *)0x0) &&
         (iVar29 = piStack_124[1], piStack_124[1] = iVar29 + -1, iVar29 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_124 + 8) * 4))(piStack_124);
        iVar29 = piVar24[2];
        if ((iVar29 == 0) || (piVar24[2] = iVar29 + -1, iVar29 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
        }
      }
      piVar24 = piStack_12c;
      if ((piStack_12c != (int *)0x0) &&
         (iVar29 = piStack_12c[1], piStack_12c[1] = iVar29 + -1, iVar29 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_12c + 8) * 4))(piStack_12c);
        iVar29 = piVar24[2];
        if ((iVar29 == 0) || (piVar24[2] = iVar29 + -1, iVar29 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
        }
      }
      if (iStack_60 < 0) {
        unnamed_function_14769(uStack_68);
      }
      if (_uStack_8 < 0) {
        unnamed_function_14769((undefined8 *)uStack_10);
      }
      puVar27 = puVar27 + 5;
      iVar21 = iVar21 + -0x14;
    } while (iVar21 != 0);
  }
  if (1 < (byte)(cVar1 - 1U)) {
    dVar31 = 0.0;
  }
  if (1 < (byte)(cVar3 - 1U)) {
    dVar32 = 0.0;
  }
  iVar21 = unnamed_function_11495(param1);
  if (iVar21 == 0) {
    param1_00 = (undefined1 (*) [16])export::_Znwm(0x10);
    *param1_00 = ZEXT816(0x100000002) << 0x40;
    iVar21 = 0x10;
  }
  else {
    param1_00 = (undefined1 (*) [16])export::_Znwm(0x18);
    *(undefined8 *)param1_00[1] = 0x200000002;
    *param1_00 = ZEXT816(0x100000001) << 0x40;
    iVar21 = 0x18;
  }
  if (1 < (byte)(cVar2 - 1U)) {
    dVar30 = 0.0;
  }
  iVar29 = 0;
  while( true ) {
    iVar25 = *(int *)((int)(*param1_00 + iVar29) + 4);
    export::_ZNSt3__29to_stringEi(&uStack_148,*(undefined4 *)(*param1_00 + iVar29));
    puVar22 = (undefined8 *)
              export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                        (&uStack_148,0,0x1480cd,3);
    _uStack_8 = *(int *)(puVar22 + 1);
    uStack_10 = *puVar22;
    *puVar22 = 0;
    *(undefined4 *)(puVar22 + 1) = 0;
    if (cStack_13d < '\0') {
      unnamed_function_14769(uStack_148);
    }
    uStack_130 = 0;
    piStack_12c = (int *)0x0;
    uStack_128 = 0;
    piStack_124 = (int *)0x0;
    uStack_120 = 0;
    piStack_11c = (int *)0x0;
    uStack_138 = 0x3ff0000000000000;
    uStack_140 = 1;
    uStack_148 = 0x14467c;
    iVar25 = iVar25 * 0x20;
    dVar33 = *(double *)(iVar25 + 0x1cf170);
    unnamed_function_11486(&uStack_68,*(double *)(iVar25 + 0x1cf160),5.0,dVar33,dVar32);
    uStack_f0 = uStack_48;
    auStack_110._4_4_ = uStack_64;
    auStack_110._0_4_ = uStack_68;
    auStack_110._8_4_ = iStack_60;
    auStack_110._12_4_ = uStack_5c;
    uStack_e4 = 2;
    uStack_118 = 0x13393e;
    _auStack_100 = _auStack_58;
    uStack_48 = 0;
    puStack_e8 = &uStack_148;
    uStack_1f0 = CONCAT44(2,puStack_e8);
    _auStack_58 = ZEXT816(0);
    unnamed_function_5756(apuStack_38,&uStack_1f0);
    unnamed_function_12909(param1_01,&uStack_10,apuStack_38);
    piVar24 = piStack_14;
    if ((piStack_14 != (int *)0x0) &&
       (iVar25 = piStack_14[1], piStack_14[1] = iVar25 + -1, iVar25 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar25 = piVar24[2];
      if ((iVar25 == 0) || (piVar24[2] = iVar25 + -1, iVar25 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
      }
    }
    piVar24 = piStack_1c;
    if ((piStack_1c != (int *)0x0) &&
       (iVar25 = piStack_1c[1], piStack_1c[1] = iVar25 + -1, iVar25 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
      iVar25 = piVar24[2];
      if ((iVar25 == 0) || (piVar24[2] = iVar25 + -1, iVar25 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
      }
    }
    piVar24 = piStack_24;
    if ((piStack_24 != (int *)0x0) &&
       (iVar25 = piStack_24[1], piStack_24[1] = iVar25 + -1, iVar25 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
      iVar25 = piVar24[2];
      if ((iVar25 == 0) || (piVar24[2] = iVar25 + -1, iVar25 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
      }
    }
    piVar24 = uStack_f0._4_4_;
    if ((uStack_f0._4_4_ != (int *)0x0) &&
       (iVar25 = uStack_f0._4_4_[1], uStack_f0._4_4_[1] = iVar25 + -1, iVar25 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_f0._4_4_ + 8) * 4))(uStack_f0._4_4_);
      iVar25 = piVar24[2];
      if ((iVar25 == 0) || (piVar24[2] = iVar25 + -1, iVar25 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
      }
    }
    piVar24 = piStack_f4;
    if ((piStack_f4 != (int *)0x0) &&
       (iVar25 = piStack_f4[1], piStack_f4[1] = iVar25 + -1, iVar25 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 8) * 4))(piStack_f4);
      iVar25 = piVar24[2];
      if ((iVar25 == 0) || (piVar24[2] = iVar25 + -1, iVar25 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
      }
    }
    uVar18 = auStack_100._4_4_;
    if (((int *)auStack_100._4_4_ != (int *)0x0) &&
       (iVar25 = *(int *)(auStack_100._4_4_ + 4), *(int *)(auStack_100._4_4_ + 4) = iVar25 + -1,
       iVar25 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_100._4_4_ + 8) * 4))(auStack_100._4_4_);
      iVar25 = *(int *)(uVar18 + 8);
      if ((iVar25 == 0) || (*(int *)(uVar18 + 8) = iVar25 + -1, iVar25 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar18 + 0x10) * 4))(uVar18);
      }
    }
    piVar24 = piStack_11c;
    if ((piStack_11c != (int *)0x0) &&
       (iVar25 = piStack_11c[1], piStack_11c[1] = iVar25 + -1, iVar25 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_11c + 8) * 4))(piStack_11c);
      iVar25 = piVar24[2];
      if ((iVar25 == 0) || (piVar24[2] = iVar25 + -1, iVar25 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
      }
    }
    piVar24 = piStack_124;
    if ((piStack_124 != (int *)0x0) &&
       (iVar25 = piStack_124[1], piStack_124[1] = iVar25 + -1, iVar25 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_124 + 8) * 4))(piStack_124);
      iVar25 = piVar24[2];
      if ((iVar25 == 0) || (piVar24[2] = iVar25 + -1, iVar25 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
      }
    }
    piVar24 = piStack_12c;
    if ((piStack_12c != (int *)0x0) &&
       (iVar25 = piStack_12c[1], piStack_12c[1] = iVar25 + -1, iVar25 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_12c + 8) * 4))(piStack_12c);
      iVar25 = piVar24[2];
      if ((iVar25 == 0) || (piVar24[2] = iVar25 + -1, iVar25 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
      }
    }
    piVar24 = uStack_48._4_4_;
    if ((uStack_48._4_4_ != (int *)0x0) &&
       (iVar25 = uStack_48._4_4_[1], uStack_48._4_4_[1] = iVar25 + -1, iVar25 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_48._4_4_ + 8) * 4))(uStack_48._4_4_);
      iVar25 = piVar24[2];
      if ((iVar25 == 0) || (piVar24[2] = iVar25 + -1, iVar25 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
      }
    }
    piVar24 = piStack_4c;
    if ((piStack_4c != (int *)0x0) &&
       (iVar25 = piStack_4c[1], piStack_4c[1] = iVar25 + -1, iVar25 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
      iVar25 = piVar24[2];
      if ((iVar25 == 0) || (piVar24[2] = iVar25 + -1, iVar25 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
      }
    }
    uVar18 = auStack_58._4_4_;
    if (((int *)auStack_58._4_4_ != (int *)0x0) &&
       (iVar25 = *(int *)(auStack_58._4_4_ + 4), *(int *)(auStack_58._4_4_ + 4) = iVar25 + -1,
       iVar25 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._4_4_ + 8) * 4))(auStack_58._4_4_);
      iVar25 = *(int *)(uVar18 + 8);
      if ((iVar25 == 0) || (*(int *)(uVar18 + 8) = iVar25 + -1, iVar25 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar18 + 0x10) * 4))(uVar18);
      }
    }
    iVar28 = (int)cStack_5;
    iVar25 = uStack_10._4_4_;
    if (-1 < iVar28) {
      iVar25 = iVar28;
    }
    uVar26 = iVar25 + 4;
    if (0x7fffffee < uVar26) break;
    puVar22 = (undefined8 *)uStack_10;
    if (uVar26 < 0xb) {
      uStack_14c = CONCAT13((char)uVar26,(undefined3)uStack_14c);
      ppppuVar23 = &pppuStack_154;
    }
    else {
      ppppuVar23 = (undefined4 ****)export::_Znwm((uVar26 & 0x7ffffff0) + 0x10);
      uStack_14c = (uVar26 & 0x7ffffff0) + 0x80000010;
      pppuStack_154 = ppppuVar23;
      uStack_150 = uVar26;
    }
    if (iVar25 != 0) {
      if (-1 < iVar28) {
        puVar22 = &uStack_10;
      }
      memory_copy(0,0,iVar25,puVar22,ppppuVar23);
    }
    *(undefined1 *)((undefined4 *)((int)ppppuVar23 + iVar25) + 1) = 0;
    *(undefined4 *)((int)ppppuVar23 + iVar25) = 0x7472612e;
    unnamed_function_11486(&uStack_68,-dVar31,0.0,dVar30 + dVar31 + dVar33,dVar32);
    uVar17 = uStack_48;
    auVar14._4_4_ = uStack_64;
    auVar14._0_4_ = uStack_68;
    auVar14._8_4_ = iStack_60;
    auVar14._12_4_ = uStack_5c;
    uStack_140 = (undefined1)uStack_68;
    uStack_13f = (undefined2)((uint)uStack_68 >> 8);
    cStack_13d = (char)((uint)uStack_68 >> 0x18);
    uStack_13c = uStack_64;
    uStack_138 = auVar14._8_8_;
    uStack_158 = 1;
    uStack_148 = 0x13393e;
    uStack_130 = auStack_58._0_4_;
    piStack_12c = auStack_58._4_4_;
    uStack_128 = auStack_58._8_4_;
    piStack_124 = auStack_58._12_4_;
    uStack_48 = 0;
    uStack_120 = (undefined4)uVar17;
    piStack_11c = (int *)((ulonglong)uVar17 >> 0x20);
    puStack_15c = &uStack_148;
    uStack_1f8 = CONCAT44(1,puStack_15c);
    _auStack_58 = ZEXT816(0);
    unnamed_function_5756(apuStack_38,&uStack_1f8);
    unnamed_function_12909(param1_01,&pppuStack_154,apuStack_38);
    piVar24 = piStack_14;
    if ((piStack_14 != (int *)0x0) &&
       (iVar25 = piStack_14[1], piStack_14[1] = iVar25 + -1, iVar25 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar25 = piVar24[2];
      if ((iVar25 == 0) || (piVar24[2] = iVar25 + -1, iVar25 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
      }
    }
    piVar24 = piStack_1c;
    if ((piStack_1c != (int *)0x0) &&
       (iVar25 = piStack_1c[1], piStack_1c[1] = iVar25 + -1, iVar25 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
      iVar25 = piVar24[2];
      if ((iVar25 == 0) || (piVar24[2] = iVar25 + -1, iVar25 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
      }
    }
    piVar24 = piStack_24;
    if ((piStack_24 != (int *)0x0) &&
       (iVar25 = piStack_24[1], piStack_24[1] = iVar25 + -1, iVar25 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
      iVar25 = piVar24[2];
      if ((iVar25 == 0) || (piVar24[2] = iVar25 + -1, iVar25 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
      }
    }
    piVar24 = piStack_11c;
    if ((piStack_11c != (int *)0x0) &&
       (iVar25 = piStack_11c[1], piStack_11c[1] = iVar25 + -1, iVar25 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_11c + 8) * 4))(piStack_11c);
      iVar25 = piVar24[2];
      if ((iVar25 == 0) || (piVar24[2] = iVar25 + -1, iVar25 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
      }
    }
    piVar24 = piStack_124;
    if ((piStack_124 != (int *)0x0) &&
       (iVar25 = piStack_124[1], piStack_124[1] = iVar25 + -1, iVar25 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_124 + 8) * 4))(piStack_124);
      iVar25 = piVar24[2];
      if ((iVar25 == 0) || (piVar24[2] = iVar25 + -1, iVar25 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
      }
    }
    piVar24 = piStack_12c;
    if ((piStack_12c != (int *)0x0) &&
       (iVar25 = piStack_12c[1], piStack_12c[1] = iVar25 + -1, iVar25 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_12c + 8) * 4))(piStack_12c);
      iVar25 = piVar24[2];
      if ((iVar25 == 0) || (piVar24[2] = iVar25 + -1, iVar25 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
      }
    }
    piVar24 = uStack_48._4_4_;
    if ((uStack_48._4_4_ != (int *)0x0) &&
       (iVar25 = uStack_48._4_4_[1], uStack_48._4_4_[1] = iVar25 + -1, iVar25 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_48._4_4_ + 8) * 4))(uStack_48._4_4_);
      iVar25 = piVar24[2];
      if ((iVar25 == 0) || (piVar24[2] = iVar25 + -1, iVar25 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
      }
    }
    piVar24 = piStack_4c;
    if ((piStack_4c != (int *)0x0) &&
       (iVar25 = piStack_4c[1], piStack_4c[1] = iVar25 + -1, iVar25 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
      iVar25 = piVar24[2];
      if ((iVar25 == 0) || (piVar24[2] = iVar25 + -1, iVar25 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
      }
    }
    uVar18 = auStack_58._4_4_;
    if (((int *)auStack_58._4_4_ != (int *)0x0) &&
       (iVar25 = *(int *)(auStack_58._4_4_ + 4), *(int *)(auStack_58._4_4_ + 4) = iVar25 + -1,
       iVar25 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._4_4_ + 8) * 4))(auStack_58._4_4_);
      iVar25 = *(int *)(uVar18 + 8);
      if ((iVar25 == 0) || (*(int *)(uVar18 + 8) = iVar25 + -1, iVar25 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar18 + 0x10) * 4))(uVar18);
      }
    }
    if (uStack_14c < 0) {
      unnamed_function_14769(pppuStack_154);
    }
    iVar28 = (int)cStack_5;
    iVar25 = uStack_10._4_4_;
    if (-1 < iVar28) {
      iVar25 = iVar28;
    }
    uVar26 = iVar25 + 5;
    if (0x7fffffee < uVar26) break;
    puVar22 = (undefined8 *)uStack_10;
    if (uVar26 < 0xb) {
      uStack_14c = CONCAT13((char)uVar26,(undefined3)uStack_14c);
      ppppuVar23 = &pppuStack_154;
    }
    else {
      ppppuVar23 = (undefined4 ****)export::_Znwm((uVar26 & 0x7ffffff0) + 0x10);
      uStack_14c = (uVar26 & 0x7ffffff0) + 0x80000010;
      pppuStack_154 = ppppuVar23;
      uStack_150 = uVar26;
    }
    if (iVar25 != 0) {
      if (-1 < iVar28) {
        puVar22 = &uStack_10;
      }
      memory_copy(0,0,iVar25,puVar22,ppppuVar23);
    }
    puVar27 = (undefined4 *)((int)ppppuVar23 + iVar25);
    *(undefined1 *)((int)puVar27 + 5) = 0;
    *(undefined1 *)(puVar27 + 1) = uRam00130730;
    *puVar27 = uRam0013072c;
    unnamed_function_11486(&uStack_68,0.0,4.0,dVar33,dVar32 + -4.0);
    uVar17 = uStack_48;
    auVar15._4_4_ = uStack_64;
    auVar15._0_4_ = uStack_68;
    auVar15._8_4_ = iStack_60;
    auVar15._12_4_ = uStack_5c;
    uStack_140 = (undefined1)uStack_68;
    uStack_13f = (undefined2)((uint)uStack_68 >> 8);
    cStack_13d = (char)((uint)uStack_68 >> 0x18);
    uStack_13c = uStack_64;
    uStack_138 = auVar15._8_8_;
    uStack_160 = 1;
    uStack_148 = 0x13393e;
    uStack_130 = auStack_58._0_4_;
    piStack_12c = auStack_58._4_4_;
    uStack_128 = auStack_58._8_4_;
    piStack_124 = auStack_58._12_4_;
    uStack_48 = 0;
    uStack_120 = (undefined4)uVar17;
    piStack_11c = (int *)((ulonglong)uVar17 >> 0x20);
    puStack_164 = &uStack_148;
    uStack_200 = CONCAT44(1,puStack_164);
    _auStack_58 = ZEXT816(0);
    unnamed_function_5756(apuStack_38,&uStack_200);
    unnamed_function_12909(param1_01,&pppuStack_154,apuStack_38);
    piVar24 = piStack_14;
    if ((piStack_14 != (int *)0x0) &&
       (iVar25 = piStack_14[1], piStack_14[1] = iVar25 + -1, iVar25 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar25 = piVar24[2];
      if ((iVar25 == 0) || (piVar24[2] = iVar25 + -1, iVar25 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
      }
    }
    piVar24 = piStack_1c;
    if ((piStack_1c != (int *)0x0) &&
       (iVar25 = piStack_1c[1], piStack_1c[1] = iVar25 + -1, iVar25 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
      iVar25 = piVar24[2];
      if ((iVar25 == 0) || (piVar24[2] = iVar25 + -1, iVar25 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
      }
    }
    piVar24 = piStack_24;
    if ((piStack_24 != (int *)0x0) &&
       (iVar25 = piStack_24[1], piStack_24[1] = iVar25 + -1, iVar25 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
      iVar25 = piVar24[2];
      if ((iVar25 == 0) || (piVar24[2] = iVar25 + -1, iVar25 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
      }
    }
    piVar24 = piStack_11c;
    if ((piStack_11c != (int *)0x0) &&
       (iVar25 = piStack_11c[1], piStack_11c[1] = iVar25 + -1, iVar25 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_11c + 8) * 4))(piStack_11c);
      iVar25 = piVar24[2];
      if ((iVar25 == 0) || (piVar24[2] = iVar25 + -1, iVar25 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
      }
    }
    piVar24 = piStack_124;
    if ((piStack_124 != (int *)0x0) &&
       (iVar25 = piStack_124[1], piStack_124[1] = iVar25 + -1, iVar25 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_124 + 8) * 4))(piStack_124);
      iVar25 = piVar24[2];
      if ((iVar25 == 0) || (piVar24[2] = iVar25 + -1, iVar25 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
      }
    }
    piVar24 = piStack_12c;
    if ((piStack_12c != (int *)0x0) &&
       (iVar25 = piStack_12c[1], piStack_12c[1] = iVar25 + -1, iVar25 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_12c + 8) * 4))(piStack_12c);
      iVar25 = piVar24[2];
      if ((iVar25 == 0) || (piVar24[2] = iVar25 + -1, iVar25 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
      }
    }
    piVar24 = uStack_48._4_4_;
    if ((uStack_48._4_4_ != (int *)0x0) &&
       (iVar25 = uStack_48._4_4_[1], uStack_48._4_4_[1] = iVar25 + -1, iVar25 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_48._4_4_ + 8) * 4))(uStack_48._4_4_);
      iVar25 = piVar24[2];
      if ((iVar25 == 0) || (piVar24[2] = iVar25 + -1, iVar25 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
      }
    }
    piVar24 = piStack_4c;
    if ((piStack_4c != (int *)0x0) &&
       (iVar25 = piStack_4c[1], piStack_4c[1] = iVar25 + -1, iVar25 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
      iVar25 = piVar24[2];
      if ((iVar25 == 0) || (piVar24[2] = iVar25 + -1, iVar25 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
      }
    }
    uVar18 = auStack_58._4_4_;
    if (((int *)auStack_58._4_4_ != (int *)0x0) &&
       (iVar25 = *(int *)(auStack_58._4_4_ + 4), *(int *)(auStack_58._4_4_ + 4) = iVar25 + -1,
       iVar25 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._4_4_ + 8) * 4))(auStack_58._4_4_);
      iVar25 = *(int *)(uVar18 + 8);
      if ((iVar25 == 0) || (*(int *)(uVar18 + 8) = iVar25 + -1, iVar25 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar18 + 0x10) * 4))(uVar18);
      }
    }
    if (uStack_14c < 0) {
      unnamed_function_14769(pppuStack_154);
    }
    if (_uStack_8 < 0) {
      unnamed_function_14769((undefined8 *)uStack_10);
    }
    iVar29 = iVar29 + 8;
    if (iVar21 == iVar29) {
      unnamed_function_14769(param1_00);
      piVar24 = (int *)unnamed_function_11489(param1);
      uVar26 = piVar24[1];
      uStack_144 = 0;
      uStack_140 = 0;
      uStack_13f = 0;
      cStack_13d = 0;
      uStack_148 = 0;
      apuStack_38[0] = &uStack_148;
      uVar34 = (uVar26 - (int)FLOOR(*(double *)(param1 + 0x260) / 14.0)) - 5;
      if (uVar26 < uVar34) {
        uVar34 = 0;
      }
      unnamed_function_11492
                (apuStack_38[0],*piVar24 + uVar34 * 0x28,*piVar24 + uVar26 * 0x28,
                 (int)(uVar26 * 0x28 + uVar34 * -0x28) / 0x28);
      unnamed_function_11490(*(undefined4 *)(param1 + 0x120),apuStack_38[0]);
      unnamed_function_11493(apuStack_38);
      unnamed_function_11463(param1);
      return;
    }
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F11463   WASM index 11463  Address 0x80c460d8 */

void unnamed_function_11463(int param1)

{
  byte bVar1;
  bool bVar2;
  ulonglong uVar3;
  int *piVar4;
  undefined4 in_register_20000004;
  undefined8 uVar5;
  uint uVar6;
  undefined2 *puVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  double dVar11;
  double dVar12;
  undefined4 param1_00;
  uint uVar13;
  uint uVar14;
  int iVar15;
  double dVar16;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined4 auStack_110 [2];
  undefined1 auStack_108 [16];
  undefined4 uStack_f8;
  int *piStack_f4;
  undefined4 uStack_f0;
  int *piStack_ec;
  undefined4 uStack_e8;
  int *piStack_e4;
  undefined4 uStack_e0;
  undefined1 uStack_d8;
  double dStack_d0;
  undefined8 uStack_c8;
  undefined1 auStack_c0 [12];
  int *piStack_b4;
  undefined4 *puStack_b0;
  undefined4 uStack_ac;
  undefined4 *puStack_a8;
  undefined4 uStack_a4;
  undefined4 *puStack_a0;
  undefined4 uStack_9c;
  undefined4 *puStack_98;
  undefined4 uStack_94;
  undefined8 uStack_90;
  undefined4 uStack_88;
  undefined4 *puStack_80;
  undefined4 uStack_7c;
  undefined4 *puStack_78;
  undefined4 uStack_74;
  undefined4 *puStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined1 uStack_64;
  undefined1 uStack_63;
  undefined1 uStack_62;
  undefined4 uStack_61;
  char cStack_5d;
  undefined4 uStack_5c;
  undefined1 auStack_58 [12];
  int *piStack_4c;
  undefined8 uStack_48;
  undefined4 *puStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [20];
  int *piStack_24;
  int *piStack_1c;
  int *piStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  dVar16 = 0.0;
  uStack_9c = 1;
  bVar1 = *(byte *)(param1 + 0x210);
  uStack_64 = 0;
  uStack_68 = 0x6e65706f;
  cStack_5d = '\x04';
  puStack_a0 = auStack_110;
  uStack_118 = CONCAT44(1,puStack_a0);
  uStack_f8 = 0;
  piStack_f4 = (int *)0x0;
  auStack_108[0] = 1;
  auStack_110[0] = 0x14467c;
  uStack_f0 = 0;
  piStack_ec = (int *)0x0;
  uStack_e8 = 0;
  piStack_e4 = (int *)0x0;
  bVar2 = 0.16 < *(double *)(param1 + 0x218);
  auStack_108._8_8_ = (double)(bVar1 & 1 | bVar2);
  unnamed_function_5756(auStack_38,&uStack_118);
  iVar8 = param1 + 0x30;
  unnamed_function_12909(iVar8,&uStack_68,auStack_38);
  piVar4 = piStack_14;
  if ((piStack_14 != (int *)0x0) &&
     (iVar10 = piStack_14[1], piStack_14[1] = iVar10 + -1, iVar10 == 0)) {
    uVar5 = CONCAT44(in_register_20000004,piStack_14);
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar5);
    in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
    iVar10 = piVar4[2];
    if ((iVar10 == 0) || (piVar4[2] = iVar10 + -1, iVar10 == 0)) {
      uVar5 = CONCAT44(in_register_20000004,piVar4);
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar5);
      in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
  }
  piVar4 = piStack_1c;
  if ((piStack_1c != (int *)0x0) &&
     (iVar10 = piStack_1c[1], piStack_1c[1] = iVar10 + -1, iVar10 == 0)) {
    uVar5 = CONCAT44(in_register_20000004,piStack_1c);
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(uVar5);
    in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
    iVar10 = piVar4[2];
    if ((iVar10 == 0) || (piVar4[2] = iVar10 + -1, iVar10 == 0)) {
      uVar5 = CONCAT44(in_register_20000004,piVar4);
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar5);
      in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
  }
  piVar4 = piStack_24;
  if ((piStack_24 != (int *)0x0) &&
     (iVar10 = piStack_24[1], piStack_24[1] = iVar10 + -1, iVar10 == 0)) {
    uVar5 = CONCAT44(in_register_20000004,piStack_24);
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(uVar5);
    in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
    iVar10 = piVar4[2];
    if ((iVar10 == 0) || (piVar4[2] = iVar10 + -1, iVar10 == 0)) {
      uVar5 = CONCAT44(in_register_20000004,piVar4);
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar5);
      in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
  }
  piVar4 = piStack_e4;
  if ((piStack_e4 != (int *)0x0) &&
     (iVar10 = piStack_e4[1], piStack_e4[1] = iVar10 + -1, iVar10 == 0)) {
    uVar5 = CONCAT44(in_register_20000004,piStack_e4);
    (**(code **)((ulonglong)*(uint *)(*piStack_e4 + 8) * 4))(uVar5);
    in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
    iVar10 = piVar4[2];
    if ((iVar10 == 0) || (piVar4[2] = iVar10 + -1, iVar10 == 0)) {
      uVar5 = CONCAT44(in_register_20000004,piVar4);
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar5);
      in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
  }
  piVar4 = piStack_ec;
  if ((piStack_ec != (int *)0x0) &&
     (iVar10 = piStack_ec[1], piStack_ec[1] = iVar10 + -1, iVar10 == 0)) {
    uVar5 = CONCAT44(in_register_20000004,piStack_ec);
    (**(code **)((ulonglong)*(uint *)(*piStack_ec + 8) * 4))(uVar5);
    in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
    iVar10 = piVar4[2];
    if ((iVar10 == 0) || (piVar4[2] = iVar10 + -1, iVar10 == 0)) {
      uVar5 = CONCAT44(in_register_20000004,piVar4);
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar5);
      in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
  }
  piVar4 = piStack_f4;
  if ((piStack_f4 != (int *)0x0) &&
     (iVar10 = piStack_f4[1], piStack_f4[1] = iVar10 + -1, iVar10 == 0)) {
    uVar5 = CONCAT44(in_register_20000004,piStack_f4);
    (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 8) * 4))(uVar5);
    in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
    iVar10 = piVar4[2];
    if ((iVar10 == 0) || (piVar4[2] = iVar10 + -1, iVar10 == 0)) {
      uVar5 = CONCAT44(in_register_20000004,piVar4);
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar5);
      in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
  }
  if (cStack_5d < '\0') {
    unnamed_function_14769(uStack_68);
  }
  cStack_5d = '\x06';
  uStack_62 = 0;
  uStack_68 = uRam00146989;
  uStack_64 = (undefined1)uRam0014698d;
  uStack_63 = (undefined1)((ushort)uRam0014698d >> 8);
  uStack_a4 = 1;
  uStack_f8 = 0;
  piStack_f4 = (int *)0x0;
  auStack_108._8_8_ = (double)(((bVar1 | bVar2) ^ 0xff) & 1);
  auStack_108[0] = 1;
  auStack_110[0] = 0x14467c;
  uStack_f0 = 0;
  piStack_ec = (int *)0x0;
  uStack_e8 = 0;
  piStack_e4 = (int *)0x0;
  puStack_a8 = auStack_110;
  uStack_120 = CONCAT44(1,puStack_a8);
  unnamed_function_5756(auStack_38,&uStack_120);
  unnamed_function_12909(iVar8,&uStack_68,auStack_38);
  piVar4 = piStack_14;
  if ((piStack_14 != (int *)0x0) &&
     (iVar10 = piStack_14[1], piStack_14[1] = iVar10 + -1, iVar10 == 0)) {
    uVar5 = CONCAT44(in_register_20000004,piStack_14);
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar5);
    in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
    iVar10 = piVar4[2];
    if ((iVar10 == 0) || (piVar4[2] = iVar10 + -1, iVar10 == 0)) {
      uVar5 = CONCAT44(in_register_20000004,piVar4);
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar5);
      in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
  }
  piVar4 = piStack_1c;
  if ((piStack_1c != (int *)0x0) &&
     (iVar10 = piStack_1c[1], piStack_1c[1] = iVar10 + -1, iVar10 == 0)) {
    uVar5 = CONCAT44(in_register_20000004,piStack_1c);
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(uVar5);
    in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
    iVar10 = piVar4[2];
    if ((iVar10 == 0) || (piVar4[2] = iVar10 + -1, iVar10 == 0)) {
      uVar5 = CONCAT44(in_register_20000004,piVar4);
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar5);
      in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
  }
  piVar4 = piStack_24;
  if ((piStack_24 != (int *)0x0) &&
     (iVar10 = piStack_24[1], piStack_24[1] = iVar10 + -1, iVar10 == 0)) {
    uVar5 = CONCAT44(in_register_20000004,piStack_24);
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(uVar5);
    in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
    iVar10 = piVar4[2];
    if ((iVar10 == 0) || (piVar4[2] = iVar10 + -1, iVar10 == 0)) {
      uVar5 = CONCAT44(in_register_20000004,piVar4);
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar5);
      in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
  }
  piVar4 = piStack_e4;
  if ((piStack_e4 != (int *)0x0) &&
     (iVar10 = piStack_e4[1], piStack_e4[1] = iVar10 + -1, iVar10 == 0)) {
    uVar5 = CONCAT44(in_register_20000004,piStack_e4);
    (**(code **)((ulonglong)*(uint *)(*piStack_e4 + 8) * 4))(uVar5);
    in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
    iVar10 = piVar4[2];
    if ((iVar10 == 0) || (piVar4[2] = iVar10 + -1, iVar10 == 0)) {
      uVar5 = CONCAT44(in_register_20000004,piVar4);
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar5);
      in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
  }
  piVar4 = piStack_ec;
  if ((piStack_ec != (int *)0x0) &&
     (iVar10 = piStack_ec[1], piStack_ec[1] = iVar10 + -1, iVar10 == 0)) {
    uVar5 = CONCAT44(in_register_20000004,piStack_ec);
    (**(code **)((ulonglong)*(uint *)(*piStack_ec + 8) * 4))(uVar5);
    in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
    iVar10 = piVar4[2];
    if ((iVar10 == 0) || (piVar4[2] = iVar10 + -1, iVar10 == 0)) {
      uVar5 = CONCAT44(in_register_20000004,piVar4);
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar5);
      in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
  }
  piVar4 = piStack_f4;
  if ((piStack_f4 != (int *)0x0) &&
     (iVar10 = piStack_f4[1], piStack_f4[1] = iVar10 + -1, iVar10 == 0)) {
    uVar5 = CONCAT44(in_register_20000004,piStack_f4);
    (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 8) * 4))(uVar5);
    in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
    iVar10 = piVar4[2];
    if ((iVar10 == 0) || (piVar4[2] = iVar10 + -1, iVar10 == 0)) {
      uVar5 = CONCAT44(in_register_20000004,piVar4);
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar5);
      in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
  }
  if (cStack_5d < '\0') {
    unnamed_function_14769(uStack_68);
  }
  if ((bVar1 & 1) == 0 && !bVar2) {
    unnamed_function_11487(*(undefined4 *)(param1 + 300),0);
  }
  else {
    unnamed_function_11487(*(undefined4 *)(param1 + 300),(uint)(*(int *)(param1 + 0x220) == 2));
    dVar11 = *(double *)(param1 + 0x260) + 150.0;
    dVar12 = *(double *)(param1 + 0x218);
    if (0.0 < dVar12) {
      dVar16 = dVar12 * dVar12;
      if (*(char *)(param1 + 0x210) == '\0') {
        dVar16 = 1.0 - dVar12 * dVar12;
      }
      dVar16 = dVar16 * 3.141592653589793 * 0.5;
      dVar12 = unnamed_function_14710(dVar16);
      in_register_20000004 = (undefined4)((ulonglong)dVar16 >> 0x20);
      dVar16 = dVar11 * dVar12 * dVar12;
    }
    uStack_10._4_4_ = uStack_10._4_4_ & 0xffffff00;
    uStack_10 = CONCAT44(uStack_10._4_4_,0x6e65706f);
    uStack_8 = CONCAT13(4,(undefined3)uStack_8);
    dVar11 = dVar11 - dVar16;
    if (dVar11 <= 0.0) {
      dVar11 = 0.0;
    }
    unnamed_function_11486
              (&uStack_68,0.0,*(double *)(param1 + 0x168) - dVar11,*(double *)(param1 + 0x160),
               dVar11);
    uVar5 = uStack_48;
    uStack_ac = 2;
    auStack_110[0] = 0x13393e;
    uStack_e0 = 0x132900;
    uStack_c8 = 0;
    uStack_d8 = 1;
    _auStack_c0 = ZEXT816(0);
    auStack_108[4] = uStack_64;
    auStack_108._0_4_ = uStack_68;
    auStack_108[5] = uStack_63;
    auStack_108[6] = uStack_62;
    auStack_108._7_4_ = uStack_61;
    auStack_108[0xb] = cStack_5d;
    auStack_108._12_4_ = uStack_5c;
    uStack_f8 = auStack_58._0_4_;
    piStack_f4 = auStack_58._4_4_;
    uStack_f0 = auStack_58._8_4_;
    piStack_ec = auStack_58._12_4_;
    uStack_48 = 0;
    uStack_e8 = (undefined4)uVar5;
    piStack_e4 = (int *)((ulonglong)uVar5 >> 0x20);
    dStack_d0 = (double)*(byte *)(param1 + 0x210);
    puStack_b0 = auStack_110;
    uStack_128 = CONCAT44(2,puStack_b0);
    _auStack_58 = ZEXT816(0);
    unnamed_function_5756(auStack_38,&uStack_128);
    unnamed_function_12909(iVar8,&uStack_10,auStack_38);
    piVar4 = piStack_14;
    if ((piStack_14 != (int *)0x0) &&
       (iVar8 = piStack_14[1], piStack_14[1] = iVar8 + -1, iVar8 == 0)) {
      uVar5 = CONCAT44(in_register_20000004,piStack_14);
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar5);
      in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      iVar8 = piVar4[2];
      if ((iVar8 == 0) || (piVar4[2] = iVar8 + -1, iVar8 == 0)) {
        uVar5 = CONCAT44(in_register_20000004,piVar4);
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar5);
        in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      }
    }
    piVar4 = piStack_1c;
    if ((piStack_1c != (int *)0x0) &&
       (iVar8 = piStack_1c[1], piStack_1c[1] = iVar8 + -1, iVar8 == 0)) {
      uVar5 = CONCAT44(in_register_20000004,piStack_1c);
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(uVar5);
      in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      iVar8 = piVar4[2];
      if ((iVar8 == 0) || (piVar4[2] = iVar8 + -1, iVar8 == 0)) {
        uVar5 = CONCAT44(in_register_20000004,piVar4);
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar5);
        in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      }
    }
    piVar4 = piStack_24;
    if ((piStack_24 != (int *)0x0) &&
       (iVar8 = piStack_24[1], piStack_24[1] = iVar8 + -1, iVar8 == 0)) {
      uVar5 = CONCAT44(in_register_20000004,piStack_24);
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(uVar5);
      in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      iVar8 = piVar4[2];
      if ((iVar8 == 0) || (piVar4[2] = iVar8 + -1, iVar8 == 0)) {
        uVar5 = CONCAT44(in_register_20000004,piVar4);
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar5);
        in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      }
    }
    piVar4 = piStack_b4;
    if ((piStack_b4 != (int *)0x0) &&
       (iVar8 = piStack_b4[1], piStack_b4[1] = iVar8 + -1, iVar8 == 0)) {
      uVar5 = CONCAT44(in_register_20000004,piStack_b4);
      (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 8) * 4))(uVar5);
      in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      iVar8 = piVar4[2];
      if ((iVar8 == 0) || (piVar4[2] = iVar8 + -1, iVar8 == 0)) {
        uVar5 = CONCAT44(in_register_20000004,piVar4);
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar5);
        in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      }
    }
    uVar9 = auStack_c0._4_4_;
    if (((int *)auStack_c0._4_4_ != (int *)0x0) &&
       (iVar8 = *(int *)(auStack_c0._4_4_ + 4), *(int *)(auStack_c0._4_4_ + 4) = iVar8 + -1,
       iVar8 == 0)) {
      uVar5 = CONCAT44(in_register_20000004,auStack_c0._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c0._4_4_ + 8) * 4))(uVar5);
      in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      iVar8 = *(int *)(uVar9 + 8);
      if ((iVar8 == 0) || (*(int *)(uVar9 + 8) = iVar8 + -1, iVar8 == 0)) {
        uVar5 = CONCAT44(in_register_20000004,uVar9);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar5);
        in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      }
    }
    piVar4 = uStack_c8._4_4_;
    if ((uStack_c8._4_4_ != (int *)0x0) &&
       (iVar8 = uStack_c8._4_4_[1], uStack_c8._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
      uVar5 = CONCAT44(in_register_20000004,uStack_c8._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_c8._4_4_ + 8) * 4))(uVar5);
      in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      iVar8 = piVar4[2];
      if ((iVar8 == 0) || (piVar4[2] = iVar8 + -1, iVar8 == 0)) {
        uVar5 = CONCAT44(in_register_20000004,piVar4);
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar5);
        in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      }
    }
    piVar4 = piStack_e4;
    if ((piStack_e4 != (int *)0x0) &&
       (iVar8 = piStack_e4[1], piStack_e4[1] = iVar8 + -1, iVar8 == 0)) {
      uVar5 = CONCAT44(in_register_20000004,piStack_e4);
      (**(code **)((ulonglong)*(uint *)(*piStack_e4 + 8) * 4))(uVar5);
      in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      iVar8 = piVar4[2];
      if ((iVar8 == 0) || (piVar4[2] = iVar8 + -1, iVar8 == 0)) {
        uVar5 = CONCAT44(in_register_20000004,piVar4);
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar5);
        in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      }
    }
    piVar4 = piStack_ec;
    if ((piStack_ec != (int *)0x0) &&
       (iVar8 = piStack_ec[1], piStack_ec[1] = iVar8 + -1, iVar8 == 0)) {
      uVar5 = CONCAT44(in_register_20000004,piStack_ec);
      (**(code **)((ulonglong)*(uint *)(*piStack_ec + 8) * 4))(uVar5);
      in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      iVar8 = piVar4[2];
      if ((iVar8 == 0) || (piVar4[2] = iVar8 + -1, iVar8 == 0)) {
        uVar5 = CONCAT44(in_register_20000004,piVar4);
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar5);
        in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      }
    }
    piVar4 = piStack_f4;
    if ((piStack_f4 != (int *)0x0) &&
       (iVar8 = piStack_f4[1], piStack_f4[1] = iVar8 + -1, iVar8 == 0)) {
      uVar5 = CONCAT44(in_register_20000004,piStack_f4);
      (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 8) * 4))(uVar5);
      in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      iVar8 = piVar4[2];
      if ((iVar8 == 0) || (piVar4[2] = iVar8 + -1, iVar8 == 0)) {
        uVar5 = CONCAT44(in_register_20000004,piVar4);
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar5);
        in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      }
    }
    piVar4 = uStack_48._4_4_;
    if ((uStack_48._4_4_ != (int *)0x0) &&
       (iVar8 = uStack_48._4_4_[1], uStack_48._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
      uVar5 = CONCAT44(in_register_20000004,uStack_48._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_48._4_4_ + 8) * 4))(uVar5);
      in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      iVar8 = piVar4[2];
      if ((iVar8 == 0) || (piVar4[2] = iVar8 + -1, iVar8 == 0)) {
        uVar5 = CONCAT44(in_register_20000004,piVar4);
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar5);
        in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      }
    }
    piVar4 = piStack_4c;
    if ((piStack_4c != (int *)0x0) &&
       (iVar8 = piStack_4c[1], piStack_4c[1] = iVar8 + -1, iVar8 == 0)) {
      uVar5 = CONCAT44(in_register_20000004,piStack_4c);
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(uVar5);
      in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      iVar8 = piVar4[2];
      if ((iVar8 == 0) || (piVar4[2] = iVar8 + -1, iVar8 == 0)) {
        uVar5 = CONCAT44(in_register_20000004,piVar4);
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar5);
        in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      }
    }
    uVar9 = auStack_58._4_4_;
    if (((int *)auStack_58._4_4_ != (int *)0x0) &&
       (iVar8 = *(int *)(auStack_58._4_4_ + 4), *(int *)(auStack_58._4_4_ + 4) = iVar8 + -1,
       iVar8 == 0)) {
      uVar5 = CONCAT44(in_register_20000004,auStack_58._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._4_4_ + 8) * 4))(uVar5);
      in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      iVar8 = *(int *)(uVar9 + 8);
      if ((iVar8 == 0) || (*(int *)(uVar9 + 8) = iVar8 + -1, iVar8 == 0)) {
        uVar5 = CONCAT44(in_register_20000004,uVar9);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar5);
        in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      }
    }
    if (uStack_8 < 0) {
      unnamed_function_14769((undefined4)uStack_10);
    }
    iVar8 = *(int *)(param1 + 300);
    dVar11 = *(double *)(param1 + 0x168);
    dVar12 = dVar11 + -150.0;
    *(double *)(iVar8 + 0x50) = dVar12;
    uVar9 = *(undefined4 *)(iVar8 + 4);
    uStack_8 = CONCAT13(5,(undefined3)uStack_8);
    uVar3 = uStack_10 >> 0x28;
    uStack_10._0_5_ = CONCAT14(uRam0012ec3b,uRam0012ec37);
    uStack_10 = CONCAT35((int3)uVar3,(undefined5)uStack_10) & 0xffff00ffffffffff;
    unnamed_function_11486
              (&uStack_68,*(double *)(param1 + 0x160),dVar16 + (dVar11 - (dVar12 + 150.0)),293.0,
               dVar12 + 150.0);
    uVar5 = uStack_48;
    uStack_3c = 1;
    auStack_110[0] = 0x13393e;
    auStack_108[4] = uStack_64;
    auStack_108._0_4_ = uStack_68;
    auStack_108[5] = uStack_63;
    auStack_108[6] = uStack_62;
    auStack_108._7_4_ = uStack_61;
    auStack_108[0xb] = cStack_5d;
    auStack_108._12_4_ = uStack_5c;
    uStack_f8 = auStack_58._0_4_;
    piStack_f4 = auStack_58._4_4_;
    uStack_f0 = auStack_58._8_4_;
    piStack_ec = auStack_58._12_4_;
    uStack_48 = 0;
    uStack_e8 = (undefined4)uVar5;
    piStack_e4 = (int *)((ulonglong)uVar5 >> 0x20);
    puStack_40 = auStack_110;
    uStack_130 = CONCAT44(1,puStack_40);
    _auStack_58 = ZEXT816(0);
    unnamed_function_5756(auStack_38,&uStack_130);
    unnamed_function_12909(uVar9,&uStack_10,auStack_38);
    piVar4 = piStack_14;
    if ((piStack_14 != (int *)0x0) &&
       (iVar10 = piStack_14[1], piStack_14[1] = iVar10 + -1, iVar10 == 0)) {
      uVar5 = CONCAT44(in_register_20000004,piStack_14);
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar5);
      in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      iVar10 = piVar4[2];
      if ((iVar10 == 0) || (piVar4[2] = iVar10 + -1, iVar10 == 0)) {
        uVar5 = CONCAT44(in_register_20000004,piVar4);
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar5);
        in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      }
    }
    piVar4 = piStack_1c;
    if ((piStack_1c != (int *)0x0) &&
       (iVar10 = piStack_1c[1], piStack_1c[1] = iVar10 + -1, iVar10 == 0)) {
      uVar5 = CONCAT44(in_register_20000004,piStack_1c);
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(uVar5);
      in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      iVar10 = piVar4[2];
      if ((iVar10 == 0) || (piVar4[2] = iVar10 + -1, iVar10 == 0)) {
        uVar5 = CONCAT44(in_register_20000004,piVar4);
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar5);
        in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      }
    }
    piVar4 = piStack_24;
    if ((piStack_24 != (int *)0x0) &&
       (iVar10 = piStack_24[1], piStack_24[1] = iVar10 + -1, iVar10 == 0)) {
      uVar5 = CONCAT44(in_register_20000004,piStack_24);
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(uVar5);
      in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      iVar10 = piVar4[2];
      if ((iVar10 == 0) || (piVar4[2] = iVar10 + -1, iVar10 == 0)) {
        uVar5 = CONCAT44(in_register_20000004,piVar4);
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar5);
        in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      }
    }
    piVar4 = piStack_e4;
    if ((piStack_e4 != (int *)0x0) &&
       (iVar10 = piStack_e4[1], piStack_e4[1] = iVar10 + -1, iVar10 == 0)) {
      uVar5 = CONCAT44(in_register_20000004,piStack_e4);
      (**(code **)((ulonglong)*(uint *)(*piStack_e4 + 8) * 4))(uVar5);
      in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      iVar10 = piVar4[2];
      if ((iVar10 == 0) || (piVar4[2] = iVar10 + -1, iVar10 == 0)) {
        uVar5 = CONCAT44(in_register_20000004,piVar4);
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar5);
        in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      }
    }
    piVar4 = piStack_ec;
    if ((piStack_ec != (int *)0x0) &&
       (iVar10 = piStack_ec[1], piStack_ec[1] = iVar10 + -1, iVar10 == 0)) {
      uVar5 = CONCAT44(in_register_20000004,piStack_ec);
      (**(code **)((ulonglong)*(uint *)(*piStack_ec + 8) * 4))(uVar5);
      in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      iVar10 = piVar4[2];
      if ((iVar10 == 0) || (piVar4[2] = iVar10 + -1, iVar10 == 0)) {
        uVar5 = CONCAT44(in_register_20000004,piVar4);
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar5);
        in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      }
    }
    piVar4 = piStack_f4;
    if ((piStack_f4 != (int *)0x0) &&
       (iVar10 = piStack_f4[1], piStack_f4[1] = iVar10 + -1, iVar10 == 0)) {
      uVar5 = CONCAT44(in_register_20000004,piStack_f4);
      (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 8) * 4))(uVar5);
      in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      iVar10 = piVar4[2];
      if ((iVar10 == 0) || (piVar4[2] = iVar10 + -1, iVar10 == 0)) {
        uVar5 = CONCAT44(in_register_20000004,piVar4);
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar5);
        in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      }
    }
    piVar4 = uStack_48._4_4_;
    if ((uStack_48._4_4_ != (int *)0x0) &&
       (iVar10 = uStack_48._4_4_[1], uStack_48._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
      uVar5 = CONCAT44(in_register_20000004,uStack_48._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_48._4_4_ + 8) * 4))(uVar5);
      in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      iVar10 = piVar4[2];
      if ((iVar10 == 0) || (piVar4[2] = iVar10 + -1, iVar10 == 0)) {
        uVar5 = CONCAT44(in_register_20000004,piVar4);
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar5);
        in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      }
    }
    piVar4 = piStack_4c;
    if ((piStack_4c != (int *)0x0) &&
       (iVar10 = piStack_4c[1], piStack_4c[1] = iVar10 + -1, iVar10 == 0)) {
      uVar5 = CONCAT44(in_register_20000004,piStack_4c);
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(uVar5);
      in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      iVar10 = piVar4[2];
      if ((iVar10 == 0) || (piVar4[2] = iVar10 + -1, iVar10 == 0)) {
        uVar5 = CONCAT44(in_register_20000004,piVar4);
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar5);
        in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      }
    }
    uVar9 = auStack_58._4_4_;
    if (((int *)auStack_58._4_4_ != (int *)0x0) &&
       (iVar10 = *(int *)(auStack_58._4_4_ + 4), *(int *)(auStack_58._4_4_ + 4) = iVar10 + -1,
       iVar10 == 0)) {
      uVar5 = CONCAT44(in_register_20000004,auStack_58._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._4_4_ + 8) * 4))(uVar5);
      in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      iVar10 = *(int *)(uVar9 + 8);
      if ((iVar10 == 0) || (*(int *)(uVar9 + 8) = iVar10 + -1, iVar10 == 0)) {
        uVar5 = CONCAT44(in_register_20000004,uVar9);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar5);
        in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      }
    }
    if (uStack_8 < 0) {
      unnamed_function_14769((undefined4)uStack_10);
    }
    uVar9 = *(undefined4 *)(iVar8 + 4);
    uStack_8 = CONCAT13(6,(undefined3)uStack_8);
    uVar3 = uStack_10 >> 0x30;
    uStack_10._0_6_ = CONCAT24(uRam00143919,uRam00143915);
    uStack_10 = CONCAT26((short)uVar3,(undefined6)uStack_10) & 0xff00ffffffffffff;
    unnamed_function_11486(&uStack_68,0.0,15.0,293.0,dVar12 + 135.0);
    uVar5 = uStack_48;
    uStack_6c = 1;
    auStack_110[0] = 0x13393e;
    auStack_108[4] = uStack_64;
    auStack_108._0_4_ = uStack_68;
    auStack_108[5] = uStack_63;
    auStack_108[6] = uStack_62;
    auStack_108._7_4_ = uStack_61;
    auStack_108[0xb] = cStack_5d;
    auStack_108._12_4_ = uStack_5c;
    uStack_f8 = auStack_58._0_4_;
    piStack_f4 = auStack_58._4_4_;
    uStack_f0 = auStack_58._8_4_;
    piStack_ec = auStack_58._12_4_;
    uStack_48 = 0;
    uStack_e8 = (undefined4)uVar5;
    piStack_e4 = (int *)((ulonglong)uVar5 >> 0x20);
    puStack_70 = auStack_110;
    uStack_138 = CONCAT44(1,puStack_70);
    _auStack_58 = ZEXT816(0);
    unnamed_function_5756(auStack_38,&uStack_138);
    unnamed_function_12909(uVar9,&uStack_10,auStack_38);
    piVar4 = piStack_14;
    if ((piStack_14 != (int *)0x0) &&
       (iVar10 = piStack_14[1], piStack_14[1] = iVar10 + -1, iVar10 == 0)) {
      uVar5 = CONCAT44(in_register_20000004,piStack_14);
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar5);
      in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      iVar10 = piVar4[2];
      if ((iVar10 == 0) || (piVar4[2] = iVar10 + -1, iVar10 == 0)) {
        uVar5 = CONCAT44(in_register_20000004,piVar4);
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar5);
        in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      }
    }
    piVar4 = piStack_1c;
    if ((piStack_1c != (int *)0x0) &&
       (iVar10 = piStack_1c[1], piStack_1c[1] = iVar10 + -1, iVar10 == 0)) {
      uVar5 = CONCAT44(in_register_20000004,piStack_1c);
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(uVar5);
      in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      iVar10 = piVar4[2];
      if ((iVar10 == 0) || (piVar4[2] = iVar10 + -1, iVar10 == 0)) {
        uVar5 = CONCAT44(in_register_20000004,piVar4);
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar5);
        in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      }
    }
    piVar4 = piStack_24;
    if ((piStack_24 != (int *)0x0) &&
       (iVar10 = piStack_24[1], piStack_24[1] = iVar10 + -1, iVar10 == 0)) {
      uVar5 = CONCAT44(in_register_20000004,piStack_24);
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(uVar5);
      in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      iVar10 = piVar4[2];
      if ((iVar10 == 0) || (piVar4[2] = iVar10 + -1, iVar10 == 0)) {
        uVar5 = CONCAT44(in_register_20000004,piVar4);
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar5);
        in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      }
    }
    piVar4 = piStack_e4;
    if ((piStack_e4 != (int *)0x0) &&
       (iVar10 = piStack_e4[1], piStack_e4[1] = iVar10 + -1, iVar10 == 0)) {
      uVar5 = CONCAT44(in_register_20000004,piStack_e4);
      (**(code **)((ulonglong)*(uint *)(*piStack_e4 + 8) * 4))(uVar5);
      in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      iVar10 = piVar4[2];
      if ((iVar10 == 0) || (piVar4[2] = iVar10 + -1, iVar10 == 0)) {
        uVar5 = CONCAT44(in_register_20000004,piVar4);
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar5);
        in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      }
    }
    piVar4 = piStack_ec;
    if ((piStack_ec != (int *)0x0) &&
       (iVar10 = piStack_ec[1], piStack_ec[1] = iVar10 + -1, iVar10 == 0)) {
      uVar5 = CONCAT44(in_register_20000004,piStack_ec);
      (**(code **)((ulonglong)*(uint *)(*piStack_ec + 8) * 4))(uVar5);
      in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      iVar10 = piVar4[2];
      if ((iVar10 == 0) || (piVar4[2] = iVar10 + -1, iVar10 == 0)) {
        uVar5 = CONCAT44(in_register_20000004,piVar4);
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar5);
        in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      }
    }
    piVar4 = piStack_f4;
    if ((piStack_f4 != (int *)0x0) &&
       (iVar10 = piStack_f4[1], piStack_f4[1] = iVar10 + -1, iVar10 == 0)) {
      uVar5 = CONCAT44(in_register_20000004,piStack_f4);
      (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 8) * 4))(uVar5);
      in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      iVar10 = piVar4[2];
      if ((iVar10 == 0) || (piVar4[2] = iVar10 + -1, iVar10 == 0)) {
        uVar5 = CONCAT44(in_register_20000004,piVar4);
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar5);
        in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      }
    }
    piVar4 = uStack_48._4_4_;
    if ((uStack_48._4_4_ != (int *)0x0) &&
       (iVar10 = uStack_48._4_4_[1], uStack_48._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
      uVar5 = CONCAT44(in_register_20000004,uStack_48._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_48._4_4_ + 8) * 4))(uVar5);
      in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      iVar10 = piVar4[2];
      if ((iVar10 == 0) || (piVar4[2] = iVar10 + -1, iVar10 == 0)) {
        uVar5 = CONCAT44(in_register_20000004,piVar4);
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar5);
        in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      }
    }
    piVar4 = piStack_4c;
    if ((piStack_4c != (int *)0x0) &&
       (iVar10 = piStack_4c[1], piStack_4c[1] = iVar10 + -1, iVar10 == 0)) {
      uVar5 = CONCAT44(in_register_20000004,piStack_4c);
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(uVar5);
      in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      iVar10 = piVar4[2];
      if ((iVar10 == 0) || (piVar4[2] = iVar10 + -1, iVar10 == 0)) {
        uVar5 = CONCAT44(in_register_20000004,piVar4);
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar5);
        in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      }
    }
    uVar9 = auStack_58._4_4_;
    if (((int *)auStack_58._4_4_ != (int *)0x0) &&
       (iVar10 = *(int *)(auStack_58._4_4_ + 4), *(int *)(auStack_58._4_4_ + 4) = iVar10 + -1,
       iVar10 == 0)) {
      uVar5 = CONCAT44(in_register_20000004,auStack_58._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._4_4_ + 8) * 4))(uVar5);
      in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      iVar10 = *(int *)(uVar9 + 8);
      if ((iVar10 == 0) || (*(int *)(uVar9 + 8) = iVar10 + -1, iVar10 == 0)) {
        uVar5 = CONCAT44(in_register_20000004,uVar9);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar5);
        in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      }
    }
    if (uStack_8 < 0) {
      unnamed_function_14769((undefined4)uStack_10);
    }
    uVar9 = *(undefined4 *)(iVar8 + 4);
    uStack_10._4_4_ = (uint)(uStack_10 >> 0x20) & 0xffffff00;
    uStack_10 = CONCAT44(uStack_10._4_4_,0x786f4262);
    uStack_8 = CONCAT13(4,(undefined3)uStack_8);
    unnamed_function_11486(&uStack_68,-1.0,32.0,290.0,dVar12 + 91.0);
    uVar5 = uStack_48;
    uStack_74 = 1;
    auStack_110[0] = 0x13393e;
    auStack_108[4] = uStack_64;
    auStack_108._0_4_ = uStack_68;
    auStack_108[5] = uStack_63;
    auStack_108[6] = uStack_62;
    auStack_108._7_4_ = uStack_61;
    auStack_108[0xb] = cStack_5d;
    auStack_108._12_4_ = uStack_5c;
    uStack_f8 = auStack_58._0_4_;
    piStack_f4 = auStack_58._4_4_;
    uStack_f0 = auStack_58._8_4_;
    piStack_ec = auStack_58._12_4_;
    uStack_48 = 0;
    uStack_e8 = (undefined4)uVar5;
    piStack_e4 = (int *)((ulonglong)uVar5 >> 0x20);
    puStack_78 = auStack_110;
    uStack_140 = CONCAT44(1,puStack_78);
    _auStack_58 = ZEXT816(0);
    unnamed_function_5756(auStack_38,&uStack_140);
    unnamed_function_12909(uVar9,&uStack_10,auStack_38);
    piVar4 = piStack_14;
    if ((piStack_14 != (int *)0x0) &&
       (iVar10 = piStack_14[1], piStack_14[1] = iVar10 + -1, iVar10 == 0)) {
      uVar5 = CONCAT44(in_register_20000004,piStack_14);
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar5);
      in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      iVar10 = piVar4[2];
      if ((iVar10 == 0) || (piVar4[2] = iVar10 + -1, iVar10 == 0)) {
        uVar5 = CONCAT44(in_register_20000004,piVar4);
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar5);
        in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      }
    }
    piVar4 = piStack_1c;
    if ((piStack_1c != (int *)0x0) &&
       (iVar10 = piStack_1c[1], piStack_1c[1] = iVar10 + -1, iVar10 == 0)) {
      uVar5 = CONCAT44(in_register_20000004,piStack_1c);
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(uVar5);
      in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      iVar10 = piVar4[2];
      if ((iVar10 == 0) || (piVar4[2] = iVar10 + -1, iVar10 == 0)) {
        uVar5 = CONCAT44(in_register_20000004,piVar4);
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar5);
        in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      }
    }
    piVar4 = piStack_24;
    if ((piStack_24 != (int *)0x0) &&
       (iVar10 = piStack_24[1], piStack_24[1] = iVar10 + -1, iVar10 == 0)) {
      uVar5 = CONCAT44(in_register_20000004,piStack_24);
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(uVar5);
      in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      iVar10 = piVar4[2];
      if ((iVar10 == 0) || (piVar4[2] = iVar10 + -1, iVar10 == 0)) {
        uVar5 = CONCAT44(in_register_20000004,piVar4);
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar5);
        in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      }
    }
    piVar4 = piStack_e4;
    if ((piStack_e4 != (int *)0x0) &&
       (iVar10 = piStack_e4[1], piStack_e4[1] = iVar10 + -1, iVar10 == 0)) {
      uVar5 = CONCAT44(in_register_20000004,piStack_e4);
      (**(code **)((ulonglong)*(uint *)(*piStack_e4 + 8) * 4))(uVar5);
      in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      iVar10 = piVar4[2];
      if ((iVar10 == 0) || (piVar4[2] = iVar10 + -1, iVar10 == 0)) {
        uVar5 = CONCAT44(in_register_20000004,piVar4);
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar5);
        in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      }
    }
    piVar4 = piStack_ec;
    if ((piStack_ec != (int *)0x0) &&
       (iVar10 = piStack_ec[1], piStack_ec[1] = iVar10 + -1, iVar10 == 0)) {
      uVar5 = CONCAT44(in_register_20000004,piStack_ec);
      (**(code **)((ulonglong)*(uint *)(*piStack_ec + 8) * 4))(uVar5);
      in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      iVar10 = piVar4[2];
      if ((iVar10 == 0) || (piVar4[2] = iVar10 + -1, iVar10 == 0)) {
        uVar5 = CONCAT44(in_register_20000004,piVar4);
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar5);
        in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      }
    }
    piVar4 = piStack_f4;
    if ((piStack_f4 != (int *)0x0) &&
       (iVar10 = piStack_f4[1], piStack_f4[1] = iVar10 + -1, iVar10 == 0)) {
      uVar5 = CONCAT44(in_register_20000004,piStack_f4);
      (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 8) * 4))(uVar5);
      in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      iVar10 = piVar4[2];
      if ((iVar10 == 0) || (piVar4[2] = iVar10 + -1, iVar10 == 0)) {
        uVar5 = CONCAT44(in_register_20000004,piVar4);
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar5);
        in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      }
    }
    piVar4 = uStack_48._4_4_;
    if ((uStack_48._4_4_ != (int *)0x0) &&
       (iVar10 = uStack_48._4_4_[1], uStack_48._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
      uVar5 = CONCAT44(in_register_20000004,uStack_48._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_48._4_4_ + 8) * 4))(uVar5);
      in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      iVar10 = piVar4[2];
      if ((iVar10 == 0) || (piVar4[2] = iVar10 + -1, iVar10 == 0)) {
        uVar5 = CONCAT44(in_register_20000004,piVar4);
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar5);
        in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      }
    }
    piVar4 = piStack_4c;
    if ((piStack_4c != (int *)0x0) &&
       (iVar10 = piStack_4c[1], piStack_4c[1] = iVar10 + -1, iVar10 == 0)) {
      uVar5 = CONCAT44(in_register_20000004,piStack_4c);
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(uVar5);
      in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      iVar10 = piVar4[2];
      if ((iVar10 == 0) || (piVar4[2] = iVar10 + -1, iVar10 == 0)) {
        uVar5 = CONCAT44(in_register_20000004,piVar4);
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar5);
        in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      }
    }
    uVar9 = auStack_58._4_4_;
    if (((int *)auStack_58._4_4_ != (int *)0x0) &&
       (iVar10 = *(int *)(auStack_58._4_4_ + 4), *(int *)(auStack_58._4_4_ + 4) = iVar10 + -1,
       iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._4_4_ + 8) * 4))
                (CONCAT44(in_register_20000004,auStack_58._4_4_));
      iVar10 = *(int *)(uVar9 + 8);
      if ((iVar10 == 0) || (*(int *)(uVar9 + 8) = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar9);
      }
    }
    if (uStack_8 < 0) {
      unnamed_function_14769((undefined4)uStack_10);
    }
    uVar9 = *(undefined4 *)(iVar8 + 4);
    uStack_8 = CONCAT13(5,(undefined3)uStack_8);
    uVar3 = uStack_10 >> 0x28;
    uStack_10._0_5_ = CONCAT14(uRam00130d54,uRam00130d50);
    uStack_10 = CONCAT35((int3)uVar3,(undefined5)uStack_10) & 0xffff00ffffffffff;
    unnamed_function_11486(&uStack_68,4.0,37.0,280.0,dVar12 + 91.0 + -10.0);
    uVar5 = uStack_48;
    uStack_7c = 1;
    auStack_110[0] = 0x13393e;
    auStack_108[4] = uStack_64;
    auStack_108._0_4_ = uStack_68;
    auStack_108[5] = uStack_63;
    auStack_108[6] = uStack_62;
    auStack_108._7_4_ = uStack_61;
    auStack_108[0xb] = cStack_5d;
    auStack_108._12_4_ = uStack_5c;
    uStack_f8 = auStack_58._0_4_;
    piStack_f4 = auStack_58._4_4_;
    uStack_f0 = auStack_58._8_4_;
    piStack_ec = auStack_58._12_4_;
    uStack_48 = 0;
    uStack_e8 = (undefined4)uVar5;
    piStack_e4 = (int *)((ulonglong)uVar5 >> 0x20);
    puStack_80 = auStack_110;
    uStack_148 = CONCAT44(1,puStack_80);
    _auStack_58 = ZEXT816(0);
    unnamed_function_5756(auStack_38,&uStack_148);
    unnamed_function_12909(uVar9,&uStack_10,auStack_38);
    piVar4 = piStack_14;
    if ((piStack_14 != (int *)0x0) &&
       (iVar10 = piStack_14[1], piStack_14[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar10 = piVar4[2];
      if ((iVar10 == 0) || (piVar4[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    piVar4 = piStack_1c;
    if ((piStack_1c != (int *)0x0) &&
       (iVar10 = piStack_1c[1], piStack_1c[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
      iVar10 = piVar4[2];
      if ((iVar10 == 0) || (piVar4[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    piVar4 = piStack_24;
    if ((piStack_24 != (int *)0x0) &&
       (iVar10 = piStack_24[1], piStack_24[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
      iVar10 = piVar4[2];
      if ((iVar10 == 0) || (piVar4[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    piVar4 = piStack_e4;
    if ((piStack_e4 != (int *)0x0) &&
       (iVar10 = piStack_e4[1], piStack_e4[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_e4 + 8) * 4))(piStack_e4);
      iVar10 = piVar4[2];
      if ((iVar10 == 0) || (piVar4[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    piVar4 = piStack_ec;
    if ((piStack_ec != (int *)0x0) &&
       (iVar10 = piStack_ec[1], piStack_ec[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_ec + 8) * 4))(piStack_ec);
      iVar10 = piVar4[2];
      if ((iVar10 == 0) || (piVar4[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    piVar4 = piStack_f4;
    if ((piStack_f4 != (int *)0x0) &&
       (iVar10 = piStack_f4[1], piStack_f4[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 8) * 4))(piStack_f4);
      iVar10 = piVar4[2];
      if ((iVar10 == 0) || (piVar4[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    piVar4 = uStack_48._4_4_;
    if ((uStack_48._4_4_ != (int *)0x0) &&
       (iVar10 = uStack_48._4_4_[1], uStack_48._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_48._4_4_ + 8) * 4))(uStack_48._4_4_);
      iVar10 = piVar4[2];
      if ((iVar10 == 0) || (piVar4[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    piVar4 = piStack_4c;
    if ((piStack_4c != (int *)0x0) &&
       (iVar10 = piStack_4c[1], piStack_4c[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
      iVar10 = piVar4[2];
      if ((iVar10 == 0) || (piVar4[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    uVar9 = auStack_58._4_4_;
    if (((int *)auStack_58._4_4_ != (int *)0x0) &&
       (iVar10 = *(int *)(auStack_58._4_4_ + 4), *(int *)(auStack_58._4_4_ + 4) = iVar10 + -1,
       iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._4_4_ + 8) * 4))(auStack_58._4_4_);
      iVar10 = *(int *)(uVar9 + 8);
      if ((iVar10 == 0) || (*(int *)(uVar9 + 8) = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar9);
      }
    }
    if (uStack_8 < 0) {
      unnamed_function_14769((undefined4)uStack_10);
    }
    iVar10 = -0xc0;
    do {
      uVar9 = *(undefined4 *)(iVar8 + 4);
      uVar3 = uStack_90 >> 0x10;
      uStack_90 = CONCAT62((uint6)uVar3 & 0xffffffffff00,0x5f62);
      uStack_88 = CONCAT13(2,(undefined3)uStack_88);
      param1_00 = *(undefined4 *)(iVar10 + 0x1cf000);
      uVar6 = unnamed_function_14745(param1_00);
      if (uVar6 < 9) {
        if (uVar6 != 0) {
          if (uVar6 != 0) {
            memory_copy(0,0,uVar6,param1_00,(uint)&uStack_90 | 2);
          }
          if (uStack_88 < 0) {
            uStack_90 = CONCAT44(uVar6 + 2,(undefined4)uStack_90);
          }
          else {
            uStack_88 = CONCAT13((char)(uVar6 + 2),(undefined3)uStack_88);
          }
          *(undefined1 *)((int)&uStack_90 + uVar6 + 2) = 0;
        }
      }
      else {
        uVar13 = uVar6 + 2;
        if (0x7fffffee < uVar13) {
          unnamed_function_209();
          do {
            halt_trap();
          } while( true );
        }
        uVar14 = 0x14;
        if (0x14 < uVar13) {
          uVar14 = uVar13;
        }
        puVar7 = (undefined2 *)export::_Znwm((uVar14 & 0x7ffffff0) + 0x10);
        *puVar7 = 0x5f62;
        if (uVar6 != 0) {
          memory_copy(0,0,uVar6,param1_00,puVar7 + 1);
        }
        *(undefined1 *)((int)puVar7 + uVar13) = 0;
        uStack_88 = (uVar14 & 0x7ffffff0) + 0x80000010;
        uStack_90 = CONCAT44(uVar13,puVar7);
      }
      uStack_8 = uStack_88;
      uStack_10 = uStack_90;
      uStack_90 = 0;
      uStack_88 = 0;
      unnamed_function_11486
                (&uStack_68,*(double *)(iVar10 + 0x1cf008),dVar12 + *(double *)(iVar10 + 0x1cf010),
                 *(double *)(iVar10 + 0x1cf018),*(double *)(iVar10 + 0x1cf020));
      uVar5 = uStack_48;
      auStack_108[4] = uStack_64;
      auStack_108._0_4_ = uStack_68;
      auStack_108[5] = uStack_63;
      auStack_108[6] = uStack_62;
      auStack_108._7_4_ = uStack_61;
      auStack_108[0xb] = cStack_5d;
      auStack_108._12_4_ = uStack_5c;
      uStack_94 = 1;
      auStack_110[0] = 0x13393e;
      uStack_f8 = auStack_58._0_4_;
      piStack_f4 = auStack_58._4_4_;
      uStack_f0 = auStack_58._8_4_;
      piStack_ec = auStack_58._12_4_;
      uStack_48 = 0;
      uStack_e8 = (undefined4)uVar5;
      piStack_e4 = (int *)((ulonglong)uVar5 >> 0x20);
      puStack_98 = auStack_110;
      uStack_150 = CONCAT44(1,puStack_98);
      _auStack_58 = ZEXT816(0);
      unnamed_function_5756(auStack_38,&uStack_150);
      unnamed_function_12909(uVar9,&uStack_10,auStack_38);
      piVar4 = piStack_14;
      if ((piStack_14 != (int *)0x0) &&
         (iVar15 = piStack_14[1], piStack_14[1] = iVar15 + -1, iVar15 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
        iVar15 = piVar4[2];
        if ((iVar15 == 0) || (piVar4[2] = iVar15 + -1, iVar15 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
        }
      }
      piVar4 = piStack_1c;
      if ((piStack_1c != (int *)0x0) &&
         (iVar15 = piStack_1c[1], piStack_1c[1] = iVar15 + -1, iVar15 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
        iVar15 = piVar4[2];
        if ((iVar15 == 0) || (piVar4[2] = iVar15 + -1, iVar15 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
        }
      }
      piVar4 = piStack_24;
      if ((piStack_24 != (int *)0x0) &&
         (iVar15 = piStack_24[1], piStack_24[1] = iVar15 + -1, iVar15 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
        iVar15 = piVar4[2];
        if ((iVar15 == 0) || (piVar4[2] = iVar15 + -1, iVar15 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
        }
      }
      piVar4 = piStack_e4;
      if ((piStack_e4 != (int *)0x0) &&
         (iVar15 = piStack_e4[1], piStack_e4[1] = iVar15 + -1, iVar15 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_e4 + 8) * 4))(piStack_e4);
        iVar15 = piVar4[2];
        if ((iVar15 == 0) || (piVar4[2] = iVar15 + -1, iVar15 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
        }
      }
      piVar4 = piStack_ec;
      if ((piStack_ec != (int *)0x0) &&
         (iVar15 = piStack_ec[1], piStack_ec[1] = iVar15 + -1, iVar15 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_ec + 8) * 4))(piStack_ec);
        iVar15 = piVar4[2];
        if ((iVar15 == 0) || (piVar4[2] = iVar15 + -1, iVar15 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
        }
      }
      piVar4 = piStack_f4;
      if ((piStack_f4 != (int *)0x0) &&
         (iVar15 = piStack_f4[1], piStack_f4[1] = iVar15 + -1, iVar15 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 8) * 4))(piStack_f4);
        iVar15 = piVar4[2];
        if ((iVar15 == 0) || (piVar4[2] = iVar15 + -1, iVar15 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
        }
      }
      piVar4 = uStack_48._4_4_;
      if ((uStack_48._4_4_ != (int *)0x0) &&
         (iVar15 = uStack_48._4_4_[1], uStack_48._4_4_[1] = iVar15 + -1, iVar15 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_48._4_4_ + 8) * 4))(uStack_48._4_4_);
        iVar15 = piVar4[2];
        if ((iVar15 == 0) || (piVar4[2] = iVar15 + -1, iVar15 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
        }
      }
      piVar4 = piStack_4c;
      if ((piStack_4c != (int *)0x0) &&
         (iVar15 = piStack_4c[1], piStack_4c[1] = iVar15 + -1, iVar15 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
        iVar15 = piVar4[2];
        if ((iVar15 == 0) || (piVar4[2] = iVar15 + -1, iVar15 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
        }
      }
      uVar9 = auStack_58._4_4_;
      if (((int *)auStack_58._4_4_ != (int *)0x0) &&
         (iVar15 = *(int *)(auStack_58._4_4_ + 4), *(int *)(auStack_58._4_4_ + 4) = iVar15 + -1,
         iVar15 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._4_4_ + 8) * 4))(auStack_58._4_4_);
        iVar15 = *(int *)(uVar9 + 8);
        if ((iVar15 == 0) || (*(int *)(uVar9 + 8) = iVar15 + -1, iVar15 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar9);
        }
      }
      if (uStack_8 < 0) {
        unnamed_function_14769((undefined4)uStack_10);
      }
      iVar10 = iVar10 + 0x30;
    } while (iVar10 != 0);
    unnamed_function_11496(iVar8);
  }
  return;
}



/* F11464   WASM index 11464  Address 0x80c481ea */

void unnamed_function_11464(undefined1 *param1,int *param2)

{
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)*(byte *)(*param2 + 0x210);
  return;
}



/* F11465   WASM index 11465  Address 0x80c48222 */

void unnamed_function_11465(undefined1 *param1,int *param2)

{
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 2;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(undefined8 *)(param1 + 8) = *(undefined8 *)(*param2 + 0x218);
  return;
}



/* F11466   WASM index 11466  Address 0x80c48259 */

void unnamed_function_11466(undefined1 *param1,int *param2)

{
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 2;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(undefined8 *)(param1 + 8) = *(undefined8 *)(*param2 + 600);
  return;
}



/* F11467   WASM index 11467  Address 0x80c48290 */

void unnamed_function_11467(undefined1 *param1,int *param2)

{
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 2;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(undefined8 *)(param1 + 8) = *(undefined8 *)(*param2 + 0x260);
  return;
}



/* F11468   WASM index 11468  Address 0x80c482c7 */

void unnamed_function_11468(undefined1 *param1,int *param2)

{
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 2;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)*(int *)(*param2 + 0x220);
  return;
}



/* F11469   WASM index 11469  Address 0x80c482ff */

void unnamed_function_11469(undefined1 *param1,int *param2)

{
  double dVar1;
  
  if (*(int *)(*param2 + 300) == 0) {
    dVar1 = 0.0;
  }
  else {
    dVar1 = (double)*(byte *)(*(int *)(*param2 + 300) + 0xd8);
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *(double *)(param1 + 8) = dVar1;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F11470   WASM index 11470  Address 0x80c48353 */

void unnamed_function_11470(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  undefined4 param1_00;
  uint uVar1;
  int param1_01;
  
  param1_01 = *param2;
  param1_00 = unnamed_function_7012(param3,0);
  uVar1 = unnamed_function_5754(param1_00);
  if (uVar1 != *(byte *)(param1_01 + 0x210)) {
    *(undefined8 *)(param1_01 + 0x218) = 0x3ff0000000000000;
    *(char *)(param1_01 + 0x210) = (char)uVar1;
    unnamed_function_11463(param1_01);
    if (*(char *)(param1_01 + 0x210) == '\x01') {
      if (cRam001de1a4 == '\0') {
        unnamed_function_11530(param1_01);
      }
      unnamed_function_11491
                (*(int *)(param1_01 + 0x124),*(double *)(*(int *)(param1_01 + 0x124) + 0x50));
      *(undefined4 *)(param1_01 + 0x230) = *(undefined4 *)(param1_01 + 0x228);
    }
    else {
      unnamed_function_11545(param1_01 + 0x110);
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F11471   WASM index 11471  Address 0x80c4840d */

void unnamed_function_11471(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  undefined4 uVar1;
  int param1_00;
  
  param1_00 = *param2;
  uVar1 = unnamed_function_7012(param3,0);
  uVar1 = unnamed_function_5754(uVar1);
  *(undefined8 *)(param1_00 + 0x218) = 0;
  *(char *)(param1_00 + 0x210) = (char)uVar1;
  unnamed_function_11463(param1_00);
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F11472   WASM index 11472  Address 0x80c48470 */

void unnamed_function_11472(undefined1 (*param1) [16],undefined4 *param2,undefined4 param3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  char *param2_00;
  longlong lVar4;
  double param1_00;
  int *piVar5;
  undefined8 uStack_10;
  int iStack_8;
  
  piVar5 = (int *)*param2;
  uVar1 = unnamed_function_7012(param3,0);
  iVar2 = unnamed_function_5749(uVar1);
  if (iVar2 == 0) {
    param1_00 = unnamed_function_5753(uVar1);
  }
  else {
    lVar4 = unnamed_function_5751(uVar1);
    param1_00 = (double)lVar4;
  }
  uVar3 = unnamed_function_5280(param1_00);
  uVar1 = (undefined4)((ulonglong)param1_00 >> 0x20);
  param2_00 = (char *)unnamed_function_7012(param3,1);
  if (*param2_00 == '\0') {
    iStack_8 = 0;
    uStack_10 = 0;
  }
  else {
    unnamed_function_5761(&uStack_10,param2_00);
  }
  (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x1c) * 4))(CONCAT44(uVar1,piVar5),uVar3,&uStack_10);
  if (iStack_8 < 0) {
    unnamed_function_14769((undefined4)uStack_10);
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F11473   WASM index 11473  Address 0x80c4853c */

void unnamed_function_11473(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  undefined2 uVar1;
  undefined4 param1_00;
  int iVar2;
  uint param2_00;
  char *param2_01;
  longlong lVar3;
  double param1_01;
  int iVar4;
  uint uVar5;
  undefined8 *puStack_28;
  longlong lStack_24;
  undefined1 uStack_1c;
  undefined2 uStack_1b;
  undefined4 uStack_19;
  undefined1 uStack_15;
  char cStack_11;
  undefined8 uStack_10;
  int iStack_8;
  
  iVar4 = *param2;
  param1_00 = unnamed_function_7012(param3,0);
  iVar2 = unnamed_function_5749(param1_00);
  if (iVar2 == 0) {
    param1_01 = unnamed_function_5753(param1_00);
  }
  else {
    lVar3 = unnamed_function_5751(param1_00);
    param1_01 = (double)lVar3;
  }
  param2_00 = unnamed_function_5280(param1_01);
  param2_01 = (char *)unnamed_function_7012(param3,1);
  if (*param2_01 == '\0') {
    iStack_8 = 0;
    uStack_10 = 0;
  }
  else {
    unnamed_function_5761(&uStack_10,param2_01);
  }
  uVar1 = uStack_1b;
  uVar5 = param2_00 & 0xfffffffe;
  uStack_1c = (undefined1)uRam0012ef47;
  uStack_1b = (undefined2)((uint)uRam0012ef47 >> 8);
  if (uVar5 == 4) {
    cStack_11 = '\a';
    uStack_15 = 0;
    uStack_19 = CONCAT31(uRam0012ef4b,uRam0012ef47._3_1_);
    puStack_28 = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puStack_28 + 0xe) = 0;
    *puStack_28 = CONCAT26(uRam00166b7e,uRam00166b78);
    *(ulonglong *)((int)puStack_28 + 6) = CONCAT62(uRam00166b80,uRam00166b7e);
    lStack_24 = -0x7fffffeffffffff2;
    iVar2 = unnamed_function_11894(&uStack_1c,&puStack_28);
    if (lStack_24 < 0) {
      unnamed_function_14769(puStack_28);
    }
    if (cStack_11 < '\0') {
      unnamed_function_14769(CONCAT13((undefined1)uStack_19,CONCAT21(uStack_1b,uStack_1c)));
    }
joined_r0x80c4870b:
    uVar1 = uStack_1b;
    if (iVar2 == 0) goto code_r0x80c48749;
  }
  else if ((uVar5 != 5) && (uVar5 == 6)) {
    cStack_11 = '\a';
    uStack_15 = 0;
    uStack_19 = CONCAT31(uRam0012ef4b,uRam0012ef47._3_1_);
    puStack_28 = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puStack_28 + 0xe) = 0;
    *puStack_28 = CONCAT26(uRam0016678e,uRam00166788);
    *(ulonglong *)((int)puStack_28 + 6) = CONCAT62(uRam00166790,uRam0016678e);
    lStack_24 = -0x7fffffeffffffff2;
    iVar2 = unnamed_function_11894(&uStack_1c,&puStack_28);
    if (lStack_24 < 0) {
      unnamed_function_14769(puStack_28);
    }
    if (cStack_11 < '\0') {
      unnamed_function_14769(CONCAT13((undefined1)uStack_19,CONCAT21(uStack_1b,uStack_1c)));
    }
    goto joined_r0x80c4870b;
  }
  uStack_1b = uVar1;
  uStack_1c = 0;
  cStack_11 = '\0';
  unnamed_function_11602(iVar4 + 0x70,param2_00,&uStack_10,&uStack_1c,0);
  if (cStack_11 < '\0') {
    unnamed_function_14769(CONCAT13((undefined1)uStack_19,CONCAT21(uStack_1b,uStack_1c)));
  }
code_r0x80c48749:
  if (iStack_8 < 0) {
    unnamed_function_14769((undefined4)uStack_10);
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F11474   WASM index 11474  Address 0x80c487aa */

void unnamed_function_11474(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  uint *puVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  int *piVar13;
  undefined4 uVar14;
  int *piVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  uint uVar20;
  int iVar21;
  uint uVar22;
  uint *puVar23;
  uint *puVar24;
  int iVar25;
  int iVar26;
  undefined8 *puStack_60;
  undefined2 uStack_5c;
  undefined1 uStack_5a;
  undefined1 uStack_59;
  undefined2 uStack_58;
  undefined1 uStack_56;
  char cStack_55;
  undefined8 **ppuStack_50;
  int aiStack_4c [2];
  int iStack_44;
  int iStack_40;
  int *piStack_3c;
  undefined4 *puStack_38;
  int iStack_34;
  int iStack_30;
  uint *puStack_2c;
  int iStack_28;
  int *piStack_24;
  undefined1 (*pauStack_20) [16];
  longlong lStack_1c;
  undefined1 (**ppauStack_10) [16];
  int aiStack_c [2];
  int iStack_4;
  
  iVar16 = iRam001f541c;
  iVar12 = 0;
  uVar14 = 0;
  iVar10 = *param2;
  if (*(int *)(iVar10 + 0x13c) != 0) {
    unnamed_function_11646(*(int *)(iVar10 + 0x13c));
  }
  if (iVar16 == 0) {
    uVar11 = 0;
  }
  else {
    uVar11 = *(undefined4 *)(iVar16 + 0x264);
    iVar12 = *(int *)(iVar16 + 0x268);
    if (iVar12 == 0) {
      iVar12 = 0;
    }
    else {
      *(int *)(iVar12 + 4) = *(int *)(iVar12 + 4) + 1;
    }
  }
  *(undefined4 *)(iVar10 + 0x13c) = uVar11;
  piVar13 = *(int **)(iVar10 + 0x140);
  *(int *)(iVar10 + 0x140) = iVar12;
  if ((piVar13 != (int *)0x0) && (iVar12 = piVar13[1], piVar13[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar13 + 8) * 4))(piVar13);
    iVar12 = piVar13[2];
    if ((iVar12 == 0) || (piVar13[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
    }
  }
  bVar1 = true;
  if (iVar16 == 0) {
    piVar13 = (int *)0x0;
  }
  else {
    uVar14 = *(undefined4 *)(iVar16 + 0x26c);
    piVar13 = *(int **)(iVar16 + 0x270);
    if (piVar13 == (int *)0x0) {
      piVar13 = (int *)0x0;
    }
    else {
      piVar13[1] = piVar13[1] + 2;
      bVar1 = false;
    }
  }
  *(undefined4 *)(iVar10 + 0x144) = uVar14;
  piVar15 = *(int **)(iVar10 + 0x148);
  *(int **)(iVar10 + 0x148) = piVar13;
  if ((piVar15 != (int *)0x0) && (iVar16 = piVar15[1], piVar15[1] = iVar16 + -1, iVar16 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar15 + 8) * 4))(piVar15);
    iVar16 = piVar15[2];
    if ((iVar16 == 0) || (piVar15[2] = iVar16 + -1, iVar16 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
    }
  }
  if (!bVar1) {
    piVar13[2] = piVar13[2] + 1;
  }
  iStack_28 = *(int *)(iVar10 + 0x2a0);
  piStack_24 = *(int **)(iVar10 + 0x2a4);
  if (piStack_24 != (int *)0x0) {
    piStack_24[2] = piStack_24[2] + 1;
  }
  iVar16 = *(int *)(iVar10 + 0x13c);
  if (!bVar1) {
    piVar13[2] = piVar13[2] + 1;
  }
  puStack_2c = (uint *)0x1cf260;
  iStack_30 = 0x2f52;
  puVar6 = (undefined4 *)export::_Znwm(8);
  puVar4 = puStack_2c;
  iVar25 = iStack_30;
  iVar12 = iStack_34;
  puVar6[1] = piVar13;
  *puVar6 = uVar14;
  iStack_40 = iStack_28;
  piStack_3c = piStack_24;
  iVar17 = iVar10 + 0x28;
  piVar15 = piStack_24;
  puStack_38 = puVar6;
  if (iVar16 != 0) {
    if (*puStack_2c != 0) {
      puVar6 = (undefined4 *)(**(code **)((ulonglong)*puStack_2c * 4))(puVar6);
    }
    puVar5 = puStack_2c;
    iVar3 = iStack_30;
    iVar19 = iStack_34;
    piVar15 = piStack_3c;
    iVar21 = iStack_40;
    if (piStack_3c != (int *)0x0) {
      piStack_3c[2] = piStack_3c[2] + 1;
    }
    puVar8 = puStack_38;
    if (*puStack_2c != 0) {
      puVar8 = (undefined4 *)(**(code **)((ulonglong)*puStack_2c * 4))(puStack_38);
    }
    cStack_55 = '\x06';
    uStack_5a = 0;
    puStack_60 = puRam00133cf9;
    uStack_5c = uRam00133cfd;
    iVar26 = iVar16 + 0x11c;
    ppuStack_50 = &puStack_60;
    iStack_44 = iVar26;
    unnamed_function_6992(aiStack_4c,&iStack_44,&puStack_60,&ppuStack_50);
    iVar2 = aiStack_4c[0];
    uVar18 = puVar5[1];
    piVar7 = (int *)export::_Znwm(0x20);
    piVar7[7] = (int)puVar5;
    piVar7[6] = iVar3;
    piVar7[5] = iVar19;
    piVar7[4] = (int)puVar8;
    piVar7[3] = iVar16;
    piVar7[2] = (int)piVar15;
    piVar7[1] = iVar21;
    *piVar7 = iVar17;
    *(undefined4 *)(iVar2 + 0x1c) = 0x2fd3;
    uVar11 = *(undefined4 *)(iVar2 + 0x14);
    *(int **)(iVar2 + 0x14) = piVar7;
    iVar19 = *(int *)(iVar2 + 0x20);
    *(undefined4 *)(iVar2 + 0x20) = 0x1cf7ac;
    uVar20 = *(uint *)(iVar19 + 4);
    if (uVar20 != 0) {
      (**(code **)((ulonglong)uVar20 * 4))(uVar11);
    }
    puVar23 = (uint *)0x1743cc;
    if (uVar18 == 0) {
      puVar23 = puVar5;
    }
    if (puVar23[1] != 0) {
      (**(code **)((ulonglong)puVar23[1] * 4))(puVar8);
    }
    if (cStack_55 < '\0') {
      unnamed_function_14769(puStack_60);
    }
    if (puVar23[1] != 0) {
      (**(code **)((ulonglong)puVar23[1] * 4))(puVar8);
    }
    uStack_56 = 0;
    cStack_55 = '\n';
    puStack_60 = (undefined8 *)uRam0013beca;
    uStack_5c = (undefined2)((ulonglong)uRam0013beca >> 0x20);
    uStack_5a = (undefined1)((ulonglong)uRam0013beca >> 0x30);
    uStack_59 = (undefined1)((ulonglong)uRam0013beca >> 0x38);
    uStack_58 = uRam0013bed2;
    ppuStack_50 = &puStack_60;
    iStack_44 = iVar26;
    unnamed_function_6992(aiStack_4c,&iStack_44,&puStack_60,&ppuStack_50);
    *(undefined4 *)(aiStack_4c[0] + 0x1c) = 0x2fd4;
    iVar19 = *(int *)(aiStack_4c[0] + 0x20);
    *(undefined4 *)(aiStack_4c[0] + 0x20) = 0x1cf7bc;
    uVar18 = *(uint *)(iVar19 + 4);
    if (uVar18 != 0) {
      (**(code **)((ulonglong)uVar18 * 4))(*(undefined4 *)(aiStack_4c[0] + 0x14));
    }
    if (cStack_55 < '\0') {
      unnamed_function_14769(puStack_60);
    }
    puVar5 = puStack_2c;
    iVar3 = iStack_30;
    iVar19 = iStack_34;
    if (piVar15 != (int *)0x0) {
      piVar15[2] = piVar15[2] + 1;
    }
    puVar8 = puStack_38;
    if (*puStack_2c != 0) {
      puVar8 = (undefined4 *)(**(code **)((ulonglong)*puStack_2c * 4))(puStack_38);
    }
    puVar9 = puVar6;
    if (*puVar4 != 0) {
      puVar9 = (undefined4 *)(**(code **)((ulonglong)*puVar4 * 4))(puVar6);
    }
    uStack_56 = 0;
    cStack_55 = '\n';
    puStack_60 = (undefined8 *)uRam00133cc2;
    uStack_5c = (undefined2)((ulonglong)uRam00133cc2 >> 0x20);
    uStack_5a = (undefined1)((ulonglong)uRam00133cc2 >> 0x30);
    uStack_59 = (undefined1)((ulonglong)uRam00133cc2 >> 0x38);
    uStack_58 = uRam00133cca;
    ppuStack_50 = &puStack_60;
    iStack_44 = iVar26;
    unnamed_function_6992(aiStack_4c,&iStack_44,&puStack_60,&ppuStack_50);
    iVar2 = aiStack_4c[0];
    uVar18 = puVar5[1];
    uVar20 = puVar4[1];
    piVar7 = (int *)export::_Znwm(0x30);
    piVar7[0xb] = (int)puVar4;
    piVar7[10] = iVar25;
    piVar7[9] = iVar12;
    piVar7[8] = (int)puVar9;
    piVar7[7] = (int)puVar5;
    piVar7[6] = iVar3;
    piVar7[5] = iVar19;
    piVar7[4] = (int)puVar8;
    piVar7[3] = iVar16;
    piVar7[2] = (int)piVar15;
    piVar7[1] = iVar21;
    *piVar7 = iVar17;
    *(undefined4 *)(iVar2 + 0x1c) = 0x2fd5;
    uVar11 = *(undefined4 *)(iVar2 + 0x14);
    *(int **)(iVar2 + 0x14) = piVar7;
    iVar21 = *(int *)(iVar2 + 0x20);
    *(undefined4 *)(iVar2 + 0x20) = 0x1cf7cc;
    uVar22 = *(uint *)(iVar21 + 4);
    if (uVar22 != 0) {
      (**(code **)((ulonglong)uVar22 * 4))(uVar11);
    }
    puVar23 = (uint *)0x1743cc;
    if (uVar20 == 0) {
      puVar23 = puVar4;
    }
    if (puVar23[1] != 0) {
      (**(code **)((ulonglong)puVar23[1] * 4))(puVar9);
    }
    puVar24 = (uint *)0x1743cc;
    if (uVar18 == 0) {
      puVar24 = puVar5;
    }
    if (puVar24[1] != 0) {
      (**(code **)((ulonglong)puVar24[1] * 4))(puVar8);
    }
    if (cStack_55 < '\0') {
      unnamed_function_14769(puStack_60);
    }
    if (puVar23[1] != 0) {
      (**(code **)((ulonglong)puVar23[1] * 4))(puVar9);
    }
    if (puVar24[1] != 0) {
      (**(code **)((ulonglong)puVar24[1] * 4))(puVar8);
    }
    puVar5 = puStack_2c;
    iVar3 = iStack_30;
    iVar19 = iStack_34;
    piVar15 = piStack_3c;
    iVar21 = iStack_40;
    if (piStack_3c != (int *)0x0) {
      piStack_3c[2] = piStack_3c[2] + 1;
    }
    puVar8 = puStack_38;
    if (*puStack_2c != 0) {
      puVar8 = (undefined4 *)(**(code **)((ulonglong)*puStack_2c * 4))(puStack_38);
    }
    puStack_60 = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puStack_60 + 0xb) = 0;
    *puStack_60 = CONCAT17((undefined1)uRam00133ce1,uRam00133cda);
    *(undefined4 *)((int)puStack_60 + 7) = uRam00133ce1;
    uStack_5c = 0xb;
    uStack_5a = 0;
    uStack_59 = 0;
    uStack_58 = 0x10;
    uStack_56 = 0;
    cStack_55 = -0x80;
    ppuStack_50 = &puStack_60;
    iStack_44 = iVar26;
    unnamed_function_6992(aiStack_4c,&iStack_44,&puStack_60,&ppuStack_50);
    iVar2 = aiStack_4c[0];
    uVar18 = puVar5[1];
    piVar7 = (int *)export::_Znwm(0x20);
    piVar7[7] = (int)puVar5;
    piVar7[6] = iVar3;
    piVar7[5] = iVar19;
    piVar7[4] = (int)puVar8;
    piVar7[3] = iVar16;
    piVar7[2] = (int)piVar15;
    piVar7[1] = iVar21;
    *piVar7 = iVar17;
    *(undefined4 *)(iVar2 + 0x1c) = 0x2fd6;
    uVar11 = *(undefined4 *)(iVar2 + 0x14);
    *(int **)(iVar2 + 0x14) = piVar7;
    iVar19 = *(int *)(iVar2 + 0x20);
    *(undefined4 *)(iVar2 + 0x20) = 0x1cf7dc;
    uVar20 = *(uint *)(iVar19 + 4);
    if (uVar20 != 0) {
      (**(code **)((ulonglong)uVar20 * 4))(uVar11);
    }
    puVar23 = (uint *)0x1743cc;
    if (uVar18 == 0) {
      puVar23 = puVar5;
    }
    if (puVar23[1] != 0) {
      (**(code **)((ulonglong)puVar23[1] * 4))(puVar8);
    }
    if (cStack_55 < '\0') {
      unnamed_function_14769(puStack_60);
    }
    if (puVar23[1] != 0) {
      (**(code **)((ulonglong)puVar23[1] * 4))(puVar8);
    }
    puVar5 = puStack_2c;
    iVar19 = iStack_30;
    if (piVar15 != (int *)0x0) {
      piVar15[2] = piVar15[2] + 1;
    }
    puVar8 = puStack_38;
    if (*puStack_2c != 0) {
      puVar8 = (undefined4 *)(**(code **)((ulonglong)*puStack_2c * 4))(puStack_38);
    }
    puVar9 = puVar6;
    if (*puVar4 != 0) {
      puVar9 = (undefined4 *)(**(code **)((ulonglong)*puVar4 * 4))(puVar6);
    }
    puStack_60 = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puStack_60 + 0xb) = 0;
    *puStack_60 = CONCAT17((undefined1)uRam00133c75,uRam00133c6e);
    *(undefined4 *)((int)puStack_60 + 7) = uRam00133c75;
    uStack_5c = 0xb;
    uStack_5a = 0;
    uStack_59 = 0;
    uStack_58 = 0x10;
    uStack_56 = 0;
    cStack_55 = -0x80;
    ppuStack_50 = &puStack_60;
    iStack_44 = iVar26;
    unnamed_function_6992(aiStack_4c,&iStack_44,&puStack_60,&ppuStack_50);
    iVar3 = aiStack_4c[0];
    uVar18 = puVar5[1];
    uVar20 = puVar4[1];
    piVar7 = (int *)export::_Znwm(0x30);
    piVar7[0xb] = (int)puVar4;
    piVar7[10] = iVar25;
    piVar7[9] = iVar12;
    piVar7[8] = (int)puVar9;
    piVar7[7] = (int)puVar5;
    piVar7[6] = iVar19;
    piVar7[5] = iStack_34;
    piVar7[4] = (int)puVar8;
    piVar7[3] = iVar16;
    piVar7[2] = (int)piVar15;
    piVar7[1] = iVar21;
    *piVar7 = iVar17;
    *(undefined4 *)(iVar3 + 0x1c) = 0x2fd7;
    uVar11 = *(undefined4 *)(iVar3 + 0x14);
    *(int **)(iVar3 + 0x14) = piVar7;
    iVar16 = *(int *)(iVar3 + 0x20);
    *(undefined4 *)(iVar3 + 0x20) = 0x1cf7ec;
    uVar22 = *(uint *)(iVar16 + 4);
    if (uVar22 != 0) {
      (**(code **)((ulonglong)uVar22 * 4))(uVar11);
    }
    puVar23 = (uint *)0x1743cc;
    if (uVar20 == 0) {
      puVar23 = puVar4;
    }
    if (puVar23[1] != 0) {
      (**(code **)((ulonglong)puVar23[1] * 4))(puVar9);
    }
    puVar24 = (uint *)0x1743cc;
    if (uVar18 == 0) {
      puVar24 = puVar5;
    }
    if (puVar24[1] != 0) {
      (**(code **)((ulonglong)puVar24[1] * 4))(puVar8);
    }
    if (cStack_55 < '\0') {
      unnamed_function_14769(puStack_60);
    }
    if (puVar23[1] != 0) {
      (**(code **)((ulonglong)puVar23[1] * 4))(puVar9);
    }
    if (puVar24[1] != 0) {
      (**(code **)((ulonglong)puVar24[1] * 4))(puVar8);
    }
    piVar15 = piStack_3c;
    iVar16 = iStack_40;
    if (piStack_3c != (int *)0x0) {
      piStack_3c[2] = piStack_3c[2] + 1;
    }
    puStack_60 = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puStack_60 + 0xf) = 0;
    *puStack_60 = CONCAT17(uRam00144e8c,uRam00144e85);
    *(ulonglong *)((int)puStack_60 + 7) = CONCAT71(uRam00144e8d,uRam00144e8c);
    uStack_5c = 0xf;
    uStack_5a = 0;
    uStack_59 = 0;
    uStack_58 = 0x10;
    uStack_56 = 0;
    cStack_55 = -0x80;
    ppuStack_50 = &puStack_60;
    iStack_44 = iVar26;
    unnamed_function_6992(aiStack_4c,&iStack_44,&puStack_60,&ppuStack_50);
    iVar12 = aiStack_4c[0];
    piVar7 = (int *)export::_Znwm(0xc);
    piVar7[2] = (int)piVar15;
    piVar7[1] = iVar16;
    *piVar7 = iVar17;
    *(undefined4 *)(iVar12 + 0x1c) = 0x2fd8;
    uVar11 = *(undefined4 *)(iVar12 + 0x14);
    *(int **)(iVar12 + 0x14) = piVar7;
    iVar25 = *(int *)(iVar12 + 0x20);
    *(undefined4 *)(iVar12 + 0x20) = 0x1cf7fc;
    uVar18 = *(uint *)(iVar25 + 4);
    if (uVar18 != 0) {
      (**(code **)((ulonglong)uVar18 * 4))(uVar11);
    }
    if (cStack_55 < '\0') {
      unnamed_function_14769(puStack_60);
    }
    if (piVar15 != (int *)0x0) {
      piVar15[2] = piVar15[2] + 1;
    }
    uStack_56 = 0;
    cStack_55 = '\n';
    puStack_60 = (undefined8 *)uRam00145698;
    uStack_5c = (undefined2)((ulonglong)uRam00145698 >> 0x20);
    uStack_5a = (undefined1)((ulonglong)uRam00145698 >> 0x30);
    uStack_59 = (undefined1)((ulonglong)uRam00145698 >> 0x38);
    uStack_58 = uRam001456a0;
    ppuStack_50 = &puStack_60;
    iStack_44 = iVar26;
    unnamed_function_6992(aiStack_4c,&iStack_44,&puStack_60,&ppuStack_50);
    piVar7 = (int *)export::_Znwm(0xc);
    piVar7[2] = (int)piVar15;
    piVar7[1] = iVar16;
    *piVar7 = iVar17;
    *(undefined4 *)(aiStack_4c[0] + 0x1c) = 0x2fd9;
    uVar11 = *(undefined4 *)(aiStack_4c[0] + 0x14);
    *(int **)(aiStack_4c[0] + 0x14) = piVar7;
    iVar16 = *(int *)(aiStack_4c[0] + 0x20);
    *(undefined4 *)(aiStack_4c[0] + 0x20) = 0x1cf80c;
    uVar18 = *(uint *)(iVar16 + 4);
    if (uVar18 != 0) {
      (**(code **)((ulonglong)uVar18 * 4))(uVar11);
    }
    if (cStack_55 < '\0') {
      unnamed_function_14769(puStack_60);
    }
    if (puVar4[1] != 0) {
      (**(code **)((ulonglong)puVar4[1] * 4))(puVar6);
    }
  }
  if ((piVar15 != (int *)0x0) &&
     ((iVar16 = piVar15[2], iVar16 == 0 || (piVar15[2] = iVar16 + -1, iVar16 == 0)))) {
    (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
  }
  if (puStack_2c[1] != 0) {
    (**(code **)((ulonglong)puStack_2c[1] * 4))(puStack_38);
  }
  iVar16 = *(int *)(iVar10 + 0x13c);
  iVar12 = *(int *)(iVar10 + 300);
  piVar15 = *(int **)(iVar10 + 0x140);
  if (piVar15 != (int *)0x0) {
    piVar15[1] = piVar15[1] + 1;
  }
  if (!bVar1) {
    piVar13[1] = piVar13[1] + 1;
  }
  if (piVar15 != (int *)0x0) {
    piVar15[1] = piVar15[1] + 1;
  }
  *(int *)(iVar12 + 0x40) = iVar16;
  piVar7 = *(int **)(iVar12 + 0x44);
  *(int **)(iVar12 + 0x44) = piVar15;
  if ((piVar7 != (int *)0x0) && (iVar25 = piVar7[1], piVar7[1] = iVar25 + -1, iVar25 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
    iVar25 = piVar7[2];
    if ((iVar25 == 0) || (piVar7[2] = iVar25 + -1, iVar25 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  if (!bVar1) {
    piVar13[1] = piVar13[1] + 1;
  }
  *(undefined4 *)(iVar12 + 0x48) = uVar14;
  piVar7 = *(int **)(iVar12 + 0x4c);
  *(int **)(iVar12 + 0x4c) = piVar13;
  if ((piVar7 != (int *)0x0) && (iVar25 = piVar7[1], piVar7[1] = iVar25 + -1, iVar25 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
    iVar25 = piVar7[2];
    if ((iVar25 == 0) || (piVar7[2] = iVar25 + -1, iVar25 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  if (iVar16 != 0) {
    uVar14 = *(undefined4 *)(iVar12 + 0xdc);
    piVar7 = *(int **)(iVar12 + 0xe0);
    if (piVar7 != (int *)0x0) {
      piVar7[2] = piVar7[2] + 3;
    }
    pauStack_20 = (undefined1 (*) [16])export::_Znwm(0x10);
    (*pauStack_20)[0xb] = 0;
    *(ulonglong *)*pauStack_20 = CONCAT17((undefined1)uRam00130c96,uRam00130c8f);
    *(undefined4 *)(*pauStack_20 + 7) = uRam00130c96;
    lStack_1c = -0x7fffffeffffffff5;
    ppauStack_10 = &pauStack_20;
    iVar16 = iVar16 + 0x11c;
    iStack_4 = iVar16;
    unnamed_function_6992(aiStack_c,&iStack_4,ppauStack_10,&ppauStack_10);
    iVar25 = aiStack_c[0];
    puVar6 = (undefined4 *)export::_Znwm(0x18);
    puVar6[5] = 0x1cf270;
    puVar6[4] = 0x2f53;
    puVar6[3] = 0;
    puVar6[2] = iVar12;
    puVar6[1] = piVar7;
    *puVar6 = uVar14;
    *(undefined4 *)(iVar25 + 0x1c) = 0x2f54;
    uVar11 = *(undefined4 *)(iVar25 + 0x14);
    *(undefined4 **)(iVar25 + 0x14) = puVar6;
    iVar17 = *(int *)(iVar25 + 0x20);
    *(undefined4 *)(iVar25 + 0x20) = 0x1cf280;
    uVar18 = *(uint *)(iVar17 + 4);
    if (uVar18 != 0) {
      (**(code **)((ulonglong)uVar18 * 4))(uVar11);
    }
    if (lStack_1c < 0) {
      unnamed_function_14769(pauStack_20);
    }
    if (piVar7 != (int *)0x0) {
      piVar7[2] = piVar7[2] + 1;
    }
    pauStack_20 = (undefined1 (*) [16])export::_Znwm(0x10);
    (*pauStack_20)[0xd] = 0;
    *(ulonglong *)*pauStack_20 = CONCAT35(uRam001458b5,uRam001458b0);
    *(ulonglong *)(*pauStack_20 + 5) = CONCAT53(uRam001458b8,uRam001458b5);
    lStack_1c = -0x7fffffeffffffff3;
    ppauStack_10 = &pauStack_20;
    iStack_4 = iVar16;
    unnamed_function_6992(aiStack_c,&iStack_4,ppauStack_10,&ppauStack_10);
    iVar25 = aiStack_c[0];
    puVar6 = (undefined4 *)export::_Znwm(0x18);
    puVar6[5] = 0x1cf290;
    puVar6[4] = 0x2f55;
    puVar6[3] = 0;
    puVar6[2] = iVar12;
    puVar6[1] = piVar7;
    *puVar6 = uVar14;
    *(undefined4 *)(iVar25 + 0x1c) = 0x2f54;
    uVar11 = *(undefined4 *)(iVar25 + 0x14);
    *(undefined4 **)(iVar25 + 0x14) = puVar6;
    iVar17 = *(int *)(iVar25 + 0x20);
    *(undefined4 *)(iVar25 + 0x20) = 0x1cf280;
    uVar18 = *(uint *)(iVar17 + 4);
    if (uVar18 != 0) {
      (**(code **)((ulonglong)uVar18 * 4))(uVar11);
    }
    if (lStack_1c < 0) {
      unnamed_function_14769(pauStack_20);
    }
    if (piVar7 != (int *)0x0) {
      piVar7[2] = piVar7[2] + 1;
    }
    pauStack_20 = (undefined1 (*) [16])export::_Znwm(0x10);
    (*pauStack_20)[0xc] = 0;
    *(undefined8 *)*pauStack_20 = uRam00145fb1;
    *(undefined4 *)(*pauStack_20 + 8) = uRam00145fb9;
    lStack_1c = -0x7fffffeffffffff4;
    ppauStack_10 = &pauStack_20;
    iStack_4 = iVar16;
    unnamed_function_6992(aiStack_c,&iStack_4,ppauStack_10,&ppauStack_10);
    iVar25 = aiStack_c[0];
    puVar6 = (undefined4 *)export::_Znwm(0x18);
    puVar6[5] = 0x1cf2a0;
    puVar6[4] = 0x2f56;
    *(undefined8 *)(puVar6 + 2) = 0;
    puVar6[1] = piVar7;
    *puVar6 = uVar14;
    *(undefined4 *)(iVar25 + 0x1c) = 0x2f54;
    uVar11 = *(undefined4 *)(iVar25 + 0x14);
    *(undefined4 **)(iVar25 + 0x14) = puVar6;
    iVar17 = *(int *)(iVar25 + 0x20);
    *(undefined4 *)(iVar25 + 0x20) = 0x1cf280;
    uVar18 = *(uint *)(iVar17 + 4);
    if (uVar18 != 0) {
      (**(code **)((ulonglong)uVar18 * 4))(uVar11);
    }
    if (lStack_1c < 0) {
      unnamed_function_14769(pauStack_20);
    }
    if (piVar7 != (int *)0x0) {
      piVar7[2] = piVar7[2] + 1;
    }
    pauStack_20 = (undefined1 (*) [16])export::_Znwm(0x20);
    pauStack_20[1][0] = 0;
    *pauStack_20 = auRam001382ae;
    lStack_1c = -0x7fffffdffffffff0;
    ppauStack_10 = &pauStack_20;
    iStack_4 = iVar16;
    unnamed_function_6992(aiStack_c,&iStack_4,ppauStack_10,&ppauStack_10);
    iVar25 = aiStack_c[0];
    puVar6 = (undefined4 *)export::_Znwm(0x18);
    puVar6[5] = 0x1cf2b0;
    puVar6[4] = 0x2f57;
    puVar6[3] = 0;
    puVar6[2] = iVar12;
    puVar6[1] = piVar7;
    *puVar6 = uVar14;
    *(undefined4 *)(iVar25 + 0x1c) = 0x2f54;
    uVar11 = *(undefined4 *)(iVar25 + 0x14);
    *(undefined4 **)(iVar25 + 0x14) = puVar6;
    iVar17 = *(int *)(iVar25 + 0x20);
    *(undefined4 *)(iVar25 + 0x20) = 0x1cf280;
    uVar18 = *(uint *)(iVar17 + 4);
    if (uVar18 != 0) {
      (**(code **)((ulonglong)uVar18 * 4))(uVar11);
    }
    if (lStack_1c < 0) {
      unnamed_function_14769(pauStack_20);
    }
    if (piVar7 != (int *)0x0) {
      piVar7[2] = piVar7[2] + 1;
    }
    pauStack_20 = (undefined1 (*) [16])export::_Znwm(0x10);
    (*pauStack_20)[0xe] = 0;
    *(ulonglong *)*pauStack_20 = CONCAT26(uRam00144e61,uRam00144e5b);
    *(ulonglong *)(*pauStack_20 + 6) = CONCAT62(uRam00144e63,uRam00144e61);
    lStack_1c = -0x7fffffeffffffff2;
    ppauStack_10 = &pauStack_20;
    iStack_4 = iVar16;
    unnamed_function_6992(aiStack_c,&iStack_4,ppauStack_10,&ppauStack_10);
    iVar25 = aiStack_c[0];
    puVar6 = (undefined4 *)export::_Znwm(0x18);
    puVar6[5] = 0x1cf2c0;
    puVar6[4] = 0x2f58;
    puVar6[3] = 0;
    puVar6[2] = iVar12;
    puVar6[1] = piVar7;
    *puVar6 = uVar14;
    *(undefined4 *)(iVar25 + 0x1c) = 0x2f54;
    uVar11 = *(undefined4 *)(iVar25 + 0x14);
    *(undefined4 **)(iVar25 + 0x14) = puVar6;
    iVar17 = *(int *)(iVar25 + 0x20);
    *(undefined4 *)(iVar25 + 0x20) = 0x1cf280;
    uVar18 = *(uint *)(iVar17 + 4);
    if (uVar18 != 0) {
      (**(code **)((ulonglong)uVar18 * 4))(uVar11);
    }
    if (lStack_1c < 0) {
      unnamed_function_14769(pauStack_20);
    }
    if (piVar7 != (int *)0x0) {
      piVar7[2] = piVar7[2] + 1;
    }
    pauStack_20 = (undefined1 (*) [16])export::_Znwm(0x10);
    (*pauStack_20)[0xd] = 0;
    *(ulonglong *)*pauStack_20 = CONCAT35(uRam0014163b,uRam00141636);
    *(ulonglong *)(*pauStack_20 + 5) = CONCAT53(uRam0014163e,uRam0014163b);
    lStack_1c = -0x7fffffeffffffff3;
    ppauStack_10 = &pauStack_20;
    iStack_4 = iVar16;
    unnamed_function_6992(aiStack_c,&iStack_4,ppauStack_10,&ppauStack_10);
    iVar25 = aiStack_c[0];
    puVar6 = (undefined4 *)export::_Znwm(0x18);
    puVar6[5] = 0x1cf2d0;
    puVar6[4] = 0x2f59;
    *(undefined8 *)(puVar6 + 2) = 0;
    puVar6[1] = piVar7;
    *puVar6 = uVar14;
    *(undefined4 *)(iVar25 + 0x1c) = 0x2f54;
    uVar11 = *(undefined4 *)(iVar25 + 0x14);
    *(undefined4 **)(iVar25 + 0x14) = puVar6;
    iVar17 = *(int *)(iVar25 + 0x20);
    *(undefined4 *)(iVar25 + 0x20) = 0x1cf280;
    uVar18 = *(uint *)(iVar17 + 4);
    if (uVar18 != 0) {
      (**(code **)((ulonglong)uVar18 * 4))(uVar11);
    }
    if (lStack_1c < 0) {
      unnamed_function_14769(pauStack_20);
    }
    if (piVar7 != (int *)0x0) {
      piVar7[2] = piVar7[2] + 1;
    }
    pauStack_20 = (undefined1 (*) [16])export::_Znwm(0x10);
    (*pauStack_20)[0xf] = 0;
    *(ulonglong *)*pauStack_20 = CONCAT17(uRam0013bef8,uRam0013bef1);
    *(ulonglong *)(*pauStack_20 + 7) = CONCAT71(uRam0013bef9,uRam0013bef8);
    lStack_1c = -0x7fffffeffffffff1;
    ppauStack_10 = &pauStack_20;
    iStack_4 = iVar16;
    unnamed_function_6992(aiStack_c,&iStack_4,ppauStack_10,&ppauStack_10);
    puVar6 = (undefined4 *)export::_Znwm(0x18);
    puVar6[5] = 0x1cf2e0;
    puVar6[4] = 0x2f5a;
    puVar6[3] = 0;
    puVar6[2] = iVar12;
    puVar6[1] = piVar7;
    *puVar6 = uVar14;
    *(undefined4 *)(aiStack_c[0] + 0x1c) = 0x2f54;
    uVar14 = *(undefined4 *)(aiStack_c[0] + 0x14);
    *(undefined4 **)(aiStack_c[0] + 0x14) = puVar6;
    iVar16 = *(int *)(aiStack_c[0] + 0x20);
    *(undefined4 *)(aiStack_c[0] + 0x20) = 0x1cf280;
    uVar18 = *(uint *)(iVar16 + 4);
    if (uVar18 != 0) {
      (**(code **)((ulonglong)uVar18 * 4))(uVar14);
    }
    if (lStack_1c < 0) {
      unnamed_function_14769(pauStack_20);
    }
    unnamed_function_11546(iVar12);
    if (piVar7 != (int *)0x0) {
      iVar16 = piVar7[2];
      if ((iVar16 == 0) || (piVar7[2] = iVar16 + -1, iVar16 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
      iVar16 = piVar7[2];
      if ((iVar16 == 0) || (piVar7[2] = iVar16 + -1, iVar16 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
    }
  }
  if ((!bVar1) && (iVar16 = piVar13[1], piVar13[1] = iVar16 + -1, iVar16 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar13 + 8) * 4))(piVar13);
    iVar16 = piVar13[2];
    if ((iVar16 == 0) || (piVar13[2] = iVar16 + -1, iVar16 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
    }
  }
  if ((piVar15 != (int *)0x0) && (iVar16 = piVar15[1], piVar15[1] = iVar16 + -1, iVar16 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar15 + 8) * 4))(piVar15);
    iVar16 = piVar15[2];
    if ((iVar16 == 0) || (piVar15[2] = iVar16 + -1, iVar16 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
    }
  }
  piVar15 = *(int **)(iVar10 + 0x13c);
  if (piVar15 != (int *)0x0) {
    (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x20) * 4))(piVar15);
  }
  if (!bVar1) {
    iVar16 = piVar13[2];
    if ((iVar16 == 0) || (piVar13[2] = iVar16 + -1, iVar16 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
    }
    iVar16 = piVar13[1];
    piVar13[1] = iVar16 + -1;
    if (iVar16 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar13 + 8) * 4))(piVar13);
      iVar16 = piVar13[2];
      if ((iVar16 == 0) || (piVar13[2] = iVar16 + -1, iVar16 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
      }
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F11475   WASM index 11475  Address 0x80c49ccb */

void unnamed_function_11475(undefined1 (*param1) [16],undefined4 *param2,undefined4 param3)

{
  unnamed_function_11550(*param2);
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F11476   WASM index 11476  Address 0x80c49d0d */

void unnamed_function_11476(undefined1 (*param1) [16],undefined4 *param2,undefined4 param3)

{
  undefined4 uVar1;
  int *piVar2;
  
  piVar2 = (int *)*param2;
  uVar1 = unnamed_function_7012(param3,0);
  (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x24) * 4))(piVar2,uVar1);
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F11477   WASM index 11477  Address 0x80c49d60 */

void unnamed_function_11477(undefined1 (*param1) [16],undefined4 *param2,undefined4 param3)

{
  undefined4 param2_00;
  undefined4 param1_00;
  
  param1_00 = *param2;
  param2_00 = unnamed_function_7012(param3,0);
  unnamed_function_11580(param1_00,param2_00);
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F11478   WASM index 11478  Address 0x80c49da9 */

void unnamed_function_11478(undefined1 (*param1) [16],undefined4 *param2,undefined4 param3)

{
  unnamed_function_11523(*param2);
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F11479   WASM index 11479  Address 0x80c49dec */

void unnamed_function_11479(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  undefined8 uVar1;
  char *param2_00;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 param1_00;
  undefined1 (*pauVar5) [16];
  longlong lVar6;
  double param1_01;
  int iVar7;
  int *piVar8;
  undefined4 uVar9;
  undefined8 uStack_240;
  undefined1 auStack_238 [16];
  undefined1 auStack_228 [16];
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined8 auStack_200 [3];
  undefined1 auStack_1e8 [16];
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined1 auStack_1a0 [16];
  undefined1 auStack_190 [16];
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined4 uStack_160;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  int iStack_144;
  undefined8 uStack_140;
  int iStack_138;
  int iStack_134;
  undefined1 auStack_130 [8];
  undefined8 uStack_128;
  int *piStack_120;
  int *piStack_11c;
  undefined1 auStack_118 [12];
  int *piStack_10c;
  undefined1 uStack_108;
  double dStack_100;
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
  undefined1 auStack_b8 [16];
  undefined4 uStack_a8;
  int iStack_a4;
  undefined4 uStack_a0;
  int iStack_9c;
  undefined4 uStack_98;
  int iStack_94;
  undefined1 *puStack_90;
  undefined4 uStack_8c;
  undefined8 uStack_88;
  int iStack_80;
  undefined1 auStack_70 [16];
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
  
  iVar7 = *param2;
  param2_00 = (char *)unnamed_function_7012(param3,0);
  if (*param2_00 == '\0') {
    uStack_160 = 0;
    uStack_168 = 0;
  }
  else {
    unnamed_function_5761(&uStack_168,param2_00);
  }
  uVar2 = unnamed_function_7012(param3,1);
  iVar3 = unnamed_function_5749(uVar2);
  if (iVar3 == 0) {
    param1_01 = unnamed_function_5753(uVar2);
  }
  else {
    lVar6 = unnamed_function_5751(uVar2);
    param1_01 = (double)lVar6;
  }
  iVar3 = unnamed_function_5280(param1_01);
  if (*(int *)(iVar7 + 0x13c) != 0) {
    iVar4 = uStack_168._4_4_;
    if (-1 < uStack_160._3_1_) {
      iVar4 = (int)uStack_160._3_1_;
    }
    if (iVar4 != 0) {
      uVar2 = (undefined4)((ulonglong)param1_01 >> 0x20);
      iVar4 = unnamed_function_11528(iVar7);
      if (iVar4 != 0) {
        if (*(int *)(iVar7 + 0x220) == 1) {
          uStack_140 = 0x1100133cb0;
          uStack_170 = 0x1100133cb0;
          iVar4 = unnamed_function_5358(*(undefined4 *)(iVar7 + 0x13c),&uStack_170);
          if (iVar4 != 0) {
            uStack_2c = 0x11;
            uStack_30 = 0x133cb0;
            uVar9 = *(undefined4 *)(iVar7 + 0x13c);
            if (uStack_160 < 0) {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (&uStack_88,(undefined4)uStack_168,uStack_168._4_4_);
            }
            else {
              iStack_80 = uStack_160;
              uStack_88 = uStack_168;
            }
            uStack_128 = 0;
            auStack_130[0] = 3;
            piStack_11c = (int *)export::_Znwm(0x18);
            *piStack_11c = 0x174328;
            piStack_11c[1] = 0;
            piStack_11c[2] = 0;
            piStack_11c[5] = iStack_80;
            *(undefined8 *)(piStack_11c + 3) = uStack_88;
            uStack_5c = 2;
            _auStack_118 = ZEXT816(0);
            uStack_f8 = 0;
            dStack_100 = (double)iVar3;
            uStack_108 = 2;
            _auStack_f0 = ZEXT816(0);
            uStack_88 = 0;
            iStack_80 = 0;
            piStack_120 = piStack_11c + 3;
            puStack_60 = auStack_130;
            uStack_178 = CONCAT44(2,puStack_60);
            unnamed_function_5755(&uStack_58,&uStack_178);
            uStack_180 = CONCAT44(uStack_2c,uStack_30);
            uStack_1a8 = uStack_58;
            auStack_1a0 = auStack_50;
            auStack_190 = auStack_40;
            unnamed_function_5359(auStack_28,uVar9,&uStack_180,&uStack_1a8);
            if ((piStack_4 != (int *)0x0) &&
               (iVar7 = piStack_4[1], piStack_4[1] = iVar7 + -1, iVar7 == 0)) {
              uVar1 = CONCAT44(uVar2,piStack_4);
              (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar1);
              uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
              iVar7 = piStack_4[2];
              if ((iVar7 == 0) || (piStack_4[2] = iVar7 + -1, iVar7 == 0)) {
                uVar1 = CONCAT44(uVar2,piStack_4);
                (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(uVar1);
                uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
              }
            }
            if ((piStack_c != (int *)0x0) &&
               (iVar7 = piStack_c[1], piStack_c[1] = iVar7 + -1, iVar7 == 0)) {
              uVar1 = CONCAT44(uVar2,piStack_c);
              (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar1);
              uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
              iVar7 = piStack_c[2];
              if ((iVar7 == 0) || (piStack_c[2] = iVar7 + -1, iVar7 == 0)) {
                uVar1 = CONCAT44(uVar2,piStack_c);
                (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(uVar1);
                uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
              }
            }
            if ((piStack_14 != (int *)0x0) &&
               (iVar7 = piStack_14[1], piStack_14[1] = iVar7 + -1, iVar7 == 0)) {
              uVar1 = CONCAT44(uVar2,piStack_14);
              (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar1);
              uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
              iVar7 = piStack_14[2];
              if ((iVar7 == 0) || (piStack_14[2] = iVar7 + -1, iVar7 == 0)) {
                uVar1 = CONCAT44(uVar2,piStack_14);
                (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(uVar1);
                uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
              }
            }
            piVar8 = piStack_e4;
            if ((piStack_e4 != (int *)0x0) &&
               (iVar7 = piStack_e4[1], piStack_e4[1] = iVar7 + -1, iVar7 == 0)) {
              uVar1 = CONCAT44(uVar2,piStack_e4);
              (**(code **)((ulonglong)*(uint *)(*piStack_e4 + 8) * 4))(uVar1);
              uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
              iVar7 = piVar8[2];
              if ((iVar7 == 0) || (piVar8[2] = iVar7 + -1, iVar7 == 0)) {
                uVar1 = CONCAT44(uVar2,piVar8);
                (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(uVar1);
                uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
              }
            }
            uVar9 = auStack_f0._4_4_;
            if (((int *)auStack_f0._4_4_ != (int *)0x0) &&
               (iVar7 = *(int *)(auStack_f0._4_4_ + 4), *(int *)(auStack_f0._4_4_ + 4) = iVar7 + -1,
               iVar7 == 0)) {
              uVar1 = CONCAT44(uVar2,auStack_f0._4_4_);
              (**(code **)((ulonglong)*(uint *)(*(int *)auStack_f0._4_4_ + 8) * 4))(uVar1);
              uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
              iVar7 = *(int *)(uVar9 + 8);
              if ((iVar7 == 0) || (*(int *)(uVar9 + 8) = iVar7 + -1, iVar7 == 0)) {
                uVar1 = CONCAT44(uVar2,uVar9);
                (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar1);
                uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
              }
            }
            piVar8 = uStack_f8._4_4_;
            if ((uStack_f8._4_4_ != (int *)0x0) &&
               (iVar7 = uStack_f8._4_4_[1], uStack_f8._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
              uVar1 = CONCAT44(uVar2,uStack_f8._4_4_);
              (**(code **)((ulonglong)*(uint *)(*uStack_f8._4_4_ + 8) * 4))(uVar1);
              uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
              iVar7 = piVar8[2];
              if ((iVar7 == 0) || (piVar8[2] = iVar7 + -1, iVar7 == 0)) {
                uVar1 = CONCAT44(uVar2,piVar8);
                (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(uVar1);
                uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
              }
            }
            piVar8 = piStack_10c;
            if ((piStack_10c != (int *)0x0) &&
               (iVar7 = piStack_10c[1], piStack_10c[1] = iVar7 + -1, iVar7 == 0)) {
              uVar1 = CONCAT44(uVar2,piStack_10c);
              (**(code **)((ulonglong)*(uint *)(*piStack_10c + 8) * 4))(uVar1);
              uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
              iVar7 = piVar8[2];
              if ((iVar7 == 0) || (piVar8[2] = iVar7 + -1, iVar7 == 0)) {
                uVar1 = CONCAT44(uVar2,piVar8);
                (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(uVar1);
                uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
              }
            }
            uVar9 = auStack_118._4_4_;
            if (((int *)auStack_118._4_4_ != (int *)0x0) &&
               (iVar7 = *(int *)(auStack_118._4_4_ + 4),
               *(int *)(auStack_118._4_4_ + 4) = iVar7 + -1, iVar7 == 0)) {
              uVar1 = CONCAT44(uVar2,auStack_118._4_4_);
              (**(code **)((ulonglong)*(uint *)(*(int *)auStack_118._4_4_ + 8) * 4))(uVar1);
              uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
              iVar7 = *(int *)(uVar9 + 8);
              if ((iVar7 == 0) || (*(int *)(uVar9 + 8) = iVar7 + -1, iVar7 == 0)) {
                uVar1 = CONCAT44(uVar2,uVar9);
                (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar1);
                uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
              }
            }
            piVar8 = piStack_11c;
            if ((piStack_11c != (int *)0x0) &&
               (iVar7 = piStack_11c[1], piStack_11c[1] = iVar7 + -1, iVar7 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_11c + 8) * 4))(CONCAT44(uVar2,piStack_11c))
              ;
              iVar7 = piVar8[2];
              if ((iVar7 == 0) || (piVar8[2] = iVar7 + -1, iVar7 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
              }
            }
            if (iStack_80 < 0) {
              unnamed_function_14769((undefined4)uStack_88);
            }
          }
        }
        else if (*(int *)(iVar7 + 0x220) == 2) {
          unnamed_function_11529(auStack_28,*(undefined4 *)(iVar7 + 300));
          iVar4 = unnamed_function_5754(auStack_28);
          if (iVar4 != 0) {
            uStack_2c = 0x11;
            uStack_30 = 0x133c91;
            uStack_1b0 = 0x1100133c91;
            iVar4 = unnamed_function_5358(*(undefined4 *)(iVar7 + 0x13c),&uStack_1b0);
            if (iVar4 != 0) {
              uStack_5c = 0x11;
              puStack_60 = (undefined1 *)0x133c91;
              uVar9 = *(undefined4 *)(iVar7 + 0x13c);
              if (uStack_160 < 0) {
                export::
                _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                          (&uStack_140,(undefined4)uStack_168,uStack_168._4_4_);
              }
              else {
                iStack_138 = uStack_160;
                uStack_140 = uStack_168;
              }
              uStack_128 = 0;
              auStack_130[0] = 3;
              piStack_11c = (int *)export::_Znwm(0x18);
              *piStack_11c = 0x174328;
              piStack_11c[1] = 0;
              piStack_11c[2] = 0;
              piStack_11c[5] = iStack_138;
              *(undefined8 *)(piStack_11c + 3) = uStack_140;
              iStack_144 = 3;
              uStack_148 = 0x12f8c9;
              _auStack_118 = ZEXT816(0);
              uStack_f8 = 0;
              dStack_100 = (double)iVar3;
              uStack_108 = 2;
              _auStack_f0 = ZEXT816(0);
              uStack_140 = 0;
              iStack_138 = 0;
              piStack_120 = piStack_11c + 3;
              uStack_1b8 = 0x30012f8c9;
              param1_00 = unnamed_function_7014(auStack_28,&uStack_1b8);
              uStack_14c = 5;
              uStack_150 = 0x14654e;
              uStack_1c0 = 0x50014654e;
              pauVar5 = (undefined1 (*) [16])unnamed_function_7014(param1_00,&uStack_1c0);
              auStack_e0 = *pauVar5;
              uStack_d0 = *(undefined4 *)pauVar5[1];
              iStack_cc = *(int *)(pauVar5[1] + 4);
              if (iStack_cc != 0) {
                *(int *)(iStack_cc + 4) = *(int *)(iStack_cc + 4) + 1;
              }
              uStack_c8 = *(undefined4 *)(pauVar5[1] + 8);
              iStack_c4 = *(int *)(pauVar5[1] + 0xc);
              if (iStack_c4 != 0) {
                *(int *)(iStack_c4 + 4) = *(int *)(iStack_c4 + 4) + 1;
              }
              uStack_c0 = *(undefined4 *)pauVar5[2];
              iStack_bc = *(int *)(pauVar5[2] + 4);
              if (iStack_bc != 0) {
                *(int *)(iStack_bc + 4) = *(int *)(iStack_bc + 4) + 1;
              }
              uStack_154 = 4;
              uStack_158 = 0x1314fc;
              uStack_1c8 = 0x4001314fc;
              pauVar5 = (undefined1 (*) [16])unnamed_function_7014(auStack_28,&uStack_1c8);
              auStack_b8 = *pauVar5;
              uStack_a8 = *(undefined4 *)pauVar5[1];
              iStack_a4 = *(int *)(pauVar5[1] + 4);
              if (iStack_a4 != 0) {
                *(int *)(iStack_a4 + 4) = *(int *)(iStack_a4 + 4) + 1;
              }
              uStack_a0 = *(undefined4 *)(pauVar5[1] + 8);
              iStack_9c = *(int *)(pauVar5[1] + 0xc);
              if (iStack_9c != 0) {
                *(int *)(iStack_9c + 4) = *(int *)(iStack_9c + 4) + 1;
              }
              uStack_98 = *(undefined4 *)pauVar5[2];
              iStack_94 = *(int *)(pauVar5[2] + 4);
              if (iStack_94 != 0) {
                *(int *)(iStack_94 + 4) = *(int *)(iStack_94 + 4) + 1;
              }
              uStack_8c = 4;
              puStack_90 = auStack_130;
              uStack_1d0 = CONCAT44(4,puStack_90);
              unnamed_function_5755(&uStack_88,&uStack_1d0);
              uStack_1d8 = CONCAT44(uStack_5c,puStack_60);
              auStack_200[0] = uStack_88;
              auStack_1e8 = auStack_70;
              unnamed_function_5359(&uStack_58,uVar9,&uStack_1d8,auStack_200);
              uVar1 = CONCAT44(uVar2,&uStack_58);
              unnamed_function_517(&uStack_58);
              iVar7 = 0xa0;
              do {
                piVar8 = *(int **)((int)&iStack_134 + iVar7);
                if ((piVar8 != (int *)0x0) &&
                   (iVar3 = piVar8[1], piVar8[1] = iVar3 + -1, iVar3 == 0)) {
                  uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar8);
                  (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(uVar1);
                  iVar3 = piVar8[2];
                  if ((iVar3 == 0) || (piVar8[2] = iVar3 + -1, iVar3 == 0)) {
                    uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar8);
                    (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(uVar1);
                  }
                }
                piVar8 = *(int **)((int)&uStack_140 + iVar7 + 4);
                if ((piVar8 != (int *)0x0) &&
                   (iVar3 = piVar8[1], piVar8[1] = iVar3 + -1, iVar3 == 0)) {
                  uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar8);
                  (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(uVar1);
                  iVar3 = piVar8[2];
                  if ((iVar3 == 0) || (piVar8[2] = iVar3 + -1, iVar3 == 0)) {
                    uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar8);
                    (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(uVar1);
                  }
                }
                piVar8 = *(int **)((int)&iStack_144 + iVar7);
                if ((piVar8 != (int *)0x0) &&
                   (iVar3 = piVar8[1], piVar8[1] = iVar3 + -1, iVar3 == 0)) {
                  uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar8);
                  (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(uVar1);
                  iVar3 = piVar8[2];
                  if ((iVar3 == 0) || (piVar8[2] = iVar3 + -1, iVar3 == 0)) {
                    uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar8);
                    (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(uVar1);
                  }
                }
                uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
                iVar7 = iVar7 + -0x28;
              } while (iVar7 != 0);
              if (iStack_138 < 0) {
                unnamed_function_14769((undefined4)uStack_140);
              }
            }
          }
          if ((piStack_4 != (int *)0x0) &&
             (iVar7 = piStack_4[1], piStack_4[1] = iVar7 + -1, iVar7 == 0)) {
            uVar1 = CONCAT44(uVar2,piStack_4);
            (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar1);
            uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
            iVar7 = piStack_4[2];
            if ((iVar7 == 0) || (piStack_4[2] = iVar7 + -1, iVar7 == 0)) {
              uVar1 = CONCAT44(uVar2,piStack_4);
              (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(uVar1);
              uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
            }
          }
          if ((piStack_c != (int *)0x0) &&
             (iVar7 = piStack_c[1], piStack_c[1] = iVar7 + -1, iVar7 == 0)) {
            uVar1 = CONCAT44(uVar2,piStack_c);
            (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar1);
            uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
            iVar7 = piStack_c[2];
            if ((iVar7 == 0) || (piStack_c[2] = iVar7 + -1, iVar7 == 0)) {
              uVar1 = CONCAT44(uVar2,piStack_c);
              (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(uVar1);
              uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
            }
          }
          if ((piStack_14 != (int *)0x0) &&
             (iVar7 = piStack_14[1], piStack_14[1] = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(CONCAT44(uVar2,piStack_14));
            iVar7 = piStack_14[2];
            if ((iVar7 == 0) || (piStack_14[2] = iVar7 + -1, iVar7 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
            }
          }
        }
        else {
          uStack_140 = 0xc00133ccd;
          uStack_208 = 0xc00133ccd;
          iVar4 = unnamed_function_5358(*(undefined4 *)(iVar7 + 0x13c),&uStack_208);
          if (iVar4 != 0) {
            uStack_2c = 0xc;
            uStack_30 = 0x133ccd;
            uVar9 = *(undefined4 *)(iVar7 + 0x13c);
            if (uStack_160 < 0) {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (&uStack_88,(undefined4)uStack_168,uStack_168._4_4_);
            }
            else {
              iStack_80 = uStack_160;
              uStack_88 = uStack_168;
            }
            uStack_128 = 0;
            auStack_130[0] = 3;
            piStack_11c = (int *)export::_Znwm(0x18);
            *piStack_11c = 0x174328;
            piStack_11c[1] = 0;
            piStack_11c[2] = 0;
            piStack_11c[5] = iStack_80;
            *(undefined8 *)(piStack_11c + 3) = uStack_88;
            uStack_5c = 2;
            _auStack_118 = ZEXT816(0);
            uStack_f8 = 0;
            dStack_100 = (double)iVar3;
            uStack_108 = 2;
            _auStack_f0 = ZEXT816(0);
            uStack_88 = 0;
            iStack_80 = 0;
            piStack_120 = piStack_11c + 3;
            puStack_60 = auStack_130;
            uStack_210 = CONCAT44(2,puStack_60);
            unnamed_function_5755(&uStack_58,&uStack_210);
            uStack_218 = CONCAT44(uStack_2c,uStack_30);
            uStack_240 = uStack_58;
            auStack_238 = auStack_50;
            auStack_228 = auStack_40;
            unnamed_function_5359(auStack_28,uVar9,&uStack_218,&uStack_240);
            if ((piStack_4 != (int *)0x0) &&
               (iVar7 = piStack_4[1], piStack_4[1] = iVar7 + -1, iVar7 == 0)) {
              uVar1 = CONCAT44(uVar2,piStack_4);
              (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar1);
              uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
              iVar7 = piStack_4[2];
              if ((iVar7 == 0) || (piStack_4[2] = iVar7 + -1, iVar7 == 0)) {
                uVar1 = CONCAT44(uVar2,piStack_4);
                (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(uVar1);
                uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
              }
            }
            if ((piStack_c != (int *)0x0) &&
               (iVar7 = piStack_c[1], piStack_c[1] = iVar7 + -1, iVar7 == 0)) {
              uVar1 = CONCAT44(uVar2,piStack_c);
              (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar1);
              uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
              iVar7 = piStack_c[2];
              if ((iVar7 == 0) || (piStack_c[2] = iVar7 + -1, iVar7 == 0)) {
                uVar1 = CONCAT44(uVar2,piStack_c);
                (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(uVar1);
                uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
              }
            }
            if ((piStack_14 != (int *)0x0) &&
               (iVar7 = piStack_14[1], piStack_14[1] = iVar7 + -1, iVar7 == 0)) {
              uVar1 = CONCAT44(uVar2,piStack_14);
              (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar1);
              uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
              iVar7 = piStack_14[2];
              if ((iVar7 == 0) || (piStack_14[2] = iVar7 + -1, iVar7 == 0)) {
                uVar1 = CONCAT44(uVar2,piStack_14);
                (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(uVar1);
                uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
              }
            }
            piVar8 = piStack_e4;
            if ((piStack_e4 != (int *)0x0) &&
               (iVar7 = piStack_e4[1], piStack_e4[1] = iVar7 + -1, iVar7 == 0)) {
              uVar1 = CONCAT44(uVar2,piStack_e4);
              (**(code **)((ulonglong)*(uint *)(*piStack_e4 + 8) * 4))(uVar1);
              uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
              iVar7 = piVar8[2];
              if ((iVar7 == 0) || (piVar8[2] = iVar7 + -1, iVar7 == 0)) {
                uVar1 = CONCAT44(uVar2,piVar8);
                (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(uVar1);
                uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
              }
            }
            uVar9 = auStack_f0._4_4_;
            if (((int *)auStack_f0._4_4_ != (int *)0x0) &&
               (iVar7 = *(int *)(auStack_f0._4_4_ + 4), *(int *)(auStack_f0._4_4_ + 4) = iVar7 + -1,
               iVar7 == 0)) {
              uVar1 = CONCAT44(uVar2,auStack_f0._4_4_);
              (**(code **)((ulonglong)*(uint *)(*(int *)auStack_f0._4_4_ + 8) * 4))(uVar1);
              uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
              iVar7 = *(int *)(uVar9 + 8);
              if ((iVar7 == 0) || (*(int *)(uVar9 + 8) = iVar7 + -1, iVar7 == 0)) {
                uVar1 = CONCAT44(uVar2,uVar9);
                (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar1);
                uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
              }
            }
            piVar8 = uStack_f8._4_4_;
            if ((uStack_f8._4_4_ != (int *)0x0) &&
               (iVar7 = uStack_f8._4_4_[1], uStack_f8._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
              uVar1 = CONCAT44(uVar2,uStack_f8._4_4_);
              (**(code **)((ulonglong)*(uint *)(*uStack_f8._4_4_ + 8) * 4))(uVar1);
              uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
              iVar7 = piVar8[2];
              if ((iVar7 == 0) || (piVar8[2] = iVar7 + -1, iVar7 == 0)) {
                uVar1 = CONCAT44(uVar2,piVar8);
                (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(uVar1);
                uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
              }
            }
            piVar8 = piStack_10c;
            if ((piStack_10c != (int *)0x0) &&
               (iVar7 = piStack_10c[1], piStack_10c[1] = iVar7 + -1, iVar7 == 0)) {
              uVar1 = CONCAT44(uVar2,piStack_10c);
              (**(code **)((ulonglong)*(uint *)(*piStack_10c + 8) * 4))(uVar1);
              uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
              iVar7 = piVar8[2];
              if ((iVar7 == 0) || (piVar8[2] = iVar7 + -1, iVar7 == 0)) {
                uVar1 = CONCAT44(uVar2,piVar8);
                (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(uVar1);
                uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
              }
            }
            uVar9 = auStack_118._4_4_;
            if (((int *)auStack_118._4_4_ != (int *)0x0) &&
               (iVar7 = *(int *)(auStack_118._4_4_ + 4),
               *(int *)(auStack_118._4_4_ + 4) = iVar7 + -1, iVar7 == 0)) {
              uVar1 = CONCAT44(uVar2,auStack_118._4_4_);
              (**(code **)((ulonglong)*(uint *)(*(int *)auStack_118._4_4_ + 8) * 4))(uVar1);
              uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
              iVar7 = *(int *)(uVar9 + 8);
              if ((iVar7 == 0) || (*(int *)(uVar9 + 8) = iVar7 + -1, iVar7 == 0)) {
                uVar1 = CONCAT44(uVar2,uVar9);
                (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar1);
                uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
              }
            }
            piVar8 = piStack_11c;
            if ((piStack_11c != (int *)0x0) &&
               (iVar7 = piStack_11c[1], piStack_11c[1] = iVar7 + -1, iVar7 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_11c + 8) * 4))(CONCAT44(uVar2,piStack_11c))
              ;
              iVar7 = piVar8[2];
              if ((iVar7 == 0) || (piVar8[2] = iVar7 + -1, iVar7 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
              }
            }
            if (iStack_80 < 0) {
              unnamed_function_14769((undefined4)uStack_88);
            }
          }
        }
      }
    }
  }
  if (uStack_160 < 0) {
    unnamed_function_14769((undefined4)uStack_168);
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F11480   WASM index 11480  Address 0x80c4ae2c */

void unnamed_function_11480(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  int iVar1;
  int param1_00;
  
  param1_00 = *param2;
  if ((*(int *)(param1_00 + 0x220) == 1) && (iVar1 = unnamed_function_11495(param1_00), iVar1 == 0))
  {
    unnamed_function_11461(param1_00,0,1);
  }
  unnamed_function_11462(param1_00);
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F11481   WASM index 11481  Address 0x80c4ae8e */

void unnamed_function_11481(undefined1 (*param1) [16],undefined4 *param2,undefined4 param3)

{
  undefined4 param1_00;
  
  param1_00 = *param2;
  unnamed_function_11461(param1_00,0,1);
  unnamed_function_11462(param1_00);
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F11482   WASM index 11482  Address 0x80c4aedc */

void unnamed_function_11482(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *apiStack_10 [2];
  undefined4 uStack_8;
  int iStack_4;
  
  iVar1 = *param2;
  if ((*(char *)(iVar1 + 0x210) == '\x01') && (cRam001de1a4 == '\0')) {
    iVar2 = *(int *)(iVar1 + 0x2a0);
    piVar3 = *(int **)(iVar1 + 0x2a4);
    if (piVar3 != (int *)0x0) {
      piVar3[2] = piVar3[2] + 2;
    }
    iStack_4 = 0x1cf370;
    uStack_8 = 0x2f5b;
    apiStack_10[0] = (int *)export::_Znwm(0xc);
    apiStack_10[0][2] = (int)piVar3;
    apiStack_10[0][1] = iVar2;
    *apiStack_10[0] = iVar1;
    unnamed_function_6984(apiStack_10,0.0);
    if (*(uint *)(iStack_4 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_4 + 4) * 4))(apiStack_10[0]);
    }
    if ((piVar3 != (int *)0x0) &&
       ((iVar1 = piVar3[2], iVar1 == 0 || (piVar3[2] = iVar1 + -1, iVar1 == 0)))) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F11483   WASM index 11483  Address 0x80c4afed */

void unnamed_function_11483(undefined1 *param1,int *param2,undefined4 param3)

{
  bool bVar1;
  uint uVar2;
  undefined8 uVar3;
  char *param2_00;
  int iVar4;
  int param1_00;
  longlong *plVar5;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  uVar2 = 0;
  uVar3 = 0;
  param1_00 = *param2;
  param2_00 = (char *)unnamed_function_7012(param3,0);
  if (*param2_00 == '\0') {
    uStack_8 = 0;
    uStack_10 = 0;
    uStack_8._3_1_ = 0;
  }
  else {
    unnamed_function_5761(&uStack_10,param2_00);
    uVar2 = uStack_10._4_4_;
  }
  bVar1 = -1 < (char)uStack_8._3_1_;
  if (bVar1) {
    uVar2 = (uint)uStack_8._3_1_;
  }
  if (uVar2 == 7) {
    plVar5 = (longlong *)uStack_10;
    if (bVar1) {
      plVar5 = &uStack_10;
    }
    if ((int)*plVar5 != 0x6f727241 || *(int *)((int)plVar5 + 3) != 0x7055776f)
    goto code_r0x80c4b0e2;
  }
  else {
    if ((uVar2 == 8) || (uVar2 != 9)) goto code_r0x80c4b0e2;
    plVar5 = (longlong *)uStack_10;
    if (bVar1) {
      plVar5 = &uStack_10;
    }
    if (*plVar5 != 0x776f44776f727241 || (char)plVar5[1] != 'n') goto code_r0x80c4b0e2;
  }
  if ((*(char *)(param1_00 + 0x3c) == '\x01') &&
     (iVar4 = unnamed_function_11531(param1_00 + 0x110), iVar4 != 0)) {
    unnamed_function_11534(param1_00,&uStack_10);
    uVar3 = 0x3ff0000000000000;
  }
code_r0x80c4b0e2:
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = uVar3;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  if (uStack_8 < 0) {
    unnamed_function_14769((longlong *)uStack_10);
  }
  return;
}



/* F11484   WASM index 11484  Address 0x80c4b132 */

void unnamed_function_11484(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  double dVar5;
  double dVar6;
  undefined4 uVar7;
  undefined4 uVar8;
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
  
  dVar6 = 0.0;
  iVar4 = *param2;
  pcVar2 = (char *)unnamed_function_7012(param3,0);
  if (*(char *)(iVar4 + 0x3c) == '\x01') {
    dVar5 = *(double *)(pcVar2 + 8);
    if (1 < (byte)(*pcVar2 - 1U)) {
      dVar5 = 0.0;
    }
    iVar3 = unnamed_function_11531(iVar4 + 0x110);
    if (iVar3 == 0) {
      dVar5 = 0.0;
    }
    if (0.0 < dVar5) {
      uVar7 = SUB84(dRam001de1a8,0);
      uVar8 = (undefined4)((ulonglong)dRam001de1a8 >> 0x20);
      if (dRam001de1a8 <= 0.01) {
        uVar7 = 0x47ae147b;
        uVar8 = 0x3f847ae1;
      }
      dVar6 = FLOOR(dVar5 / (double)CONCAT44(uVar8,uVar7) + 0.5);
    }
    *(double *)(iVar4 + 0x268) = dVar6;
    uStack_3c = 1;
    uStack_8 = 0;
    uStack_c = 0x746f6f72;
    cStack_1 = '\x04';
    puStack_40 = auStack_70;
    uStack_78 = CONCAT44(1,puStack_40);
    uStack_58 = 0;
    dStack_60 = -dVar6;
    uStack_68 = 2;
    auStack_70[0] = 0x12e560;
    _auStack_50 = ZEXT816(0);
    unnamed_function_5756(auStack_38,&uStack_78);
    unnamed_function_12909(iVar4 + 0x30,&uStack_c,auStack_38);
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
    piVar1 = piStack_44;
    if ((piStack_44 != (int *)0x0) &&
       (iVar4 = piStack_44[1], piStack_44[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uVar7 = auStack_50._4_4_;
    if (((int *)auStack_50._4_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_50._4_4_ + 4), *(int *)(auStack_50._4_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_50._4_4_ + 8) * 4))(auStack_50._4_4_);
      iVar4 = *(int *)(uVar7 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar7 + 8) = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
      }
    }
    piVar1 = uStack_58._4_4_;
    if ((uStack_58._4_4_ != (int *)0x0) &&
       (iVar4 = uStack_58._4_4_[1], uStack_58._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_58._4_4_ + 8) * 4))(uStack_58._4_4_);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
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



/* F11485   WASM index 11485  Address 0x80c4b4ba */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void unnamed_function_11485(undefined1 *param1,int *param2,undefined4 param3)

{
  bool bVar1;
  undefined1 auVar2 [16];
  char cVar3;
  undefined8 *puVar4;
  undefined4 *puVar5;
  undefined8 *puVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  uint uVar13;
  char *param2_00;
  undefined8 *puVar14;
  undefined4 *****pppppuVar15;
  undefined1 (*pauVar16) [16];
  undefined4 *****pppppuVar17;
  double dVar18;
  longlong lVar19;
  int *piVar20;
  int iVar21;
  uint param1_00;
  undefined8 *puVar22;
  undefined8 *puVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  int *piVar28;
  undefined4 *puVar29;
  undefined8 uVar30;
  undefined4 ****ppppuStack_134;
  uint uStack_130;
  char cStack_129;
  undefined4 ****ppppuStack_128;
  uint uStack_124;
  char cStack_11d;
  undefined4 auStack_11c [2];
  char cStack_111;
  undefined8 uStack_110;
  undefined4 uStack_108;
  undefined8 uStack_100;
  undefined4 uStack_f8;
  undefined8 uStack_f0;
  undefined4 uStack_e8;
  undefined8 uStack_e0;
  undefined4 uStack_d8;
  char cStack_d1;
  undefined8 uStack_d0;
  undefined4 uStack_c8;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined4 uStack_a8;
  undefined8 *apuStack_a0 [2];
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined1 auStack_88 [12];
  int *piStack_7c;
  undefined8 **ppuStack_78;
  undefined4 uStack_74;
  undefined1 (*pauStack_70) [16];
  undefined8 uStack_6c;
  int *piStack_5c;
  int *piStack_54;
  int *piStack_4c;
  undefined8 *puStack_48;
  longlong lStack_44;
  undefined4 ****ppppuStack_3c;
  uint uStack_38;
  undefined4 uStack_34;
  undefined8 uStack_30;
  uint uStack_28;
  undefined4 ****ppppuStack_24;
  uint uStack_20;
  undefined4 uStack_1c;
  undefined4 ****ppppuStack_18;
  uint uStack_14;
  undefined4 uStack_10;
  undefined8 uStack_c;
  undefined4 uStack_4;
  
  piVar20 = (int *)*param2;
  uVar7 = unnamed_function_7012(param3,0);
  iVar8 = unnamed_function_5749(uVar7);
  if (iVar8 == 0) {
    dVar18 = unnamed_function_5753(uVar7);
  }
  else {
    lVar19 = unnamed_function_5751(uVar7);
    dVar18 = (double)lVar19;
  }
  uVar7 = unnamed_function_5280(dVar18);
  uVar9 = unnamed_function_7012(param3,1);
  iVar8 = unnamed_function_5749(uVar9);
  if (iVar8 == 0) {
    dVar18 = unnamed_function_5753(uVar9);
  }
  else {
    lVar19 = unnamed_function_5751(uVar9);
    dVar18 = (double)lVar19;
  }
  iVar8 = unnamed_function_5280(dVar18);
  uVar9 = unnamed_function_7012(param3,2);
  iVar10 = unnamed_function_5749(uVar9);
  if (iVar10 == 0) {
    dVar18 = unnamed_function_5753(uVar9);
  }
  else {
    lVar19 = unnamed_function_5751(uVar9);
    dVar18 = (double)lVar19;
  }
  uVar9 = unnamed_function_5280(dVar18);
  uVar11 = unnamed_function_7012(param3,3);
  iVar10 = unnamed_function_5749(uVar11);
  if (iVar10 == 0) {
    dVar18 = unnamed_function_5753(uVar11);
  }
  else {
    lVar19 = unnamed_function_5751(uVar11);
    dVar18 = (double)lVar19;
  }
  iVar10 = unnamed_function_5280(dVar18);
  uVar11 = unnamed_function_7012(param3,4);
  iVar12 = unnamed_function_5749(uVar11);
  if (iVar12 == 0) {
    dVar18 = unnamed_function_5753(uVar11);
  }
  else {
    lVar19 = unnamed_function_5751(uVar11);
    dVar18 = (double)lVar19;
  }
  uVar13 = unnamed_function_5280(dVar18);
  uVar11 = (undefined4)((ulonglong)dVar18 >> 0x20);
  param2_00 = (char *)unnamed_function_7012(param3,5);
  if (*param2_00 == '\0') {
    uStack_a8 = 0;
    uStack_b0 = 0;
  }
  else {
    unnamed_function_5761(&uStack_b0,param2_00);
  }
  if (iVar8 < 1) {
    dVar18 = 0.0;
    goto code_r0x80c4d15b;
  }
  unnamed_function_11588((int)&uStack_e0 + 4,uVar7,iVar8,uVar9,iVar10);
  puVar14 = (undefined8 *)
            export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                      ((int)&uStack_e0 + 4,0,0x14fdc4,1);
  uVar24 = *(uint *)(puVar14 + 1);
  uVar30 = *puVar14;
  *puVar14 = 0;
  *(undefined4 *)(puVar14 + 1) = 0;
  iVar12 = (uVar24 & 0x7fffffff) - 1;
  uStack_c8._3_1_ = (char)(uVar24 >> 0x18);
  bVar1 = -1 < uStack_c8._3_1_;
  if (bVar1) {
    iVar12 = 10;
  }
  uStack_d0._4_4_ = (int)((ulonglong)uVar30 >> 0x20);
  iVar21 = uStack_d0._4_4_;
  if (bVar1) {
    iVar21 = (int)uStack_c8._3_1_;
  }
  uStack_d0 = uVar30;
  uStack_c8 = uVar24;
  if (iVar12 == iVar21) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_d0,iVar12,1,iVar12,iVar12,0,1,0x14fd67);
  }
  else {
    uStack_d0._0_4_ = (undefined8 *)uVar30;
    puVar14 = (undefined8 *)uStack_d0;
    if (bVar1) {
      puVar14 = &uStack_d0;
    }
    *(undefined1 *)((int)puVar14 + iVar21) = 0x5d;
    iVar21 = iVar21 + 1;
    if ((int)uStack_c8 < 0) {
      uStack_d0 = CONCAT44(iVar21,(undefined8 *)uStack_d0);
    }
    else {
      uStack_c8 = CONCAT13((char)iVar21,(undefined3)uStack_c8) & 0x7fffffff;
    }
    *(undefined1 *)(iVar21 + (int)puVar14) = 0;
  }
  uStack_4 = uStack_c8;
  uStack_c = uStack_d0;
  uStack_d0 = 0;
  uStack_c8 = 0;
  if (cStack_d1 < '\0') {
    unnamed_function_14769(uStack_e0._4_4_);
  }
  unnamed_function_11524(&ppppuStack_18,piVar20 + 0x44);
  uVar25 = (uint)uStack_10._3_1_;
  uVar24 = uStack_14;
  if (-1 < (int)uVar25) {
    uVar24 = uVar25;
  }
  if (uVar24 != 0) {
    pppppuVar15 = (undefined4 *****)ppppuStack_18;
    if (-1 < (int)uVar25) {
      pppppuVar15 = &ppppuStack_18;
    }
    if (((undefined1 *)((int)pppppuVar15 + uVar24))[-1] != ' ') {
      uVar26 = 10;
      if ((int)uVar25 < 0) {
        uVar26 = (uStack_10 & 0x7fffffff) - 1;
      }
      if (uVar24 == uVar26) {
        if (0x7fffffed < (int)uVar24) goto code_r0x80c4d1ad;
        uVar27 = uVar24 + 1;
        uVar26 = uVar27;
        if (uVar27 <= uVar24 << 1) {
          uVar26 = uVar24 << 1;
        }
        param1_00 = 0x7ffffff0;
        if (uVar24 < 0x3fffffe8) {
          param1_00 = (uVar26 & 0x7ffffff0) + 0x10;
        }
        pppppuVar17 = (undefined4 *****)export::_Znwm(param1_00);
        if (uVar24 != 0) {
          memory_copy(0,0,uVar24,pppppuVar15,pppppuVar17);
        }
        *(undefined1 *)((int)pppppuVar17 + uVar27) = 0;
        *(undefined1 *)(uVar24 + (int)pppppuVar17) = 0x20;
        if ((int)uVar25 < 0) {
          unnamed_function_14769(ppppuStack_18);
        }
        uStack_10 = param1_00 | 0x80000000;
        ppppuStack_18 = pppppuVar17;
        uStack_14 = uVar27;
      }
      else {
        *(undefined1 *)((int)pppppuVar15 + uVar24) = 0x20;
        uVar24 = uVar24 + 1;
        uVar25 = uVar24;
        if (-1 < (int)uStack_10) {
          uStack_10 = CONCAT13((char)uVar24,(undefined3)uStack_10) & 0x7fffffff;
          uVar25 = uStack_14;
        }
        uStack_14 = uVar25;
        *(undefined1 *)(uVar24 + (int)pppppuVar15) = 0;
      }
    }
  }
  if ((int)uStack_4 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_30,(undefined8 *)uStack_c,uStack_c._4_4_);
  }
  else {
    uStack_28 = uStack_4;
    uStack_30 = uStack_c;
  }
  pppppuVar15 = &ppppuStack_24;
  export::_ZNSt3__29to_stringEi(auStack_11c,uVar7);
  puVar14 = (undefined8 *)
            export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                      (auStack_11c,0,0x1cf40c,3);
  uVar24 = *(uint *)(puVar14 + 1);
  uVar30 = *puVar14;
  *puVar14 = 0;
  *(undefined4 *)(puVar14 + 1) = 0;
  iVar12 = (uVar24 & 0x7fffffff) - 1;
  uStack_108._3_1_ = (char)(uVar24 >> 0x18);
  bVar1 = -1 < uStack_108._3_1_;
  if (bVar1) {
    iVar12 = 10;
  }
  uStack_110._4_4_ = (int)((ulonglong)uVar30 >> 0x20);
  iVar21 = uStack_110._4_4_;
  if (bVar1) {
    iVar21 = (int)uStack_108._3_1_;
  }
  uStack_110 = uVar30;
  uStack_108 = uVar24;
  if (iVar12 == iVar21) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_110,iVar12,1,iVar12,iVar12,0,1,0x165db0);
  }
  else {
    uStack_110._0_4_ = (undefined8 *)uVar30;
    puVar14 = (undefined8 *)uStack_110;
    if (bVar1) {
      puVar14 = &uStack_110;
    }
    *(undefined1 *)((int)puVar14 + iVar21) = 0x3a;
    iVar21 = iVar21 + 1;
    if ((int)uStack_108 < 0) {
      uStack_110 = CONCAT44(iVar21,(undefined8 *)uStack_110);
    }
    else {
      uStack_108 = CONCAT13((char)iVar21,(undefined3)uStack_108) & 0x7fffffff;
    }
    *(undefined1 *)(iVar21 + (int)puVar14) = 0;
  }
  uStack_f8 = uStack_108;
  uStack_100 = uStack_110;
  uStack_110 = 0;
  uStack_108 = 0;
  export::_ZNSt3__29to_stringEi(&ppppuStack_128,iVar8);
  pppppuVar17 = (undefined4 *****)ppppuStack_128;
  if (-1 < cStack_11d) {
    uStack_124 = (int)cStack_11d;
    pppppuVar17 = &ppppuStack_128;
  }
  iVar8 = (uStack_f8 & 0x7fffffff) - 1;
  iVar12 = (int)uStack_f8._3_1_;
  if (-1 < iVar12) {
    iVar8 = 10;
  }
  iVar21 = uStack_100._4_4_;
  if (-1 < iVar12) {
    iVar21 = iVar12;
  }
  if ((uint)(iVar8 - iVar21) < uStack_124) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_100,iVar8,(uStack_124 + iVar21) - iVar8,iVar21,iVar21,0,uStack_124,
               pppppuVar17);
  }
  else if (uStack_124 != 0) {
    puVar14 = (undefined8 *)uStack_100;
    if (-1 < iVar12) {
      puVar14 = &uStack_100;
    }
    if (uStack_124 != 0) {
      memory_copy(0,0,uStack_124,pppppuVar17,iVar21 + (int)puVar14);
    }
    iVar21 = uStack_124 + iVar21;
    if ((int)uStack_f8 < 0) {
      uStack_100 = CONCAT44(iVar21,(undefined8 *)uStack_100);
    }
    else {
      uStack_f8 = CONCAT13((char)iVar21,(undefined3)uStack_f8) & 0x7fffffff;
    }
    *(undefined1 *)(iVar21 + (int)puVar14) = 0;
  }
  uVar24 = uStack_f8;
  uVar30 = uStack_100;
  uStack_e8 = uStack_f8;
  uStack_f0 = uStack_100;
  uStack_100 = 0;
  uStack_f8 = 0;
  iVar8 = (uVar24 & 0x7fffffff) - 1;
  uStack_e8._3_1_ = (char)(uVar24 >> 0x18);
  bVar1 = -1 < uStack_e8._3_1_;
  if (bVar1) {
    iVar8 = 10;
  }
  uStack_f0._4_4_ = (uint)((ulonglong)uVar30 >> 0x20);
  iVar12 = uStack_f0._4_4_;
  if (bVar1) {
    iVar12 = (int)uStack_e8._3_1_;
  }
  uStack_f0 = uVar30;
  uStack_e8 = uVar24;
  if (iVar8 == iVar12) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_f0,iVar8,1,iVar8,iVar8,0,1,0x165db0);
  }
  else {
    uStack_f0._0_4_ = (undefined8 *)uVar30;
    puVar14 = (undefined8 *)uStack_f0;
    if (bVar1) {
      puVar14 = &uStack_f0;
    }
    *(undefined1 *)((int)puVar14 + iVar12) = 0x3a;
    iVar12 = iVar12 + 1;
    if ((int)uStack_e8 < 0) {
      uStack_f0 = CONCAT44(iVar12,(undefined8 *)uStack_f0);
    }
    else {
      uStack_e8 = CONCAT13((char)iVar12,(undefined3)uStack_e8) & 0x7fffffff;
    }
    *(undefined1 *)(iVar12 + (int)puVar14) = 0;
  }
  uStack_d8 = uStack_e8;
  uStack_e0 = uStack_f0;
  uStack_f0 = 0;
  uStack_e8 = 0;
  export::_ZNSt3__29to_stringEi(&ppppuStack_134,uVar9);
  pppppuVar17 = (undefined4 *****)ppppuStack_134;
  if (-1 < cStack_129) {
    uStack_130 = (int)cStack_129;
    pppppuVar17 = &ppppuStack_134;
  }
  iVar8 = (uStack_d8 & 0x7fffffff) - 1;
  iVar12 = (int)uStack_d8._3_1_;
  if (-1 < iVar12) {
    iVar8 = 10;
  }
  iVar21 = uStack_e0._4_4_;
  if (-1 < iVar12) {
    iVar21 = iVar12;
  }
  if ((uint)(iVar8 - iVar21) < uStack_130) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_e0,iVar8,(uStack_130 + iVar21) - iVar8,iVar21,iVar21,0,uStack_130,pppppuVar17
              );
  }
  else if (uStack_130 != 0) {
    puVar14 = (undefined8 *)uStack_e0;
    if (-1 < iVar12) {
      puVar14 = &uStack_e0;
    }
    if (uStack_130 != 0) {
      memory_copy(0,0,uStack_130,pppppuVar17,iVar21 + (int)puVar14);
    }
    iVar21 = uStack_130 + iVar21;
    if ((int)uStack_d8 < 0) {
      uStack_e0 = CONCAT44(iVar21,(undefined8 *)uStack_e0);
    }
    else {
      uStack_d8 = CONCAT13((char)iVar21,(undefined3)uStack_d8) & 0x7fffffff;
    }
    *(undefined1 *)(iVar21 + (int)puVar14) = 0;
  }
  uStack_c8 = uStack_d8;
  uStack_d0 = uStack_e0;
  uStack_e0 = 0;
  uStack_d8 = 0;
  if ((cStack_129 < '\0') && (unnamed_function_14769(ppppuStack_134), (int)uStack_d8 < 0)) {
    unnamed_function_14769((undefined8 *)uStack_e0);
  }
  if ((int)uStack_e8 < 0) {
    unnamed_function_14769((undefined8 *)uStack_f0);
  }
  if (cStack_11d < '\0') {
    unnamed_function_14769(ppppuStack_128);
  }
  if ((int)uStack_f8 < 0) {
    unnamed_function_14769((undefined8 *)uStack_100);
  }
  if ((int)uStack_108 < 0) {
    unnamed_function_14769((undefined8 *)uStack_110);
  }
  if (cStack_111 < '\0') {
    unnamed_function_14769(auStack_11c[0]);
  }
  if (uVar13 == 0) {
    iVar8 = uStack_b0._4_4_;
    if (-1 < uStack_a8._3_1_) {
      iVar8 = (int)uStack_a8._3_1_;
    }
    if (iVar8 != 0) goto code_r0x80c4bd0b;
    if (iVar10 != 0) {
      export::_ZNSt3__29to_stringEi(&uStack_f0,iVar10);
      puVar14 = (undefined8 *)
                export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                          (&uStack_f0,0,0x165db0,1);
      iVar8 = *(int *)(puVar14 + 1);
      uVar30 = *puVar14;
      *puVar14 = 0;
      *(undefined4 *)(puVar14 + 1) = 0;
      uStack_e0._0_4_ = (undefined8 *)uVar30;
      uStack_d8._3_1_ = (char)((uint)iVar8 >> 0x18);
      uVar13 = (uint)uStack_d8._3_1_;
      puVar14 = (undefined8 *)uStack_e0;
      if (-1 < (int)uVar13) {
        puVar14 = &uStack_e0;
      }
      uStack_e0._4_4_ = (uint)((ulonglong)uVar30 >> 0x20);
      uVar24 = uStack_e0._4_4_;
      if (-1 < (int)uVar13) {
        uVar24 = uVar13;
      }
      iVar10 = (uStack_c8 & 0x7fffffff) - 1;
      iVar12 = (int)uStack_c8._3_1_;
      if (-1 < iVar12) {
        iVar10 = 10;
      }
      iVar21 = uStack_d0._4_4_;
      if (-1 < iVar12) {
        iVar21 = iVar12;
      }
      uStack_e0 = uVar30;
      if ((uint)(iVar10 - iVar21) < uVar24) {
        uStack_d8 = iVar8;
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                  (&uStack_d0,iVar10,(uVar24 + iVar21) - iVar10,iVar21,iVar21,0,uVar24,puVar14);
        cVar3 = uStack_d8._3_1_;
        iVar8 = uStack_d8;
      }
      else {
        cVar3 = uStack_d8._3_1_;
        if (uVar24 != 0) {
          puVar22 = (undefined8 *)uStack_d0;
          if (-1 < iVar12) {
            puVar22 = &uStack_d0;
          }
          if (uVar24 != 0) {
            memory_copy(0,0,uVar24,puVar14,iVar21 + (int)puVar22);
          }
          iVar21 = uVar24 + iVar21;
          if ((int)uStack_c8 < 0) {
            uStack_d0 = CONCAT44(iVar21,(undefined8 *)uStack_d0);
          }
          else {
            uStack_c8 = CONCAT13((char)iVar21,(undefined3)uStack_c8) & 0x7fffffff;
          }
          *(undefined1 *)(iVar21 + (int)puVar22) = 0;
        }
      }
      uStack_d8 = iVar8;
      if (cVar3 < '\0') {
        unnamed_function_14769((undefined8 *)uStack_e0);
      }
      if ((int)uStack_e8 < 0) {
        unnamed_function_14769((undefined8 *)uStack_f0);
      }
    }
  }
  else {
code_r0x80c4bd0b:
    uStack_d8 = 0;
    uStack_e0 = 0;
    do {
      puVar14 = (undefined8 *)uStack_e0;
      if (-1 < (int)uStack_d8) {
        puVar14 = &uStack_e0;
      }
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertENS_11__wrap_iterIPKcEEc
                (&uStack_e0,puVar14,(int)*(char *)((uVar13 & 0xf) + 0x15327c));
      uVar13 = uVar13 >> 4;
    } while (uVar13 != 0);
    export::_ZNSt3__29to_stringEi(auStack_11c,iVar10);
    puVar14 = (undefined8 *)
              export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                        (auStack_11c,0,0x165db0,1);
    uVar13 = *(uint *)(puVar14 + 1);
    uVar30 = *puVar14;
    *puVar14 = 0;
    *(undefined4 *)(puVar14 + 1) = 0;
    iVar8 = (uVar13 & 0x7fffffff) - 1;
    uStack_108._3_1_ = (char)(uVar13 >> 0x18);
    bVar1 = -1 < uStack_108._3_1_;
    if (bVar1) {
      iVar8 = 10;
    }
    uStack_110._4_4_ = (int)((ulonglong)uVar30 >> 0x20);
    iVar10 = uStack_110._4_4_;
    if (bVar1) {
      iVar10 = (int)uStack_108._3_1_;
    }
    uStack_110 = uVar30;
    uStack_108 = uVar13;
    if (iVar8 == iVar10) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&uStack_110,iVar8,1,iVar8,iVar8,0,1,0x165db0);
    }
    else {
      uStack_110._0_4_ = (undefined8 *)uVar30;
      puVar14 = (undefined8 *)uStack_110;
      if (bVar1) {
        puVar14 = &uStack_110;
      }
      *(undefined1 *)((int)puVar14 + iVar10) = 0x3a;
      iVar10 = iVar10 + 1;
      if ((int)uStack_108 < 0) {
        uStack_110 = CONCAT44(iVar10,(undefined8 *)uStack_110);
      }
      else {
        uStack_108 = CONCAT13((char)iVar10,(undefined3)uStack_108) & 0x7fffffff;
      }
      *(undefined1 *)(iVar10 + (int)puVar14) = 0;
    }
    uVar13 = uStack_108;
    uVar30 = uStack_110;
    uStack_f8 = uStack_108;
    uStack_100 = uStack_110;
    uStack_110 = 0;
    uStack_108 = 0;
    uVar24 = (uint)uStack_d8._3_1_;
    puVar14 = (undefined8 *)uStack_e0;
    if (-1 < (int)uVar24) {
      puVar14 = &uStack_e0;
    }
    uVar25 = uStack_e0._4_4_;
    if (-1 < (int)uVar24) {
      uVar25 = uVar24;
    }
    iVar8 = (uVar13 & 0x7fffffff) - 1;
    uStack_f8._3_1_ = (char)(uVar13 >> 0x18);
    iVar10 = (int)uStack_f8._3_1_;
    if (-1 < iVar10) {
      iVar8 = 10;
    }
    uStack_100._4_4_ = (int)((ulonglong)uVar30 >> 0x20);
    iVar12 = uStack_100._4_4_;
    if (-1 < iVar10) {
      iVar12 = iVar10;
    }
    uStack_100 = uVar30;
    uStack_f8 = uVar13;
    if ((uint)(iVar8 - iVar12) < uVar25) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&uStack_100,iVar8,(uVar25 + iVar12) - iVar8,iVar12,iVar12,0,uVar25,puVar14);
    }
    else if (uVar25 != 0) {
      uStack_100._0_4_ = (undefined8 *)uVar30;
      puVar22 = (undefined8 *)uStack_100;
      if (-1 < iVar10) {
        puVar22 = &uStack_100;
      }
      if (uVar25 != 0) {
        memory_copy(0,0,uVar25,puVar14,iVar12 + (int)puVar22);
      }
      iVar12 = uVar25 + iVar12;
      if ((int)uVar13 < 0) {
        uStack_100 = CONCAT44(iVar12,(undefined8 *)uStack_100);
      }
      else {
        uStack_f8._0_3_ = (undefined3)uVar13;
        uStack_f8 = CONCAT13((char)iVar12,(undefined3)uStack_f8) & 0x7fffffff;
      }
      *(undefined1 *)(iVar12 + (int)puVar22) = 0;
    }
    uVar13 = uStack_f8;
    uVar30 = uStack_100;
    uStack_e8 = uStack_f8;
    uStack_f0 = uStack_100;
    uStack_100 = 0;
    uStack_f8 = 0;
    uStack_e8._3_1_ = (char)(uVar13 >> 0x18);
    uVar24 = (uint)uStack_e8._3_1_;
    puVar14 = (undefined8 *)uVar30;
    if (-1 < (int)uVar24) {
      puVar14 = &uStack_f0;
    }
    uStack_f0._4_4_ = (uint)((ulonglong)uVar30 >> 0x20);
    uVar25 = uStack_f0._4_4_;
    if (-1 < (int)uVar24) {
      uVar25 = uVar24;
    }
    iVar8 = (uStack_c8 & 0x7fffffff) - 1;
    iVar10 = (int)uStack_c8._3_1_;
    if (-1 < iVar10) {
      iVar8 = 10;
    }
    iVar12 = uStack_d0._4_4_;
    if (-1 < iVar10) {
      iVar12 = iVar10;
    }
    uStack_f0 = uVar30;
    uStack_e8 = uVar13;
    if ((uint)(iVar8 - iVar12) < uVar25) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&uStack_d0,iVar8,(uVar25 + iVar12) - iVar8,iVar12,iVar12,0,uVar25,puVar14);
    }
    else if (uVar25 != 0) {
      puVar22 = (undefined8 *)uStack_d0;
      if (-1 < iVar10) {
        puVar22 = &uStack_d0;
      }
      if (uVar25 != 0) {
        memory_copy(0,0,uVar25,puVar14,iVar12 + (int)puVar22);
      }
      iVar12 = uVar25 + iVar12;
      if ((int)uStack_c8 < 0) {
        uStack_d0 = CONCAT44(iVar12,(undefined8 *)uStack_d0);
      }
      else {
        uStack_c8 = CONCAT13((char)iVar12,(undefined3)uStack_c8) & 0x7fffffff;
      }
      *(undefined1 *)(iVar12 + (int)puVar22) = 0;
    }
    if ((int)uStack_e8 < 0) {
      unnamed_function_14769((undefined8 *)uStack_f0);
    }
    if ((int)uStack_f8 < 0) {
      unnamed_function_14769((undefined8 *)uStack_100);
    }
    if ((int)uStack_108 < 0) {
      unnamed_function_14769((undefined8 *)uStack_110);
    }
    if (cStack_111 < '\0') {
      unnamed_function_14769(auStack_11c[0]);
    }
    iVar10 = (int)uStack_a8._3_1_;
    iVar8 = uStack_b0._4_4_;
    if (-1 < iVar10) {
      iVar8 = iVar10;
    }
    if (iVar8 != 0) {
      uVar13 = iVar8 + 1;
      if (0x7fffffee < uVar13) goto code_r0x80c4c42c;
      puVar14 = (undefined8 *)uStack_b0;
      if (uVar13 < 0xb) {
        uStack_e8 = CONCAT13((char)uVar13,(undefined3)uStack_e8);
        puVar22 = &uStack_f0;
      }
      else {
        puVar22 = (undefined8 *)export::_Znwm((uVar13 & 0x7ffffff0) + 0x10);
        uStack_e8 = (uVar13 & 0x7ffffff0) + 0x80000010;
        uStack_f0 = CONCAT44(uVar13,puVar22);
      }
      *(undefined1 *)puVar22 = 0x3a;
      if (iVar8 != 0) {
        if (-1 < iVar10) {
          puVar14 = &uStack_b0;
        }
        memory_copy(0,0,iVar8,puVar14,(undefined1 *)((int)puVar22 + 1));
      }
      ((undefined1 *)((int)puVar22 + 1))[iVar8] = 0;
      uVar13 = (uint)uStack_e8._3_1_;
      puVar14 = (undefined8 *)uStack_f0;
      if (-1 < (int)uVar13) {
        puVar14 = &uStack_f0;
      }
      uVar24 = uStack_f0._4_4_;
      if (-1 < (int)uVar13) {
        uVar24 = uVar13;
      }
      iVar8 = (uStack_c8 & 0x7fffffff) - 1;
      iVar10 = (int)uStack_c8._3_1_;
      if (-1 < iVar10) {
        iVar8 = 10;
      }
      iVar12 = uStack_d0._4_4_;
      if (-1 < iVar10) {
        iVar12 = iVar10;
      }
      if ((uint)(iVar8 - iVar12) < uVar24) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                  (&uStack_d0,iVar8,(uVar24 + iVar12) - iVar8,iVar12,iVar12,0,uVar24,puVar14);
      }
      else if (uVar24 != 0) {
        puVar22 = (undefined8 *)uStack_d0;
        if (-1 < iVar10) {
          puVar22 = &uStack_d0;
        }
        if (uVar24 != 0) {
          memory_copy(0,0,uVar24,puVar14,iVar12 + (int)puVar22);
        }
        iVar12 = uVar24 + iVar12;
        if ((int)uStack_c8 < 0) {
          uStack_d0 = CONCAT44(iVar12,(undefined8 *)uStack_d0);
        }
        else {
          uStack_c8 = CONCAT13((char)iVar12,(undefined3)uStack_c8) & 0x7fffffff;
        }
        *(undefined1 *)(iVar12 + (int)puVar22) = 0;
      }
      if (uStack_e8._3_1_ < '\0') {
        unnamed_function_14769((undefined8 *)uStack_f0);
      }
    }
    if ((int)uStack_d8 < 0) {
      unnamed_function_14769((undefined8 *)uStack_e0);
    }
  }
  iVar10 = (int)uStack_c8._3_1_;
  iVar8 = uStack_d0._4_4_;
  if (-1 < iVar10) {
    iVar8 = iVar10;
  }
  uVar13 = iVar8 + 1;
  if (0x7fffffee < uVar13) {
code_r0x80c4c42c:
    unnamed_function_209();
    do {
      halt_trap();
    } while( true );
  }
  puVar14 = (undefined8 *)uStack_d0;
  if (uVar13 < 0xb) {
    uStack_1c = CONCAT13((char)uVar13,(undefined3)uStack_1c);
  }
  else {
    pppppuVar15 = (undefined4 *****)export::_Znwm((uVar13 & 0x7ffffff0) + 0x10);
    uStack_1c = (uVar13 & 0x7ffffff0) + 0x80000010;
    ppppuStack_24 = pppppuVar15;
    uStack_20 = uVar13;
  }
  if (iVar8 != 0) {
    puVar22 = puVar14;
    if (-1 < iVar10) {
      puVar22 = &uStack_d0;
    }
    memory_copy(0,0,iVar8,puVar22,pppppuVar15);
  }
  *(undefined2 *)((int)pppppuVar15 + iVar8) = 0x7d;
  if (iVar10 < 0) {
    unnamed_function_14769(puVar14);
  }
  puVar14 = (undefined8 *)(piVar20[0x8d] + piVar20[0x8e] * 0x18);
  piVar28 = piVar20 + 0x8d;
  uStack_6c = CONCAT44(piVar28,&uStack_30);
  pauStack_70 = (undefined1 (*) [16])apuStack_a0;
  apuStack_a0[0] = puVar14;
  if (piVar20[0x8e] == piVar20[0x8f]) {
    iVar8 = piVar20[0x8e];
    uVar13 = iVar8 + 1;
    if (0xaaaaaaa < uVar13) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    uVar24 = piVar20[0x8f] << 1;
    if (uVar24 <= uVar13) {
      uVar24 = uVar13;
    }
    uVar13 = 0xaaaaaaa;
    if ((uint)piVar20[0x8f] < 0x5555555) {
      uVar13 = uVar24;
    }
    if (uVar13 == 0) {
      iVar10 = 0;
    }
    else {
      if (0xaaaaaaa < uVar13) {
        unnamed_function_197();
        do {
          halt_trap();
        } while( true );
      }
      iVar10 = export::_Znwm(uVar13 * 0x18);
    }
    puVar14 = (undefined8 *)(iVar10 + iVar8 * 0x18);
    if ((int)uStack_28 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (puVar14,(undefined4)uStack_30,uStack_30._4_4_);
    }
    else {
      *(uint *)(puVar14 + 1) = uStack_28;
      *puVar14 = uStack_30;
    }
    if (uStack_1c < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                ((undefined8 *)((int)puVar14 + 0xc),ppppuStack_24,uStack_20);
    }
    else {
      *(int *)((int)puVar14 + 0x14) = uStack_1c;
      *(undefined8 *)((int)puVar14 + 0xc) = CONCAT44(uStack_20,ppppuStack_24);
    }
    puVar22 = (undefined8 *)*piVar28;
    iVar8 = piVar20[0x8e];
    puVar23 = puVar14 + iVar8 * -3;
    if (iVar8 != 0) {
      uVar24 = iVar8 * 0x18 - 0x18;
      puVar4 = puVar23;
      puVar6 = puVar22;
      if ((uVar24 / 0x18 & 1) == 0) {
        *(undefined4 *)(puVar23 + 1) = *(undefined4 *)(puVar22 + 1);
        *puVar23 = *puVar22;
        *puVar22 = 0;
        *(undefined4 *)(puVar22 + 1) = 0;
        *(undefined4 *)((int)puVar23 + 0x14) = *(undefined4 *)((int)puVar22 + 0x14);
        *(undefined8 *)((int)puVar23 + 0xc) = *(undefined8 *)((int)puVar22 + 0xc);
        *(undefined8 *)((int)puVar22 + 0xc) = 0;
        *(undefined4 *)((int)puVar22 + 0x14) = 0;
        puVar4 = puVar23 + 3;
        puVar6 = puVar22 + 3;
      }
      if (0x17 < uVar24) {
        do {
          *(undefined4 *)(puVar4 + 1) = *(undefined4 *)(puVar6 + 1);
          *puVar4 = *puVar6;
          *puVar6 = 0;
          *(undefined4 *)(puVar6 + 1) = 0;
          *(undefined4 *)((int)puVar4 + 0x14) = *(undefined4 *)((int)puVar6 + 0x14);
          *(undefined8 *)((int)puVar4 + 0xc) = *(undefined8 *)((int)puVar6 + 0xc);
          *(undefined8 *)((int)puVar6 + 0xc) = 0;
          *(undefined4 *)((int)puVar6 + 0x14) = 0;
          *(undefined4 *)(puVar4 + 4) = *(undefined4 *)(puVar6 + 4);
          puVar4[3] = puVar6[3];
          puVar6[3] = 0;
          *(undefined4 *)(puVar6 + 4) = 0;
          *(undefined4 *)((int)puVar4 + 0x2c) = *(undefined4 *)((int)puVar6 + 0x2c);
          *(undefined8 *)((int)puVar4 + 0x24) = *(undefined8 *)((int)puVar6 + 0x24);
          *(undefined4 *)((int)puVar6 + 0x2c) = 0;
          *(undefined8 *)((int)puVar6 + 0x24) = 0;
          puVar4 = puVar4 + 6;
          puVar6 = puVar6 + 6;
        } while (puVar6 != puVar22 + iVar8 * 3);
      }
      iVar10 = 0;
      do {
        puVar29 = (undefined4 *)(iVar10 + (int)puVar22);
        if (*(char *)((int)puVar29 + 0x17) < '\0') {
          unnamed_function_14769(puVar29[3]);
        }
        if (*(char *)((int)puVar29 + 0xb) < '\0') {
          unnamed_function_14769(*puVar29);
        }
        iVar10 = iVar10 + 0x18;
      } while (iVar8 * 0x18 != iVar10);
      puVar22 = (undefined8 *)*piVar28;
    }
    *piVar28 = (int)puVar23;
    piVar20[0x8f] = uVar13;
    piVar20[0x8e] = (iVar8 * 0x18 + 0x18) / 0x18;
    if (puVar22 != (undefined8 *)0x0) {
      unnamed_function_14769(puVar22);
    }
    *(undefined8 **)*pauStack_70 = puVar14 + 3;
  }
  else {
    if ((int)uStack_28 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (puVar14,(undefined4)uStack_30,uStack_30._4_4_);
    }
    else {
      *(uint *)(puVar14 + 1) = uStack_28;
      *puVar14 = uStack_30;
    }
    if (uStack_1c < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                ((undefined8 *)((int)puVar14 + 0xc),ppppuStack_24,uStack_20);
    }
    else {
      *(int *)((int)puVar14 + 0x14) = uStack_1c;
      *(undefined8 *)((int)puVar14 + 0xc) = CONCAT44(uStack_20,ppppuStack_24);
    }
    apuStack_a0[0] = apuStack_a0[0] + 3;
  }
  pppppuVar15 = (undefined4 *****)ppppuStack_18;
  piVar20[0x8e] = ((int)apuStack_a0[0] - piVar20[0x8d]) / 0x18;
  iVar10 = (int)uStack_4._3_1_;
  iVar8 = uStack_c._4_4_;
  if (-1 < iVar10) {
    iVar8 = iVar10;
  }
  uVar24 = (uint)uStack_10._3_1_;
  uVar13 = uStack_14;
  if (-1 < (int)uVar24) {
    uVar13 = uVar24;
  }
  uVar25 = iVar8 + uVar13;
  if (uVar25 < 0x7fffffef) {
    puVar14 = (undefined8 *)uStack_c;
    if (uVar25 < 0xb) {
      uStack_6c = CONCAT17((char)uVar25,(undefined7)uStack_6c);
      pauVar16 = (undefined1 (*) [16])&pauStack_70;
    }
    else {
      pauVar16 = (undefined1 (*) [16])export::_Znwm((uVar25 & 0x7ffffff0) + 0x10);
      uStack_6c = CONCAT44((uVar25 & 0x7ffffff0) + 0x80000010,uVar25);
      pauStack_70 = pauVar16;
    }
    if (uVar13 != 0) {
      if (-1 < (int)uVar24) {
        pppppuVar15 = &ppppuStack_18;
      }
      memory_copy(0,0,uVar13,pppppuVar15,pauVar16);
    }
    if (iVar8 != 0) {
      if (-1 < iVar10) {
        puVar14 = &uStack_c;
      }
      memory_copy(0,0,iVar8,puVar14,*pauVar16 + uVar13);
    }
    (*pauVar16 + uVar13)[iVar8] = 0;
    bVar1 = true;
    uVar13 = unnamed_function_11587(&pauStack_70);
    pppppuVar15 = (undefined4 *****)ppppuStack_18;
    if (uVar13 < 0x80) {
      iVar10 = (int)uStack_4._3_1_;
      iVar8 = uStack_c._4_4_;
      if (-1 < iVar10) {
        iVar8 = iVar10;
      }
      uVar24 = (uint)uStack_10._3_1_;
      uVar13 = uStack_14;
      if (-1 < (int)uVar24) {
        uVar13 = uVar24;
      }
      uVar25 = iVar8 + uVar13;
      if (0x7fffffee < uVar25) goto code_r0x80c4d1ad;
      puVar14 = (undefined8 *)uStack_c;
      if (uVar25 < 0xb) {
        uStack_34 = CONCAT13((char)uVar25,(undefined3)uStack_34);
        pppppuVar17 = &ppppuStack_3c;
      }
      else {
        pppppuVar17 = (undefined4 *****)export::_Znwm((uVar25 & 0x7ffffff0) + 0x10);
        uStack_34 = (uVar25 & 0x7ffffff0) + 0x80000010;
        ppppuStack_3c = pppppuVar17;
        uStack_38 = uVar25;
      }
      if (uVar13 != 0) {
        if (-1 < (int)uVar24) {
          pppppuVar15 = &ppppuStack_18;
        }
        memory_copy(0,0,uVar13,pppppuVar15,pppppuVar17);
      }
      if (iVar8 != 0) {
        if (-1 < iVar10) {
          puVar14 = &uStack_c;
        }
        memory_copy(0,0,iVar8,puVar14,(int)pppppuVar17 + uVar13);
      }
      *(undefined1 *)((int)pppppuVar17 + uVar13 + iVar8) = 0;
      unnamed_function_11526(apuStack_a0,piVar20,&ppppuStack_3c);
      uVar13 = unnamed_function_11587(apuStack_a0);
      if (uStack_98._3_1_ < '\0') {
        unnamed_function_14769(apuStack_a0[0]);
      }
      if (uStack_34 < 0) {
        unnamed_function_14769(ppppuStack_3c);
      }
      bVar1 = 0x7f < uVar13;
    }
    if (uStack_6c < 0) {
      unnamed_function_14769(pauStack_70);
    }
    if (bVar1) {
      iVar8 = piVar20[0x8d] + piVar20[0x8e] * 0x18;
      if (*(char *)(iVar8 + -1) < '\0') {
        unnamed_function_14769(*(undefined4 *)(iVar8 + -0xc));
      }
      if (*(char *)(iVar8 + -0xd) < '\0') {
        unnamed_function_14769(*(undefined4 *)(iVar8 + -0x18));
      }
      piVar20[0x8e] = ((iVar8 + -0x18) - piVar20[0x8d]) / 0x18;
      pauStack_70 = (undefined1 (*) [16])export::_Znwm(0x30);
      *(ulonglong *)(pauStack_70[2] + 6) = CONCAT62(uRam001690a1,uRam0016909f);
      auVar2._14_2_ = uRam0016909f;
      auVar2._0_14_ = auRam00169091;
      *(undefined1 (*) [16])(pauStack_70[1] + 8) = auVar2;
      *(undefined1 (*) [16])(*pauStack_70 + 8) = auRam00169081;
      *(undefined8 *)*pauStack_70 = uRam00169079;
      pauStack_70[2][0xe] = 0;
      uStack_6c = -0x7fffffcfffffffd2;
      (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x1c) * 4))
                (CONCAT44(uVar11,piVar20),1,&pauStack_70);
      if (uStack_6c < 0) {
        unnamed_function_14769(pauStack_70);
      }
      pauStack_70 = (undefined1 (*) [16])export::_Znwm(0x20);
      pauStack_70[1][0] = 0;
      *pauStack_70 = auRam00166db4;
      uStack_6c = -0x7fffffdffffffff0;
      unnamed_function_9296(&pauStack_70);
      if (uStack_6c < 0) {
        unnamed_function_14769(pauStack_70);
      }
    }
    else {
      if (0x10 < (uint)piVar20[0x8e]) {
        iVar10 = piVar20[0x8e] * 0x18;
        iVar8 = *piVar28;
        do {
          iVar12 = 0;
          do {
            puVar14 = (undefined8 *)(iVar12 + iVar8);
            if (*(char *)((int)puVar14 + 0xb) < '\0') {
              unnamed_function_14769(*(undefined4 *)puVar14);
            }
            *(undefined4 *)(puVar14 + 1) = *(undefined4 *)(puVar14 + 4);
            *puVar14 = puVar14[3];
            *(undefined1 *)(puVar14 + 3) = 0;
            *(undefined1 *)((int)puVar14 + 0x23) = 0;
            if (*(char *)((int)puVar14 + 0x17) < '\0') {
              unnamed_function_14769(*(undefined4 *)((int)puVar14 + 0xc));
            }
            *(undefined4 *)((int)puVar14 + 0x14) = *(undefined4 *)((int)puVar14 + 0x2c);
            *(undefined8 *)((int)puVar14 + 0xc) = *(undefined8 *)((int)puVar14 + 0x24);
            *(undefined1 *)((int)puVar14 + 0x2f) = 0;
            *(undefined1 *)((int)puVar14 + 0x24) = 0;
            iVar12 = iVar12 + 0x18;
          } while (iVar10 + -0x18 != iVar12);
          iVar21 = piVar20[0x8d];
          puVar29 = (undefined4 *)(iVar21 + piVar20[0x8e] * 0x18);
          if ((undefined4 *)(iVar12 + iVar8) != puVar29) {
            do {
              puVar5 = puVar29 + -6;
              if (*(char *)((int)puVar29 + -1) < '\0') {
                unnamed_function_14769(puVar29[-3]);
              }
              if (*(char *)((int)puVar29 + -0xd) < '\0') {
                unnamed_function_14769(*puVar5);
              }
              puVar29 = puVar5;
            } while ((undefined4 *)(iVar12 + iVar8) != puVar5);
            iVar21 = *piVar28;
          }
          iVar10 = (iVar8 - iVar21) + iVar12;
          piVar20[0x8e] = iVar10 / 0x18;
          iVar8 = iVar21;
        } while (0x10 < (uint)(iVar10 / 0x18));
      }
      pppppuVar15 = (undefined4 *****)ppppuStack_18;
      iVar10 = (int)uStack_4._3_1_;
      iVar8 = uStack_c._4_4_;
      if (-1 < iVar10) {
        iVar8 = iVar10;
      }
      uVar24 = (uint)uStack_10._3_1_;
      uVar13 = uStack_14;
      if (-1 < (int)uVar24) {
        uVar13 = uVar24;
      }
      uVar25 = iVar8 + uVar13;
      if (0x7fffffee < uVar25) goto code_r0x80c4d1ad;
      puVar14 = (undefined8 *)uStack_c;
      if (uVar25 < 0xb) {
        uStack_6c = CONCAT17((char)uVar25,(undefined7)uStack_6c);
        pauVar16 = (undefined1 (*) [16])&pauStack_70;
      }
      else {
        pauVar16 = (undefined1 (*) [16])export::_Znwm((uVar25 & 0x7ffffff0) + 0x10);
        uStack_6c = CONCAT44((uVar25 & 0x7ffffff0) + 0x80000010,uVar25);
        pauStack_70 = pauVar16;
      }
      if (uVar13 != 0) {
        if (-1 < (int)uVar24) {
          pppppuVar15 = &ppppuStack_18;
        }
        memory_copy(0,0,uVar13,pppppuVar15,pauVar16);
      }
      if (iVar8 != 0) {
        if (-1 < iVar10) {
          puVar14 = &uStack_c;
        }
        memory_copy(0,0,iVar8,puVar14,*pauVar16 + uVar13);
      }
      (*pauVar16 + uVar13)[iVar8] = 0;
      unnamed_function_11525(piVar20 + 0x44,&pauStack_70);
      if (uStack_6c < 0) {
        unnamed_function_14769(pauStack_70);
      }
      if ((char)piVar20[0x84] == '\0') {
        puStack_48 = (undefined8 *)export::_Znwm(0x10);
        *(undefined1 *)((int)puStack_48 + 0xb) = 0;
        *(undefined4 *)((int)puStack_48 + 7) = uRam0014516b;
        *puStack_48 = CONCAT17((undefined1)uRam0014516b,uRam00145164);
        uStack_74 = 1;
        lStack_44 = -0x7fffffeffffffff5;
        ppuStack_78 = apuStack_a0;
        uStack_b8 = CONCAT44(1,ppuStack_78);
        uStack_90 = 0;
        uStack_98 = 0x3ff0000000000000;
        apuStack_a0[0] = (undefined8 *)CONCAT31(apuStack_a0[0]._1_3_,1);
        _auStack_88 = ZEXT816(0);
        unnamed_function_5755(&pauStack_70,&uStack_b8);
        unnamed_function_12525(&puStack_48,&pauStack_70);
        if ((piStack_4c != (int *)0x0) &&
           (iVar8 = piStack_4c[1], piStack_4c[1] = iVar8 + -1, iVar8 == 0)) {
          uVar30 = CONCAT44(uVar11,piStack_4c);
          (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(uVar30);
          uVar11 = (undefined4)((ulonglong)uVar30 >> 0x20);
          iVar8 = piStack_4c[2];
          if ((iVar8 == 0) || (piStack_4c[2] = iVar8 + -1, iVar8 == 0)) {
            uVar30 = CONCAT44(uVar11,piStack_4c);
            (**(code **)((ulonglong)*(uint *)(*piStack_4c + 0x10) * 4))(uVar30);
            uVar11 = (undefined4)((ulonglong)uVar30 >> 0x20);
          }
        }
        if ((piStack_54 != (int *)0x0) &&
           (iVar8 = piStack_54[1], piStack_54[1] = iVar8 + -1, iVar8 == 0)) {
          uVar30 = CONCAT44(uVar11,piStack_54);
          (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(uVar30);
          uVar11 = (undefined4)((ulonglong)uVar30 >> 0x20);
          iVar8 = piStack_54[2];
          if ((iVar8 == 0) || (piStack_54[2] = iVar8 + -1, iVar8 == 0)) {
            uVar30 = CONCAT44(uVar11,piStack_54);
            (**(code **)((ulonglong)*(uint *)(*piStack_54 + 0x10) * 4))(uVar30);
            uVar11 = (undefined4)((ulonglong)uVar30 >> 0x20);
          }
        }
        if ((piStack_5c != (int *)0x0) &&
           (iVar8 = piStack_5c[1], piStack_5c[1] = iVar8 + -1, iVar8 == 0)) {
          uVar30 = CONCAT44(uVar11,piStack_5c);
          (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(uVar30);
          uVar11 = (undefined4)((ulonglong)uVar30 >> 0x20);
          iVar8 = piStack_5c[2];
          if ((iVar8 == 0) || (piStack_5c[2] = iVar8 + -1, iVar8 == 0)) {
            uVar30 = CONCAT44(uVar11,piStack_5c);
            (**(code **)((ulonglong)*(uint *)(*piStack_5c + 0x10) * 4))(uVar30);
            uVar11 = (undefined4)((ulonglong)uVar30 >> 0x20);
          }
        }
        piVar20 = piStack_7c;
        if ((piStack_7c != (int *)0x0) &&
           (iVar8 = piStack_7c[1], piStack_7c[1] = iVar8 + -1, iVar8 == 0)) {
          uVar30 = CONCAT44(uVar11,piStack_7c);
          (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(uVar30);
          uVar11 = (undefined4)((ulonglong)uVar30 >> 0x20);
          iVar8 = piVar20[2];
          if ((iVar8 == 0) || (piVar20[2] = iVar8 + -1, iVar8 == 0)) {
            uVar30 = CONCAT44(uVar11,piVar20);
            (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(uVar30);
            uVar11 = (undefined4)((ulonglong)uVar30 >> 0x20);
          }
        }
        uVar7 = auStack_88._4_4_;
        if (((int *)auStack_88._4_4_ != (int *)0x0) &&
           (iVar8 = *(int *)(auStack_88._4_4_ + 4), *(int *)(auStack_88._4_4_ + 4) = iVar8 + -1,
           iVar8 == 0)) {
          uVar30 = CONCAT44(uVar11,auStack_88._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_88._4_4_ + 8) * 4))(uVar30);
          uVar11 = (undefined4)((ulonglong)uVar30 >> 0x20);
          iVar8 = *(int *)(uVar7 + 8);
          if ((iVar8 == 0) || (*(int *)(uVar7 + 8) = iVar8 + -1, iVar8 == 0)) {
            uVar30 = CONCAT44(uVar11,uVar7);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar30);
            uVar11 = (undefined4)((ulonglong)uVar30 >> 0x20);
          }
        }
        piVar20 = uStack_90._4_4_;
        if ((uStack_90._4_4_ != (int *)0x0) &&
           (iVar8 = uStack_90._4_4_[1], uStack_90._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_90._4_4_ + 8) * 4))
                    (CONCAT44(uVar11,uStack_90._4_4_));
          iVar8 = piVar20[2];
          if ((iVar8 == 0) || (piVar20[2] = iVar8 + -1, iVar8 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
          }
        }
        if (lStack_44 < 0) {
          unnamed_function_14769(puStack_48);
        }
      }
      else if (cRam001de1a4 == '\0') {
        unnamed_function_11530(piVar20);
      }
    }
    if (uStack_1c < 0) {
      unnamed_function_14769(ppppuStack_24);
    }
    if ((int)uStack_28 < 0) {
      unnamed_function_14769((undefined4)uStack_30);
    }
    if ((int)uStack_10 < 0) {
      unnamed_function_14769(ppppuStack_18);
    }
    if ((int)uStack_4 < 0) {
      unnamed_function_14769((undefined8 *)uStack_c);
    }
    dVar18 = (double)!bVar1;
code_r0x80c4d15b:
    *(undefined8 *)(param1 + 0x10) = 0;
    *(double *)(param1 + 8) = dVar18;
    *param1 = 1;
    *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
    if (uStack_a8 < 0) {
      unnamed_function_14769((undefined8 *)uStack_b0);
    }
    return;
  }
code_r0x80c4d1ad:
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F11486   WASM index 11486  Address 0x80c4d1b4 */

void unnamed_function_11486
               (undefined4 param1,double param2,double param3,double param4,double param5)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int aiStack_bc [3];
  undefined8 uStack_b0;
  undefined1 auStack_a8 [8];
  double dStack_a0;
  undefined8 uStack_98;
  undefined1 auStack_90 [16];
  undefined1 uStack_80;
  double dStack_78;
  undefined8 uStack_70;
  undefined1 auStack_68 [16];
  undefined1 uStack_58;
  double dStack_50;
  undefined8 uStack_48;
  undefined1 auStack_40 [16];
  undefined1 uStack_30;
  double dStack_28;
  undefined1 auStack_20 [16];
  undefined8 uStack_10;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 4;
  uStack_98 = 0;
  auStack_a8[0] = 2;
  auStack_90 = ZEXT816(0);
  uStack_70 = 0;
  uStack_80 = 2;
  auStack_68 = ZEXT816(0);
  uStack_48 = 0;
  uStack_58 = 2;
  auStack_40 = ZEXT816(0);
  uStack_30 = 2;
  auStack_20 = ZEXT816(0);
  uStack_10 = 0;
  puStack_8 = auStack_a8;
  uStack_b0 = CONCAT44(4,puStack_8);
  dStack_a0 = param2;
  dStack_78 = param3;
  dStack_50 = param4;
  dStack_28 = param5;
  unnamed_function_5755(param1,&uStack_b0);
  iVar1 = 0xa0;
  do {
    piVar2 = *(int **)(auStack_a8 + iVar1 + -4);
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = *(int **)((int)aiStack_bc + iVar1 + 8);
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = *(int **)((int)aiStack_bc + iVar1);
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    iVar1 = iVar1 + -0x28;
  } while (iVar1 != 0);
  return;
}



/* F11487   WASM index 11487  Address 0x80c4d3ca */

void unnamed_function_11487(int param1,uint param2)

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
  undefined1 uStack_7;
  char cStack_1;
  
  if (*(byte *)(param1 + 8) != param2) {
    *(char *)(param1 + 8) = (char)param2;
    if (param2 == 0) {
      *(undefined4 *)(param1 + 0x1c) = 0xffffffff;
      *(undefined8 *)(param1 + 0x28) = *(undefined8 *)(param1 + 0x38);
      unnamed_function_11544(param1 + 0x6c);
    }
    else {
      unnamed_function_11546(param1);
    }
    uStack_3c = 1;
    uVar2 = *(undefined4 *)(param1 + 4);
    cStack_1 = '\x05';
    uStack_7 = 0;
    uStack_c = uRam0012ec37;
    uStack_8 = uRam0012ec3b;
    puStack_40 = auStack_70;
    uStack_78 = CONCAT44(1,puStack_40);
    uStack_58 = 0;
    dStack_60 = (double)param2;
    uStack_68 = 1;
    auStack_70[0] = 0x14467c;
    _auStack_50 = ZEXT816(0);
    unnamed_function_5756(auStack_38,&uStack_78);
    unnamed_function_12909(uVar2,&uStack_c,auStack_38);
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
    piVar1 = piStack_44;
    if ((piStack_44 != (int *)0x0) &&
       (iVar3 = piStack_44[1], piStack_44[1] = iVar3 + -1, iVar3 == 0)) {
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
  }
  return;
}



/* F11488   WASM index 11488  Address 0x80c4d6d1 */

void unnamed_function_11488(int param1,int param2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 (*pauVar4) [16];
  undefined8 *puVar5;
  undefined4 ****ppppuVar6;
  uint uVar7;
  undefined8 *puVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined1 auVar13 [16];
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined4 auStack_138 [2];
  undefined4 auStack_130 [2];
  undefined4 *puStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  int iStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  int *piStack_104;
  undefined4 uStack_100;
  int *piStack_fc;
  undefined4 uStack_f8;
  int *piStack_f4;
  undefined1 auStack_f0 [16];
  undefined4 uStack_e0;
  int *piStack_dc;
  undefined4 uStack_d8;
  int *piStack_d4;
  undefined4 uStack_d0;
  int *piStack_cc;
  undefined4 *puStack_c8;
  undefined4 uStack_c4;
  undefined1 auStack_c0 [16];
  undefined1 auStack_b0 [12];
  int *piStack_a4;
  undefined8 uStack_a0;
  undefined4 auStack_98 [2];
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [12];
  int *piStack_74;
  undefined8 uStack_70;
  undefined4 *puStack_68;
  undefined4 uStack_64;
  undefined4 ***pppuStack_60;
  uint uStack_5c;
  undefined4 uStack_58;
  int *piStack_4c;
  int *piStack_44;
  int *piStack_3c;
  undefined4 ***pppuStack_34;
  uint uStack_30;
  undefined4 uStack_2c;
  undefined8 uStack_28;
  undefined4 uStack_20;
  undefined8 uStack_18;
  undefined4 auStack_10 [2];
  undefined4 auStack_8 [2];
  
  uVar3 = unnamed_function_8029();
  if (*(char *)(param2 + 0x10) == '\x01') {
    auStack_8[0] = 0x13a1d1;
    uVar2 = 2;
    puVar5 = (undefined8 *)auStack_8;
  }
  else if (*(char *)(param2 + 0x11) == '\x01') {
    auStack_10[0] = 0x1379e0;
    uVar2 = 5;
    puVar5 = (undefined8 *)auStack_10;
  }
  else {
    uStack_18._0_4_ = 0x13c477;
    uVar2 = 6;
    puVar5 = &uStack_18;
  }
  *(undefined4 *)((int)puVar5 + 4) = uVar2;
  uStack_148 = *puVar5;
  pauVar4 = (undefined1 (*) [16])unnamed_function_7014(uVar3,&uStack_148);
  export::_ZNSt3__29to_stringEi(&uStack_118,*(undefined4 *)(param2 + 0xc));
  puVar5 = (undefined8 *)
           export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                     (&uStack_118,0,0x1480cd,3);
  uStack_28 = *puVar5;
  *puVar5 = 0;
  uStack_20 = *(undefined4 *)(puVar5 + 1);
  *(undefined4 *)(puVar5 + 1) = 0;
  if (iStack_110 < 0) {
    unnamed_function_14769(uStack_118);
  }
  iVar10 = (int)uStack_20._3_1_;
  iVar12 = uStack_28._4_4_;
  if (-1 < iVar10) {
    iVar12 = iVar10;
  }
  uVar7 = iVar12 + 4;
  if (uVar7 < 0x7fffffef) {
    puVar5 = (undefined8 *)uStack_28;
    if (uVar7 < 0xb) {
      uStack_2c = CONCAT13((char)uVar7,(undefined3)uStack_2c);
      ppppuVar6 = &pppuStack_34;
    }
    else {
      ppppuVar6 = (undefined4 ****)export::_Znwm((uVar7 & 0x7ffffff0) + 0x10);
      uStack_2c = (uVar7 & 0x7ffffff0) + 0x80000010;
      pppuStack_34 = ppppuVar6;
      uStack_30 = uVar7;
    }
    puVar8 = puVar5;
    if (-1 < iVar10) {
      puVar8 = &uStack_28;
    }
    if (iVar12 != 0) {
      memory_copy(0,0,iVar12,puVar8,ppppuVar6);
    }
    *(undefined1 *)((undefined4 *)(iVar12 + (int)ppppuVar6) + 1) = 0;
    *(undefined4 *)(iVar12 + (int)ppppuVar6) = 0x7472612e;
    auVar13 = *pauVar4;
    uStack_118 = auVar13._0_4_;
    uStack_114 = auVar13._4_4_;
    iStack_110 = auVar13._8_4_;
    uStack_10c = auVar13._12_4_;
    uStack_108 = *(undefined4 *)pauVar4[1];
    piStack_104 = *(int **)(pauVar4[1] + 4);
    if (piStack_104 != (int *)0x0) {
      piStack_104[1] = piStack_104[1] + 1;
    }
    uStack_100 = *(undefined4 *)(pauVar4[1] + 8);
    piStack_fc = *(int **)(pauVar4[1] + 0xc);
    if (piStack_fc != (int *)0x0) {
      piStack_fc[1] = piStack_fc[1] + 1;
    }
    uStack_f8 = *(undefined4 *)pauVar4[2];
    piStack_f4 = *(int **)(pauVar4[2] + 4);
    if (piStack_f4 != (int *)0x0) {
      piStack_f4[1] = piStack_f4[1] + 1;
    }
    uStack_11c = 5;
    uStack_120 = 0x1459b0;
    uStack_150 = 0x5001459b0;
    pauVar4 = (undefined1 (*) [16])unnamed_function_7014(uVar3,&uStack_150);
    auStack_f0 = *pauVar4;
    uStack_e0 = *(undefined4 *)pauVar4[1];
    piStack_dc = *(int **)(pauVar4[1] + 4);
    if (piStack_dc != (int *)0x0) {
      piStack_dc[1] = piStack_dc[1] + 1;
    }
    uStack_d8 = *(undefined4 *)(pauVar4[1] + 8);
    piStack_d4 = *(int **)(pauVar4[1] + 0xc);
    if (piStack_d4 != (int *)0x0) {
      piStack_d4[1] = piStack_d4[1] + 1;
    }
    uStack_d0 = *(undefined4 *)pauVar4[2];
    piStack_cc = *(int **)(pauVar4[2] + 4);
    if (piStack_cc != (int *)0x0) {
      piStack_cc[1] = piStack_cc[1] + 1;
    }
    uStack_c4 = 2;
    puStack_c8 = &uStack_118;
    uStack_158 = CONCAT44(2,puStack_c8);
    unnamed_function_5755(auStack_c0,&uStack_158);
    uStack_70 = uStack_a0;
    uStack_64 = 1;
    auStack_98[0] = 0x147457;
    auStack_90 = auStack_c0;
    _auStack_80 = _auStack_b0;
    uStack_a0 = 0;
    puStack_68 = auStack_98;
    uStack_160 = CONCAT44(1,puStack_68);
    _auStack_b0 = ZEXT816(0);
    unnamed_function_5756(&pppuStack_60,&uStack_160);
    unnamed_function_12909(param1 + 0x30,&pppuStack_34,&pppuStack_60);
    if ((piStack_3c != (int *)0x0) &&
       (iVar11 = piStack_3c[1], piStack_3c[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
      iVar11 = piStack_3c[2];
      if ((iVar11 == 0) || (piStack_3c[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_3c + 0x10) * 4))(piStack_3c);
      }
    }
    if ((piStack_44 != (int *)0x0) &&
       (iVar11 = piStack_44[1], piStack_44[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
      iVar11 = piStack_44[2];
      if ((iVar11 == 0) || (piStack_44[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_44 + 0x10) * 4))(piStack_44);
      }
    }
    if ((piStack_4c != (int *)0x0) &&
       (iVar11 = piStack_4c[1], piStack_4c[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
      iVar11 = piStack_4c[2];
      if ((iVar11 == 0) || (piStack_4c[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4c + 0x10) * 4))(piStack_4c);
      }
    }
    piVar1 = uStack_70._4_4_;
    if ((uStack_70._4_4_ != (int *)0x0) &&
       (iVar11 = uStack_70._4_4_[1], uStack_70._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_70._4_4_ + 8) * 4))(uStack_70._4_4_);
      iVar11 = piVar1[2];
      if ((iVar11 == 0) || (piVar1[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_74;
    if ((piStack_74 != (int *)0x0) &&
       (iVar11 = piStack_74[1], piStack_74[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
      iVar11 = piVar1[2];
      if ((iVar11 == 0) || (piVar1[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uVar2 = auStack_80._4_4_;
    if (((int *)auStack_80._4_4_ != (int *)0x0) &&
       (iVar11 = *(int *)(auStack_80._4_4_ + 4), *(int *)(auStack_80._4_4_ + 4) = iVar11 + -1,
       iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_80._4_4_ + 8) * 4))(auStack_80._4_4_);
      iVar11 = *(int *)(uVar2 + 8);
      if ((iVar11 == 0) || (*(int *)(uVar2 + 8) = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
    piVar1 = uStack_a0._4_4_;
    if ((uStack_a0._4_4_ != (int *)0x0) &&
       (iVar11 = uStack_a0._4_4_[1], uStack_a0._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_a0._4_4_ + 8) * 4))(uStack_a0._4_4_);
      iVar11 = piVar1[2];
      if ((iVar11 == 0) || (piVar1[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_a4;
    if ((piStack_a4 != (int *)0x0) &&
       (iVar11 = piStack_a4[1], piStack_a4[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(piStack_a4);
      iVar11 = piVar1[2];
      if ((iVar11 == 0) || (piVar1[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uVar2 = auStack_b0._4_4_;
    if (((int *)auStack_b0._4_4_ != (int *)0x0) &&
       (iVar11 = *(int *)(auStack_b0._4_4_ + 4), *(int *)(auStack_b0._4_4_ + 4) = iVar11 + -1,
       iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b0._4_4_ + 8) * 4))(auStack_b0._4_4_);
      iVar11 = *(int *)(uVar2 + 8);
      if ((iVar11 == 0) || (*(int *)(uVar2 + 8) = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
    piVar1 = piStack_cc;
    if ((piStack_cc != (int *)0x0) &&
       (iVar11 = piStack_cc[1], piStack_cc[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_cc + 8) * 4))(piStack_cc);
      iVar11 = piVar1[2];
      if ((iVar11 == 0) || (piVar1[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_d4;
    if ((piStack_d4 != (int *)0x0) &&
       (iVar11 = piStack_d4[1], piStack_d4[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_d4 + 8) * 4))(piStack_d4);
      iVar11 = piVar1[2];
      if ((iVar11 == 0) || (piVar1[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_dc;
    if ((piStack_dc != (int *)0x0) &&
       (iVar11 = piStack_dc[1], piStack_dc[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_dc + 8) * 4))(piStack_dc);
      iVar11 = piVar1[2];
      if ((iVar11 == 0) || (piVar1[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_f4;
    if ((piStack_f4 != (int *)0x0) &&
       (iVar11 = piStack_f4[1], piStack_f4[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 8) * 4))(piStack_f4);
      iVar11 = piVar1[2];
      if ((iVar11 == 0) || (piVar1[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_fc;
    if ((piStack_fc != (int *)0x0) &&
       (iVar11 = piStack_fc[1], piStack_fc[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_fc + 8) * 4))(piStack_fc);
      iVar11 = piVar1[2];
      if ((iVar11 == 0) || (piVar1[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_104;
    if ((piStack_104 != (int *)0x0) &&
       (iVar11 = piStack_104[1], piStack_104[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_104 + 8) * 4))(piStack_104);
      iVar11 = piVar1[2];
      if ((iVar11 == 0) || (piVar1[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    if (uStack_2c < 0) {
      unnamed_function_14769(pppuStack_34);
    }
    if (iVar12 < 0x7fffffea) {
      uVar7 = iVar12 + 5;
      if (iVar12 < 6) {
        uStack_58 = CONCAT13((char)uVar7,(undefined3)uStack_58);
        ppppuVar6 = &pppuStack_60;
      }
      else {
        ppppuVar6 = (undefined4 ****)export::_Znwm((uVar7 & 0x7ffffff0) + 0x10);
        uStack_58 = (uVar7 & 0x7ffffff0) + 0x80000010;
        pppuStack_60 = ppppuVar6;
        uStack_5c = uVar7;
      }
      if (iVar12 != 0) {
        memory_copy(0,0,iVar12,puVar8,ppppuVar6);
      }
      puVar9 = (undefined4 *)((int)ppppuVar6 + iVar12);
      *(undefined1 *)(puVar9 + 1) = uRam00130730;
      *puVar9 = uRam0013072c;
      *(undefined1 *)((int)puVar9 + 5) = 0;
      if (*(char *)(param2 + 0x10) == '\x01') {
        auStack_130[0] = 0x137303;
        uVar2 = 9;
        puVar8 = (undefined8 *)auStack_130;
      }
      else if (*(char *)(param2 + 0x11) == '\x01') {
        auStack_138[0] = 0x13730d;
        uVar2 = 0xe;
        puVar8 = (undefined8 *)auStack_138;
      }
      else {
        uStack_140._0_4_ = 0x137303;
        uVar2 = 9;
        puVar8 = &uStack_140;
      }
      *(undefined4 *)((int)puVar8 + 4) = uVar2;
      uStack_168 = *puVar8;
      pauVar4 = (undefined1 (*) [16])unnamed_function_7014(uVar3,&uStack_168);
      uStack_118 = 0x137288;
      auVar13 = *pauVar4;
      iStack_110 = auVar13._0_4_;
      uStack_10c = auVar13._4_4_;
      uStack_108 = auVar13._8_4_;
      piStack_104 = auVar13._12_4_;
      uStack_100 = *(undefined4 *)pauVar4[1];
      piStack_fc = *(int **)(pauVar4[1] + 4);
      if (piStack_fc != (int *)0x0) {
        piStack_fc[1] = piStack_fc[1] + 1;
      }
      uStack_f8 = *(undefined4 *)(pauVar4[1] + 8);
      piStack_f4 = *(int **)(pauVar4[1] + 0xc);
      if (piStack_f4 != (int *)0x0) {
        piStack_f4[1] = piStack_f4[1] + 1;
      }
      iVar12 = *(int *)(pauVar4[2] + 4);
      auStack_f0._0_8_ = *(undefined8 *)pauVar4[2];
      if (iVar12 != 0) {
        *(int *)(iVar12 + 4) = *(int *)(iVar12 + 4) + 1;
      }
      uStack_124 = 1;
      puStack_128 = &uStack_118;
      uStack_170 = CONCAT44(1,puStack_128);
      unnamed_function_5756(auStack_98,&uStack_170);
      unnamed_function_12909(param1 + 0x30,&pppuStack_60,auStack_98);
      piVar1 = piStack_74;
      if ((piStack_74 != (int *)0x0) &&
         (iVar12 = piStack_74[1], piStack_74[1] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
        iVar12 = piVar1[2];
        if ((iVar12 == 0) || (piVar1[2] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      uVar3 = auStack_80._4_4_;
      if (((int *)auStack_80._4_4_ != (int *)0x0) &&
         (iVar12 = *(int *)(auStack_80._4_4_ + 4), *(int *)(auStack_80._4_4_ + 4) = iVar12 + -1,
         iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_80._4_4_ + 8) * 4))(auStack_80._4_4_);
        iVar12 = *(int *)(uVar3 + 8);
        if ((iVar12 == 0) || (*(int *)(uVar3 + 8) = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
        }
      }
      uVar3 = auStack_90._12_4_;
      if (((int *)auStack_90._12_4_ != (int *)0x0) &&
         (iVar12 = *(int *)(auStack_90._12_4_ + 4), *(int *)(auStack_90._12_4_ + 4) = iVar12 + -1,
         iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_90._12_4_ + 8) * 4))(auStack_90._12_4_);
        iVar12 = *(int *)(uVar3 + 8);
        if ((iVar12 == 0) || (*(int *)(uVar3 + 8) = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
        }
      }
      uVar3 = auStack_f0._4_4_;
      if (((int *)auStack_f0._4_4_ != (int *)0x0) &&
         (iVar12 = *(int *)(auStack_f0._4_4_ + 4), *(int *)(auStack_f0._4_4_ + 4) = iVar12 + -1,
         iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_f0._4_4_ + 8) * 4))(auStack_f0._4_4_);
        iVar12 = *(int *)(uVar3 + 8);
        if ((iVar12 == 0) || (*(int *)(uVar3 + 8) = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
        }
      }
      piVar1 = piStack_f4;
      if ((piStack_f4 != (int *)0x0) &&
         (iVar12 = piStack_f4[1], piStack_f4[1] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 8) * 4))(piStack_f4);
        iVar12 = piVar1[2];
        if ((iVar12 == 0) || (piVar1[2] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      piVar1 = piStack_fc;
      if ((piStack_fc != (int *)0x0) &&
         (iVar12 = piStack_fc[1], piStack_fc[1] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_fc + 8) * 4))(piStack_fc);
        iVar12 = piVar1[2];
        if ((iVar12 == 0) || (piVar1[2] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      if (uStack_58 < 0) {
        unnamed_function_14769(pppuStack_60);
      }
      if (iVar10 < 0) {
        unnamed_function_14769(puVar5);
      }
      return;
    }
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F11489   WASM index 11489  Address 0x80c4e3b4 */

int unnamed_function_11489(int param1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 (*pauVar4) [16];
  int iVar5;
  undefined4 auStack_8c [2];
  char cStack_81;
  undefined4 *puStack_7c;
  int aiStack_78 [2];
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [8];
  undefined4 uStack_38;
  int *piStack_34;
  undefined8 uStack_30;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [12];
  int *piStack_c;
  undefined8 uStack_8;
  
  iVar5 = *(int *)(param1 + 0x220);
  if (iVar5 == 2) {
    unnamed_function_11529(auStack_28,*(undefined4 *)(param1 + 300));
    iVar5 = *(int *)(param1 + 0x220);
  }
  else {
    uStack_8 = 0;
    _auStack_18 = ZEXT816(0);
    auStack_28 = ZEXT816(0);
  }
  iVar2 = unnamed_function_5754(auStack_28);
  if (iVar2 == 0) {
    uStack_30 = 0;
    _auStack_40 = ZEXT816(0);
    auStack_50 = ZEXT816(0);
  }
  else {
    uStack_54 = 3;
    uStack_58 = 0x12f8c9;
    uStack_68 = 0x30012f8c9;
    uVar3 = unnamed_function_7014(auStack_28,&uStack_68);
    uStack_5c = 5;
    uStack_60 = 0x14654e;
    uStack_70 = 0x50014654e;
    pauVar4 = (undefined1 (*) [16])unnamed_function_7014(uVar3,&uStack_70);
    auStack_50 = *pauVar4;
    iVar2 = *(int *)(pauVar4[1] + 4);
    auStack_40 = *(undefined1 (*) [8])pauVar4[1];
    if (iVar2 != 0) {
      *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
    }
    uStack_38 = *(undefined4 *)(pauVar4[1] + 8);
    piStack_34 = *(int **)(pauVar4[1] + 0xc);
    if (piStack_34 != (int *)0x0) {
      *(int *)((int)piStack_34 + 4) = *(int *)((int)piStack_34 + 4) + 1;
    }
    iVar2 = *(int *)(pauVar4[2] + 4);
    uStack_30 = *(undefined8 *)pauVar4[2];
    if (iVar2 != 0) {
      *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
    }
  }
  iVar2 = param1 + 0x70;
  if (iVar5 == 1) {
    iVar2 = param1 + 0x7c;
  }
  else if (iVar5 == 2) {
    if (auStack_50[0] == '\0') {
      iVar2 = param1 + 0x94;
    }
    else {
      unnamed_function_5761(auStack_8c,auStack_50);
      puStack_7c = auStack_8c;
      unnamed_function_6784(aiStack_78,param1 + 0xa0,&puStack_7c);
      if (cStack_81 < '\0') {
        unnamed_function_14769(auStack_8c[0]);
      }
      iVar2 = aiStack_78[0] + 0x1c;
    }
  }
  piVar1 = uStack_30._4_4_;
  if ((uStack_30._4_4_ != (int *)0x0) &&
     (iVar5 = uStack_30._4_4_[1], uStack_30._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_30._4_4_ + 8) * 4))(uStack_30._4_4_);
    iVar5 = piVar1[2];
    if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piStack_34;
  if ((piStack_34 != (int *)0x0) && (iVar5 = piStack_34[1], piStack_34[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
    iVar5 = piVar1[2];
    if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uVar3 = auStack_40._4_4_;
  if (((int *)auStack_40._4_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_40._4_4_ + 4), *(int *)(auStack_40._4_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_40._4_4_ + 8) * 4))(auStack_40._4_4_);
    iVar5 = *(int *)(uVar3 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar3 + 8) = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
    }
  }
  piVar1 = uStack_8._4_4_;
  if ((uStack_8._4_4_ != (int *)0x0) &&
     (iVar5 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uStack_8._4_4_);
    iVar5 = piVar1[2];
    if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar5 = piStack_c[1], piStack_c[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar5 = piVar1[2];
    if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uVar3 = auStack_18._4_4_;
  if (((int *)auStack_18._4_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))(auStack_18._4_4_);
    iVar5 = *(int *)(uVar3 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar3 + 8) = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
    }
  }
  return iVar2;
}



/* F11490   WASM index 11490  Address 0x80c4e7d8 */

void unnamed_function_11490(int param1,int *param2)

{
  bool bVar1;
  undefined4 ****param8;
  undefined8 *puVar2;
  int iVar3;
  undefined4 param1_00;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  undefined4 *puVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  undefined4 *puStack_38;
  undefined4 *puStack_34;
  undefined4 ***pppuStack_2c;
  uint uStack_28;
  char cStack_21;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined8 uStack_10;
  uint uStack_8;
  
  iVar3 = *(int *)(param1 + 0x5c);
  if (iVar3 != 0) {
    do {
      iVar14 = (int)*(char *)(param1 + 0x2f);
      iVar6 = *(int *)(param1 + 0x28);
      if (-1 < iVar14) {
        iVar6 = iVar14;
      }
      uVar9 = iVar6 + 2;
      if (0x7fffffee < uVar9) {
        unnamed_function_209();
        do {
          halt_trap();
        } while( true );
      }
      param1_00 = *(undefined4 *)(param1 + 0x20);
      iVar12 = *(int *)(param1 + 0x24);
      if (uVar9 < 0xb) {
        uStack_18 = CONCAT13((char)uVar9,(undefined3)uStack_18);
        puVar2 = &uStack_20;
      }
      else {
        puVar2 = (undefined8 *)export::_Znwm((uVar9 & 0x7ffffff0) + 0x10);
        uStack_18 = (uVar9 & 0x7ffffff0) + 0x80000010;
        uStack_20 = CONCAT44(uVar9,puVar2);
      }
      if (iVar6 != 0) {
        if (-1 < iVar14) {
          iVar12 = param1 + 0x24;
        }
        memory_copy(0,0,iVar6,iVar12,puVar2);
      }
      *(undefined1 *)((undefined2 *)((int)puVar2 + iVar6) + 1) = 0;
      *(undefined2 *)((int)puVar2 + iVar6) = 0x6c2e;
      *(int *)(param1 + 0x5c) = iVar3 + -1;
      export::_ZNSt3__29to_stringEm(&pppuStack_2c,iVar3 + -1);
      uVar9 = uStack_28;
      param8 = (undefined4 ****)pppuStack_2c;
      if (-1 < cStack_21) {
        uVar9 = (int)cStack_21;
        param8 = &pppuStack_2c;
      }
      iVar3 = (uStack_18 & 0x7fffffff) - 1;
      bVar1 = -1 < uStack_18._3_1_;
      if (bVar1) {
        iVar3 = 10;
      }
      iVar6 = uStack_20._4_4_;
      if (bVar1) {
        iVar6 = (int)uStack_18._3_1_;
      }
      if ((uint)(iVar3 - iVar6) < uVar9) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                  (&uStack_20,iVar3,(uVar9 + iVar6) - iVar3,iVar6,iVar6,0,uVar9,param8);
      }
      else if (uVar9 != 0) {
        puVar2 = (undefined8 *)uStack_20;
        if (bVar1) {
          puVar2 = &uStack_20;
        }
        if (uVar9 != 0) {
          memory_copy(0,0,uVar9,param8,iVar6 + (int)puVar2);
        }
        iVar6 = uVar9 + iVar6;
        if ((int)uStack_18 < 0) {
          uStack_20 = CONCAT44(iVar6,(undefined8 *)uStack_20);
        }
        else {
          uStack_18 = CONCAT13((char)iVar6,(undefined3)uStack_18) & 0x7fffffff;
        }
        *(undefined1 *)(iVar6 + (int)puVar2) = 0;
      }
      uStack_8 = uStack_18;
      uStack_10 = uStack_20;
      uStack_20 = 0;
      uStack_18 = 0;
      unnamed_function_12912(param1_00,&uStack_10);
      if ((int)uStack_8 < 0) {
        unnamed_function_14769((undefined4)uStack_10);
      }
      if (cStack_21 < '\0') {
        unnamed_function_14769(pppuStack_2c);
      }
      if ((int)uStack_18 < 0) {
        unnamed_function_14769((undefined8 *)uStack_20);
      }
      iVar3 = *(int *)(param1 + 0x5c);
    } while (iVar3 != 0);
  }
  piVar8 = (int *)(param1 + 0x60);
  if (param2 != piVar8) {
    puVar4 = (undefined4 *)*param2;
    uVar9 = param2[1];
    puVar5 = puVar4 + uVar9 * 10;
    if (*(uint *)(param1 + 0x68) < uVar9) {
      iVar3 = 0;
      iVar6 = *piVar8;
      if (iVar6 != 0) {
        iVar14 = iVar6;
        if (*(int *)(param1 + 100) != 0) {
          iVar12 = *(int *)(param1 + 100) * 0x28;
          do {
            iVar13 = iVar14 + iVar12;
            if (*(char *)(iVar13 + -0xd) < '\0') {
              unnamed_function_14769(*(undefined4 *)(iVar13 + -0x18));
            }
            if (*(char *)(iVar13 + -0x19) < '\0') {
              unnamed_function_14769(*(undefined4 *)(iVar13 + -0x24));
            }
            iVar14 = iVar14 + -0x28;
            iVar3 = iVar3 + 0x28;
          } while (iVar12 != iVar3);
          iVar14 = *piVar8;
        }
        *(int *)(param1 + 100) = (iVar6 - iVar14) / 0x28;
        unnamed_function_14769(iVar14);
        *(undefined4 *)(param1 + 0x68) = 0;
        piVar8[0] = 0;
        piVar8[1] = 0;
      }
      if (uVar9 < 0x6666667) {
        uVar10 = *(uint *)(param1 + 0x68) << 1;
        if (uVar10 <= uVar9) {
          uVar10 = uVar9;
        }
        uVar9 = 0x6666666;
        if (*(uint *)(param1 + 0x68) < 0x3333333) {
          uVar9 = uVar10;
        }
        if (uVar9 < 0x6666667) {
          iVar6 = export::_Znwm(uVar9 * 0x28);
          *(uint *)(param1 + 0x68) = uVar9;
          *(undefined4 *)(param1 + 100) = 0;
          *piVar8 = iVar6;
          iVar3 = iVar6;
          if (puVar4 != puVar5) {
            iVar3 = 0;
            do {
              puVar7 = (undefined4 *)(iVar3 + iVar6);
              puVar11 = (undefined4 *)(iVar3 + (int)puVar4);
              *puVar7 = *puVar11;
              if (*(char *)((int)puVar11 + 0xf) < '\0') {
                export::
                _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                          (puVar7 + 1,puVar11[1],puVar11[2]);
              }
              else {
                puVar7[3] = puVar11[3];
                *(undefined8 *)(puVar7 + 1) = *(undefined8 *)(puVar11 + 1);
              }
              if (*(char *)((int)puVar11 + 0x1b) < '\0') {
                export::
                _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                          (puVar7 + 4,puVar11[4],puVar11[5]);
              }
              else {
                puVar7[6] = puVar11[6];
                *(undefined8 *)(puVar7 + 4) = *(undefined8 *)(puVar11 + 4);
              }
              puVar7[9] = puVar11[9];
              *(undefined8 *)(puVar7 + 7) = *(undefined8 *)(puVar11 + 7);
              iVar3 = iVar3 + 0x28;
            } while (puVar11 + 10 != puVar5);
            iVar6 = iVar3 + iVar6;
            iVar3 = *piVar8;
          }
          *(int *)(param1 + 100) = (iVar6 - iVar3) / 0x28;
          goto code_r0x80c4ee38;
        }
      }
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    if (*(uint *)(param1 + 100) < uVar9) {
      unnamed_function_11553(&puStack_38,puVar4,puVar4 + *(uint *)(param1 + 100) * 10,*piVar8);
      iVar3 = *piVar8;
      iVar6 = iVar3 + *(int *)(param1 + 100) * 0x28;
      if (puVar5 != puStack_38) {
        iVar3 = 0;
        do {
          puVar4 = (undefined4 *)(iVar3 + iVar6);
          puVar7 = (undefined4 *)(iVar3 + (int)puStack_38);
          *puVar4 = *puVar7;
          if (*(char *)((int)puVar7 + 0xf) < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (puVar4 + 1,puVar7[1],puVar7[2]);
          }
          else {
            puVar4[3] = puVar7[3];
            *(undefined8 *)(puVar4 + 1) = *(undefined8 *)(puVar7 + 1);
          }
          if (*(char *)((int)puVar7 + 0x1b) < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (puVar4 + 4,puVar7[4],puVar7[5]);
          }
          else {
            puVar4[6] = puVar7[6];
            *(undefined8 *)(puVar4 + 4) = *(undefined8 *)(puVar7 + 4);
          }
          puVar4[9] = puVar7[9];
          *(undefined8 *)(puVar4 + 7) = *(undefined8 *)(puVar7 + 7);
          iVar3 = iVar3 + 0x28;
        } while (puVar7 + 10 != puVar5);
        iVar6 = iVar3 + iVar6;
        iVar3 = *piVar8;
      }
      *(int *)(param1 + 100) = (iVar6 - iVar3) / 0x28;
    }
    else {
      unnamed_function_11553(&puStack_38,puVar4,puVar5,*piVar8);
      iVar3 = *piVar8;
      puVar4 = (undefined4 *)(iVar3 + *(int *)(param1 + 100) * 0x28);
      if (puStack_34 != puVar4) {
        puVar4 = puVar4 + -9;
        do {
          if (*(char *)((int)puVar4 + 0x17) < '\0') {
            unnamed_function_14769(puVar4[3]);
          }
          if (*(char *)((int)puVar4 + 0xb) < '\0') {
            unnamed_function_14769(*puVar4);
          }
          puVar5 = puVar4 + -1;
          puVar4 = puVar4 + -10;
        } while (puStack_34 != puVar5);
        iVar3 = *piVar8;
      }
      *(int *)(param1 + 100) = ((int)puStack_34 - iVar3) / 0x28;
    }
  }
code_r0x80c4ee38:
  *(undefined4 *)(param1 + 0x88) = 0;
  *(undefined4 *)(param1 + 0x70) = 0;
  unnamed_function_11551(param1,0);
  return;
}



/* F11491   WASM index 11491  Address 0x80c4ee5e */

void unnamed_function_11491(int param1,double param2)

{
  byte bVar1;
  bool bVar2;
  int *piVar3;
  undefined8 uVar4;
  uint uVar5;
  undefined4 ****ppppuVar6;
  undefined8 *puVar7;
  uint uVar8;
  undefined4 uVar9;
  uint *puVar10;
  uint uVar11;
  double dVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  undefined4 *puVar18;
  int iVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double param5;
  double dVar23;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined4 ***pppuStack_c0;
  uint uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined1 auStack_b0 [12];
  int *piStack_a4;
  undefined8 uStack_a0;
  undefined4 *puStack_94;
  undefined4 uStack_90;
  undefined4 *puStack_8c;
  undefined4 uStack_88;
  undefined4 *puStack_84;
  undefined4 uStack_80;
  undefined4 ***pppuStack_7c;
  uint uStack_78;
  char cStack_71;
  undefined8 uStack_70;
  undefined4 uStack_68;
  undefined4 auStack_60 [2];
  undefined1 auStack_58 [16];
  undefined4 uStack_48;
  int *piStack_44;
  undefined4 uStack_40;
  int *piStack_3c;
  undefined4 uStack_38;
  int *piStack_34;
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  dVar21 = *(double *)(param1 + 0x50) - *(double *)(param1 + 0x40);
  dVar22 = dVar21;
  if (dVar21 <= 0.0) {
    dVar22 = 0.0;
  }
  dVar12 = FLOOR(param2 + 0.5);
  if (dVar22 <= FLOOR(param2 + 0.5)) {
    dVar12 = dVar22;
  }
  if (dVar12 <= 0.0) {
    dVar12 = 0.0;
  }
  *(double *)(param1 + 0x48) = dVar12;
  iVar13 = (int)*(char *)(param1 + 0x2f);
  iVar19 = *(int *)(param1 + 0x28);
  if (-1 < iVar13) {
    iVar19 = iVar13;
  }
  uVar8 = iVar19 + 2;
  if (uVar8 < 0x7fffffef) {
    uVar9 = *(undefined4 *)(param1 + 0x20);
    iVar14 = *(int *)(param1 + 0x24);
    if (uVar8 < 0xb) {
      uStack_b8 = CONCAT13((char)uVar8,(undefined3)uStack_b8);
      ppppuVar6 = &pppuStack_c0;
    }
    else {
      ppppuVar6 = (undefined4 ****)export::_Znwm((uVar8 & 0x7ffffff0) + 0x10);
      uStack_b8 = (uVar8 & 0x7ffffff0) + 0x80000010;
      pppuStack_c0 = ppppuVar6;
      uStack_bc = uVar8;
    }
    iVar15 = param1 + 0x24;
    if (iVar19 != 0) {
      if (-1 < iVar13) {
        iVar14 = iVar15;
      }
      memory_copy(0,0,iVar19,iVar14,ppppuVar6);
    }
    *(undefined1 *)((undefined2 *)((int)ppppuVar6 + iVar19) + 1) = 0;
    *(undefined2 *)((int)ppppuVar6 + iVar19) = 0x632e;
    uStack_2c = 1;
    puStack_30 = auStack_60;
    uStack_c8 = CONCAT44(1,puStack_30);
    uStack_48 = 0;
    piStack_44 = (int *)0x0;
    auStack_58._8_8_ = -dVar12;
    auStack_58[0] = 2;
    auStack_60[0] = 0x12f06b;
    uStack_40 = 0;
    piStack_3c = (int *)0x0;
    uStack_38 = 0;
    piStack_34 = (int *)0x0;
    unnamed_function_5756(auStack_28,&uStack_c8);
    unnamed_function_12909(uVar9,&pppuStack_c0,auStack_28);
    piVar3 = piStack_4;
    if ((piStack_4 != (int *)0x0) &&
       (iVar19 = piStack_4[1], piStack_4[1] = iVar19 + -1, iVar19 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar19 = piVar3[2];
      if ((iVar19 == 0) || (piVar3[2] = iVar19 + -1, iVar19 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    piVar3 = piStack_c;
    if ((piStack_c != (int *)0x0) &&
       (iVar19 = piStack_c[1], piStack_c[1] = iVar19 + -1, iVar19 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
      iVar19 = piVar3[2];
      if ((iVar19 == 0) || (piVar3[2] = iVar19 + -1, iVar19 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    piVar3 = piStack_14;
    if ((piStack_14 != (int *)0x0) &&
       (iVar19 = piStack_14[1], piStack_14[1] = iVar19 + -1, iVar19 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar19 = piVar3[2];
      if ((iVar19 == 0) || (piVar3[2] = iVar19 + -1, iVar19 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    piVar3 = piStack_34;
    if ((piStack_34 != (int *)0x0) &&
       (iVar19 = piStack_34[1], piStack_34[1] = iVar19 + -1, iVar19 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
      iVar19 = piVar3[2];
      if ((iVar19 == 0) || (piVar3[2] = iVar19 + -1, iVar19 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    piVar3 = piStack_3c;
    if ((piStack_3c != (int *)0x0) &&
       (iVar19 = piStack_3c[1], piStack_3c[1] = iVar19 + -1, iVar19 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
      iVar19 = piVar3[2];
      if ((iVar19 == 0) || (piVar3[2] = iVar19 + -1, iVar19 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    piVar3 = piStack_44;
    if ((piStack_44 != (int *)0x0) &&
       (iVar19 = piStack_44[1], piStack_44[1] = iVar19 + -1, iVar19 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
      iVar19 = piVar3[2];
      if ((iVar19 == 0) || (piVar3[2] = iVar19 + -1, iVar19 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    if ((int)uStack_b8 < 0) {
      unnamed_function_14769(pppuStack_c0);
    }
    if (*(int *)(param1 + 0x7c) != 0) {
      iVar13 = 0;
      iVar19 = 0;
      uVar8 = 1;
      do {
        uVar5 = 0;
        dVar12 = *(double *)(*(int *)(param1 + 0x78) + iVar19);
        if (dVar12 - *(double *)(param1 + 0x48) < *(double *)(param1 + 0x40)) {
          uVar5 = (uint)(*(double *)(param1 + 0x48) <
                        dVar12 + *(double *)(*(int *)(param1 + 0x6c) + iVar19));
        }
        if (*(uint *)(param1 + 0x94) <= uVar8 - 1) {
          auStack_60[0] = 0xffffffff;
          unnamed_function_1326((int *)(param1 + 0x90),uVar8,auStack_60);
        }
        puVar10 = (uint *)(*(int *)(param1 + 0x90) + iVar13);
        if (*puVar10 != uVar5) {
          *puVar10 = uVar5;
          iVar16 = (int)*(char *)(param1 + 0x2f);
          iVar14 = *(int *)(param1 + 0x28);
          if (-1 < iVar16) {
            iVar14 = iVar16;
          }
          uVar11 = iVar14 + 2;
          if (0x7fffffee < uVar11) goto code_r0x80c4ff95;
          uVar9 = *(undefined4 *)(param1 + 0x20);
          iVar17 = *(int *)(param1 + 0x24);
          if (uVar11 < 0xb) {
            uStack_68 = CONCAT13((char)uVar11,(undefined3)uStack_68);
            puVar7 = &uStack_70;
          }
          else {
            puVar7 = (undefined8 *)export::_Znwm((uVar11 & 0x7ffffff0) + 0x10);
            uStack_68 = (uVar11 & 0x7ffffff0) + 0x80000010;
            uStack_70 = CONCAT44(uVar11,puVar7);
          }
          if (iVar14 != 0) {
            if (-1 < iVar16) {
              iVar17 = iVar15;
            }
            memory_copy(0,0,iVar14,iVar17,puVar7);
          }
          *(undefined1 *)((undefined2 *)((int)puVar7 + iVar14) + 1) = 0;
          *(undefined2 *)((int)puVar7 + iVar14) = 0x6c2e;
          export::_ZNSt3__29to_stringEm(&pppuStack_7c,uVar8 - 1);
          uVar11 = uStack_78;
          ppppuVar6 = (undefined4 ****)pppuStack_7c;
          if (-1 < cStack_71) {
            uVar11 = (int)cStack_71;
            ppppuVar6 = &pppuStack_7c;
          }
          iVar14 = (uStack_68 & 0x7fffffff) - 1;
          bVar2 = -1 < uStack_68._3_1_;
          if (bVar2) {
            iVar14 = 10;
          }
          iVar16 = uStack_70._4_4_;
          if (bVar2) {
            iVar16 = (int)uStack_68._3_1_;
          }
          if ((uint)(iVar14 - iVar16) < uVar11) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                      (&uStack_70,iVar14,(uVar11 + iVar16) - iVar14,iVar16,iVar16,0,uVar11,ppppuVar6
                      );
          }
          else if (uVar11 != 0) {
            puVar7 = (undefined8 *)uStack_70;
            if (bVar2) {
              puVar7 = &uStack_70;
            }
            if (uVar11 != 0) {
              memory_copy(0,0,uVar11,ppppuVar6,iVar16 + (int)puVar7);
            }
            iVar16 = uVar11 + iVar16;
            if ((int)uStack_68 < 0) {
              uStack_70 = CONCAT44(iVar16,(undefined8 *)uStack_70);
            }
            else {
              uStack_68 = CONCAT13((char)iVar16,(undefined3)uStack_68) & 0x7fffffff;
            }
            *(undefined1 *)(iVar16 + (int)puVar7) = 0;
          }
          uStack_b8 = uStack_68;
          pppuStack_c0 = (undefined4 ***)uStack_70;
          uStack_bc = (uint)((ulonglong)uStack_70 >> 0x20);
          uStack_70 = 0;
          uStack_68 = 0;
          uStack_40 = 0;
          piStack_3c = (int *)0x0;
          uStack_38 = 0;
          piStack_34 = (int *)0x0;
          uStack_48 = 0;
          piStack_44 = (int *)0x0;
          uStack_80 = 1;
          auStack_58._8_8_ = (double)uVar5;
          auStack_58[0] = 1;
          auStack_60[0] = 0x14467c;
          puStack_84 = auStack_60;
          uStack_d0 = CONCAT44(1,puStack_84);
          unnamed_function_5756(auStack_28,&uStack_d0);
          unnamed_function_12909(uVar9,&pppuStack_c0,auStack_28);
          piVar3 = piStack_4;
          if ((piStack_4 != (int *)0x0) &&
             (iVar14 = piStack_4[1], piStack_4[1] = iVar14 + -1, iVar14 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
            iVar14 = piVar3[2];
            if ((iVar14 == 0) || (piVar3[2] = iVar14 + -1, iVar14 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
            }
          }
          piVar3 = piStack_c;
          if ((piStack_c != (int *)0x0) &&
             (iVar14 = piStack_c[1], piStack_c[1] = iVar14 + -1, iVar14 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
            iVar14 = piVar3[2];
            if ((iVar14 == 0) || (piVar3[2] = iVar14 + -1, iVar14 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
            }
          }
          piVar3 = piStack_14;
          if ((piStack_14 != (int *)0x0) &&
             (iVar14 = piStack_14[1], piStack_14[1] = iVar14 + -1, iVar14 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
            iVar14 = piVar3[2];
            if ((iVar14 == 0) || (piVar3[2] = iVar14 + -1, iVar14 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
            }
          }
          piVar3 = piStack_34;
          if ((piStack_34 != (int *)0x0) &&
             (iVar14 = piStack_34[1], piStack_34[1] = iVar14 + -1, iVar14 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
            iVar14 = piVar3[2];
            if ((iVar14 == 0) || (piVar3[2] = iVar14 + -1, iVar14 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
            }
          }
          piVar3 = piStack_3c;
          if ((piStack_3c != (int *)0x0) &&
             (iVar14 = piStack_3c[1], piStack_3c[1] = iVar14 + -1, iVar14 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
            iVar14 = piVar3[2];
            if ((iVar14 == 0) || (piVar3[2] = iVar14 + -1, iVar14 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
            }
          }
          piVar3 = piStack_44;
          if ((piStack_44 != (int *)0x0) &&
             (iVar14 = piStack_44[1], piStack_44[1] = iVar14 + -1, iVar14 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
            iVar14 = piVar3[2];
            if ((iVar14 == 0) || (piVar3[2] = iVar14 + -1, iVar14 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
            }
          }
          if ((int)uStack_b8 < 0) {
            unnamed_function_14769(pppuStack_c0);
          }
          if (cStack_71 < '\0') {
            unnamed_function_14769(pppuStack_7c);
          }
          if ((int)uStack_68 < 0) {
            unnamed_function_14769((undefined8 *)uStack_70);
          }
        }
        iVar13 = iVar13 + 4;
        iVar19 = iVar19 + 8;
        bVar2 = uVar8 < *(uint *)(param1 + 0x7c);
        uVar8 = uVar8 + 1;
      } while (bVar2);
    }
    if (*(char *)(param1 + 0x30) != '\0') {
      iVar13 = (int)*(char *)(param1 + 0x2f);
      iVar19 = *(int *)(param1 + 0x28);
      if (-1 < iVar13) {
        iVar19 = iVar13;
      }
      uVar8 = iVar19 + 6;
      if (0x7fffffee < uVar8) goto code_r0x80c4ff95;
      bVar1 = *(byte *)(param1 + 0x58);
      uVar9 = *(undefined4 *)(param1 + 0x20);
      iVar14 = *(int *)(param1 + 0x24);
      if (uVar8 < 0xb) {
        uStack_b8 = CONCAT13((char)uVar8,(undefined3)uStack_b8);
        ppppuVar6 = &pppuStack_c0;
      }
      else {
        ppppuVar6 = (undefined4 ****)export::_Znwm((uVar8 & 0x7ffffff0) + 0x10);
        uStack_b8 = (uVar8 & 0x7ffffff0) + 0x80000010;
        pppuStack_c0 = ppppuVar6;
        uStack_bc = uVar8;
      }
      if (iVar19 != 0) {
        if (-1 < iVar13) {
          iVar14 = iVar15;
        }
        memory_copy(0,0,iVar19,iVar14,ppppuVar6);
      }
      puVar18 = (undefined4 *)((int)ppppuVar6 + iVar19);
      *(undefined1 *)((int)puVar18 + 6) = 0;
      *(undefined2 *)(puVar18 + 1) = uRam00148033;
      *puVar18 = uRam0014802f;
      uStack_88 = 1;
      puStack_8c = auStack_60;
      uStack_d8 = CONCAT44(1,puStack_8c);
      uStack_48 = 0;
      piStack_44 = (int *)0x0;
      bVar1 = bVar1 & 0.0 < dVar21;
      auStack_58._8_8_ = (double)bVar1;
      auStack_58[0] = 1;
      auStack_60[0] = 0x14467c;
      uStack_40 = 0;
      piStack_3c = (int *)0x0;
      uStack_38 = 0;
      piStack_34 = (int *)0x0;
      unnamed_function_5756(auStack_28,&uStack_d8);
      unnamed_function_12909(uVar9,&pppuStack_c0,auStack_28);
      piVar3 = piStack_4;
      if ((piStack_4 != (int *)0x0) &&
         (iVar19 = piStack_4[1], piStack_4[1] = iVar19 + -1, iVar19 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
        iVar19 = piVar3[2];
        if ((iVar19 == 0) || (piVar3[2] = iVar19 + -1, iVar19 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
      piVar3 = piStack_c;
      if ((piStack_c != (int *)0x0) &&
         (iVar19 = piStack_c[1], piStack_c[1] = iVar19 + -1, iVar19 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
        iVar19 = piVar3[2];
        if ((iVar19 == 0) || (piVar3[2] = iVar19 + -1, iVar19 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
      piVar3 = piStack_14;
      if ((piStack_14 != (int *)0x0) &&
         (iVar19 = piStack_14[1], piStack_14[1] = iVar19 + -1, iVar19 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
        iVar19 = piVar3[2];
        if ((iVar19 == 0) || (piVar3[2] = iVar19 + -1, iVar19 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
      piVar3 = piStack_34;
      if ((piStack_34 != (int *)0x0) &&
         (iVar19 = piStack_34[1], piStack_34[1] = iVar19 + -1, iVar19 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
        iVar19 = piVar3[2];
        if ((iVar19 == 0) || (piVar3[2] = iVar19 + -1, iVar19 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
      piVar3 = piStack_3c;
      if ((piStack_3c != (int *)0x0) &&
         (iVar19 = piStack_3c[1], piStack_3c[1] = iVar19 + -1, iVar19 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
        iVar19 = piVar3[2];
        if ((iVar19 == 0) || (piVar3[2] = iVar19 + -1, iVar19 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
      piVar3 = piStack_44;
      if ((piStack_44 != (int *)0x0) &&
         (iVar19 = piStack_44[1], piStack_44[1] = iVar19 + -1, iVar19 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
        iVar19 = piVar3[2];
        if ((iVar19 == 0) || (piVar3[2] = iVar19 + -1, iVar19 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
      if ((int)uStack_b8 < 0) {
        unnamed_function_14769(pppuStack_c0);
      }
      dVar21 = dRam001f46d8;
      if (bVar1 != 0) {
        iVar13 = (int)*(char *)(param1 + 0x2f);
        iVar19 = *(int *)(param1 + 0x28);
        if (-1 < iVar13) {
          iVar19 = iVar13;
        }
        uVar8 = iVar19 + 6;
        if (0x7fffffee < uVar8) goto code_r0x80c4ff95;
        dVar12 = *(double *)(param1 + 0x48);
        dVar20 = *(double *)(param1 + 0x40);
        dVar23 = *(double *)(param1 + 0x50);
        if (dVar23 <= 1.0) {
          dVar23 = 1.0;
        }
        param5 = FLOOR((dVar20 * dVar20) / dVar23 + 0.5);
        dVar23 = 18.0;
        if (dVar20 <= 18.0) {
          dVar23 = dVar20;
        }
        if (param5 <= dVar23) {
          param5 = dVar23;
        }
        uVar9 = *(undefined4 *)(param1 + 0x20);
        iVar14 = *(int *)(param1 + 0x24);
        if (uVar8 < 0xb) {
          uStack_68 = CONCAT13((char)uVar8,(undefined3)uStack_68);
          puVar7 = &uStack_70;
        }
        else {
          puVar7 = (undefined8 *)export::_Znwm((uVar8 & 0x7ffffff0) + 0x10);
          uStack_68 = (uVar8 & 0x7ffffff0) + 0x80000010;
          uStack_70 = CONCAT44(uVar8,puVar7);
        }
        if (iVar19 != 0) {
          if (-1 < iVar13) {
            iVar14 = iVar15;
          }
          memory_copy(0,0,iVar19,iVar14,puVar7);
        }
        puVar18 = (undefined4 *)((int)puVar7 + iVar19);
        *(undefined1 *)((int)puVar18 + 6) = 0;
        *(undefined2 *)(puVar18 + 1) = uRam00148033;
        *puVar18 = uRam0014802f;
        unnamed_function_11486
                  (&pppuStack_c0,*(double *)(param1 + 0x38) - dVar21,
                   FLOOR((dVar12 * (dVar20 - param5)) / dVar22 + 0.5),dVar21,param5);
        uVar4 = uStack_a0;
        uStack_90 = 1;
        auStack_60[0] = 0x13393e;
        auStack_58._4_4_ = uStack_bc;
        auStack_58._0_4_ = pppuStack_c0;
        auStack_58._8_4_ = uStack_b8;
        auStack_58._12_4_ = uStack_b4;
        uStack_48 = auStack_b0._0_4_;
        piStack_44 = auStack_b0._4_4_;
        uStack_40 = auStack_b0._8_4_;
        piStack_3c = auStack_b0._12_4_;
        uStack_a0 = 0;
        uStack_38 = (undefined4)uVar4;
        piStack_34 = (int *)((ulonglong)uVar4 >> 0x20);
        puStack_94 = auStack_60;
        uStack_e0 = CONCAT44(1,puStack_94);
        _auStack_b0 = ZEXT816(0);
        unnamed_function_5756(auStack_28,&uStack_e0);
        unnamed_function_12909(uVar9,&uStack_70,auStack_28);
        if ((piStack_4 != (int *)0x0) &&
           (iVar19 = piStack_4[1], piStack_4[1] = iVar19 + -1, iVar19 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
          iVar19 = piStack_4[2];
          if ((iVar19 == 0) || (piStack_4[2] = iVar19 + -1, iVar19 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
          }
        }
        if ((piStack_c != (int *)0x0) &&
           (iVar19 = piStack_c[1], piStack_c[1] = iVar19 + -1, iVar19 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
          iVar19 = piStack_c[2];
          if ((iVar19 == 0) || (piStack_c[2] = iVar19 + -1, iVar19 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(piStack_c);
          }
        }
        if ((piStack_14 != (int *)0x0) &&
           (iVar19 = piStack_14[1], piStack_14[1] = iVar19 + -1, iVar19 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
          iVar19 = piStack_14[2];
          if ((iVar19 == 0) || (piStack_14[2] = iVar19 + -1, iVar19 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
          }
        }
        piVar3 = piStack_34;
        if ((piStack_34 != (int *)0x0) &&
           (iVar19 = piStack_34[1], piStack_34[1] = iVar19 + -1, iVar19 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
          iVar19 = piVar3[2];
          if ((iVar19 == 0) || (piVar3[2] = iVar19 + -1, iVar19 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
          }
        }
        piVar3 = piStack_3c;
        if ((piStack_3c != (int *)0x0) &&
           (iVar19 = piStack_3c[1], piStack_3c[1] = iVar19 + -1, iVar19 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
          iVar19 = piVar3[2];
          if ((iVar19 == 0) || (piVar3[2] = iVar19 + -1, iVar19 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
          }
        }
        piVar3 = piStack_44;
        if ((piStack_44 != (int *)0x0) &&
           (iVar19 = piStack_44[1], piStack_44[1] = iVar19 + -1, iVar19 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
          iVar19 = piVar3[2];
          if ((iVar19 == 0) || (piVar3[2] = iVar19 + -1, iVar19 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
          }
        }
        piVar3 = uStack_a0._4_4_;
        if ((uStack_a0._4_4_ != (int *)0x0) &&
           (iVar19 = uStack_a0._4_4_[1], uStack_a0._4_4_[1] = iVar19 + -1, iVar19 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_a0._4_4_ + 8) * 4))(uStack_a0._4_4_);
          iVar19 = piVar3[2];
          if ((iVar19 == 0) || (piVar3[2] = iVar19 + -1, iVar19 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
          }
        }
        piVar3 = piStack_a4;
        if ((piStack_a4 != (int *)0x0) &&
           (iVar19 = piStack_a4[1], piStack_a4[1] = iVar19 + -1, iVar19 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(piStack_a4);
          iVar19 = piVar3[2];
          if ((iVar19 == 0) || (piVar3[2] = iVar19 + -1, iVar19 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
          }
        }
        uVar9 = auStack_b0._4_4_;
        if (((int *)auStack_b0._4_4_ != (int *)0x0) &&
           (iVar19 = *(int *)(auStack_b0._4_4_ + 4), *(int *)(auStack_b0._4_4_ + 4) = iVar19 + -1,
           iVar19 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b0._4_4_ + 8) * 4))(auStack_b0._4_4_);
          iVar19 = *(int *)(uVar9 + 8);
          if ((iVar19 == 0) || (*(int *)(uVar9 + 8) = iVar19 + -1, iVar19 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar9);
          }
        }
        if ((int)uStack_68 < 0) {
          unnamed_function_14769((undefined8 *)uStack_70);
        }
      }
    }
    return;
  }
code_r0x80c4ff95:
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F11492   WASM index 11492  Address 0x80c4ff9c */

void unnamed_function_11492(int *param1,undefined4 *param2,undefined4 *param3,uint param4)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  
  iVar4 = 0;
  if (param4 != 0) {
    if (0x6666666 < param4) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    iVar2 = export::_Znwm(param4 * 0x28);
    param1[2] = param4;
    param1[1] = 0;
    *param1 = iVar2;
    iVar1 = iVar2;
    if (param2 != param3) {
      do {
        puVar3 = (undefined4 *)(iVar2 + iVar4);
        puVar5 = (undefined4 *)((int)param2 + iVar4);
        *puVar3 = *puVar5;
        if (*(char *)((int)puVar5 + 0xf) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (puVar3 + 1,puVar5[1],puVar5[2]);
        }
        else {
          puVar3[3] = puVar5[3];
          *(undefined8 *)(puVar3 + 1) = *(undefined8 *)(puVar5 + 1);
        }
        if (*(char *)((int)puVar5 + 0x1b) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (puVar3 + 4,puVar5[4],puVar5[5]);
        }
        else {
          puVar3[6] = puVar5[6];
          *(undefined8 *)(puVar3 + 4) = *(undefined8 *)(puVar5 + 4);
        }
        puVar3[9] = puVar5[9];
        *(undefined8 *)(puVar3 + 7) = *(undefined8 *)(puVar5 + 7);
        iVar4 = iVar4 + 0x28;
      } while (puVar5 + 10 != param3);
      iVar2 = iVar2 + iVar4;
      iVar1 = *param1;
    }
    param1[1] = (iVar2 - iVar1) / 0x28;
  }
  return;
}



/* F11493   WASM index 11493  Address 0x80c500da */

void unnamed_function_11493(undefined4 *param1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  piVar2 = (int *)*param1;
  iVar3 = *piVar2;
  if (iVar3 != 0) {
    iVar6 = iVar3;
    iVar1 = iVar3;
    if (piVar2[1] != 0) {
      iVar4 = piVar2[1] * 0x28;
      iVar1 = 0;
      do {
        iVar5 = iVar6 + iVar4;
        if (*(char *)(iVar5 + -0xd) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar5 + -0x18));
        }
        if (*(char *)(iVar5 + -0x19) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar5 + -0x24));
        }
        iVar6 = iVar6 + -0x28;
        iVar1 = iVar1 + 0x28;
      } while (iVar4 != iVar1);
      iVar6 = *(int *)*param1;
      iVar1 = *piVar2;
    }
    piVar2[1] = (iVar3 - iVar1) / 0x28;
    unnamed_function_14769(iVar6);
  }
  return;
}



/* F11494   WASM index 11494  Address 0x80c5019c */

void unnamed_function_11494(int param1,double param2,double param3,double param4,double param5)

{
  int *piVar1;
  undefined4 uVar2;
  double dVar3;
  int iVar4;
  undefined8 uStack_90;
  undefined1 auStack_88 [16];
  undefined1 auStack_78 [12];
  int *piStack_6c;
  undefined8 uStack_68;
  undefined4 auStack_60 [2];
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [12];
  int *piStack_3c;
  undefined8 uStack_38;
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  uVar2 = *(undefined4 *)(param1 + 0x20);
  unnamed_function_11486(auStack_88,param2,param3,param4,param5);
  uStack_38 = uStack_68;
  uStack_2c = 1;
  auStack_60[0] = 0x13393e;
  auStack_58 = auStack_88;
  _auStack_48 = _auStack_78;
  uStack_68 = 0;
  puStack_30 = auStack_60;
  uStack_90 = CONCAT44(1,puStack_30);
  _auStack_78 = ZEXT816(0);
  unnamed_function_5756(auStack_28,&uStack_90);
  unnamed_function_12909(uVar2,param1 + 0x24,auStack_28);
  if ((piStack_4 != (int *)0x0) && (iVar4 = piStack_4[1], piStack_4[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar4 = piStack_4[2];
    if ((iVar4 == 0) || (piStack_4[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  if ((piStack_c != (int *)0x0) && (iVar4 = piStack_c[1], piStack_c[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar4 = piStack_c[2];
    if ((iVar4 == 0) || (piStack_c[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(piStack_c);
    }
  }
  if ((piStack_14 != (int *)0x0) && (iVar4 = piStack_14[1], piStack_14[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar4 = piStack_14[2];
    if ((iVar4 == 0) || (piStack_14[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
    }
  }
  piVar1 = uStack_38._4_4_;
  if ((uStack_38._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_38._4_4_[1], uStack_38._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_38._4_4_ + 8) * 4))(uStack_38._4_4_);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piStack_3c;
  if ((piStack_3c != (int *)0x0) && (iVar4 = piStack_3c[1], piStack_3c[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uVar2 = auStack_48._4_4_;
  if (((int *)auStack_48._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_48._4_4_ + 4), *(int *)(auStack_48._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_48._4_4_ + 8) * 4))(auStack_48._4_4_);
    iVar4 = *(int *)(uVar2 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar2 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  piVar1 = uStack_68._4_4_;
  if ((uStack_68._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_68._4_4_[1], uStack_68._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_68._4_4_ + 8) * 4))(uStack_68._4_4_);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piStack_6c;
  if ((piStack_6c != (int *)0x0) && (iVar4 = piStack_6c[1], piStack_6c[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uVar2 = auStack_78._4_4_;
  if (((int *)auStack_78._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_78._4_4_ + 4), *(int *)(auStack_78._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_78._4_4_ + 8) * 4))(auStack_78._4_4_);
    iVar4 = *(int *)(uVar2 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar2 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  *(double *)(param1 + 0x40) = param5;
  dVar3 = *(double *)(param1 + 0x38);
  *(double *)(param1 + 0x38) = param4;
  if (dVar3 == param4) {
    unnamed_function_11554(param1);
  }
  else {
    unnamed_function_11555(param1);
  }
  return;
}



/* F11495   WASM index 11495  Address 0x80c5057d */

uint unnamed_function_11495(int param1)

{
  uint uVar1;
  int iVar2;
  undefined4 param1_00;
  double dVar3;
  undefined8 uStack_48;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 uStack_30;
  undefined1 uStack_2f;
  char cStack_29;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  if (*(int *)(param1 + 0x13c) == 0) {
    uVar1 = 0;
  }
  else {
    cStack_29 = '\x05';
    uVar1 = 0;
    uStack_2f = 0;
    uStack_34 = uRam001385be;
    uStack_30 = uRam001385c2;
    unnamed_function_5346(auStack_28,*(int *)(param1 + 0x13c),&uStack_34);
    if (cStack_29 < '\0') {
      unnamed_function_14769(uStack_34);
    }
    iVar2 = unnamed_function_5754(auStack_28);
    if (iVar2 != 0) {
      uStack_38 = 4;
      uStack_3c = 0x140d53;
      uStack_48 = 0x400140d53;
      param1_00 = unnamed_function_7014(auStack_28,&uStack_48);
      dVar3 = unnamed_function_5753(param1_00);
      uVar1 = (uint)(1.0 < dVar3);
    }
    if ((piStack_4 != (int *)0x0) && (iVar2 = piStack_4[1], piStack_4[1] = iVar2 + -1, iVar2 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar2 = piStack_4[2];
      if ((iVar2 == 0) || (piStack_4[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
      }
    }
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
  }
  return uVar1;
}



/* F11496   WASM index 11496  Address 0x80c5073e */

void unnamed_function_11496(int param1)

{
  bool bVar1;
  ulonglong uVar2;
  undefined3 uVar3;
  undefined4 in_register_20000004;
  undefined8 uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  char *pcVar7;
  undefined4 uVar8;
  undefined8 *puVar9;
  undefined1 (*pauVar10) [16];
  int ****ppppiVar11;
  undefined8 *puVar12;
  undefined4 uVar13;
  int iVar14;
  undefined4 *****pppppuVar15;
  double dVar16;
  longlong lVar17;
  int iVar18;
  undefined4 uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint *puVar23;
  int *piVar24;
  int iVar25;
  int iVar26;
  undefined8 uVar27;
  undefined1 auVar28 [16];
  undefined8 uStack_888;
  undefined8 uStack_880;
  undefined8 uStack_878;
  undefined8 uStack_870;
  undefined8 uStack_868;
  undefined8 uStack_860;
  undefined8 uStack_858;
  undefined8 uStack_850;
  undefined1 auStack_848 [16];
  undefined1 auStack_838 [16];
  undefined8 uStack_828;
  undefined1 auStack_820 [16];
  undefined1 auStack_810 [16];
  undefined8 uStack_800;
  undefined8 uStack_7f8;
  undefined8 uStack_7f0;
  undefined8 uStack_7e8;
  undefined8 uStack_7e0;
  undefined8 uStack_7d8;
  undefined8 uStack_7d0;
  undefined8 uStack_7c8;
  undefined8 uStack_7c0;
  undefined8 uStack_7b8;
  undefined8 uStack_7b0;
  undefined8 uStack_7a8;
  undefined8 uStack_7a0;
  undefined8 uStack_798;
  undefined4 uStack_790;
  undefined4 uStack_78c;
  int ***pppiStack_788;
  undefined4 uStack_784;
  int ***pppiStack_780;
  undefined4 uStack_77c;
  int ***pppiStack_778;
  undefined4 uStack_774;
  int ***pppiStack_770;
  undefined4 uStack_76c;
  undefined4 uStack_768;
  undefined4 uStack_764;
  int ***pppiStack_760;
  undefined4 uStack_75c;
  int iStack_758;
  int iStack_754;
  undefined4 uStack_750;
  int iStack_74c;
  undefined1 auStack_748 [16];
  undefined1 auStack_738 [12];
  int *piStack_72c;
  undefined8 uStack_728;
  undefined4 uStack_720;
  undefined4 uStack_71c;
  undefined8 uStack_718;
  int *piStack_710;
  int *piStack_70c;
  undefined1 auStack_708 [12];
  int *piStack_6fc;
  undefined4 *puStack_6f8;
  undefined4 uStack_6f4;
  int ***pppiStack_6f0;
  undefined4 uStack_6ec;
  undefined8 uStack_6e8;
  undefined1 auStack_6e0 [12];
  int *piStack_6d4;
  undefined8 uStack_6d0;
  int ***pppiStack_6c8;
  undefined4 uStack_6c4;
  undefined4 *puStack_6c0;
  undefined4 uStack_6bc;
  int *piStack_6ac;
  int *piStack_6a4;
  int *piStack_69c;
  undefined1 auStack_698 [16];
  undefined1 auStack_688 [12];
  int *piStack_67c;
  undefined8 uStack_678;
  undefined1 auStack_670 [16];
  undefined1 auStack_660 [12];
  int *piStack_654;
  undefined8 uStack_650;
  undefined8 uStack_648;
  undefined4 uStack_640;
  int iStack_63c;
  undefined8 uStack_638;
  undefined4 uStack_630;
  undefined8 uStack_628;
  int *piStack_620;
  int *piStack_61c;
  undefined1 auStack_618 [16];
  undefined4 uStack_608;
  undefined1 uStack_600;
  undefined8 uStack_5f8;
  undefined4 *puStack_5f0;
  undefined4 *puStack_5ec;
  undefined1 auStack_5e8 [16];
  undefined4 uStack_5d8;
  undefined1 auStack_5d0 [16];
  undefined1 auStack_5c0 [16];
  undefined8 uStack_5b0;
  undefined4 uStack_5a8;
  undefined1 uStack_5a0;
  undefined8 uStack_598;
  undefined4 *puStack_590;
  undefined4 *puStack_58c;
  undefined1 auStack_588 [16];
  undefined4 uStack_578;
  undefined1 auStack_570 [16];
  undefined1 auStack_560 [16];
  undefined8 uStack_550;
  undefined4 uStack_548;
  undefined1 uStack_540;
  undefined1 auStack_538 [16];
  undefined1 auStack_528 [16];
  undefined8 *puStack_518;
  undefined4 uStack_514;
  undefined8 *puStack_510;
  undefined4 uStack_50c;
  undefined1 auStack_508 [16];
  undefined1 auStack_4f8 [16];
  undefined8 uStack_4e8;
  undefined1 auStack_4e0 [16];
  undefined8 uStack_4d0;
  undefined8 uStack_4c8;
  undefined4 ****ppppuStack_4bc;
  uint uStack_4b8;
  undefined4 uStack_4b4;
  undefined4 auStack_4b0 [2];
  undefined1 uStack_4a8;
  undefined1 auStack_4a0 [16];
  undefined1 auStack_490 [12];
  int *piStack_484;
  undefined4 *puStack_480;
  undefined4 uStack_47c;
  undefined1 auStack_478 [20];
  int *apiStack_464 [5];
  undefined4 ****ppppuStack_450;
  uint uStack_44c;
  undefined4 uStack_448;
  undefined4 uStack_444;
  int *piStack_440;
  int *piStack_43c;
  undefined4 uStack_438;
  int *piStack_434;
  undefined4 uStack_430;
  int *piStack_42c;
  undefined1 uStack_428;
  undefined1 auStack_420 [16];
  undefined1 auStack_410 [16];
  undefined1 uStack_400;
  undefined1 auStack_3f8 [16];
  undefined1 auStack_3e8 [16];
  undefined1 uStack_3d8;
  undefined1 auStack_3d0 [16];
  undefined1 auStack_3c0 [16];
  undefined4 ****ppppuStack_3b0;
  undefined4 uStack_3ac;
  undefined1 auStack_3a8 [20];
  int *piStack_394;
  int *piStack_38c;
  int *piStack_384;
  undefined1 auStack_380 [16];
  undefined8 uStack_370;
  undefined8 uStack_368;
  undefined4 ****ppppuStack_35c;
  uint uStack_358;
  undefined4 uStack_354;
  undefined4 auStack_350 [2];
  undefined1 uStack_348;
  undefined1 auStack_340 [16];
  undefined1 auStack_330 [12];
  int *piStack_324;
  undefined4 *puStack_320;
  undefined4 uStack_31c;
  undefined1 auStack_318 [20];
  int *piStack_304;
  int *piStack_2fc;
  int *piStack_2f4;
  undefined4 uStack_2ec;
  undefined4 uStack_2e8;
  uint auStack_2e4 [2];
  char cStack_2d9;
  undefined4 uStack_2d8;
  undefined4 uStack_2d4;
  undefined8 uStack_2d0;
  uint uStack_2c8;
  undefined1 auStack_2c0 [16];
  undefined8 uStack_2b0;
  undefined8 uStack_2a8;
  undefined4 ****ppppuStack_29c;
  uint uStack_298;
  undefined4 uStack_294;
  undefined8 uStack_290;
  undefined4 uStack_288;
  int *piStack_27c;
  int *piStack_274;
  int *piStack_26c;
  undefined1 auStack_268 [20];
  int *piStack_254;
  int *piStack_24c;
  int *piStack_244;
  undefined1 auStack_240 [20];
  int *piStack_22c;
  int *piStack_224;
  int *piStack_21c;
  undefined8 *puStack_218;
  undefined4 uStack_214;
  undefined8 uStack_210;
  undefined1 auStack_208 [16];
  undefined1 auStack_1f8 [16];
  undefined8 uStack_1e8;
  double dStack_1e0;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined4 uStack_1c4;
  undefined3 uStack_1c0;
  undefined1 uStack_1bd;
  char cStack_1b9;
  undefined8 uStack_1b8;
  undefined4 uStack_1b0;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined1 uStack_1a0;
  undefined7 uStack_19f;
  undefined8 uStack_198;
  undefined4 uStack_190;
  int *piStack_18c;
  undefined1 auStack_188 [4];
  undefined1 auStack_184 [8];
  int *piStack_17c;
  int ***pppiStack_178;
  uint uStack_174;
  undefined1 uStack_170;
  undefined2 uStack_16f;
  char cStack_16d;
  undefined4 uStack_16c;
  undefined8 uStack_168;
  int *piStack_160;
  int *piStack_15c;
  undefined4 uStack_158;
  int *piStack_154;
  undefined4 uStack_150;
  int *piStack_14c;
  undefined4 uStack_148;
  undefined1 auStack_140 [8];
  undefined8 uStack_138;
  int *piStack_130;
  int *piStack_12c;
  undefined4 uStack_128;
  int *piStack_124;
  undefined4 uStack_120;
  int *piStack_11c;
  undefined4 uStack_118;
  undefined1 auStack_110 [16];
  undefined8 uStack_100;
  undefined1 auStack_f8 [8];
  undefined4 uStack_f0;
  int *piStack_ec;
  undefined4 uStack_e8;
  undefined1 uStack_e0;
  undefined8 uStack_d8;
  undefined4 *puStack_d0;
  undefined4 *puStack_cc;
  undefined1 auStack_c8 [16];
  undefined4 uStack_b8;
  undefined1 uStack_b0;
  undefined8 uStack_a8;
  undefined4 *puStack_a0;
  undefined4 *puStack_9c;
  undefined1 auStack_98 [16];
  undefined4 uStack_88;
  undefined1 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined1 auStack_68 [16];
  undefined8 uStack_58;
  int iStack_50;
  undefined4 uStack_4c;
  undefined1 auStack_48 [12];
  int *piStack_3c;
  undefined8 uStack_38;
  undefined4 auStack_30 [2];
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [12];
  int *piStack_c;
  undefined8 uStack_8;
  
  if ((*(int *)(param1 + 0x48) == 0) ||
     (iVar18 = unnamed_function_5754(*(int *)(param1 + 0x48) + 0xb88), iVar18 == 0)) {
    _auStack_188 = ZEXT816(0);
    uStack_198 = 0;
    uStack_190 = 0;
    piStack_18c = (int *)0x0;
    uStack_1a0 = 4;
    puVar5 = (undefined4 *)export::_Znwm(0x18);
    puVar5[5] = 0;
    *puVar5 = 0x1743b8;
    *(undefined1 (*) [16])(puVar5 + 1) = ZEXT816(0);
    auStack_184._0_4_ = puVar5;
    auStack_188 = (undefined1  [4])(puVar5 + 3);
  }
  else {
    iVar18 = *(int *)(param1 + 0x48);
    auVar28 = *(undefined1 (*) [16])(iVar18 + 0xb88);
    uStack_1a0 = auVar28[0];
    uStack_19f = auVar28._1_7_;
    uStack_198 = auVar28._8_8_;
    uStack_190 = *(undefined4 *)(iVar18 + 0xb98);
    piStack_18c = *(int **)(iVar18 + 0xb9c);
    if (piStack_18c != (int *)0x0) {
      piStack_18c[1] = piStack_18c[1] + 1;
    }
    iVar14 = *(int *)(iVar18 + 0xba4);
    _auStack_188 = *(undefined8 *)(iVar18 + 0xba0);
    if (iVar14 != 0) {
      *(int *)(iVar14 + 4) = *(int *)(iVar14 + 4) + 1;
    }
    auStack_184._4_4_ = *(undefined4 *)(iVar18 + 0xba8);
    piStack_17c = *(int **)(iVar18 + 0xbac);
    if (piStack_17c != (int *)0x0) {
      *(int *)((int)piStack_17c + 4) = *(int *)((int)piStack_17c + 4) + 1;
    }
  }
  uVar6 = unnamed_function_8001();
  uStack_1a4 = 7;
  uStack_1a8 = 0x13fdb3;
  uStack_798 = 0x70013fdb3;
  uVar6 = unnamed_function_7014(uVar6,&uStack_798);
  uVar4 = CONCAT44(in_register_20000004,uVar6);
  pcVar7 = (char *)unnamed_function_7012(uVar6,0);
  uVar3 = uRam00147f96;
  uVar6 = uRam00147f92;
  iVar18 = *(int *)(param1 + 0x58);
  if (iVar18 < *(int *)(param1 + 0x18)) {
    dVar16 = *(double *)(pcVar7 + 8);
    if (1 < (byte)(*pcVar7 - 1U)) {
      dVar16 = 0.0;
    }
    do {
      *(int *)(param1 + 0x58) = iVar18 + 1;
      uVar13 = (undefined4)((ulonglong)uVar4 >> 0x20);
      export::_ZNSt3__29to_stringEi(&pppiStack_178,iVar18);
      puVar12 = (undefined8 *)
                export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                          (&pppiStack_178,0,0x138179,2);
      uStack_1b0 = *(int *)(puVar12 + 1);
      uStack_1b8 = *puVar12;
      *puVar12 = 0;
      *(undefined4 *)(puVar12 + 1) = 0;
      if (cStack_16d < '\0') {
        unnamed_function_14769(pppiStack_178);
      }
      uVar19 = *(undefined4 *)(param1 + 4);
      cStack_1b9 = '\a';
      uStack_1bd = 0;
      uStack_1c4 = uVar6;
      uStack_1c0 = uVar3;
      uStack_1d0 = 0x402f000000000000;
      uStack_1d8 = 0x4071800000000000;
      dStack_1e0 = (double)iVar18 * 16.0;
      uStack_1e8 = 0;
      iVar26 = (int)uStack_1b0._3_1_;
      iVar14 = uStack_1b8._4_4_;
      if (-1 < iVar26) {
        iVar14 = iVar26;
      }
      uVar22 = iVar14 + 4;
      if (0x7fffffee < uVar22) goto code_r0x80c54eed;
      puVar12 = (undefined8 *)uStack_1b8;
      if (uVar22 < 0xb) {
        uStack_294 = CONCAT13((char)uVar22,(undefined3)uStack_294);
        pppppuVar15 = &ppppuStack_29c;
      }
      else {
        pppppuVar15 = (undefined4 *****)export::_Znwm((uVar22 & 0x7ffffff0) + 0x10);
        uStack_294 = (uVar22 & 0x7ffffff0) + 0x80000010;
        ppppuStack_29c = pppppuVar15;
        uStack_298 = uVar22;
      }
      if (iVar14 != 0) {
        if (-1 < iVar26) {
          puVar12 = &uStack_1b8;
        }
        memory_copy(0,0,iVar14,puVar12,pppppuVar15);
      }
      *(undefined1 *)((undefined4 *)((int)pppppuVar15 + iVar14) + 1) = 0;
      *(undefined4 *)((int)pppppuVar15 + iVar14) = 0x6c65732e;
      auStack_2c0 = ZEXT816(0);
      uStack_2a8 = 0x402f000000000000;
      uStack_2b0 = 0x4071800000000000;
      uVar8 = unnamed_function_8005();
      uStack_2d4 = 7;
      uStack_2d8 = 0x1427cf;
      uStack_7a0 = 0x7001427cf;
      pcVar7 = (char *)unnamed_function_7014(uVar8,&uStack_7a0);
      cStack_2d9 = '\0';
      auStack_2e4[0] = auStack_2e4[0] & 0xffffff00;
      puVar23 = *(uint **)(pcVar7 + 0x10);
      if (*pcVar7 != '\x03') {
        puVar23 = auStack_2e4;
      }
      if (*(char *)((int)puVar23 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_2d0,*puVar23,puVar23[1]);
      }
      else {
        uStack_2c8 = puVar23[2];
        uStack_2d0 = *(undefined8 *)puVar23;
      }
      uVar8 = unnamed_function_8005();
      uStack_2ec = 0x1459b0;
      uStack_2e8 = 5;
      uStack_7a8 = 0x5001459b0;
      uVar8 = unnamed_function_7014(uVar8,&uStack_7a8);
      _auStack_330 = ZEXT816(0);
      auStack_340 = ZEXT816(0);
      uStack_31c = 1;
      uStack_348 = 1;
      auStack_350[0] = 0x14467c;
      puStack_320 = auStack_350;
      uStack_7b0 = CONCAT44(1,puStack_320);
      unnamed_function_5756(auStack_318,&uStack_7b0);
      unnamed_function_11740(&uStack_290,&ppppuStack_29c,auStack_2c0,&uStack_2d0,uVar8,auStack_318);
      iVar26 = (int)uStack_1b0._3_1_;
      iVar14 = uStack_1b8._4_4_;
      if (-1 < iVar26) {
        iVar14 = iVar26;
      }
      uVar22 = iVar14 + 5;
      if (0x7fffffee < uVar22) goto code_r0x80c54eed;
      puVar12 = (undefined8 *)uStack_1b8;
      if (uVar22 < 0xb) {
        uStack_354 = CONCAT13((char)uVar22,(undefined3)uStack_354);
        pppppuVar15 = &ppppuStack_35c;
      }
      else {
        pppppuVar15 = (undefined4 *****)export::_Znwm((uVar22 & 0x7ffffff0) + 0x10);
        uStack_354 = (uVar22 & 0x7ffffff0) + 0x80000010;
        ppppuStack_35c = pppppuVar15;
        uStack_358 = uVar22;
      }
      if (iVar14 != 0) {
        if (-1 < iVar26) {
          puVar12 = &uStack_1b8;
        }
        memory_copy(0,0,iVar14,puVar12,pppppuVar15);
      }
      puVar5 = (undefined4 *)((int)pppppuVar15 + iVar14);
      *(undefined1 *)((int)puVar5 + 5) = 0;
      *(undefined1 *)(puVar5 + 1) = uRam00144fa3;
      *puVar5 = uRam00144f9f;
      auStack_380 = ZEXT816(0);
      uStack_368 = 0x402e000000000000;
      uStack_370 = 0x402e000000000000;
      uStack_448 = 0;
      uStack_444 = 0;
      piStack_440 = (int *)0x0;
      piStack_43c = (int *)0x0;
      uStack_438 = 0;
      piStack_434 = (int *)0x0;
      uStack_430 = 0;
      piStack_42c = (int *)0x0;
      auStack_420 = ZEXT816(0);
      auStack_410 = ZEXT816(0);
      auStack_3e8 = ZEXT816(0);
      auStack_3f8 = ZEXT816(0);
      auStack_3d0 = ZEXT816(0);
      auStack_3c0 = ZEXT816(0);
      ppppuStack_450 = (undefined4 ****)CONCAT31(ppppuStack_450._1_3_,2);
      uStack_428 = 2;
      uStack_400 = 2;
      uStack_3d8 = 2;
      ppppuStack_3b0 = &ppppuStack_450;
      uStack_3ac = 4;
      uStack_7b8 = CONCAT44(4,ppppuStack_3b0);
      unnamed_function_5755(auStack_3a8,&uStack_7b8);
      _auStack_490 = ZEXT816(0);
      auStack_4a0 = ZEXT816(0);
      uStack_47c = 1;
      uStack_4a8 = 1;
      auStack_4b0[0] = 0x14467c;
      puStack_480 = auStack_4b0;
      uStack_7c0 = CONCAT44(1,puStack_480);
      unnamed_function_5756(auStack_478,&uStack_7c0);
      unnamed_function_11740
                (auStack_268,&ppppuStack_35c,auStack_380,0x1ed174,auStack_3a8,auStack_478);
      iVar26 = (int)uStack_1b0._3_1_;
      iVar14 = uStack_1b8._4_4_;
      if (-1 < iVar26) {
        iVar14 = iVar26;
      }
      uVar22 = iVar14 + 4;
      if (0x7fffffee < uVar22) goto code_r0x80c54eed;
      puVar12 = (undefined8 *)uStack_1b8;
      if (uVar22 < 0xb) {
        uStack_4b4 = CONCAT13((char)uVar22,(undefined3)uStack_4b4);
        pppppuVar15 = &ppppuStack_4bc;
      }
      else {
        pppppuVar15 = (undefined4 *****)export::_Znwm((uVar22 & 0x7ffffff0) + 0x10);
        uStack_4b4 = (uVar22 & 0x7ffffff0) + 0x80000010;
        ppppuStack_4bc = pppppuVar15;
        uStack_4b8 = uVar22;
      }
      if (-1 < iVar26) {
        puVar12 = &uStack_1b8;
      }
      if (iVar14 != 0) {
        memory_copy(0,0,iVar14,puVar12,pppppuVar15);
      }
      *(undefined1 *)((undefined4 *)(iVar14 + (int)pppppuVar15) + 1) = 0;
      *(undefined4 *)(iVar14 + (int)pppppuVar15) = 0x6e74622e;
      auStack_4e0 = ZEXT816(0);
      uStack_4c8 = 0x402f000000000000;
      uStack_4d0 = 0x4070800000000000;
      uStack_628 = 0;
      uStack_630 = CONCAT31(uStack_630._1_3_,3);
      uStack_638 = CONCAT44(uStack_638._4_4_,0x1460d2);
      piStack_61c = (int *)export::_Znwm(0x18);
      *(undefined1 *)((int)piStack_61c + 0x17) = 5;
      *piStack_61c = 0x174328;
      piStack_61c[1] = 0;
      piStack_61c[2] = 0;
      *(undefined1 *)((int)piStack_61c + 0x11) = 0;
      auStack_618 = ZEXT816(0);
      piStack_61c[3] = iRam0013c24a;
      *(undefined1 *)(piStack_61c + 4) = uRam0013c24e;
      piStack_620 = piStack_61c + 3;
      if (0x7fffffe9 < iVar14) goto code_r0x80c54eed;
      uVar22 = iVar14 + 5;
      if (iVar14 < 6) {
        uStack_640 = CONCAT13((char)uVar22,(undefined3)uStack_640);
        puVar9 = &uStack_648;
      }
      else {
        puVar9 = (undefined8 *)export::_Znwm((uVar22 & 0x7ffffff0) + 0x10);
        uStack_640 = (uVar22 & 0x7ffffff0) + 0x80000010;
        uStack_648 = CONCAT44(uVar22,puVar9);
      }
      if (iVar14 != 0) {
        memory_copy(0,0,iVar14,puVar12,puVar9);
      }
      puVar5 = (undefined4 *)(iVar14 + (int)puVar9);
      *(undefined1 *)(puVar5 + 1) = uRam00130730;
      *puVar5 = uRam0013072c;
      uVar4 = uStack_648;
      *(undefined1 *)((int)puVar5 + 5) = 0;
      iVar14 = uStack_640;
      uStack_608 = 0x146670;
      uStack_5f8 = 0;
      uStack_600 = 3;
      uStack_640 = 0;
      uStack_648 = 0;
      puStack_5ec = (undefined4 *)export::_Znwm(0x18);
      puStack_5ec[5] = iVar14;
      *(undefined8 *)(puStack_5ec + 3) = uVar4;
      *puStack_5ec = 0x174328;
      *(undefined8 *)(puStack_5ec + 1) = 0;
      auStack_5e8 = ZEXT816(0);
      puStack_5f0 = puStack_5ec + 3;
      unnamed_function_11486(auStack_670,dVar16,0.0,264.0 - dVar16,15.5);
      uStack_5b0 = uStack_650;
      auStack_5d0 = auStack_670;
      uStack_5d8 = 0x13393e;
      uStack_598 = 0;
      uStack_5a0 = 3;
      uStack_5a8 = 0x130738;
      auStack_5c0 = _auStack_660;
      uStack_650 = 0;
      _auStack_660 = ZEXT816(0);
      puStack_58c = (undefined4 *)export::_Znwm(0x18);
      *(undefined1 *)((int)puStack_58c + 0x17) = 0;
      *puStack_58c = 0x174328;
      *(undefined8 *)(puStack_58c + 1) = 0;
      *(undefined1 *)(puStack_58c + 3) = 0;
      auStack_588 = ZEXT816(0);
      puStack_590 = puStack_58c + 3;
      uStack_168 = 0;
      uStack_170 = 3;
      pppiStack_178 = (int ***)0x12e990;
      piStack_15c = (int *)export::_Znwm(0x18);
      *piStack_15c = 0x174328;
      *(undefined8 *)(piStack_15c + 1) = 0;
      *(undefined2 *)((int)piStack_15c + 0x16) = 0xa00;
      uStack_158 = 0;
      piStack_154 = (int *)0x0;
      uStack_150 = 0;
      piStack_14c = (int *)0x0;
      *(undefined8 *)(piStack_15c + 3) = uRam0013c8c4;
      *(undefined2 *)(piStack_15c + 5) = uRam0013c8cc;
      uStack_138 = 0;
      auStack_140[0] = 3;
      uStack_148 = 0x13cd1e;
      piStack_160 = piStack_15c + 3;
      puVar5 = (undefined4 *)export::_Znwm(0x18);
      *puVar5 = 0x174328;
      *(undefined8 *)(puVar5 + 1) = 0;
      pauVar10 = (undefined1 (*) [16])export::_Znwm(0x40);
      *(undefined8 *)(puVar5 + 4) = 0x8000004000000033;
      puVar5[3] = pauVar10;
      pauVar10[3][3] = 0;
      uStack_128 = 0;
      piStack_124 = (int *)0x0;
      uStack_120 = 0;
      piStack_11c = (int *)0x0;
      *pauVar10 = auRam00140534;
      pauVar10[1] = auRam00140544;
      auVar28[0xf] = (undefined1)uRam00140563;
      auVar28._0_15_ = auRam00140554;
      pauVar10[2] = auVar28;
      *(undefined4 *)(pauVar10[2] + 0xf) = uRam00140563;
      piStack_130 = puVar5 + 3;
      piStack_12c = puVar5;
      uVar8 = unnamed_function_8001();
      uStack_71c = 4;
      uStack_720 = 0x140d53;
      uStack_7c8 = 0x400140d53;
      pauVar10 = (undefined1 (*) [16])unnamed_function_7014(uVar8,&uStack_7c8);
      uStack_118 = 0x140d53;
      auStack_110 = *pauVar10;
      iVar14 = *(int *)(pauVar10[1] + 4);
      uStack_100 = *(undefined8 *)pauVar10[1];
      if (iVar14 != 0) {
        *(int *)(iVar14 + 4) = *(int *)(iVar14 + 4) + 1;
      }
      iVar14 = *(int *)(pauVar10[1] + 0xc);
      auStack_f8 = *(undefined1 (*) [8])(pauVar10[1] + 8);
      if (iVar14 != 0) {
        *(int *)(iVar14 + 4) = *(int *)(iVar14 + 4) + 1;
      }
      uStack_f0 = *(undefined4 *)pauVar10[2];
      piStack_ec = *(int **)(pauVar10[2] + 4);
      if (piStack_ec != (int *)0x0) {
        *(int *)((int)piStack_ec + 4) = *(int *)((int)piStack_ec + 4) + 1;
      }
      uStack_e8 = 0x137288;
      if (iRam001ed048 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_58,uRam001ed040,uRam001ed044);
      }
      else {
        iStack_50 = iRam001ed048;
        uStack_58 = CONCAT44(uRam001ed044,uRam001ed040);
      }
      uStack_d8 = 0;
      uStack_e0 = 3;
      puStack_cc = (undefined4 *)export::_Znwm(0x18);
      *puStack_cc = 0x174328;
      *(undefined8 *)(puStack_cc + 1) = 0;
      auStack_c8 = ZEXT816(0);
      *(undefined8 *)(puStack_cc + 3) = uStack_58;
      puStack_cc[5] = iStack_50;
      puStack_d0 = puStack_cc + 3;
      uStack_a8 = 0;
      uStack_b0 = 3;
      uStack_b8 = 0x13a738;
      puStack_9c = (undefined4 *)export::_Znwm(0x18);
      *(undefined1 *)((int)puStack_9c + 0x17) = 6;
      *puStack_9c = 0x174328;
      *(undefined8 *)(puStack_9c + 1) = 0;
      *(undefined1 *)((int)puStack_9c + 0x12) = 0;
      auStack_98 = ZEXT816(0);
      uStack_70 = 0;
      auStack_68 = ZEXT816(0);
      puStack_9c[3] = uRam00144580;
      *(undefined2 *)(puStack_9c + 4) = uRam00144584;
      uStack_6ec = 6;
      uStack_78 = 0x3ff0000000000000;
      uStack_80 = 1;
      uStack_88 = 0x1429de;
      puStack_a0 = puStack_9c + 3;
      pppiStack_6f0 = (int ***)&pppiStack_178;
      uStack_7d0 = CONCAT44(6,pppiStack_6f0);
      unnamed_function_5756(&uStack_58,&uStack_7d0);
      uStack_8 = uStack_38;
      auStack_28._8_4_ = iStack_50;
      auStack_28._0_8_ = uStack_58;
      auStack_28._12_4_ = uStack_4c;
      uStack_6bc = 1;
      auStack_30[0] = 0x131a8f;
      _auStack_18 = _auStack_48;
      uStack_38 = 0;
      puStack_6c0 = auStack_30;
      uStack_7d8 = CONCAT44(1,puStack_6c0);
      uVar4 = CONCAT44(uVar13,auStack_698);
      _auStack_48 = ZEXT816(0);
      unnamed_function_5756(auStack_698,&uStack_7d8);
      piVar24 = uStack_8._4_4_;
      if ((uStack_8._4_4_ != (int *)0x0) &&
         (iVar14 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar14 + -1, iVar14 == 0)) {
        uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),uStack_8._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uVar4);
        iVar14 = piVar24[2];
        if ((iVar14 == 0) || (piVar24[2] = iVar14 + -1, iVar14 == 0)) {
          uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piVar24);
          (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar4);
        }
      }
      piVar24 = piStack_c;
      if ((piStack_c != (int *)0x0) &&
         (iVar14 = piStack_c[1], piStack_c[1] = iVar14 + -1, iVar14 == 0)) {
        uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piStack_c);
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar4);
        iVar14 = piVar24[2];
        if ((iVar14 == 0) || (piVar24[2] = iVar14 + -1, iVar14 == 0)) {
          uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piVar24);
          (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar4);
        }
      }
      uVar13 = auStack_18._4_4_;
      if (((int *)auStack_18._4_4_ != (int *)0x0) &&
         (iVar14 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar14 + -1,
         iVar14 == 0)) {
        uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),auStack_18._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))(uVar4);
        iVar14 = *(int *)(uVar13 + 8);
        if ((iVar14 == 0) || (*(int *)(uVar13 + 8) = iVar14 + -1, iVar14 == 0)) {
          uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),uVar13);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar13 + 0x10) * 4))(uVar4);
        }
      }
      piVar24 = uStack_38._4_4_;
      if ((uStack_38._4_4_ != (int *)0x0) &&
         (iVar14 = uStack_38._4_4_[1], uStack_38._4_4_[1] = iVar14 + -1, iVar14 == 0)) {
        uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),uStack_38._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_38._4_4_ + 8) * 4))(uVar4);
        iVar14 = piVar24[2];
        if ((iVar14 == 0) || (piVar24[2] = iVar14 + -1, iVar14 == 0)) {
          uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piVar24);
          (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar4);
        }
      }
      piVar24 = piStack_3c;
      if ((piStack_3c != (int *)0x0) &&
         (iVar14 = piStack_3c[1], piStack_3c[1] = iVar14 + -1, iVar14 == 0)) {
        uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piStack_3c);
        (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(uVar4);
        iVar14 = piVar24[2];
        if ((iVar14 == 0) || (piVar24[2] = iVar14 + -1, iVar14 == 0)) {
          uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piVar24);
          (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar4);
        }
      }
      uVar13 = auStack_48._4_4_;
      if (((int *)auStack_48._4_4_ != (int *)0x0) &&
         (iVar14 = *(int *)(auStack_48._4_4_ + 4), *(int *)(auStack_48._4_4_ + 4) = iVar14 + -1,
         iVar14 == 0)) {
        uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),auStack_48._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_48._4_4_ + 8) * 4))(uVar4);
        iVar14 = *(int *)(uVar13 + 8);
        if ((iVar14 == 0) || (*(int *)(uVar13 + 8) = iVar14 + -1, iVar14 == 0)) {
          uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),uVar13);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar13 + 0x10) * 4))(uVar4);
        }
      }
      iVar14 = 0x120;
      do {
        piVar24 = *(int **)((int)&piStack_17c + iVar14);
        if ((piVar24 != (int *)0x0) && (iVar26 = piVar24[1], piVar24[1] = iVar26 + -1, iVar26 == 0))
        {
          uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piVar24);
          (**(code **)((ulonglong)*(uint *)(*piVar24 + 8) * 4))(uVar4);
          iVar26 = piVar24[2];
          if ((iVar26 == 0) || (piVar24[2] = iVar26 + -1, iVar26 == 0)) {
            uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piVar24);
            (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar4);
          }
        }
        piVar24 = *(int **)(auStack_188 + iVar14 + 4);
        if ((piVar24 != (int *)0x0) && (iVar26 = piVar24[1], piVar24[1] = iVar26 + -1, iVar26 == 0))
        {
          uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piVar24);
          (**(code **)((ulonglong)*(uint *)(*piVar24 + 8) * 4))(uVar4);
          iVar26 = piVar24[2];
          if ((iVar26 == 0) || (piVar24[2] = iVar26 + -1, iVar26 == 0)) {
            uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piVar24);
            (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar4);
          }
        }
        piVar24 = *(int **)(auStack_188 + iVar14 + -4);
        if ((piVar24 != (int *)0x0) && (iVar26 = piVar24[1], piVar24[1] = iVar26 + -1, iVar26 == 0))
        {
          uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piVar24);
          (**(code **)((ulonglong)*(uint *)(*piVar24 + 8) * 4))(uVar4);
          iVar26 = piVar24[2];
          if ((iVar26 == 0) || (piVar24[2] = iVar26 + -1, iVar26 == 0)) {
            uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piVar24);
            (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar4);
          }
        }
        uVar27 = uStack_678;
        iVar14 = iVar14 + -0x30;
      } while (iVar14 != 0);
      auStack_570 = auStack_698;
      auStack_538 = ZEXT816(0);
      auStack_528 = ZEXT816(0);
      uStack_578 = 0x143d1f;
      auStack_560 = _auStack_688;
      uStack_678 = 0;
      uStack_550 = uVar27;
      uStack_540 = 1;
      uStack_548 = 0x132900;
      uStack_514 = 6;
      puStack_518 = &uStack_638;
      uStack_7e0 = CONCAT44(6,puStack_518);
      uVar13 = (undefined4)((ulonglong)uVar4 >> 0x20);
      _auStack_688 = ZEXT816(0);
      unnamed_function_5756(&uStack_58,&uStack_7e0);
      uStack_50c = 1;
      uStack_7e8 = CONCAT44(1,&uStack_58);
      puStack_510 = &uStack_58;
      unnamed_function_5755(auStack_508,&uStack_7e8);
      uStack_718 = 0;
      uStack_720 = CONCAT31(uStack_720._1_3_,3);
      piStack_70c = (int *)export::_Znwm(0x18);
      *(undefined1 *)((int)piStack_70c + 0x17) = 2;
      *piStack_70c = 0x174328;
      piStack_70c[1] = 0;
      piStack_70c[2] = 0;
      *(undefined1 *)((int)piStack_70c + 0xe) = 0;
      *(undefined2 *)(piStack_70c + 3) = 0x7075;
      _auStack_708 = ZEXT816(0);
      uStack_6f4 = 1;
      piStack_710 = piStack_70c + 3;
      puStack_6f8 = &uStack_720;
      uStack_7f0 = CONCAT44(1,puStack_6f8);
      unnamed_function_5755(&pppiStack_6f0,&uStack_7f0);
      uVar4 = uStack_6d0;
      uStack_170 = SUB41(pppiStack_6f0,0);
      uStack_16f = (undefined2)((uint)pppiStack_6f0 >> 8);
      cStack_16d = (char)((uint)pppiStack_6f0 >> 0x18);
      uStack_16c = uStack_6ec;
      uStack_168 = uStack_6e8;
      pppiStack_178 = (int ***)0x130236;
      uStack_138 = 0;
      auStack_140[0] = 3;
      uStack_148 = 0x137168;
      piStack_160 = auStack_6e0._0_4_;
      piStack_15c = auStack_6e0._4_4_;
      uStack_158 = auStack_6e0._8_4_;
      piStack_154 = auStack_6e0._12_4_;
      uStack_6d0 = 0;
      uStack_150 = (undefined4)uVar4;
      piStack_14c = (int *)((ulonglong)uVar4 >> 0x20);
      _auStack_6e0 = ZEXT816(0);
      piStack_12c = (int *)export::_Znwm(0x18);
      *(undefined1 *)((int)piStack_12c + 0x17) = 7;
      *piStack_12c = 0x174328;
      piStack_12c[1] = 0;
      piStack_12c[2] = 0;
      *(undefined1 *)((int)piStack_12c + 0x13) = 0;
      uStack_128 = 0;
      piStack_124 = (int *)0x0;
      uStack_120 = 0;
      piStack_11c = (int *)0x0;
      piStack_12c[3] = iRam00137b79;
      *(uint *)((int)piStack_12c + 0xf) = CONCAT31(uRam00137b7d,iRam00137b79._3_1_);
      uStack_6c4 = 2;
      piStack_130 = piStack_12c + 3;
      pppiStack_6c8 = (int ***)&pppiStack_178;
      uStack_7f8 = CONCAT44(2,pppiStack_6c8);
      unnamed_function_5756(&puStack_6c0,&uStack_7f8);
      uStack_800 = uStack_4e8;
      auStack_810 = auStack_4f8;
      auStack_820 = auStack_508;
      unnamed_function_11735(auStack_240,&ppppuStack_4bc,auStack_4e0,auStack_820,&puStack_6c0);
      uStack_214 = 3;
      puStack_218 = &uStack_290;
      uStack_828 = CONCAT44(3,puStack_218);
      unnamed_function_5755(&uStack_210,&uStack_828);
      uStack_728 = 0;
      _auStack_738 = ZEXT816(0);
      auStack_748 = ZEXT816(0);
      uStack_850 = uStack_210;
      auStack_848 = auStack_208;
      auStack_838 = auStack_1f8;
      unnamed_function_11735(auStack_30,&uStack_1b8,&uStack_1e8,&uStack_850,auStack_748);
      uVar4 = CONCAT44(uVar13,uVar19);
      unnamed_function_12908(uVar19,&uStack_1c4,auStack_30,0xffffffff);
      piVar24 = piStack_c;
      if ((piStack_c != (int *)0x0) &&
         (iVar14 = piStack_c[1], piStack_c[1] = iVar14 + -1, iVar14 == 0)) {
        uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piStack_c);
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar4);
        iVar14 = piVar24[2];
        if ((iVar14 == 0) || (piVar24[2] = iVar14 + -1, iVar14 == 0)) {
          uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piVar24);
          (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar4);
        }
      }
      uVar13 = auStack_18._4_4_;
      if (((int *)auStack_18._4_4_ != (int *)0x0) &&
         (iVar14 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar14 + -1,
         iVar14 == 0)) {
        uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),auStack_18._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))(uVar4);
        iVar14 = *(int *)(uVar13 + 8);
        if ((iVar14 == 0) || (*(int *)(uVar13 + 8) = iVar14 + -1, iVar14 == 0)) {
          uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),uVar13);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar13 + 0x10) * 4))(uVar4);
        }
      }
      uVar13 = auStack_28._12_4_;
      if (((int *)auStack_28._12_4_ != (int *)0x0) &&
         (iVar14 = *(int *)(auStack_28._12_4_ + 4), *(int *)(auStack_28._12_4_ + 4) = iVar14 + -1,
         iVar14 == 0)) {
        uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),auStack_28._12_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_28._12_4_ + 8) * 4))(uVar4);
        iVar14 = *(int *)(uVar13 + 8);
        if ((iVar14 == 0) || (*(int *)(uVar13 + 8) = iVar14 + -1, iVar14 == 0)) {
          uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),uVar13);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar13 + 0x10) * 4))(uVar4);
        }
      }
      piVar24 = uStack_728._4_4_;
      if ((uStack_728._4_4_ != (int *)0x0) &&
         (iVar14 = uStack_728._4_4_[1], uStack_728._4_4_[1] = iVar14 + -1, iVar14 == 0)) {
        uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),uStack_728._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_728._4_4_ + 8) * 4))(uVar4);
        iVar14 = piVar24[2];
        if ((iVar14 == 0) || (piVar24[2] = iVar14 + -1, iVar14 == 0)) {
          uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piVar24);
          (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar4);
        }
      }
      piVar24 = piStack_72c;
      if ((piStack_72c != (int *)0x0) &&
         (iVar14 = piStack_72c[1], piStack_72c[1] = iVar14 + -1, iVar14 == 0)) {
        uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piStack_72c);
        (**(code **)((ulonglong)*(uint *)(*piStack_72c + 8) * 4))(uVar4);
        iVar14 = piVar24[2];
        if ((iVar14 == 0) || (piVar24[2] = iVar14 + -1, iVar14 == 0)) {
          uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piVar24);
          (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar4);
        }
      }
      uVar13 = auStack_738._4_4_;
      if (((int *)auStack_738._4_4_ != (int *)0x0) &&
         (iVar14 = *(int *)(auStack_738._4_4_ + 4), *(int *)(auStack_738._4_4_ + 4) = iVar14 + -1,
         iVar14 == 0)) {
        uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),auStack_738._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_738._4_4_ + 8) * 4))(uVar4);
        iVar14 = *(int *)(uVar13 + 8);
        if ((iVar14 == 0) || (*(int *)(uVar13 + 8) = iVar14 + -1, iVar14 == 0)) {
          uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),uVar13);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar13 + 0x10) * 4))(uVar4);
        }
      }
      piVar24 = piStack_21c;
      if ((piStack_21c != (int *)0x0) &&
         (iVar14 = piStack_21c[1], piStack_21c[1] = iVar14 + -1, iVar14 == 0)) {
        uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piStack_21c);
        (**(code **)((ulonglong)*(uint *)(*piStack_21c + 8) * 4))(uVar4);
        iVar14 = piVar24[2];
        if ((iVar14 == 0) || (piVar24[2] = iVar14 + -1, iVar14 == 0)) {
          uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piVar24);
          (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar4);
        }
      }
      piVar24 = piStack_224;
      if ((piStack_224 != (int *)0x0) &&
         (iVar14 = piStack_224[1], piStack_224[1] = iVar14 + -1, iVar14 == 0)) {
        uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piStack_224);
        (**(code **)((ulonglong)*(uint *)(*piStack_224 + 8) * 4))(uVar4);
        iVar14 = piVar24[2];
        if ((iVar14 == 0) || (piVar24[2] = iVar14 + -1, iVar14 == 0)) {
          uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piVar24);
          (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar4);
        }
      }
      piVar24 = piStack_22c;
      if ((piStack_22c != (int *)0x0) &&
         (iVar14 = piStack_22c[1], piStack_22c[1] = iVar14 + -1, iVar14 == 0)) {
        uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piStack_22c);
        (**(code **)((ulonglong)*(uint *)(*piStack_22c + 8) * 4))(uVar4);
        iVar14 = piVar24[2];
        if ((iVar14 == 0) || (piVar24[2] = iVar14 + -1, iVar14 == 0)) {
          uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piVar24);
          (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar4);
        }
      }
      piVar24 = piStack_244;
      if ((piStack_244 != (int *)0x0) &&
         (iVar14 = piStack_244[1], piStack_244[1] = iVar14 + -1, iVar14 == 0)) {
        uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piStack_244);
        (**(code **)((ulonglong)*(uint *)(*piStack_244 + 8) * 4))(uVar4);
        iVar14 = piVar24[2];
        if ((iVar14 == 0) || (piVar24[2] = iVar14 + -1, iVar14 == 0)) {
          uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piVar24);
          (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar4);
        }
      }
      piVar24 = piStack_24c;
      if ((piStack_24c != (int *)0x0) &&
         (iVar14 = piStack_24c[1], piStack_24c[1] = iVar14 + -1, iVar14 == 0)) {
        uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piStack_24c);
        (**(code **)((ulonglong)*(uint *)(*piStack_24c + 8) * 4))(uVar4);
        iVar14 = piVar24[2];
        if ((iVar14 == 0) || (piVar24[2] = iVar14 + -1, iVar14 == 0)) {
          uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piVar24);
          (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar4);
        }
      }
      piVar24 = piStack_254;
      if ((piStack_254 != (int *)0x0) &&
         (iVar14 = piStack_254[1], piStack_254[1] = iVar14 + -1, iVar14 == 0)) {
        uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piStack_254);
        (**(code **)((ulonglong)*(uint *)(*piStack_254 + 8) * 4))(uVar4);
        iVar14 = piVar24[2];
        if ((iVar14 == 0) || (piVar24[2] = iVar14 + -1, iVar14 == 0)) {
          uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piVar24);
          (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar4);
        }
      }
      piVar24 = piStack_26c;
      if ((piStack_26c != (int *)0x0) &&
         (iVar14 = piStack_26c[1], piStack_26c[1] = iVar14 + -1, iVar14 == 0)) {
        uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piStack_26c);
        (**(code **)((ulonglong)*(uint *)(*piStack_26c + 8) * 4))(uVar4);
        iVar14 = piVar24[2];
        if ((iVar14 == 0) || (piVar24[2] = iVar14 + -1, iVar14 == 0)) {
          uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piVar24);
          (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar4);
        }
      }
      piVar24 = piStack_274;
      if ((piStack_274 != (int *)0x0) &&
         (iVar14 = piStack_274[1], piStack_274[1] = iVar14 + -1, iVar14 == 0)) {
        uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piStack_274);
        (**(code **)((ulonglong)*(uint *)(*piStack_274 + 8) * 4))(uVar4);
        iVar14 = piVar24[2];
        if ((iVar14 == 0) || (piVar24[2] = iVar14 + -1, iVar14 == 0)) {
          uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piVar24);
          (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar4);
        }
      }
      piVar24 = piStack_27c;
      if ((piStack_27c != (int *)0x0) &&
         (iVar14 = piStack_27c[1], piStack_27c[1] = iVar14 + -1, iVar14 == 0)) {
        uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piStack_27c);
        (**(code **)((ulonglong)*(uint *)(*piStack_27c + 8) * 4))(uVar4);
        iVar14 = piVar24[2];
        if ((iVar14 == 0) || (piVar24[2] = iVar14 + -1, iVar14 == 0)) {
          uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piVar24);
          (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar4);
        }
      }
      piVar24 = piStack_69c;
      if ((piStack_69c != (int *)0x0) &&
         (iVar14 = piStack_69c[1], piStack_69c[1] = iVar14 + -1, iVar14 == 0)) {
        uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piStack_69c);
        (**(code **)((ulonglong)*(uint *)(*piStack_69c + 8) * 4))(uVar4);
        iVar14 = piVar24[2];
        if ((iVar14 == 0) || (piVar24[2] = iVar14 + -1, iVar14 == 0)) {
          uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piVar24);
          (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar4);
        }
      }
      piVar24 = piStack_6a4;
      if ((piStack_6a4 != (int *)0x0) &&
         (iVar14 = piStack_6a4[1], piStack_6a4[1] = iVar14 + -1, iVar14 == 0)) {
        uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piStack_6a4);
        (**(code **)((ulonglong)*(uint *)(*piStack_6a4 + 8) * 4))(uVar4);
        iVar14 = piVar24[2];
        if ((iVar14 == 0) || (piVar24[2] = iVar14 + -1, iVar14 == 0)) {
          uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piVar24);
          (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar4);
        }
      }
      piVar24 = piStack_6ac;
      if ((piStack_6ac != (int *)0x0) &&
         (iVar14 = piStack_6ac[1], piStack_6ac[1] = iVar14 + -1, iVar14 == 0)) {
        uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piStack_6ac);
        (**(code **)((ulonglong)*(uint *)(*piStack_6ac + 8) * 4))(uVar4);
        iVar14 = piVar24[2];
        if ((iVar14 == 0) || (piVar24[2] = iVar14 + -1, iVar14 == 0)) {
          uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piVar24);
          (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar4);
        }
      }
      piVar24 = piStack_11c;
      if ((piStack_11c != (int *)0x0) &&
         (iVar14 = piStack_11c[1], piStack_11c[1] = iVar14 + -1, iVar14 == 0)) {
        uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piStack_11c);
        (**(code **)((ulonglong)*(uint *)(*piStack_11c + 8) * 4))(uVar4);
        iVar14 = piVar24[2];
        if ((iVar14 == 0) || (piVar24[2] = iVar14 + -1, iVar14 == 0)) {
          uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piVar24);
          (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar4);
        }
      }
      piVar24 = piStack_124;
      if ((piStack_124 != (int *)0x0) &&
         (iVar14 = piStack_124[1], piStack_124[1] = iVar14 + -1, iVar14 == 0)) {
        uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piStack_124);
        (**(code **)((ulonglong)*(uint *)(*piStack_124 + 8) * 4))(uVar4);
        iVar14 = piVar24[2];
        if ((iVar14 == 0) || (piVar24[2] = iVar14 + -1, iVar14 == 0)) {
          uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piVar24);
          (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar4);
        }
      }
      piVar24 = piStack_12c;
      if ((piStack_12c != (int *)0x0) &&
         (iVar14 = piStack_12c[1], piStack_12c[1] = iVar14 + -1, iVar14 == 0)) {
        uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piStack_12c);
        (**(code **)((ulonglong)*(uint *)(*piStack_12c + 8) * 4))(uVar4);
        iVar14 = piVar24[2];
        if ((iVar14 == 0) || (piVar24[2] = iVar14 + -1, iVar14 == 0)) {
          uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piVar24);
          (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar4);
        }
      }
      piVar24 = piStack_14c;
      if ((piStack_14c != (int *)0x0) &&
         (iVar14 = piStack_14c[1], piStack_14c[1] = iVar14 + -1, iVar14 == 0)) {
        uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piStack_14c);
        (**(code **)((ulonglong)*(uint *)(*piStack_14c + 8) * 4))(uVar4);
        iVar14 = piVar24[2];
        if ((iVar14 == 0) || (piVar24[2] = iVar14 + -1, iVar14 == 0)) {
          uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piVar24);
          (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar4);
        }
      }
      piVar24 = piStack_154;
      if ((piStack_154 != (int *)0x0) &&
         (iVar14 = piStack_154[1], piStack_154[1] = iVar14 + -1, iVar14 == 0)) {
        uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piStack_154);
        (**(code **)((ulonglong)*(uint *)(*piStack_154 + 8) * 4))(uVar4);
        iVar14 = piVar24[2];
        if ((iVar14 == 0) || (piVar24[2] = iVar14 + -1, iVar14 == 0)) {
          uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piVar24);
          (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar4);
        }
      }
      piVar24 = piStack_15c;
      if ((piStack_15c != (int *)0x0) &&
         (iVar14 = piStack_15c[1], piStack_15c[1] = iVar14 + -1, iVar14 == 0)) {
        uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piStack_15c);
        (**(code **)((ulonglong)*(uint *)(*piStack_15c + 8) * 4))(uVar4);
        iVar14 = piVar24[2];
        if ((iVar14 == 0) || (piVar24[2] = iVar14 + -1, iVar14 == 0)) {
          uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piVar24);
          (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar4);
        }
      }
      piVar24 = uStack_6d0._4_4_;
      if ((uStack_6d0._4_4_ != (int *)0x0) &&
         (iVar14 = uStack_6d0._4_4_[1], uStack_6d0._4_4_[1] = iVar14 + -1, iVar14 == 0)) {
        uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),uStack_6d0._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_6d0._4_4_ + 8) * 4))(uVar4);
        iVar14 = piVar24[2];
        if ((iVar14 == 0) || (piVar24[2] = iVar14 + -1, iVar14 == 0)) {
          uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piVar24);
          (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar4);
        }
      }
      piVar24 = piStack_6d4;
      if ((piStack_6d4 != (int *)0x0) &&
         (iVar14 = piStack_6d4[1], piStack_6d4[1] = iVar14 + -1, iVar14 == 0)) {
        uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piStack_6d4);
        (**(code **)((ulonglong)*(uint *)(*piStack_6d4 + 8) * 4))(uVar4);
        iVar14 = piVar24[2];
        if ((iVar14 == 0) || (piVar24[2] = iVar14 + -1, iVar14 == 0)) {
          uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piVar24);
          (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar4);
        }
      }
      uVar13 = auStack_6e0._4_4_;
      if (((int *)auStack_6e0._4_4_ != (int *)0x0) &&
         (iVar14 = *(int *)(auStack_6e0._4_4_ + 4), *(int *)(auStack_6e0._4_4_ + 4) = iVar14 + -1,
         iVar14 == 0)) {
        uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),auStack_6e0._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_6e0._4_4_ + 8) * 4))(uVar4);
        iVar14 = *(int *)(uVar13 + 8);
        if ((iVar14 == 0) || (*(int *)(uVar13 + 8) = iVar14 + -1, iVar14 == 0)) {
          uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),uVar13);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar13 + 0x10) * 4))(uVar4);
        }
      }
      piVar24 = piStack_6fc;
      if ((piStack_6fc != (int *)0x0) &&
         (iVar14 = piStack_6fc[1], piStack_6fc[1] = iVar14 + -1, iVar14 == 0)) {
        uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piStack_6fc);
        (**(code **)((ulonglong)*(uint *)(*piStack_6fc + 8) * 4))(uVar4);
        iVar14 = piVar24[2];
        if ((iVar14 == 0) || (piVar24[2] = iVar14 + -1, iVar14 == 0)) {
          uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piVar24);
          (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar4);
        }
      }
      uVar13 = auStack_708._4_4_;
      if (((int *)auStack_708._4_4_ != (int *)0x0) &&
         (iVar14 = *(int *)(auStack_708._4_4_ + 4), *(int *)(auStack_708._4_4_ + 4) = iVar14 + -1,
         iVar14 == 0)) {
        uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),auStack_708._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_708._4_4_ + 8) * 4))(uVar4);
        iVar14 = *(int *)(uVar13 + 8);
        if ((iVar14 == 0) || (*(int *)(uVar13 + 8) = iVar14 + -1, iVar14 == 0)) {
          uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),uVar13);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar13 + 0x10) * 4))(uVar4);
        }
      }
      piVar24 = piStack_70c;
      if ((piStack_70c != (int *)0x0) &&
         (iVar14 = piStack_70c[1], piStack_70c[1] = iVar14 + -1, iVar14 == 0)) {
        uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piStack_70c);
        (**(code **)((ulonglong)*(uint *)(*piStack_70c + 8) * 4))(uVar4);
        iVar14 = piVar24[2];
        if ((iVar14 == 0) || (piVar24[2] = iVar14 + -1, iVar14 == 0)) {
          uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piVar24);
          (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar4);
        }
      }
      piVar24 = uStack_38._4_4_;
      if ((uStack_38._4_4_ != (int *)0x0) &&
         (iVar14 = uStack_38._4_4_[1], uStack_38._4_4_[1] = iVar14 + -1, iVar14 == 0)) {
        uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),uStack_38._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_38._4_4_ + 8) * 4))(uVar4);
        iVar14 = piVar24[2];
        if ((iVar14 == 0) || (piVar24[2] = iVar14 + -1, iVar14 == 0)) {
          uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piVar24);
          (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar4);
        }
      }
      piVar24 = piStack_3c;
      if ((piStack_3c != (int *)0x0) &&
         (iVar14 = piStack_3c[1], piStack_3c[1] = iVar14 + -1, iVar14 == 0)) {
        uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piStack_3c);
        (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(uVar4);
        iVar14 = piVar24[2];
        if ((iVar14 == 0) || (piVar24[2] = iVar14 + -1, iVar14 == 0)) {
          uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piVar24);
          (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar4);
        }
      }
      uVar13 = auStack_48._4_4_;
      if (((int *)auStack_48._4_4_ != (int *)0x0) &&
         (iVar14 = *(int *)(auStack_48._4_4_ + 4), *(int *)(auStack_48._4_4_ + 4) = iVar14 + -1,
         iVar14 == 0)) {
        uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),auStack_48._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_48._4_4_ + 8) * 4))(uVar4);
        iVar14 = *(int *)(uVar13 + 8);
        if ((iVar14 == 0) || (*(int *)(uVar13 + 8) = iVar14 + -1, iVar14 == 0)) {
          uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),uVar13);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar13 + 0x10) * 4))(uVar4);
        }
      }
      iVar14 = 0x120;
      do {
        piVar24 = *(int **)((int)&iStack_63c + iVar14);
        if ((piVar24 != (int *)0x0) && (iVar26 = piVar24[1], piVar24[1] = iVar26 + -1, iVar26 == 0))
        {
          uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piVar24);
          (**(code **)((ulonglong)*(uint *)(*piVar24 + 8) * 4))(uVar4);
          iVar26 = piVar24[2];
          if ((iVar26 == 0) || (piVar24[2] = iVar26 + -1, iVar26 == 0)) {
            uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piVar24);
            (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar4);
          }
        }
        piVar24 = *(int **)((int)&uStack_648 + iVar14 + 4);
        if ((piVar24 != (int *)0x0) && (iVar26 = piVar24[1], piVar24[1] = iVar26 + -1, iVar26 == 0))
        {
          uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piVar24);
          (**(code **)((ulonglong)*(uint *)(*piVar24 + 8) * 4))(uVar4);
          iVar26 = piVar24[2];
          if ((iVar26 == 0) || (piVar24[2] = iVar26 + -1, iVar26 == 0)) {
            uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piVar24);
            (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar4);
          }
        }
        piVar24 = *(int **)((int)&uStack_650 + iVar14 + 4);
        if ((piVar24 != (int *)0x0) && (iVar26 = piVar24[1], piVar24[1] = iVar26 + -1, iVar26 == 0))
        {
          uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piVar24);
          (**(code **)((ulonglong)*(uint *)(*piVar24 + 8) * 4))(uVar4);
          iVar26 = piVar24[2];
          if ((iVar26 == 0) || (piVar24[2] = iVar26 + -1, iVar26 == 0)) {
            uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piVar24);
            (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar4);
          }
        }
        iVar14 = iVar14 + -0x30;
      } while (iVar14 != 0);
      piVar24 = uStack_678._4_4_;
      if ((uStack_678._4_4_ != (int *)0x0) &&
         (iVar14 = uStack_678._4_4_[1], uStack_678._4_4_[1] = iVar14 + -1, iVar14 == 0)) {
        uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),uStack_678._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_678._4_4_ + 8) * 4))(uVar4);
        iVar14 = piVar24[2];
        if ((iVar14 == 0) || (piVar24[2] = iVar14 + -1, iVar14 == 0)) {
          uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piVar24);
          (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar4);
        }
      }
      piVar24 = piStack_67c;
      if ((piStack_67c != (int *)0x0) &&
         (iVar14 = piStack_67c[1], piStack_67c[1] = iVar14 + -1, iVar14 == 0)) {
        uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piStack_67c);
        (**(code **)((ulonglong)*(uint *)(*piStack_67c + 8) * 4))(uVar4);
        iVar14 = piVar24[2];
        if ((iVar14 == 0) || (piVar24[2] = iVar14 + -1, iVar14 == 0)) {
          uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piVar24);
          (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar4);
        }
      }
      uVar13 = auStack_688._4_4_;
      if (((int *)auStack_688._4_4_ != (int *)0x0) &&
         (iVar14 = *(int *)(auStack_688._4_4_ + 4), *(int *)(auStack_688._4_4_ + 4) = iVar14 + -1,
         iVar14 == 0)) {
        uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),auStack_688._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_688._4_4_ + 8) * 4))(uVar4);
        iVar14 = *(int *)(uVar13 + 8);
        if ((iVar14 == 0) || (*(int *)(uVar13 + 8) = iVar14 + -1, iVar14 == 0)) {
          uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),uVar13);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar13 + 0x10) * 4))(uVar4);
        }
      }
      piVar24 = uStack_650._4_4_;
      if ((uStack_650._4_4_ != (int *)0x0) &&
         (iVar14 = uStack_650._4_4_[1], uStack_650._4_4_[1] = iVar14 + -1, iVar14 == 0)) {
        uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),uStack_650._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_650._4_4_ + 8) * 4))(uVar4);
        iVar14 = piVar24[2];
        if ((iVar14 == 0) || (piVar24[2] = iVar14 + -1, iVar14 == 0)) {
          uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piVar24);
          (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar4);
        }
      }
      piVar24 = piStack_654;
      if ((piStack_654 != (int *)0x0) &&
         (iVar14 = piStack_654[1], piStack_654[1] = iVar14 + -1, iVar14 == 0)) {
        uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piStack_654);
        (**(code **)((ulonglong)*(uint *)(*piStack_654 + 8) * 4))(uVar4);
        iVar14 = piVar24[2];
        if ((iVar14 == 0) || (piVar24[2] = iVar14 + -1, iVar14 == 0)) {
          uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piVar24);
          (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar4);
        }
      }
      uVar13 = auStack_660._4_4_;
      if (((int *)auStack_660._4_4_ != (int *)0x0) &&
         (iVar14 = *(int *)(auStack_660._4_4_ + 4), *(int *)(auStack_660._4_4_ + 4) = iVar14 + -1,
         iVar14 == 0)) {
        uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),auStack_660._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_660._4_4_ + 8) * 4))(uVar4);
        iVar14 = *(int *)(uVar13 + 8);
        if ((iVar14 == 0) || (*(int *)(uVar13 + 8) = iVar14 + -1, iVar14 == 0)) {
          uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),uVar13);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar13 + 0x10) * 4))(uVar4);
        }
      }
      if (uStack_640 < 0) {
        uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),(undefined4)uStack_648);
        unnamed_function_14769((undefined4)uStack_648);
      }
      if (uStack_4b4 < 0) {
        uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),ppppuStack_4bc);
        unnamed_function_14769(ppppuStack_4bc);
      }
      piVar24 = apiStack_464[4];
      if ((apiStack_464[4] != (int *)0x0) &&
         (iVar14 = apiStack_464[4][1], apiStack_464[4][1] = iVar14 + -1, iVar14 == 0)) {
        uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),apiStack_464[4]);
        (**(code **)((ulonglong)*(uint *)(*apiStack_464[4] + 8) * 4))(uVar4);
        iVar14 = piVar24[2];
        if ((iVar14 == 0) || (piVar24[2] = iVar14 + -1, iVar14 == 0)) {
          uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piVar24);
          (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar4);
        }
      }
      piVar24 = apiStack_464[2];
      if ((apiStack_464[2] != (int *)0x0) &&
         (iVar14 = apiStack_464[2][1], apiStack_464[2][1] = iVar14 + -1, iVar14 == 0)) {
        uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),apiStack_464[2]);
        (**(code **)((ulonglong)*(uint *)(*apiStack_464[2] + 8) * 4))(uVar4);
        iVar14 = piVar24[2];
        if ((iVar14 == 0) || (piVar24[2] = iVar14 + -1, iVar14 == 0)) {
          uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piVar24);
          (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar4);
        }
      }
      piVar24 = apiStack_464[0];
      if ((apiStack_464[0] != (int *)0x0) &&
         (iVar14 = apiStack_464[0][1], apiStack_464[0][1] = iVar14 + -1, iVar14 == 0)) {
        uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),apiStack_464[0]);
        (**(code **)((ulonglong)*(uint *)(*apiStack_464[0] + 8) * 4))(uVar4);
        iVar14 = piVar24[2];
        if ((iVar14 == 0) || (piVar24[2] = iVar14 + -1, iVar14 == 0)) {
          uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piVar24);
          (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar4);
        }
      }
      piVar24 = piStack_484;
      if ((piStack_484 != (int *)0x0) &&
         (iVar14 = piStack_484[1], piStack_484[1] = iVar14 + -1, iVar14 == 0)) {
        uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piStack_484);
        (**(code **)((ulonglong)*(uint *)(*piStack_484 + 8) * 4))(uVar4);
        iVar14 = piVar24[2];
        if ((iVar14 == 0) || (piVar24[2] = iVar14 + -1, iVar14 == 0)) {
          uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piVar24);
          (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar4);
        }
      }
      uVar13 = auStack_490._4_4_;
      if (((int *)auStack_490._4_4_ != (int *)0x0) &&
         (iVar14 = *(int *)(auStack_490._4_4_ + 4), *(int *)(auStack_490._4_4_ + 4) = iVar14 + -1,
         iVar14 == 0)) {
        uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),auStack_490._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_490._4_4_ + 8) * 4))(uVar4);
        iVar14 = *(int *)(uVar13 + 8);
        if ((iVar14 == 0) || (*(int *)(uVar13 + 8) = iVar14 + -1, iVar14 == 0)) {
          uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),uVar13);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar13 + 0x10) * 4))(uVar4);
        }
      }
      uVar13 = auStack_4a0._12_4_;
      if (((int *)auStack_4a0._12_4_ != (int *)0x0) &&
         (iVar14 = *(int *)(auStack_4a0._12_4_ + 4), *(int *)(auStack_4a0._12_4_ + 4) = iVar14 + -1,
         iVar14 == 0)) {
        uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),auStack_4a0._12_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_4a0._12_4_ + 8) * 4))(uVar4);
        iVar14 = *(int *)(uVar13 + 8);
        if ((iVar14 == 0) || (*(int *)(uVar13 + 8) = iVar14 + -1, iVar14 == 0)) {
          uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),uVar13);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar13 + 0x10) * 4))(uVar4);
        }
      }
      piVar24 = piStack_384;
      if ((piStack_384 != (int *)0x0) &&
         (iVar14 = piStack_384[1], piStack_384[1] = iVar14 + -1, iVar14 == 0)) {
        uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piStack_384);
        (**(code **)((ulonglong)*(uint *)(*piStack_384 + 8) * 4))(uVar4);
        iVar14 = piVar24[2];
        if ((iVar14 == 0) || (piVar24[2] = iVar14 + -1, iVar14 == 0)) {
          uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piVar24);
          (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar4);
        }
      }
      piVar24 = piStack_38c;
      if ((piStack_38c != (int *)0x0) &&
         (iVar14 = piStack_38c[1], piStack_38c[1] = iVar14 + -1, iVar14 == 0)) {
        uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piStack_38c);
        (**(code **)((ulonglong)*(uint *)(*piStack_38c + 8) * 4))(uVar4);
        iVar14 = piVar24[2];
        if ((iVar14 == 0) || (piVar24[2] = iVar14 + -1, iVar14 == 0)) {
          uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piVar24);
          (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar4);
        }
      }
      piVar24 = piStack_394;
      if ((piStack_394 != (int *)0x0) &&
         (iVar14 = piStack_394[1], piStack_394[1] = iVar14 + -1, iVar14 == 0)) {
        uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piStack_394);
        (**(code **)((ulonglong)*(uint *)(*piStack_394 + 8) * 4))(uVar4);
        iVar14 = piVar24[2];
        if ((iVar14 == 0) || (piVar24[2] = iVar14 + -1, iVar14 == 0)) {
          uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piVar24);
          (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar4);
        }
      }
      iVar14 = 0xa0;
      do {
        piVar24 = *(int **)((int)apiStack_464 + iVar14 + 0x10);
        if ((piVar24 != (int *)0x0) && (iVar26 = piVar24[1], piVar24[1] = iVar26 + -1, iVar26 == 0))
        {
          uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piVar24);
          (**(code **)((ulonglong)*(uint *)(*piVar24 + 8) * 4))(uVar4);
          iVar26 = piVar24[2];
          if ((iVar26 == 0) || (piVar24[2] = iVar26 + -1, iVar26 == 0)) {
            uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piVar24);
            (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar4);
          }
        }
        piVar24 = *(int **)((int)apiStack_464 + iVar14 + 8);
        if ((piVar24 != (int *)0x0) && (iVar26 = piVar24[1], piVar24[1] = iVar26 + -1, iVar26 == 0))
        {
          uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piVar24);
          (**(code **)((ulonglong)*(uint *)(*piVar24 + 8) * 4))(uVar4);
          iVar26 = piVar24[2];
          if ((iVar26 == 0) || (piVar24[2] = iVar26 + -1, iVar26 == 0)) {
            uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piVar24);
            (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar4);
          }
        }
        piVar24 = *(int **)((int)apiStack_464 + iVar14);
        if ((piVar24 != (int *)0x0) && (iVar26 = piVar24[1], piVar24[1] = iVar26 + -1, iVar26 == 0))
        {
          uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piVar24);
          (**(code **)((ulonglong)*(uint *)(*piVar24 + 8) * 4))(uVar4);
          iVar26 = piVar24[2];
          if ((iVar26 == 0) || (piVar24[2] = iVar26 + -1, iVar26 == 0)) {
            uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piVar24);
            (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar4);
          }
        }
        uVar13 = (undefined4)((ulonglong)uVar4 >> 0x20);
        iVar14 = iVar14 + -0x28;
      } while (iVar14 != 0);
      if (uStack_354 < 0) {
        unnamed_function_14769(ppppuStack_35c);
      }
      piVar24 = piStack_2f4;
      if ((piStack_2f4 != (int *)0x0) &&
         (iVar14 = piStack_2f4[1], piStack_2f4[1] = iVar14 + -1, iVar14 == 0)) {
        uVar4 = CONCAT44(uVar13,piStack_2f4);
        (**(code **)((ulonglong)*(uint *)(*piStack_2f4 + 8) * 4))(uVar4);
        uVar13 = (undefined4)((ulonglong)uVar4 >> 0x20);
        iVar14 = piVar24[2];
        if ((iVar14 == 0) || (piVar24[2] = iVar14 + -1, iVar14 == 0)) {
          uVar4 = CONCAT44(uVar13,piVar24);
          (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar4);
          uVar13 = (undefined4)((ulonglong)uVar4 >> 0x20);
        }
      }
      piVar24 = piStack_2fc;
      if ((piStack_2fc != (int *)0x0) &&
         (iVar14 = piStack_2fc[1], piStack_2fc[1] = iVar14 + -1, iVar14 == 0)) {
        uVar4 = CONCAT44(uVar13,piStack_2fc);
        (**(code **)((ulonglong)*(uint *)(*piStack_2fc + 8) * 4))(uVar4);
        uVar13 = (undefined4)((ulonglong)uVar4 >> 0x20);
        iVar14 = piVar24[2];
        if ((iVar14 == 0) || (piVar24[2] = iVar14 + -1, iVar14 == 0)) {
          uVar4 = CONCAT44(uVar13,piVar24);
          (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar4);
          uVar13 = (undefined4)((ulonglong)uVar4 >> 0x20);
        }
      }
      piVar24 = piStack_304;
      if ((piStack_304 != (int *)0x0) &&
         (iVar14 = piStack_304[1], piStack_304[1] = iVar14 + -1, iVar14 == 0)) {
        uVar4 = CONCAT44(uVar13,piStack_304);
        (**(code **)((ulonglong)*(uint *)(*piStack_304 + 8) * 4))(uVar4);
        uVar13 = (undefined4)((ulonglong)uVar4 >> 0x20);
        iVar14 = piVar24[2];
        if ((iVar14 == 0) || (piVar24[2] = iVar14 + -1, iVar14 == 0)) {
          uVar4 = CONCAT44(uVar13,piVar24);
          (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar4);
          uVar13 = (undefined4)((ulonglong)uVar4 >> 0x20);
        }
      }
      piVar24 = piStack_324;
      if ((piStack_324 != (int *)0x0) &&
         (iVar14 = piStack_324[1], piStack_324[1] = iVar14 + -1, iVar14 == 0)) {
        uVar4 = CONCAT44(uVar13,piStack_324);
        (**(code **)((ulonglong)*(uint *)(*piStack_324 + 8) * 4))(uVar4);
        uVar13 = (undefined4)((ulonglong)uVar4 >> 0x20);
        iVar14 = piVar24[2];
        if ((iVar14 == 0) || (piVar24[2] = iVar14 + -1, iVar14 == 0)) {
          uVar4 = CONCAT44(uVar13,piVar24);
          (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar4);
          uVar13 = (undefined4)((ulonglong)uVar4 >> 0x20);
        }
      }
      uVar19 = auStack_330._4_4_;
      if (((int *)auStack_330._4_4_ != (int *)0x0) &&
         (iVar14 = *(int *)(auStack_330._4_4_ + 4), *(int *)(auStack_330._4_4_ + 4) = iVar14 + -1,
         iVar14 == 0)) {
        uVar4 = CONCAT44(uVar13,auStack_330._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_330._4_4_ + 8) * 4))(uVar4);
        uVar13 = (undefined4)((ulonglong)uVar4 >> 0x20);
        iVar14 = *(int *)(uVar19 + 8);
        if ((iVar14 == 0) || (*(int *)(uVar19 + 8) = iVar14 + -1, iVar14 == 0)) {
          uVar4 = CONCAT44(uVar13,uVar19);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar19 + 0x10) * 4))(uVar4);
          uVar13 = (undefined4)((ulonglong)uVar4 >> 0x20);
        }
      }
      uVar19 = auStack_340._12_4_;
      if (((int *)auStack_340._12_4_ != (int *)0x0) &&
         (iVar14 = *(int *)(auStack_340._12_4_ + 4), *(int *)(auStack_340._12_4_ + 4) = iVar14 + -1,
         iVar14 == 0)) {
        uVar4 = CONCAT44(uVar13,auStack_340._12_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_340._12_4_ + 8) * 4))(uVar4);
        uVar13 = (undefined4)((ulonglong)uVar4 >> 0x20);
        iVar14 = *(int *)(uVar19 + 8);
        if ((iVar14 == 0) || (*(int *)(uVar19 + 8) = iVar14 + -1, iVar14 == 0)) {
          uVar4 = CONCAT44(uVar13,uVar19);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar19 + 0x10) * 4))(uVar4);
          uVar13 = (undefined4)((ulonglong)uVar4 >> 0x20);
        }
      }
      if ((int)uStack_2c8 < 0) {
        unnamed_function_14769((undefined4)uStack_2d0);
      }
      if (cStack_2d9 < '\0') {
        unnamed_function_14769(auStack_2e4[0]);
      }
      if (uStack_294 < 0) {
        unnamed_function_14769(ppppuStack_29c);
      }
      if (cStack_1b9 < '\0') {
        unnamed_function_14769(uStack_1c4);
      }
      iVar26 = (int)uStack_1b0._3_1_;
      iVar14 = uStack_1b8._4_4_;
      if (-1 < iVar26) {
        iVar14 = iVar26;
      }
      uVar22 = iVar14 + 4;
      if (0x7fffffee < uVar22) goto code_r0x80c54eed;
      uVar19 = *(undefined4 *)(param1 + 4);
      puVar12 = (undefined8 *)uStack_1b8;
      if (uVar22 < 0xb) {
        cStack_16d = (char)uVar22;
        ppppiVar11 = &pppiStack_178;
      }
      else {
        ppppiVar11 = (int ****)export::_Znwm((uVar22 & 0x7ffffff0) + 0x10);
        iVar25 = (uVar22 & 0x7ffffff0) + 0x80000010;
        uStack_170 = (undefined1)iVar25;
        uStack_16f = (undefined2)((uint)iVar25 >> 8);
        cStack_16d = (char)((uint)iVar25 >> 0x18);
        pppiStack_178 = (int ***)ppppiVar11;
        uStack_174 = uVar22;
      }
      if (iVar14 != 0) {
        if (-1 < iVar26) {
          puVar12 = &uStack_1b8;
        }
        memory_copy(0,0,iVar14,puVar12,ppppiVar11);
      }
      *(undefined1 *)((undefined4 *)((int)ppppiVar11 + iVar14) + 1) = 0;
      *(undefined4 *)((int)ppppiVar11 + iVar14) = 0x6e74622e;
      iStack_74c = 0x1cf070;
      uStack_750 = 0x2f5c;
      uVar2 = (ulonglong)uStack_638 >> 0x10;
      uStack_638 = CONCAT62((uint6)uVar2 & 0xffffffffff00,0x7075);
      uStack_630 = CONCAT13(2,(undefined3)uStack_630);
      uVar4 = CONCAT44(uVar13,uVar19);
      iStack_758 = param1;
      iStack_754 = iVar18;
      unnamed_function_12913(uVar19,&pppiStack_178,&uStack_638,&iStack_758);
      if (*(uint *)(iStack_74c + 4) != 0) {
        uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),iStack_758);
        (**(code **)((ulonglong)*(uint *)(iStack_74c + 4) * 4))(uVar4);
      }
      if (uStack_630 < 0) {
        uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),(undefined4)uStack_638);
        unnamed_function_14769((undefined4)uStack_638);
      }
      if (cStack_16d < '\0') {
        uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),pppiStack_178);
        unnamed_function_14769(pppiStack_178);
      }
      if (uStack_1b0 < 0) {
        uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),(undefined8 *)uStack_1b8);
        unnamed_function_14769((undefined8 *)uStack_1b8);
      }
      iVar18 = *(int *)(param1 + 0x58);
    } while (iVar18 < *(int *)(param1 + 0x18));
  }
  uVar6 = (undefined4)((ulonglong)uVar4 >> 0x20);
  if (0 < iVar18) {
    iVar18 = 0;
    uVar22 = 0;
    do {
      uVar6 = (undefined4)((ulonglong)uVar4 >> 0x20);
      export::_ZNSt3__29to_stringEi(&pppiStack_178,uVar22);
      puVar12 = (undefined8 *)
                export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                          (&pppiStack_178,0,0x138179,2);
      uStack_288 = *(int *)(puVar12 + 1);
      uStack_290 = *puVar12;
      *puVar12 = 0;
      *(undefined4 *)(puVar12 + 1) = 0;
      if (cStack_16d < '\0') {
        unnamed_function_14769(pppiStack_178);
      }
      if ((int)uVar22 < *(int *)(param1 + 0x18)) {
        uVar6 = unnamed_function_7012(&uStack_1a0,*(undefined4 *)(*(int *)(param1 + 0xc) + iVar18));
        uStack_764 = 5;
        uStack_768 = 0x141915;
        uStack_860 = 0x500141915;
        uVar13 = unnamed_function_7014(uVar6,&uStack_860);
        iVar14 = unnamed_function_5749(uVar13);
        if (iVar14 == 0) {
          dVar16 = unnamed_function_5753(uVar13);
        }
        else {
          lVar17 = unnamed_function_5751(uVar13);
          dVar16 = (double)lVar17;
        }
        iVar14 = unnamed_function_5280(dVar16);
        uVar20 = *(uint *)(param1 + 0x1c);
        uVar13 = *(undefined4 *)(param1 + 4);
        piStack_160 = (int *)0x0;
        piStack_15c = (int *)0x0;
        uStack_158 = 0;
        piStack_154 = (int *)0x0;
        uStack_150 = 0;
        piStack_14c = (int *)0x0;
        uStack_168 = 0x3ff0000000000000;
        uStack_170 = 1;
        pppiStack_178 = (int ***)0x14467c;
        uVar19 = (undefined4)((ulonglong)dVar16 >> 0x20);
        unnamed_function_11486(&ppppuStack_450,0.0,(double)uVar22 * 16.0,280.0,15.5);
        piStack_11c = piStack_42c;
        uStack_120 = uStack_430;
        piStack_124 = piStack_434;
        uStack_128 = uStack_438;
        auStack_140._4_4_ = uStack_44c;
        auStack_140._0_4_ = ppppuStack_450;
        unique0x1000136b = uStack_448;
        unique0x1000136f = uStack_444;
        uStack_76c = 2;
        uStack_148 = 0x13393e;
        uStack_438 = 0;
        piStack_434 = (int *)0x0;
        piStack_130 = piStack_440;
        piStack_12c = piStack_43c;
        uStack_430 = 0;
        piStack_42c = (int *)0x0;
        pppiStack_770 = (int ***)&pppiStack_178;
        uStack_868 = CONCAT44(2,pppiStack_770);
        piStack_440 = (int *)0x0;
        piStack_43c = (int *)0x0;
        unnamed_function_5756(&uStack_638,&uStack_868);
        unnamed_function_12909(uVar13,&uStack_290,&uStack_638);
        uVar13 = auStack_618._4_4_;
        if (((int *)auStack_618._4_4_ != (int *)0x0) &&
           (iVar26 = *(int *)(auStack_618._4_4_ + 4), *(int *)(auStack_618._4_4_ + 4) = iVar26 + -1,
           iVar26 == 0)) {
          uVar4 = CONCAT44(uVar19,auStack_618._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_618._4_4_ + 8) * 4))(uVar4);
          uVar19 = (undefined4)((ulonglong)uVar4 >> 0x20);
          iVar26 = *(int *)(uVar13 + 8);
          if ((iVar26 == 0) || (*(int *)(uVar13 + 8) = iVar26 + -1, iVar26 == 0)) {
            uVar4 = CONCAT44(uVar19,uVar13);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar13 + 0x10) * 4))(uVar4);
            uVar19 = (undefined4)((ulonglong)uVar4 >> 0x20);
          }
        }
        piVar24 = piStack_61c;
        if ((piStack_61c != (int *)0x0) &&
           (iVar26 = piStack_61c[1], piStack_61c[1] = iVar26 + -1, iVar26 == 0)) {
          uVar4 = CONCAT44(uVar19,piStack_61c);
          (**(code **)((ulonglong)*(uint *)(*piStack_61c + 8) * 4))(uVar4);
          uVar19 = (undefined4)((ulonglong)uVar4 >> 0x20);
          iVar26 = piVar24[2];
          if ((iVar26 == 0) || (piVar24[2] = iVar26 + -1, iVar26 == 0)) {
            uVar4 = CONCAT44(uVar19,piVar24);
            (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar4);
            uVar19 = (undefined4)((ulonglong)uVar4 >> 0x20);
          }
        }
        piVar24 = uStack_628._4_4_;
        if ((uStack_628._4_4_ != (int *)0x0) &&
           (iVar26 = uStack_628._4_4_[1], uStack_628._4_4_[1] = iVar26 + -1, iVar26 == 0)) {
          uVar4 = CONCAT44(uVar19,uStack_628._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_628._4_4_ + 8) * 4))(uVar4);
          uVar19 = (undefined4)((ulonglong)uVar4 >> 0x20);
          iVar26 = piVar24[2];
          if ((iVar26 == 0) || (piVar24[2] = iVar26 + -1, iVar26 == 0)) {
            uVar4 = CONCAT44(uVar19,piVar24);
            (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar4);
            uVar19 = (undefined4)((ulonglong)uVar4 >> 0x20);
          }
        }
        piVar24 = piStack_11c;
        if ((piStack_11c != (int *)0x0) &&
           (iVar26 = piStack_11c[1], piStack_11c[1] = iVar26 + -1, iVar26 == 0)) {
          uVar4 = CONCAT44(uVar19,piStack_11c);
          (**(code **)((ulonglong)*(uint *)(*piStack_11c + 8) * 4))(uVar4);
          uVar19 = (undefined4)((ulonglong)uVar4 >> 0x20);
          iVar26 = piVar24[2];
          if ((iVar26 == 0) || (piVar24[2] = iVar26 + -1, iVar26 == 0)) {
            uVar4 = CONCAT44(uVar19,piVar24);
            (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar4);
            uVar19 = (undefined4)((ulonglong)uVar4 >> 0x20);
          }
        }
        piVar24 = piStack_124;
        if ((piStack_124 != (int *)0x0) &&
           (iVar26 = piStack_124[1], piStack_124[1] = iVar26 + -1, iVar26 == 0)) {
          uVar4 = CONCAT44(uVar19,piStack_124);
          (**(code **)((ulonglong)*(uint *)(*piStack_124 + 8) * 4))(uVar4);
          uVar19 = (undefined4)((ulonglong)uVar4 >> 0x20);
          iVar26 = piVar24[2];
          if ((iVar26 == 0) || (piVar24[2] = iVar26 + -1, iVar26 == 0)) {
            uVar4 = CONCAT44(uVar19,piVar24);
            (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar4);
            uVar19 = (undefined4)((ulonglong)uVar4 >> 0x20);
          }
        }
        piVar24 = piStack_12c;
        if ((piStack_12c != (int *)0x0) &&
           (iVar26 = piStack_12c[1], piStack_12c[1] = iVar26 + -1, iVar26 == 0)) {
          uVar4 = CONCAT44(uVar19,piStack_12c);
          (**(code **)((ulonglong)*(uint *)(*piStack_12c + 8) * 4))(uVar4);
          uVar19 = (undefined4)((ulonglong)uVar4 >> 0x20);
          iVar26 = piVar24[2];
          if ((iVar26 == 0) || (piVar24[2] = iVar26 + -1, iVar26 == 0)) {
            uVar4 = CONCAT44(uVar19,piVar24);
            (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar4);
            uVar19 = (undefined4)((ulonglong)uVar4 >> 0x20);
          }
        }
        piVar24 = piStack_14c;
        if ((piStack_14c != (int *)0x0) &&
           (iVar26 = piStack_14c[1], piStack_14c[1] = iVar26 + -1, iVar26 == 0)) {
          uVar4 = CONCAT44(uVar19,piStack_14c);
          (**(code **)((ulonglong)*(uint *)(*piStack_14c + 8) * 4))(uVar4);
          uVar19 = (undefined4)((ulonglong)uVar4 >> 0x20);
          iVar26 = piVar24[2];
          if ((iVar26 == 0) || (piVar24[2] = iVar26 + -1, iVar26 == 0)) {
            uVar4 = CONCAT44(uVar19,piVar24);
            (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar4);
            uVar19 = (undefined4)((ulonglong)uVar4 >> 0x20);
          }
        }
        piVar24 = piStack_154;
        if ((piStack_154 != (int *)0x0) &&
           (iVar26 = piStack_154[1], piStack_154[1] = iVar26 + -1, iVar26 == 0)) {
          uVar4 = CONCAT44(uVar19,piStack_154);
          (**(code **)((ulonglong)*(uint *)(*piStack_154 + 8) * 4))(uVar4);
          uVar19 = (undefined4)((ulonglong)uVar4 >> 0x20);
          iVar26 = piVar24[2];
          if ((iVar26 == 0) || (piVar24[2] = iVar26 + -1, iVar26 == 0)) {
            uVar4 = CONCAT44(uVar19,piVar24);
            (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar4);
            uVar19 = (undefined4)((ulonglong)uVar4 >> 0x20);
          }
        }
        piVar24 = piStack_15c;
        if ((piStack_15c != (int *)0x0) &&
           (iVar26 = piStack_15c[1], piStack_15c[1] = iVar26 + -1, iVar26 == 0)) {
          uVar4 = CONCAT44(uVar19,piStack_15c);
          (**(code **)((ulonglong)*(uint *)(*piStack_15c + 8) * 4))(uVar4);
          uVar19 = (undefined4)((ulonglong)uVar4 >> 0x20);
          iVar26 = piVar24[2];
          if ((iVar26 == 0) || (piVar24[2] = iVar26 + -1, iVar26 == 0)) {
            uVar4 = CONCAT44(uVar19,piVar24);
            (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar4);
            uVar19 = (undefined4)((ulonglong)uVar4 >> 0x20);
          }
        }
        piVar24 = piStack_42c;
        if ((piStack_42c != (int *)0x0) &&
           (iVar26 = piStack_42c[1], piStack_42c[1] = iVar26 + -1, iVar26 == 0)) {
          uVar4 = CONCAT44(uVar19,piStack_42c);
          (**(code **)((ulonglong)*(uint *)(*piStack_42c + 8) * 4))(uVar4);
          uVar19 = (undefined4)((ulonglong)uVar4 >> 0x20);
          iVar26 = piVar24[2];
          if ((iVar26 == 0) || (piVar24[2] = iVar26 + -1, iVar26 == 0)) {
            uVar4 = CONCAT44(uVar19,piVar24);
            (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar4);
            uVar19 = (undefined4)((ulonglong)uVar4 >> 0x20);
          }
        }
        piVar24 = piStack_434;
        if ((piStack_434 != (int *)0x0) &&
           (iVar26 = piStack_434[1], piStack_434[1] = iVar26 + -1, iVar26 == 0)) {
          uVar4 = CONCAT44(uVar19,piStack_434);
          (**(code **)((ulonglong)*(uint *)(*piStack_434 + 8) * 4))(uVar4);
          uVar19 = (undefined4)((ulonglong)uVar4 >> 0x20);
          iVar26 = piVar24[2];
          if ((iVar26 == 0) || (piVar24[2] = iVar26 + -1, iVar26 == 0)) {
            uVar4 = CONCAT44(uVar19,piVar24);
            (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar4);
            uVar19 = (undefined4)((ulonglong)uVar4 >> 0x20);
          }
        }
        piVar24 = piStack_43c;
        if ((piStack_43c != (int *)0x0) &&
           (iVar26 = piStack_43c[1], piStack_43c[1] = iVar26 + -1, iVar26 == 0)) {
          uVar4 = CONCAT44(uVar19,piStack_43c);
          (**(code **)((ulonglong)*(uint *)(*piStack_43c + 8) * 4))(uVar4);
          uVar19 = (undefined4)((ulonglong)uVar4 >> 0x20);
          iVar26 = piVar24[2];
          if ((iVar26 == 0) || (piVar24[2] = iVar26 + -1, iVar26 == 0)) {
            uVar4 = CONCAT44(uVar19,piVar24);
            (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar4);
            uVar19 = (undefined4)((ulonglong)uVar4 >> 0x20);
          }
        }
        iVar25 = (int)uStack_288._3_1_;
        iVar26 = uStack_290._4_4_;
        if (-1 < iVar25) {
          iVar26 = iVar25;
        }
        uVar21 = iVar26 + 4;
        if (0x7fffffee < uVar21) {
code_r0x80c54eed:
          unnamed_function_209();
          do {
            halt_trap();
          } while( true );
        }
        uVar13 = *(undefined4 *)(param1 + 4);
        puVar12 = (undefined8 *)uStack_290;
        if (uVar21 < 0xb) {
          uStack_448 = CONCAT13((char)uVar21,(undefined3)uStack_448);
          pppppuVar15 = &ppppuStack_450;
        }
        else {
          pppppuVar15 = (undefined4 *****)export::_Znwm((uVar21 & 0x7ffffff0) + 0x10);
          uStack_448 = (uVar21 & 0x7ffffff0) + 0x80000010;
          ppppuStack_450 = pppppuVar15;
          uStack_44c = uVar21;
        }
        if (iVar26 != 0) {
          if (-1 < iVar25) {
            puVar12 = &uStack_290;
          }
          memory_copy(0,0,iVar26,puVar12,pppppuVar15);
        }
        *(undefined1 *)((undefined4 *)((int)pppppuVar15 + iVar26) + 1) = 0;
        *(undefined4 *)((int)pppppuVar15 + iVar26) = 0x6c65732e;
        piStack_160 = (int *)0x0;
        piStack_15c = (int *)0x0;
        uStack_158 = 0;
        piStack_154 = (int *)0x0;
        uStack_150 = 0;
        piStack_14c = (int *)0x0;
        uStack_128 = 0;
        piStack_124 = (int *)0x0;
        uStack_120 = 0;
        piStack_11c = (int *)0x0;
        piStack_130 = (int *)0x0;
        piStack_12c = (int *)0x0;
        uStack_100 = 0;
        _auStack_f8 = ZEXT816(0);
        uStack_168 = 0x3ff0000000000000;
        bVar1 = uVar22 != uVar20;
        if (bVar1) {
          uStack_168 = 0;
        }
        uStack_170 = 1;
        pppiStack_178 = (int ***)0x14467c;
        uStack_138 = 0x4071800000000000;
        auStack_140[0] = 2;
        uStack_148 = 0x130162;
        uVar4 = 0x3ff0000000000000;
        if (iVar14 == 0) {
          uVar4 = 0x3fe0000000000000;
        }
        auStack_110._8_8_ = uVar4;
        auStack_110[0] = 2;
        uStack_118 = 0x132c37;
        uStack_774 = 3;
        pppiStack_778 = (int ***)&pppiStack_178;
        uStack_870 = CONCAT44(3,pppiStack_778);
        unnamed_function_5756(&uStack_638,&uStack_870);
        unnamed_function_12909(uVar13,&ppppuStack_450,&uStack_638);
        uVar13 = auStack_618._4_4_;
        if (((int *)auStack_618._4_4_ != (int *)0x0) &&
           (iVar26 = *(int *)(auStack_618._4_4_ + 4), *(int *)(auStack_618._4_4_ + 4) = iVar26 + -1,
           iVar26 == 0)) {
          uVar27 = CONCAT44(uVar19,auStack_618._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_618._4_4_ + 8) * 4))(uVar27);
          uVar19 = (undefined4)((ulonglong)uVar27 >> 0x20);
          iVar26 = *(int *)(uVar13 + 8);
          if ((iVar26 == 0) || (*(int *)(uVar13 + 8) = iVar26 + -1, iVar26 == 0)) {
            uVar27 = CONCAT44(uVar19,uVar13);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar13 + 0x10) * 4))(uVar27);
            uVar19 = (undefined4)((ulonglong)uVar27 >> 0x20);
          }
        }
        piVar24 = piStack_61c;
        if ((piStack_61c != (int *)0x0) &&
           (iVar26 = piStack_61c[1], piStack_61c[1] = iVar26 + -1, iVar26 == 0)) {
          uVar27 = CONCAT44(uVar19,piStack_61c);
          (**(code **)((ulonglong)*(uint *)(*piStack_61c + 8) * 4))(uVar27);
          uVar19 = (undefined4)((ulonglong)uVar27 >> 0x20);
          iVar26 = piVar24[2];
          if ((iVar26 == 0) || (piVar24[2] = iVar26 + -1, iVar26 == 0)) {
            uVar27 = CONCAT44(uVar19,piVar24);
            (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar27);
            uVar19 = (undefined4)((ulonglong)uVar27 >> 0x20);
          }
        }
        piVar24 = uStack_628._4_4_;
        if ((uStack_628._4_4_ != (int *)0x0) &&
           (iVar26 = uStack_628._4_4_[1], uStack_628._4_4_[1] = iVar26 + -1, iVar26 == 0)) {
          uVar27 = CONCAT44(uVar19,uStack_628._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_628._4_4_ + 8) * 4))(uVar27);
          uVar19 = (undefined4)((ulonglong)uVar27 >> 0x20);
          iVar26 = piVar24[2];
          if ((iVar26 == 0) || (piVar24[2] = iVar26 + -1, iVar26 == 0)) {
            uVar27 = CONCAT44(uVar19,piVar24);
            (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar27);
            uVar19 = (undefined4)((ulonglong)uVar27 >> 0x20);
          }
        }
        piVar24 = piStack_ec;
        if ((piStack_ec != (int *)0x0) &&
           (iVar26 = piStack_ec[1], piStack_ec[1] = iVar26 + -1, iVar26 == 0)) {
          uVar27 = CONCAT44(uVar19,piStack_ec);
          (**(code **)((ulonglong)*(uint *)(*piStack_ec + 8) * 4))(uVar27);
          uVar19 = (undefined4)((ulonglong)uVar27 >> 0x20);
          iVar26 = piVar24[2];
          if ((iVar26 == 0) || (piVar24[2] = iVar26 + -1, iVar26 == 0)) {
            uVar27 = CONCAT44(uVar19,piVar24);
            (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar27);
            uVar19 = (undefined4)((ulonglong)uVar27 >> 0x20);
          }
        }
        uVar13 = auStack_f8._4_4_;
        if (((int *)auStack_f8._4_4_ != (int *)0x0) &&
           (iVar26 = *(int *)(auStack_f8._4_4_ + 4), *(int *)(auStack_f8._4_4_ + 4) = iVar26 + -1,
           iVar26 == 0)) {
          uVar27 = CONCAT44(uVar19,auStack_f8._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_f8._4_4_ + 8) * 4))(uVar27);
          uVar19 = (undefined4)((ulonglong)uVar27 >> 0x20);
          iVar26 = *(int *)(uVar13 + 8);
          if ((iVar26 == 0) || (*(int *)(uVar13 + 8) = iVar26 + -1, iVar26 == 0)) {
            uVar27 = CONCAT44(uVar19,uVar13);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar13 + 0x10) * 4))(uVar27);
            uVar19 = (undefined4)((ulonglong)uVar27 >> 0x20);
          }
        }
        piVar24 = uStack_100._4_4_;
        if ((uStack_100._4_4_ != (int *)0x0) &&
           (iVar26 = uStack_100._4_4_[1], uStack_100._4_4_[1] = iVar26 + -1, iVar26 == 0)) {
          uVar27 = CONCAT44(uVar19,uStack_100._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_100._4_4_ + 8) * 4))(uVar27);
          uVar19 = (undefined4)((ulonglong)uVar27 >> 0x20);
          iVar26 = piVar24[2];
          if ((iVar26 == 0) || (piVar24[2] = iVar26 + -1, iVar26 == 0)) {
            uVar27 = CONCAT44(uVar19,piVar24);
            (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar27);
            uVar19 = (undefined4)((ulonglong)uVar27 >> 0x20);
          }
        }
        piVar24 = piStack_11c;
        if ((piStack_11c != (int *)0x0) &&
           (iVar26 = piStack_11c[1], piStack_11c[1] = iVar26 + -1, iVar26 == 0)) {
          uVar27 = CONCAT44(uVar19,piStack_11c);
          (**(code **)((ulonglong)*(uint *)(*piStack_11c + 8) * 4))(uVar27);
          uVar19 = (undefined4)((ulonglong)uVar27 >> 0x20);
          iVar26 = piVar24[2];
          if ((iVar26 == 0) || (piVar24[2] = iVar26 + -1, iVar26 == 0)) {
            uVar27 = CONCAT44(uVar19,piVar24);
            (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar27);
            uVar19 = (undefined4)((ulonglong)uVar27 >> 0x20);
          }
        }
        piVar24 = piStack_124;
        if ((piStack_124 != (int *)0x0) &&
           (iVar26 = piStack_124[1], piStack_124[1] = iVar26 + -1, iVar26 == 0)) {
          uVar27 = CONCAT44(uVar19,piStack_124);
          (**(code **)((ulonglong)*(uint *)(*piStack_124 + 8) * 4))(uVar27);
          uVar19 = (undefined4)((ulonglong)uVar27 >> 0x20);
          iVar26 = piVar24[2];
          if ((iVar26 == 0) || (piVar24[2] = iVar26 + -1, iVar26 == 0)) {
            uVar27 = CONCAT44(uVar19,piVar24);
            (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar27);
            uVar19 = (undefined4)((ulonglong)uVar27 >> 0x20);
          }
        }
        piVar24 = piStack_12c;
        if ((piStack_12c != (int *)0x0) &&
           (iVar26 = piStack_12c[1], piStack_12c[1] = iVar26 + -1, iVar26 == 0)) {
          uVar27 = CONCAT44(uVar19,piStack_12c);
          (**(code **)((ulonglong)*(uint *)(*piStack_12c + 8) * 4))(uVar27);
          uVar19 = (undefined4)((ulonglong)uVar27 >> 0x20);
          iVar26 = piVar24[2];
          if ((iVar26 == 0) || (piVar24[2] = iVar26 + -1, iVar26 == 0)) {
            uVar27 = CONCAT44(uVar19,piVar24);
            (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar27);
            uVar19 = (undefined4)((ulonglong)uVar27 >> 0x20);
          }
        }
        piVar24 = piStack_14c;
        if ((piStack_14c != (int *)0x0) &&
           (iVar26 = piStack_14c[1], piStack_14c[1] = iVar26 + -1, iVar26 == 0)) {
          uVar27 = CONCAT44(uVar19,piStack_14c);
          (**(code **)((ulonglong)*(uint *)(*piStack_14c + 8) * 4))(uVar27);
          uVar19 = (undefined4)((ulonglong)uVar27 >> 0x20);
          iVar26 = piVar24[2];
          if ((iVar26 == 0) || (piVar24[2] = iVar26 + -1, iVar26 == 0)) {
            uVar27 = CONCAT44(uVar19,piVar24);
            (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar27);
            uVar19 = (undefined4)((ulonglong)uVar27 >> 0x20);
          }
        }
        piVar24 = piStack_154;
        if ((piStack_154 != (int *)0x0) &&
           (iVar26 = piStack_154[1], piStack_154[1] = iVar26 + -1, iVar26 == 0)) {
          uVar27 = CONCAT44(uVar19,piStack_154);
          (**(code **)((ulonglong)*(uint *)(*piStack_154 + 8) * 4))(uVar27);
          uVar19 = (undefined4)((ulonglong)uVar27 >> 0x20);
          iVar26 = piVar24[2];
          if ((iVar26 == 0) || (piVar24[2] = iVar26 + -1, iVar26 == 0)) {
            uVar27 = CONCAT44(uVar19,piVar24);
            (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar27);
            uVar19 = (undefined4)((ulonglong)uVar27 >> 0x20);
          }
        }
        piVar24 = piStack_15c;
        if ((piStack_15c != (int *)0x0) &&
           (iVar26 = piStack_15c[1], piStack_15c[1] = iVar26 + -1, iVar26 == 0)) {
          uVar27 = CONCAT44(uVar19,piStack_15c);
          (**(code **)((ulonglong)*(uint *)(*piStack_15c + 8) * 4))(uVar27);
          uVar19 = (undefined4)((ulonglong)uVar27 >> 0x20);
          iVar26 = piVar24[2];
          if ((iVar26 == 0) || (piVar24[2] = iVar26 + -1, iVar26 == 0)) {
            uVar27 = CONCAT44(uVar19,piVar24);
            (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar27);
            uVar19 = (undefined4)((ulonglong)uVar27 >> 0x20);
          }
        }
        if (uStack_448 < 0) {
          unnamed_function_14769(ppppuStack_450);
        }
        iVar25 = (int)uStack_288._3_1_;
        iVar26 = uStack_290._4_4_;
        if (-1 < iVar25) {
          iVar26 = iVar25;
        }
        uVar20 = iVar26 + 5;
        if (0x7fffffee < uVar20) goto code_r0x80c54eed;
        uVar13 = *(undefined4 *)(param1 + 4);
        puVar12 = (undefined8 *)uStack_290;
        if (uVar20 < 0xb) {
          uStack_448 = CONCAT13((char)uVar20,(undefined3)uStack_448);
          pppppuVar15 = &ppppuStack_450;
        }
        else {
          pppppuVar15 = (undefined4 *****)export::_Znwm((uVar20 & 0x7ffffff0) + 0x10);
          uStack_448 = (uVar20 & 0x7ffffff0) + 0x80000010;
          ppppuStack_450 = pppppuVar15;
          uStack_44c = uVar20;
        }
        if (iVar26 != 0) {
          if (-1 < iVar25) {
            puVar12 = &uStack_290;
          }
          memory_copy(0,0,iVar26,puVar12,pppppuVar15);
        }
        puVar5 = (undefined4 *)((int)pppppuVar15 + iVar26);
        *(undefined1 *)((int)puVar5 + 5) = 0;
        *(undefined1 *)(puVar5 + 1) = uRam00130730;
        *puVar5 = uRam0013072c;
        unnamed_function_5386(auStack_30,uVar6,1);
        puVar12 = (undefined8 *)
                  export::
                  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                            (auStack_30,0,0x16e88c,4);
        uVar27 = *puVar12;
        *puVar12 = 0;
        iVar26 = *(int *)(puVar12 + 1);
        *(undefined4 *)(puVar12 + 1) = 0;
        uStack_168 = 0;
        uStack_170 = 3;
        pppiStack_178 = (int ***)0x130738;
        piStack_15c = (int *)export::_Znwm(0x18);
        piStack_15c[5] = iVar26;
        *(undefined8 *)(piStack_15c + 3) = uVar27;
        *piStack_15c = 0x174328;
        piStack_15c[1] = 0;
        piStack_15c[2] = 0;
        uStack_158 = 0;
        piStack_154 = (int *)0x0;
        uStack_150 = 0;
        piStack_14c = (int *)0x0;
        piStack_160 = piStack_15c + 3;
        uStack_148 = 0x137288;
        puVar12 = (undefined8 *)0x1ed040;
        if (iVar14 == 0) {
          puVar12 = (undefined8 *)0x1ed034;
        }
        puVar9 = (undefined8 *)0x1ed07c;
        if (bVar1) {
          puVar9 = puVar12;
        }
        if (*(char *)((int)puVar9 + 0xb) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_638,*(undefined4 *)puVar9,*(undefined4 *)((int)puVar9 + 4));
        }
        else {
          uStack_630 = *(int *)(puVar9 + 1);
          uStack_638 = *puVar9;
        }
        uStack_138 = 0;
        auStack_140._1_7_ = auStack_140._1_7_;
        auStack_140[0] = 3;
        piStack_12c = (int *)export::_Znwm(0x18);
        *piStack_12c = 0x174328;
        piStack_12c[1] = 0;
        piStack_12c[2] = 0;
        uStack_128 = 0;
        piStack_124 = (int *)0x0;
        uStack_120 = 0;
        piStack_11c = (int *)0x0;
        piStack_12c[5] = uStack_630;
        *(undefined8 *)(piStack_12c + 3) = uStack_638;
        uStack_77c = 2;
        piStack_130 = piStack_12c + 3;
        pppiStack_780 = (int ***)&pppiStack_178;
        uStack_878 = CONCAT44(2,pppiStack_780);
        unnamed_function_5756(&uStack_638,&uStack_878);
        unnamed_function_12909(uVar13,&ppppuStack_450,&uStack_638);
        uVar13 = auStack_618._4_4_;
        if (((int *)auStack_618._4_4_ != (int *)0x0) &&
           (iVar14 = *(int *)(auStack_618._4_4_ + 4), *(int *)(auStack_618._4_4_ + 4) = iVar14 + -1,
           iVar14 == 0)) {
          uVar27 = CONCAT44(uVar19,auStack_618._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_618._4_4_ + 8) * 4))(uVar27);
          uVar19 = (undefined4)((ulonglong)uVar27 >> 0x20);
          iVar14 = *(int *)(uVar13 + 8);
          if ((iVar14 == 0) || (*(int *)(uVar13 + 8) = iVar14 + -1, iVar14 == 0)) {
            uVar27 = CONCAT44(uVar19,uVar13);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar13 + 0x10) * 4))(uVar27);
            uVar19 = (undefined4)((ulonglong)uVar27 >> 0x20);
          }
        }
        piVar24 = piStack_61c;
        if ((piStack_61c != (int *)0x0) &&
           (iVar14 = piStack_61c[1], piStack_61c[1] = iVar14 + -1, iVar14 == 0)) {
          uVar27 = CONCAT44(uVar19,piStack_61c);
          (**(code **)((ulonglong)*(uint *)(*piStack_61c + 8) * 4))(uVar27);
          uVar19 = (undefined4)((ulonglong)uVar27 >> 0x20);
          iVar14 = piVar24[2];
          if ((iVar14 == 0) || (piVar24[2] = iVar14 + -1, iVar14 == 0)) {
            uVar27 = CONCAT44(uVar19,piVar24);
            (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar27);
            uVar19 = (undefined4)((ulonglong)uVar27 >> 0x20);
          }
        }
        piVar24 = uStack_628._4_4_;
        if ((uStack_628._4_4_ != (int *)0x0) &&
           (iVar14 = uStack_628._4_4_[1], uStack_628._4_4_[1] = iVar14 + -1, iVar14 == 0)) {
          uVar27 = CONCAT44(uVar19,uStack_628._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_628._4_4_ + 8) * 4))(uVar27);
          uVar19 = (undefined4)((ulonglong)uVar27 >> 0x20);
          iVar14 = piVar24[2];
          if ((iVar14 == 0) || (piVar24[2] = iVar14 + -1, iVar14 == 0)) {
            uVar27 = CONCAT44(uVar19,piVar24);
            (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar27);
            uVar19 = (undefined4)((ulonglong)uVar27 >> 0x20);
          }
        }
        piVar24 = piStack_11c;
        if ((piStack_11c != (int *)0x0) &&
           (iVar14 = piStack_11c[1], piStack_11c[1] = iVar14 + -1, iVar14 == 0)) {
          uVar27 = CONCAT44(uVar19,piStack_11c);
          (**(code **)((ulonglong)*(uint *)(*piStack_11c + 8) * 4))(uVar27);
          uVar19 = (undefined4)((ulonglong)uVar27 >> 0x20);
          iVar14 = piVar24[2];
          if ((iVar14 == 0) || (piVar24[2] = iVar14 + -1, iVar14 == 0)) {
            uVar27 = CONCAT44(uVar19,piVar24);
            (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar27);
            uVar19 = (undefined4)((ulonglong)uVar27 >> 0x20);
          }
        }
        piVar24 = piStack_124;
        if ((piStack_124 != (int *)0x0) &&
           (iVar14 = piStack_124[1], piStack_124[1] = iVar14 + -1, iVar14 == 0)) {
          uVar27 = CONCAT44(uVar19,piStack_124);
          (**(code **)((ulonglong)*(uint *)(*piStack_124 + 8) * 4))(uVar27);
          uVar19 = (undefined4)((ulonglong)uVar27 >> 0x20);
          iVar14 = piVar24[2];
          if ((iVar14 == 0) || (piVar24[2] = iVar14 + -1, iVar14 == 0)) {
            uVar27 = CONCAT44(uVar19,piVar24);
            (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar27);
            uVar19 = (undefined4)((ulonglong)uVar27 >> 0x20);
          }
        }
        piVar24 = piStack_12c;
        if ((piStack_12c != (int *)0x0) &&
           (iVar14 = piStack_12c[1], piStack_12c[1] = iVar14 + -1, iVar14 == 0)) {
          uVar27 = CONCAT44(uVar19,piStack_12c);
          (**(code **)((ulonglong)*(uint *)(*piStack_12c + 8) * 4))(uVar27);
          uVar19 = (undefined4)((ulonglong)uVar27 >> 0x20);
          iVar14 = piVar24[2];
          if ((iVar14 == 0) || (piVar24[2] = iVar14 + -1, iVar14 == 0)) {
            uVar27 = CONCAT44(uVar19,piVar24);
            (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar27);
            uVar19 = (undefined4)((ulonglong)uVar27 >> 0x20);
          }
        }
        piVar24 = piStack_14c;
        if ((piStack_14c != (int *)0x0) &&
           (iVar14 = piStack_14c[1], piStack_14c[1] = iVar14 + -1, iVar14 == 0)) {
          uVar27 = CONCAT44(uVar19,piStack_14c);
          (**(code **)((ulonglong)*(uint *)(*piStack_14c + 8) * 4))(uVar27);
          uVar19 = (undefined4)((ulonglong)uVar27 >> 0x20);
          iVar14 = piVar24[2];
          if ((iVar14 == 0) || (piVar24[2] = iVar14 + -1, iVar14 == 0)) {
            uVar27 = CONCAT44(uVar19,piVar24);
            (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar27);
            uVar19 = (undefined4)((ulonglong)uVar27 >> 0x20);
          }
        }
        piVar24 = piStack_154;
        if ((piStack_154 != (int *)0x0) &&
           (iVar14 = piStack_154[1], piStack_154[1] = iVar14 + -1, iVar14 == 0)) {
          uVar27 = CONCAT44(uVar19,piStack_154);
          (**(code **)((ulonglong)*(uint *)(*piStack_154 + 8) * 4))(uVar27);
          uVar19 = (undefined4)((ulonglong)uVar27 >> 0x20);
          iVar14 = piVar24[2];
          if ((iVar14 == 0) || (piVar24[2] = iVar14 + -1, iVar14 == 0)) {
            uVar27 = CONCAT44(uVar19,piVar24);
            (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar27);
            uVar19 = (undefined4)((ulonglong)uVar27 >> 0x20);
          }
        }
        piVar24 = piStack_15c;
        if ((piStack_15c != (int *)0x0) &&
           (iVar14 = piStack_15c[1], piStack_15c[1] = iVar14 + -1, iVar14 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_15c + 8) * 4))(CONCAT44(uVar19,piStack_15c));
          iVar14 = piVar24[2];
          if ((iVar14 == 0) || (piVar24[2] = iVar14 + -1, iVar14 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
          }
        }
        if (auStack_28[3] < '\0') {
          unnamed_function_14769(auStack_30[0]);
        }
        if (uStack_448 < 0) {
          unnamed_function_14769(ppppuStack_450);
        }
        iVar26 = (int)uStack_288._3_1_;
        iVar14 = uStack_290._4_4_;
        if (-1 < iVar26) {
          iVar14 = iVar26;
        }
        uVar20 = iVar14 + 5;
        if (0x7fffffee < uVar20) goto code_r0x80c54eed;
        uVar13 = *(undefined4 *)(param1 + 4);
        puVar12 = (undefined8 *)uStack_290;
        if (uVar20 < 0xb) {
          uStack_448 = CONCAT13((char)uVar20,(undefined3)uStack_448);
          pppppuVar15 = &ppppuStack_450;
        }
        else {
          pppppuVar15 = (undefined4 *****)export::_Znwm((uVar20 & 0x7ffffff0) + 0x10);
          uStack_448 = (uVar20 & 0x7ffffff0) + 0x80000010;
          ppppuStack_450 = pppppuVar15;
          uStack_44c = uVar20;
        }
        if (iVar14 != 0) {
          if (-1 < iVar26) {
            puVar12 = &uStack_290;
          }
          memory_copy(0,0,iVar14,puVar12,pppppuVar15);
        }
        puVar5 = (undefined4 *)((int)pppppuVar15 + iVar14);
        *(undefined1 *)((int)puVar5 + 5) = 0;
        *(undefined1 *)(puVar5 + 1) = uRam00144fa3;
        *puVar5 = uRam00144f9f;
        uStack_78c = 8;
        uStack_790 = 0x133d24;
        uStack_880 = 0x800133d24;
        uVar6 = unnamed_function_7014(uVar6,&uStack_880);
        iVar14 = unnamed_function_5749(uVar6);
        if (iVar14 == 0) {
          dVar16 = unnamed_function_5753(uVar6);
        }
        else {
          lVar17 = unnamed_function_5751(uVar6);
          dVar16 = (double)lVar17;
        }
        iVar14 = unnamed_function_5280(dVar16);
        uStack_128 = 0;
        piStack_124 = (int *)0x0;
        uStack_120 = 0;
        piStack_11c = (int *)0x0;
        piStack_130 = (int *)0x0;
        piStack_12c = (int *)0x0;
        piStack_160 = (int *)0x0;
        piStack_15c = (int *)0x0;
        uStack_158 = 0;
        piStack_154 = (int *)0x0;
        uStack_150 = 0;
        piStack_14c = (int *)0x0;
        uStack_784 = 2;
        uStack_170 = 1;
        pppiStack_178 = (int ***)0x14467c;
        auStack_140[0] = 2;
        uStack_148 = 0x132c37;
        uStack_168 = 0x3ff0000000000000;
        if (iVar14 == 0) {
          uStack_168 = 0;
        }
        uVar27 = 0x3fb999999999999a;
        if (bVar1) {
          uVar27 = uVar4;
        }
        uStack_138 = uVar27;
        pppiStack_788 = (int ***)&pppiStack_178;
        uStack_888 = CONCAT44(2,pppiStack_788);
        uVar6 = (undefined4)((ulonglong)dVar16 >> 0x20);
        unnamed_function_5756(&uStack_638,&uStack_888);
        uVar4 = CONCAT44(uVar6,uVar13);
        unnamed_function_12909(uVar13,&ppppuStack_450,&uStack_638);
        uVar6 = auStack_618._4_4_;
        if (((int *)auStack_618._4_4_ != (int *)0x0) &&
           (iVar14 = *(int *)(auStack_618._4_4_ + 4), *(int *)(auStack_618._4_4_ + 4) = iVar14 + -1,
           iVar14 == 0)) {
          uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),auStack_618._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_618._4_4_ + 8) * 4))(uVar4);
          iVar14 = *(int *)(uVar6 + 8);
          if ((iVar14 == 0) || (*(int *)(uVar6 + 8) = iVar14 + -1, iVar14 == 0)) {
            uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),uVar6);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar4);
          }
        }
        piVar24 = piStack_61c;
        if ((piStack_61c != (int *)0x0) &&
           (iVar14 = piStack_61c[1], piStack_61c[1] = iVar14 + -1, iVar14 == 0)) {
          uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piStack_61c);
          (**(code **)((ulonglong)*(uint *)(*piStack_61c + 8) * 4))(uVar4);
          iVar14 = piVar24[2];
          if ((iVar14 == 0) || (piVar24[2] = iVar14 + -1, iVar14 == 0)) {
            uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piVar24);
            (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar4);
          }
        }
        piVar24 = uStack_628._4_4_;
        if ((uStack_628._4_4_ != (int *)0x0) &&
           (iVar14 = uStack_628._4_4_[1], uStack_628._4_4_[1] = iVar14 + -1, iVar14 == 0)) {
          uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),uStack_628._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_628._4_4_ + 8) * 4))(uVar4);
          iVar14 = piVar24[2];
          if ((iVar14 == 0) || (piVar24[2] = iVar14 + -1, iVar14 == 0)) {
            uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piVar24);
            (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar4);
          }
        }
        piVar24 = piStack_11c;
        if ((piStack_11c != (int *)0x0) &&
           (iVar14 = piStack_11c[1], piStack_11c[1] = iVar14 + -1, iVar14 == 0)) {
          uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piStack_11c);
          (**(code **)((ulonglong)*(uint *)(*piStack_11c + 8) * 4))(uVar4);
          iVar14 = piVar24[2];
          if ((iVar14 == 0) || (piVar24[2] = iVar14 + -1, iVar14 == 0)) {
            uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piVar24);
            (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar4);
          }
        }
        piVar24 = piStack_124;
        if ((piStack_124 != (int *)0x0) &&
           (iVar14 = piStack_124[1], piStack_124[1] = iVar14 + -1, iVar14 == 0)) {
          uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piStack_124);
          (**(code **)((ulonglong)*(uint *)(*piStack_124 + 8) * 4))(uVar4);
          iVar14 = piVar24[2];
          if ((iVar14 == 0) || (piVar24[2] = iVar14 + -1, iVar14 == 0)) {
            uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piVar24);
            (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar4);
          }
        }
        piVar24 = piStack_12c;
        if ((piStack_12c != (int *)0x0) &&
           (iVar14 = piStack_12c[1], piStack_12c[1] = iVar14 + -1, iVar14 == 0)) {
          uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piStack_12c);
          (**(code **)((ulonglong)*(uint *)(*piStack_12c + 8) * 4))(uVar4);
          iVar14 = piVar24[2];
          if ((iVar14 == 0) || (piVar24[2] = iVar14 + -1, iVar14 == 0)) {
            uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piVar24);
            (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar4);
          }
        }
        piVar24 = piStack_14c;
        if ((piStack_14c != (int *)0x0) &&
           (iVar14 = piStack_14c[1], piStack_14c[1] = iVar14 + -1, iVar14 == 0)) {
          uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piStack_14c);
          (**(code **)((ulonglong)*(uint *)(*piStack_14c + 8) * 4))(uVar4);
          iVar14 = piVar24[2];
          if ((iVar14 == 0) || (piVar24[2] = iVar14 + -1, iVar14 == 0)) {
            uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piVar24);
            (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar4);
          }
        }
        piVar24 = piStack_154;
        if ((piStack_154 != (int *)0x0) &&
           (iVar14 = piStack_154[1], piStack_154[1] = iVar14 + -1, iVar14 == 0)) {
          uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piStack_154);
          (**(code **)((ulonglong)*(uint *)(*piStack_154 + 8) * 4))(uVar4);
          iVar14 = piVar24[2];
          if ((iVar14 == 0) || (piVar24[2] = iVar14 + -1, iVar14 == 0)) {
            uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piVar24);
            (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar4);
          }
        }
        piVar24 = piStack_15c;
        if ((piStack_15c != (int *)0x0) &&
           (iVar14 = piStack_15c[1], piStack_15c[1] = iVar14 + -1, iVar14 == 0)) {
          uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piStack_15c);
          (**(code **)((ulonglong)*(uint *)(*piStack_15c + 8) * 4))(uVar4);
          iVar14 = piVar24[2];
          if ((iVar14 == 0) || (piVar24[2] = iVar14 + -1, iVar14 == 0)) {
            uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piVar24);
            (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar4);
          }
        }
        if (uStack_448 < 0) {
          uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),ppppuStack_450);
          unnamed_function_14769(ppppuStack_450);
        }
      }
      else {
        uVar13 = *(undefined4 *)(param1 + 4);
        uStack_158 = 0;
        piStack_154 = (int *)0x0;
        uStack_150 = 0;
        piStack_14c = (int *)0x0;
        uStack_168 = 0;
        piStack_160 = (int *)0x0;
        piStack_15c = (int *)0x0;
        uStack_75c = 1;
        uStack_170 = 1;
        pppiStack_178 = (int ***)0x14467c;
        pppiStack_760 = (int ***)&pppiStack_178;
        uStack_858 = CONCAT44(1,pppiStack_760);
        unnamed_function_5756(&uStack_638,&uStack_858);
        uVar4 = CONCAT44(uVar6,uVar13);
        unnamed_function_12909(uVar13,&uStack_290,&uStack_638);
        uVar6 = auStack_618._4_4_;
        if (((int *)auStack_618._4_4_ != (int *)0x0) &&
           (iVar14 = *(int *)(auStack_618._4_4_ + 4), *(int *)(auStack_618._4_4_ + 4) = iVar14 + -1,
           iVar14 == 0)) {
          uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),auStack_618._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_618._4_4_ + 8) * 4))(uVar4);
          iVar14 = *(int *)(uVar6 + 8);
          if ((iVar14 == 0) || (*(int *)(uVar6 + 8) = iVar14 + -1, iVar14 == 0)) {
            uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),uVar6);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar4);
          }
        }
        piVar24 = piStack_61c;
        if ((piStack_61c != (int *)0x0) &&
           (iVar14 = piStack_61c[1], piStack_61c[1] = iVar14 + -1, iVar14 == 0)) {
          uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piStack_61c);
          (**(code **)((ulonglong)*(uint *)(*piStack_61c + 8) * 4))(uVar4);
          iVar14 = piVar24[2];
          if ((iVar14 == 0) || (piVar24[2] = iVar14 + -1, iVar14 == 0)) {
            uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piVar24);
            (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar4);
          }
        }
        piVar24 = uStack_628._4_4_;
        if ((uStack_628._4_4_ != (int *)0x0) &&
           (iVar14 = uStack_628._4_4_[1], uStack_628._4_4_[1] = iVar14 + -1, iVar14 == 0)) {
          uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),uStack_628._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_628._4_4_ + 8) * 4))(uVar4);
          iVar14 = piVar24[2];
          if ((iVar14 == 0) || (piVar24[2] = iVar14 + -1, iVar14 == 0)) {
            uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piVar24);
            (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar4);
          }
        }
        piVar24 = piStack_14c;
        if ((piStack_14c != (int *)0x0) &&
           (iVar14 = piStack_14c[1], piStack_14c[1] = iVar14 + -1, iVar14 == 0)) {
          uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piStack_14c);
          (**(code **)((ulonglong)*(uint *)(*piStack_14c + 8) * 4))(uVar4);
          iVar14 = piVar24[2];
          if ((iVar14 == 0) || (piVar24[2] = iVar14 + -1, iVar14 == 0)) {
            uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piVar24);
            (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar4);
          }
        }
        piVar24 = piStack_154;
        if ((piStack_154 != (int *)0x0) &&
           (iVar14 = piStack_154[1], piStack_154[1] = iVar14 + -1, iVar14 == 0)) {
          uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piStack_154);
          (**(code **)((ulonglong)*(uint *)(*piStack_154 + 8) * 4))(uVar4);
          iVar14 = piVar24[2];
          if ((iVar14 == 0) || (piVar24[2] = iVar14 + -1, iVar14 == 0)) {
            uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piVar24);
            (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar4);
          }
        }
        piVar24 = piStack_15c;
        if ((piStack_15c != (int *)0x0) &&
           (iVar14 = piStack_15c[1], piStack_15c[1] = iVar14 + -1, iVar14 == 0)) {
          uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piStack_15c);
          (**(code **)((ulonglong)*(uint *)(*piStack_15c + 8) * 4))(uVar4);
          iVar14 = piVar24[2];
          if ((iVar14 == 0) || (piVar24[2] = iVar14 + -1, iVar14 == 0)) {
            uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piVar24);
            (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar4);
          }
        }
      }
      if (uStack_288 < 0) {
        uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),(undefined8 *)uStack_290);
        unnamed_function_14769((undefined8 *)uStack_290);
      }
      uVar6 = (undefined4)((ulonglong)uVar4 >> 0x20);
      iVar18 = iVar18 + 4;
      uVar22 = uVar22 + 1;
    } while ((int)uVar22 < *(int *)(param1 + 0x58));
  }
  piVar24 = piStack_17c;
  if ((piStack_17c != (int *)0x0) &&
     (iVar18 = piStack_17c[1], piStack_17c[1] = iVar18 + -1, iVar18 == 0)) {
    uVar4 = CONCAT44(uVar6,piStack_17c);
    (**(code **)((ulonglong)*(uint *)(*piStack_17c + 8) * 4))(uVar4);
    uVar6 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar18 = piVar24[2];
    if ((iVar18 == 0) || (piVar24[2] = iVar18 + -1, iVar18 == 0)) {
      uVar4 = CONCAT44(uVar6,piVar24);
      (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar4);
      uVar6 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  uVar13 = auStack_184._0_4_;
  if (((int *)auStack_184._0_4_ != (int *)0x0) &&
     (iVar18 = *(int *)(auStack_184._0_4_ + 4), *(int *)(auStack_184._0_4_ + 4) = iVar18 + -1,
     iVar18 == 0)) {
    uVar4 = CONCAT44(uVar6,auStack_184._0_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_184._0_4_ + 8) * 4))(uVar4);
    uVar6 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar18 = *(int *)(uVar13 + 8);
    if ((iVar18 == 0) || (*(int *)(uVar13 + 8) = iVar18 + -1, iVar18 == 0)) {
      uVar4 = CONCAT44(uVar6,uVar13);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar13 + 0x10) * 4))(uVar4);
      uVar6 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  piVar24 = piStack_18c;
  if ((piStack_18c != (int *)0x0) &&
     (iVar18 = piStack_18c[1], piStack_18c[1] = iVar18 + -1, iVar18 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_18c + 8) * 4))(CONCAT44(uVar6,piStack_18c));
    iVar18 = piVar24[2];
    if ((iVar18 == 0) || (piVar24[2] = iVar18 + -1, iVar18 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
    }
  }
  return;
}



/* F11497   WASM index 11497  Address 0x80c54ef4 */

undefined4 * unnamed_function_11497(undefined4 *param1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined4 *puVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined4 *apuStack_14 [3];
  undefined4 *puStack_8;
  undefined4 *puStack_4;
  
  iVar4 = 0;
  param1[0xb] = 0x1cecac;
  param1[10] = 0x1cec90;
  *param1 = 0x1cec58;
  piVar2 = (int *)param1[0xa9];
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  iVar3 = param1[0x8d];
  if (iVar3 != 0) {
    iVar9 = iVar3;
    if (param1[0x8e] != 0) {
      iVar10 = param1[0x8e] * 0x18;
      do {
        iVar11 = iVar9 + iVar10;
        if (*(char *)(iVar11 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar11 + -0xc));
        }
        if (*(char *)(iVar11 + -0xd) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar11 + -0x18));
        }
        iVar9 = iVar9 + -0x18;
        iVar4 = iVar4 + 0x18;
      } while (iVar10 != iVar4);
      iVar9 = param1[0x8d];
    }
    param1[0x8e] = (iVar3 - iVar9) / 0x18;
    unnamed_function_14769(iVar9);
  }
  iVar4 = param1[0x89];
  if (iVar4 != 0) {
    iVar3 = iVar4;
    if (param1[0x8a] != 0) {
      iVar3 = param1[0x8a] * 0xc;
      do {
        if (*(char *)(iVar3 + iVar4 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar3 + iVar4 + -0xc));
        }
        iVar3 = iVar3 + -0xc;
      } while (iVar3 != 0);
      iVar3 = param1[0x89];
    }
    param1[0x8a] = (iVar4 - iVar3) / 0xc;
    unnamed_function_14769(iVar3);
  }
  piVar2 = (int *)param1[0x52];
  if ((piVar2 != (int *)0x0) && (iVar4 = piVar2[1], piVar2[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = (int *)param1[0x50];
  if ((piVar2 != (int *)0x0) && (iVar4 = piVar2[1], piVar2[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  iVar4 = param1[0x4c];
  if (iVar4 != 0) {
    iVar3 = iVar4;
    if (param1[0x4d] != 0) {
      iVar3 = param1[0x4d] * 0x14;
      do {
        if (*(char *)(iVar3 + iVar4 + -9) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar3 + iVar4 + -0x14));
        }
        iVar3 = iVar3 + -0x14;
      } while (iVar3 != 0);
      iVar3 = param1[0x4c];
    }
    param1[0x4d] = (iVar4 - iVar3) / 0x14;
    unnamed_function_14769(iVar3);
  }
  unnamed_function_11459(param1 + 0x4b,0);
  unnamed_function_11444(param1 + 0x4a,0);
  unnamed_function_11435(param1 + 0x49,0);
  unnamed_function_11435(param1 + 0x48,0);
  if (*(char *)((int)param1 + 0x11f) < '\0') {
    unnamed_function_14769(param1[0x45]);
  }
  piVar2 = (int *)param1[0x42];
  *(undefined8 *)(param1 + 0x41) = 0;
  if (piVar2 != (int *)0x0) {
    iVar4 = piVar2[1];
    piVar2[1] = iVar4 + -1;
    if (iVar4 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar4 = piVar2[2];
      if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = (int *)param1[0x42];
    if ((piVar2 != (int *)0x0) && (iVar4 = piVar2[1], piVar2[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar4 = piVar2[2];
      if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
  }
  puVar5 = (undefined4 *)param1[0x3b];
  puVar7 = (undefined4 *)param1[0x3c];
  if (puVar5 != puVar7) {
    uVar8 = param1[0x3e];
    piVar2 = (int *)((int)puVar5 + (uVar8 >> 4 & 0xffffffc));
    iVar4 = *piVar2 + (uVar8 & 0x3f) * 8;
    iVar3 = *(int *)((int)puVar5 + (param1[0x3f] + uVar8 >> 4 & 0xffffffc)) +
            (param1[0x3f] + uVar8 & 0x3f) * 8;
    if (iVar4 != iVar3) {
      do {
        piVar6 = *(int **)(iVar4 + 4);
        if ((piVar6 != (int *)0x0) && (iVar9 = piVar6[1], piVar6[1] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
          iVar9 = piVar6[2];
          if ((iVar9 == 0) || (piVar6[2] = iVar9 + -1, iVar9 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
          }
        }
        iVar4 = iVar4 + 8;
        if (iVar4 - *piVar2 == 0x200) {
          iVar4 = piVar2[1];
          piVar2 = piVar2 + 1;
        }
      } while (iVar4 != iVar3);
      puVar5 = (undefined4 *)param1[0x3b];
      puVar7 = (undefined4 *)param1[0x3c];
    }
  }
  param1[0x3f] = 0;
  iVar4 = (int)puVar7 - (int)puVar5;
  while (uVar8 = iVar4 >> 2, 2 < uVar8) {
    unnamed_function_14769(*puVar5);
    puVar5 = (undefined4 *)(param1[0x3b] + 4);
    param1[0x3b] = puVar5;
    iVar4 = param1[0x3c] - (int)puVar5;
  }
  uVar1 = 0x20;
  if (uVar8 != 1) {
    if (uVar8 != 2) goto code_r0x80c5541e;
    uVar1 = 0x40;
  }
  param1[0x3e] = uVar1;
code_r0x80c5541e:
  puVar5 = (undefined4 *)param1[0x3b];
  puVar7 = (undefined4 *)param1[0x3c];
  if (puVar5 != puVar7) {
    do {
      unnamed_function_14769(*puVar5);
      puVar5 = puVar5 + 1;
    } while (puVar5 != puVar7);
    puVar7 = (undefined4 *)param1[0x3c];
    puVar5 = (undefined4 *)param1[0x3b];
  }
  param1[0x3c] = (int)puVar7 - ((int)puVar7 - (int)puVar5 & 0xfffffffcU);
  if (param1[0x3a] != 0) {
    unnamed_function_14769(param1[0x3a]);
  }
  if (*(uint *)(param1[0x39] + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(param1[0x39] + 4) * 4))(param1[0x36]);
  }
  piVar2 = (int *)param1[0x35];
  if ((piVar2 != (int *)0x0) && (iVar4 = piVar2[1], piVar2[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = (int *)param1[0x33];
  if ((piVar2 != (int *)0x0) && (iVar4 = piVar2[1], piVar2[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = (int *)param1[0x31];
  if ((piVar2 != (int *)0x0) && (iVar4 = piVar2[1], piVar2[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  apuStack_14[0] = param1 + 0x28;
  unnamed_function_11596(apuStack_14,param1[0x29]);
  apuStack_14[0] = param1 + 0x25;
  unnamed_function_11493(apuStack_14);
  apuStack_14[0] = param1 + 0x22;
  unnamed_function_11493(apuStack_14);
  apuStack_14[0] = param1 + 0x1f;
  unnamed_function_11493(apuStack_14);
  apuStack_14[0] = param1 + 0x1c;
  unnamed_function_11493(apuStack_14);
  unnamed_function_12899(param1 + 0x13);
  unnamed_function_12905(param1 + 0xc);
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



/* F11498   WASM index 11498  Address 0x80c55668 */

void unnamed_function_11498(undefined4 param1)

{
  undefined4 param1_00;
  
  param1_00 = unnamed_function_11497(param1);
  unnamed_function_14769(param1_00);
  return;
}



/* F11499   WASM index 11499  Address 0x80c55673 */

uint unnamed_function_11499(int param1)

{
  return (uint)*(byte *)(param1 + 0x210);
}


